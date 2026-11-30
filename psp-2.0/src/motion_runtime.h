#ifndef TORK_MOTION_RUNTIME_H
#define TORK_MOTION_RUNTIME_H

#include "motion_frame.h"

typedef struct {
    TorkMotion entity;
    TorkMotionCore core;
    TorkMotionAux aux;
    int aux_present;
} TorkMotionRuntime;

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

#endif
