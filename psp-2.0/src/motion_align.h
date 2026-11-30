#ifndef TORK_MOTION_ALIGN_H
#define TORK_MOTION_ALIGN_H
#include "linked_motion.h"
/* f9730 + e5410 + e5120: orientation toward normalized velocity.
 * 1 success (including original low-speed no-op), 0 invalid/degenerate; no writes on failure.
 * Does not implement contact response or the f8300 scheduler tail. */
int tork_motion_align_velocity(const TorkMotionCore*,TorkMotionAux*,float world[16],float dt);
#endif
