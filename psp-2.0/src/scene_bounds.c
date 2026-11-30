#include "scene_bounds.h"
static float mn(float a,float b){return a<b?a:b;}
static float mx(float a,float b){return a>b?a:b;}
static float ab(float x){return x<0?-x:x;}
static void start(TorkBounds *b){for(int k=0;k<3;k++){b->lo[k]=1e20f;b->hi[k]=-1e20f;}}
static void add(TorkBounds *b,const float *p){for(int k=0;k<3;k++){b->lo[k]=mn(b->lo[k],p[k]);b->hi[k]=mx(b->hi[k],p[k]);}}
void tork_visual_bounds(TorkBounds *b,const float (*v)[5],const uint16_t (*t)[4],unsigned n){for(unsigned i=0;i<n;i++){if(i%TORK_VIS_BLOCK==0)start(b+i/TORK_VIS_BLOCK);for(int k=0;k<3;k++)add(b+i/TORK_VIS_BLOCK,v[t[i][k]]);}}
void tork_collision_bounds(TorkBounds *b,const float (*t)[3][3],unsigned n){for(unsigned i=0;i<n;i++){if(i%TORK_COL_BLOCK==0)start(b+i/TORK_COL_BLOCK);for(int k=0;k<3;k++)add(b+i/TORK_COL_BLOCK,t[i][k]);}}
int tork_bounds_xy(const TorkBounds *b,float x0,float y0,float x1,float y1){return !(mx(x0,x1)<b->lo[0]||mn(x0,x1)>b->hi[0]||mx(y0,y1)<b->lo[1]||mn(y0,y1)>b->hi[1]);}
int tork_bounds_screen(const TorkBounds*b,const float o[3],float co,float si,float s){float x=(b->lo[0]+b->hi[0])*.5f-o[0],y=(b->lo[1]+b->hi[1])*.5f-o[1],z=(b->lo[2]+b->hi[2])*.5f-o[2],rx=(b->hi[0]-b->lo[0])*.5f,ry=(b->hi[1]-b->lo[1])*.5f,rz=(b->hi[2]-b->lo[2])*.5f;float cx=240.f+(co*x-si*y)*s,cy=150.f+(-z*.82f-(si*x+co*y)*.57f)*s;float ex=(ab(co)*rx+ab(si)*ry)*s,ey=(.82f*rz+.57f*(ab(si)*rx+ab(co)*ry))*s;/* Two-pixel guard covers float cancellation and boundary raster rounding. */return !(cx+ex < -2.f||cx-ex>482.f||cy+ey<32.f||cy-ey>248.f);}
