#ifndef TORK_VELOCITY_DIRECTION_H
#define TORK_VELOCITY_DIRECTION_H
#include "motion_schedule.h"
/* Original f9270: directional velocity correction, not geometric contact response.
 * Direction is the original initialized global (0,0,1). Only core velocity changes.
 * Returns 0 transactionally for invalid/nonfinite arithmetic. */
int tork_velocity_direction(TorkMotionCore*,const TorkMotionAux*,const float world[16],const float normal[3]);
/* f81f0 + f9550 + actual f9270 + f8b70, using initialized original global. */
int tork_velocity_stage_original(TorkMotionCore*,TorkMotionAux*,float world[16],const TorkLinearContext*,float dt);
#endif
