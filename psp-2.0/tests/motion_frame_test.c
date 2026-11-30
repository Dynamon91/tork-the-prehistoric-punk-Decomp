#include "motion_frame.h"
#include "velocity_direction.h"
#include <math.h>
#include <stdio.h>
#include <string.h>

#define CHECK(x) do { if (!(x)) { \
    fprintf(stderr, "motion-frame test failed at line %d: %s\n", __LINE__, #x); \
    return __LINE__; \
} } while (0)

static void setf(uint32_t *words, unsigned offset, float value) {
    memcpy(words + offset / 4u, &value, sizeof value);
}

static float getf(const uint32_t *words, unsigned offset) {
    float value;
    memcpy(&value, words + offset / 4u, sizeof value);
    return value;
}

static void init_world(float world[16]) {
    memset(world, 0, 16u * sizeof(float));
    world[0] = world[5] = world[10] = world[15] = 1.0f;
    world[12] = 10.0f;
}

static void init_core(TorkMotionCore *core, uint32_t flags) {
    memset(core, 0, sizeof *core);
    core->words[0] = flags;
    setf(core->words, 0x14, 1.0f);
    setf(core->words, 0x20, 100.0f);
    setf(core->words, 0x24, 100.0f);
    setf(core->words, 0x28, 100.0f);
}

static void init_aux(TorkMotionAux *aux, int contact) {
    memset(aux, 0, sizeof *aux);
    setf(aux->words, 0x44, 1.0f);
    setf(aux->words, 0xe4, 1.0f);
    setf(aux->words, 0xe8, contact ? 1.0f : 0.0f);
}

static void init_input(TorkMotionFrameInput *in,
                       const TorkLinearContext *context,
                       const float position_velocity[3]) {
    memset(in, 0, sizeof *in);
    in->linear_context = context;
    in->dt = 0.5f;
    in->position_velocity = position_velocity;
    in->link = TORK_LINK_NONE;
}

static void init_original_input(TorkMotionFrameOriginalInput *in,
                                const TorkLinearContext *context,
                                const float position_velocity[3]) {
    memset(in, 0, sizeof *in);
    in->linear_context = context;
    in->dt = 0.5f;
    in->position_velocity = position_velocity;
    in->link = TORK_LINK_NONE;
}

static int reject_contact(TorkMotionCore *core, TorkMotionAux *aux,
                          float world[16], const float normal[3], void *user) {
    (void)aux;
    (void)world;
    (void)normal;
    (void)user;
    setf(core->words, 0x14, 0.0f);
    return 0;
}

static int test_explicit_orders(void) {
    TorkMotionCore core_a, core_b;
    float world_a[16], world_b[16];
    const float velocity[3] = {2.0f, 0.0f, 0.0f};
    const TorkLinearContext context = {{0,0,0},{0,0,0},0};
    TorkMotionFrameInput in;
    init_core(&core_a, 0x80u);
    core_b = core_a;
    init_world(world_a);
    memcpy(world_b, world_a, sizeof world_a);
    init_input(&in, &context, velocity);

    CHECK(tork_motion_frame_candidate(&core_a, 0, world_a, &in,
          TORK_FRAME_VELOCITY_THEN_POSITION) == 1);
    CHECK(tork_motion_frame_candidate(&core_b, 0, world_b, &in,
          TORK_FRAME_POSITION_THEN_VELOCITY) == 1);
    CHECK(fabsf(world_a[12] - 11.0f) < 1e-6f);
    CHECK(fabsf(world_b[12] - 11.0f) < 1e-6f);
    CHECK(fabsf(getf(core_a.words, 0x14) - 1.0f) < 1e-6f);
    CHECK(fabsf(getf(core_b.words, 0x14) - 1.0f) < 1e-6f);
    CHECK(core_a.words[0] == 0x180u);
    CHECK(core_b.words[0] == 0x180u);
    return 0;
}

static int test_unsupported_position_rolls_back(void) {
    TorkMotionCore core, before;
    float world[16], before_world[16];
    const float velocity[3] = {2.0f, 0.0f, 0.0f};
    const TorkLinearContext context = {{0,0,0},{0,0,0},0};
    TorkMotionFrameInput in;
    init_core(&core, 0xa0u); /* bit 0x20 is an unresolved position lifecycle */
    before = core;
    init_world(world);
    memcpy(before_world, world, sizeof world);
    init_input(&in, &context, velocity);

    CHECK(tork_motion_frame_candidate(&core, 0, world, &in,
          TORK_FRAME_VELOCITY_THEN_POSITION) == 0);
    CHECK(memcmp(&core, &before, sizeof core) == 0);
    CHECK(memcmp(world, before_world, sizeof world) == 0);
    return 0;
}

static int test_unresolved_contact_rolls_back(void) {
    TorkMotionCore core, before;
    TorkMotionAux aux, before_aux;
    float world[16], before_world[16];
    const float velocity[3] = {2.0f, 0.0f, 0.0f};
    const TorkLinearContext context = {{0,0,0},{0,0,0},0};
    TorkMotionFrameInput in;
    init_core(&core, 0xc1u);
    init_aux(&aux, 1);
    before = core;
    before_aux = aux;
    init_world(world);
    memcpy(before_world, world, sizeof world);
    init_input(&in, &context, velocity);

    CHECK(tork_motion_frame_candidate(&core, &aux, world, &in,
          TORK_FRAME_VELOCITY_THEN_POSITION) == 0);
    CHECK(memcmp(&core, &before, sizeof core) == 0);
    CHECK(memcmp(&aux, &before_aux, sizeof aux) == 0);
    CHECK(memcmp(world, before_world, sizeof world) == 0);
    return 0;
}

static int test_contact_callback_failure_rolls_back(void) {
    TorkMotionCore core, before;
    TorkMotionAux aux, before_aux;
    float world[16], before_world[16];
    const float velocity[3] = {2.0f, 0.0f, 0.0f};
    const TorkLinearContext context = {{0,0,0},{0,0,0},0};
    TorkMotionFrameInput in;
    init_core(&core, 0xc1u);
    init_aux(&aux, 1);
    before = core;
    before_aux = aux;
    init_world(world);
    memcpy(before_world, world, sizeof world);
    init_input(&in, &context, velocity);
    in.contact_handler = reject_contact;

    CHECK(tork_motion_frame_candidate(&core, &aux, world, &in,
          TORK_FRAME_VELOCITY_THEN_POSITION) == -1);
    CHECK(memcmp(&core, &before, sizeof core) == 0);
    CHECK(memcmp(&aux, &before_aux, sizeof aux) == 0);
    CHECK(memcmp(world, before_world, sizeof world) == 0);
    return 0;
}

static int test_original_velocity_contact_commits(void) {
    TorkMotionCore core_a, core_b, expected;
    TorkMotionAux aux_a, aux_b, expected_aux;
    float world_a[16], world_b[16], expected_world[16];
    const float displacement[3] = {0.0f, 0.0f, 0.0f};
    const TorkLinearContext context = {{0,0,0},{0,0,0},0};
    TorkMotionFrameOriginalInput in;

    init_core(&core_a, 0xc1u);
    init_aux(&aux_a, 1);
    init_world(world_a);
    core_b = core_a;
    aux_b = aux_a;
    memcpy(world_b, world_a, sizeof world_a);
    expected = core_a;
    expected_aux = aux_a;
    memcpy(expected_world, world_a, sizeof world_a);
    init_original_input(&in, &context, displacement);

    CHECK(tork_velocity_stage_original(&expected, &expected_aux,
                                       expected_world, &context, 0.5f) == 1);
    CHECK(fabsf(getf(expected.words, 0x14) - 1.0f) > 1e-4f);
    CHECK(tork_motion_frame_original_velocity_candidate(
          &core_a, &aux_a, world_a, &in,
          TORK_FRAME_VELOCITY_THEN_POSITION) == 1);
    CHECK(tork_motion_frame_original_velocity_candidate(
          &core_b, &aux_b, world_b, &in,
          TORK_FRAME_POSITION_THEN_VELOCITY) == 1);
    CHECK(memcmp(core_a.words + 0x14 / 4, expected.words + 0x14 / 4, 12) == 0);
    CHECK(memcmp(core_b.words + 0x14 / 4, expected.words + 0x14 / 4, 12) == 0);
    CHECK(core_a.words[0] == 0x1c1u);
    CHECK(core_b.words[0] == 0x1c1u);
    CHECK(memcmp(world_a, expected_world, sizeof world_a) == 0);
    CHECK(memcmp(world_b, expected_world, sizeof world_b) == 0);
    CHECK(memcmp(&aux_a, &expected_aux, sizeof aux_a) == 0);
    CHECK(memcmp(&aux_b, &expected_aux, sizeof aux_b) == 0);
    return 0;
}

static int test_original_velocity_rolls_back_after_position_rejects(void) {
    TorkMotionCore core, before, candidate;
    TorkMotionAux aux, before_aux, candidate_aux;
    float world[16], before_world[16], candidate_world[16];
    const float displacement[3] = {0.0f, 0.0f, 0.0f};
    const TorkLinearContext context = {{0,0,0},{0,0,0},0};
    TorkMotionFrameOriginalInput in;

    init_core(&core, 0xe1u); /* recovered velocity stage runs; position lifecycle is unresolved */
    init_aux(&aux, 1);
    init_world(world);
    before = core;
    before_aux = aux;
    memcpy(before_world, world, sizeof world);
    candidate = core;
    candidate_aux = aux;
    memcpy(candidate_world, world, sizeof world);
    init_original_input(&in, &context, displacement);

    CHECK(tork_velocity_stage_original(&candidate, &candidate_aux,
                                       candidate_world, &context, 0.5f) == 1);
    CHECK(fabsf(getf(candidate.words, 0x14) - 1.0f) > 1e-4f);
    CHECK(tork_motion_frame_original_velocity_candidate(
          &core, &aux, world, &in,
          TORK_FRAME_VELOCITY_THEN_POSITION) == 0);
    CHECK(memcmp(&core, &before, sizeof core) == 0);
    CHECK(memcmp(&aux, &before_aux, sizeof aux) == 0);
    CHECK(memcmp(world, before_world, sizeof world) == 0);
    return 0;
}

static int test_invalid_inputs_roll_back(void) {
    TorkMotionCore core, before;
    float world[16], before_world[16];
    const float velocity[3] = {2.0f, 0.0f, 0.0f};
    const TorkLinearContext context = {{0,0,0},{0,0,0},0};
    TorkMotionFrameInput in;
    init_core(&core, 0x80u);
    before = core;
    init_world(world);
    memcpy(before_world, world, sizeof world);
    init_input(&in, &context, velocity);

    CHECK(tork_motion_frame_candidate(&core, 0, world, &in,
          (TorkMotionFrameOrder)99) == -1);
    CHECK(memcmp(&core, &before, sizeof core) == 0);
    CHECK(memcmp(world, before_world, sizeof world) == 0);
    in.dt = NAN;
    CHECK(tork_motion_frame_candidate(&core, 0, world, &in,
          TORK_FRAME_VELOCITY_THEN_POSITION) == -1);
    CHECK(memcmp(&core, &before, sizeof core) == 0);
    CHECK(memcmp(world, before_world, sizeof world) == 0);
    return 0;
}

int main(void) {
    CHECK(test_explicit_orders() == 0);
    CHECK(test_unsupported_position_rolls_back() == 0);
    CHECK(test_unresolved_contact_rolls_back() == 0);
    CHECK(test_contact_callback_failure_rolls_back() == 0);
    CHECK(test_original_velocity_contact_commits() == 0);
    CHECK(test_original_velocity_rolls_back_after_position_rejects() == 0);
    CHECK(test_invalid_inputs_roll_back() == 0);
    puts("transactional recovered motion-frame adapter: PASS");
    puts("custom callback path, recovered directional contact path, both explicit orders and rollback: PASS");
    return 0;
}
