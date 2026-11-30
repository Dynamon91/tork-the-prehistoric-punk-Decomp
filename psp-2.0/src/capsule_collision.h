#ifndef TORK_CAPSULE_COLLISION_H
#define TORK_CAPSULE_COLLISION_H
/* Conservative sweep of a vertical player capsule against one source triangle.
 * Returns 1 for a blocking wall contact, 0 otherwise. */
int tork_capsule_sweep_triangle(const float triangle[3][3],
                                const float from[3], const float to[3],
                                float radius, float height);
#endif
