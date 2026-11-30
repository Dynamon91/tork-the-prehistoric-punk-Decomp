#include "motion_runtime.h"

int tork_motion_runtime_step(
    TorkMotionRuntime *runtime,
    TorkSceneCollider *collider,
    const TorkResourceSet *resources,
    void *collision_scratch,
    size_t collision_scratch_bytes,
    const TorkMotionFrameOriginalInput *input,
    TorkMotionFrameOrder order) {
    if (!runtime || !input)
        return -1;

    if (runtime->aux_present != ((runtime->core.words[0] & 1u) != 0))
        return -1;

    /* The currently recovered entity transform writer is the direct-placement
     * path. Linked entity transforms require their separate original callback. */
    if ((runtime->entity.entity_flags & 0x80u) ||
        !(runtime->entity.entity_flags & 1u))
        return 0;

    if (collider &&
        (!resources || !collision_scratch || !collision_scratch_bytes ||
         collider->entity != runtime->entity.entity))
        return -1;

    TorkMotionRuntime candidate = *runtime;
    TorkSceneCollider candidate_collider;
    if (collider)
        candidate_collider = *collider;

    int status = tork_motion_frame_original_velocity_candidate(
        &candidate.core,
        candidate.aux_present ? &candidate.aux : 0,
        candidate.entity.placement.m,
        input,
        order);
    if (status != 1)
        return status;

    if (collider) {
        status = tork_motion_reindex(resources, &candidate.entity,
                                     &candidate_collider,
                                     collision_scratch,
                                     collision_scratch_bytes);
        if (status != 1)
            return status;
    }

    *runtime = candidate;
    if (collider)
        *collider = candidate_collider;
    return 1;
}
