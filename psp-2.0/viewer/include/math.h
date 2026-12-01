#ifndef MINI_MATH_H
#define MINI_MATH_H
#define isfinite(x) __builtin_isfinite(x)
static inline float sqrtf(float x){float r;__asm__("sqrt.s %0,%1":"=f"(r):"f"(x));return r;}
static inline float fabsf(float x){return __builtin_fabsf(x);}
static inline float fmaxf(float a,float b){return a>b?a:b;}
/* Range-reduced Taylor expf for the freestanding MIPS-II target. */
static inline float expf(float x){
    if(x>88.722839f)return 3.402823466e+38f;
    if(x< -103.972084f)return 0.0f;
    int n=(int)(x*1.4426950408889634f);
    float r=x-(float)n*0.6931471805599453f;
    float p=1.0f+r*(1.0f+r*(0.5f+r*(0.1666666667f+r*(0.0416666667f+
        r*(0.0083333333f+r*(0.0013888889f+r*(0.0001984127f+
        r*(0.0000248016f+r*0.00000275573f))))))));
    while(n>0){p*=2.0f;--n;}
    while(n<0){p*=0.5f;++n;}
    return p;
}
float sinf(float);float cosf(float);
#endif
