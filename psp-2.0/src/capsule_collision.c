#include "capsule_collision.h"
#include <math.h>

static void sub3(const float *a, const float *b, float *out) {
    out[0] = a[0] - b[0];
    out[1] = a[1] - b[1];
    out[2] = a[2] - b[2];
}

static void cross3(const float *a, const float *b, float *out) {
    out[0] = a[1] * b[2] - a[2] * b[1];
    out[1] = a[2] * b[0] - a[0] * b[2];
    out[2] = a[0] * b[1] - a[1] * b[0];
}

static float dot3(const float *a, const float *b) {
    return a[0] * b[0] + a[1] * b[1] + a[2] * b[2];
}

static int finite3(const float *p) {
    return isfinite(p[0]) && isfinite(p[1]) && isfinite(p[2]);
}

static float absf(float x) { return x < 0.0f ? -x : x; }
static float maxf(float a, float b) { return a > b ? a : b; }

static int segment_triangle(const float from[3], const float to[3],
                            const float a[3], const float b[3],
                            const float c[3], float tolerance) {
    float direction[3], edge1[3], edge2[3], h[3], s[3], q[3];
    sub3(to, from, direction);
    sub3(b, a, edge1);
    sub3(c, a, edge2);
    cross3(direction, edge2, h);
    float determinant = dot3(edge1, h);
    if (absf(determinant) < 1e-7f) return 0;
    float inverse = 1.0f / determinant;
    sub3(from, a, s);
    float u = dot3(s, h) * inverse;
    if (u < -tolerance || u > 1.0f + tolerance) return 0;
    cross3(s, edge1, q);
    float v = dot3(direction, q) * inverse;
    if (v < -tolerance || u + v > 1.0f + tolerance) return 0;
    float t = dot3(edge2, q) * inverse;
    return t >= 0.0f && t <= 1.0f;
}

int tork_capsule_sweep_triangle(const float triangle[3][3],
                                const float from[3], const float to[3],
                                float radius, float height) {
    if (!triangle || !finite3(from) || !finite3(to) ||
        !finite3(triangle[0]) || !finite3(triangle[1]) ||
        !finite3(triangle[2]) || !isfinite(radius) ||
        !isfinite(height) || radius <= 0.0f || height <= 0.24f)
        return 0;

    float e1[3], e2[3], normal[3];
    sub3(triangle[1], triangle[0], e1);
    sub3(triangle[2], triangle[0], e2);
    cross3(e1, e2, normal);
    float normal2 = dot3(normal, normal);
    float horizontal2 = normal[0] * normal[0] + normal[1] * normal[1];
    if (!isfinite(normal2) || normal2 < 1e-12f || horizontal2 < 1e-12f)
        return 0;

    /* Ground and walkable slopes are not side-wall blockers. */
    if (normal[2] * normal[2] > 0.45f * normal2) return 0;

    float horizontal = sqrtf(horizontal2);
    float ox = normal[0] * radius / horizontal;
    float oy = normal[1] * radius / horizontal;
    float longest = maxf(sqrtf(dot3(e1, e1)), sqrtf(dot3(e2, e2)));
    float edge3[3];
    sub3(triangle[2], triangle[1], edge3);
    longest = maxf(longest, sqrtf(dot3(edge3, edge3)));
    if (!isfinite(longest) || longest < 1e-6f) return 0;
    float tolerance = radius / longest;
    if (tolerance > 0.25f) tolerance = 0.25f;

    const float z_offsets[3] = {0.12f, height * 0.5f, height - 0.12f};
    const float side[3] = {0.0f, 1.0f, -1.0f};
    for (unsigned z = 0; z < 3; ++z) {
        if (z_offsets[z] < 0.0f || z_offsets[z] > height) continue;
        for (unsigned s = 0; s < 3; ++s) {
            float a[3] = {from[0] + side[s] * ox,
                          from[1] + side[s] * oy,
                          from[2] + z_offsets[z]};
            float b[3] = {to[0] + side[s] * ox,
                          to[1] + side[s] * oy,
                          to[2] + z_offsets[z]};
            if (segment_triangle(a, b, triangle[0], triangle[1],
                                 triangle[2], tolerance))
                return 1;
        }
    }
    return 0;
}
