#include "checkpoint.h"
#include <assert.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>
static uint32_t rng=0x39c0ffeeu;
static uint32_t next_u32(void){rng=rng*1664525u+1013904223u;return rng;}
static float next_float(void){return ((int32_t)(next_u32()%360000u)-180000)/10000.0f;}
static TorkCheckpoint sample(unsigned i){TorkCheckpoint c;c.generation=i+1;c.scene_index=i%35;c.scene_root=0x800001u+(i%51);c.form=i%4;c.position[0]=next_float();c.position[1]=next_float();c.position[2]=next_float();c.camera_angle=next_float();c.face_angle=next_float();return c;}
static void round_trip(void){uint8_t b[TORK_CHECKPOINT_BYTES];TorkCheckpoint in,out;for(unsigned i=0;i<10000;i++){in=sample(i);assert(tork_checkpoint_encode(&in,b));memset(&out,0,sizeof out);assert(tork_checkpoint_decode(b,sizeof b,&out));assert(memcmp(&in,&out,sizeof in)==0);}}
static void corruption_and_truncation(void){uint8_t b[TORK_CHECKPOINT_BYTES],d[TORK_CHECKPOINT_BYTES];TorkCheckpoint in,out;unsigned corruptions=0,truncations=0;
 for(unsigned i=0;i<20000;i++){in=sample(i+10000);assert(tork_checkpoint_encode(&in,b));for(unsigned j=0;j<TORK_CHECKPOINT_BYTES;j++){memcpy(d,b,sizeof d);d[j]^=(uint8_t)(1u<<(j&7u));assert(!tork_checkpoint_decode(d,sizeof d,&out));corruptions++;}}
 assert(corruptions==960000u);
 for(unsigned i=0;i<10000;i++){in=sample(i+40000);assert(tork_checkpoint_encode(&in,b));for(size_t n=0;n<TORK_CHECKPOINT_BYTES;n++){assert(!tork_checkpoint_decode(b,n,&out));truncations++;}}
 assert(truncations==480000u);printf("round_trip=10000 corruption=%u truncation=%u\n",corruptions,truncations);
}
static void recovery_selection(void){uint8_t a[TORK_CHECKPOINT_BYTES],b[TORK_CHECKPOINT_BYTES],bad[TORK_CHECKPOINT_BYTES];TorkCheckpoint old={10,4,0x800005,0,{1,2,3},.25f,.5f},newest={11,4,0x800005,2,{4,5,6},.75f,1.0f},got;unsigned slot;uint32_t gen;
 assert(tork_checkpoint_encode(&old,a)&&tork_checkpoint_encode(&newest,b));assert(tork_checkpoint_select(a,sizeof a,b,sizeof b,4,0x800005,&got,&slot));assert(slot==1&&got.generation==11&&got.form==2);
 assert(tork_checkpoint_target_slot(a,sizeof a,b,sizeof b,&gen)==0&&gen==12);memcpy(bad,b,sizeof bad);bad[31]^=0x20;
 assert(tork_checkpoint_select(a,sizeof a,bad,sizeof bad,4,0x800005,&got,&slot));assert(slot==0&&got.generation==10&&got.form==0);
 assert(tork_checkpoint_target_slot(a,sizeof a,bad,sizeof bad,&gen)==1&&gen==11);
 assert(!tork_checkpoint_select(a,sizeof a,b,sizeof b,4,0xdeadbeef,&got,&slot));assert(!tork_checkpoint_select(a,12,bad,19,4,0x800005,&got,&slot));
}
static void validation_and_wrap(void){uint8_t b[TORK_CHECKPOINT_BYTES];TorkCheckpoint c={1,0,0,0,{0,0,0},0,0};c.form=4;assert(!tork_checkpoint_encode(&c,b));c.form=0;c.position[0]=NAN;assert(!tork_checkpoint_encode(&c,b));c.position[0]=INFINITY;assert(!tork_checkpoint_encode(&c,b));c.position[0]=0;c.generation=0;assert(!tork_checkpoint_encode(&c,b));assert(tork_checkpoint_is_newer(1u,0xffffffffu));assert(!tork_checkpoint_is_newer(0xffffffffu,1u));assert(!tork_checkpoint_is_newer(9u,9u));}
int main(void){round_trip();corruption_and_truncation();recovery_selection();validation_and_wrap();puts("checkpoint tests: PASS");return 0;}
