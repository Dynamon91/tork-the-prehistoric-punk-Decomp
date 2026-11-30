#ifndef TORK_CAPSULE_COLLISION_H
#define TORK_CAPSULE_COLLISION_H
/* Conservative sweep of a vertical player capsule against one source triangle.
 * Returns 1 for a blocking wall contact, 0 otherwise. */
int tork_capsule_sweep_triangle(const float triangle[3][3],
                                const float from[3], const float to[3],
                                float radius, float height);
/* Vertical upward sweep of the capsule head against a ceiling/platform underside.
 * from/to are feet positions and must share X/Y. Returns 1 on head contact. */
int tork_capsule_ceiling_sweep_triangle(const float triangle[3][3],
                                        const float from[3], const float to[3],
                                        float radius, float height);
#endif
