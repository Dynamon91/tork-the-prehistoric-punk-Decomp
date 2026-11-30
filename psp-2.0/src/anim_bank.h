#ifndef TORK_ANIM_BANK_H
#define TORK_ANIM_BANK_H
#include "big_reader.h"
/* Original local-bank IDs, ordered state and clip references. Null and empty slots stay distinct. */
typedef struct {uint32_t id,count;} TorkAnimBank;
int tork_bank_open(TorkBig*,uint32_t,TorkAnimBank*);
/* 1 populated state (may have zero clips), 0 null slot, -1 invalid. */
int tork_bank_state(TorkBig*,const TorkAnimBank*,unsigned,uint32_t*,uint32_t*);
int tork_bank_clip(TorkBig*,uint32_t,unsigned,uint32_t*);
#endif
