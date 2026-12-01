#ifndef TORK_SCENE_RUNTIME_H
#define TORK_SCENE_RUNTIME_H

#include "motion_runtime.h"

/* A PSP-side instance identity is deliberately separate from the serialized
 * resource ID. Two placements may reference the same resource and still need
 * distinct runtime owners. */
typedef struct {
    uint32_t resource_id;
    uint32_t instance_id;
    TorkSceneEntityExtended source;
    TorkMotion motion;
    TorkMotionRuntime linked_runtime;
    TorkLinkedInit linked_plan;
    TorkMotionAuxHandle aux_handle;
    uint32_t linked_zero[3];
    uint16_t linked_counter;
    uint8_t present;
    uint8_t linked;
    uint8_t linked_initialized;
} TorkSceneRuntimeInstance;

typedef struct {
    TorkSceneRuntimeInstance *instances;
    uint32_t instance_count;
    TorkAttachLiveGraph attachment;
} TorkSceneRuntimeSet;

/* Scratch arrays are caller-owned. candidate_instances makes prepare and
 * activation transactional; live_nodes/live_links become the returned graph
 * view and must remain alive while the set is in use. Auxiliary arrays are
 * used to stage a complete pool update before it is committed. */
typedef struct {
    void *entity_scratch;
    size_t entity_scratch_bytes;
    TorkSceneEntityExtended *source_storage;
    uint32_t source_capacity;
    const TorkSceneEntityExtended **source_views;
    uint32_t source_view_capacity;
} TorkSceneRuntimeResourceWorkspace;

typedef struct {
    TorkSceneRuntimeInstance *candidate_instances;
    uint32_t candidate_capacity;
    uint32_t *entity_ids;
    uint32_t entity_id_capacity;
    TorkAttachLiveNode *live_nodes;
    uint32_t live_node_capacity;
    uint32_t *live_links;
    uint32_t live_link_capacity;
    TorkMotionAux *aux_storage;
    uint32_t *aux_owners;
    uint32_t *aux_generations;
    uint8_t *aux_used;
    uint32_t aux_capacity;
} TorkSceneRuntimeWorkspace;

/* source_instances and instance_ids are indexed by attachment entry.
 * A null source requires TORK_NULL_ID and leaves that entry uninstantiated.
 * Non-null sources must be accepted results from tork_scene_entity_extended()
 * whose serialized resource ID matches the attachment entry. instance_ids
 * are PSP-owned, unique runtime tokens, never Xbox resource IDs.
 *
 * Linked entities receive a source-derived startup plan, but are not given a
 * guessed transform binding. counters and zero are required only if at least
 * one supplied source is linked.
 *
 * Returns 1 prepared, 0 unresolved/rejected source or missing linked target,
 * -1 malformed input. instances and out remain unchanged on 0/-1. */
int tork_scene_runtime_prepare(
    const TorkAttachGraph *attachment,
    const TorkSceneEntityExtended *const *source_instances,
    const uint32_t *instance_ids,
    const uint16_t *counters,
    const uint32_t zero[3],
    TorkSceneRuntimeInstance *instances,
    uint32_t instance_capacity,
    TorkSceneRuntimeWorkspace *workspace,
    TorkSceneRuntimeSet *out);

/* Resolve attachment resource IDs as entity placements and build the source
 * records automatically. Non-entity resources stay uninstantiated; if the
 * caller requested an instance token for a non-entity/rejected resource the
 * result is unresolved. A linked target that cannot be instantiated also
 * makes prepare return 0. Output instances and set remain transactional. */
int tork_scene_runtime_prepare_resources(
    const TorkResourceSet *resources,
    const TorkAttachGraph *attachment,
    uint32_t active_mask,
    const uint32_t *requested_instance_ids,
    const uint16_t *counters,
    const uint32_t zero[3],
    TorkSceneRuntimeResourceWorkspace *resource_workspace,
    TorkSceneRuntimeInstance *instances,
    uint32_t instance_capacity,
    TorkSceneRuntimeWorkspace *workspace,
    TorkSceneRuntimeSet *out);

/* Activates linked startup plans using a staged copy of the caller's bounded
 * auxiliary pool. On success, the pool and instance table are committed
 * together. Returns 1 committed, 0 insufficient auxiliary capacity,
 * -1 malformed/inconsistent state. */
int tork_scene_runtime_activate_linked(
    TorkSceneRuntimeSet *set,
    TorkMotionAuxPool *pool,
    TorkSceneRuntimeWorkspace *workspace);

/* Explicit caller-supplied transform binding. This is a seam for a future
 * recovered matrix writer; this function does not derive position/anchor. */
int tork_scene_runtime_bind_linked(
    TorkSceneRuntimeInstance *instance,
    uint32_t motion_flags,
    const float position[3],
    const float anchor[3]);

/* Build the Phase 53 runtime pointer table in attachment-entry order.
 * Uninstantiated, non-linked, and not-yet-activated entries become null.
 * Returns 1 built, -1 malformed; output remains unchanged on failure. */
int tork_scene_runtime_motion_table(
    const TorkSceneRuntimeSet *set,
    const TorkMotionRuntime **storage,
    uint32_t capacity);

#endif
