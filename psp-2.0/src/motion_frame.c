#include "motion_frame.h"
#include <math.h>
#include <string.h>

static int finite_n(const float *v, size_t n) {
    if (!v) return 0;
    for (size_t i = 0; i < n; ++i)
        if (!isfinite(v[i])) return 0;
    return 1;
}

static int run_velocity(TorkMotionCore *core, TorkMotionAux *aux,
                        float world[16], const TorkMotionFrameInput *in) {
    return tork_velocity_stage(core, aux, world, in->linear_context, in->dt,
                               in->contact_handler, in->contact_user);
}

static int run_position(TorkMotionCore *core, TorkMotionAux *aux,
                        float world[16], const TorkMotionFrameInput *in) {
    return tork_position_stage(core, aux, world, in->position_velocity,
                               in->dt, in->skip_position, in->nodes,
                               in->node_count, in->links, in->link_count,
                               in->link);
}

int tork_motion_frame_candidate(TorkMotionCore *core, TorkMotionAux *aux,
                                float world[16],
                                const TorkMotionFrameInput *in,
                                TorkMotionFrameOrder order) {
    if (!core || !world || !in || !in->position_velocity ||
        !isfinite(in->dt) || !finite_n(world, 16) ||
        !finite_n(in->position_velocity, 3) ||
        (in->node_count && !in->nodes) ||
        (in->link_count && !in->links))
        return -1;
    if (in->linear_context &&
        (!finite_n(in->linear_context->force, 3) ||
         !finite_n(in->linear_context->direction, 3) ||
         !isfinite(in->linear_context->damping)))
        return -1;
    if (order != TORK_FRAME_VELOCITY_THEN_POSITION &&
        order != TORK_FRAME_POSITION_THEN_VELOCITY)
        return -1;

    TorkMotionCore candidate_core = *core;
    TorkMotionAux candidate_aux;
    TorkMotionAux *candidate_aux_ptr = 0;
    if (aux) {
        candidate_aux = *aux;
        candidate_aux_ptr = &candidate_aux;
    }
    float candidate_world[16];
    memcpy(candidate_world, world, sizeof candidate_world);

    int status;
    if (order == TORK_FRAME_VELOCITY_THEN_POSITION) {
        status = run_velocity(&candidate_core, candidate_aux_ptr,
                              candidate_world, in);
        if (status != 1) return status;
        status = run_position(&candidate_core, candidate_aux_ptr,
                              candidate_world, in);
        if (status != 1) return status;
    } else {
        status = run_position(&candidate_core, candidate_aux_ptr,
                              candidate_world, in);
        if (status != 1) return status;
        status = run_velocity(&candidate_core, candidate_aux_ptr,
                              candidate_world, in);
        if (status != 1) return status;
    }

    *core = candidate_core;
    if (aux) *aux = candidate_aux;
    memcpy(world, candidate_world, sizeof candidate_world);
    return 1;
}
