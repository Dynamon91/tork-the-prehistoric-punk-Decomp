#ifndef TORK_POSE_H
#define TORK_POSE_H
#include "anim_eval.h"
typedef struct {float t[3],q[4]; unsigned unknown,failed,used;} TorkJointChannels;
/* Original dispatcher output: zero translation, identity rotation, explicit quaternion overrides Euler. */
int tork_joint_channels(const TorkClip *,const TorkTrack *,float,TorkJointChannels *);
void tork_euler_quat(const float angles[3],float q[4]);
/* Reconstruct serialized bind rotation q0*q1*q2, zero triplet treated as identity. */
int tork_local_matrix(const TorkJoint *,const float *translation,const float *middle_q,float out[16]);
/* Diagnostic pose: applies evaluated channels as local translation / middle rotation.
 * Missing tracks use bind pose. This policy is NOT verified against original pose caller.
 * Failed groups remain in bind pose and are reported, never silently accepted. */
typedef struct {unsigned matched,unmatched,other,failed,unknown_channels,applied,duplicate;} TorkPoseStats;
int tork_diagnostic_pose(const TorkRig *,const TorkClip *,float,float *local,float *world,float *skin,size_t,TorkPoseStats *);
#endif
