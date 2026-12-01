#ifndef TORK_LINKED_MOTION_H
#define TORK_LINKED_MOTION_H
#include "motion.h"
/* Source-derived field projection. No raw Xbox pointers are retained.
 * Unwritten words remain untouched, including padding. Caller owns aux storage. */
#define TORK_MOTION_AUX_WORDS 97u
#define TORK_MOTION_CORE_WORDS 25u
#define TORK_MOTION_CORE_BYTES 0x64u
#define TORK_MOTION_AUX_BYTES 0x184u
typedef struct {uint32_t words[TORK_MOTION_AUX_WORDS];} TorkMotionAux;
typedef struct {uint32_t words[TORK_MOTION_CORE_WORDS];} TorkMotionCore;
/* PSP-side bounded auxiliary storage. Handles carry a generation so a released
 * slot cannot be mistaken for the next entity that reuses it. */
typedef struct {uint32_t slot,generation;} TorkMotionAuxHandle;
#define TORK_MOTION_AUX_INVALID_SLOT UINT32_MAX
typedef struct {
 TorkMotionAux *storage;
 uint32_t *owners,*generations;
 uint8_t *used;
 uint32_t capacity,used_count;
} TorkMotionAuxPool;
int tork_motion_aux_pool_init(TorkMotionAuxPool*,TorkMotionAux*,uint32_t*,
                              uint32_t*,uint8_t*,uint32_t);
int tork_motion_aux_pool_acquire(TorkMotionAuxPool*,uint32_t,const uint32_t[3],
                                 TorkMotionAuxHandle*,TorkMotionAux**);
int tork_motion_aux_pool_resolve(const TorkMotionAuxPool*,TorkMotionAuxHandle,
                                 uint32_t,TorkMotionAux**);
int tork_motion_aux_pool_release(TorkMotionAuxPool*,TorkMotionAuxHandle,uint32_t);
/* e4d00 prefix: owner token is opaque, zero-vector is caller supplied from runtime global.
 * Does not run the following recursive flag or transform calls. */
void tork_linked_aux_defaults(TorkMotionAux*,uint32_t owner,const uint32_t zero[3]);
/* e4f50 reset preserves fields that the original does not touch. */
void tork_linked_aux_reset(TorkMotionAux*,const uint32_t zero[3]);
/* e4a40 + e48e0 field writes before/after flag calls, no allocator or callbacks. */
void tork_linked_core_alloc_fields(TorkMotionCore*,uint16_t counter);
void tork_linked_core_reset_fields(TorkMotionCore*,const float position[3],const uint32_t zero[3]);
/* 0x28790: whether any of the three basis rows differs from unit length. */
int tork_linked_scaled(const float m[16]);
/* e47c0 + e4ca0: event plan, not a committed flag change. Rebuild can depend on
 * allocation callback state, so deferred post-allocation conditions are explicit. */
typedef struct {uint32_t requested,normalized;int unchanged,allocate,release,post_allocation_pending;int rebuild_on_800,reset_e4_e8,clear_fc,snapshot_100;} TorkLinkedFlagPlan;
int tork_linked_flag_plan(uint32_t current,uint32_t requested,int aux_present,TorkLinkedFlagPlan*);
/* Startup sequence from def83/e48e0/e49e0 using the serialized placement as
 * a diagnostic snapshot. No callback-dependent effects or live solver commit. */
typedef struct {TorkMotionCore core;TorkLinkedFlagPlan bind,scale,cleanup;int matrix_binding,scaled,requires_aux;} TorkLinkedInit;
int tork_linked_init_plan(const TorkMotion*,uint16_t counter,const uint32_t zero[3],TorkLinkedInit*);
/* e3ce0 vector rate update, isolated arithmetic only. Returns the
 * request for e4310 basis-normalization callback (max abs <= 1e-6) (not executed here). */
int tork_linked_rate(float rate[3],const float drive[3],float damping,float dt,float divisor,int*normalize_request);
#endif
