#ifndef TORK_RIG_H
#define TORK_RIG_H
#include <stddef.h>
#include <stdint.h>
/* Views borrow the original record. No global allocation, no copied game data. */
typedef struct { const uint8_t *data; size_t size, bones, names; unsigned count; } TorkRig;
typedef struct { uint32_t key; uint8_t parent, flags[3]; float translation[3], q[3][4], bind[16], inverse[16]; const uint8_t *name; unsigned name_size; } TorkJoint;
int tork_rig_open(TorkRig *,const void *,size_t);
int tork_rig_joint(const TorkRig *,unsigned,TorkJoint *);
/* 255 means not found: original XBE 0x9ac10. */
unsigned tork_rig_find(const TorkRig *,uint32_t key);
void tork_mat_mul(float out[16],const float a[16],const float b[16]);
/* Row-vector order, pose is local to parent; caller owns count*16 float arrays. */
int tork_rig_local_bind(const TorkRig *,float *local,size_t matrix_count);
int tork_rig_pose(const TorkRig *,const float *local,float *world,float *skin,size_t matrix_count);
typedef struct { const uint8_t *data; size_t size, start; uint8_t kind,groups; uint16_t time_raw; uint32_t auxiliary; } TorkClip;
typedef struct {uint32_t key;uint8_t kind,count;size_t channels,next;} TorkTrack;
typedef struct {uint32_t key;uint16_t format,size;const uint8_t *bytes;} TorkChannel;
int tork_clip_open(TorkClip *,const void *,size_t);
int tork_clip_track(const TorkClip *,size_t cursor,TorkTrack *);
int tork_clip_channel(const TorkClip *,const TorkTrack *,unsigned,TorkChannel *);
#endif
