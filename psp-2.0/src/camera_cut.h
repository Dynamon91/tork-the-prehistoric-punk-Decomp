#ifndef TORK_CAMERA_CUT_H
#define TORK_CAMERA_CUT_H
#include "scene_bounds.h"
/* Diagnostic orthographic near-plane adjustment based on original collision.
 * Does not change collision or original world coordinates. */
float tork_camera_cut(const float (*tri)[3][3],unsigned n,const TorkBounds *bounds,const float player[3],float camera_z,float co,float si);
#endif
