#include "motion_runtime.h"
#include <stdint.h>
#include <stdio.h>
#include <string.h>

#define CHECK(x) do { if (!(x)) { fprintf(stderr, "linked-graph runtime test failed at line %d: %s\n", __LINE__, #x); return __LINE__; } } while (0)

static void make_runtime(TorkMotionRuntime *r, uint32_t id,
                         uint32_t core_flags,
                         const float position[3],
                         const float anchor[3]) {
    memset(r, 0, sizeof(*r));
    r->entity.entity = id;
    r->entity.entity_flags = 0x80u;
    r->entity.linked_ready = 1;
    memcpy(r->entity.linked_position, position, 12);
    memcpy(r->entity.linked_anchor, anchor, 12);
    r->core.words[0] = core_flags;
}

static void make_graph(TorkAttachLiveNode nodes[3], uint32_t links[2],
                       TorkAttachLiveGraph *graph) {
    nodes[0] = (TorkAttachLiveNode){0u, 0x10u, 0x1000u, 0x100u,
                                    0u, 0u, 4u, 1u};
    nodes[1] = (TorkAttachLiveNode){1u, 0x20u, 0x1001u, 0x101u,
                                    0u, 1u, 4u, 1u};
    nodes[2] = (TorkAttachLiveNode){2u, 0x30u, 0x1002u, 0x102u,
                                    1u, 1u, 4u, 1u};
    links[0] = 0x100u;
    links[1] = 0x101u;
    *graph = (TorkAttachLiveGraph){nodes, links, 3u, 3u, 2u, 2u};
}

static int test_live_graph_snapshot_and_link_projection(void) {
    TorkAttachLiveNode graph_nodes[3];
    uint32_t graph_links[2];
    TorkAttachLiveGraph graph;
    TorkMotionRuntime anchor_runtime, owner_runtime;
    const float position[3] = {10.0f, 0.0f, 0.0f};
    const float anchor[3] = {8.0f, 0.0f, 0.0f};
    const float origin[3] = {0.0f, 0.0f, 0.0f};
    make_runtime(&anchor_runtime, 0x101u, 0x80u, position, anchor);
    make_runtime(&owner_runtime, 0x102u, 0x480u, origin, origin);
    const TorkMotionRuntime *runtimes[3] = {
        0, &anchor_runtime, &owner_runtime
    };
    const uint32_t node_flags[3] = {0u, 0x80000u, 0x400u};
    const uint32_t node_links[3] = {
        TORK_LINK_NONE, TORK_LINK_NONE, 1u
    };
    const uint32_t edge_flags[2] = {0u, 0x80u};
    TorkMotionFrameOriginalInput frame = {0};
    frame.dt = 1.0f;
    frame.position_velocity = origin;
    frame.link = TORK_LINK_NONE;
    TorkMotionNode nodes[3];
    TorkMotionLink links[2];
    TorkMotionLinkedRuntimeInput input;

    make_graph(graph_nodes, graph_links, &graph);
    CHECK(tork_motion_linked_input_from_graph(
        &graph, runtimes, node_flags, node_links, edge_flags, &frame, 2u,
        nodes, 3u, links, 2u, &input) == 1);
    CHECK(input.owner_node == 2u);
    CHECK(input.frame.nodes == nodes && input.frame.node_count == 3u);
    CHECK(input.frame.links == links && input.frame.link_count == 2u);
    CHECK(input.frame.link == 1u);
    CHECK(nodes[1].position[0] == 10.0f && nodes[1].anchor[0] == 8.0f);
    CHECK(nodes[2].flags == 0x400u && nodes[2].link == 1u);
    CHECK(links[1].flags == 0x80u && links[1].target == 1u);

    float displacement[3] = {99.0f, 99.0f, 99.0f};
    CHECK(tork_link_displacement(nodes, 3u, links, 2u, 2u, 1.0f,
                                 displacement) == 1);
    CHECK(displacement[0] == 2.0f &&
          displacement[1] == 0.0f && displacement[2] == 0.0f);
    return 0;
}

static int test_unresolved_and_invalid_inputs_are_transactional(void) {
    TorkAttachLiveNode graph_nodes[3];
    uint32_t graph_links[2];
    TorkAttachLiveGraph graph;
    TorkMotionRuntime anchor_runtime, owner_runtime, wrong_owner;
    const float position[3] = {10.0f, 0.0f, 0.0f};
    const float anchor[3] = {8.0f, 0.0f, 0.0f};
    const float origin[3] = {0.0f, 0.0f, 0.0f};
    make_runtime(&anchor_runtime, 0x101u, 0x80u, position, anchor);
    make_runtime(&owner_runtime, 0x102u, 0x480u, origin, origin);
    wrong_owner = owner_runtime;
    wrong_owner.entity.entity = 0x999u;
    const TorkMotionRuntime *runtimes[3] = {
        0, &anchor_runtime, &owner_runtime
    };
    const uint32_t node_flags[3] = {0u, 0x80000u, 0x400u};
    uint32_t node_links[3] = {
        TORK_LINK_NONE, TORK_LINK_NONE, 1u
    };
    const uint32_t edge_flags[2] = {0u, 0x80u};
    TorkMotionFrameOriginalInput frame = {0};
    frame.dt = 1.0f;
    frame.position_velocity = origin;
    frame.link = TORK_LINK_NONE;
    TorkMotionNode nodes[3], nodes_before[3];
    TorkMotionLink links[2], links_before[2];
    TorkMotionLinkedRuntimeInput input, input_before;

    make_graph(graph_nodes, graph_links, &graph);
    memset(nodes, 0xa5, sizeof(nodes));
    memset(links, 0x5a, sizeof(links));
    memset(&input, 0x3c, sizeof(input));
    memcpy(nodes_before, nodes, sizeof(nodes));
    memcpy(links_before, links, sizeof(links));
    input_before = input;

    runtimes[1] = 0;
    CHECK(tork_motion_linked_input_from_graph(
        &graph, runtimes, node_flags, node_links, edge_flags, &frame, 2u,
        nodes, 3u, links, 2u, &input) == 0);
    CHECK(memcmp(nodes, nodes_before, sizeof(nodes)) == 0);
    CHECK(memcmp(links, links_before, sizeof(links)) == 0);
    CHECK(memcmp(&input, &input_before, sizeof(input)) == 0);

    runtimes[1] = &anchor_runtime;
    runtimes[2] = &wrong_owner;
    CHECK(tork_motion_linked_input_from_graph(
        &graph, runtimes, node_flags, node_links, edge_flags, &frame, 2u,
        nodes, 3u, links, 2u, &input) == -1);
    CHECK(memcmp(nodes, nodes_before, sizeof(nodes)) == 0);
    CHECK(memcmp(links, links_before, sizeof(links)) == 0);
    CHECK(memcmp(&input, &input_before, sizeof(input)) == 0);

    runtimes[2] = &owner_runtime;
    node_links[2] = 0u;
    CHECK(tork_motion_linked_input_from_graph(
        &graph, runtimes, node_flags, node_links, edge_flags, &frame, 2u,
        nodes, 3u, links, 2u, &input) == -1);
    CHECK(memcmp(nodes, nodes_before, sizeof(nodes)) == 0);
    CHECK(memcmp(links, links_before, sizeof(links)) == 0);
    CHECK(memcmp(&input, &input_before, sizeof(input)) == 0);

    node_links[2] = 1u;
    frame.link = 0u;
    CHECK(tork_motion_linked_input_from_graph(
        &graph, runtimes, node_flags, node_links, edge_flags, &frame, 2u,
        nodes, 3u, links, 2u, &input) == -1);
    CHECK(memcmp(nodes, nodes_before, sizeof(nodes)) == 0);
    CHECK(memcmp(links, links_before, sizeof(links)) == 0);
    CHECK(memcmp(&input, &input_before, sizeof(input)) == 0);

    frame.link = TORK_LINK_NONE;
    CHECK(tork_motion_linked_input_from_graph(
        &graph, runtimes, node_flags, node_links, edge_flags, &frame, 2u,
        nodes, 2u, links, 2u, &input) == -1);
    CHECK(memcmp(nodes, nodes_before, sizeof(nodes)) == 0);
    CHECK(memcmp(links, links_before, sizeof(links)) == 0);
    CHECK(memcmp(&input, &input_before, sizeof(input)) == 0);

    graph_links[1] = 0xdeadu;
    CHECK(tork_motion_linked_input_from_graph(
        &graph, runtimes, node_flags, node_links, edge_flags, &frame, 2u,
        nodes, 3u, links, 2u, &input) == -1);
    CHECK(memcmp(nodes, nodes_before, sizeof(nodes)) == 0);
    CHECK(memcmp(links, links_before, sizeof(links)) == 0);
    CHECK(memcmp(&input, &input_before, sizeof(input)) == 0);
    return 0;
}


static int test_shared_runtime_ids_are_unresolved_not_guessed(void) {
    TorkAttachLiveNode graph_nodes[3];
    uint32_t graph_links[2];
    TorkAttachLiveGraph graph;
    TorkMotionRuntime anchor_runtime, owner_runtime;
    const float position[3] = {10.0f, 0.0f, 0.0f};
    const float anchor[3] = {8.0f, 0.0f, 0.0f};
    const float origin[3] = {0.0f, 0.0f, 0.0f};
    make_runtime(&anchor_runtime, 0x101u, 0x80u, position, anchor);
    make_runtime(&owner_runtime, 0x102u, 0x480u, origin, origin);
    const TorkMotionRuntime *runtimes[3] = {
        0, &anchor_runtime, &owner_runtime
    };
    const uint32_t node_flags[3] = {0u, 0x80000u, 0x400u};
    const uint32_t node_links[3] = {
        TORK_LINK_NONE, TORK_LINK_NONE, 1u
    };
    const uint32_t edge_flags[2] = {0u, 0x80u};
    TorkMotionFrameOriginalInput frame = {0};
    frame.dt = 1.0f;
    frame.position_velocity = origin;
    frame.link = TORK_LINK_NONE;
    TorkMotionNode nodes[3], nodes_before[3];
    TorkMotionLink links[2], links_before[2];
    TorkMotionLinkedRuntimeInput input, input_before;

    make_graph(graph_nodes, graph_links, &graph);
    graph_nodes[1].entity_id = graph_nodes[0].entity_id;
    graph_links[1] = graph_nodes[0].entity_id;
    memset(nodes, 0xa5, sizeof(nodes));
    memset(links, 0x5a, sizeof(links));
    memset(&input, 0x3c, sizeof(input));
    memcpy(nodes_before, nodes, sizeof(nodes));
    memcpy(links_before, links, sizeof(links));
    input_before = input;

    CHECK(tork_motion_linked_input_from_graph(
        &graph, runtimes, node_flags, node_links, edge_flags, &frame, 2u,
        nodes, 3u, links, 2u, &input) == 0);
    CHECK(memcmp(nodes, nodes_before, sizeof(nodes)) == 0);
    CHECK(memcmp(links, links_before, sizeof(links)) == 0);
    CHECK(memcmp(&input, &input_before, sizeof(input)) == 0);
    return 0;
}

int main(void) {
    int status = test_live_graph_snapshot_and_link_projection();
    if (status)
        return status;
    status = test_unresolved_and_invalid_inputs_are_transactional();
    if (status)
        return status;
    status = test_shared_runtime_ids_are_unresolved_not_guessed();
    if (status)
        return status;
    puts("Phase 53 live attachment graph to motion snapshot tests: PASS");
    return 0;
}
