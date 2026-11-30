#ifndef TORK_MOTION_RUNTIME_H
#define TORK_MOTION_RUNTIME_H

#include "motion_frame.h"

/* Runtime-owned entity state. The auxiliary block is stored beside the entity
 * so candidate state can be copied and committed atomically. */
typedef struct {
    TorkMotion entity;
    TorkMotionCore core;
    TorkMotionAux aux;
    int aux_present;
} TorkMotionRuntime;

/* Advances one direct-placement scene entity through the recovered directional
 * velocity and position stages. Only entity_flags bit 0 set and bit 0x80 clear
 * are supported: linked entities and unresolved auxiliary lifecycle callbacks
 * remain deferred.
 *
 * If collider is non-null, resources and caller-owned scratch must be supplied;
 * the collision tree is re-read and its world bounds are rebuilt from the
 * candidate transform before either runtime or collider state is committed.
 *
 * 1 committed, 0 unsupported/unresolved stage, -1 invalid input or resource.
 * The caller still chooses the frame order; neither order is asserted original. */
int tork_motion_runtime_step(
    TorkMotionRuntime *runtime,
    TorkSceneCollider *collider,
    const TorkResourceSet *resources,
    void *collision_scratch,
    size_t collision_scratch_bytes,
    const TorkMotionFrameOriginalInput *input,
    TorkMotionFrameOrder order);

#endif
