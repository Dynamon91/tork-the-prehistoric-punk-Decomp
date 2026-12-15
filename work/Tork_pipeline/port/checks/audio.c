/* Compare recovery after a stall with continuous one-millisecond output. */
#include "dsound_buffer_model.h"
#include <stdio.h>

#define CHECK(expr) do { if (!(expr)) { \
    fprintf(stderr, "Audio check failed at %d: %s\n", __LINE__, #expr); return 1; \
} } while (0)

int main(void)
{
    const uint32_t rates[] = {11025, 22050, 44100, 48000, 200000};
    const uint32_t delays[] = {1, 16, 93, 100, 101, 125, 140, 150, 151, 297, 547, 2113};
    unsigned tests = 0;
    for (unsigned r = 0; r < sizeof rates / sizeof *rates; r++)
    for (unsigned d = 0; d < sizeof delays / sizeof *delays; d++)
    for (unsigned type = 0; type < 4; type++) {
        RecompDsoundBufferModel model, ref, legacy;
        uint32_t delay = delays[d], window = type == 0 ? 100u : 150u;
        uint32_t flags = type ? RECOMP_DSOUND_PLAY_LOOPING : 0u;
        uint32_t size = type == 1 ? 64u : (type == 2 ? 352800u : 88200u);
        uint32_t offset = 0, expected_offset = 0, expected_bytes = 0;
        CHECK(recomp_dsound_buffer_configure(&model, size, rates[r], 4, 0) == 0);
        if (type == 3) model.loop_start_bytes = 788u;
        CHECK(recomp_dsound_buffer_play(&model, flags, 0) == 0);
        recomp_dsound_buffer_cursor(&model, 7); /* fractional starting frame */
        ref = legacy = model;
        for (uint32_t t = 1; t <= delay; t++) {
            uint32_t begin = 0;
            uint32_t count = recomp_dsound_buffer_consume(&ref, 7u + t, &begin);
            if (t + window > delay && count) {
                if (!expected_bytes) expected_offset = begin;
                expected_bytes += count;
            }
        }
        uint32_t bytes = recomp_dsound_buffer_consume_recent(&model, 7u + delay, &offset, window);
        CHECK(bytes == expected_bytes);
        CHECK(!bytes || offset == expected_offset);
        CHECK(bytes <= 120000u && bytes % 4u == 0u);
        CHECK(model.cursor_bytes == ref.cursor_bytes && model.playing == ref.playing);
        CHECK(model.frame_remainder == ref.frame_remainder);
        if (delay > 100)
            CHECK(recomp_dsound_buffer_consume(&legacy, 7u + delay, &offset) == 0u);
        tests++;
    }
    printf("%u audio cursor, loop and recovery comparisons passed.\n", tests);
    return 0;
}
