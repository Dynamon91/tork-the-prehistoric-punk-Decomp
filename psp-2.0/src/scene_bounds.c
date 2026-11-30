#include "scene_bounds.h"
#include <math.h>
#include <string.h>
static float mn(float a,float b){return a<b?a:b;}
static float mx(float a,float b){return a>b?a:b;}
static float ab(float x){return x<0?-x:x;}
static void start(TorkBounds *b){for(int k=0;k<3;k++){b->lo[k]=1e20f;b->hi[k]=-1e20f;}}
static void add(TorkBounds *b,const float *p){for(int k=0;k<3;k++){b->lo[k]=mn(b->lo[k],p[k]);b->hi[k]=mx(b->hi[k],p[k]);}}
void tork_visual_bounds(TorkBounds *b,const float (*v)[5],const uint16_t (*t)[4],unsigned n){for(unsigned i=0;i<n;i++){if(i%TORK_VIS_BLOCK==0)start(b+i/TORK_VIS_BLOCK);for(int k=0;k<3;k++)add(b+i/TORK_VIS_BLOCK,v[t[i][k]]);}}
void tork_collision_bounds(TorkBounds *b,const float (*t)[3][3],unsigned n){for(unsigned i=0;i<n;i++){if(i%TORK_COL_BLOCK==0)start(b+i/TORK_COL_BLOCK);for(int k=0;k<3;k++)add(b+i/TORK_COL_BLOCK,t[i][k]);}}
int tork_bounds_xy(const TorkBounds *b,float x0,float y0,float x1,float y1){return !(mx(x0,x1)<b->lo[0]||mn(x0,x1)>b->hi[0]||mx(y0,y1)<b->lo[1]||mn(y0,y1)>b->hi[1]);}
int tork_bounds_screen(const TorkBounds*b,const float o[3],float co,float si,float s){float x=(b->lo[0]+b->hi[0])*.5f-o[0],y=(b->lo[1]+b->hi[1])*.5f-o[1],z=(b->lo[2]+b->hi[2])*.5f-o[2],rx=(b->hi[0]-b->lo[0])*.5f,ry=(b->hi[1]-b->lo[1])*.5f,rz=(b->hi[2]-b->lo[2])*.5f;float cx=240.f+(co*x-si*y)*s,cy=150.f+(-z*.82f-(si*x+co*y)*.57f)*s;float ex=(ab(co)*rx+ab(si)*ry)*s,ey=(.82f*rz+.57f*(ab(si)*rx+ab(co)*ry))*s;/* Two-pixel guard covers float cancellation and boundary raster rounding. */return !(cx+ex < -2.f||cx-ex>482.f||cy+ey<32.f||cy-ey>248.f);}

static unsigned spread10(unsigned x){
    x &= 0x3ffu;
    x = (x | (x << 16)) & 0x030000ffu;
    x = (x | (x << 8)) & 0x0300f00fu;
    x = (x | (x << 4)) & 0x030c30c3u;
    x = (x | (x << 2)) & 0x09249249u;
    return x;
}
static unsigned quantize(float v,float lo,float hi){
    if(!(hi>lo))return 0;
    float q=((v-lo)/(hi-lo))*1023.0f;
    if(q<=0.0f)return 0;
    if(q>=1023.0f)return 1023u;
    return (unsigned)q;
}
static unsigned morton(const float *t,const float lo[3],const float hi[3]){
    float c[3];
    for(unsigned k=0;k<3;k++)c[k]=t[k]/3.0f+t[3u+k]/3.0f+t[6u+k]/3.0f;
    unsigned x=quantize(c[0],lo[0],hi[0]);
    unsigned y=quantize(c[1],lo[1],hi[1]);
    unsigned z=quantize(c[2],lo[2],hi[2]);
    return spread10(x)|(spread10(y)<<1)|(spread10(z)<<2);
}
static void swap_tri(float a[3][3],float b[3][3]){
    float tmp[3][3];
    memcpy(tmp,a,sizeof tmp);
    memcpy(a,b,sizeof tmp);
    memcpy(b,tmp,sizeof tmp);
}
static void sift_down(float (*t)[3][3],unsigned root,unsigned end,
                      const float lo[3],const float hi[3]){
    while(root<end/2u){
        unsigned child=root*2u+1u;
        if(child+1u<end&&
           morton(&t[child][0][0],lo,hi)<morton(&t[child+1u][0][0],lo,hi))
            child++;
        if(morton(&t[root][0][0],lo,hi)>=morton(&t[child][0][0],lo,hi))
            return;
        swap_tri(t[root],t[child]);
        root=child;
    }
}
int tork_collision_spatial_order(float (*t)[3][3],unsigned n){
    if(!t&&n)return 0;
    if(!n)return 1;
    float lo[3]={1e20f,1e20f,1e20f};
    float hi[3]={-1e20f,-1e20f,-1e20f};
    for(unsigned i=0;i<n;i++)for(unsigned j=0;j<3;j++)for(unsigned k=0;k<3;k++){
        float v=t[i][j][k];
        if(!isfinite(v))return 0;
        if(v<lo[k])lo[k]=v;
        if(v>hi[k])hi[k]=v;
    }
    for(unsigned k=0;k<3;k++)if(!isfinite(hi[k]-lo[k]))return 0;
    if(n<2u)return 1;
    for(unsigned start=n/2u;start>0u;)sift_down(t,--start,n,lo,hi);
    for(unsigned end=n;end>1u;){
        swap_tri(t[0],t[end-1u]);
        --end;
        sift_down(t,0,end,lo,hi);
    }
    return 1;
}
