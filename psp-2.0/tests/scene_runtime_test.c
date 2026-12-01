#include "scene_runtime.h"
#include <stdint.h>
#include <stdio.h>
#include <string.h>

#define CHECK(x) do { if (!(x)) { \
    fprintf(stderr, "scene-runtime test failed at line %d: %s\n", \
            __LINE__, #x); \
    return __LINE__; \
} } while (0)

static void make_source(TorkSceneEntityExtended *source,
                        uint32_t resource_id, uint32_t flags, int scaled) {
    memset(source, 0, sizeof *source);
    source->prefix.entity = resource_id;
    source->prefix.accepted = 1;
    source->prefix.placement.m[0] = scaled ? 2.0f : 1.0f;
    source->prefix.placement.m[5] = 1.0f;
    source->prefix.placement.m[10] = 1.0f;
    source->prefix.placement.m[15] = 1.0f;
    source->state.flags = flags;
    source->serialized_accepted = 1;
}

static void make_graph(TorkAttachGraphNode nodes[2], uint32_t links[1],
                       TorkAttachGraph *graph) {
    nodes[0] = (TorkAttachGraphNode){
        0u, 0x10u, 0x1000u, 0u, 0u, 4u, 1u
    };
    nodes[1] = (TorkAttachGraphNode){
        1u, 0x20u, 0x1001u, 0u, 1u, 4u, 1u
    };
    links[0] = 0u;
    *graph = (TorkAttachGraph){nodes, links, 2u, 2u, 1u, 1u};
}

static int test_prepare_activate_and_explicit_bind(void) {
    TorkAttachGraphNode graph_nodes[2];
    uint32_t graph_links[1];
    TorkAttachGraph graph;
    TorkSceneEntityExtended source0, source1;
    const TorkSceneEntityExtended *sources[2] = {&source0, &source1};
    const uint32_t ids[2] = {0xa001u, 0xa002u};
    const uint16_t counters[2] = {7u, 8u};
    const uint32_t zero[3] = {0u, 0u, 0u};
    TorkSceneRuntimeInstance instances[2], candidate[2];
    uint32_t entity_ids[2];
    TorkAttachLiveNode live_nodes[2];
    uint32_t live_links[1];
    TorkMotionAux aux_storage[1];
    uint32_t aux_owners[1], aux_generations[1];
    uint8_t aux_used[1];
    TorkSceneRuntimeWorkspace workspace = {
        candidate, 2u, entity_ids, 2u, live_nodes, 2u, live_links, 1u,
        aux_storage, aux_owners, aux_generations, aux_used, 1u
    };
    TorkSceneRuntimeSet set;
    TorkMotionAuxPool pool;

    make_graph(graph_nodes, graph_links, &graph);
    make_source(&source0, 0x1000u, 0x82u, 1);
    make_source(&source1, 0x1001u, 0x80u, 0);
    memset(instances, 0xa5, sizeof instances);
    memset(&set, 0x5a, sizeof set);
    CHECK(tork_scene_runtime_prepare(
        &graph, sources, ids, counters, zero, instances, 2u,
        &workspace, &set) == 1);
    CHECK(set.instances == instances && set.instance_count == 2u);
    CHECK(set.attachment.node_count == 2u &&
          set.attachment.link_count == 1u);
    CHECK(set.attachment.nodes[0].resource_id == 0x1000u);
    CHECK(set.attachment.nodes[0].entity_id == 0xa001u);
    CHECK(set.attachment.nodes[1].resource_id == 0x1001u);
    CHECK(set.attachment.nodes[1].entity_id == 0xa002u);
    CHECK(set.attachment.links[0] == 0xa001u);
    CHECK(instances[0].present && instances[0].linked);
    CHECK(instances[0].resource_id == 0x1000u &&
          instances[0].instance_id == 0xa001u);
    CHECK(instances[0].linked_plan.requires_aux);
    CHECK(instances[1].present && instances[1].linked);
    CHECK(!instances[1].linked_plan.requires_aux);
    CHECK(!instances[0].linked_initialized &&
          !instances[1].linked_initialized);

    CHECK(tork_motion_aux_pool_init(&pool, aux_storage, aux_owners,
                                    aux_generations, aux_used, 1u) == 1);
    CHECK(tork_scene_runtime_activate_linked(&set, &pool, &workspace) == 1);
    CHECK(pool.used_count == 1u && pool.owners[0] == 0xa001u);
    CHECK(instances[0].linked_initialized &&
          instances[1].linked_initialized);
    CHECK(instances[0].linked_runtime.entity.entity == 0xa001u);
    CHECK(instances[0].linked_runtime.aux_external == &aux_storage[0]);
    CHECK(!instances[0].linked_runtime.entity.linked_ready);
    const TorkMotionRuntime *runtime_table[2] = {0, 0};
    CHECK(tork_scene_runtime_motion_table(&set, runtime_table, 2u) == 1);
    CHECK(runtime_table[0] == &instances[0].linked_runtime);
    CHECK(runtime_table[1] == &instances[1].linked_runtime);
    CHECK(tork_scene_runtime_bind_linked(
        &instances[0], 0x80u, (float[3]){4.0f, 5.0f, 6.0f},
        (float[3]){1.0f, 2.0f, 3.0f}) == 1);
    CHECK(tork_scene_runtime_bind_linked(
        &instances[1], 0x80u, (float[3]){9.0f, 0.0f, 0.0f},
        (float[3]){7.0f, 0.0f, 0.0f}) == 1);
    uint32_t node_flags[2] = {0u, 0u};
    uint32_t node_links[2] = {TORK_LINK_NONE, TORK_LINK_NONE};
    uint32_t edge_flags[1] = {0x80u};
    const float origin[3] = {0.0f, 0.0f, 0.0f};
    TorkMotionFrameOriginalInput frame = {0};
    frame.dt = 1.0f;
    frame.position_velocity = origin;
    frame.link = TORK_LINK_NONE;
    TorkMotionNode motion_nodes[2];
    TorkMotionLink motion_links[1];
    TorkMotionLinkedRuntimeInput motion_input;
    CHECK(tork_motion_linked_input_from_graph(
        &set.attachment, runtime_table, node_flags, node_links, edge_flags,
        &frame, 1u, motion_nodes, 2u, motion_links, 1u,
        &motion_input) == 1);
    CHECK(motion_input.owner_node == 1u);
    CHECK(motion_links[0].target == 0u && motion_links[0].flags == 0x80u);
    CHECK(motion_nodes[0].position[0] == 4.0f);
    CHECK(motion_nodes[1].position[0] == 9.0f);
    TorkMotionNode node;
    CHECK(tork_motion_runtime_linked_node(
        &instances[0].linked_runtime, 0x80000u, TORK_LINK_NONE,
        &node) == 1);
    CHECK(node.position[0] == 4.0f && node.position[1] == 5.0f &&
          node.position[2] == 6.0f);
    CHECK(node.anchor[0] == 1.0f && node.anchor[1] == 2.0f &&
          node.anchor[2] == 3.0f);
    return 0;
}

static int test_unresolved_and_duplicate_ids_are_transactional(void) {
    TorkAttachGraphNode graph_nodes[2], graph_before[2];
    uint32_t graph_links[1], links_before[1];
    TorkAttachGraph graph;
    TorkSceneEntityExtended source0, source1;
    const TorkSceneEntityExtended *sources[2] = {&source0, &source1};
    uint32_t ids[2] = {0xb001u, 0xb002u};
    const uint16_t counters[2] = {1u, 2u};
    const uint32_t zero[3] = {0u, 0u, 0u};
    TorkSceneRuntimeInstance instances[2], before[2], candidate[2];
    uint32_t entity_ids[2];
    TorkAttachLiveNode live_nodes[2], live_before[2];
    uint32_t live_links[1], live_links_before[1];
    TorkSceneRuntimeWorkspace workspace = {
        candidate, 2u, entity_ids, 2u, live_nodes, 2u, live_links, 1u,
        0, 0, 0, 0, 0u
    };
    TorkSceneRuntimeSet set, set_before;

    make_graph(graph_nodes, graph_links, &graph);
    memcpy(graph_before, graph_nodes, sizeof graph_nodes);
    memcpy(links_before, graph_links, sizeof graph_links);
    make_source(&source0, 0x1000u, 0x80u, 0);
    make_source(&source1, 0x1001u, 0x80u, 0);
    memset(instances, 0x3c, sizeof instances);
    memcpy(before, instances, sizeof instances);
    memset(live_nodes, 0x69, sizeof live_nodes);
    memcpy(live_before, live_nodes, sizeof live_nodes);
    memset(live_links, 0x96, sizeof live_links);
    memcpy(live_links_before, live_links, sizeof live_links);
    memset(&set, 0x5a, sizeof set);
    set_before = set;

    ids[0] = ids[1];
    CHECK(tork_scene_runtime_prepare(
        &graph, sources, ids, counters, zero, instances, 2u,
        &workspace, &set) == -1);
    CHECK(memcmp(instances, before, sizeof instances) == 0);
    CHECK(memcmp(live_nodes, live_before, sizeof live_nodes) == 0);
    CHECK(memcmp(live_links, live_links_before, sizeof live_links) == 0);
    CHECK(memcmp(&set, &set_before, sizeof set) == 0);

    ids[0] = TORK_NULL_ID;
    sources[0] = 0;
    CHECK(tork_scene_runtime_prepare(
        &graph, sources, ids, counters, zero, instances, 2u,
        &workspace, &set) == 0);
    CHECK(memcmp(instances, before, sizeof instances) == 0);
    CHECK(memcmp(live_nodes, live_before, sizeof live_nodes) == 0);
    CHECK(memcmp(live_links, live_links_before, sizeof live_links) == 0);
    CHECK(memcmp(&set, &set_before, sizeof set) == 0);
    CHECK(memcmp(graph_nodes, graph_before, sizeof graph_nodes) == 0);
    CHECK(memcmp(graph_links, links_before, sizeof graph_links) == 0);
    return 0;
}

static int test_resource_mismatch_is_rejected(void) {
    TorkAttachGraphNode graph_nodes[2];
    uint32_t graph_links[1];
    TorkAttachGraph graph;
    TorkSceneEntityExtended source0, source1;
    const TorkSceneEntityExtended *sources[2] = {&source0, &source1};
    const uint32_t ids[2] = {0xe001u, 0xe002u};
    const uint16_t counters[2] = {1u, 2u};
    const uint32_t zero[3] = {0u, 0u, 0u};
    TorkSceneRuntimeInstance instances[2], before[2], candidate[2];
    uint32_t entity_ids[2];
    TorkAttachLiveNode live_nodes[2], live_before[2];
    uint32_t live_links[1], live_links_before[1];
    TorkSceneRuntimeWorkspace workspace = {
        candidate, 2u, entity_ids, 2u, live_nodes, 2u, live_links, 1u,
        0, 0, 0, 0, 0u
    };
    TorkSceneRuntimeSet set, set_before;

    make_graph(graph_nodes, graph_links, &graph);
    make_source(&source0, 0xdead0000u, 0x80u, 0);
    make_source(&source1, 0x1001u, 0x80u, 0);
    memset(instances, 0x4d, sizeof instances);
    memcpy(before, instances, sizeof instances);
    memset(live_nodes, 0x37, sizeof live_nodes);
    memcpy(live_before, live_nodes, sizeof live_nodes);
    memset(live_links, 0x73, sizeof live_links);
    memcpy(live_links_before, live_links, sizeof live_links);
    memset(&set, 0x2d, sizeof set);
    set_before = set;

    CHECK(tork_scene_runtime_prepare(
        &graph, sources, ids, counters, zero, instances, 2u,
        &workspace, &set) == -1);
    CHECK(memcmp(instances, before, sizeof instances) == 0);
    CHECK(memcmp(live_nodes, live_before, sizeof live_nodes) == 0);
    CHECK(memcmp(live_links, live_links_before, sizeof live_links) == 0);
    CHECK(memcmp(&set, &set_before, sizeof set) == 0);
    return 0;
}

static int test_pool_shortage_does_not_partially_activate(void) {
    TorkAttachGraphNode graph_nodes[2];
    uint32_t graph_links[1];
    TorkAttachGraph graph;
    TorkSceneEntityExtended source0, source1;
    const TorkSceneEntityExtended *sources[2] = {&source0, &source1};
    const uint32_t ids[2] = {0xc001u, 0xc002u};
    const uint16_t counters[2] = {3u, 4u};
    const uint32_t zero[3] = {0u, 0u, 0u};
    TorkSceneRuntimeInstance instances[2], candidate[2], before[2];
    uint32_t entity_ids[2];
    TorkAttachLiveNode live_nodes[2];
    uint32_t live_links[1];
    TorkSceneRuntimeWorkspace workspace = {
        candidate, 2u, entity_ids, 2u, live_nodes, 2u, live_links, 1u,
        0, 0, 0, 0, 0u
    };
    TorkSceneRuntimeSet set;
    TorkMotionAuxPool pool;

    make_graph(graph_nodes, graph_links, &graph);
    make_source(&source0, 0x1000u, 0x82u, 1);
    make_source(&source1, 0x1001u, 0x80u, 0);
    CHECK(tork_scene_runtime_prepare(
        &graph, sources, ids, counters, zero, instances, 2u,
        &workspace, &set) == 1);
    memcpy(before, instances, sizeof instances);
    CHECK(tork_motion_aux_pool_init(&pool, 0, 0, 0, 0, 0u) == 1);
    CHECK(tork_scene_runtime_activate_linked(&set, &pool, &workspace) == 0);
    CHECK(memcmp(instances, before, sizeof instances) == 0);
    CHECK(pool.used_count == 0u);
    CHECK(!instances[0].linked_initialized &&
          !instances[1].linked_initialized);
    return 0;
}

static int test_no_aux_linked_startup_without_pool(void) {
    TorkAttachGraphNode graph_nodes[1] = {
        {0u, 0x10u, 0x2000u, 0u, 0u, 4u, 1u}
    };
    TorkAttachGraph graph = {graph_nodes, 0, 1u, 1u, 0u, 0u};
    TorkSceneEntityExtended source;
    const TorkSceneEntityExtended *sources[1] = {&source};
    const uint32_t ids[1] = {0xd001u};
    const uint16_t counters[1] = {5u};
    const uint32_t zero[3] = {0u, 0u, 0u};
    TorkSceneRuntimeInstance instances[1], candidate[1];
    uint32_t entity_ids[1];
    TorkAttachLiveNode live_nodes[1];
    TorkSceneRuntimeWorkspace workspace = {
        candidate, 1u, entity_ids, 1u, live_nodes, 1u, 0, 0,
        0, 0, 0, 0, 0u
    };
    TorkSceneRuntimeSet set;

    make_source(&source, 0x2000u, 0x80u, 0);
    CHECK(tork_scene_runtime_prepare(
        &graph, sources, ids, counters, zero, instances, 1u,
        &workspace, &set) == 1);
    CHECK(tork_scene_runtime_activate_linked(&set, 0, &workspace) == 1);
    CHECK(instances[0].linked_initialized);
    CHECK(!instances[0].linked_runtime.aux_present);
    CHECK(!instances[0].linked_runtime.aux_external);
    CHECK(tork_scene_runtime_bind_linked(
        &instances[0], 0x80u, (float[3]){0.0f, 0.0f, 0.0f},
        (float[3]){0.0f, 0.0f, 0.0f}) == 1);
    return 0;
}

int main(void) {
    int status;
    status = test_prepare_activate_and_explicit_bind();
    if (status) return status;
    status = test_unresolved_and_duplicate_ids_are_transactional();
    if (status) return status;
    status = test_resource_mismatch_is_rejected();
    if (status) return status;
    status = test_pool_shortage_does_not_partially_activate();
    if (status) return status;
    status = test_no_aux_linked_startup_without_pool();
    if (status) return status;
    puts("Phase 54 scene-instance runtime tests: PASS");
    return 0;
}
