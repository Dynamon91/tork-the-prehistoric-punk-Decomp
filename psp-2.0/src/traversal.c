#include "traversal.h"
#include <math.h>
#include <string.h>

#define WALK_HZ 30.0f
#define WALK_RADIUS 0.18f
#define WALK_HEIGHT 1.05f
#define WALK_STEP_UP 0.30f
#define WALK_STEP_DOWN 0.30f
#define WALK_GRAVITY 15.0f
#define WALK_JUMP_SPEED 6.0f
#define WALK_TERMINAL_SPEED -18.0f
#define WALK_RESPAWN_DROP 12.0f
#define WALK_MAX_SUBSTEP 0.05f
#define WALK_MAX_SUBSTEPS 16u
#define WALK_MAX_TICK_DELTA 0.80f

static int finite3(const float p[3]) {
    return p && isfinite(p[0]) && isfinite(p[1]) && isfinite(p[2]);
}

static float absf(float x) { return x < 0.0f ? -x : x; }
static float maxf(float a, float b) { return a > b ? a : b; }

void tork_walk_reset(TorkWalk *w, const float p[3]) {
    if (!w || !finite3(p)) return;
    memcpy(w->p, p, 3u * sizeof(float));
    w->vz = 0.0f;
    w->grounded = 1u;
}

static int walk_floor(TorkFloor floor, void *ctx, const float p[3],
                      float low, float high, float *height) {
    return floor(ctx, p[0], p[1], low, high, height) &&
           isfinite(*height) && *height >= low && *height <= high;
}

static int walk_blocked(TorkWalk *w, TorkWall wall, void *ctx,
                        const float from[3], const float to[3]) {
    w->wall_sweeps++;
    return wall(ctx, from, to, WALK_RADIUS, WALK_HEIGHT);
}

static int walk_ceiling_blocked(TorkWalk *w,TorkCeiling ceiling,void *ctx,
                                const float from[3],const float to[3]){
    w->ceiling_sweeps++;
    return ceiling(ctx,from,to,WALK_RADIUS,WALK_HEIGHT);
}

static void walk_axis(TorkWalk *w, TorkWall wall, void *ctx,
                      float dx, float dy) {
    if (dx == 0.0f && dy == 0.0f) return;
    float next[3];
    memcpy(next, w->p, sizeof next);
    next[0] += dx;
    next[1] += dy;
    if (walk_blocked(w, wall, ctx, w->p, next)) {
        w->blocked++;
        return;
    }
    w->p[0] = next[0];
    w->p[1] = next[1];
}

void tork_walk_step(TorkWalk *w, const float spawn[3], float dx, float dy,
                    int jump, TorkFloor floor, TorkWall wall,
                    TorkCeiling ceiling, void *ctx) {
    if (!w || !finite3(spawn) || !floor || !wall || !ceiling ||
        !finite3(w->p) || !isfinite(w->vz) || !isfinite(dx) || !isfinite(dy))
        return;

    /* Reject impossible state rather than propagating NaNs into scene projection. */
    if (w->grounded > 1u) return;

    if (jump && w->grounded) {
        w->vz = WALK_JUMP_SPEED;
        w->grounded = 0u;
        w->jumps++;
    }

    /* Bound per-tick displacement and sweep it in small pieces to prevent tunnelling. */
    float magnitude = maxf(absf(dx), absf(dy));
    if (magnitude > WALK_MAX_TICK_DELTA) {
        float scale = WALK_MAX_TICK_DELTA / magnitude;
        dx *= scale;
        dy *= scale;
        magnitude = WALK_MAX_TICK_DELTA;
        w->blocked++;
    }
    unsigned steps = 1u;
    while (steps < WALK_MAX_SUBSTEPS &&
           magnitude > (float)steps * WALK_MAX_SUBSTEP)
        steps++;
    float sx = dx / (float)steps;
    float sy = dy / (float)steps;

    for (unsigned i = 0; i < steps; ++i) {
        float before[3];
        memcpy(before, w->p, sizeof before);

        /* Axis-separated sweeps let the player slide along a wall instead of sticking. */
        if (absf(sx) >= absf(sy)) {
            walk_axis(w, wall, ctx, sx, 0.0f);
            walk_axis(w, wall, ctx, 0.0f, sy);
        } else {
            walk_axis(w, wall, ctx, 0.0f, sy);
            walk_axis(w, wall, ctx, sx, 0.0f);
        }

        if (w->grounded) {
            float h;
            if (walk_floor(floor, ctx, w->p,
                           w->p[2] - WALK_STEP_DOWN,
                           w->p[2] + WALK_STEP_UP, &h)) {
                w->p[2] = h;
                w->vz = 0.0f;
            } else if (walk_floor(floor, ctx, w->p,
                                  before[2] + WALK_STEP_UP,
                                  before[2] + 3.00f, &h)) {
                /* A ledge higher than the step limit is not climbable. */
                w->p[0] = before[0];
                w->p[1] = before[1];
                w->blocked++;
            } else {
                /* A missing floor is a real drop; do not glue the player to the ledge. */
                w->grounded = 0u;
                w->vz = 0.0f;
            }
        }

        if (!w->grounded) {
            float old_z = w->p[2];
            w->vz = maxf(w->vz - WALK_GRAVITY / WALK_HZ, WALK_TERMINAL_SPEED);
            float next[3];
            memcpy(next,w->p,sizeof next);
            next[2] += w->vz / WALK_HZ;
            int ceiling_hit=0;
            if(w->vz>0.0f&&walk_ceiling_blocked(w,ceiling,ctx,w->p,next)){
                w->vz=0.0f;
                w->ceiling_hits++;
                w->blocked++;
                ceiling_hit=1;
            }else{
                w->p[2]=next[2];
            }
            float h;
            if (!ceiling_hit && w->vz <= 0.0f &&
                walk_floor(floor, ctx, w->p, w->p[2] - 0.02f,
                           old_z + 0.02f, &h)) {
                w->p[2] = h;
                w->vz = 0.0f;
                w->grounded = 1u;
                w->landings++;
            }
        }

        if (w->p[2] < spawn[2] - WALK_RESPAWN_DROP) {
            w->falls++;
            w->fall_recoveries++;
            tork_walk_reset(w, spawn);
            break;
        }
    }
}
