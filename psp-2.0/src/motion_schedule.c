#include "motion_schedule.h"
#include "motion_basis.h"
#include <math.h>
#include <string.h>
static float get(const uint32_t*w,unsigned o){float f;memcpy(&f,w+o/4,4);return f;}
static void put(uint32_t*w,unsigned o,float f){memcpy(w+o/4,&f,4);}
static int finite_n(const float*v,size_t n){if(!v)return 0;for(size_t i=0;i<n;i++)if(!isfinite(v[i]))return 0;return 1;}
int tork_velocity_schedule(TorkMotionCore*c,TorkMotionAux*a,float w[16],const TorkLinearContext*ctx,float dt,int*post){
 if(!c||!post||!finite_n(w,16)||!isfinite(dt))return 0;
 uint32_t f=c->words[0];if(((f&5)||!(f&0x80))&&!a)return 0;
 TorkMotionCore tmp=*c;TorkMotionAux aux={0};if(a)aux=*a;float m[16];memcpy(m,w,64);
 uint32_t af=aux.words[0x1c/4];
 if((f&4)&&(af&4))for(int i=0;i<3;i++)put(tmp.words,0x14+4*i,get(tmp.words,0x14+4*i)-get(aux.words,0x140+4*i));
 if(!(f&0x10)&&!tork_linear_step(&tmp,a?&aux:0,m,ctx,dt))return 0;
 if(!(f&0x80)){
  float basis[16],scale[16];memcpy(basis,aux.words+0x48/4,64);memcpy(scale,aux.words+0x88/4,64);
  float divisor=(f&1)?get(aux.words,0x44):1;
  for(int j=0;j<2;j++){
   float rate[3],drive[3];memcpy(rate,aux.words+(0x20+j*12)/4,12);memcpy(drive,aux.words+(0xc8+j*12)/4,12);
   if(!tork_motion_rate_step(rate,drive,get(aux.words,0x38+j*4),dt,divisor,m,basis,scale,!!(f&0x800)))return 0;
   memcpy(aux.words+(0x20+j*12)/4,rate,12);
  }
  if(f&0x800)memcpy(aux.words+0x48/4,basis,64);
 }
 if(f&4){if(af&2)memcpy(tmp.words+0x14/4,aux.words+1,12);else if(af&4){for(int i=0;i<3;i++)put(tmp.words,0x14+4*i,get(tmp.words,0x14+4*i)+get(aux.words,4+4*i));memcpy(aux.words+0x140/4,aux.words+1,12);}}
 float v[3];memcpy(v,tmp.words+0x14/4,12);if(!finite_n(v,3))return 0;
 *c=tmp;if(a)*a=aux;memcpy(w,m,64);*post=!!((f&1)&&!(af&2));return 1;
}
int tork_post_velocity_prepare(TorkMotionCore*c,const TorkMotionAux*a,const float w[16],float normal[3],int*contact){
 if(!c||!normal||!contact||!finite_n(w,16))return 0;
 TorkMotionCore t=*c;float v[3],n[3]={0};memcpy(v,t.words+0x14/4,12);if(!finite_n(v,3))return 0;int need=0;
 if(t.words[0]&0x40){if(!a)return 0;float f=get(a->words,0xe4),d=get(a->words,0xe8);if(!isfinite(f)||!isfinite(d))return 0;for(int i=0;i<3;i++)v[i]*=f;
  if(fmaxf(fabsf(v[0]),fmaxf(fabsf(v[1]),fabsf(v[2])))>1e-6f&&fabsf(d-1.0f)<=1e-6f){float row[3];if(t.words[0]&0x800)memcpy(row,a->words+0x58/4,12);else memcpy(row,w+4,12);if(!finite_n(row,3))return 0;for(int i=0;i<3;i++)n[i]=-row[i];need=1;}}
 if(!finite_n(v,3))return 0;
 memcpy(t.words+0x14/4,v,12);*c=t;memcpy(normal,n,12);*contact=need;return 1;
}
int tork_link_displacement(const TorkMotionNode*n,size_t count,const TorkMotionLink*l,size_t links,uint32_t start,float dt,float out[3]){
 if(!n||!out||!isfinite(dt)||start>=count||count>UINT32_MAX/2)return 0;
 float sum[3]={0};if(dt==0){memcpy(out,sum,12);return 1;}
 uint32_t cur=start,prev_node=TORK_LINK_NONE,prev_link=TORK_LINK_NONE,last_link=TORK_LINK_NONE;int consumed=0;
 for(size_t step=0;step<=2*count;step++){
  const TorkMotionNode*x=n+cur;
  if(!consumed){int anchor=!!(x->flags&0x80000);if(anchor){if(!finite_n(x->position,3)||!finite_n(x->anchor,3))return 0;consumed=1;}else if(!finite_n(x->velocity,3))return 0;
   for(int i=0;i<3;i++){long double d=anchor?(long double)x->position[i]-x->anchor[i]:(long double)x->velocity[i]*dt;if(i==2)d=(float)d;sum[i]=(float)(sum[i]+d);}}
  if(!(x->flags&0x400))break;
  if(!l||x->link>=links)return 0;
  if(x->link==prev_link)break;
  prev_link=last_link;last_link=x->link;
  const TorkMotionLink*y=l+x->link;if(!(y->flags&0x80))break;if(y->target>=count)return 0;if(y->target==prev_node)break;
  prev_node=cur;cur=y->target;if(step==2*count)return 0;
 }
 float inv=(float)(1.0L/dt);for(int i=0;i<3;i++)sum[i]*=inv;if(!finite_n(sum,3))return 0;memcpy(out,sum,12);return 1;
}
int tork_link_position_update(const TorkMotionNode*n,size_t count,const TorkMotionLink*l,size_t links,uint32_t link,float dt,float w[16]){
 if(!l||link>=links||!finite_n(w,16)||!isfinite(dt))return 0;
 if(!(l[link].flags&0x80))return 1;
 float v[3];if(!tork_link_displacement(n,count,l,links,l[link].target,dt,v))return 0;
 TorkMotionCore dummy={0};int cb;return tork_linear_position_prefix(&dummy,v,dt,0,w,&cb);
}

int tork_velocity_stage(TorkMotionCore*c,TorkMotionAux*a,float w[16],const TorkLinearContext*ctx,float dt,TorkContactVelocity handler,void*user){
 if(!c||!finite_n(w,16))return -1;
 TorkMotionCore tmp=*c;TorkMotionAux aux={0};if(a)aux=*a;float m[16];memcpy(m,w,64);int post;
 if(!tork_velocity_schedule(&tmp,a?&aux:0,m,ctx,dt,&post))return -1;
 if(post){float normal[3];int contact;if(!tork_post_velocity_prepare(&tmp,a?&aux:0,m,normal,&contact))return -1;
  if(contact){if(!handler)return 0;if(!handler(&tmp,a?&aux:0,m,normal,user)||!finite_n(m,16))return -1;}
  if(!tork_linear_limit(&tmp,a?&aux:0,m))return -1;
 }
 *c=tmp;if(a)*a=aux;memcpy(w,m,64);return 1;
}
int tork_position_link_candidate(const TorkMotionCore*c,const float v[3],float dt,int skip,const TorkMotionNode*n,size_t count,const TorkMotionLink*l,size_t links,uint32_t link,float w[16]){
 if(!finite_n(w,16))return 0;
 float m[16];memcpy(m,w,64);int cb;if(!tork_linear_position_prefix(c,v,dt,skip,m,&cb))return 0;
 if(cb&&!tork_link_position_update(n,count,l,links,link,dt,m))return 0;
 memcpy(w,m,64);return 1;
}
