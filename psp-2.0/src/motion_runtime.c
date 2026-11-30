#include "motion_runtime.h"
#include <math.h>
#include <string.h>

static int finite3_runtime(const float *v) {
    return v && isfinite(v[0]) && isfinite(v[1]) && isfinite(v[2]);
}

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

int tork_motion_runtime_linked_node(
    const TorkMotionRuntime *runtime,
    uint32_t flags,
    uint32_t link,
    TorkMotionNode *out) {
    if (!runtime || !out)
        return -1;
    if (!(runtime->entity.entity_flags & 0x80u) ||
        !runtime->entity.linked_ready ||
        !(runtime->core.words[0] & 0x80u))
        return 0;
    if (runtime->aux_present != ((runtime->core.words[0] & 1u) != 0))
        return -1;

    float velocity[3];
    memcpy(velocity, runtime->core.words + 0x14u / 4u, sizeof velocity);
    if (!finite3_runtime(runtime->entity.linked_position) ||
        !finite3_runtime(runtime->entity.linked_anchor) ||
        !finite3_runtime(velocity))
        return -1;

    TorkMotionNode node;
    node.flags = flags;
    node.link = link;
    memcpy(node.position, runtime->entity.linked_position, sizeof node.position);
    memcpy(node.anchor, runtime->entity.linked_anchor, sizeof node.anchor);
    memcpy(node.velocity, velocity, sizeof node.velocity);
    *out = node;
    return 1;
}

int tork_motion_runtime_step_linked(
    TorkMotionRuntime *runtime,
    TorkSceneCollider *collider,
    const TorkResourceSet *resources,
    void *collision_scratch,
    size_t collision_scratch_bytes,
    const TorkMotionLinkedRuntimeInput *input,
    TorkMotionFrameOrder order) {
    if (!runtime || !input)
        return -1;
    if (!(runtime->entity.entity_flags & 0x80u) ||
        !runtime->entity.linked_ready ||
        !(runtime->core.words[0] & 0x80u))
        return 0;
    if (runtime->aux_present != ((runtime->core.words[0] & 1u) != 0))
        return -1;
    if (!input->frame.nodes ||
        input->owner_node >= input->frame.node_count)
        return -1;

    const TorkMotionNode *owner = input->frame.nodes + input->owner_node;
    TorkMotionNode expected;
    int status = tork_motion_runtime_linked_node(
        runtime, owner->flags, owner->link, &expected);
    if (status != 1)
        return status;
    if (memcmp(owner->position, expected.position, sizeof owner->position) ||
        memcmp(owner->anchor, expected.anchor, sizeof owner->anchor) ||
        memcmp(owner->velocity, expected.velocity, sizeof owner->velocity))
        return -1;

    if (runtime->core.words[0] & 0x400u) {
        if (input->frame.link == TORK_LINK_NONE ||
            input->frame.link >= input->frame.link_count ||
            owner->link != input->frame.link)
            return -1;
    }
    if (collider &&
        (!resources || !collision_scratch || !collision_scratch_bytes ||
         collider->entity != runtime->entity.entity))
        return -1;

    TorkMotionRuntime candidate = *runtime;
    TorkSceneCollider candidate_collider;
    if (collider)
        candidate_collider = *collider;

    status = tork_motion_frame_original_velocity_candidate(
        &candidate.core,
        candidate.aux_present ? &candidate.aux : 0,
        candidate.entity.placement.m,
        &input->frame,
        order);
    if (status != 1)
        return status;

    if (collider) {
        status = tork_motion_reindex_resolved(
            resources, &candidate.entity, &candidate_collider,
            collision_scratch, collision_scratch_bytes);
        if (status != 1)
            return status;
    }
    *runtime = candidate;
    if (collider)
        *collider = candidate_collider;
    return 1;
}
