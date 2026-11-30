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

/* Build a bounded link vector from one type-4 attachment entry. Each value is
 * an index into this TorkAttach table, not a resource ID or scene-list slot.
 * Returns 1 for a type-4 list (even if empty), 0 for other entry kinds,
 * -1 for malformed/unknown links or insufficient caller-owned backing.
 * On failure, out and storage remain unchanged. */
int tork_attach_entry_links(const TorkAttach*,uint32_t,uint8_t,uint32_t*,uint16_t,TorkEntityLinks*);
/* Bridge a parsed scene post-load result to one selected attachment entry.
 * The variant is explicit: this API does not infer that placement variant
 * selects the attachment vector's allocation class. */
int tork_scene_post_attachment_links(const TorkSceneEntityPost*,uint32_t,uint8_t,uint32_t*,uint16_t,TorkEntityLinks*);
/* A graph node preserves attachment-entry identity and its serialized resource
 * reference. Resource IDs are not live runtime entity IDs. Duplicate resource
 * references remain separate nodes. Links are flattened prior-entry indices. */
typedef struct {
 uint32_t entry_index,key,resource_id,first_link;
 uint16_t link_count;
 uint8_t kind,has_resource;
} TorkAttachGraphNode;
typedef struct {
 TorkAttachGraphNode *nodes;
 uint32_t *links;
 uint32_t node_count,node_capacity,link_count,link_capacity;
} TorkAttachGraph;
/* Runtime binding is supplied by the entity-instantiation layer. entity_ids is
 * indexed by attachment entry; use TORK_NULL_ID for entries that did not
 * produce a live entity. Every link target must have a live ID. */
typedef struct {
 uint32_t entry_index,key,resource_id,entity_id,first_link;
 uint16_t link_count;
 uint8_t kind,has_resource;
} TorkAttachLiveNode;
typedef struct {
 TorkAttachLiveNode *nodes;
 uint32_t *links;
 uint32_t node_count,node_capacity,link_count,link_capacity;
} TorkAttachLiveGraph;
int tork_attach_graph_build(const TorkAttach*,TorkAttachGraphNode*,uint32_t,
                            uint32_t*,uint32_t,TorkAttachGraph*);
int tork_attach_graph_bind_instances(const TorkAttachGraph*,const uint32_t*,
                                     uint32_t,TorkAttachLiveNode*,uint32_t,
                                     uint32_t*,uint32_t,TorkAttachLiveGraph*);

#endif
