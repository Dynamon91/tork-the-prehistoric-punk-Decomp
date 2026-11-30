#ifndef TORK_AUDIO_STREAM_H
#define TORK_AUDIO_STREAM_H
#include "big_reader.h"
#define TORK_AUDIO_FRAMES 1024
/* Fixed-size streaming; original input, 44100 Hz stereo output. */
typedef struct {TorkBig *big; TorkResource r; uint32_t rate,frames,source,phase,bytes,cache_at,cache_n,block_at; unsigned codec,channels,bits; uint8_t cache[4096]; int16_t block[128];} TorkAudio;
int tork_audio_open(TorkAudio*,TorkBig*,uint32_t);
/* Return output frames, zero at EOF, -1 on decode/read failure. Unused output zeroed. */
int tork_audio_fill(TorkAudio*,int16_t*,unsigned);
#endif
