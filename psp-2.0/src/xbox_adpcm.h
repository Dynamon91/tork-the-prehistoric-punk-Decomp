#ifndef TORK_XBOX_ADPCM_H
#define TORK_XBOX_ADPCM_H
#include <stdint.h>
/* Mono Xbox IMA: 36 bytes -> 64 signed samples; last high nibble unused. */
int tork_xbox_adpcm_mono(const uint8_t in[36], int16_t out[64]);
/* Stereo: two 4-byte headers, then 4-byte groups per channel; output interleaved. */
int tork_xbox_adpcm_stereo(const uint8_t in[72], int16_t out[128]);
#endif
