#ifndef TORK_MOTION_H
#define TORK_MOTION_H
#include "entity_config.h"
#include "scene_query.h"
typedef struct {
 TorkPlacement placement;
 uint32_t entity, entity_flags, motion_flags;
 float linked_position[3], linked_anchor[3];
 int linked_ready;
} TorkMotion;
typedef struct {uint32_t requested_flags,normalized_flags;int request,aux_transition;} TorkMotionEvent;
/* 0x25030, 0x250a0. Linked path returns a flag-set request, not a physics commit. */
int tork_motion_init(TorkMotion*,const TorkSceneEntityExtended*);
int tork_motion_bind(TorkMotion*,uint32_t,const float[3],const float[3]);
int tork_motion_set(TorkMotion*,const float[3],TorkMotionEvent*);
int tork_motion_add(TorkMotion*,const float[3],TorkMotionEvent*);
uint32_t tork_motion_flags_prefix(uint32_t current,uint32_t requested);
int tork_motion_flag_predicate(uint32_t flags);
/* Rebuild broadphase bounds from an already-resolved candidate transform.
 * This does not resolve a linked transform; caller must supply that result. */
int tork_motion_reindex_resolved(const TorkResourceSet*,const TorkMotion*,TorkSceneCollider*,void*,size_t);
/* Direct-placement guard around the resolved-transform reindex operation. */
int tork_motion_reindex(const TorkResourceSet*,const TorkMotion*,TorkSceneCollider*,void*,size_t);
#endif
