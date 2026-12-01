#include "scene_runtime.h"
#include <string.h>

static int invalid_handle(const TorkMotionAuxHandle *handle) {
    return handle &&
           handle->slot == TORK_MOTION_AUX_INVALID_SLOT &&
           handle->generation == 0u;
}

static int pool_shape_valid(const TorkMotionAuxPool *pool) {
    uint32_t used_count = 0u;
    if (!pool || pool->used_count > pool->capacity)
        return 0;
    if (pool->capacity &&
        (!pool->storage || !pool->owners || !pool->generations ||
         !pool->used))
        return 0;
    for (uint32_t i = 0; i < pool->capacity; ++i) {
        if (pool->used[i] > 1u || !pool->generations[i])
            return 0;
        if (pool->used[i]) {
            if (pool->owners[i] == TORK_NULL_ID)
                return 0;
            ++used_count;
        } else if (pool->owners[i] != TORK_NULL_ID) {
            return 0;
        }
    }
    return used_count == pool->used_count;
}

int tork_scene_runtime_prepare(
    const TorkAttachGraph *attachment,
    const TorkSceneEntityExtended *const *source_instances,
    const uint32_t *instance_ids,
    const uint16_t *counters,
    const uint32_t zero[3],
    TorkSceneRuntimeInstance *instances,
    uint32_t instance_capacity,
    TorkSceneRuntimeWorkspace *workspace,
    TorkSceneRuntimeSet *out) {
    TorkAttachLiveGraph live;

    if (!attachment || !workspace || !out ||
        attachment->node_count > attachment->node_capacity ||
        attachment->link_count > attachment->link_capacity ||
        (attachment->node_count && !attachment->nodes) ||
        (attachment->link_count && !attachment->links) ||
        attachment->node_count > instance_capacity ||
        (attachment->node_count && (!source_instances || !instance_ids ||
                                    !instances ||
                                    !workspace->candidate_instances ||
                                    !workspace->entity_ids ||
                                    !workspace->live_nodes)) ||
        attachment->node_count > workspace->candidate_capacity ||
        attachment->node_count > workspace->entity_id_capacity ||
        attachment->node_count > workspace->live_node_capacity ||
        attachment->link_count > workspace->live_link_capacity ||
        (attachment->link_count && !workspace->live_links) ||
        (attachment->node_count &&
         workspace->candidate_instances == instances))
        return -1;

    for (uint32_t i = 0; i < attachment->node_count; ++i) {
        const TorkAttachGraphNode *node = &attachment->nodes[i];
        const TorkSceneEntityExtended *source = source_instances[i];
        uint32_t id = instance_ids[i];
        TorkSceneRuntimeInstance candidate = {0};

        candidate.resource_id = node->resource_id;
        candidate.instance_id = TORK_NULL_ID;
        candidate.aux_handle.slot = TORK_MOTION_AUX_INVALID_SLOT;
        candidate.aux_handle.generation = 0u;

        if (!source) {
            if (id != TORK_NULL_ID)
                return -1;
            workspace->entity_ids[i] = TORK_NULL_ID;
            workspace->candidate_instances[i] = candidate;
            continue;
        }

        if (!node->has_resource || node->resource_id == TORK_NULL_ID ||
            source->prefix.entity != node->resource_id ||
            id == TORK_NULL_ID)
            return -1;
        if (source->prefix.accepted != 1 ||
            source->serialized_accepted != 1)
            return 0;

        for (uint32_t j = 0; j < i; ++j)
            if (workspace->entity_ids[j] == id)
                return -1;

        int status = tork_motion_init(&candidate.motion, source);
        if (status != 1)
            return status;
        /* This token is PSP runtime identity, not an Xbox resource address. */
        candidate.motion.entity = id;
        candidate.source = *source;
        candidate.instance_id = id;
        candidate.present = 1u;
        candidate.linked =
            (uint8_t)((candidate.motion.entity_flags & 0x80u) != 0u);

        if (candidate.linked) {
            TorkLinkedInit plan;
            if (!counters || !zero)
                return -1;
            status = tork_linked_init_plan(&candidate.motion, counters[i],
                                           zero, &plan);
            if (status != 1)
                return status;
            candidate.linked_plan = plan;
            candidate.linked_counter = counters[i];
            memcpy(candidate.linked_zero, zero,
                   sizeof candidate.linked_zero);
        }

        workspace->entity_ids[i] = id;
        workspace->candidate_instances[i] = candidate;
    }
    int status = tork_attach_graph_bind_instances(
        attachment, workspace->entity_ids, attachment->node_count,
        workspace->live_nodes, workspace->live_node_capacity,
        workspace->live_links, workspace->live_link_capacity, &live);
    if (status != 1)
        return status;

    if (attachment->node_count)
        memcpy(instances, workspace->candidate_instances,
               attachment->node_count * sizeof *instances);

    TorkSceneRuntimeSet result;
    result.instances = instances;
    result.instance_count = attachment->node_count;
    result.attachment = live;
    *out = result;
    return 1;
}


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
    TorkSceneRuntimeSet *out) {
    if (!resources || !attachment || !resource_workspace ||
        !workspace || !out ||
        attachment->node_count > attachment->node_capacity ||
        attachment->link_count > attachment->link_capacity ||
        (attachment->node_count &&
         (!attachment->nodes || !requested_instance_ids ||
          !resource_workspace->entity_scratch ||
          !resource_workspace->entity_scratch_bytes ||
          !resource_workspace->source_storage ||
          !resource_workspace->source_views ||
          !workspace->entity_ids)) ||
        attachment->node_count > resource_workspace->source_capacity ||
        attachment->node_count > resource_workspace->source_view_capacity ||
        attachment->node_count > workspace->entity_id_capacity)
        return -1;

    for (uint32_t i = 0; i < attachment->node_count; ++i) {
        const TorkAttachGraphNode *node = &attachment->nodes[i];
        uint32_t requested_id = requested_instance_ids[i];
        resource_workspace->source_views[i] = 0;
        workspace->entity_ids[i] = TORK_NULL_ID;

        if (!node->has_resource) {
            if (requested_id != TORK_NULL_ID)
                return -1;
            continue;
        }
        if (node->resource_id == TORK_NULL_ID)
            return -1;

        int status = tork_entity_resource_extended(
            resources, node->resource_id, active_mask,
            resource_workspace->entity_scratch,
            resource_workspace->entity_scratch_bytes,
            &resource_workspace->source_storage[i]);
        if (status < 0)
            return status;
        if (status == 0) {
            if (requested_id != TORK_NULL_ID)
                return 0;
            continue;
        }

        const TorkSceneEntityExtended *source =
            &resource_workspace->source_storage[i];
        if (source->prefix.accepted != 1 ||
            source->serialized_accepted != 1) {
            if (requested_id != TORK_NULL_ID)
                return 0;
            continue;
        }
        if (requested_id != TORK_NULL_ID) {
            resource_workspace->source_views[i] = source;
            workspace->entity_ids[i] = requested_id;
        }
    }

    return tork_scene_runtime_prepare(
        attachment, resource_workspace->source_views,
        workspace->entity_ids, counters, zero, instances,
        instance_capacity, workspace, out);
}

int tork_scene_runtime_activate_linked(
    TorkSceneRuntimeSet *set,
    TorkMotionAuxPool *pool,
    TorkSceneRuntimeWorkspace *workspace) {
    TorkMotionAuxPool staged_pool;
    TorkMotionAuxPool *staged_pool_ptr = 0;
    uint32_t required_aux = 0u;
    uint32_t free_slots = 0u;

    if (!set || !workspace ||
        set->attachment.node_count != set->instance_count ||
        set->instance_count > workspace->candidate_capacity ||
        (set->instance_count && (!set->instances ||
                                 !workspace->candidate_instances)) ||
        (set->instance_count &&
         workspace->candidate_instances == set->instances))
        return -1;

    if (pool) {
        if (!pool_shape_valid(pool) ||
            pool->capacity > workspace->aux_capacity ||
            (pool->capacity &&
             (!workspace->aux_storage || !workspace->aux_owners ||
              !workspace->aux_generations || !workspace->aux_used)))
            return -1;
        staged_pool = *pool;
        staged_pool.storage = workspace->aux_storage;
        staged_pool.owners = workspace->aux_owners;
        staged_pool.generations = workspace->aux_generations;
        staged_pool.used = workspace->aux_used;
        if (pool->capacity) {
            memcpy(staged_pool.storage, pool->storage,
                   pool->capacity * sizeof *pool->storage);
            memcpy(staged_pool.owners, pool->owners,
                   pool->capacity * sizeof *pool->owners);
            memcpy(staged_pool.generations, pool->generations,
                   pool->capacity * sizeof *pool->generations);
            memcpy(staged_pool.used, pool->used,
                   pool->capacity * sizeof *pool->used);
        }
        staged_pool_ptr = &staged_pool;
    }

    if (set->instance_count)
        memcpy(workspace->candidate_instances, set->instances,
               set->instance_count * sizeof *set->instances);

    for (uint32_t i = 0; i < set->instance_count; ++i) {
        TorkSceneRuntimeInstance *instance =
            &workspace->candidate_instances[i];
        if (!instance->present) {
            if (instance->linked || instance->linked_initialized)
                return -1;
            continue;
        }
        if (instance->instance_id == TORK_NULL_ID ||
            instance->motion.entity != instance->instance_id ||
            instance->linked !=
                ((instance->motion.entity_flags & 0x80u) != 0u))
            return -1;
        if (!instance->linked) {
            if (instance->linked_initialized)
                return -1;
            continue;
        }
        if (instance->linked_initialized) {
            if (instance->linked_runtime.entity.entity !=
                    instance->instance_id ||
                instance->linked_runtime.aux_present !=
                    ((instance->linked_runtime.core.words[0] & 1u) != 0u))
                return -1;
            if (instance->linked_runtime.aux_present) {
                TorkMotionAux *resolved = 0;
                if (!pool || invalid_handle(&instance->aux_handle) ||
                    tork_motion_aux_pool_resolve(
                        pool, instance->aux_handle, instance->instance_id,
                        &resolved) != 1 ||
                    resolved != instance->linked_runtime.aux_external)
                    return -1;
            } else if (!invalid_handle(&instance->aux_handle) ||
                       instance->linked_runtime.aux_external) {
                return -1;
            }
            continue;
        }
        if (!invalid_handle(&instance->aux_handle))
            return -1;
        TorkLinkedInit check_plan;
        int status = tork_linked_init_plan(
            &instance->motion, instance->linked_counter,
            instance->linked_zero, &check_plan);
        if (status != 1 ||
            check_plan.requires_aux != instance->linked_plan.requires_aux ||
            check_plan.core.words[0] != instance->linked_plan.core.words[0])
            return status == 1 ? -1 : status;
        if (check_plan.requires_aux)
            ++required_aux;
    }

    if (required_aux && !pool)
        return 0;
    if (pool) {
        for (uint32_t i = 0; i < pool->capacity; ++i)
            if (!staged_pool.used[i])
                ++free_slots;
        if (required_aux > free_slots)
            return 0;
        for (uint32_t i = 0; i < set->instance_count; ++i) {
            const TorkSceneRuntimeInstance *instance =
                &workspace->candidate_instances[i];
            if (!instance->present || !instance->linked ||
                instance->linked_initialized ||
                !instance->linked_plan.requires_aux)
                continue;
            for (uint32_t j = 0; j < pool->capacity; ++j)
                if (staged_pool.used[j] &&
                    staged_pool.owners[j] == instance->instance_id)
                    return -1;
        }
    }

    for (uint32_t i = 0; i < set->instance_count; ++i) {
        TorkSceneRuntimeInstance *instance =
            &workspace->candidate_instances[i];
        if (!instance->present || !instance->linked ||
            instance->linked_initialized)
            continue;
        TorkLinkedInit plan;
        int status = tork_motion_runtime_init_linked(
            &instance->linked_runtime, &instance->motion,
            instance->linked_counter, instance->linked_zero,
            staged_pool_ptr, &instance->aux_handle, &plan);
        if (status != 1)
            return status;
        instance->linked_plan = plan;
        instance->motion = instance->linked_runtime.entity;
        instance->linked_initialized = 1u;
        if (instance->linked_runtime.aux_external) {
            uint32_t slot = TORK_MOTION_AUX_INVALID_SLOT;
            if (!pool)
                return -1;
            for (uint32_t j = 0; j < pool->capacity; ++j)
                if (instance->linked_runtime.aux_external ==
                    &workspace->aux_storage[j]) {
                    slot = j;
                    break;
                }
            if (slot == TORK_MOTION_AUX_INVALID_SLOT)
                return -1;
            instance->linked_runtime.aux_external = &pool->storage[slot];
        }
    }

    if (pool && pool->capacity) {
        memcpy(pool->storage, staged_pool.storage,
               pool->capacity * sizeof *pool->storage);
        memcpy(pool->owners, staged_pool.owners,
               pool->capacity * sizeof *pool->owners);
        memcpy(pool->generations, staged_pool.generations,
               pool->capacity * sizeof *pool->generations);
        memcpy(pool->used, staged_pool.used,
               pool->capacity * sizeof *pool->used);
        pool->used_count = staged_pool.used_count;
    }

    if (set->instance_count)
        memcpy(set->instances, workspace->candidate_instances,
               set->instance_count * sizeof *set->instances);
    return 1;
}

int tork_scene_runtime_bind_linked(
    TorkSceneRuntimeInstance *instance,
    uint32_t motion_flags,
    const float position[3],
    const float anchor[3]) {
    if (!instance || !instance->present || !instance->linked ||
        !instance->linked_initialized)
        return -1;
    int status = tork_motion_bind(&instance->linked_runtime.entity,
                                  motion_flags, position, anchor);
    if (status == 1)
        instance->motion = instance->linked_runtime.entity;
    return status;
}

int tork_scene_runtime_motion_table(
    const TorkSceneRuntimeSet *set,
    const TorkMotionRuntime **storage,
    uint32_t capacity) {
    if (!set || set->attachment.node_count != set->instance_count ||
        set->instance_count > capacity ||
        (set->instance_count && (!set->instances || !storage)))
        return -1;

    for (uint32_t i = 0; i < set->instance_count; ++i) {
        const TorkSceneRuntimeInstance *instance = &set->instances[i];
        if (instance->present > 1u || instance->linked > 1u ||
            instance->linked_initialized > 1u)
            return -1;
        if (!instance->present) {
            if (instance->linked || instance->linked_initialized)
                return -1;
            continue;
        }
        if (instance->instance_id == TORK_NULL_ID ||
            instance->linked !=
                ((instance->motion.entity_flags & 0x80u) != 0u))
            return -1;
        if (instance->linked_initialized &&
            (!instance->linked ||
             instance->linked_runtime.entity.entity != instance->instance_id ||
             instance->linked_runtime.aux_present !=
                ((instance->linked_runtime.core.words[0] & 1u) != 0u)))
            return -1;
    }

    for (uint32_t i = 0; i < set->instance_count; ++i) {
        const TorkSceneRuntimeInstance *instance = &set->instances[i];
        storage[i] = instance->present && instance->linked_initialized
                         ? &instance->linked_runtime
                         : 0;
    }
    return 1;
}
