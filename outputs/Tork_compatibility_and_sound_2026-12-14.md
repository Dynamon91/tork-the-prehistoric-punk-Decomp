# Tork compatibility and audio check

Updated 2026-12-14. This report covers the Windows x64 recompiled build and the supplied US disc image. It records a bounded gameplay check and the host audio meters. It does not certify the full game.

## Audio changes

- Tork starts looping PCM voices with up to 200 ms of audio queued and effects with up to 100 ms. The earlier 50 ms effect lead was too short during service delays. Loop lead was raised from 150 to 200 ms after the long trace found music-buffer gaps at 170–230 ms. The rebuilt audio path passed a separate 320-second run with fewer diagnostics enabled.
- When the game releases a voice, XAudio2 keeps its queued sample memory alive until playback drains. A 64-voice tail pool handles releases while the game continues, and counters report drained buffers and any forced cuts. `RECOMP_AUDIO_DRAIN=0` turns this off for comparison.
- The Tork room effect now stays disabled until the title supplies usable room settings. If setting or enabling the effect fails, the voice remains dry instead of adding an unconfigured processing tail.
- XAudio2 now sends the mix through a downstream limiter submix, then applies a -1 dB output guard on the mastering voice. This matters because mastering-voice volume is applied before its own effect chain. The post-limiter meter measures after the output guard. The SDL backend's software limiter uses the same -1 dBFS ceiling.
- `RECOMP_AUDIO_METER=both` measures before and after limiting. `work/Tork_pipeline/inspect_tork_audio.py` also separates submitted-sample peaks, clipping, queue underruns, and DirectSound pump gaps.

## Bounded run results

A 660-second Windows replay on the rebuilt limiter path ran through the later canyon sequence and ended at its configured watchdog (exit code 3). The capture shows textured terrain and the HUD. This is a bounded replay, not a full-game completion.

Each pre- and post-output meter recorded 41,920 readings. The pre-limiter peak was -2.9 dBFS and the post-output peak was -6.8 dBFS; neither reached full scale and neither reported invalid levels. The game submitted 90,643 nonzero buffers. All 630 stopped voices drained, with none cut. There were no XAudio2 dry-queue warnings or DirectSound gap reports. Four of 131 five-second meter windows fell below -60 dBFS (windows 112, 120–122); at least one had no nonzero PCM submissions, and later submissions resumed. Near the first quiet span, a mono 3D voice submitted nonzero PCM at zero gain. The logs do not establish whether the attenuation and quiet scenes were expected, so listening and scene-level checks remain open.

This run does not reproduce the earlier high-level transient: its pre-limiter peak reached only -2.9 dBFS. The new output topology is verified to stay below full scale on the recorded route, but the limiter's loudest case still needs a controlled stress signal or a gameplay route that reaches the earlier +9.2 dBFS input peak. The separate 320-second run on the 200 ms loop queue also had no dry-queue or DirectSound gap reports; the older 660-second run had 39 XAudio2 dry-queue warnings and 136 voice underruns. These results support the larger queue on the tested route, but do not prove every scene's mix is complete or audible.

## Spatial audio and DSP coverage

A 180-second trace with `RECOMP_DS3D_TRACE=1` observed seven 3D voice objects and 15 spatial updates. Fourteen buffers had been used by 170 seconds: ten submitted nonzero audio, four were silent, and none were refused. There were no I3DL2 listener/room updates or effect-only fallback voices in this sample. The output peak reached -7.2 dBFS. The title also opened `dsstdfx.bin` and sent GP DSP command `0x03`; the current runtime acknowledges the command, while `src/apu/apu_dsp.c` leaves GP/EP in passthrough mode. The native XAudio2 path does not reproduce the Xbox HRTF or GP effect program, as documented in `src/hle/hle_dsound_3d.c`. This is a known fidelity gap for spatial/effected audio; this trace does not show it causing silent voices in the sampled first-level segment. See the [spatial trace](tork_1216_ds3d_trace.log).

## Emulated APU playback comparison

The APU path's continuous `mix_submit` stream did not poll the XAudio2 output meter. I added that poll after successful submissions, rebuilt the Windows target, and ran a separate 180-second replay with `RECOMP_AUDIO=apu`. Across 35 meter windows, the post-output maximum was -5.5 dBFS and no reading reached full scale. Six windows fell below -60 dBFS. Periodic health reports from 120 through 170 seconds showed ten active buffers, all ten producing non-silent voice-bin output, with zero refused buffers. This is a bounded first-level check; the quiet windows still need scene-level listening and it does not establish a complete or correctly balanced soundtrack.

The [120-second frame](tork_1216_apu_fullmeter_004.bmp) shows textured canyon ground, the character, lives and hearts. D3D summaries reported zero skipped or failed draws. The replay ended at its 180-second watchdog (exit code 3), without a guest exception. APU mode runs the voice-processor stage, but GP/EP DSP remains passthrough, so it is still an experimental alternative to the default native DirectSound translation rather than a full-fidelity replacement. See the [APU replay log](tork_1216_apu_fullmeter.log).

## Extended route check

A separate 700-second Windows replay used an isolated copy of the supplied save and extended the scripted controls through the cave and bridge approach. It showed textured geometry, the player, HUD and pause/options menus. The player reached the bridge area with two lives but did not cross it during the scripted route; the final frame is [here](tork_1216_route__s00030058.bmp). The watchdog ended the run after 700 seconds (exit code 3); this was not a guest exception. The audio meter stayed below full scale in all 139 logged windows, with a maximum post-output peak of -6.7 dBFS. The run logged no XAudio2 dry-queue warnings, DirectSound gaps, or failed/skipped D3D draws. Four of 22 observed audio buffers contained silence; 18 produced nonzero output, and none were refused. This extends the verified route to the bridge approach, not across the bridge or through later levels.

A follow-up 720-second replay used tighter jump taps and rightward alignment. It reached the thorn stair section after the cave sequence; the final [thorn stair frame](tork_1216_bridge_try3__s00033004.bmp) shows one life and the game's jump prompt. The watchdog ended the run without a guest exception. This confirms additional level content renders, while the scripted route still loses lives at jump obstacles and does not establish a complete playthrough.

## Remaining call-target audit

The caller-aware CSV now shows where each of the 46 remaining targets originates. Sixteen land immediately beyond generated D3DX, D3D, or XGRPH ranges in error strings, constants, or format strings. Two are inside the read-only kernel thunk table. Twenty-four are in SHA_SECT and remain unconfirmed. Four point outside the executable image. Inspection of their generated origins found one reference inside the XGRPH error string “Input microcode has too many instructions” and three from a function range that decodes an in-image address table as instructions. These four are likely code/data boundary artifacts. Neither bounded gameplay trace logged a missing-stub call. I left uncertain entries in the build until their instruction or data role can be established.

This reduces uncertainty in the audit. It does not reduce the 46 stub count or establish full-game coverage. See the [caller-aware branch audit](Tork_branch_audit.csv).

## Compatibility checks

- The six recovered XBE branch entries pass their stack and return-value checks. Their bytes are checked against the supplied executable. The build leaves 46 unresolved call-target stubs.
- 215,424 relocation comparisons match the lifted code.
- 240 audio cursor, looping and recovery comparisons pass.
- The Direct3D 8 state smoke check reports zero failures.
- The first-level image check passes for ground texture, portrait, lives and hearts.

These checks do not prove later levels or a full playthrough. The bounded input replays cover only the opening route through the thorn stair section; 31 standard level labels and 41 cinematics are listed in the [campaign route checklist](Tork_campaign_route_guide.md), but their exact unlock order and completion states remain unverified. The 100 Hz sampler points to the host D3D8 texture and push-buffer path as a performance cost. Average speed across the long run was about 37 frames per second, with sustained dips in the canyon. Windows is the only host tested here. Linux, macOS, save migration, later cinematics, and the complete audio mix remain unverified. The automated lift remains 12,167 of 12,174 selected functions. Its remaining unresolved call targets are listed in [the recompilation report](Tork_recompilation_report.md) and [the branch audit](Tork_branch_audit.csv).

## Build and evidence

- [Launch the Windows build](../work/Tork_pipeline/port/run_tork.bat)
- [Audio log analyzer](../work/Tork_pipeline/inspect_tork_audio.py)
- [First-level frame from the updated audio build](tork_1214_sound4_012.bmp)
- [660-second limiter and queue run](tork_1215_limiterfull.log)
- [Latest canyon frame](tork_1215_limiterfull007.bmp)
- [700-second cave and bridge-approach replay](tork_1216_route.log)
- [Latest bridge-approach frame](tork_1216_route__s00030058.bmp)
- [180-second DirectSound spatial-audio trace](tork_1216_ds3d_trace.log)
- [180-second emulated APU audio replay](tork_1216_apu_fullmeter.log)
- [APU replay frame with terrain and HUD](tork_1216_apu_fullmeter_004.bmp)
- [720-second thorn-obstacle replay](tork_1216_bridge_try3.log)
- [Final thorn stair frame](tork_1216_bridge_try3__s00033004.bmp)
- [Gong checkpoint prompt](tork_1214_sound3_100.bmp)
- [Pause options at the end of the replay](tork_1214_sound3_157.bmp)
- [660-second raw audio trace](tork_1214_sound3.log)
- [200 ms loop-queue verification log](tork_1214_sound4.log)
- [Updated audio-build frame at the bridge](tork_1214_sound4_017.bmp)
- [660-second thread sampling profile](tork_1214_sound3.sample.tsv)
- [Earlier rendering and audio notes](Tork_palette_and_audio_2026-12-14.md)
