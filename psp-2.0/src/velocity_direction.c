#include "velocity_direction.h"
#include <math.h>
#include <string.h>
static int finite_n(const float*v,int n){if(!v)return 0;for(int i=0;i<n;i++)if(!isfinite(v[i]))return 0;return 1;}
static float maxabs(const float*v){return fmaxf(fabsf(v[0]),fmaxf(fabsf(v[1]),fabsf(v[2])));}
static float len2(const float*v){float x=v[0]*v[0],y=v[1]*v[1],z=v[2]*v[2];return (x+y)+z;}
static long double dot(const float*a,const float*b){return (long double)a[1]*b[1]+(long double)a[2]*b[2]+(long double)a[0]*b[0];}
/* 6e9e0: half-angle quaternion -> row-major 3x3. Stores follow x87 rounding boundaries. */
static void rotation25(float m[9],const float a[3]){
 const long double s=sinl(12.5L),c=cosl(12.5L);
 float x=(float)(s*a[0]),y=(float)(s*a[1]);long double z=s*a[2],tx=2.L*x;
 float ty=2.f*y,tz=(float)(2.L*z),wx=(float)(tx*c),wy=(float)((long double)ty*c),wz=(float)((long double)tz*c);
 float xx=(float)(tx*x),xy=(float)((long double)ty*x),xz=(float)((long double)tz*x),yy=(float)((long double)ty*y),yz=(float)((long double)tz*y);long double zz=(long double)tz*z;
 m[0]=(float)(1.L-((long double)yy+zz));m[1]=(float)((long double)xy+wz);m[2]=(float)((long double)xz-wy);
 m[3]=(float)((long double)xy-wz);m[4]=(float)(1.L-(zz+xx));m[5]=(float)((long double)yz+wx);
 m[6]=(float)((long double)xz+wy);m[7]=(float)((long double)yz-wx);m[8]=(float)(1.L-((long double)yy+xx));
}
int tork_velocity_direction(TorkMotionCore*c,const TorkMotionAux*a,const float w[16],const float n[3]){
 if(!c||!finite_n(w,16)||!finite_n(n,3))return 0;
 float v[3],row[3];memcpy(v,c->words+0x14/4,12);if(!finite_n(v,3))return 0;
 if(c->words[0]&0x800){if(!a)return 0;memcpy(row,a->words+0x58/4,12);}else memcpy(row,w+4,12);
 if(!finite_n(row,3))return 0;
 /* 239e0 projected vector, with the proven initialized axis (0,0,1). */
 const float axis[3]={0,0,1};long double along=dot(v,axis);float p[3];for(int i=0;i<3;i++)p[i]=(float)((long double)v[i]-(long double)axis[i]*along);
 float rest[3]={v[0]-p[0],v[1]-p[1],v[2]-p[2]};
 float cross[3]={(float)((long double)p[2]*n[1]-(long double)p[1]*n[2]),(float)((long double)p[0]*n[2]-(long double)p[2]*n[0]),(float)((long double)p[1]*n[0]-(long double)p[0]*n[1])};
 if(!finite_n(cross,3))return 0;
 if(maxabs(cross)<=1e-6f)return 1;
 float l=len2(cross);if(!(l>0)||!isfinite(l))return 0;
 long double inv=sqrtl(1.L/l);for(int i=0;i<3;i++)cross[i]=(float)(cross[i]*inv);
 float neg[3]={-row[0],-row[1],-row[2]};if(dot(p,neg)>=0.9)return 1;
 float m[9];rotation25(m,cross);float rotated[3];for(int i=0;i<3;i++)rotated[i]=(float)((long double)m[3+i]*n[1]+(long double)m[6+i]*n[2]+(long double)m[i]*n[0]);
 float sq=len2(p);if(!isfinite(sq))return 0;float mag=sqrtf(sq);for(int i=0;i<3;i++){float f=mag*rotated[i];v[i]=(float)((long double)rest[i]+f);}
 if(!finite_n(v,3))return 0;
 memcpy(c->words+0x14/4,v,12);return 1;
}
static int handler(TorkMotionCore*c,TorkMotionAux*a,float w[16],const float n[3],void*u){(void)u;return tork_velocity_direction(c,a,w,n);}
int tork_velocity_stage_original(TorkMotionCore*c,TorkMotionAux*a,float w[16],const TorkLinearContext*ctx,float dt){return tork_velocity_stage(c,a,w,ctx,dt,handler,0);}
