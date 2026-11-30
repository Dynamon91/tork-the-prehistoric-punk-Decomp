#include "big_reader.h"
#include <limits.h>
#include <string.h>
static uint32_t u32(const unsigned char *p){return (uint32_t)p[0]|(uint32_t)p[1]<<8|(uint32_t)p[2]<<16|(uint32_t)p[3]<<24;}
static int read_at(TorkBig *b,uint32_t pos,void *dst,uint32_t n){
    if(pos>b->size||n>b->size-pos)return 0;
#if LONG_MAX < UINT32_MAX
    if(pos>(uint32_t)LONG_MAX)return 0;
#endif
    return fseek(b->fp,(long)pos,SEEK_SET)==0&&fread(dst,1,n,b->fp)==n;
}
void tork_big_close(TorkBig *b){if(b->fp)fclose(b->fp);memset(b,0,sizeof(*b));}
int tork_big_open(TorkBig *b,const char *path){
    unsigned char h[128];long size;memset(b,0,sizeof(*b));b->fp=fopen(path,"rb");if(!b->fp)return 0;
    if(fseek(b->fp,0,SEEK_END)||(size=ftell(b->fp))<128||(unsigned long)size>UINT32_MAX)goto fail;
    b->size=(uint32_t)size;if(!read_at(b,0,h,128))goto fail;
    b->capacity=u32(h+4);b->bank=u32(h+12);if(!b->capacity||b->capacity>(b->size-128)/16)goto fail;
    b->base=128+16*b->capacity;if(b->base>=b->size)goto fail;return 1;
fail:tork_big_close(b);return 0;
}
static int row(TorkBig *b,uint32_t i,uint32_t *v){unsigned char r[16];if(!read_at(b,128+16*i,r,16))return -1;for(int j=0;j<4;j++)v[j]=u32(r+4*j);return (v[0]|v[1]|v[2]|v[3])!=0;}
int tork_big_get(TorkBig *b,uint32_t i,TorkResource *r){
    uint32_t v[4],n[4],end=b->size-b->base;int s;if(!b->fp||i>=b->capacity)return 0;s=row(b,i,v);if(s<=0)return s;
    if(i+1<b->capacity){s=row(b,i+1,n);if(s<0)return -1;if(s>0)end=n[0];}
    if(v[0]>=end||end>b->size-b->base)return -1;
    r->offset=b->base+v[0];r->size=end-v[0];r->type=v[1];r->tag=v[2];r->key=v[3];return 1;
}
int tork_big_read(TorkBig *b,const TorkResource *r,uint32_t offset,void *dst,uint32_t size){
    if(!b->fp||r->offset>b->size||r->size>b->size-r->offset||offset>r->size||size>r->size-offset)return 0;
    return read_at(b,r->offset+offset,dst,size);
}
