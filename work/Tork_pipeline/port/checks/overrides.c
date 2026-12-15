/* Offline replay only. verify_0536_overrides.py supplies the lifted functions
 * and the archive bytes. No Xbox kernel, filesystem, saves or game loop. */
#include <stdlib.h>
#define RECOMP_GENERATED_CODE
#define RECOMP_NO_SIMD
#include "recomp_funcs.h"
#include "tork_overrides.h"

RECOMP_TLS struct recomp_cpu g_cpu;
ptrdiff_t g_xbox_mem_offset;
enum {
    RAM_SIZE = 0x300000, CTX = 0x10000, MANAGER = 0x30000, STREAM = 0x40000,
    BODY = 0x50000, STACK = 0x60000, HEAP = 0x70000
};
static uint32_t next_alloc;

int xbox_guest_range_mapped(uint32_t address, uint32_t bytes)
{
    return address >= 0x1000 && address < RAM_SIZE && bytes <= RAM_SIZE - address;
}

void sub_00057F60(void)
{
    eax = next_alloc;
    uint32_t size = MEM32(esp + 4);
    if (size > 0x10000 || next_alloc + size > HEAP + 0x10000) abort();
    next_alloc += (size + 3) & ~3u;
    esp += 4;
}

/* Model asynchronous references with unique, deterministic selector values. */
void sub_000112C0(void)
{
    uint32_t dst = MEM32(esp + 12);
    if (dst) MEM32(dst) = MEM32(esp + 4);
    esp += 16;
}

/* Default values are deliberately zero to isolate writes by the overrides. */
void sub_0001CD30(void) { esp += 16; }

#undef RECOMP_ITAIL
#define RECOMP_ITAIL(addr) abort()
#undef RECOMP_BACKEDGE
#define RECOMP_BACKEDGE() ((void)0)
#undef RECOMP_ABI_CALL_POP
#define RECOMP_ABI_CALL_POP(va, fn, pop) (fn)()
#include "lifted.inc"

__declspec(dllexport) int replay(uint8_t *memory, uint32_t length, int absent)
{
    g_xbox_mem_offset = (ptrdiff_t)memory;
    esp = STACK;
    next_alloc = HEAP;
    MEM32(0x22D4C0) = MANAGER;
    MEM32(MANAGER + 0xC) = STREAM;
    MEM32(STREAM + 0x18) = STREAM + 0x100;
    MEM32(STREAM + 0x2C) = BODY + 4;
    uint32_t split = BODY + 4 + 4 * MEM32(BODY);
    MEM32(STREAM + 0x28) = split;
    if (absent) {
        PUSH32(esp, UINT32_MAX);
        PUSH32(esp, CTX);
        PUSH32(esp, 0);
        sub_0001C820();
        esp += 8;
    } else {
        PUSH32(esp, CTX);
        PUSH32(esp, 1);
        PUSH32(esp, 0);
        sub_0001C850();
        esp += 8;
        if (MEM32(STREAM + 0x28) != BODY + length) return 1;
        if (MEM32(STREAM + 0x2C) != split) return 2;
    }
    if (esp != STACK) return 3;
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, CTX);
    PUSH32(esp, 0);
    sub_0001C320();
    return esp == STACK ? 0 : 4;
}

/* Exercise rejection before any copy, including the original pointer mixup. */
__declspec(dllexport) int reject_bad_ranges(uint8_t *memory)
{
    g_xbox_mem_offset = (ptrdiff_t)memory;
    uint32_t schema = HEAP, list = HEAP + 256, dest = HEAP + 512;
    MEM32(schema) = 1;
    MEM32(schema + 12) = 8;
    MEM32(schema + 16) = 0;
    MEM32(schema + 20) = 0;
    MEM32(list) = 1;
    MEM32(list + 4) = 0;
    MEM32(list + 8) = list;
    if (!tork_overrides_valid(list, schema, dest, 8, 0)) return 1;
    if (tork_overrides_valid(schema, schema, dest, 8, 0)) return 2;
    MEM32(list + 4) = 0xFFFF;
    if (tork_overrides_valid(list, schema, dest, 8, 0)) return 3;
    MEM32(list + 4) = 0;
    if (tork_overrides_valid(list, schema, dest, 7, 0)) return 4;
    MEM32(list + 8) = 0x9E1EFE6B;
    if (tork_overrides_valid(list, schema, dest, 8, 0)) return 5;
    return 0;
}
