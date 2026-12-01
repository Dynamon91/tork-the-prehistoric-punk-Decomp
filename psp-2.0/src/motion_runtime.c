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


/* Attachment edges are stored as live entity IDs. Motion-stage links use
 * snapshot node indices, so this bridge validates the identity map before
 * projecting any edge. It intentionally does not infer edge or node flags. */
static int motion_live_graph_valid(const TorkAttachLiveGraph *g) {
    uint32_t cursor = 0;
    if (!g || g->node_count > g->node_capacity ||
        g->link_count > g->link_capacity ||
        (g->node_count && !g->nodes) ||
        (g->link_count && !g->links))
        return 0;
    for (uint32_t i = 0; i < g->node_count; ++i) {
        const TorkAttachLiveNode *n = &g->nodes[i];
        if (n->entry_index != i || n->first_link != cursor ||
            cursor > g->link_count ||
            n->link_count > g->link_count - cursor ||
            n->has_resource > 1u ||
            (n->kind != 1u && n->kind != 3u && n->kind != 4u) ||
            ((n->has_resource != 0u) !=
             (n->resource_id != TORK_NULL_ID)) ||
            (!n->has_resource && n->entity_id != TORK_NULL_ID) ||
            (n->kind == 3u && (n->has_resource || n->link_count)) ||
            (n->kind != 4u && n->link_count))
            return 0;
        for (uint32_t j = 0; j < n->link_count; ++j) {
            uint32_t target_id = g->links[cursor + j];
            int found = 0;
            if (target_id == TORK_NULL_ID)
                return 0;
            for (uint32_t k = 0; k < i; ++k) {
                if (g->nodes[k].entity_id == target_id) {
                    found = 1;
                    break;
                }
            }
            if (!found)
                return 0;
        }
        cursor += n->link_count;
    }
    return cursor == g->link_count;
}

/* Phase 51 permits multiple attachment entries to share one runtime ID.
 * That graph is valid, but an ID-only edge cannot identify which duplicate
 * entry it meant. Keep it unresolved instead of guessing a snapshot index. */
static int motion_live_graph_ids_unique(const TorkAttachLiveGraph *g) {
    for (uint32_t i = 0; i < g->node_count; ++i) {
        uint32_t id = g->nodes[i].entity_id;
        if (id == TORK_NULL_ID)
            continue;
        for (uint32_t j = 0; j < i; ++j)
            if (g->nodes[j].entity_id == id)
                return 0;
    }
    return 1;
}

static int motion_live_find_node(const TorkAttachLiveGraph *g,
                                 uint32_t entity_id, uint32_t *index) {
    if (!g || !index || entity_id == TORK_NULL_ID)
        return 0;
    for (uint32_t i = 0; i < g->node_count; ++i) {
        if (g->nodes[i].entity_id == entity_id) {
            *index = i;
            return 1;
        }
    }
    return 0;
}

static int motion_live_node_required(const TorkAttachLiveGraph *g,
                                     const uint32_t *node_flags,
                                     const uint32_t *edge_flags,
                                     uint32_t owner, uint32_t node) {
    if (node == owner || (node_flags[node] & (0x400u | 0x80000u)))
        return 1;
    for (uint32_t i = 0; i < g->link_count; ++i) {
        uint32_t target;
        if ((edge_flags[i] & 0x80u) &&
            motion_live_find_node(g, g->links[i], &target) &&
            target == node)
            return 1;
    }
    return 0;
}

static int motion_live_make_node(const TorkAttachLiveGraph *g,
                                 const TorkMotionRuntime *const *runtimes,
                                 const uint32_t *node_flags,
                                 const uint32_t *node_link_indices,
                                 const uint32_t *edge_flags,
                                 uint32_t owner, uint32_t index,
                                 TorkMotionNode *out) {
    TorkMotionNode candidate = {0};
    const TorkAttachLiveNode *entry = &g->nodes[index];
    const TorkMotionRuntime *runtime = runtimes[index];
    int required = motion_live_node_required(g, node_flags, edge_flags,
                                             owner, index);
    candidate.flags = node_flags[index];
    candidate.link = node_link_indices[index];
    if (!runtime) {
        if (required)
            return 0;
        *out = candidate;
        return 1;
    }
    if (entry->entity_id == TORK_NULL_ID ||
        runtime->entity.entity != entry->entity_id)
        return -1;
    int status = tork_motion_runtime_linked_node(
        runtime, node_flags[index], node_link_indices[index], &candidate);
    if (status < 0)
        return -1;
    if (status == 0) {
        if (required)
            return 0;
        candidate.flags = node_flags[index];
        candidate.link = node_link_indices[index];
    }
    *out = candidate;
    return 1;
}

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
    TorkMotionLinkedRuntimeInput *out) {
    TorkMotionLinkedRuntimeInput candidate;
    if (!graph || !runtimes || !node_flags || !node_link_indices ||
        !frame_template || !out || !motion_live_graph_valid(graph) ||
        owner_node >= graph->node_count ||
        graph->node_count > node_capacity ||
        (graph->node_count && !node_storage) ||
        graph->link_count > link_capacity ||
        (graph->link_count && (!link_storage || !edge_flags)))
        return -1;
    if (!motion_live_graph_ids_unique(graph))
        return 0;
    if (frame_template->link != TORK_LINK_NONE &&
        frame_template->link >= graph->link_count)
        return -1;

    for (uint32_t i = 0; i < graph->node_count; ++i) {
        const TorkAttachLiveNode *entry = &graph->nodes[i];
        uint32_t link = node_link_indices[i];
        uint32_t first = entry->first_link;
        uint32_t end = first + entry->link_count;
        if (link != TORK_LINK_NONE && (link < first || link >= end))
            return -1;
        if ((node_flags[i] & 0x400u) && link == TORK_LINK_NONE)
            return 0;
        TorkMotionNode probe;
        int status = motion_live_make_node(
            graph, runtimes, node_flags, node_link_indices, edge_flags,
            owner_node, i, &probe);
        if (status != 1)
            return status;
    }
    if (!runtimes[owner_node])
        return 0;
    if (runtimes[owner_node]->core.words[0] & 0x400u) {
        uint32_t owner_link = node_link_indices[owner_node];
        if (owner_link == TORK_LINK_NONE)
            return 0;
        if (frame_template->link != TORK_LINK_NONE &&
            frame_template->link != owner_link)
            return -1;
    }

    /* All failure conditions have been checked. The second pass only copies
     * the same immutable runtime snapshot and cannot publish partial state. */
    for (uint32_t i = 0; i < graph->node_count; ++i) {
        TorkMotionNode node;
        int status = motion_live_make_node(
            graph, runtimes, node_flags, node_link_indices, edge_flags,
            owner_node, i, &node);
        if (status != 1)
            return -1;
        node_storage[i] = node;
    }
    for (uint32_t i = 0; i < graph->node_count; ++i) {
        const TorkAttachLiveNode *entry = &graph->nodes[i];
        for (uint32_t j = 0; j < entry->link_count; ++j) {
            uint32_t edge = entry->first_link + j;
            uint32_t target;
            if (!motion_live_find_node(graph, graph->links[edge], &target))
                return -1;
            link_storage[edge].flags = edge_flags[edge];
            link_storage[edge].target = target;
        }
    }
    candidate.frame = *frame_template;
    candidate.frame.nodes = node_storage;
    candidate.frame.node_count = graph->node_count;
    candidate.frame.links = link_storage;
    candidate.frame.link_count = graph->link_count;
    if (runtimes[owner_node]->core.words[0] & 0x400u)
        candidate.frame.link = node_link_indices[owner_node];
    candidate.owner_node = owner_node;
    *out = candidate;
    return 1;
}
