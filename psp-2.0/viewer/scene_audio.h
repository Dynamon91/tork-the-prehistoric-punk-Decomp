/* Opt-in source audio during traversal; no inferred level/event assignments. */
#include "audio_stream.h"
#include "audio_catalog.h"
#include "scene_audio_choice.h"
extern int sceAudioChReserve(int,int,int),sceAudioChRelease(int),sceAudioOutput(int,int,void*),sceAudioGetChannelRestLen(int);
extern void sceKernelDcacheWritebackAll(void);
#define SA_FRAMES 4096
static unsigned scene_audio_selection,sa_scene,sa_variant,sa_selected,sa_local;
static TorkBig sa_big;
static TorkAudio sa_stream;
static int16_t sa_pcm[SA_FRAMES*2] __attribute__((aligned(64)));
static int sa_channel=-1,sa_eof;
static unsigned sa_sent,sa_errors,sa_hash;
static void scene_audio_stop(void){if(sa_channel>=0){sceAudioChRelease(sa_channel);sa_channel=-1;}tork_big_close(&sa_big);}
static void scene_audio_reset(void){scene_audio_stop();sa_sent=sa_errors=0;sa_hash=2166136261u;sa_eof=0;}
static void scene_audio_start(unsigned manual){scene_audio_reset();unsigned i=scene_audio_selection;sa_local=!manual&&sa_choice_get(sa_scene,sa_variant,&i);sa_selected=i;if(i>=AUDIO_COUNT||!tork_big_open(&sa_big,audio_archives[audio_entries[i].bank])||!tork_audio_open(&sa_stream,&sa_big,audio_entries[i].id)){sa_errors++;scene_audio_stop();return;}sa_channel=sceAudioChReserve(-1,SA_FRAMES,0);if(sa_channel<0){sa_errors++;scene_audio_stop();}}
static void scene_audio_pump(void){if(sa_channel<0)return;int rest=sceAudioGetChannelRestLen(sa_channel);if(rest<0){sa_errors++;scene_audio_stop();return;}if(rest)return;if(sa_eof){scene_audio_stop();return;}unsigned total=0;memset(sa_pcm,0,sizeof sa_pcm);for(unsigned i=0;i<SA_FRAMES;i+=TORK_AUDIO_FRAMES){int n=tork_audio_fill(&sa_stream,sa_pcm+i*2,TORK_AUDIO_FRAMES);if(n<0){sa_errors++;scene_audio_stop();return;}total+=(unsigned)n;if(n<TORK_AUDIO_FRAMES){sa_eof=1;break;}}if(!total){scene_audio_stop();return;}sceKernelDcacheWritebackAll();if(sceAudioOutput(sa_channel,0x5000,sa_pcm)<0){sa_errors++;scene_audio_stop();return;}for(unsigned i=0;i<total*2;i++){sa_hash^=(uint16_t)sa_pcm[i];sa_hash*=16777619u;}sa_sent+=total;}

static void scene_audio_choose(unsigned scene){scene_audio_reset();sa_scene=scene;sa_variant=0;sa_selected=scene_audio_selection;sa_local=sa_choice_get(scene,0,&sa_selected);}
static void scene_audio_next(void){unsigned n=sa_choice_count(sa_scene);if(!n)return;unsigned running=sa_channel>=0;scene_audio_reset();sa_variant=(sa_variant+1)%n;sa_local=sa_choice_get(sa_scene,sa_variant,&sa_selected);if(running)scene_audio_start(0);}
static void scene_audio_hud(void){text(8,259,"Sq jump  O clip  L+O audio  R+O next",MUTED);label(318,247,"Track",sa_variant+1);label(398,247,"of",sa_choice_count(sa_scene));text(320,259,sa_channel>=0?"AUDIO ON":sa_local?"LOCAL READY":"MANUAL",ACCENT);}
