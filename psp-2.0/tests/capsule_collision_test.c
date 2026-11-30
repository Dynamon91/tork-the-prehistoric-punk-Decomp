#include "capsule_collision.h"
#include <assert.h>
#include <math.h>
#include <stdio.h>

static void test_capsule_radius_stops_before_wall(void) {
    const float wall[3][3] = {{1.0f,-2.0f,0.0f},{1.0f,2.0f,0.0f},{1.0f,2.0f,2.0f}};
    const float from[3] = {0.70f,0.0f,0.0f};
    const float safe[3] = {0.80f,0.0f,0.0f};
    const float into[3] = {0.90f,0.0f,0.0f};
    assert(!tork_capsule_sweep_triangle(wall, from, safe, 0.18f, 1.05f));
    assert(tork_capsule_sweep_triangle(wall, from, into, 0.18f, 1.05f));
}

static void test_wall_height_and_walkable_slope(void) {
    const float high_wall[3][3] = {{1.0f,-2.0f,1.4f},{1.0f,2.0f,1.4f},{1.0f,2.0f,2.2f}};
    const float from[3] = {0.70f,0.0f,0.0f};
    const float into[3] = {0.90f,0.0f,0.0f};
    assert(!tork_capsule_sweep_triangle(high_wall, from, into, 0.18f, 1.05f));
    const float floor_tri[3][3] = {{-2.0f,-2.0f,0.0f},{2.0f,-2.0f,0.0f},{2.0f,2.0f,0.0f}};
    assert(!tork_capsule_sweep_triangle(floor_tri, from, into, 0.18f, 1.05f));
}

static void test_ceiling_head_sweep(void) {
    const float ceiling[3][3]={{-2,-2,1.5f},{2,-2,1.5f},{2,2,1.5f}};
    const float from[3]={0,0,0},into[3]={0,0,0.5f};
    const float outside_from[3]={2.3f,0,0},outside_to[3]={2.3f,0,0.5f};
    const float falling_from[3]={0,0,0.6f},falling_to[3]={0,0,0.4f};
    const float floor_tri[3][3]={{-2,-2,0},{2,-2,0},{2,2,0}};
    assert(tork_capsule_ceiling_sweep_triangle(ceiling,from,into,0.18f,1.05f));
    assert(!tork_capsule_ceiling_sweep_triangle(ceiling,outside_from,outside_to,0.18f,1.05f));
    assert(!tork_capsule_ceiling_sweep_triangle(ceiling,falling_from,falling_to,0.18f,1.05f));
    assert(!tork_capsule_ceiling_sweep_triangle(floor_tri,from,into,0.18f,1.05f));
}
static void test_invalid_geometry_is_safe(void) {
    const float degenerate[3][3] = {{0,0,0},{0,0,0},{0,0,0}};
    const float from[3] = {0,0,0};
    const float to[3] = {1,0,0};
    assert(!tork_capsule_sweep_triangle(degenerate, from, to, 0.18f, 1.05f));
    assert(!tork_capsule_sweep_triangle(degenerate, from, to, NAN, 1.05f));
}

int main(void) {
    test_capsule_radius_stops_before_wall();
    test_wall_height_and_walkable_slope();
    test_ceiling_head_sweep();
    test_invalid_geometry_is_safe();
    puts("capsule collision tests: PASS");
    return 0;
}
