#ifndef TORK_SKIN_H
#define TORK_SKIN_H
#include "render_buffer.h"
typedef struct {uint8_t count;uint32_t offset;} TorkPalette;
/* Group palette from serialized mesh. Candidate packed format 0x0a201263. */
int tork_skin_palette(TorkBig *,const TorkResource *,const TorkRenderBuffer *,unsigned,TorkPalette *,uint8_t out[255]);
/* Three byte weights summing to 255; byte 19/23 are not interpreted. */
int tork_skin_vertex(const uint8_t v[32],const uint8_t *palette,unsigned palette_count,const float *skin,size_t bones,float out[3]);
#endif
