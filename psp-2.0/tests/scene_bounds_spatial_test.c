#include "scene_bounds.h"
#include <assert.h>
#include <math.h>
#include <stdio.h>
#include <string.h>
#define N 256u
static float area(const TorkBounds *b,unsigned n){
    float sum=0;unsigned blocks=(n+TORK_COL_BLOCK-1u)/TORK_COL_BLOCK;
    for(unsigned i=0;i<blocks;i++)
        sum+=(b[i].hi[0]-b[i].lo[0])*(b[i].hi[1]-b[i].lo[1]);
    return sum;
}
static void test_spatial_locality_and_permutation(void){
    float tri[N][3][3],before[N][3][3];
    TorkBounds bounds[(N+TORK_COL_BLOCK-1u)/TORK_COL_BLOCK];
    for(unsigned i=0;i<N;i++){
        unsigned id=(i*73u)%N;
        float x=(float)(id%16u)*10.0f,y=(float)(id/16u)*10.0f;
        tri[i][0][0]=x;tri[i][0][1]=y;tri[i][0][2]=0.0f;
        tri[i][1][0]=x+0.5f;tri[i][1][1]=y;tri[i][1][2]=0.0f;
        tri[i][2][0]=x;tri[i][2][1]=y+0.5f;tri[i][2][2]=0.0f;
    }
    memcpy(before,tri,sizeof tri);
    tork_collision_bounds(bounds,(const float (*)[3][3])tri,N);
    float unsorted=area(bounds,N);
    assert(tork_collision_spatial_order(tri,N));
    tork_collision_bounds(bounds,(const float (*)[3][3])tri,N);
    float sorted=area(bounds,N);
    printf("synthetic_bounds_area_before=%.3f after=%.3f ratio=%.4f\n",
           unsorted,sorted,sorted/unsorted);
    assert(sorted<unsorted*0.20f);
    unsigned seen[N]={0};
    for(unsigned i=0;i<N;i++){
        float x=tri[i][0][0],y=tri[i][0][1];
        unsigned ix=(unsigned)(x/10.0f),iy=(unsigned)(y/10.0f),id=iy*16u+ix;
        assert(id<N&&!seen[id]);
        seen[id]=1;
        assert(tri[i][1][0]==x+0.5f&&tri[i][1][1]==y);
        assert(tri[i][2][0]==x&&tri[i][2][1]==y+0.5f);
        assert(tri[i][0][2]==0.0f&&tri[i][1][2]==0.0f&&tri[i][2][2]==0.0f);
    }
    for(unsigned i=0;i<N;i++)assert(seen[i]);
    assert(sorted>=0.0f&&unsorted>sorted);
}
static void test_degenerate_axes_and_small_arrays(void){
    float tri[2][3][3]={
      {{2,3,4},{2.5f,3,4},{2,3.5f,4}},
      {{2,3,4},{2.25f,3,4},{2,3.25f,4}}
    };
    assert(tork_collision_spatial_order(tri,2));
    assert(tork_collision_spatial_order(tri,1));
    assert(tork_collision_spatial_order(0,0));
}
static void test_invalid_input_is_transactional(void){
    float tri[1][3][3]={{{0,0,0},{1,0,0},{0,1,0}}};
    tri[0][1][2]=NAN;
    float bad[1][3][3];
    memcpy(bad,tri,sizeof tri);
    assert(!tork_collision_spatial_order(tri,1));
    assert(memcmp(tri,bad,sizeof tri)==0);
    assert(!tork_collision_spatial_order(0,1));
}
int main(void){
    test_spatial_locality_and_permutation();
    test_degenerate_axes_and_small_arrays();
    test_invalid_input_is_transactional();
    puts("collision spatial ordering tests: PASS");
    return 0;
}
