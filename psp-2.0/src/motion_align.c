#include "motion_align.h"
#include "motion_basis.h"
#include <math.h>
#include <string.h>
static int finite_n(const float*p,int n){if(!p)return 0;for(int i=0;i<n;i++)if(!isfinite(p[i]))return 0;return 1;}
static float len2(const float*v){float x=v[0]*v[0],y=v[1]*v[1],z=v[2]*v[2];return (x+y)+z;}
static float maxabs(const float*v){return fmaxf(fabsf(v[0]),fmaxf(fabsf(v[1]),fabsf(v[2])));}
static int normalize(float*v){float l=len2(v);if(!(l>0)||!isfinite(l))return 0;long double k=sqrtl(1.L/l);for(int i=0;i<3;i++)v[i]=(float)(v[i]*k);return finite_n(v,3);}
static void cross(float*out,const float*a,const float*b){float p[3];for(int i=0;i<3;i++){int j=(i+1)%3,k=(i+2)%3;p[i]=(float)((long double)a[j]*b[k]-(long double)a[k]*b[j]);}memcpy(out,p,12);}
/* e5120 operates on one in-place basis. Its first cross product is row2 x -direction. */
static int rebuild(float m[16],const float dir[3],const TorkMotionCore*c){
 float neg[3]={-dir[0],-dir[1],-dir[2]},q[3];if(!normalize(neg))return 0;
 cross(q,m+8,neg);
 if(maxabs(q)<=1e-6f){/* in-place original copies its own first row */}
 else{memcpy(m+4,neg,12);cross(m,m+4,m+8);}
 float axis[3];memcpy(axis,c->words+0x34/4,12);for(int i=0;i<3;i++)axis[i]=-axis[i];
 if(!finite_n(axis,3))return 0;
 if(maxabs(axis)<=1e-6f){axis[0]=-0.f;axis[1]=-0.f;axis[2]=-1.f;}
 if(maxabs(axis)<=1e-9f||!normalize(axis))return 0;
 long double d=(long double)axis[1]*m[0+1]+(long double)axis[2]*m[2]+(long double)axis[0]*m[0];
 for(int i=0;i<3;i++)m[i]=(float)((long double)m[i]-axis[i]*d);
 cross(m+8,m,m+4);if(!normalize(m+8))return 0;cross(m,m+4,m+8);return finite_n(m,16);
}
int tork_motion_align_velocity(const TorkMotionCore*c,TorkMotionAux*a,float w[16],float dt){
 if(!c||!finite_n(w,16)||!isfinite(dt))return 0;
 float v[3];memcpy(v,c->words+0x14/4,12);if(!finite_n(v,3))return 0;
 float sq=len2(v);if(!isfinite(sq))return 0;if(sqrtf(sq)<=0.5)return 1;
 int scaled=!!(c->words[0]&0x800);float b[16],s[16],out[16];if(scaled){if(!a)return 0;memcpy(b,a->words+0x48/4,64);memcpy(s,a->words+0x88/4,64);if(!finite_n(b,16)||!finite_n(s,16))return 0;}else memcpy(b,w,64);
 float old[3]={-b[4],-b[5],-b[6]};if(!normalize(v))return 0;
 float dif[3]={v[0]-old[0],v[1]-old[1],v[2]-old[2]};
 if(maxabs(dif)>1e-6f){if(!(dt>0))return 0;float f=(float)expl(logl((long double)(double)0.05)*(long double)0.016666660085320473f/dt);float inv=1.f-f;for(int i=0;i<3;i++){float x=old[i]*inv,y=v[i]*f;v[i]=x+y;}}
 if(!rebuild(b,v,c))return 0;
 if(scaled){if(!tork_motion_affine(out,s,b))return 0;memcpy(out+12,w+12,12);}else memcpy(out,b,64);
 if(!finite_n(out,16))return 0;
 if(scaled)memcpy(a->words+0x48/4,b,64);
 memcpy(w,out,64);return 1;
}
