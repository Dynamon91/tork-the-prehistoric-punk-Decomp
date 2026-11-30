#ifndef TORK_SCENE_CHECKPOINT_H
#define TORK_SCENE_CHECKPOINT_H
#include "checkpoint.h"
#define TORK_CHECKPOINT_PATH_A BASE "checkpoint_a.bin"
#define TORK_CHECKPOINT_PATH_B BASE "checkpoint_b.bin"
static unsigned checkpoint_saves,checkpoint_restores,checkpoint_recoveries,checkpoint_failures;
static const char*scene_checkpoint_path(unsigned slot){return slot?TORK_CHECKPOINT_PATH_B:TORK_CHECKPOINT_PATH_A;}
static unsigned scene_checkpoint_read(unsigned slot,uint8_t out[TORK_CHECKPOINT_BYTES]){
 int fd=sceIoOpen(scene_checkpoint_path(slot),1,0);if(fd<0)return 0;unsigned total=0;
 while(total<TORK_CHECKPOINT_BYTES){int n=sceIoRead(fd,out+total,TORK_CHECKPOINT_BYTES-total);if(n<=0)break;total+=(unsigned)n;}
 if(total==TORK_CHECKPOINT_BYTES){uint8_t extra;if(sceIoRead(fd,&extra,1)>0)total++;}sceIoClose(fd);return total;
}
static int scene_checkpoint_save(unsigned choice){
 if(choice>=SCENE_COUNT||!walk.grounded)return 0;
 if(absf(player[0]-spawn[0])>19.0f||absf(player[1]-spawn[1])>19.0f||player[2]<spawn[2]-12.0f||player[2]>spawn[2]+20.0f)return 0;
 uint8_t a[TORK_CHECKPOINT_BYTES],b[TORK_CHECKPOINT_BYTES],bytes[TORK_CHECKPOINT_BYTES],verify[TORK_CHECKPOINT_BYTES];
 unsigned an=scene_checkpoint_read(0,a),bn=scene_checkpoint_read(1,b);TorkCheckpoint previous,decoded;
 int av=tork_checkpoint_decode(a,an,&decoded),bv=tork_checkpoint_decode(b,bn,&decoded),repair=!av||!bv;
 if(!repair&&tork_checkpoint_select(a,an,b,bn,choice,scene_root,&previous,0)&&previous.form==scene_form&&
    absf(previous.position[0]-player[0])<.03f&&absf(previous.position[1]-player[1])<.03f&&absf(previous.position[2]-player[2])<.03f&&
    absf(previous.camera_angle-camera_angle)<.02f&&absf(previous.face_angle-face_angle)<.02f)return 1;
 TorkCheckpoint current;uint32_t generation;unsigned target=tork_checkpoint_target_slot(a,an,b,bn,&generation);
 current.generation=generation;current.scene_index=choice;current.scene_root=scene_root;current.form=scene_form;
 memcpy(current.position,player,sizeof current.position);current.camera_angle=camera_angle;current.face_angle=face_angle;
 if(!tork_checkpoint_encode(&current,bytes))return 0;
 int fd=sceIoOpen(scene_checkpoint_path(target),0x602,0666);if(fd<0){checkpoint_failures++;return 0;}
 int written=sceIoWrite(fd,bytes,TORK_CHECKPOINT_BYTES),closed=sceIoClose(fd);
 if(written!=(int)TORK_CHECKPOINT_BYTES||closed<0){checkpoint_failures++;return 0;}
 unsigned vn=scene_checkpoint_read(target,verify);TorkCheckpoint check;
 if(vn!=TORK_CHECKPOINT_BYTES||!tork_checkpoint_decode(verify,vn,&check)||check.generation!=generation||check.scene_index!=choice||check.scene_root!=scene_root||check.form!=scene_form){checkpoint_failures++;return 0;}
 checkpoint_saves++;return 1;
}
static int scene_checkpoint_restore(unsigned choice){
 if(choice>=SCENE_COUNT)return 0;uint8_t a[TORK_CHECKPOINT_BYTES],b[TORK_CHECKPOINT_BYTES];
 unsigned an=scene_checkpoint_read(0,a),bn=scene_checkpoint_read(1,b);TorkCheckpoint saved;unsigned selected=0;
 if(!tork_checkpoint_select(a,an,b,bn,choice,scene_root,&saved,&selected))return 0;
 if(absf(saved.position[0]-spawn[0])>19.0f||absf(saved.position[1]-spawn[1])>19.0f||saved.position[2]<spawn[2]-12.0f||saved.position[2]>spawn[2]+20.0f)return 0;
 TorkCheckpoint other;unsigned os=selected^1u,on=os?bn:an;const uint8_t*ob=os?b:a;
 if(on&&!tork_checkpoint_decode(ob,on,&other))checkpoint_recoveries++;
 if(saved.form!=scene_form){if(!load(saved.form)){checkpoint_failures++;return 0;}scene_form=saved.form;scene_clip_id=forms[scene_form].clip;if(!select_clip(scene_form,0)){checkpoint_failures++;return 0;}scene_tick=0;}
 memcpy(player,saved.position,sizeof saved.position);walk.vz=0;walk.grounded=1;camera_angle=saved.camera_angle;face_angle=saved.face_angle;
 terrain_valid=0;ge_cache_valid=0;checkpoint_restores++;return 1;
}
#endif
