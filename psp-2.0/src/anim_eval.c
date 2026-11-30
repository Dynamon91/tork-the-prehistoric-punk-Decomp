#include "anim_eval.h"
#include <math.h>
#include <string.h>
static unsigned u16(const uint8_t *p){return p[0]|(unsigned)p[1]<<8;}
static uint32_t u32(const uint8_t *p){return (uint32_t)p[0]|(uint32_t)p[1]<<8|(uint32_t)p[2]<<16|(uint32_t)p[3]<<24;}
static float f32(const uint8_t *p){uint32_t x=u32(p);float f;memcpy(&f,&x,4);return f;}
static unsigned sz(unsigned fmt){static const unsigned stride[]={0,4,12,16,4,12,16,8,16,8,8};return fmt<=10?stride[fmt]:0;}
TorkEvalResult tork_eval_prepare(TorkEvalChannel *e,const TorkChannel *ch){
 if(!e)return TORK_EVAL_INVALID;
 memset(e,0,sizeof *e);TorkSampleIter it;TorkSample s;
 if(!tork_sample_begin(&it,ch))return TORK_EVAL_INVALID;
 TorkEvalChannel v={*ch,0,0,0,sz(ch->format)};int r,irreg=0;
 while((r=tork_sample_next(&it,&s))==1){if(!v.count)v.first=s.frame;else if(s.frame<=v.last)irreg=1;v.last=s.frame;v.count++;}
 if(r<0)return TORK_EVAL_INVALID;
 if(!v.count)return TORK_EVAL_EMPTY;
 if(irreg)return TORK_EVAL_IRREGULAR;
 *e=v;return TORK_EVAL_OK;
}
static int fixed_sample(const TorkEvalChannel *e,unsigned i,TorkSample *s){
 if(i>=e->count||!e->stride)return 0;
 TorkSampleIter it={e->channel,(size_t)i*e->stride,i};return tork_sample_next(&it,s)==1;
}
static unsigned fixed_tick(const TorkEvalChannel *e,unsigned i){const uint8_t *p=e->channel.bytes+(size_t)i*e->stride;return e->channel.format==9?u32(p)>>21:(e->channel.format==7||e->channel.format==8?u16(p):i);}
static int read_extra(const TorkSample *s,unsigned off,double *v){if(off+4>s->extra_size||!s->extra)return 0;*v=f32(s->extra+off);return isfinite(*v);}
static TorkEvalResult scalar(const TorkEvalChannel *e,float tick,TorkSample *o){
 TorkSampleIter it;TorkSample left,right,prev,next;int hp=0;
 if(!tork_sample_begin(&it,&e->channel)||tork_sample_next(&it,&left)!=1)return TORK_EVAL_INVALID;
 if(tick<=left.frame){*o=left;return TORK_EVAL_OK;}
 while(tork_sample_next(&it,&right)==1){
   if(tick==right.frame){*o=right;return TORK_EVAL_OK;}
   if(tick<right.frame){
     double d=(double)right.v[0]-left.v[0],span=(double)right.frame-left.frame,u=(tick-left.frame)/span;
     unsigned a=(left.flags>>4)&3,b=right.flags>>6;double m0=0,m1=0;
     *o=left;o->extra=NULL;o->extra_size=0;o->flags=0;
     if(a==2&&b==2){o->v[0]=(float)(left.v[0]+u*d);return TORK_EVAL_OK;}
     if(a==0){if(!read_extra(&left,(left.flags>>6)==0?4:0,&m0))return TORK_EVAL_TANGENT;}
     else if(a==2)m0=d/span;
     else if(a==3){if(hp&&((left.flags&3)*4u+7u)==(unsigned)prev.extra_size+7u)m0=((double)right.v[0]-prev.v[0])/(right.frame-prev.frame);else if(hp)return TORK_EVAL_TANGENT;else m0=d/span;}
     if(b==0){if(!read_extra(&right,0,&m1))return TORK_EVAL_TANGENT;}
     else if(b==2)m1=-d/span;
     else if(b==3){int r=tork_sample_next(&it,&next);if(r<0)return TORK_EVAL_INVALID;m1=r==1?((double)next.v[0]-left.v[0])/(next.frame-left.frame):-d/span;}
     /* 0x11cf60: original tangent values enter cubic directly, without duration scaling. */
     double y=(((m0+m1-2*d)*u+(3*d-2*m0-m1))*u+m0)*u+left.v[0];
     o->v[0]=(float)y;return isfinite(o->v[0])?TORK_EVAL_OK:TORK_EVAL_INVALID;
   }
   prev=left;hp=1;left=right;
 }
 *o=left;return TORK_EVAL_OK;
}
TorkEvalResult tork_eval_at(const TorkEvalChannel *e,float tick,TorkSample *o){
 if(!e||!o||!e->count||!isfinite(tick))return TORK_EVAL_INVALID;
 if(!e->stride)return scalar(e,tick,o);
 unsigned f=e->channel.format,i=0,j=0;TorkSample a,b;
 if(tick<=e->first)i=j=0;
 else if(tick>=e->last)i=j=e->count-1;
 else if(f==7||f==8||f==9){unsigned lo=0,hi=e->count-1;while(hi-lo>1){unsigned mid=lo+(hi-lo)/2;if(fixed_tick(e,mid)<tick)lo=mid;else hi=mid;}i=lo;j=hi;}
 else{i=(unsigned)tick;j=i+1;}
 if(!fixed_sample(e,i,&a)||!fixed_sample(e,j,&b))return TORK_EVAL_INVALID;
 if(i==j){*o=a;return TORK_EVAL_OK;}
 double t=((double)tick-a.frame)/(b.frame-a.frame);*o=a;o->extra=NULL;o->extra_size=0;o->flags=0;
 if(a.components==4){double dot=0,norm=0,v[4];for(unsigned k=0;k<4;k++)dot+=(double)a.v[k]*b.v[k];double sign=dot<0?-1:1;for(unsigned k=0;k<4;k++){v[k]=(1-t)*sign*a.v[k]+t*b.v[k];norm+=v[k]*v[k];}if(!(norm>0)||!isfinite(norm))return TORK_EVAL_INVALID;norm=sqrt(norm);for(unsigned k=0;k<4;k++)o->v[k]=(float)(v[k]/norm);}
 else for(unsigned k=0;k<a.components;k++)o->v[k]=(float)((double)a.v[k]+t*((double)b.v[k]-a.v[k]));
 return TORK_EVAL_OK;
}
