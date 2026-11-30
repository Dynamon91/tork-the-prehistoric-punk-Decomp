#include "position_stage.h"
#include "motion_align.h"
#include "angular.h"
#include <math.h>
#include <string.h>
int tork_position_stage(TorkMotionCore*c,TorkMotionAux*a,float w[16],const float v[3],float dt,int skip,const TorkMotionNode*n,size_t count,const TorkMotionLink*l,size_t links,uint32_t link){
 if(!c||!w||!v||!isfinite(dt))return -1;
 uint32_t f=c->words[0];if(f&0x20)return 0;
 if(((f&1)!=0)!=(a!=0))return 0;
 TorkMotionCore t=*c;TorkMotionAux aux={0};if(a)aux=*a;
 float m[16];memcpy(m,w,64);if(!tork_position_link_candidate(&t,v,dt,skip,n,count,l,links,link,m))return -1;
 float r[3];memcpy(r,t.words+0x14/4,12);for(int i=0;i<3;i++)if(!isfinite(r[i]))return -1;
 float x=r[0]*r[0],y=r[1]*r[1],z=r[2]*r[2];float speed=sqrtf((x+y)+z);if(!isfinite(speed))return -1;
 uint32_t next=((f&0x20000)||speed>0.0001f)?f|0x100u:f&~0x100u;
 TorkLinkedFlagPlan p;if(!tork_linked_flag_plan(f,next,a!=0,&p))return -1;
 if(p.allocate||p.release||p.rebuild_on_800||p.reset_e4_e8||p.clear_fc||p.snapshot_100)return 0;
 t.words[0]=p.normalized;
 if((t.words[0]&0x10000)&&!tork_motion_align_velocity(&t,a?&aux:0,m,dt))return -1;
 if(t.words[0]&1){float b[16],s[16];memcpy(b,aux.words+0x48/4,64);memcpy(s,aux.words+0x88/4,64);int scaled=!!(t.words[0]&0x800);unsigned af=aux.words[7];unsigned offsets[3]={0x20,0x10,0x2c};for(int j=0;j<3;j++){if((j==0&&(af&2))||(j==1&&!(af&0xe)))continue;memcpy(r,aux.words+offsets[j]/4,12);if(tork_angular_step(r,dt,m,b,s,scaled,0)<0)return -1;memcpy(aux.words+offsets[j]/4,r,12);}if(scaled)memcpy(aux.words+0x48/4,b,64);}
 *c=t;if(a)*a=aux;memcpy(w,m,64);return 1;
}
