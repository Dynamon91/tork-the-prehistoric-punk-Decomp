#ifndef TORK_SCENE_H
#define TORK_SCENE_H
#include <stddef.h>
#include <stdint.h>
#include "resource_set.h"
/* Borrowed payloads, original row-vector transform. No inferred hierarchy. */
typedef struct {uint32_t mask,flags,refs,tail_offset;uint16_t kind;uint8_t variant,has_matrix;float m[16];} TorkPlacement;
int tork_placement(const void *,size_t,TorkPlacement *);
int tork_scene_list_count(const void *,size_t,uint32_t *);
int tork_scene_list_entry(const void *,size_t,uint32_t,uint32_t *,uint32_t *);
/* Direct typed links only. Does not assume that every referenced entity is a child. */
int tork_placement_links(const TorkResourceSet *,uint32_t,uint32_t *,uint32_t *);
/* Original loader prefix gates only: runtime bank availability and later flags not included. */
int tork_placement_gate(const TorkPlacement *,uint32_t active_mask);
/* Load the first typed scene list reference; caller retains scratch memory. */
int tork_scene_load(const TorkResourceSet *,uint32_t,void *,size_t,uint32_t *,size_t *,uint32_t *);
int tork_scene_load_entity(const TorkResourceSet *,const void *,size_t,uint32_t,void *,size_t,TorkPlacement *,uint32_t *,uint32_t *,uint32_t *);
typedef struct {const uint8_t *data;size_t bytes,vertices_offset,triangles_offset,tail_offset;uint32_t vertices,triangles;} TorkCollision;
int tork_collision_open(const void *,size_t,TorkCollision *);
int tork_collision_vertex(const TorkCollision *,uint32_t,float[3]);
int tork_collision_triangle(const TorkCollision *,uint32_t,uint16_t[4]);
void tork_transform_point(const TorkPlacement *,const float[3],float[3]);
/* Diagnostic two-sided segment query; not lifted Xbox contact solver. */
int tork_collision_segment(const TorkCollision *,const TorkPlacement *,const float[3],const float[3],float *,uint32_t *);
#endif
