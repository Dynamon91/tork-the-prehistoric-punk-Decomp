#include "traversal.h"
#include <math.h>
#include <string.h>
static float absf(float a){return a<0?-a:a;}
void tork_walk_reset(TorkWalk*w,const float p[3]){memcpy(w->p,p,12);w->vz=0;w->grounded=1;}
/* Fixed 1/30 s. Step height .30; gravity and jump velocity are provisional. */
void tork_walk_step(TorkWalk*w,const float spawn[3],float dx,float dy,int jump,TorkFloor floor,TorkWall wall,void*ctx){if(!w||!floor||!wall||!isfinite(dx)||!isfinite(dy))return;float old[3],next[3],h;memcpy(old,w->p,12);memcpy(next,old,12);if(jump&&w->grounded){w->vz=6.f;w->grounded=0;w->jumps++;}next[0]+=dx;next[1]+=dy;if(absf(next[0]-spawn[0])>19||absf(next[1]-spawn[1])>19||wall(ctx,old,next)){next[0]=old[0];next[1]=old[1];if(dx||dy)w->blocked++;}if(w->grounded){if(floor(ctx,next[0],next[1],old[2]-.30f,old[2]+.30f,&h)){next[2]=h;memcpy(w->p,next,12);return;}/* Don't step up onto an unreachable raised floor. */if(floor(ctx,next[0],next[1],old[2]+.30f,old[2]+1.2f,&h)){next[0]=old[0];next[1]=old[1];w->blocked++;return;}w->grounded=0;w->vz=0;}w->vz-=15.f/30.f;next[2]=old[2]+w->vz/30.f;if(w->vz<=0&&floor(ctx,next[0],next[1],next[2]-.001f,old[2]+.001f,&h)){next[2]=h;w->vz=0;w->grounded=1;w->landings++;}memcpy(w->p,next,12);if(w->p[2]<spawn[2]-12.f){w->falls++;tork_walk_reset(w,spawn);}}
