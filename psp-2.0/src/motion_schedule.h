#ifndef TORK_MOTION_SCHEDULE_H
#define TORK_MOTION_SCHEDULE_H
#include "linear.h"
/* f81f0: candidate update before f9550. Original f9550 invocation is reported;
 * the caller must resolve it before treating candidate state as live. */
int tork_velocity_schedule(TorkMotionCore*,TorkMotionAux*,float world[16],const TorkLinearContext*,float dt,int*post_pending);
/* f9550 prefix: multiply velocity by aux+e4 when flag 0x40 is set; determine
 * whether f9270 contact callback is required. No implicit contact response.
 * Finish via tork_linear_limit after external callback when required. */
int tork_post_velocity_prepare(TorkMotionCore*,const TorkMotionAux*,const float world[16],float normal[3],int*contact_pending);
/* Integrated velocity stage: 1 committed, 0 unresolved contact (no writes),
 * -1 invalid/callback failure (no writes). Contact handler operates on candidate
 * state; it must not publish external side effects before success. */
typedef int (*TorkContactVelocity)(TorkMotionCore*,TorkMotionAux*,float world[16],const float normal[3],void*user);
int tork_velocity_stage(TorkMotionCore*,TorkMotionAux*,float world[16],const TorkLinearContext*,float dt,TorkContactVelocity,void*user);
/* f9130/f90c0: safe index-based projection of runtime linked object graph.
 * TORK_LINK_NONE denotes no link. Links are separate to preserve descriptor
 * identity. No original pointer is dereferenced by this implementation. */
#define TORK_LINK_NONE UINT32_MAX
typedef struct {uint32_t flags,link;float position[3],anchor[3],velocity[3];} TorkMotionNode;
typedef struct {uint32_t flags,target;} TorkMotionLink;
int tork_link_displacement(const TorkMotionNode*,size_t,const TorkMotionLink*,size_t,uint32_t start,float dt,float out[3]);
int tork_link_position_update(const TorkMotionNode*,size_t,const TorkMotionLink*,size_t,uint32_t link,float dt,float world[16]);
/* Combined original f8300 position prefix and f90c0 linked position correction.
 * Does not execute the remaining f834f..f8401 flags/angular/contact tail. */
int tork_position_link_candidate(const TorkMotionCore*,const float velocity[3],float dt,int skip,const TorkMotionNode*,size_t,const TorkMotionLink*,size_t,uint32_t link,float world[16]);
#endif
