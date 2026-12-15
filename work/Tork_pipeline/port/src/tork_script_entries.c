/* Script handlers registered by the USA XBE through data pointers.
 * The static lift ends the preceding routines at these three addresses. */
#define RECOMP_NO_SIMD
#include "recomp_funcs.h"

/* 0x144380 installs this __thiscall handler for opcodes 4 and 9.
 * ECX is the interpreter. The second byte selects a value or its address.
 * Advance the instruction pointer before doing either operation, just as
 * the other operand handlers do. The loop at 0x1EF68 reads it on return. */
void tork_script_operand_0001DD10(void)
{
    const uint32_t vm = g_ecx;
    const uint32_t instruction = MEM32(vm + 0x3C);
    uint32_t offset = MEM16(instruction + 2);
    uint32_t next = instruction + 4;
    if (offset == 0x7FFF) {
        offset = MEM32(next);
        next += 4;
    }
    MEM32(vm + 0x3C) = next;

    uint32_t address = MEM32(MEM32(vm + 0x34) + 0x14) + offset;
    if (MEM8(vm + 0x2298)) {
        const uint32_t stride = MEM8(vm + 0x2299);
        if (stride)
            address += stride * MEM16(vm + 0x229A);
        MEM8(vm + 0x2298) = 0;
    }

    g_edx = vm;
    g_ecx = address;
    if (MEM8(instruction + 1) == 4) {
        /* Tail call. The typed load consumes our guest return address. */
        g_eax = MEM8(instruction);
        sub_0001D9D0();
        return;
    }
    g_eax = 4;
    MEM32(MEM32(vm + 8)) = address;
    MEM32(vm + 8) += 4;
    g_esp += 4;
}

/* Script function 0x747, __cdecl(array). The jump table at 0x54100
 * selects the last element by storage type. Type 7 shares type 1's code.
 * Each original helper expects EDX and returns to the script caller. */
void tork_script_last_000540C0(void)
{
    g_edx = MEM32(g_esp + 4);
    if (g_edx) {
        g_eax = MEM16(g_edx + 4);
        switch (g_eax) {
        case 0: sub_00054400(); return;
        case 1:
        case 7: sub_00054500(); return;
        case 2: sub_00054610(); return;
        case 3: sub_00054730(); return;
        case 4: sub_00054820(); return;
        case 5: sub_00054910(); return;
        case 6: sub_00054A30(); return;
        }
    }
    g_eax = UINT32_MAX;
    g_esp += 4;
}

/* Script function 0x370, __cdecl(old, replacement). Replace matching
 * references in each 24-byte record, releasing the previous reference
 * before retaining its successor. A zero row count denotes one base row. */
void tork_script_replace_00047500(void)
{
    const uint32_t old = MEM32(g_esp + 4);
    const uint32_t replacement = MEM32(g_esp + 8);
    g_ecx = MEM32(MEM32(0x22A6C4) + 0x14);
    const uint32_t object = MEM32(g_ecx + 0x14);
    const uint32_t saved_edi = g_edi;
    const uint32_t saved_esi = g_esi;
    const uint32_t saved_ebx = g_ebx;
    g_esp -= 0x1C;
    for (uint32_t row = 0; ; ++row) {
        uint32_t table = MEM32(object + 4);
        uint32_t rows = MEM16(table + 0xE);
        g_eax = rows ? rows : 1;
        g_edx = row;
        if (row >= g_eax)
            break;
        for (uint32_t col = 0; ; ++col) {
            table = MEM32(object + 4);
            if (!table || col >= MEM8(table + 2))
                break;
            const uint32_t r = row < MEM16(table + 0xE) ? row : 0;
            const uint32_t index = r * MEM8(table + 2) + col;
            const uint32_t group = MEM32(table + 0x10 + index * 4);
            g_ecx = col;
            for (uint32_t i = 0; i < MEM8(group + 2); ++i) {
                const uint32_t record = group + i * 0x18;
                g_ecx = old;
                if (MEM32(record + 0x4C) != old || old == replacement)
                    continue;
                if (old) {
                    g_edi = old;
                    g_esi = record;
                    SET_LO8(g_ebx, i);
                    g_eax = replacement;
                    PUSH32(g_esp, 0x0004759Eu);
                    RECOMP_ABI_CALL_POP(0x000BD0F0u, sub_000BD0F0, 0u);
                    g_edx = row;
                }
                MEM32(record + 0x4C) = replacement;
                if (replacement)
                    MEM16(replacement) += 1;
            }
        }
    }
    g_edi = saved_edi;
    g_esi = saved_esi;
    g_ebx = saved_ebx;
    g_esp += 0x1C + 4;
}
