#include "audio_stream.h"
#include <stdio.h>
#include <stdlib.h>
#include <assert.h>
int main(int argc,char **argv){assert(argc==4);TorkBig b;TorkAudio a;int16_t pcm[2048];unsigned id=strtoul(argv[2],0,10),n=strtoul(argv[3],0,10),hash=2166136261u;assert(tork_big_open(&b,argv[1]));assert(tork_audio_open(&a,&b,id));while(n){unsigned len=n>1024?1024:n;assert(tork_audio_fill(&a,pcm,len)==(int)len);for(unsigned i=0;i<len*2;i++){hash^=(uint16_t)pcm[i];hash*=16777619u;}n-=len;}printf("%u\n",hash);tork_big_close(&b);}
