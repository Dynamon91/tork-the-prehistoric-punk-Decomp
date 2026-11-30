#ifndef TORK_RENDER_BUFFER_H
#define TORK_RENDER_BUFFER_H
#include "big_reader.h"
typedef struct { uint16_t first_vertex,first_index,vertex_count,index_count; } TorkRenderGroup;
typedef struct { uint32_t vertices_offset,indices_offset,morph_offset; uint16_t vertex_count,index_count,used_index_count,header_mode; uint8_t group_count,flags,primitive,stride,index_only,morph_count; uint32_t fvf; TorkRenderGroup groups[255]; float bounds[6]; } TorkRenderBuffer;
/* Returns 1 for recognized format, 0 for unsupported/malformed. No allocation or whole-mesh load. */
int tork_render_open(TorkBig *b,const TorkResource *r,TorkRenderBuffer *m);
/* Output is original variable-stride vertex data, not a native GPU declaration. */
int tork_render_vertices(TorkBig *b,const TorkResource *r,const TorkRenderBuffer *m,uint16_t first,uint16_t count,void *out);
int tork_render_indices(TorkBig *b,const TorkResource *r,const TorkRenderBuffer *m,uint16_t first,uint16_t count,void *out);
/* Extension is a keyed array of 3-float vectors per vertex. Morph semantics provisional. */
int tork_render_morph_key(TorkBig *,const TorkResource *,const TorkRenderBuffer *,unsigned,uint32_t *);
int tork_render_morph_vectors(TorkBig *,const TorkResource *,const TorkRenderBuffer *,unsigned,uint16_t,uint16_t,void *);
#endif
