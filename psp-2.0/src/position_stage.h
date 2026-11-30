#ifndef TORK_POSITION_STAGE_H
#define TORK_POSITION_STAGE_H
#include "motion_schedule.h"
/* f8300, restricted to existing auxiliary state and no flag 0x20 (e3890 pending).
 * 1 success, 0 unsupported callback/lifecycle, -1 invalid arithmetic. Transactional.
 * No contact generation or live scene commit. Graph input is the snapshot at entry. */
int tork_position_stage(TorkMotionCore*,TorkMotionAux*,float world[16],const float displacement_velocity[3],float dt,int skip,const TorkMotionNode*,size_t,const TorkMotionLink*,size_t,uint32_t link);
#endif
