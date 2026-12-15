/*
 * audio_output_xaudio2.cpp -- XAudio2 output for replaced DirectSound buffers.
 *
 * From doaxbv-re (https://github.com/NoRain211/doaxbv-re,
 * recomp-runtime/audio_output_xaudio2.cpp), GPL-3.0. Changed: an unset
 * RECOMP_AUDIO_GAIN means full gain here rather than muted.
 */
#include "audio_output.h"
#include "audio_health.h"
extern "C" {
#include "recomp_config.h"
}

#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#include <windows.h>
#include <objbase.h>
#include <xaudio2.h>
#include <xaudio2fx.h>
#include <xapofx.h>
#if defined(__MINGW32__)
#include "xaudio2_mingw.h"      /* what MinGW's two headers above leave out */
#define XR_FX_MASTERING_LIMITER XR_CLSID_FXMasteringLimiter
#else
#define XR_FX_MASTERING_LIMITER __uuidof(FXMasteringLimiter)
#endif

#include <atomic>
#include <mutex>
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <cstring>

namespace {

/* DirectSound buffers, streams and a movie's sound: audio_output.h. */
constexpr uint32_t kVoiceCount = RECOMP_AUDIO_VOICE_COUNT;
/* Submissions in flight per voice. A stream keeps LEAD_MS of sound ahead of
   its clock in CHUNK_MS pieces (hle_dsound_stream.c), so four was one short
   of what the music path asks for and every frame past the first dropped a
   whole chunk: the sound fell behind the picture by 100 ms at a time, and a
   two-minute run lost 42 seconds of music. Twelve was then short for a
   buffer played at a low ratio, whose 10 ms slices queue behind a pre-roll
   that plays longer: counted in submissions, a voice's queue depends on how
   finely its sound is sliced, not on how much sound it holds. 64 is
   XAudio2's own limit (XAUDIO2_MAX_QUEUED_BUFFERS). */
constexpr uint32_t kQueueSize = 64;
constexpr uint32_t kMaxBufferBytes = 160000;

struct PcmBuffer {
    uint8_t *data;
    uint32_t capacity;
};

struct OutputVoice {
    IXAudio2SourceVoice *source;
    PcmBuffer buffers[kQueueSize];
    uint32_t sample_rate, channels, bits_per_sample;
    uint32_t front, queued;
    /* Times the voice had played everything it was given before the next
       submission arrived: each one is a gap in the sound. */
    uint32_t starved;
    bool fed;
    uint32_t mix_applied;           /* SlotMix::generation last applied */
    uint32_t route_applied;         /* the submix key its sends point at, 0 = speakers */
};

/* recomp_audio_output_set_mix / _route: kept per slot, not per voice, so a
   voice the slot gets later (a format change, a reset) starts with them. */
struct SlotMix {
    bool set;
    RecompAudioMix mix;
    uint32_t generation;            /* bumped on every change; 0 = never set */
    uint32_t route;                 /* submix key, 0 = speakers */
};

/* A mix-in buffer's submix (recomp_audio_output_set_submix). */
struct Submix {
    uint32_t key;
    IXAudio2SubmixVoice *voice;
    uint32_t channels;
};
constexpr uint32_t kSubmixCount = 32;
constexpr float kLimiterHeadroom = 0.89125094f; /* -1 dB after the limiter */

/* Voices may play up to this much faster than they are submitted. */
constexpr float kMaxFrequencyRatio = 8.0f;

std::atomic<HRESULT> critical_error{S_OK};

struct EngineCallback : IXAudio2EngineCallback {
    void STDMETHODCALLTYPE OnProcessingPassStart() override {}
    void STDMETHODCALLTYPE OnProcessingPassEnd() override {}
    void STDMETHODCALLTYPE OnCriticalError(HRESULT error) override
    {
        critical_error.store(error, std::memory_order_relaxed);
    }
};

EngineCallback callback;
IXAudio2 *engine;
IXAudio2MasteringVoice *master;
IXAudio2SubmixVoice *limiter_mix;
OutputVoice voices[kVoiceCount];
/* The console plays right up to a Stop. On the host, those last samples
   are still queued behind the pre-roll. Keep their source and buffers
   together until XAudio2 has consumed them, even if the slot is reused. */
constexpr unsigned kDrainCount = 64;
OutputVoice draining[kDrainCount];
bool drain_stops;
unsigned drain_active, drain_started, drain_finished, drain_cut;
unsigned long long drain_poll;
SlotMix mixes[kVoiceCount];
bool reported_nonzero[kVoiceCount];
/* The mastering voice's speakers: how many, and which (SPEAKER_* mask). */
uint32_t master_channels;
DWORD master_mask;
/* RECOMP_AUDIO_METER=1 measures the mix before the mastering limiter.
   "post" measures the output of the limiter on the mastering voice. */
bool meter_on;
bool meter_post;
float input_peak;
unsigned input_over, input_count, pcm_chunks, invalid_peaks;
/* With the meter on, every voice goes through this submix, which carries the
   meter, on its way to the mastering voice -- so the meter reads the mix
   before the master's volume, and a muted run (RECOMP_MUTE) can still be
   measured. */
IXAudio2SubmixVoice *meter_mix;
/* The I3DL2 room (recomp_audio_output_set_reverb): one mono-in submix with
   XAudio2's reverb, which takes I3DL2 parameters as the console's does.
   Silent (volume 0) until a title describes a room. */
IXAudio2SubmixVoice *reverb_voice;
uint32_t reverb_inputs;             /* 1, or 2 where the reverb would not take mono */
Submix submixes[kSubmixCount];
/* The APU path's stream (recomp_audio_output_mix_*): one float source voice
   of RECOMP_MIX_CHANNELS, the six speakers folded onto the mix by
   foldSpeaker and the last channel sent only to the reverb. Its own lock: it
   is fed from the APU's frame thread, not under DirectSound's. */
std::mutex mix_lock;
IXAudio2SourceVoice *mix_voice;
uint32_t mix_rate;
constexpr uint32_t kMixQueue = 64;
struct { float *data; uint32_t capacity; } mix_bufs[kMixQueue];
uint32_t mix_front, mix_queued;
unsigned long long mix_submitted_frames;
unsigned long long meter_last_poll, meter_last_report;
float meter_peak_max;
unsigned long meter_readings, meter_over;
bool attempted, com_initialized, callback_registered, summary_printed;
unsigned long long submitted_buffers, submitted_bytes, nonzero_buffers;
unsigned long long dropped_buffers;
/* Gaps since the last report, by slot, and in all. */
unsigned long starved_total;
unsigned long long last_starve_report;

/* RECOMP_AUDIO_CAPTURE=<dir>: everything a slot is given, as raw PCM in
   <dir>/slot<N>_<rate>_<channels>ch_<bits>.raw, so what reached the host
   can be listened to or compared with what the title wrote. */
const char *capture_dir()
{
    static int read;
    static const char *dir;
    if (!read) {
        read = 1;
        dir = std::getenv("RECOMP_AUDIO_CAPTURE");
        if (dir && !*dir) dir = nullptr;
    }
    return dir;
}

void capture(uint32_t slot, const uint8_t *pcm, uint32_t bytes,
             uint32_t rate, uint32_t channels, uint32_t bits)
{
    static FILE *files[kVoiceCount];
    static uint32_t formats[kVoiceCount];
    const char *dir = capture_dir();
    const uint32_t format = rate << 8 | channels << 6 | bits;
    if (!dir) return;
    if (files[slot] && formats[slot] != format) {
        std::fclose(files[slot]);
        files[slot] = nullptr;
    }
    if (!files[slot]) {
        char path[1024];
        std::snprintf(path, sizeof path, "%s/slot%u_%u_%uch_%u.raw", dir, slot,
                      rate, channels, bits);
        files[slot] = std::fopen(path, "ab");
        formats[slot] = format;
        if (!files[slot]) return;
    }
    std::fwrite(pcm, 1, bytes, files[slot]);
    std::fflush(files[slot]);
}

void destroyVoice(OutputVoice &voice)
{
    /* DestroyVoice waits until XAudio2 no longer reads these buffers. */
    if (voice.source) voice.source->DestroyVoice();
    for (auto &buffer : voice.buffers) std::free(buffer.data);
    voice = {};
}

void reapVoices(bool force)
{
    if (!drain_active) return;
    const auto now = GetTickCount64();
    if (!force && now - drain_poll < 32) return;
    drain_poll = now;
    for (auto &v : draining) {
        if (!v.source) continue;
        XAUDIO2_VOICE_STATE state{};
        v.source->GetState(&state, XAUDIO2_VOICE_NOSAMPLESPLAYED);
        if (state.BuffersQueued) continue;
        destroyVoice(v);
        --drain_active;
        ++drain_finished;
    }
}

void releaseOutput()
{
    if (mix_voice) mix_voice->DestroyVoice();
    mix_voice = nullptr;
    mix_rate = 0;
    mix_front = mix_queued = 0;
    for (auto &voice : voices) destroyVoice(voice);
    for (auto &voice : draining) destroyVoice(voice);
    drain_active = 0;
    for (auto &sub : submixes) {
        if (sub.voice) sub.voice->DestroyVoice();
        sub = {};
    }
    if (reverb_voice) reverb_voice->DestroyVoice();
    reverb_voice = nullptr;
    if (meter_mix) meter_mix->DestroyVoice();
    meter_mix = nullptr;
    if (limiter_mix) limiter_mix->DestroyVoice();
    limiter_mix = nullptr;
    meter_on = false;
    meter_post = false;
    if (master) master->DestroyVoice();
    master = nullptr;
    if (engine) {
        if (callback_registered) engine->UnregisterForCallbacks(&callback);
        engine->Release();
    }
    engine = nullptr;
    callback_registered = false;
    if (com_initialized) CoUninitialize();
    com_initialized = false;
}

void disableOutput(const char *operation, HRESULT error)
{
    std::fprintf(stderr,
        "[audio-output] disabled operation=%s error=0x%08lx\n",
        operation, static_cast<unsigned long>(error));
    releaseOutput();
}

void checkCriticalError()
{
    const HRESULT error = critical_error.load(std::memory_order_relaxed);
    if (engine && FAILED(error)) disableOutput("device", error);
}

/* The mastering voice's channel for a SPEAKER_* bit, or -1. */
int masterChannel(DWORD speaker)
{
    if (!(master_mask & speaker)) return -1;
    DWORD below = master_mask & (speaker - 1);
    int index = 0;
    while (below) { index += below & 1u; below >>= 1; }
    return index < static_cast<int>(master_channels) ? index : -1;
}

/* Add `level` of a source channel to an Xbox speaker, on whatever the device
   has: the speaker itself, else its usual fold-down (centre to both fronts
   and the backs to the sides or the fronts at -3 dB, LFE dropped, a mono
   device taking everything at -3 dB). */
void foldSpeaker(float *matrix, uint32_t src_channels, uint32_t c, int speaker, float level)
{
    constexpr float kMinus3dB = 0.70710678f;
    auto add = [&](int channel, float gain) {
        if (channel >= 0)
            matrix[static_cast<uint32_t>(channel) * src_channels + c] += level * gain;
    };
    const int fl = masterChannel(SPEAKER_FRONT_LEFT), fr = masterChannel(SPEAKER_FRONT_RIGHT);
    if (fl < 0 && fr < 0) {                              /* not a speaker layout we know */
        if (speaker != RECOMP_SPEAKER_LFE) add(0, kMinus3dB);
        return;
    }
    switch (speaker) {
    case RECOMP_SPEAKER_FRONT_LEFT:  add(fl, 1.0f); break;
    case RECOMP_SPEAKER_FRONT_RIGHT: add(fr, 1.0f); break;
    case RECOMP_SPEAKER_CENTER: {
        const int ch = masterChannel(SPEAKER_FRONT_CENTER);
        if (ch >= 0) add(ch, 1.0f);
        else { add(fl, kMinus3dB); add(fr, kMinus3dB); }
        break;
    }
    case RECOMP_SPEAKER_LFE:
        add(masterChannel(SPEAKER_LOW_FREQUENCY), 1.0f);
        break;
    case RECOMP_SPEAKER_BACK_LEFT: {
        int ch = masterChannel(SPEAKER_BACK_LEFT);
        if (ch < 0) ch = masterChannel(SPEAKER_SIDE_LEFT);
        if (ch >= 0) add(ch, 1.0f); else add(fl, kMinus3dB);
        break;
    }
    case RECOMP_SPEAKER_BACK_RIGHT: {
        int ch = masterChannel(SPEAKER_BACK_RIGHT);
        if (ch < 0) ch = masterChannel(SPEAKER_SIDE_RIGHT);
        if (ch >= 0) add(ch, 1.0f); else add(fr, kMinus3dB);
        break;
    }
    default: break;
    }
}

/* Where the dry mix goes: the meter's submix when there is one. */
IXAudio2Voice *dryTarget()
{
    return meter_mix ? static_cast<IXAudio2Voice *>(meter_mix)
                     : limiter_mix ? static_cast<IXAudio2Voice *>(limiter_mix)
                                   : static_cast<IXAudio2Voice *>(master);
}

Submix *findSubmix(uint32_t key)
{
    for (auto &sub : submixes)
        if (sub.key == key && sub.voice) return &sub;
    return nullptr;
}

/* A voice's sends: the submix it is routed to, or the speakers and the
   reverb. A new send gets XAudio2's default levels, so the reverb's is set to
   nothing straight away; the mix, if any, sets it properly. */
void applySends(IXAudio2Voice *v, uint32_t channels, uint32_t route)
{
    XAUDIO2_SEND_DESCRIPTOR d[2] = {};
    uint32_t n = 0;
    Submix *sub = route ? findSubmix(route) : nullptr;
    if (sub) {
        d[n++] = {0, sub->voice};
    } else {
        d[n++] = {0, dryTarget()};
        if (reverb_voice) d[n++] = {0, reverb_voice};
    }
    XAUDIO2_VOICE_SENDS sends{n, d};
    v->SetOutputVoices(&sends);
    if (!sub && reverb_voice) {
        float zero[2 * 2] = {};
        v->SetOutputMatrix(reverb_voice, channels, reverb_inputs, zero);
    }
}

/* The speaker and reverb levels of `mix` on `v`, which has `channels`. */
void applyLevels(IXAudio2Voice *v, uint32_t channels, const RecompAudioMix &mix)
{
    float matrix[2 * XAUDIO2_MAX_AUDIO_CHANNELS] = {};
    for (uint32_t c = 0; c < channels && c < 2; ++c)
        for (int s = 0; s < RECOMP_SPEAKERS; ++s)
            if (mix.levels[c][s] != 0.0f)
                foldSpeaker(matrix, channels, c, s, mix.levels[c][s]);
    v->SetOutputMatrix(dryTarget(), channels, master_channels, matrix);
    if (reverb_voice) {
        float send[2 * 2] = {};
        for (uint32_t c = 0; c < channels && c < 2; ++c)
            for (uint32_t i = 0; i < reverb_inputs; ++i)
                if (reverb_inputs == 1 || i == c || channels == 1)
                    send[i * channels + c] = mix.reverb[c];
        v->SetOutputMatrix(reverb_voice, channels, reverb_inputs, send);
    }
}

/* Put the slot's mix and route (if it has them) on its voice. */
void applyMix(uint32_t slot, OutputVoice &voice)
{
    SlotMix &sm = mixes[slot];
    if (!voice.source || !master_channels)
        return;
    const uint32_t route = sm.route && findSubmix(sm.route) ? sm.route : 0;
    if (voice.route_applied != route) {
        applySends(voice.source, voice.channels, route);
        voice.route_applied = route;
        voice.mix_applied = 0;          /* the matrices go with the sends */
    }
    if (!sm.set || voice.mix_applied == sm.generation)
        return;
    const RecompAudioMix &mix = sm.mix;
    if (route) {
        /* Into the mix-in buffer as it is: channel for channel, a mono voice
         * into every channel of a stereo submix, stereo into mono at half. */
        Submix *sub = findSubmix(route);
        float matrix[2 * 2] = {};
        for (uint32_t c = 0; c < voice.channels && c < 2; ++c)
            for (uint32_t o = 0; o < sub->channels && o < 2; ++o)
                if (voice.channels == 1 || sub->channels == 1 || o == c)
                    matrix[o * voice.channels + c] =
                        (sub->channels == 1 && voice.channels == 2) ? 0.5f : 1.0f;
        voice.source->SetOutputMatrix(sub->voice, voice.channels, sub->channels, matrix);
    } else {
        applyLevels(voice.source, voice.channels, mix);
    }
    XAUDIO2_FILTER_PARAMETERS filter{LowPassFilter, XAUDIO2_MAX_FILTER_FREQUENCY, 1.0f};
    if (mix.filter.low_pass) {
        filter.Frequency = mix.filter.frequency;
        filter.OneOverQ = mix.filter.one_over_q;
        if (!(filter.Frequency > 0.0f)) filter.Frequency = 0.0f;
        if (filter.Frequency > XAUDIO2_MAX_FILTER_FREQUENCY) filter.Frequency = XAUDIO2_MAX_FILTER_FREQUENCY;
        if (!(filter.OneOverQ > 0.0f)) filter.OneOverQ = 0.01f;
        if (filter.OneOverQ > XAUDIO2_MAX_FILTER_ONEOVERQ) filter.OneOverQ = XAUDIO2_MAX_FILTER_ONEOVERQ;
    }
    voice.source->SetFilterParameters(&filter);
    float ratio = mix.ratio;
    if (!(ratio >= 1.0f / kMaxFrequencyRatio)) ratio = 1.0f / kMaxFrequencyRatio;
    if (ratio > kMaxFrequencyRatio) ratio = kMaxFrequencyRatio;
    voice.source->SetFrequencyRatio(ratio);
    voice.mix_applied = sm.generation;
}

float gainOf(int32_t hundredth_db)
{
    if (hundredth_db <= -10000) return 0.0f;
    if (hundredth_db > 0) hundredth_db = 0;
    return std::pow(10.0f, hundredth_db / 2000.0f);
}

/* The meter reports the last processing pass only. Sample at most every
   2 ms, and report a peak and count at or past full scale every 5 s. */
void pollMeter()
{
    if (!meter_on) return;
    const unsigned long long now = GetTickCount64();
    if (now - meter_last_poll < 2) return;
    meter_last_poll = now;
    float peaks[XAUDIO2_MAX_AUDIO_CHANNELS] = {}, rms[XAUDIO2_MAX_AUDIO_CHANNELS] = {};
    XAUDIO2FX_VOLUMEMETER_LEVELS levels{};
    levels.pPeakLevels = peaks;
    levels.pRMSLevels = rms;
    levels.ChannelCount = master_channels;
    if (meter_post && meter_mix &&
        SUCCEEDED(meter_mix->GetEffectParameters(0, &levels, sizeof levels))) {
        float in = 0;
        for (uint32_t i = 0; i < master_channels; ++i) {
            if (!std::isfinite(peaks[i])) ++invalid_peaks;
            else if (peaks[i] > in) in = peaks[i];
        }
        ++input_count;
        if (in >= 1.0f) ++input_over;
        if (in > input_peak) input_peak = in;
    }
    HRESULT status = meter_post ? master->GetEffectParameters(0, &levels, sizeof levels)
                                : meter_mix->GetEffectParameters(0, &levels, sizeof levels);
    if (FAILED(status)) return;
    float peak = 0.0f;
    for (uint32_t i = 0; i < master_channels; ++i) {
        if (!std::isfinite(peaks[i])) ++invalid_peaks;
        else if (peaks[i] > peak) peak = peaks[i];
    }
    ++meter_readings;
    if (peak >= 1.0f) ++meter_over;
    if (peak > meter_peak_max) meter_peak_max = peak;
    if (!meter_last_report) meter_last_report = now;
    if (now - meter_last_report >= 5000) {
        std::fprintf(stderr,
            "[audio-output] %smaster peak %.1f dBFS; %lu of %lu readings at or past full scale\n",
            meter_post ? "post-limiter " : "",
            meter_peak_max > 0.0f ? 20.0 * std::log10(meter_peak_max) : -120.0,
            meter_over, meter_readings);
        if (meter_post && input_count)
            std::fprintf(stderr, "[audio-output] input peak %.1f dBFS, over %u/%u, "
                         "nonzero submissions %u, invalid levels %u, drained %u/%u, cut %u\n",
                         input_peak > 0 ? 20.0 * std::log10(input_peak) : -120.0,
                         input_over, input_count, pcm_chunks, invalid_peaks,
                         drain_finished, drain_started, drain_cut);
        input_peak = 0;
        input_count = input_over = pcm_chunks = invalid_peaks = 0;
        std::fflush(stderr);
        meter_peak_max = 0.0f;
        meter_over = meter_readings = 0;
        meter_last_report = now;
    }
}

void dropBuffer(uint32_t slot, const char *reason)
{
    ++dropped_buffers;
    recomp_audio_health_refused();
    if (dropped_buffers <= 4 ||
        (dropped_buffers & (dropped_buffers - 1)) == 0) {
        std::fprintf(stderr,
            "[audio-output] dropped=%llu slot=%u reason=%s\n",
            dropped_buffers, slot, reason);
    }
}

} // namespace

extern "C" void recomp_audio_output_initialize(void)
{
    checkCriticalError();
    if (attempted) return;
    attempted = true;
    const char *drain = std::getenv("RECOMP_AUDIO_DRAIN");
    drain_stops = drain ? std::strcmp(drain, "0") != 0 : recomp_config_title_id() == 0x55530040u;
    double gain = 1.0;
    const char *setting = std::getenv("RECOMP_AUDIO_GAIN");
    if (setting) {
        char *end;
        gain = std::strtod(setting, &end);
        if (end == setting || *end != '\0' || !std::isfinite(gain) ||
            gain < 0.0 || gain > 1.0) {
            std::fprintf(stderr,
                "[audio-output] muted invalid RECOMP_AUDIO_GAIN (expected 0..1)\n");
            return;
        }
    }
    if (gain == 0.0) {
        std::fprintf(stderr, "[audio-output] muted RECOMP_AUDIO_GAIN=0\n");
        return;
    }
    HRESULT error = CoInitializeEx(nullptr, COINIT_MULTITHREADED);
    if (FAILED(error)) {
        disableOutput("CoInitializeEx", error);
        return;
    }
    com_initialized = true;
    error = XAudio2Create(&engine, 0, XAUDIO2_DEFAULT_PROCESSOR);
    if (FAILED(error)) {
        disableOutput("XAudio2Create", error);
        return;
    }
    error = engine->RegisterForCallbacks(&callback);
    if (FAILED(error)) {
        disableOutput("RegisterForCallbacks", error);
        return;
    }
    callback_registered = true;
    error = engine->CreateMasteringVoice(&master);
    if (FAILED(error)) {
        disableOutput("CreateMasteringVoice", error);
        return;
    }
    {
        XAUDIO2_VOICE_DETAILS details{};
        master->GetVoiceDetails(&details);
        master_channels = details.InputChannels;
        if (master_channels > XAUDIO2_MAX_AUDIO_CHANNELS) master_channels = 0;
        if (FAILED(master->GetChannelMask(&master_mask))) master_mask = 0;
        std::fprintf(stderr, "[audio-output] device: %u channel(s), speaker mask 0x%lx\n",
                     master_channels, static_cast<unsigned long>(master_mask));
    }
    const char *meter = std::getenv("RECOMP_AUDIO_METER");
    const bool both = meter && std::strcmp(meter, "both") == 0;
    const bool post_meter = both || (meter && std::strcmp(meter, "post") == 0);
    const bool pre_meter = meter && *meter && std::strcmp(meter, "0") != 0 &&
                           (!post_meter || both) && master_channels;
    bool limiter_active = false;
    XAUDIO2_VOICE_DETAILS details{};
    master->GetVoiceDetails(&details);
    /* Put the limiter on its own downstream submix. Mastering voice volume
     * is applied before its own effect chain, so a limiter on the mastering
     * voice cannot be followed by a true output trim. The mastering meter
     * below observes the signal after that trim. */
    {
        const char *limit = std::getenv("RECOMP_AUDIO_LIMITER");
        const bool requested = !(limit && std::strcmp(limit, "0") == 0);
        if (master_channels) {
            IUnknown *fx = nullptr;
            bool have_fx = false;
            FXMASTERINGLIMITER_PARAMETERS params{FXMASTERINGLIMITER_DEFAULT_RELEASE,
                                                 FXMASTERINGLIMITER_DEFAULT_LOUDNESS};
            if (requested && SUCCEEDED(CreateFX(XR_FX_MASTERING_LIMITER, &fx,
                                                 &params, sizeof params)))
                have_fx = true;

            XAUDIO2_SEND_DESCRIPTOR d{0, master};
            XAUDIO2_VOICE_SENDS sends{1, &d};
            XAUDIO2_EFFECT_DESCRIPTOR effect{fx, TRUE, master_channels};
            XAUDIO2_EFFECT_CHAIN chain{have_fx ? 1u : 0u, &effect};
            HRESULT created = engine->CreateSubmixVoice(
                &limiter_mix, master_channels, details.InputSampleRate, 0, 3,
                &sends, have_fx ? &chain : nullptr);
            if (FAILED(created) && have_fx) {
                fx->Release();
                fx = nullptr;
                have_fx = false;
                created = engine->CreateSubmixVoice(
                    &limiter_mix, master_channels, details.InputSampleRate,
                    0, 3, &sends, nullptr);
            }
            if (fx) fx->Release();
            limiter_active = SUCCEEDED(created) && have_fx;
            if (FAILED(created)) limiter_mix = nullptr;
            if (!requested)
                std::fprintf(stderr, "[audio-output] limiter disabled by RECOMP_AUDIO_LIMITER=0\n");
            else if (!have_fx)
                std::fprintf(stderr, "[audio-output] no limiter (CreateFX or effect-chain creation failed); the mix can clip\n");
            else
                std::fprintf(stderr, "[audio-output] limiter on downstream mix\n");
            if (FAILED(created))
                std::fprintf(stderr, "[audio-output] limiter mix unavailable; voices route directly to the mastering voice\n");
        }
    }
    if (post_meter && master_channels) {
        IUnknown *apo = nullptr;
        if (SUCCEEDED(XAudio2CreateVolumeMeter(&apo, 0))) {
            XAUDIO2_EFFECT_DESCRIPTOR effect{apo, TRUE, master_channels};
            XAUDIO2_EFFECT_CHAIN chain{1, &effect};
            meter_post = SUCCEEDED(master->SetEffectChain(&chain));
            meter_on = meter_post;
            apo->Release();
        }
        std::fprintf(stderr, "[audio-output] post-limiter meter %s\n",
                     meter_post ? "attached after output gain" : "unavailable");
    }
    if (pre_meter) {
        IUnknown *apo = nullptr;
        if (SUCCEEDED(XAudio2CreateVolumeMeter(&apo, 0))) {
            XAUDIO2_EFFECT_DESCRIPTOR effect{apo, TRUE, master_channels};
            XAUDIO2_EFFECT_CHAIN chain{1, &effect};
            XAUDIO2_SEND_DESCRIPTOR d{0, limiter_mix ? static_cast<IXAudio2Voice *>(limiter_mix)
                                                     : static_cast<IXAudio2Voice *>(master)};
            XAUDIO2_VOICE_SENDS sends{1, &d};
            const bool attached = SUCCEEDED(engine->CreateSubmixVoice(
                &meter_mix, master_channels, details.InputSampleRate,
                0, 2, &sends, &chain));
            if (!attached) meter_mix = nullptr;
            meter_on = meter_on || attached;
            apo->Release();
        }
        std::fprintf(stderr, "[audio-output] RECOMP_AUDIO_METER: %s\n",
                     meter_mix ? "metering before the limiter" : "could not attach the pre-limiter meter");
    }
    /* The I3DL2 room. XAudio2's reverb takes I3DL2 parameters through
       ReverbConvertI3DL2ToNative, as the console's DSP reverb takes them from
       IDirectSound_SetI3DL2Listener. RECOMP_AUDIO_REVERB=0 for none. */
    {
        const char *rev = std::getenv("RECOMP_AUDIO_REVERB");
        if (!(rev && std::strcmp(rev, "0") == 0) && master_channels) {
            XAUDIO2_VOICE_DETAILS details{};
            master->GetVoiceDetails(&details);
            const uint32_t outs = master_channels == 6 ? 6u : 2u;
            for (uint32_t ins = 1; ins <= 2 && !reverb_voice; ++ins) {
                IUnknown *apo = nullptr;
                if (FAILED(XAudio2CreateReverb(&apo, 0))) break;
                /* The reverb processor must stay idle until we have a room.
                   Zero input gain alone still runs its internal delay lines. */
                XAUDIO2_EFFECT_DESCRIPTOR effect{apo, FALSE, outs};
                XAUDIO2_EFFECT_CHAIN chain{1, &effect};
                XAUDIO2_SEND_DESCRIPTOR d{0, dryTarget()};
                XAUDIO2_VOICE_SENDS sends{1, &d};
                if (SUCCEEDED(engine->CreateSubmixVoice(&reverb_voice, ins,
                        details.InputSampleRate, 0, 1, &sends, &chain)))
                    reverb_inputs = ins;
                else
                    reverb_voice = nullptr;
                apo->Release();
            }
            if (reverb_voice) reverb_voice->SetVolume(0.0f);
            std::fprintf(stderr, "[audio-output] reverb: %s\n",
                         reverb_voice ? (reverb_inputs == 1 ? "ready (mono send)" : "ready (stereo send)")
                                      : "could not be made; voices play dry");
        }
    }
    /* RECOMP_MUTE: silent, but everything else as usual. RECOMP_AUDIO_GAIN=0
     * opens no device at all, and then nothing reports a play position: the
     * DirectSound streams and the movie's sound fall back to other clocks, so
     * a muted run would not be the run being tested. */
    {
        const char *mute = std::getenv("RECOMP_MUTE");
        if (mute && *mute && std::strcmp(mute, "0") != 0) {
            gain = 0.0;
            std::fprintf(stderr, "[audio-output] RECOMP_MUTE: playing silently\n");
        }
    }
    if (limiter_active) {
        gain *= kLimiterHeadroom;
        std::fprintf(stderr, "[audio-output] limiter output headroom %.1f dB\n",
                     20.0 * std::log10(kLimiterHeadroom));
    }
    error = master->SetVolume(static_cast<float>(gain));
    if (FAILED(error)) {
        disableOutput("MasterSetVolume", error);
        return;
    }
    std::fprintf(stderr,
        "[audio-output] initialized backend=xaudio2_9 master_gain=%.6f\n", gain);
}

extern "C" void recomp_audio_output_shutdown(void)
{
    if (summary_printed) return;
    recomp_audio_health_report();
    checkCriticalError();
    releaseOutput();
    attempted = true;
    summary_printed = true;
    std::fprintf(stderr,
        "[audio-output] summary submitted_buffers=%llu submitted_bytes=%llu "
        "nonzero_buffers=%llu dropped_buffers=%llu\n",
        submitted_buffers, submitted_bytes, nonzero_buffers, dropped_buffers);
}

extern "C" void recomp_audio_output_reset_voice(uint32_t slot)
{
    checkCriticalError();
    if (slot < kVoiceCount) destroyVoice(voices[slot]);
}

extern "C" void recomp_audio_output_release_voice(uint32_t slot)
{
    checkCriticalError();
    if (slot >= kVoiceCount) return;
    OutputVoice &v = voices[slot];
    if (!v.source) return;
    if (drain_stops && v.fed) {
        XAUDIO2_VOICE_STATE state{};
        v.source->GetState(&state, XAUDIO2_VOICE_NOSAMPLESPLAYED);
        if (state.BuffersQueued) {
            reapVoices(drain_active == kDrainCount);
            for (auto &tail : draining) {
                if (tail.source) continue;
                tail = v;
                v = {};
                ++drain_active;
                ++drain_started;
                return;
            }
            ++drain_cut;
        }
    }
    destroyVoice(v);
}

extern "C" void recomp_audio_output_set_mix(uint32_t slot, const RecompAudioMix *mix)
{
    if (slot >= kVoiceCount || !mix) return;
    SlotMix &sm = mixes[slot];
    if (sm.set && std::memcmp(&sm.mix, mix, sizeof sm.mix) == 0)
        return;
    sm.mix = *mix;
    sm.set = true;
    if (++sm.generation == 0) sm.generation = 1;
    if (engine) applyMix(slot, voices[slot]);
}

extern "C" void recomp_audio_output_route(uint32_t slot, uint32_t key)
{
    if (slot >= kVoiceCount || mixes[slot].route == key) return;
    mixes[slot].route = key;
    if (++mixes[slot].generation == 0) mixes[slot].generation = 1;
    if (engine) applyMix(slot, voices[slot]);
}

extern "C" void recomp_audio_output_set_submix(uint32_t key, uint32_t channels,
                                               const RecompAudioMix *mix,
                                               int32_t volume_hundredth_db)
{
    recomp_audio_output_initialize();
    if (!engine || !key || !mix || !master_channels) return;
    if (channels < 1 || channels > 2) channels = 2;
    Submix *sub = findSubmix(key);
    if (sub && sub->channels != channels) {
        /* A different shape: make it again, and point what was routed to it
           there anew at the next submission. */
        for (auto &tail : draining) {
            if (tail.source && tail.route_applied == key) {
                destroyVoice(tail);
                --drain_active;
                ++drain_cut;
            }
        }
        sub->voice->DestroyVoice();
        *sub = {};
        sub = nullptr;
        for (auto &v : voices) if (v.route_applied == key) v.route_applied = ~0u;
    }
    if (!sub) {
        for (auto &s : submixes) if (!s.voice) { sub = &s; break; }
        if (!sub) {
            static bool said;
            if (!said) {
                said = true;
                std::fprintf(stderr, "[audio-output] more than %u mix-in buffers; "
                             "the rest play to the speakers\n", kSubmixCount);
            }
            return;
        }
        XAUDIO2_VOICE_DETAILS details{};
        master->GetVoiceDetails(&details);
        XAUDIO2_SEND_DESCRIPTOR d[2] = {{0, dryTarget()}, {0, reverb_voice}};
        XAUDIO2_VOICE_SENDS sends{reverb_voice ? 2u : 1u, d};
        if (FAILED(engine->CreateSubmixVoice(&sub->voice, channels, details.InputSampleRate,
                                             0, 0, &sends, nullptr))) {
            sub->voice = nullptr;
            return;
        }
        sub->key = key;
        sub->channels = channels;
        std::fprintf(stderr, "[audio-output] mix-in buffer %08X: %u-channel submix\n",
                     key, channels);
    }
    applyLevels(sub->voice, channels, *mix);
    sub->voice->SetVolume(gainOf(volume_hundredth_db));
}

extern "C" void recomp_audio_output_set_reverb(const RecompI3dl2 *room)
{
    recomp_audio_output_initialize();
    if (!engine || !reverb_voice) return;
    if (!room || room->room <= -10000) {
        reverb_voice->SetVolume(0.0f);
        reverb_voice->DisableEffect(0);
        return;
    }
    XAUDIO2FX_REVERB_I3DL2_PARAMETERS i3{};
    i3.WetDryMix = 100.0f;                 /* a send: all of what reaches it is the room */
    i3.Room = room->room;
    i3.RoomHF = room->room_hf;
    i3.RoomRolloffFactor = room->room_rolloff_factor;
    i3.DecayTime = room->decay_time;
    i3.DecayHFRatio = room->decay_hf_ratio;
    i3.Reflections = room->reflections;
    i3.ReflectionsDelay = room->reflections_delay;
    i3.Reverb = room->reverb;
    i3.ReverbDelay = room->reverb_delay;
    i3.Diffusion = room->diffusion;
    i3.Density = room->density;
    i3.HFReference = room->hf_reference;
    XAUDIO2FX_REVERB_PARAMETERS native{};
    ReverbConvertI3DL2ToNative(&i3, &native);
    if (SUCCEEDED(reverb_voice->SetEffectParameters(0, &native, sizeof native)) &&
        SUCCEEDED(reverb_voice->EnableEffect(0))) {
        reverb_voice->SetVolume(1.0f);
    } else {
        reverb_voice->SetVolume(0.0f);
        reverb_voice->DisableEffect(0);
        std::fprintf(stderr, "[audio-output] reverb room unavailable, using dry mix\n");
    }
}

extern "C" void recomp_audio_output_clear_mix(uint32_t slot)
{
    /* The slot's next voice gets the default mapping and the submitted rate.
       The current one keeps what it has rather than being restarted, which
       would drop what it has queued. */
    if (slot >= kVoiceCount) return;
    mixes[slot].set = false;
}

extern "C" int recomp_audio_output_position(uint32_t slot, uint64_t *played_bytes,
                                            uint32_t *queued_buffers)
{
    if (!engine || slot >= kVoiceCount) return 0;
    OutputVoice &voice = voices[slot];
    if (!voice.source) return 0;

    XAUDIO2_VOICE_STATE state{};
    voice.source->GetState(&state, 0);     /* SamplesPlayed wanted here */
    const uint32_t block_align = voice.channels * (voice.bits_per_sample / 8);
    if (played_bytes)
        *played_bytes = static_cast<uint64_t>(state.SamplesPlayed) * block_align;
    if (queued_buffers) *queued_buffers = state.BuffersQueued;
    return 1;
}

extern "C" int recomp_audio_output_submit(
    uint32_t slot, const uint8_t *pcm, uint32_t bytes,
    uint32_t sample_rate, uint32_t channels, uint32_t bits_per_sample,
    int32_t volume_hundredth_db)
{
    recomp_audio_output_initialize();
    if (!engine || bytes == 0) return 0;
    reapVoices(false);
    if (slot >= kVoiceCount || !pcm || bytes > kMaxBufferBytes ||
        sample_rate < XAUDIO2_MIN_SAMPLE_RATE ||
        sample_rate > XAUDIO2_MAX_SAMPLE_RATE ||
        (channels != 1 && channels != 2) ||
        (bits_per_sample != 8 && bits_per_sample != 16)) {
        dropBuffer(slot, "invalid-pcm");
        return 0;
    }
    const uint32_t block_align = channels * (bits_per_sample / 8);
    if (bytes % block_align != 0) {
        dropBuffer(slot, "partial-frame");
        return 0;
    }

    OutputVoice &voice = voices[slot];
    if (voice.source && (voice.sample_rate != sample_rate ||
        voice.channels != channels || voice.bits_per_sample != bits_per_sample)) {
        destroyVoice(voice);
    }
    if (!voice.source) {
        WAVEFORMATEX format{};
        format.wFormatTag = WAVE_FORMAT_PCM;
        format.nChannels = static_cast<WORD>(channels);
        format.nSamplesPerSec = sample_rate;
        format.nAvgBytesPerSec = sample_rate * block_align;
        format.nBlockAlign = static_cast<WORD>(block_align);
        format.wBitsPerSample = static_cast<WORD>(bits_per_sample);
        /* Not XAUDIO2_VOICE_NOPITCH: a slot's mix may set a frequency ratio
           (pitch, Doppler), and changing the rate must not mean a new voice. */
        /* USEFILTER: a slot's mix may carry the voice's DLS2 filter. The sends
           are set straight after (applySends), before anything plays. */
        HRESULT error = engine->CreateSourceVoice(
            &voice.source, &format, XAUDIO2_VOICE_USEFILTER, kMaxFrequencyRatio);
        if (FAILED(error)) {
            dropBuffer(slot, "create-voice");
            disableOutput("CreateSourceVoice", error);
            return 0;
        }
        voice.sample_rate = sample_rate;
        voice.channels = channels;
        voice.bits_per_sample = bits_per_sample;
        voice.route_applied = 0;
        applySends(voice.source, channels, 0);
        error = voice.source->Start();
        if (FAILED(error)) {
            dropBuffer(slot, "start-voice");
            disableOutput("Start", error);
            return 0;
        }
    }

    if (volume_hundredth_db < -10000) volume_hundredth_db = -10000;
    if (volume_hundredth_db > 0) volume_hundredth_db = 0;
    const float gain = volume_hundredth_db == -10000 ? 0.0f :
        std::pow(10.0f, volume_hundredth_db / 2000.0f);
    HRESULT error = voice.source->SetVolume(gain);
    if (FAILED(error)) {
        dropBuffer(slot, "volume");
        disableOutput("SetVolume", error);
        return 0;
    }
    applyMix(slot, voice);
    pollMeter();
    XAUDIO2_VOICE_STATE state{};
    voice.source->GetState(&state, XAUDIO2_VOICE_NOSAMPLESPLAYED);
    /* BuffersQueued includes the active buffer; only retire the FIFO prefix. */
    while (voice.queued > state.BuffersQueued) {
        voice.front = (voice.front + 1) % kQueueSize;
        --voice.queued;
    }
    if (voice.fed && state.BuffersQueued == 0) {
        ++voice.starved;
        ++starved_total;
    }
    {
        const unsigned long long now = GetTickCount64();
        if (starved_total && now - last_starve_report >= 5000) {
            last_starve_report = now;
            std::fprintf(stderr, "[audio-output] ran dry:");
            for (uint32_t i = 0; i < kVoiceCount; ++i)
                if (voices[i].starved) {
                    std::fprintf(stderr, " slot %u x%u", i, voices[i].starved);
                    voices[i].starved = 0;
                }
            std::fprintf(stderr, " (in the last 5 s)\n");
            std::fflush(stderr);
            starved_total = 0;
        }
    }
    if (voice.queued == kQueueSize) {
        dropBuffer(slot, "queue-full");
        return 0;
    }
    PcmBuffer &owned = voice.buffers[(voice.front + voice.queued) % kQueueSize];
    if (owned.capacity < bytes) {
        auto *data = static_cast<uint8_t *>(std::realloc(owned.data, bytes));
        if (!data) {
            dropBuffer(slot, "allocation");
            return 0;
        }
        owned.data = data;
        owned.capacity = bytes;
    }
    std::memcpy(owned.data, pcm, bytes);
    XAUDIO2_BUFFER buffer{};
    buffer.AudioBytes = bytes;
    buffer.pAudioData = owned.data;
    error = voice.source->SubmitSourceBuffer(&buffer);
    if (FAILED(error)) {
        dropBuffer(slot, "submit");
        disableOutput("SubmitSourceBuffer", error);
        return 0;
    }
    ++voice.queued;
    voice.fed = true;
    capture(slot, pcm, bytes, sample_rate, channels, bits_per_sample);
    ++submitted_buffers;
    submitted_bytes += bytes;
    bool nonzero = false;
    const uint8_t silence = bits_per_sample == 8 ? 0x80 : 0;
    for (uint32_t i = 0; i < bytes && !nonzero; ++i)
        nonzero = owned.data[i] != silence;
    if (nonzero) ++nonzero_buffers;
    if (nonzero && meter_on && gain > 0.0f) ++pcm_chunks;
    if (submitted_buffers == 1 || (nonzero && !reported_nonzero[slot])) {
        std::fprintf(stderr,
            "[audio-output] submitted slot=%u bytes=%u rate=%u channels=%u "
            "bits=%u nonzero=%u gain=%.6f\n",
            slot, bytes, sample_rate, channels, bits_per_sample,
            nonzero ? 1u : 0u, static_cast<double>(gain));
    }
    if (nonzero) reported_nonzero[slot] = true;
    recomp_audio_health_sound(slot, slot >= 256u, nonzero);
    return 1;
}

/* ── The APU path's stream (audio_output.h, recomp_audio_output_mix_*) ── */

extern "C" int recomp_audio_output_mix_submit(const float *frames, uint32_t count,
                                              uint32_t rate)
{
    recomp_audio_output_initialize();
    std::lock_guard<std::mutex> hold(mix_lock);
    if (!engine || !master_channels || !frames || !count || rate < 1000 || rate > 200000) {
        recomp_audio_health_refused();
        return 0;
    }
    constexpr uint32_t ch = RECOMP_MIX_CHANNELS;
    if (mix_voice && mix_rate != rate) {
        mix_voice->DestroyVoice();
        mix_voice = nullptr;
        mix_front = mix_queued = 0;
    }
    if (!mix_voice) {
        WAVEFORMATEX format{};
        format.wFormatTag = WAVE_FORMAT_IEEE_FLOAT;
        format.nChannels = static_cast<WORD>(ch);
        format.nSamplesPerSec = rate;
        format.wBitsPerSample = 32;
        format.nBlockAlign = static_cast<WORD>(ch * 4);
        format.nAvgBytesPerSec = rate * ch * 4;
        HRESULT error = engine->CreateSourceVoice(&mix_voice, &format, 0,
                                                  XAUDIO2_DEFAULT_FREQ_RATIO);
        if (FAILED(error)) {
            std::fprintf(stderr, "[audio-output] APU stream: CreateSourceVoice "
                         "failed (0x%08lX)\n", static_cast<unsigned long>(error));
            mix_voice = nullptr;
            recomp_audio_health_refused();
            return 0;
        }
        XAUDIO2_SEND_DESCRIPTOR d[2] = {};
        uint32_t n = 0;
        d[n++] = {0, dryTarget()};
        if (reverb_voice) d[n++] = {0, reverb_voice};
        XAUDIO2_VOICE_SENDS sends{n, d};
        mix_voice->SetOutputVoices(&sends);
        /* The speakers, folded as every other voice is; the reverb send off
           the dry mix. */
        float dry[XAUDIO2_MAX_AUDIO_CHANNELS * ch] = {};
        for (int sp = 0; sp < RECOMP_SPEAKERS; ++sp)
            foldSpeaker(dry, ch, static_cast<uint32_t>(sp), sp, 1.0f);
        mix_voice->SetOutputMatrix(dryTarget(), ch, master_channels, dry);
        if (reverb_voice) {
            float wet[2 * ch] = {};
            for (uint32_t i = 0; i < reverb_inputs; ++i)
                wet[i * ch + RECOMP_SPEAKERS] = 1.0f;
            mix_voice->SetOutputMatrix(reverb_voice, ch, reverb_inputs, wet);
        }
        mix_voice->Start();
        mix_rate = rate;
        mix_submitted_frames = 0;
        std::fprintf(stderr, "[audio-output] APU stream: %u Hz, folded onto %u channel(s)\n",
                     rate, master_channels);
    }
    XAUDIO2_VOICE_STATE state{};
    mix_voice->GetState(&state, XAUDIO2_VOICE_NOSAMPLESPLAYED);
    while (mix_queued > state.BuffersQueued) {
        mix_front = (mix_front + 1) % kMixQueue;
        --mix_queued;
    }
    if (mix_queued == kMixQueue) {
        recomp_audio_health_refused();
        return 0;
    }
    auto &owned = mix_bufs[(mix_front + mix_queued) % kMixQueue];
    const uint32_t bytes = count * ch * 4;
    if (owned.capacity < bytes) {
        auto *data = static_cast<float *>(std::realloc(owned.data, bytes));
        if (!data) {
            recomp_audio_health_refused();
            return 0;
        }
        owned.data = data;
        owned.capacity = bytes;
    }
    std::memcpy(owned.data, frames, bytes);
    XAUDIO2_BUFFER buffer{};
    buffer.AudioBytes = bytes;
    buffer.pAudioData = reinterpret_cast<const BYTE *>(owned.data);
    if (FAILED(mix_voice->SubmitSourceBuffer(&buffer))) {
        recomp_audio_health_refused();
        return 0;
    }
    ++mix_queued;
    mix_submitted_frames += count;
    /* The APU path has one continuous float stream rather than native
       per-voice submissions. Poll the same mastering/submix meters here so
       RECOMP_AUDIO_METER covers this path as well. */
    pollMeter();
    return 1;
}

extern "C" int recomp_audio_output_mix_queued_ms(void)
{
    std::lock_guard<std::mutex> hold(mix_lock);
    if (!engine)
        return -1;
    if (!mix_voice || !mix_rate)
        return 0;
    XAUDIO2_VOICE_STATE state{};
    mix_voice->GetState(&state, 0);
    const unsigned long long played = state.SamplesPlayed;
    if (played >= mix_submitted_frames)
        return 0;
    return static_cast<int>((mix_submitted_frames - played) * 1000ull / mix_rate);
}
