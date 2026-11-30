#ifndef TORK_STR_TABLE_H
#define TORK_STR_TABLE_H
#include <stddef.h>
#include <stdint.h>
typedef struct {const uint8_t *data; size_t size; uint32_t count,text_base,name_section,name_base,order_section;} TorkStrings;
typedef struct {const uint8_t *utf16le; uint32_t units; const char *symbol; uint16_t aux;} TorkString;
/* Caller retains the original STR bytes. No heap allocations. */
int tork_str_open(TorkStrings *t,const void *data,size_t size);
int tork_str_find(const TorkStrings *t,uint16_t id,TorkString *out);
int tork_str_order(const TorkStrings *t,uint32_t index,uint16_t *id);
/* Resident-mode behavior recovered from XBE 0x134800. Units include NUL.
 * Capacity zero queries required units; returns 0 on missing/invalid ID.
 * For safety, missing IDs write a terminator only when capacity is nonzero.
 * Output is native-endian UTF-16, with guaranteed termination. */
uint32_t tork_str_copy(const TorkStrings*,uint16_t,uint16_t*,uint32_t);
#endif
