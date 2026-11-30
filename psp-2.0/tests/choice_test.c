#include <stdio.h>
#include <assert.h>
#define BASE ""
#include "audio_catalog.h"
#include "scene_audio_choice.h"
int main(void){unsigned count=0,sections=0,distinct=0;unsigned char seen[AUDIO_COUNT]={0};for(unsigned i=0;i<SA_SCENE_COUNT;i++){unsigned n=sa_choice_count(i);sections+=!!n;for(unsigned v=0;v<n;v++){unsigned x=99999;assert(sa_choice_get(i,v,&x)&&x<AUDIO_COUNT);count++;distinct+=!seen[x];seen[x]=1;printf("%u %u %u %s %u\n",i,v,x,audio_archives[audio_entries[x].bank],audio_entries[x].id);}unsigned x=12345;assert(!sa_choice_get(i,n,&x)&&x==12345);}assert(!sa_choice_count(999));unsigned x=12345;assert(!sa_choice_get(999,0,&x)&&x==12345);assert(!sa_choice_get(0,0,0));printf("sections=%u distinct=%u slots=%u total=%zu\n",sections,distinct,count,SA_SCENE_COUNT);assert(sections==24&&distinct==35&&count==36&&SA_SCENE_COUNT==35);}
