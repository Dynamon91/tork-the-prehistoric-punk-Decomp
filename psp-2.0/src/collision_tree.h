#ifndef TORK_COLLISION_TREE_H
#define TORK_COLLISION_TREE_H
#include "scene.h"
typedef struct {TorkCollision mesh;uint32_t nodes,refs;size_t normals_offset,nodes_offset,refs_offset;float lo[3],hi[3];} TorkCollisionTree;
typedef struct {uint16_t child,count;uint32_t first;} TorkTreeNode;
typedef struct {uint32_t nodes_visited,triangles_tested;} TorkQueryStats;
/* Original serialized tree, borrowed data. Query is new portable implementation. */
int tork_tree_open(const void *,size_t,TorkCollisionTree *);
int tork_tree_node(const TorkCollisionTree *,uint32_t,TorkTreeNode *);
int tork_tree_ref(const TorkCollisionTree *,uint32_t,uint16_t *);
int tork_tree_normal(const TorkCollisionTree *,uint32_t,float[3]);
int tork_tree_segment(const TorkCollisionTree *,const TorkPlacement *,const float[3],const float[3],float *,uint32_t *,TorkQueryStats *);
void tork_tree_world_bounds(const TorkPlacement *,const float[3],const float[3],float[3],float[3]);
int tork_bounds_segment(const float[3],const float[3],const float[3],const float[3],float);
#endif
