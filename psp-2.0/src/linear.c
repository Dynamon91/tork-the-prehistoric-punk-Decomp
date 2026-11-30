#include "linear.h"
#include <math.h>
#include <string.h>
static float get(const uint32_t *w,unsigned o){float f;memcpy(&f,w+o/4,4);return f;}
static void read3(float v[3],const uint32_t *w,unsigned o){memcpy(v,w+o/4,12);}
static int finite_n(const float*v,unsigned n){if(!v)return 0;for(unsigned i=0;i<n;i++)if(!isfinite(v[i]))return 0;return 1;}
static int basis(const TorkMotionCore*c,const TorkMotionAux*a,const float*w,float m[16]){if(!c||((c->words[0]&1)&&!a))return 0;if(c->words[0]&0x800){if(!a)return 0;memcpy(m,a->words+0x48/4,64);}else{if(!w)return 0;memcpy(m,w,64);}return finite_n(m,16);}
static void local(float v[3],const float*m,int velocity){float p[3];for(int i=0;i<3;i++){const float*r=m+i*4;long double x=(long double)r[0]*v[0],y=(long double)r[1]*v[1],z=(long double)r[2]*v[2];p[i]=(float)(velocity&&i?(x+z)+y:(z+y)+x);}memcpy(v,p,12);}
static void global(float v[3],const float*m,int velocity){float p[3];for(int i=0;i<3;i++){long double x=(long double)m[i]*v[0],y=(long double)m[4+i]*v[1],z=(long double)m[8+i]*v[2];p[i]=(float)(velocity&&i?(z+x)+y:(z+y)+x);}memcpy(v,p,12);}
static long double coeff(long double v,long double fallback){return v>0&&v<99999.0L?v:fallback;}
int tork_linear_step(TorkMotionCore*c,const TorkMotionAux*a,const float w[16],const TorkLinearContext*ctx,float dt){float m[16],v[3],f[3],d[3]={0};if(!basis(c,a,w,m)||!isfinite(dt)||(ctx&&(!finite_n(ctx->force,3)||!finite_n(ctx->direction,3)||!isfinite(ctx->damping))))return 0;uint32_t flags=c->words[0];int aux=!!(flags&1),external=ctx&&!(flags&0x20000000u);float mass=aux?get(a->words,0x44):1;if(!isfinite(mass)||mass<=0)return 0;read3(v,c->words,0x14);for(int i=0;i<3;i++){float g=get(c->words,0x34+4*i)*mass;long double sum=(long double)g+get(c->words,0x40+4*i);if(i==2)sum=(float)sum;f[i]=(float)(sum+get(c->words,0x4c+4*i));if(external)f[i]+=ctx->force[i];}if(!finite_n(v,3)||!finite_n(f,3))return 0;local(v,m,1);local(f,m,0);
 if(flags&0x01000000){long double k=get(c->words,0x2c);if(external)k+=ctx->damping;float t=(float)coeff(k,0);d[0]=d[1]=d[2]=t;}
 if(flags&0x02000000){if(aux)for(int i=0;i<3;i++)d[i]+=get(a->words,0xf0+4*i);}if(aux&&(flags&0x01000000)){float k=(float)coeff(get(a->words,0xe0),1);for(int i=0;i<3;i++)d[i]*=k;}
 if(flags&0x04000000){long double k=coeff(get(c->words,0x30),0);for(int i=0;i<3;i++)d[i]=(float)(d[i]+k);}
 if(aux&&(flags&0x08000000)){float p[3];read3(p,a->words,0x158);if(external)for(int i=0;i<3;i++)p[i]+=ctx->direction[i];float sq0=p[0]*p[0],sq1=p[1]*p[1],sq2=p[2]*p[2];float len=sqrtf((sq0+sq1)+sq2);if(!isfinite(len))return 0;if(len>=0.0001f){long double dot[3]={(long double)p[1]*v[1]+(long double)p[2]*v[2],(long double)p[0]*v[0]+(long double)p[2]*v[2],(long double)p[0]*v[0]+(long double)p[1]*v[1]};float inv=1.0f/len;for(int i=0;i<3;i++){float a1=(float)(dot[i]*p[i]);a1*=inv;f[i]-=a1;float a2=p[i]*p[i];a2*=inv;d[i]+=a2;}}}
 float inv=1.0f/mass,dtmass=dt/mass;for(int i=0;i<3;i++){float decay_d=d[i]*inv;if(i<2)d[i]*=get(c->words,0x5c);if(!isfinite(d[i])||!isfinite(f[i]))return 0;long double r;if(fabsf(d[i])<0.0001f)r=(long double)f[i]*dtmass+v[i];else {long double target=(long double)f[i]/d[i];r=target-(target-v[i])*expl(-(long double)decay_d*dt);}v[i]=(float)r;}
 global(v,m,1);if(!finite_n(v,3))return 0;memcpy(c->words+0x14/4,v,12);return 1;}
int tork_linear_limit(TorkMotionCore*c,const TorkMotionAux*a,const float w[16]){
 float m[16],v[3],l[3],out[3];if(!basis(c,a,w,m))return 0;
 read3(v,c->words,0x14);read3(l,c->words,0x20);
 if(!finite_n(v,3)||!finite_n(l,3)||l[0]<0||l[1]<0||l[2]<0)return 0;
 long double u[3];for(int i=0;i<3;i++){const float*r=m+i*4;u[i]=((long double)r[2]*v[2]+(long double)r[1]*v[1])+(long double)r[0]*v[0];if(i<2)u[i]=(float)u[i];if(u[i]<=-l[i])u[i]=-l[i];if(u[i]>=l[i])u[i]=l[i];}
 for(int i=0;i<3;i++)out[i]=(float)((u[2]*m[8+i]+u[1]*m[4+i])+u[0]*m[i]);
 if(!finite_n(out,3))return 0;
 memcpy(c->words+0x14/4,out,12);return 1;
}
int tork_linear_midpoint(const TorkMotionCore*c,const float other[3],float out[3]){float v[3];if(!c||!out||!finite_n(other,3))return 0;read3(v,c->words,0x14);if(!finite_n(v,3))return 0;for(int i=0;i<3;i++)v[i]=(float)(((long double)v[i]+other[i])*0.5L);if(!finite_n(v,3))return 0;memcpy(out,v,12);return 1;}
/* f8300 prefix: third product is rounded before addition, unlike x/y.
 * Remaining original callbacks and flag changes are deliberately not committed. */
int tork_linear_position_prefix(const TorkMotionCore*c,const float v[3],float dt,int skip,float w[16],int*callback){
 if(!c||!callback||!finite_n(v,3)||!finite_n(w,16)||!isfinite(dt))return 0;
 float p[3];memcpy(p,w+12,12);
 if(!skip){for(int i=0;i<3;i++){long double delta=(long double)v[i]*dt;if(i==2)delta=(float)delta;p[i]=(float)(delta+p[i]);}}
 if(!finite_n(p,3))return 0;
 memcpy(w+12,p,12);*callback=!skip&&!!(c->words[0]&0x400u);return 1;
}
/* Diagnostic composition only: caller chooses midpoint input and skip policy.
 * No side effects on a failure, and no original contact callbacks are executed. */
int tork_linear_candidate(TorkMotionCore*c,const TorkMotionAux*a,float w[16],const TorkLinearContext*ctx,float dt,const float other[3],int skip,int*callback){
 if(!c||!callback||!finite_n(w,16)||!finite_n(other,3))return 0;
 TorkMotionCore tmp=*c;float m[16],v[3];memcpy(m,w,64);int cb;
 if(!tork_linear_step(&tmp,a,m,ctx,dt)||!tork_linear_limit(&tmp,a,m)||!tork_linear_midpoint(&tmp,other,v)||!tork_linear_position_prefix(&tmp,v,dt,skip,m,&cb))return 0;
 *c=tmp;memcpy(w,m,64);*callback=cb;return 1;
}
