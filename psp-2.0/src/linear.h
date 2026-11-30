#ifndef TORK_LINEAR_H
#define TORK_LINEAR_H
#include "linked_motion.h"
/* External fields at original context +44,+50,+5c. Caller supplies actual values. */
typedef struct {float force[3],direction[3],damping;} TorkLinearContext;
/* f84a0, f8b70: use world or auxiliary basis selected by original core flag.
 * Only velocity words 0x14..0x1c change; no scheduler/contact/world commit.
 * Returns 0 transactionally on invalid/nonfinite state. */
int tork_linear_step(TorkMotionCore*,const TorkMotionAux*,const float world[16],const TorkLinearContext*,float dt);
int tork_linear_limit(TorkMotionCore*,const TorkMotionAux*,const float world[16]);
int tork_linear_midpoint(const TorkMotionCore*,const float other[3],float out[3]);
/* f8300 position-write prefix; callback request is reported, not run. */
int tork_linear_position_prefix(const TorkMotionCore*,const float velocity[3],float dt,int skip,float world[16],int*callback);
/* Diagnostic composition: step, limit, midpoint and candidate position. The
 * original frame scheduler and contact response are not implied. */
int tork_linear_candidate(TorkMotionCore*,const TorkMotionAux*,float world[16],const TorkLinearContext*,float dt,const float other[3],int skip,int*callback);
#endif
