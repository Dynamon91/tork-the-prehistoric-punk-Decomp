#ifndef TORK_SCENE_BOUNDS_H
#define TORK_SCENE_BOUNDS_H
#include <stdint.h>
#define TORK_VIS_BLOCK 16u
#define TORK_COL_BLOCK 8u
typedef struct {float lo[3],hi[3];} TorkBounds;
/* All vertex indices must already be validated by the caller. */
void tork_visual_bounds(TorkBounds *b,const float (*v)[5],const uint16_t (*t)[4],unsigned n);
void tork_collision_bounds(TorkBounds *b,const float (*t)[3][3],unsigned n);
/* In-place 30-bit Morton ordering of collision triangles. Returns 1 on success;
 * invalid/non-finite input is rejected without modifying the array. */
int tork_collision_spatial_order(float (*t)[3][3],unsigned n);
int tork_bounds_xy(const TorkBounds *b,float x0,float y0,float x1,float y1);
/* Conservative orthographic screen rectangle test. Camera convention from Phase 31. */
int tork_bounds_screen(const TorkBounds *b,const float origin[3],float co,float si,float scale);
#endif
