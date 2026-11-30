#include "anim_sample.h"
#include <string.h>
#include <math.h>
static uint32_t u32(const uint8_t *p){return (uint32_t)p[0]|(uint32_t)p[1]<<8|(uint32_t)p[2]<<16|(uint32_t)p[3]<<24;}
static unsigned u16(const uint8_t *p){return p[0]|(unsigned)p[1]<<8;}
static float f32(const uint8_t *p){uint32_t u=u32(p);float f;memcpy(&f,&u,4);return f;}
static float signmag(uint32_t v,unsigned bits,double scale){uint32_t sign=1u<<bits;float f=(float)((v&(sign-1))*scale);return v&sign?-f:f;}
int tork_quat_unpack(unsigned format,const uint8_t d[8],float q[4],unsigned *tick){
 if(!d||!q)return 0;
 uint32_t a=u32(d),b=u32(d+4),raw[3];unsigned omitted,bits;double scale;
 if(format==9){omitted=(a>>19)&3;raw[0]=(a>>2)&0x1ffff;raw[1]=((a&3)<<15)|(b>>17);raw[2]=b&0x1ffff;bits=16;scale=(double)0x1.6a0b50p-17f;if(tick)*tick=a>>21;}
 else if(format==10){omitted=(a>>28)&3;raw[0]=(a>>8)&0xfffff;raw[1]=((a&255)<<12)|(b>>20);raw[2]=b&0xfffff;bits=19;scale=1.0/(sqrt(2.0)*524287.0);if(tick)*tick=0;}
 else return 0;
 double sum=0;unsigned j=0;for(unsigned i=0;i<4;i++)if(i!=omitted){q[i]=signmag(raw[j++],bits,scale);sum+=(double)q[i]*q[i];}
 if(sum>1.0)return 0;
 q[omitted]=(float)sqrt(1.0-sum);return 1;
}
int tork_sample_begin(TorkSampleIter *it,const TorkChannel *ch){
 if(!it||!ch||ch->format>10||(!ch->bytes&&ch->size))return 0;
 static const unsigned stride[]={0,4,12,16,4,12,16,8,16,8,8};unsigned s=stride[ch->format];
 if(s&&ch->size%s)return 0;
 if(ch->format>=4&&ch->format<=6&&ch->size!=s)return 0;
 *it=(TorkSampleIter){*ch,0,0};return 1;
}
int tork_sample_next(TorkSampleIter *it,TorkSample *o){
 if(!it||!o||it->cursor>it->channel.size)return -1;
 if(it->cursor==it->channel.size)return 0;
 const uint8_t *p=it->channel.bytes+it->cursor;size_t left=it->channel.size-it->cursor,n=0,off=0;unsigned fmt=it->channel.format;
 memset(o,0,sizeof *o);o->frame=it->ordinal;
 switch(fmt){
 case 0: if(left<7)return -1;o->flags=p[0];o->extra_size=p[0]&12;n=7+o->extra_size;off=3;o->frame=u16(p+1);o->components=1;break;
 case 1:case 4:n=4;o->components=1;break;
 case 2:case 5:n=12;o->components=3;break;
 case 3:case 6:n=16;o->components=4;break;
 case 7:n=8;off=4;o->components=1;break;
 case 8:n=16;off=4;o->components=3;break;
 case 9:case 10:n=8;o->components=4;break;
 default:return -1;}
 if(left<n)return -1;
 if(fmt==7||fmt==8){o->frame=u16(p);o->extra=p+2;o->extra_size=2;}
 if(fmt==0&&o->extra_size)o->extra=p+7;
 if(fmt==9||fmt==10){unsigned frame;if(!tork_quat_unpack(fmt,p,o->v,&frame))return -1;if(fmt==9)o->frame=frame;}
 else for(unsigned j=0;j<o->components;j++){o->v[j]=f32(p+off+j*4);if(!isfinite(o->v[j]))return -1;}
 it->cursor+=n;it->ordinal++;return 1;
}
