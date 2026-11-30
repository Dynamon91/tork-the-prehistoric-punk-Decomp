#ifndef TORK_ANIM_CLOCK_H
#define TORK_ANIM_CLOCK_H
#include <stdint.h>
/* Terminal clamp fragment of original XBE 0xf24c0 (0xf2546..0xf25a9).
 * On crossing terminal tick, leftover is raw overshoot beyond duration; it may be slightly negative
 * in the epsilon band, as in original. Not a complete animation state machine. */
int tork_clock_advance(uint16_t duration,float *tick,float *delta,int *ended);
#endif
