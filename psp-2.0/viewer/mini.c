#include <stdio.h>
#include <string.h>
#include <stdint.h>
typedef uint32_t aliasword __attribute__((__may_alias__));
extern int sceIoOpen(const char*,int,int),sceIoClose(int),sceIoRead(int,void*,unsigned),sceIoLseek32(int,int,int);
/* Two independent archive streams: character assets and scene audio. */
static FILE files[12]={{-1},{-1},{-1},{-1},{-1},{-1},{-1},{-1},{-1},{-1},{-1},{-1}};
FILE *fopen(const char*p,const char*m){(void)m;for(unsigned i=0;i<2;i++)if(files[i].fd<0){int fd=sceIoOpen(p,1,0);if(fd<0)return 0;files[i].fd=fd;return &files[i];}return 0;}
int fclose(FILE*f){if(!f||f->fd<0)return -1;int r=sceIoClose(f->fd);f->fd=-1;return r;}
int fseek(FILE*f,long x,int w){return sceIoLseek32(f->fd,x,w)<0?-1:0;}
long ftell(FILE*f){return sceIoLseek32(f->fd,0,1);}
size_t fread(void*p,size_t a,size_t n,FILE*f){if(!a||n>0x7fffffffu/a)return 0;int r=sceIoRead(f->fd,p,a*n);return r<0?0:(size_t)r/a;}
void *memcpy(void*d,const void*s,size_t n){unsigned char*p=d;const unsigned char*q=s;if((((uintptr_t)p^(uintptr_t)q)&3)==0){while(n&&((uintptr_t)p&3)){*p++=*q++;n--;}while(n>=16){aliasword *a=(aliasword*)p;const aliasword*b=(const aliasword*)q;a[0]=b[0];a[1]=b[1];a[2]=b[2];a[3]=b[3];p+=16;q+=16;n-=16;}while(n>=4){*(aliasword*)p=*(const aliasword*)q;p+=4;q+=4;n-=4;}}while(n--)*p++=*q++;return d;}
void *memset(void*d,int v,size_t n){unsigned char*p=d;uint32_t w=(uint8_t)v;w|=w<<8;w|=w<<16;while(n&&((uintptr_t)p&3)){*p++=v;n--;}while(n>=16){aliasword*a=(aliasword*)p;a[0]=w;a[1]=w;a[2]=w;a[3]=w;p+=16;n-=16;}while(n>=4){*(aliasword*)p=w;p+=4;n-=4;}while(n--)*p++=v;return d;}
int memcmp(const void*a,const void*b,size_t n){const unsigned char*p=a,*q=b;while(n--){int d=*p++-*q++;if(d)return d;}return 0;}
void *memchr(const void*a,int v,size_t n){const unsigned char*p=a;while(n--){if(*p==(unsigned char)v)return (void*)p;p++;}return 0;}
