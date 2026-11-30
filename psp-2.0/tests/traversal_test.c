#include "traversal.h"
#include <assert.h>
#include <math.h>
#include <stdio.h>
#include <string.h>

typedef struct {
    float wall_x;
    float floor_edge;
    float floor_height;
    int ledge_enabled;
    int wall_enabled;
    int floor_enabled;
    unsigned floor_calls;
    unsigned wall_calls;
    float seen_radius;
    float seen_height;
    float ceiling_z;
    int ceiling_enabled;
    unsigned ceiling_calls;
} World;

static int floor_query(void *opaque, float x, float y, float low, float high, float *out) {
    World *w = (World *)opaque;
    (void)y;
    w->floor_calls++;
    if (!w->floor_enabled) return 0;
    float h = w->ledge_enabled && x >= w->floor_edge ? w->floor_height : 0.0f;
    if (h < low || h > high) return 0;
    *out = h;
    return 1;
}

static int wall_query(void *opaque, const float a[3], const float b[3],
                      float radius, float height) {
    World *w = (World *)opaque;
    w->wall_calls++;
    w->seen_radius = radius;
    w->seen_height = height;
    if (!w->wall_enabled) return 0;
    /* Infinite vertical wall at wall_x; collision begins when capsule touches it. */
    float limit = w->wall_x - radius;
    return (a[0] <= limit && b[0] >= limit) ||
           (b[0] <= limit && a[0] >= limit);
}

static int ceiling_query(void *opaque,const float from[3],const float to[3],
                         float radius,float height){
    World *w=(World *)opaque;
    (void)radius;
    w->ceiling_calls++;
    if(!w->ceiling_enabled)return 0;
    float a=from[2]+height,b=to[2]+height;
    return a<=w->ceiling_z+1e-4f&&b>=w->ceiling_z-1e-4f;
}

static World flat_world(void) {
    World w;
    memset(&w, 0, sizeof w);
    w.floor_enabled = 1;
    w.floor_edge = 1000.0f;
    w.floor_height = 0.0f;
    w.wall_x = 1.0f;
    return w;
}

static void test_capsule_contract_and_walk(void) {
    World world = flat_world();
    TorkWalk walk = {0};
    const float spawn[3] = {0, 0, 0};
    tork_walk_reset(&walk, spawn);
    tork_walk_step(&walk, spawn, 0.20f, 0.0f, 0, floor_query, wall_query, ceiling_query, &world);
    assert(walk.p[0] > 0.19f && walk.p[0] < 0.21f);
    assert(walk.grounded == 1u);
    assert(world.wall_calls >= 4u);
    assert(fabsf(world.seen_radius - 0.18f) < 1e-6f);
    assert(fabsf(world.seen_height - 1.05f) < 1e-6f);
}

static void test_wall_stop_and_slide(void) {
    World world = flat_world();
    TorkWalk walk = {0};
    const float spawn[3] = {0.70f, 0.0f, 0.0f};
    tork_walk_reset(&walk, spawn);
    world.wall_enabled = 1;
    tork_walk_step(&walk, spawn, 0.30f, 0.20f, 0, floor_query, wall_query, ceiling_query, &world);
    assert(walk.p[0] <= 0.8201f);
    assert(walk.p[1] > 0.18f);
    assert(walk.blocked > 0u);
}

static void test_jump_and_land(void) {
    World world = flat_world();
    TorkWalk walk = {0};
    const float spawn[3] = {0, 0, 0};
    tork_walk_reset(&walk, spawn);
    tork_walk_step(&walk, spawn, 0, 0, 1, floor_query, wall_query, ceiling_query, &world);
    assert(walk.jumps == 1u && walk.grounded == 0u && walk.vz > 0.0f);
    float peak = walk.p[2];
    for (unsigned i = 0; i < 40u && !walk.grounded; ++i) {
        tork_walk_step(&walk, spawn, 0, 0, 0, floor_query, wall_query, ceiling_query, &world);
        if (walk.p[2] > peak) peak = walk.p[2];
    }
    assert(peak > 0.9f);
    assert(walk.grounded == 1u);
    assert(walk.landings == 1u);
    assert(fabsf(walk.p[2]) < 1e-6f);
}

static void test_jump_is_blocked_by_ceiling(void) {
    World world=flat_world();
    TorkWalk walk={0};
    const float spawn[3]={0,0,0};
    world.ceiling_enabled=1;
    world.ceiling_z=1.5f;
    tork_walk_reset(&walk,spawn);
    tork_walk_step(&walk,spawn,0,0,1,floor_query,wall_query,ceiling_query,&world);
    float peak=walk.p[2];
    for(unsigned i=0;i<80u&&!walk.grounded;i++){
        tork_walk_step(&walk,spawn,0,0,0,floor_query,wall_query,ceiling_query,&world);
        if(walk.p[2]>peak)peak=walk.p[2];
    }
    assert(walk.ceiling_sweeps>0u&&walk.ceiling_hits==1u);
    assert(peak+1.05f<=world.ceiling_z+1e-4f);
    assert(walk.grounded==1u&&walk.landings==1u);
    assert(world.ceiling_calls==walk.ceiling_sweeps);
}

static void test_step_up_and_reject_tall_step(void) {
    World world = flat_world();
    TorkWalk walk = {0};
    const float spawn[3] = {0, 0, 0};
    tork_walk_reset(&walk, spawn);
    world.ledge_enabled = 1;
    world.floor_edge = 0.05f;
    world.floor_height = 0.20f;
    tork_walk_step(&walk, spawn, 0.10f, 0, 0, floor_query, wall_query, ceiling_query, &world);
    assert(walk.grounded == 1u);
    assert(walk.p[0] > 0.09f);
    assert(fabsf(walk.p[2] - 0.20f) < 1e-6f);

    world = flat_world();
    tork_walk_reset(&walk, spawn);
    world.ledge_enabled = 1;
    world.floor_edge = 0.05f;
    world.floor_height = 0.40f;
    tork_walk_step(&walk, spawn, 0.10f, 0, 0, floor_query, wall_query, ceiling_query, &world);
    assert(walk.p[0] <= 0.0001f);
    assert(walk.blocked > 0u);
    assert(walk.grounded == 1u);
}

static void test_fall_and_respawn(void) {
    World world = flat_world();
    TorkWalk walk = {0};
    const float spawn[3] = {0, 0, 0};
    tork_walk_reset(&walk, spawn);
    world.ledge_enabled = 1;
    world.floor_edge = 0.05f;
    world.floor_height = 100.0f;
    tork_walk_step(&walk, spawn, 0.10f, 0, 0, floor_query, wall_query, ceiling_query, &world);
    assert(walk.grounded == 0u);
    for (unsigned i = 0; i < 300u && walk.falls == 0u; ++i)
        tork_walk_step(&walk, spawn, 0, 0, 0, floor_query, wall_query, ceiling_query, &world);
    assert(walk.falls == 1u);
    assert(walk.fall_recoveries == 1u);
    assert(walk.grounded == 1u);
    assert(fabsf(walk.p[2]) < 1e-6f);
}

static void test_large_delta_and_invalid_input(void) {
    World world = flat_world();
    TorkWalk walk = {0};
    const float spawn[3] = {0, 0, 0};
    tork_walk_reset(&walk, spawn);
    tork_walk_step(&walk, spawn, 100.0f, 0, 0, floor_query, wall_query, ceiling_query, &world);
    assert(walk.p[0] <= 0.801f);
    assert(walk.blocked > 0u);
    float before[3];
    memcpy(before, walk.p, sizeof before);
    tork_walk_step(&walk, spawn, NAN, 0, 0, floor_query, wall_query, ceiling_query, &world);
    assert(memcmp(before, walk.p, sizeof before) == 0);
}

static void test_no_artificial_spawn_radius_clamp(void) {
    World world = flat_world();
    TorkWalk walk = {0};
    const float spawn[3] = {0, 0, 0};
    tork_walk_reset(&walk, spawn);
    for (unsigned i = 0; i < 40u; ++i)
        tork_walk_step(&walk, spawn, 0.60f, 0, 0, floor_query, wall_query, ceiling_query, &world);
    assert(walk.p[0] > 19.0f);
    assert(walk.grounded == 1u);
}

int main(void) {
    test_capsule_contract_and_walk();
    test_wall_stop_and_slide();
    test_jump_and_land();
    test_jump_is_blocked_by_ceiling();
    test_step_up_and_reject_tall_step();
    test_fall_and_respawn();
    test_large_delta_and_invalid_input();
    test_no_artificial_spawn_radius_clamp();
    puts("traversal tests: PASS");
    return 0;
}
