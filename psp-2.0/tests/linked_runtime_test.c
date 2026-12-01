#include "motion_runtime.h"
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>

#define CHECK(x) do { if (!(x)) { \
    fprintf(stderr, "linked-runtime test failed at line %d: %s\n", __LINE__, #x); \
    return __LINE__; \
} } while (0)

static void put16(uint8_t *p, unsigned off, uint16_t value) {
    p[off] = (uint8_t)value;
    p[off + 1u] = (uint8_t)(value >> 8);
}
static void put32(uint8_t *p, unsigned off, uint32_t value) {
    p[off] = (uint8_t)value;
    p[off + 1u] = (uint8_t)(value >> 8);
    p[off + 2u] = (uint8_t)(value >> 16);
    p[off + 3u] = (uint8_t)(value >> 24);
}
static void putf(uint8_t *p, unsigned off, float value) {
    memcpy(p + off, &value, sizeof value);
}
static int init_archive(TorkBig *big, TorkResourceSet *set) {
    uint8_t bytes[200] = {0};
    FILE *fp = tmpfile();
    if (!fp) return 0;
    put32(bytes, 4, 1u);
    put32(bytes, 12, 0u);
    put32(bytes, 132, 0x0decu);
    put32(bytes, 144u + 16u, 1u);
    put32(bytes, 144u + 20u, 0u);
    putf(bytes, 144u + 24u, 0.0f);
    putf(bytes, 144u + 28u, 0.0f);
    putf(bytes, 144u + 32u, 0.0f);
    putf(bytes, 144u + 36u, 0.0f);
    putf(bytes, 144u + 40u, 0.0f);
    putf(bytes, 144u + 44u, 0.0f);
    put16(bytes, 144u + 48u, UINT16_MAX);
    put16(bytes, 144u + 50u, 0u);
    put32(bytes, 144u + 52u, 0u);
    if (fwrite(bytes, 1, sizeof bytes, fp) != sizeof bytes) {
        fclose(fp); return 0;
    }
    rewind(fp);
    memset(big, 0, sizeof *big);
    big->fp = fp; big->size = (uint32_t)sizeof bytes;
    big->base = 144u; big->capacity = 1u; big->bank = 0u;
    tork_set_init(set); set->bank[0] = big;
    return 1;
}
static void set_core_float(TorkMotionCore *core, unsigned off, float value) {
    memcpy(core->words + off / 4u, &value, sizeof value);
}
static void init_runtime(TorkMotionRuntime *r) {
    memset(r, 0, sizeof *r);
    r->entity.entity = 7u;
    r->entity.entity_flags = 0x80u;
    r->entity.placement.m[0] = 1.0f;
    r->entity.placement.m[5] = 1.0f;
    r->entity.placement.m[10] = 1.0f;
    r->entity.placement.m[15] = 1.0f;
    r->entity.placement.m[12] = 10.0f;
    r->entity.linked_position[0] = 10.0f;
    r->entity.linked_ready = 1;
    r->core.words[0] = 0x480u;
    set_core_float(&r->core, 0x20u, 100.0f);
    set_core_float(&r->core, 0x24u, 100.0f);
    set_core_float(&r->core, 0x28u, 100.0f);
}
static int init_graph(TorkMotionRuntime *r, TorkMotionNode nodes[2],
                      TorkMotionLink links[1]) {
    memset(nodes, 0, 2u * sizeof *nodes);
    memset(links, 0, sizeof *links);
    nodes[0].velocity[0] = 4.0f;
    nodes[0].link = TORK_LINK_NONE;
    if (tork_motion_runtime_linked_node(r, 0u, 0u, &nodes[1]) != 1)
        return 0;
    links[0].flags = 0x80u;
    links[0].target = 0u;
    return 1;
}
static void init_input(TorkMotionLinkedRuntimeInput *input,
                       TorkMotionNode nodes[2], TorkMotionLink links[1],
                       const float velocity[3]) {
    static const TorkLinearContext context = {{0,0,0},{0,0,0},0};
    memset(input, 0, sizeof *input);
    input->frame.linear_context = &context;
    input->frame.dt = 0.5f;
    input->frame.position_velocity = velocity;
    input->frame.nodes = nodes;
    input->frame.node_count = 2u;
    input->frame.links = links;
    input->frame.link_count = 1u;
    input->frame.link = 0u;
    input->owner_node = 1u;
}
static int test_linked_graph_and_collider_commit(void) {
    TorkMotionRuntime r;
    TorkSceneCollider c = {0};
    TorkMotionLinkedRuntimeInput input;
    TorkMotionNode nodes[2];
    TorkMotionLink links[1];
    TorkResourceSet resources;
    TorkBig big;
    uint8_t scratch[56];
    const float velocity[3] = {2.0f,0.0f,0.0f};
    init_runtime(&r); CHECK(init_graph(&r,nodes,links));
    init_input(&input,nodes,links,velocity);
    CHECK(init_archive(&big,&resources));
    c.entity = r.entity.entity; c.collision = 0u;
    CHECK(tork_motion_runtime_step_linked(&r,&c,&resources,scratch,sizeof scratch,
          &input,TORK_FRAME_VELOCITY_THEN_POSITION) == 1);
    CHECK(fabsf(r.entity.placement.m[12]-13.0f)<1e-6f);
    CHECK(fabsf(c.placement.m[12]-13.0f)<1e-6f);
    CHECK(c.lo[0]<13.0f && c.hi[0]>13.0f);
    CHECK(r.entity.linked_position[0] == 10.0f);
    tork_big_close(&big);
    return 0;
}
static int test_stale_graph_node_rejected(void) {
    TorkMotionRuntime r,before;
    TorkMotionLinkedRuntimeInput input;
    TorkMotionNode nodes[2];
    TorkMotionLink links[1];
    const float velocity[3]={2.0f,0.0f,0.0f};
    init_runtime(&r); CHECK(init_graph(&r,nodes,links)); init_input(&input,nodes,links,velocity);
    nodes[1].position[0] += 1.0f; before=r;
    CHECK(tork_motion_runtime_step_linked(&r,0,0,0,0,&input,
          TORK_FRAME_VELOCITY_THEN_POSITION) == -1);
    CHECK(memcmp(&r,&before,sizeof r)==0);
    return 0;
}
static int test_missing_link_descriptor_rejected(void) {
    TorkMotionRuntime r,before;
    TorkMotionLinkedRuntimeInput input;
    TorkMotionNode nodes[2];
    TorkMotionLink links[1];
    const float velocity[3]={2.0f,0.0f,0.0f};
    init_runtime(&r); CHECK(init_graph(&r,nodes,links)); init_input(&input,nodes,links,velocity);
    before=r; input.frame.link=TORK_LINK_NONE;
    CHECK(tork_motion_runtime_step_linked(&r,0,0,0,0,&input,
          TORK_FRAME_VELOCITY_THEN_POSITION) == -1);
    CHECK(memcmp(&r,&before,sizeof r)==0);
    return 0;
}
static int test_collision_failure_rolls_back(void) {
    TorkMotionRuntime r,before;
    TorkSceneCollider c={0},before_c;
    TorkMotionLinkedRuntimeInput input;
    TorkMotionNode nodes[2];
    TorkMotionLink links[1];
    TorkResourceSet resources;
    TorkBig big;
    uint8_t scratch[56];
    const float velocity[3]={2.0f,0.0f,0.0f};
    init_runtime(&r); CHECK(init_graph(&r,nodes,links)); init_input(&input,nodes,links,velocity);
    CHECK(init_archive(&big,&resources));
    c.entity=r.entity.entity; c.collision=1u;
    before=r; before_c=c;
    CHECK(tork_motion_runtime_step_linked(&r,&c,&resources,scratch,sizeof scratch,
          &input,TORK_FRAME_VELOCITY_THEN_POSITION) == -1);
    CHECK(memcmp(&r,&before,sizeof r)==0);
    CHECK(memcmp(&c,&before_c,sizeof c)==0);
    tork_big_close(&big);
    return 0;
}
static int test_unbound_linked_entity_rejected(void) {
    TorkMotionRuntime r,before;
    TorkMotionLinkedRuntimeInput input;
    TorkMotionNode nodes[2]={{0}};
    TorkMotionLink links[1]={{0,0}};
    const float velocity[3]={2.0f,0.0f,0.0f};
    init_runtime(&r); r.entity.linked_ready=0; before=r;
    memset(&input,0,sizeof input);
    input.frame.position_velocity=velocity;
    input.frame.nodes=nodes; input.frame.node_count=2;
    input.frame.links=links; input.frame.link_count=1; input.frame.link=0;
    input.owner_node=1;
    CHECK(tork_motion_runtime_step_linked(&r,0,0,0,0,&input,
          TORK_FRAME_VELOCITY_THEN_POSITION) == 0);
    CHECK(memcmp(&r,&before,sizeof r)==0);
    return 0;
}

static int test_external_aux_frame_commit_and_rollback(void) {
    TorkMotionRuntime r,before;
    TorkMotionAux slots[1],*aux=0,before_aux;
    uint32_t owners[1],generations[1],zero[3]={0,0,0};
    uint8_t used[1];
    TorkMotionAuxPool pool;
    TorkMotionAuxHandle handle={TORK_MOTION_AUX_INVALID_SLOT,0u};
    TorkMotionLinkedRuntimeInput input;
    TorkMotionNode nodes[2];
    TorkMotionLink links[1];
    const float velocity[3]={2.0f,0.0f,0.0f};
    init_runtime(&r);
    r.core.words[0]|=1u;
    r.entity.motion_flags=r.core.words[0];
    CHECK(tork_motion_aux_pool_init(&pool,slots,owners,generations,used,1u)==1);
    CHECK(tork_motion_aux_pool_acquire(&pool,r.entity.entity,zero,&handle,&aux)==1);
    r.aux=*aux;r.aux_external=aux;r.aux_present=1;
    CHECK(init_graph(&r,nodes,links));
    init_input(&input,nodes,links,velocity);
    before=r;before_aux=*aux;
    nodes[1].position[0]+=1.0f;
    CHECK(tork_motion_runtime_step_linked(&r,0,0,0,0,&input,
          TORK_FRAME_VELOCITY_THEN_POSITION)==-1);
    CHECK(memcmp(&r,&before,sizeof r)==0);
    CHECK(memcmp(aux,&before_aux,sizeof *aux)==0);
    CHECK(init_graph(&r,nodes,links));
    init_input(&input,nodes,links,velocity);
    CHECK(tork_motion_runtime_step_linked(&r,0,0,0,0,&input,
          TORK_FRAME_VELOCITY_THEN_POSITION)==1);
    CHECK(r.aux_external==aux);
    CHECK(memcmp(&r.aux,aux,sizeof *aux)==0);
    return 0;
}

int main(void) {
    int rc;
    if ((rc=test_linked_graph_and_collider_commit())!=0) return rc;
    if ((rc=test_stale_graph_node_rejected())!=0) return rc;
    if ((rc=test_missing_link_descriptor_rejected())!=0) return rc;
    if ((rc=test_collision_failure_rolls_back())!=0) return rc;
    if ((rc=test_unbound_linked_entity_rejected())!=0) return rc;
    if ((rc=test_external_aux_frame_commit_and_rollback())!=0) return rc;
    puts("Phase 48/52 linked scene-runtime tests: PASS");
    return 0;
}
