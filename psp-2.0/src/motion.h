#ifndef TORK_MOTION_H
#define TORK_MOTION_H
#include "entity_config.h"
#include "scene_query.h"
/* Portable projection of entity+10 and motion object+4/+8. The latter is
 * distinct from serialized physics config (entity+14). Runtime motion flags
 * and linked positions are caller-supplied; no invented initial values. */
typedef struct {
 TorkPlacement placement;
 uint32_t entity, entity_flags, motion_flags;
 float linked_position[3], linked_anchor[3];
 int linked_ready;
} TorkMotion;
typedef struct {uint32_t requested_flags,normalized_flags;int request,aux_transition;} TorkMotionEvent;
/* 0x25030, 0x250a0. 1 success, 0 missing runtime transform, -1 invalid input.
 * Linked path returns a flag-set request (e47c0), NOT a physics commit. */
int tork_motion_init(TorkMotion*,const TorkSceneEntityExtended*);
int tork_motion_bind(TorkMotion*,uint32_t,const float[3],const float[3]);
int tork_motion_set(TorkMotion*,const float[3],TorkMotionEvent*);
int tork_motion_add(TorkMotion*,const float[3],TorkMotionEvent*);
uint32_t tork_motion_flags_prefix(uint32_t current,uint32_t requested);
int tork_motion_flag_predicate(uint32_t flags);
/* Update a direct-placement collision entry from a static motion change.
 * Reads original tree bounds again. Linked position writes cannot be used as
 * a committed transform without the original solver; return 0 in that case. */
int tork_motion_reindex(const TorkResourceSet*,const TorkMotion*,TorkSceneCollider*,void*,size_t);
#endif
