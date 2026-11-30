#include "linked_motion.h"
#include <math.h>
#include <string.h>
#define W(a,o) ((a)->words[(o)/4])
static void vec(uint32_t *w,unsigned off,const uint32_t z[3]){memcpy(w+off/4,z,12);}
static void clear3(uint32_t*w,unsigned off){memset(w+off/4,0,12);}
static void ident(uint32_t*w,unsigned off){memset(w+off/4,0,64);for(unsigned i=0;i<4;i++)w[off/4+5*i]=0x3f800000u;}
void tork_linked_aux_reset(TorkMotionAux*a,const uint32_t z[3]){
 vec(a->words,0x20,z);vec(a->words,0x2c,z);vec(a->words,0xf0,z);vec(a->words,0x158,z);
 W(a,0x38)=W(a,0x3c)=0;W(a,0x40)=0x7f7fffffu;W(a,0xe0)=0x3f800000u;
 clear3(a->words,4);clear3(a->words,0x10);clear3(a->words,0xc8);clear3(a->words,0xd4);clear3(a->words,0x140);clear3(a->words,0x14c);W(a,0x1c)&=0xffffff00u;
}
void tork_linked_aux_defaults(TorkMotionAux*a,uint32_t owner,const uint32_t z[3]){
 tork_linked_aux_reset(a,z);W(a,0)=owner;ident(a->words,0x48);ident(a->words,0x88);ident(a->words,0x100);
 W(a,0x164)=W(a,0xe4)=W(a,0x44)=0x3f800000u;W(a,0xe8)=0;
}
void tork_linked_core_alloc_fields(TorkMotionCore*c,uint16_t counter){W(c,0)=0x80;W(c,0x58)=0;W(c,0x60)=(W(c,0x60)&0xffff0000u)|(uint16_t)(counter-1u);}
void tork_linked_core_reset_fields(TorkMotionCore*c,const float p[3],const uint32_t z[3]){
 vec(c->words,0x34,z);vec(c->words,0x40,z);vec(c->words,0x4c,z);vec(c->words,0x14,z);W(c,0x2c)=W(c,0x30)=0;W(c,0x20)=W(c,0x24)=W(c,0x28)=0x47c35000u;memcpy(c->words+2,p,12);W(c,0x5c)=0x3f800000u;
}
static int finite3(const float*p){return p&&isfinite(p[0])&&isfinite(p[1])&&isfinite(p[2]);}
int tork_linked_scaled(const float m[16]){if(!m)return -1;for(unsigned i=0;i<3;i++){const float*p=m+4*i;if(!finite3(p))return -1;float a=p[0]*p[0],b=p[1]*p[1],c=p[2]*p[2];float sum=(a+b)+c;if(!isfinite(sum))return -1;if(fabsf(sum-1.0f)>1e-6f)return 1;}return 0;}
int tork_linked_flag_plan(uint32_t old,uint32_t f,int aux,TorkLinkedFlagPlan*out){if(!out||aux!=((old&1u)!=0))return 0;TorkLinkedFlagPlan p={0};p.requested=f;p.normalized=tork_motion_flags_prefix(old,f);p.unchanged=old==f;if(!p.unchanged){p.allocate=!(old&1u)&&(p.normalized&1u);p.release=(old&1u)&&!(p.normalized&1u);p.post_allocation_pending=p.allocate;
 /* e47c0 reads old flags again after e4ca0; allocation can change 0x800, so
  * do not fabricate edge decisions in this case. Other cases retain old bits. */
 if(!p.allocate){uint32_t rise=p.normalized&~old;p.rebuild_on_800=!!(rise&0x800u);p.reset_e4_e8=!!(rise&0x40u);p.clear_fc=!!(rise&0x400u);p.snapshot_100=!!(rise&0x8000u);}}
 *out=p;return 1;}
int tork_linked_init_plan(const TorkMotion*m,uint16_t counter,const uint32_t z[3],TorkLinkedInit*out){if(!m||!out||!z||!(m->entity_flags&0x80u)||!finite3(m->placement.m+12))return 0;TorkLinkedInit p={0};tork_linked_core_alloc_fields(&p.core,counter);tork_linked_core_reset_fields(&p.core,m->placement.m+12,z);uint32_t f=0x80u;p.matrix_binding=!!(m->entity_flags&2u);if(p.matrix_binding){p.scaled=tork_linked_scaled(m->placement.m);if(p.scaled<0)return 0; if(!tork_linked_flag_plan(f,f|0x1000u,0,&p.bind))return 0;f=p.bind.normalized;if(!tork_linked_flag_plan(f,p.scaled?(f|0x800u):(f&~0x800u),!!(f&1u),&p.scale))return 0;f=p.scale.normalized;}
 if(!tork_linked_flag_plan(f,f&0xfff7fbffu,!!(f&1u),&p.cleanup))return 0;
 p.requires_aux=!!(p.cleanup.normalized&1u);W(&p.core,0)=p.cleanup.normalized;*out=p;return 1;}
int tork_linked_rate(float rate[3],const float drive[3],float damp,float dt,float div,int*request){if(!finite3(rate)||!finite3(drive)||!isfinite(damp)||!isfinite(dt)||!isfinite(div)||div<=0||!request)return 0;float o[3];if(fabsf(damp)<1e-6f){float s=dt/div;for(unsigned i=0;i<3;i++)o[i]=rate[i]+drive[i]*s;}else{float s=1.0f/damp;float decay=(float)expl(-((long double)damp/div)*dt);for(unsigned i=0;i<3;i++){float target=drive[i]*s;float diff=target-rate[i];float delta=diff*decay;o[i]=target-delta;}}if(!finite3(o))return 0;*request=fmaxf(fabsf(o[0]),fmaxf(fabsf(o[1]),fabsf(o[2])))<=1e-6f;memcpy(rate,o,12);return 1;}
