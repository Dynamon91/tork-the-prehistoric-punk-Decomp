#ifndef MINI_MATH_H
#define MINI_MATH_H
#define isfinite(x) __builtin_isfinite(x)
static inline float sqrtf(float x){float r;__asm__("sqrt.s %0,%1":"=f"(r):"f"(x));return r;}
static inline float fabsf(float x){return __builtin_fabsf(x);}
float sinf(float);float cosf(float);
#endif
