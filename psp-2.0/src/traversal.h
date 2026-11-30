#ifndef TORK_TRAVERSAL_H
#define TORK_TRAVERSAL_H
/* Diagnostic controls only: not the recovered Xbox player controller. Z is feet height. */
typedef struct {
    float p[3], vz;
    unsigned grounded, jumps, landings, falls, blocked;
    unsigned wall_sweeps, fall_recoveries;
} TorkWalk;
typedef int (*TorkFloor)(void *, float, float, float, float, float *);
/* Sweeps a vertical player capsule from a to b. Radius and height are world units. */
typedef int (*TorkWall)(void *, const float[3], const float[3], float, float);
void tork_walk_reset(TorkWalk *, const float[3]);
void tork_walk_step(TorkWalk *, const float[3], float, float, int,
                    TorkFloor, TorkWall, void *);
#endif
