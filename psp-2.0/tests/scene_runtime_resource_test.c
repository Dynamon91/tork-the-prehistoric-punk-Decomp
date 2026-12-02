#include "scene_runtime.h"
#include <stdint.h>
#include <stdio.h>
#include <string.h>

#define CHECK(x) do { if (!(x)) { \
    fprintf(stderr, "scene-resource runtime test failed at line %d: %s\n", \
            __LINE__, #x); \
    return __LINE__; \
} } while (0)

static void put32(uint8_t *p, uint32_t value) {
    p[0] = (uint8_t)value;
    p[1] = (uint8_t)(value >> 8);
    p[2] = (uint8_t)(value >> 16);
    p[3] = (uint8_t)(value >> 24);
}

static void put16(uint8_t *p, uint16_t value) {
    p[0] = (uint8_t)value;
    p[1] = (uint8_t)(value >> 8);
}

/* One small in-memory BIG bank containing a source-format 0x1c2f placement.
 * It exercises the real BIG reader/resource resolver, not a parser mock. */
static int make_archive(TorkBig *bank) {
    uint8_t bytes[164] = {0};
    FILE *file;

    put32(bytes + 128, 0u);       /* first resource payload offset */
    put32(bytes + 132, 0x1c2fu); /* placement resource type */
    put32(bytes + 136, 0u);
    put32(bytes + 140, 0u);

    uint8_t *entity = bytes + 144;
    put32(entity + 4, 0u);        /* no serialized references */
    put32(entity + 8, 0u);        /* active mask */
    put32(entity + 12, 0x80u);    /* linked entity flag */
    put16(entity + 16, 0u);       /* kind */
    entity[18] = 0u;              /* variant */
    entity[19] = 0x33u;            /* serialized phase */

    file = tmpfile();
    if (!file)
        return 0;
    if (fwrite(bytes, 1u, sizeof bytes, file) != sizeof bytes ||
        fflush(file) != 0) {
        fclose(file);
        return 0;
    }

    bank->fp = file;
    bank->size = (uint32_t)sizeof bytes;
    bank->base = 144u;
    bank->capacity = 1u;
    bank->bank = 0u;
    return 1;
}


static size_t append_type4(uint8_t *bytes, size_t offset, uint32_t key,
                           uint32_t target_key, int has_link) {
    put32(bytes + offset, 4u);
    put32(bytes + offset + 4u, key);
    for (unsigned i = 0; i < 9u; ++i)
        put32(bytes + offset + 8u + 4u * i, 0u);
    offset += 44u;
    for (unsigned i = 0; i < 4u; ++i)
        put32(bytes + offset + 4u * i, 0u);
    bytes[offset + 16u] = (uint8_t)(has_link ? 1u : 0u);
    offset += 17u;
    if (has_link) {
        put32(bytes + offset, target_key);
        offset += 4u;
    }
    memset(bytes + offset, 0, 10u);
    return offset + 10u;
}

/* Two serialized type-4 entries intentionally reference the same BIG entity.
 * The second entry links to the first by attachment key. */
static int make_attachment_graph(uint8_t *bytes, size_t capacity,
                                 TorkAttach *attachment,
                                 TorkAttachGraphNode *nodes,
                                 uint32_t node_capacity,
                                 uint32_t *links, uint32_t link_capacity,
                                 TorkAttachGraph *graph) {
    size_t offset = 0u;
    if (!bytes || capacity < 160u || !attachment || !graph)
        return 0;
    memset(bytes, 0, capacity);
    put32(bytes + 4u, 2u);       /* two resource-reference slots */
    put32(bytes + 8u, 0u);       /* both entries share resource ID zero */
    put32(bytes + 12u, 0u);
    bytes[16u] = 2u;             /* two attachment entries */
    offset = append_type4(bytes, 17u, 0x10u, 0u, 0);
    offset = append_type4(bytes, offset, 0x20u, 0x10u, 1);
    if (!tork_attach_open(bytes, offset, attachment))
        return 0;
    return tork_attach_graph_build(attachment, nodes, node_capacity,
                                   links, link_capacity, graph) == 1;
}

static int test_resource_backed_duplicate_placements(void) {
    TorkBig bank = {0};
    TorkResourceSet resources;
    uint8_t attachment_bytes[256];
    TorkAttach parsed_attachment;
    TorkAttachGraphNode graph_nodes[2];
    uint32_t graph_links[1];
    TorkAttachGraph graph;
    const uint32_t requested_ids[2] = {0x9101u, 0x9102u};
    const uint16_t counters[2] = {1u, 2u};
    const uint32_t zero[3] = {0u, 0u, 0u};
    uint8_t entity_scratch[64];
    TorkSceneEntityExtended source_storage[2];
    const TorkSceneEntityExtended *source_views[2] = {0, 0};
    TorkSceneRuntimeResourceWorkspace resource_workspace = {
        entity_scratch, sizeof entity_scratch,
        source_storage, 2u, source_views, 2u
    };
    TorkSceneRuntimeInstance instances[2], candidate[2];
    uint32_t entity_ids[2];
    TorkAttachLiveNode live_nodes[2];
    uint32_t live_links[1];
    TorkSceneRuntimeWorkspace workspace = {
        candidate, 2u, entity_ids, 2u, live_nodes, 2u, live_links, 1u,
        0, 0, 0, 0, 0u
    };
    TorkSceneRuntimeSet set;

    CHECK(make_attachment_graph(attachment_bytes, sizeof attachment_bytes,
                                  &parsed_attachment, graph_nodes, 2u,
                                  graph_links, 1u, &graph));
    CHECK(graph.node_count == 2u && graph.link_count == 1u);
    CHECK(graph.nodes[0].resource_id == graph.nodes[1].resource_id);
    CHECK(graph.links[0] == 0u);
    CHECK(make_archive(&bank));
    tork_set_init(&resources);
    CHECK(tork_set_add(&resources, &bank) == 1);

    CHECK(tork_scene_runtime_prepare_resources(
        &resources, &graph, 1u, requested_ids, counters, zero,
        &resource_workspace, instances, 2u, &workspace, &set) == 1);
    CHECK(set.instance_count == 2u);
    CHECK(instances[0].resource_id == 0u &&
          instances[1].resource_id == 0u);
    CHECK(instances[0].instance_id == 0x9101u &&
          instances[1].instance_id == 0x9102u);
    CHECK(instances[0].instance_id != instances[1].instance_id);
    CHECK(instances[0].source.prefix.entity == 0u &&
          instances[1].source.prefix.entity == 0u);
    CHECK(instances[0].source.serialized_accepted &&
          instances[1].source.serialized_accepted);
    CHECK(instances[0].linked && instances[1].linked);
    CHECK(set.attachment.links[0] == 0x9101u);
    CHECK(set.attachment.nodes[0].resource_id ==
          set.attachment.nodes[1].resource_id);

    CHECK(tork_scene_runtime_activate_linked(&set, 0, &workspace) == 1);
    CHECK(instances[0].linked_initialized &&
          instances[1].linked_initialized);
    CHECK(!instances[0].linked_runtime.aux_present &&
          !instances[1].linked_runtime.aux_present);

    CHECK(tork_scene_runtime_bind_linked(
        &instances[0], 0x80u, (float[3]){2.0f, 3.0f, 4.0f},
        (float[3]){1.0f, 1.0f, 1.0f}) == 1);
    CHECK(tork_scene_runtime_bind_linked(
        &instances[1], 0x80u, (float[3]){8.0f, 9.0f, 10.0f},
        (float[3]){7.0f, 7.0f, 7.0f}) == 1);

    const TorkMotionRuntime *runtime_table[2] = {0, 0};
    CHECK(tork_scene_runtime_motion_table(&set, runtime_table, 2u) == 1);
    CHECK(runtime_table[0] == &instances[0].linked_runtime);
    CHECK(runtime_table[1] == &instances[1].linked_runtime);

    const float origin[3] = {0.0f, 0.0f, 0.0f};
    const uint32_t node_flags[2] = {0u, 0u};
    const uint32_t node_links[2] = {TORK_LINK_NONE, TORK_LINK_NONE};
    const uint32_t edge_flags[1] = {0x80u};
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
    CHECK(motion_nodes[0].position[0] == 2.0f);
    CHECK(motion_nodes[1].position[0] == 8.0f);

    /* A duplicate PSP runtime token is malformed even when two attachment
     * entries legitimately share one serialized resource. The resource
     * loader may use scratch storage, but the committed instance table and
     * returned set must remain byte-for-byte/logically unchanged. */
    TorkSceneRuntimeInstance committed[2];
    memcpy(committed, instances, sizeof committed);
    TorkSceneRuntimeSet committed_set = set;
    const uint32_t duplicate_ids[2] = {0x9201u, 0x9201u};
    CHECK(tork_scene_runtime_prepare_resources(
        &resources, &graph, 1u, duplicate_ids, counters, zero,
        &resource_workspace, instances, 2u, &workspace, &set) == -1);
    CHECK(memcmp(committed, instances, sizeof committed) == 0);
    CHECK(set.instances == committed_set.instances &&
          set.instance_count == committed_set.instance_count &&
          set.attachment.nodes == committed_set.attachment.nodes &&
          set.attachment.links == committed_set.attachment.links &&
          set.attachment.node_count == committed_set.attachment.node_count &&
          set.attachment.link_count == committed_set.attachment.link_count);

    /* A missing source bank must report unresolved, not commit an empty or
     * partially prepared instance table over the last valid scene. */
    TorkResourceSet empty_resources;
    tork_set_init(&empty_resources);
    memcpy(committed, instances, sizeof committed);
    committed_set = set;
    CHECK(tork_scene_runtime_prepare_resources(
        &empty_resources, &graph, 1u, requested_ids, counters, zero,
        &resource_workspace, instances, 2u, &workspace, &set) == 0);
    CHECK(memcmp(committed, instances, sizeof committed) == 0);
    CHECK(set.instances == committed_set.instances &&
          set.instance_count == committed_set.instance_count &&
          set.attachment.nodes == committed_set.attachment.nodes &&
          set.attachment.links == committed_set.attachment.links);

    /* The original active-mask gate is also an unresolved source, and must
     * preserve the previously committed scene exactly. */
    memcpy(committed, instances, sizeof committed);
    committed_set = set;
    CHECK(tork_scene_runtime_prepare_resources(
        &resources, &graph, 0u, requested_ids, counters, zero,
        &resource_workspace, instances, 2u, &workspace, &set) == 0);
    CHECK(memcmp(committed, instances, sizeof committed) == 0);
    CHECK(set.instances == committed_set.instances &&
          set.instance_count == committed_set.instance_count &&
          set.attachment.nodes == committed_set.attachment.nodes &&
          set.attachment.links == committed_set.attachment.links);

    /* A corrupt serialized placement must be a hard parse error, not an
     * unresolved optional entity, and must preserve the live scene. */
    const uint8_t malformed_ref_count[4] = {0xffu, 0xffu, 0xffu, 0xffu};
    CHECK(fseek(bank.fp, (long)bank.base + 4L, SEEK_SET) == 0);
    CHECK(fwrite(malformed_ref_count, 1u, sizeof malformed_ref_count,
                 bank.fp) == sizeof malformed_ref_count);
    CHECK(fflush(bank.fp) == 0);
    memcpy(committed, instances, sizeof committed);
    committed_set = set;
    CHECK(tork_scene_runtime_prepare_resources(
        &resources, &graph, 1u, requested_ids, counters, zero,
        &resource_workspace, instances, 2u, &workspace, &set) == -1);
    CHECK(memcmp(committed, instances, sizeof committed) == 0);
    CHECK(set.instances == committed_set.instances &&
          set.instance_count == committed_set.instance_count &&
          set.attachment.nodes == committed_set.attachment.nodes &&
          set.attachment.links == committed_set.attachment.links);

    tork_big_close(&bank);
    puts("Phase 60 resource-backed scene-instance rollback tests: PASS");
    return 0;
}

int main(void) {
    return test_resource_backed_duplicate_placements();
}
