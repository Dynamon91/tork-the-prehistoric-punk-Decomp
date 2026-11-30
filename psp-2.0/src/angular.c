#include "angular.h"
#include <math.h>
#include <string.h>
static int finite_n(const float *v,unsigned n){if(!v)return 0;for(unsigned i=0;i<n;i++)if(!isfinite(v[i]))return 0;return 1;}
int tork_angular_step(float rate[3],float dt,float world[16],float basis[16],const float scale[16],int scaled,unsigned *terms){
 if(!finite_n(rate,3)||!isfinite(dt)||!finite_n(world,16)||(scaled&&(!finite_n(basis,16)||!finite_n(scale,16)||basis==world)))return -1;
 if(fmaxf(fabsf(rate[0]),fmaxf(fabsf(rate[1]),fabsf(rate[2])))<=1e-6f){if(terms)*terms=0;return 0;}
 float sum[16],power[16],step[16],p[16],m[16],w[16],r[3];memcpy(r,rate,12);
 if(!tork_motion_skew(power,r,dt))return -1;
 memcpy(sum,power,64);sum[0]=sum[5]=sum[10]=1;
 unsigned n=2;int fallback=0;
 while(tork_motion_basis_test(sum,0.01f)==0&&n<20){
  /* x87 divides before multiplying and rounds only at the destination. */
  long double d=(long double)dt/n;
  memset(step,0,64);step[1]=(float)(r[2]*d);step[2]=(float)(-r[1]*d);step[4]=-step[1];step[6]=(float)(r[0]*d);step[8]=-step[2];step[9]=-step[6];step[15]=1;
  if(!tork_motion_affine(p,power,step))return -1;
  memcpy(power,p,64);
  for(unsigned i=0;i<3;i++)for(unsigned j=0;j<3;j++)sum[4*i+j]+=power[4*i+j];
  n++;
  if(!finite_n(sum,16))return -1;
 }
 if(n>=20){memset(sum,0,64);sum[0]=sum[5]=sum[10]=sum[15]=1;memset(r,0,12);fallback=1;}
 if(!tork_motion_affine(m,scaled?basis:world,sum))return -1;
 /* Original inline repair normalizes all three rows and replaces rows 2,0. */
 if(!tork_motion_basis_repair(m,0,0,0))return -1;
 if(scaled){if(!tork_motion_affine(w,scale,m))return -1;}else memcpy(w,m,64);
 memcpy(w+12,world+12,12);
 memcpy(world,w,64);if(scaled)memcpy(basis,m,64);memcpy(rate,r,12);if(terms)*terms=n-1;
 return fallback?2:1;
}
int tork_angular_rate_step(float rate[3],const float drive[3],float damping,float dt,float divisor,float world[16],float basis[16],const float scale[16],int scaled,unsigned *terms){
 if(!finite_n(rate,3)||!finite_n(world,16)||(scaled&&(!finite_n(basis,16)||!finite_n(scale,16)||world==basis)))return -1;
 float r[3],w[16],b[16];memcpy(r,rate,12);memcpy(w,world,64);if(scaled)memcpy(b,basis,64);
 if(!tork_motion_rate_step(r,drive,damping,dt,divisor,w,b,scale,scaled))return -1;
 unsigned n;int rc=tork_angular_step(r,dt,w,b,scale,scaled,&n);if(rc<0)return -1;
 memcpy(rate,r,12);memcpy(world,w,64);if(scaled)memcpy(basis,b,64);if(terms)*terms=n;return rc;
}
int tork_angular_project_collider(const TorkResourceSet*s,const TorkSceneCollider*in,const float w[16],TorkSceneCollider*out,void*buf,size_t cap){
 if(!s||!in||!out||!buf||!finite_n(w,16))return 0;
 TorkCollisionTree t;size_t n;if(!tork_set_read(s,in->collision,buf,cap,&n)||!tork_tree_open(buf,n,&t))return 0;
 TorkSceneCollider c=*in;memcpy(c.placement.m,w,64);tork_tree_world_bounds(&c.placement,t.lo,t.hi,c.lo,c.hi);if(!finite_n(c.lo,3)||!finite_n(c.hi,3))return 0;*out=c;return 1;
}
