#ifndef TORK_MOTION_FRAME_H
#define TORK_MOTION_FRAME_H
#include <stddef.h>
#include "position_stage.h"

/* The original Xbox frame scheduler order is not yet established. The caller
 * must choose an order explicitly; neither value is asserted to be original. */
typedef enum {
    TORK_FRAME_VELOCITY_THEN_POSITION = 1,
    TORK_FRAME_POSITION_THEN_VELOCITY = 2
} TorkMotionFrameOrder;

typedef struct {
    const TorkLinearContext *linear_context;
    float dt;
    const float *position_velocity;
    int skip_position;
    const TorkMotionNode *nodes;
    size_t node_count;
    const TorkMotionLink *links;
    size_t link_count;
    uint32_t link;
    TorkContactVelocity contact_handler;
    void *contact_user;
} TorkMotionFrameInput;

/* Transactional composition of the recovered velocity and position stages.
 * 1 = committed; 0 = unresolved contact or unsupported lifecycle/callback;
 * -1 = invalid input or failed arithmetic. On 0/-1, core, aux and world are
 * unchanged. The contact handler may edit only its candidate arguments and
 * must not publish external side effects: a later stage can still reject the
 * frame. This is an integration seam, not a claim about original call order. */
int tork_motion_frame_candidate(TorkMotionCore *core, TorkMotionAux *aux,
                                float world[16],
                                const TorkMotionFrameInput *input,
                                TorkMotionFrameOrder order);
#endif
