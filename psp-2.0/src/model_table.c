#include "model_table.h"
#include <math.h>
#include <string.h>
static uint32_t u32(const uint8_t *p){return (uint32_t)p[0]|(uint32_t)p[1]<<8|(uint32_t)p[2]<<16|(uint32_t)p[3]<<24;}
static int get(TorkBig *b,const TorkResource *r,uint32_t p,uint32_t *v){uint8_t h[4];if(!v||!tork_big_read(b,r,p,h,4))return 0;*v=u32(h);return 1;}
int tork_model_open(TorkBig *b,const TorkResource *r,TorkModelTable *m){uint8_t h[3];uint32_t n,p;memset(m,0,sizeof *m);if(r->type!=0x1df4||r->size<11||!get(b,r,4,&n)||n>(r->size-11)/4)return 0;p=8+4*n;if(!tork_big_read(b,r,p,h,3))return 0;unsigned count=h[1]+256u*h[2],variants=count?count:1;if(!h[0]||count>255||n!=h[0]*variants+1||r->size-p-3!=8*count)return 0;m->slots=h[0];m->range_count=count;m->variants=variants;m->refs=n;m->range_offset=p+3;return 1;}
int tork_model_mesh(TorkBig *b,const TorkResource *r,const TorkModelTable *m,unsigned v,unsigned s,uint32_t *out){return v<m->variants&&s<m->slots&&get(b,r,8+4*(v*m->slots+s),out);}
int tork_model_aux(TorkBig *b,const TorkResource *r,const TorkModelTable *m,uint32_t *out){return m->refs&&get(b,r,8+4*(m->refs-1),out);}
int tork_model_range(TorkBig *b,const TorkResource *r,const TorkModelTable *m,unsigned i,uint32_t out[2]){uint8_t h[8];if(!out||i>=m->range_count||!tork_big_read(b,r,m->range_offset+8*i,h,8))return 0;out[0]=u32(h);out[1]=u32(h+4);float a,c;memcpy(&a,out,4);memcpy(&c,out+4,4);return isfinite(a)&&isfinite(c);}
