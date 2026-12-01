#ifndef TORK_MOTION_RUNTIME_H
#define TORK_MOTION_RUNTIME_H

#include "motion_frame.h"
#include "entity_post.h"

typedef struct {
    TorkMotion entity;
    TorkMotionCore core;
    TorkMotionAux aux;
    int aux_present;
    /* When non-null, this pool-owned block is authoritative. The inline aux
     * member is a transactional working copy for frame evaluation. */
    TorkMotionAux *aux_external;
} TorkMotionRuntime;

/* Builds a linked runtime from the recovered startup field plan. Auxiliary
 * storage is allocated from the caller's bounded pool only when required.
 * handle must initially be {TORK_MOTION_AUX_INVALID_SLOT,0}. */
int tork_motion_runtime_init_linked(TorkMotionRuntime*,const TorkMotion*,
                                    uint16_t,const uint32_t[3],
                                    TorkMotionAuxPool*,TorkMotionAuxHandle*,
                                    TorkLinkedInit*);
/* Applies the recovered flag normalization and its allocate/release decision
 * using the PSP pool. post_allocation_pending is returned unchanged: Xbox
 * callback-dependent follow-up effects are not guessed or executed. */
int tork_motion_runtime_set_linked_flags(TorkMotionRuntime*,TorkMotionAuxPool*,
                                         TorkMotionAuxHandle*,const uint32_t[3],
                                         uint32_t,TorkLinkedFlagPlan*);

/* Direct-placement runtime entry point. The caller chooses frame order. */
int tork_motion_runtime_step(
    TorkMotionRuntime *runtime,
    TorkSceneCollider *collider,
    const TorkResourceSet *resources,
    void *collision_scratch,
    size_t collision_scratch_bytes,
    const TorkMotionFrameOriginalInput *input,
    TorkMotionFrameOrder order);

/* A linked graph frame carries an immutable snapshot. owner_node identifies the
 * snapshot entry corresponding to runtime.entity. The entry's position,
 * anchor and velocity must exactly match the runtime state at frame start.
 * The caller retains graph ownership and refreshes the node before next frame. */
typedef struct {
    TorkMotionFrameOriginalInput frame;
    uint32_t owner_node;
} TorkMotionLinkedRuntimeInput;

/* Export runtime linked state into a caller-owned graph node. Graph flags and
 * link index are caller-owned metadata and are preserved verbatim. */
int tork_motion_runtime_linked_node(
    const TorkMotionRuntime *runtime,
    uint32_t flags,
    uint32_t link,
    TorkMotionNode *out);

/* Advances a linked entity through the recovered position prefix and linked
 * displacement graph using the caller's node/link snapshot. This is not the
 * unresolved Xbox linked-transform writer or auxiliary allocator/releaser.
 * A collider is reindexed only after the candidate matrix has been advanced.
 *
 * 1 committed, 0 unsupported/unbound/lifecycle path, -1 invalid input/resource
 * or stale graph snapshot. Frame order remains caller-selected. */
int tork_motion_runtime_step_linked(
    TorkMotionRuntime *runtime,
    TorkSceneCollider *collider,
    const TorkResourceSet *resources,
    void *collision_scratch,
    size_t collision_scratch_bytes,
    const TorkMotionLinkedRuntimeInput *input,
    TorkMotionFrameOrder order);

/* Build a linked-frame snapshot from a bound attachment graph and live
 * runtime table. Node flags, node link indices and edge flags are explicit
 * caller inputs: attachment edges are not assumed to be motion links.
 * Returns 1 built, 0 unresolved/unbound runtime state, -1 malformed input.
 * Caller-owned output arrays and out remain unchanged on 0/-1. */
int tork_motion_linked_input_from_graph(
    const TorkAttachLiveGraph *graph,
    const TorkMotionRuntime *const *runtimes,
    const uint32_t *node_flags,
    const uint32_t *node_link_indices,
    const uint32_t *edge_flags,
    const TorkMotionFrameOriginalInput *frame_template,
    uint32_t owner_node,
    TorkMotionNode *node_storage,
    uint32_t node_capacity,
    TorkMotionLink *link_storage,
    uint32_t link_capacity,
    TorkMotionLinkedRuntimeInput *out);

#endif
