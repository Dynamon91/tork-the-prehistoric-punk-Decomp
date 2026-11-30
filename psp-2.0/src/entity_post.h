#ifndef TORK_ENTITY_POST_H
#define TORK_ENTITY_POST_H
#include "entity_config.h"
/* Post-phase reference (9e8d0). Static lookup only; the actual resource
 * callback can still fail in the Xbox runtime. Remaining data is retained. */
typedef struct {TorkEntityExtended init;uint32_t final_ref,final_present,refs_used,tail_bytes,tail_refs;} TorkEntityPost;
int tork_entity_post(const void*,size_t,TorkEntityPost*);
/* 4cd8: observed types 1,3,4 in 9dab0. A common prefix has two words
 * and three vectors. Extra type-4 fields remain raw; keys resolve only
 * against preceding entries, as in c1ed0. */
typedef struct {uint32_t kind,key,words[9],ref,offset,bytes,link_offset,link_count,extra[8];} TorkAttachEntry;
typedef struct {const uint8_t *data;size_t size;uint32_t count,refs,start;} TorkAttach;
int tork_attach_open(const void*,size_t,TorkAttach*);
int tork_attach_entry(const TorkAttach*,uint32_t,TorkAttachEntry*);
int tork_attach_link(const TorkAttach*,uint32_t,uint32_t,uint32_t*);
/* Returns 1 for resolved static resource, 0 for absent, -1 malformed.
 * Does not execute the referenced object's effects. */
int tork_post_load_attach(const TorkResourceSet*,const TorkEntityPost*,void*,size_t,TorkAttach*);
/* Original AABB union at 24ce0. First three floats are minima; last three maxima. */
void tork_original_bounds_union(float dst[6],const float src[6]);
/* 11ff1d..11ff60: stored world bounds minus original object position.
 * Returns 0 if absent, -1 malformed, 1 present. */
int tork_post_local_bounds(const void*,size_t,const TorkEntityPost*,float[6]);
/* Combined scene load. The returned attachment view borrows separate caller
 * storage, valid until that storage is reused. No callback execution. */
typedef struct {TorkSceneEntityExtended entity;TorkEntityPost post;TorkAttach attachment;float local_bounds[6];int has_attachment,has_bounds;} TorkSceneEntityPost;
int tork_scene_entity_post(const TorkResourceSet*,const void*,size_t,uint32_t,uint32_t,void*,size_t,void*,size_t,TorkSceneEntityPost*);
#endif
