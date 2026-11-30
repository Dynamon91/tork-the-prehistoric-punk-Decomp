#ifndef TORK_MODEL_TABLE_H
#define TORK_MODEL_TABLE_H
#include "big_reader.h"
typedef struct {uint32_t refs,range_offset;uint16_t range_count;uint8_t slots,variants;} TorkModelTable;
int tork_model_open(TorkBig *,const TorkResource *,TorkModelTable *);
int tork_model_mesh(TorkBig *,const TorkResource *,const TorkModelTable *,unsigned variant,unsigned slot,uint32_t *);
int tork_model_aux(TorkBig *,const TorkResource *,const TorkModelTable *,uint32_t *);
/* Return original bits of the two serialized 32-bit range fields. */
int tork_model_range(TorkBig *,const TorkResource *,const TorkModelTable *,unsigned,uint32_t out[2]);
#endif
