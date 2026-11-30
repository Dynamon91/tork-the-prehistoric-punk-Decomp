#ifndef TORK_ANGULAR_H
#define TORK_ANGULAR_H
#include "motion_basis.h"
/* e3ee0: 0 no update (rate threshold), 1 accepted rotation, 2 original
 * fallback (rate cleared); -1 invalid/nonfinite, no writes.
 * Caller provides runtime matrices; no contact solver or world commit. */
int tork_angular_step(float rate[3],float dt,float world[16],float basis[16],const float scale[16],int scaled,unsigned *terms);
/* Diagnostic composition of recovered rate and angular functions. No claim
 * about the surrounding original frame scheduler or contact ordering. */
int tork_angular_rate_step(float rate[3],const float drive[3],float damping,float dt,float divisor,float world[16],float basis[16],const float scale[16],int scaled,unsigned *terms);
/* Rebuild a diagnostic collider from an explicitly supplied candidate world
 * transform. Does not publish to live scene or commit pending linked position. */
int tork_angular_project_collider(const TorkResourceSet*,const TorkSceneCollider*,const float world[16],TorkSceneCollider*,void*,size_t);
#endif
