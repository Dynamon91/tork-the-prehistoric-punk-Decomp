#include "motion_runtime.h"
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>

#define CHECK(x) do { if (!(x)) { \
    fprintf(stderr, "motion-runtime test failed at line %d: %s\n", __LINE__, #x); \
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

static void set_core_float(TorkMotionCore *core, unsigned off, float value) {
    memcpy(core->words + off / 4u, &value, sizeof value);
}

static int init_archive(TorkBig *big, TorkResourceSet *set) {
    uint8_t bytes[200] = {0};
    FILE *fp = tmpfile();
    if (!fp)
        return 0;

    /* One BIG resource at payload offset zero, containing an empty but valid
     * collision mesh and a single empty leaf node. */
    put32(bytes, 4, 1u);       /* resource table capacity */
    put32(bytes, 12, 0u);      /* bank */
    put32(bytes, 132, 0x0decu);
    put32(bytes, 144u + 16u, 1u); /* one collision-tree node */
    put32(bytes, 144u + 20u, 0u); /* no triangle references */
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
        fclose(fp);
        return 0;
    }
    rewind(fp);
    memset(big, 0, sizeof *big);
    big->fp = fp;
    big->size = (uint32_t)sizeof bytes;
    big->base = 144u;
    big->capacity = 1u;
    big->bank = 0u;
    tork_set_init(set);
    set->bank[0] = big;
    return 1;
}

static void init_runtime(TorkMotionRuntime *runtime) {
    memset(runtime, 0, sizeof *runtime);
    runtime->entity.entity = 7u;
    runtime->entity.entity_flags = 1u; /* direct-placement entity */
    runtime->entity.placement.m[0] = 1.0f;
    runtime->entity.placement.m[5] = 1.0f;
    runtime->entity.placement.m[10] = 1.0f;
    runtime->entity.placement.m[15] = 1.0f;
    runtime->entity.placement.m[12] = 10.0f;
    runtime->core.words[0] = 0x80u;
    set_core_float(&runtime->core, 0x14u, 1.0f);
    set_core_float(&runtime->core, 0x20u, 100.0f);
    set_core_float(&runtime->core, 0x24u, 100.0f);
    set_core_float(&runtime->core, 0x28u, 100.0f);
}

static void init_input(TorkMotionFrameOriginalInput *input,
                       const float velocity[3]) {
    static const TorkLinearContext context = {{0,0,0},{0,0,0},0};
    memset(input, 0, sizeof *input);
    input->linear_context = &context;
    input->dt = 0.5f;
    input->position_velocity = velocity;
    input->link = TORK_LINK_NONE;
}

static int test_entity_and_collision_bounds_commit_together(void) {
    TorkMotionRuntime runtime;
    TorkSceneCollider collider = {0};
    TorkMotionFrameOriginalInput input;
    TorkResourceSet resources;
    TorkBig big;
    uint8_t scratch[56];
    const float velocity[3] = {2.0f, 0.0f, 0.0f};

    init_runtime(&runtime);
    init_input(&input, velocity);
    CHECK(init_archive(&big, &resources));
    collider.entity = runtime.entity.entity;
    collider.collision = 0u;

    CHECK(tork_motion_runtime_step(&runtime, &collider, &resources,
          scratch, sizeof scratch, &input,
          TORK_FRAME_VELOCITY_THEN_POSITION) == 1);
    CHECK(fabsf(runtime.entity.placement.m[12] - 11.0f) < 1e-6f);
    CHECK(fabsf(collider.placement.m[12] - 11.0f) < 1e-6f);
    CHECK(collider.lo[0] < 11.0f && collider.hi[0] > 11.0f);
    CHECK(runtime.core.words[0] == 0x180u);
    tork_big_close(&big);
    return 0;
}

static int test_collision_read_failure_rolls_back_both(void) {
    TorkMotionRuntime runtime, before;
    TorkSceneCollider collider = {0}, before_collider;
    TorkMotionFrameOriginalInput input;
    TorkResourceSet resources;
    TorkBig big;
    uint8_t scratch[56];
    const float velocity[3] = {2.0f, 0.0f, 0.0f};

    init_runtime(&runtime);
    init_input(&input, velocity);
    CHECK(init_archive(&big, &resources));
    collider.entity = runtime.entity.entity;
    collider.collision = 1u; /* outside the one-entry archive */
    before = runtime;
    before_collider = collider;

    CHECK(tork_motion_runtime_step(&runtime, &collider, &resources,
          scratch, sizeof scratch, &input,
          TORK_FRAME_VELOCITY_THEN_POSITION) == -1);
    CHECK(memcmp(&runtime, &before, sizeof runtime) == 0);
    CHECK(memcmp(&collider, &before_collider, sizeof collider) == 0);
    tork_big_close(&big);
    return 0;
}

static int test_linked_entities_are_not_miscommitted(void) {
    TorkMotionRuntime runtime, before;
    TorkMotionFrameOriginalInput input;
    const float velocity[3] = {2.0f, 0.0f, 0.0f};
    init_runtime(&runtime);
    runtime.entity.entity_flags |= 0x80u;
    before = runtime;
    init_input(&input, velocity);
    CHECK(tork_motion_runtime_step(&runtime, 0, 0, 0, 0, &input,
          TORK_FRAME_VELOCITY_THEN_POSITION) == 0);
    CHECK(memcmp(&runtime, &before, sizeof runtime) == 0);
    return 0;
}

static int test_aux_presence_must_match_source_flag(void) {
    TorkMotionRuntime runtime, before;
    TorkMotionFrameOriginalInput input;
    const float velocity[3] = {2.0f, 0.0f, 0.0f};
    init_runtime(&runtime);
    runtime.core.words[0] |= 1u;
    before = runtime;
    init_input(&input, velocity);
    CHECK(tork_motion_runtime_step(&runtime, 0, 0, 0, 0, &input,
          TORK_FRAME_VELOCITY_THEN_POSITION) == -1);
    CHECK(memcmp(&runtime, &before, sizeof runtime) == 0);
    return 0;
}

static int test_invalid_collision_context_rolls_back(void) {
    TorkMotionRuntime runtime, before;
    TorkSceneCollider collider = {0}, before_collider;
    TorkMotionFrameOriginalInput input;
    const float velocity[3] = {2.0f, 0.0f, 0.0f};
    init_runtime(&runtime);
    init_input(&input, velocity);
    collider.entity = runtime.entity.entity;
    before = runtime;
    before_collider = collider;
    CHECK(tork_motion_runtime_step(&runtime, &collider, 0, 0, 0, &input,
          TORK_FRAME_VELOCITY_THEN_POSITION) == -1);
    CHECK(memcmp(&runtime, &before, sizeof runtime) == 0);
    CHECK(memcmp(&collider, &before_collider, sizeof collider) == 0);
    return 0;
}

int main(void) {
    int status;
    if ((status = test_entity_and_collision_bounds_commit_together()) != 0)
        return status;
    if ((status = test_collision_read_failure_rolls_back_both()) != 0)
        return status;
    if ((status = test_linked_entities_are_not_miscommitted()) != 0)
        return status;
    if ((status = test_aux_presence_must_match_source_flag()) != 0)
        return status;
    if ((status = test_invalid_collision_context_rolls_back()) != 0)
        return status;
    puts("scene-entity motion runtime tests: PASS");
    return 0;
}
