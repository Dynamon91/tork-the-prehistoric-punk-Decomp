#include "anim_bank.h"
static uint32_t le(const unsigned char *p){return (uint32_t)p[0]|(uint32_t)p[1]<<8|(uint32_t)p[2]<<16|(uint32_t)p[3]<<24;}
static int refs(TorkBig*b,uint32_t id,uint32_t type,TorkResource*r,uint32_t*n){unsigned char h[8];if(id>>23!=b->bank||tork_big_get(b,id&0x7fffff,r)!=1||r->type!=type||!tork_big_read(b,r,0,h,8))return 0;*n=le(h+4);return *n<=(r->size-8)/4;}
static int at(TorkBig*b,const TorkResource*r,unsigned i,uint32_t*out){unsigned char v[4];if(!tork_big_read(b,r,8+4*i,v,4))return 0;*out=le(v);return 1;}
int tork_bank_open(TorkBig*b,uint32_t id,TorkAnimBank*out){TorkResource r;uint32_t n;if(!out||!refs(b,id,0x462,&r,&n)||n>255)return 0;out->id=id;out->count=n;return 1;}
int tork_bank_state(TorkBig*b,const TorkAnimBank*a,unsigned slot,uint32_t*state,uint32_t*count){TorkResource r;uint32_t n,s,c;if(!a||!state||!count||!refs(b,a->id,0x462,&r,&n)||n!=a->count||slot>=n||!at(b,&r,slot,&s))return -1;if(s==0xffffffffu){*state=s;*count=0;return 0;}if(!refs(b,s,0x474,&r,&c)||c>255)return -1;*state=s;*count=c;return 1;}
int tork_bank_clip(TorkBig*b,uint32_t state,unsigned variant,uint32_t*out){TorkResource r;uint32_t n,id,unused;if(!out||!refs(b,state,0x474,&r,&n)||variant>=n||!at(b,&r,variant,&id)||!refs(b,id,0x5c9,&r,&unused))return 0;*out=id;return 1;}
