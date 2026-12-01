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
    if (runtime->aux_present != ((runtime->core.words[0] & 1u) != 0) ||
        (runtime->aux_external && !runtime->aux_present))
        return -1;
    if ((runtime->entity.entity_flags & 0x80u) ||
        !(runtime->entity.entity_flags & 1u))
        return 0;
    if (collider &&
        (!resources || !collision_scratch || !collision_scratch_bytes ||
         collider->entity != runtime->entity.entity))
        return -1;

    TorkMotionAux *external_aux = runtime->aux_external;
    TorkMotionRuntime candidate = *runtime;
    if (external_aux) {
        candidate.aux = *external_aux;
        candidate.aux_external = 0;
    }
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
    if (external_aux) {
        *external_aux = runtime->aux;
        runtime->aux_external = external_aux;
    }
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
    if (runtime->aux_present != ((runtime->core.words[0] & 1u) != 0) ||
        (runtime->aux_external && !runtime->aux_present))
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

    TorkMotionAux *external_aux = runtime->aux_external;
    TorkMotionRuntime candidate = *runtime;
    if (external_aux) {
        candidate.aux = *external_aux;
        candidate.aux_external = 0;
    }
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
    if (external_aux) {
        *external_aux = runtime->aux;
        runtime->aux_external = external_aux;
    }
    if (collider)
        *collider = candidate_collider;
    return 1;
}


static int aux_handle_is_invalid(const TorkMotionAuxHandle *h) {
    return h && h->slot == TORK_MOTION_AUX_INVALID_SLOT && h->generation == 0u;
}

int tork_motion_runtime_init_linked(
    TorkMotionRuntime *runtime,const TorkMotion *entity,uint16_t counter,
    const uint32_t zero[3],TorkMotionAuxPool *pool,
    TorkMotionAuxHandle *handle,TorkLinkedInit *plan_out) {
    TorkLinkedInit plan;
    TorkMotionRuntime candidate;
    TorkMotionAuxHandle acquired={TORK_MOTION_AUX_INVALID_SLOT,0u};
    TorkMotionAux *aux=0;
    int status;
    if(!runtime||!entity||!zero||!handle||!plan_out||
       !aux_handle_is_invalid(handle))
        return -1;
    status=tork_linked_init_plan(entity,counter,zero,&plan);
    if(status!=1)return status;
    if(plan.requires_aux!=((plan.core.words[0]&1u)!=0))return -1;
    memset(&candidate,0,sizeof candidate);
    candidate.entity=*entity;
    candidate.core=plan.core;
    if(plan.requires_aux){
        if(!pool)return 0;
        status=tork_motion_aux_pool_acquire(pool,entity->entity,zero,
                                           &acquired,&aux);
        if(status!=1)return status;
        candidate.aux=*aux;
        candidate.aux_external=aux;
        candidate.aux_present=1;
    }
    candidate.entity.motion_flags=candidate.core.words[0];
    *runtime=candidate;
    *handle=acquired;
    *plan_out=plan;
    return 1;
}

int tork_motion_runtime_set_linked_flags(
    TorkMotionRuntime *runtime,TorkMotionAuxPool *pool,
    TorkMotionAuxHandle *handle,const uint32_t zero[3],
    uint32_t requested,TorkLinkedFlagPlan *plan_out) {
    TorkLinkedFlagPlan plan;
    TorkMotionAux *resolved=0;
    int has_handle,status;
    if(!runtime||!pool||!handle||!zero||!plan_out)return -1;
    if(!(runtime->entity.entity_flags&0x80u)||
       !(runtime->core.words[0]&0x80u))return 0;
    if(runtime->aux_present!=((runtime->core.words[0]&1u)!=0))return -1;
    has_handle=!aux_handle_is_invalid(handle);
    if(runtime->aux_present){
        if(!runtime->aux_external||!has_handle)return -1;
        status=tork_motion_aux_pool_resolve(pool,*handle,
                                            runtime->entity.entity,&resolved);
        if(status!=1||resolved!=runtime->aux_external)return -1;
    }else if(runtime->aux_external||has_handle)return -1;
    if(!tork_linked_flag_plan(runtime->core.words[0],requested,
                              runtime->aux_present,&plan))return -1;
    if(plan.allocate){
        TorkMotionAuxHandle acquired={TORK_MOTION_AUX_INVALID_SLOT,0u};
        TorkMotionAux *aux=0;
        status=tork_motion_aux_pool_acquire(pool,runtime->entity.entity,zero,
                                            &acquired,&aux);
        if(status!=1)return status;
        runtime->aux=*aux;
        runtime->aux_external=aux;
        runtime->aux_present=1;
        *handle=acquired;
    }
    if(plan.release){
        status=tork_motion_aux_pool_release(pool,*handle,
                                            runtime->entity.entity);
        if(status!=1)return -1;
        runtime->aux_external=0;
        runtime->aux_present=0;
        handle->slot=TORK_MOTION_AUX_INVALID_SLOT;
        handle->generation=0u;
    }
    runtime->core.words[0]=plan.normalized;
    runtime->entity.motion_flags=plan.normalized;
    *plan_out=plan;
    return 1;
}
