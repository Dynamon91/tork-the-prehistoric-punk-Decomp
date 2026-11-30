#ifndef TORK_ANIM_EVAL_H
#define TORK_ANIM_EVAL_H
#include "anim_sample.h"
typedef enum { TORK_EVAL_OK=1, TORK_EVAL_INVALID=0, TORK_EVAL_EMPTY=-1, TORK_EVAL_IRREGULAR=-2, TORK_EVAL_TANGENT=-3 } TorkEvalResult;
typedef struct { TorkChannel channel; uint32_t count, first, last; unsigned stride; } TorkEvalChannel;
/* One-time structural scan; no allocation. Irregular scalar channels remain unread for playback. */
TorkEvalResult tork_eval_prepare(TorkEvalChannel *,const TorkChannel *);
/* Fractional raw tick, not seconds. Explicit safe endpoint hold. Rotation uses the original
 * convention of negating the LEFT quaternion if the dot product is negative. */
TorkEvalResult tork_eval_at(const TorkEvalChannel *,float tick,TorkSample *);
#endif
