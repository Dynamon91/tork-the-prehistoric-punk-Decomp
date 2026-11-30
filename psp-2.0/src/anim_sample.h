#ifndef TORK_ANIM_SAMPLE_H
#define TORK_ANIM_SAMPLE_H
#include "rig.h"
/* Frame is a raw integer clip tick; no seconds conversion is implied. */
typedef struct { uint32_t frame; uint8_t components, flags, extra_size; float v[4]; const uint8_t *extra; } TorkSample;
typedef struct { TorkChannel channel; size_t cursor; uint32_t ordinal; } TorkSampleIter;
int tork_sample_begin(TorkSampleIter *, const TorkChannel *);
/* 1 sample, 0 end, -1 invalid data. */
int tork_sample_next(TorkSampleIter *, TorkSample *);
/* Original packed rotation component layouts, format 9 (sparse) and 10 (dense).
 * Does not silently normalize or clamp an invalid radicand. */
int tork_quat_unpack(unsigned format, const uint8_t data[8], float q[4], unsigned *tick);
#endif
