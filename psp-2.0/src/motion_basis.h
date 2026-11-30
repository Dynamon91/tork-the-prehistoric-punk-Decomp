#ifndef TORK_MOTION_BASIS_H
#define TORK_MOTION_BASIS_H
#include "linked_motion.h"
/* 0x286c0: affine row-major product; alias safe. */
int tork_motion_affine(float out[16],const float a[16],const float b[16]);
/* 0xe44b0: squared row-length error <= sqrt(tolerance), absolute pairwise dot < sqrt(tolerance). */
int tork_motion_basis_test(const float m[16],float tolerance);
/* 0xe45f0: angular-rate skew matrix, not a complete rotation. */
int tork_motion_skew(float out[16],const float rate[3],float dt);
/* 0xe4310: normalize each row; replace row 2 with row 0 cross row 1,
 * then row 0 with row 1 cross row 2. For scaled binding repair the auxiliary
 * basis, then multiply scale matrix by repaired basis and restore translation.
 * Zero-length-row/nonfinite input is rejected atomically rather than propagated. */
int tork_motion_basis_repair(float world[16],float auxiliary_basis[16],const float scale[16],int scaled);
/* Integrated rate arithmetic + original orientation callback, transactional.
 * No contact response, position commit or allocation callbacks. */
int tork_motion_rate_step(float rate[3],const float drive[3],float damping,float dt,float divisor,float world[16],float basis[16],const float scale[16],int scaled);
#endif
