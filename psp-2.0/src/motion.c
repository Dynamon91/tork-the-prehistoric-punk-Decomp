#include "motion.h"
#include <string.h>
#include <math.h>
static int finite3(const float *a){return a&&isfinite(a[0])&&isfinite(a[1])&&isfinite(a[2]);}
uint32_t tork_motion_flags_prefix(uint32_t old,uint32_t f){
 if(old==f)return f;
 if((f&0xac64u)||!(f&0x80u))f|=1u;
 return f;
}
int tork_motion_flag_predicate(uint32_t f){return !(f&0x0f00ac24u)&&(f&0x80u)!=0;}
int tork_motion_init(TorkMotion*out,const TorkSceneEntityExtended*x){
 if(!out||!x)return -1;
 if(!x->serialized_accepted)return 0;
 TorkMotion s={0};s.placement=x->prefix.placement;s.entity=x->prefix.entity;s.entity_flags=x->state.flags;*out=s;return 1;
}
int tork_motion_bind(TorkMotion*s,uint32_t f,const float p[3],const float anchor[3]){
 if(!s||!(s->entity_flags&0x80u)||!finite3(p)||!finite3(anchor))return 0;
 memcpy(s->linked_position,p,12);memcpy(s->linked_anchor,anchor,12);s->motion_flags=f;s->linked_ready=1;return 1;
}
static int update(TorkMotion*s,const float p[3],TorkMotionEvent*e,int add){
 if(!s||!e||!finite3(p))return -1;
 int linked=(s->entity_flags&0x80u)!=0;
 if((linked&&!s->linked_ready)||(!linked&&!(s->entity_flags&1u)))return 0;
 float *target=linked?s->linked_position:s->placement.m+12;
 float next[3];for(unsigned j=0;j<3;j++)next[j]=add?target[j]+p[j]:p[j];
 if(!finite3(next))return -1;
 memcpy(target,next,12);*e=(TorkMotionEvent){0};
 if(linked){if(!add)memcpy(s->linked_anchor,next,12);e->request=1;e->requested_flags=s->motion_flags|0x200u;e->normalized_flags=tork_motion_flags_prefix(s->motion_flags,e->requested_flags);e->aux_transition=(int)(e->normalized_flags&1u)-(int)(s->motion_flags&1u);}
 return 1;
}
int tork_motion_set(TorkMotion*s,const float p[3],TorkMotionEvent*e){return update(s,p,e,0);}
int tork_motion_add(TorkMotion*s,const float p[3],TorkMotionEvent*e){return update(s,p,e,1);}
int tork_motion_reindex_resolved(const TorkResourceSet*set,const TorkMotion*m,TorkSceneCollider*c,void*buf,size_t cap){
 if(!set||!m||!c||!buf||m->entity!=c->entity)return -1;
 for(unsigned i=0;i<16;i++)if(!isfinite(m->placement.m[i]))return -1;
 size_t n;TorkCollisionTree t;
 if(!tork_set_read(set,c->collision,buf,cap,&n)||!tork_tree_open(buf,n,&t))return -1;
 c->placement=m->placement;
 tork_tree_world_bounds(&c->placement,t.lo,t.hi,c->lo,c->hi);
 return 1;
}
int tork_motion_reindex(const TorkResourceSet*set,const TorkMotion*m,TorkSceneCollider*c,void*buf,size_t cap){
 if(!set||!m||!c||!buf||m->entity!=c->entity)return -1;
 if((m->entity_flags&0x80u)||!(m->entity_flags&1u))return 0;
 return tork_motion_reindex_resolved(set,m,c,buf,cap);
}
