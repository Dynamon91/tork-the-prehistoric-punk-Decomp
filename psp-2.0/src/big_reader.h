#ifndef TORK_BIG_READER_H
#define TORK_BIG_READER_H
#include <stdint.h>
#include <stdio.h>
typedef struct { FILE *fp; uint32_t size, base, capacity, bank; } TorkBig;
typedef struct { uint32_t offset, size, type, tag, key; } TorkResource;
int tork_big_open(TorkBig *b,const char *path);
void tork_big_close(TorkBig *b);
/* 1 resource, 0 empty slot/end, -1 malformed or I/O failure */
int tork_big_get(TorkBig *b,uint32_t index,TorkResource *r);
int tork_big_read(TorkBig *b,const TorkResource *r,uint32_t offset,void *dst,uint32_t size);
#endif
