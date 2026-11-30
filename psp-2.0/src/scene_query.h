#ifndef TORK_SCENE_QUERY_H
#define TORK_SCENE_QUERY_H
#include "collision_tree.h"
typedef struct {TorkPlacement placement;uint32_t entity,collision,slot;float lo[3],hi[3];} TorkSceneCollider;
typedef struct {uint32_t bounds_tested,meshes_loaded,triangles_tested;} TorkSceneQueryStats;
/* Diagnostic direct placement index; caller supplies storage and scratch. No activation or hierarchy assumptions. */
int tork_scene_colliders(const TorkResourceSet*,const void*,size_t,TorkSceneCollider*,size_t,size_t*,void*,size_t,void*,size_t);
/* Filter by original loader prefix only. Not final activation/physics behavior. */
int tork_scene_colliders_mask(const TorkResourceSet*,const void*,size_t,TorkSceneCollider*,size_t,size_t*,void*,size_t,void*,size_t,uint32_t);
/* Returns -1 on I/O/invalid input, 0 on miss, 1 on hit. */
int tork_scene_segment(const TorkResourceSet*,const TorkSceneCollider*,size_t,const float[3],const float[3],void*,size_t,float*,uint32_t*,uint32_t*,TorkSceneQueryStats*);
#endif
