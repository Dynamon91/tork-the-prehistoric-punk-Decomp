/**
 * Tork: Prehistoric Punk - Recompiled code chunk 28
 * Functions: 294 (0x001000D3 - 0x00108A90)
 */

#define RECOMP_GENERATED_CODE
#include "recomp_funcs.h"
#include <math.h>

/**
 * sub_001000D3
 * Original: 0x001000D3 - 0x00100119 (70 bytes, 21 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001000D3(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_001000D3: ;
    fp_pop(); /* fstp st(0) */
    goto loc_00100101;

    MEM8(eax + 5) = MEM8(eax + 5) | 1;
    _fa = (uint32_t)(MEM8(eax + 5)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */
    ecx = 0x3F800000;
    edx = 0x41200000;
    MEM16(eax + 6) = 0;
    MEM32(eax + 8) = ecx;
    MEM32(eax + 0xC) = edx;
    MEM32(eax + 0x24) = ecx;
    MEM32(eax + 0x2C) = ecx;
    MEM32(eax + 0x28) = edx;
    MEM32(eax + 0x30) = 0x42C80000;

loc_00100101: ;
    fp_push(MEMF(eax + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x24)); /* fsub dword ptr [eax + 0x24] */
    MEMF(eax + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x0010010Fu); RECOMP_ABI_CALL_POP(0x000FFE10u, sub_000FFE10, 0u); /* call 0x000FFE10 */

loc_0010010F: ;
    ebx = eax;
    PUSH32(esp, 0x00100116u); RECOMP_ABI_CALL_POP(0x000FF8C0u, sub_000FF8C0, 0u); /* call 0x000FF8C0 */

loc_00100116: ;
    POP32(esp, ebx);
    POP32(esp, edi);
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_001000D5
 * Original: 0x001000D5 - 0x00100119 (68 bytes, 20 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001000D5(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_001000D5: ;
    goto loc_00100101;

    MEM8(eax + 5) = MEM8(eax + 5) | 1;
    _fa = (uint32_t)(MEM8(eax + 5)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */
    ecx = 0x3F800000;
    edx = 0x41200000;
    MEM16(eax + 6) = 0;
    MEM32(eax + 8) = ecx;
    MEM32(eax + 0xC) = edx;
    MEM32(eax + 0x24) = ecx;
    MEM32(eax + 0x2C) = ecx;
    MEM32(eax + 0x28) = edx;
    MEM32(eax + 0x30) = 0x42C80000;

loc_00100101: ;
    fp_push(MEMF(eax + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x24)); /* fsub dword ptr [eax + 0x24] */
    MEMF(eax + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x0010010Fu); RECOMP_ABI_CALL_POP(0x000FFE10u, sub_000FFE10, 0u); /* call 0x000FFE10 */

loc_0010010F: ;
    ebx = eax;
    PUSH32(esp, 0x00100116u); RECOMP_ABI_CALL_POP(0x000FF8C0u, sub_000FF8C0, 0u); /* call 0x000FF8C0 */

loc_00100116: ;
    POP32(esp, ebx);
    POP32(esp, edi);
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_001000DB
 * Original: 0x001000DB - 0x00100119 (62 bytes, 18 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001000DB(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_001000DB: ;
    ecx = 0x3F800000;
    edx = 0x41200000;
    MEM16(eax + 6) = 0;
    MEM32(eax + 8) = ecx;
    MEM32(eax + 0xC) = edx;
    MEM32(eax + 0x24) = ecx;
    MEM32(eax + 0x2C) = ecx;
    MEM32(eax + 0x28) = edx;
    MEM32(eax + 0x30) = 0x42C80000;
    fp_push(MEMF(eax + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x24)); /* fsub dword ptr [eax + 0x24] */
    MEMF(eax + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x0010010Fu); RECOMP_ABI_CALL_POP(0x000FFE10u, sub_000FFE10, 0u); /* call 0x000FFE10 */

loc_0010010F: ;
    ebx = eax;
    PUSH32(esp, 0x00100116u); RECOMP_ABI_CALL_POP(0x000FF8C0u, sub_000FF8C0, 0u); /* call 0x000FF8C0 */

loc_00100116: ;
    POP32(esp, ebx);
    POP32(esp, edi);
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00100120
 * Original: 0x00100120 - 0x0010026F (335 bytes, 91 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00100120(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00100120: ;
    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    PUSH32(esp, 0x2438);
    PUSH32(esp, 0x0010012Fu); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_0010012F: ;
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ebx = 0xFFFF;
    edi = eax + 0xC;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax) = edx;
    MEM16(eax + 4) = LO16(edx);
    MEM16(eax + 6) = LO16(ebx);
    MEM16(eax + 8) = 0x400;
    MEM16(eax + 0xA) = LO16(edx);
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esi = edi;

loc_00100154: ;
    RECOMP_BACKEDGE();
    ebp = ecx + -1;
    MEM16(esi) = LO16(ebp);
    ebp = ecx + 1;
    MEM32(esi + 4) = edx;
    MEM16(esi + 2) = LO16(ebp);
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 8;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x400) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0x400 (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_00100154; /* jl: less (signed <) */

loc_00100170: ;
    MEM16(edi) = LO16(ebx);
    MEM16(eax + 0x2006) = LO16(ebx);
    MEM16(eax + 0x200E) = LO16(edx);
    MEM16(eax + 0x200C) = LO16(edx);
    ecx = eax + 0x2014;
    esi = 0x7F;

loc_00100193: ;
    RECOMP_BACKEDGE();
    MEM32(ecx + -4) = edx;
    MEM8(ecx) = 0xFF;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 8;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esi--;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_00100193; /* jne: not equal / not zero */

loc_0010019F: ;
    MEM8(eax + 0x2408) = LO8(edx);
    MEM8(eax + 0x2409) = LO8(edx);
    ecx = MEM32(0x241240);
    _fa = (uint32_t)(MEM8(ecx + 0x68)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(ecx + 0x68), 1 (8-bit) */
    if (CMP_A(_fa, _fb)) goto loc_001001BB; /* ja: above (unsigned >) */

loc_001001B7: ;
    SET_LO8(ecx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    goto loc_001001C1;

loc_001001BB: ;
    SET_LO8(ecx, MEM8(ecx + 0xCD));

loc_001001C1: ;
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), LO8(edx) (8-bit) */
    MEM8(eax + 0x2414) = LO8(ecx);
    MEM8(eax + 0x2415) = LO8(ecx);
    if (CMP_BE(_fa, _fb)) goto loc_00100269; /* jbe: below or equal (unsigned <=) */

loc_001001D5: ;
    ebp = eax + 0x240C;
    goto loc_001001E0;

    /* nop */

loc_001001E0: ;
    RECOMP_BACKEDGE();
    edi = MEM32(0x241240);
    SET_LO8(ebx, MEM8(edi + 0xCD));
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(MEM8(edi + 0xD5)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), MEM8(edi + 0xD5) (8-bit) */
    esi = edi + 0xCD;
    ecx = edi;
    if (CMP_NE(_fa, _fb)) goto loc_00100206; /* jne: not equal / not zero */

loc_001001FC: ;
    MEM32(edi + 0x11C) = 1;

loc_00100206: ;
    SET_LO8(ebx, MEM8(esi));
    SET_LO8(ebx, LO8(ebx) - 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x7Fu); /* dec result/SF/OF; CF unchanged */
    MEM8(esi) = LO8(ebx);
    esi = ZX8(LO8(ebx));
    SET_LO8(ebx, MEM8(ecx + esi * 4 + 0xD9));
    esi = MEM32(ecx + 0x11C);
    MEM32(esp + 0x10) = esi;
    esi = ZX8(LO8(ebx));
    edi = MEM32(ecx + esi * 4 + 4);
    ebx = MEM32(esp + 0x10);
    MEM16(edi + 0x52) = LO16(edx);
    MEM32(edi + 0x54) = ebx;
    edi = MEM32(ecx + 0x11C);
    esi = ecx + esi * 4 + 4;
    edi++;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(ecx + 0x11C) = edi;
    ecx = MEM32(esi);
    MEM32(ebp + 0xC) = ecx;
    MEM8(eax + edx + 0x2416) = LO8(edx);
    MEM32(ebp) = 0;
    ecx = ZX8(MEM8(eax + 0x2414));
    edx++;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebp = ebp + 4;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_001001E0; /* jl: less (signed <) */

loc_00100269: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_00100270
 * Original: 0x00100270 - 0x001002CA (90 bytes, 31 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00100270(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00100270: ;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = eax;
    ebx = esi;
    PUSH32(esp, 0x0010027Bu); RECOMP_ABI_CALL_POP(0x000FFBB0u, sub_000FFBB0, 0u); /* call 0x000FFBB0 */

loc_0010027B: ;
    SET_LO8(eax, MEM8(esi + 0x2414));
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_001002C2; /* jbe: below or equal (unsigned <=) */

loc_00100287: ;
    PUSH32(esp, ebp);
    PUSH32(esp, edi);
    edi = esi + 0x2418;
    /* nop */

loc_00100290: ;
    RECOMP_BACKEDGE();
    ebp = MEM32(0x241240);
    edx = MEM32(edi);
    ebx = ZX8(MEM8(ebp + 0xCD));
    SET_LO8(edx, MEM8(edx + 0x51));
    eax = ebp + 0xCD;
    MEM8(ebp + ebx * 4 + 0xD9) = LO8(edx);
    MEM8(eax) = MEM8(eax) + 1;
    _fa = (uint32_t)(MEM8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    eax = ZX8(MEM8(esi + 0x2414));
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 4;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, eax (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_00100290; /* jl: less (signed <) */

loc_001002C0: ;
    POP32(esp, edi);
    POP32(esp, ebp);

loc_001002C2: ;
    PUSH32(esp, 0x001002C7u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_001002C7: ;
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_001002D0
 * Original: 0x001002D0 - 0x00100484 (436 bytes, 153 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001002D0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_001002D0: ;
    PUSH32(esp, edi);
    edi = MEM32(esp + 8);
    eax = MEM32(edi + -4);
    eax = eax >> 30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00100480; /* jne: not equal / not zero */

loc_001002E3: ;
    ecx = MEM32(edi + -4);
    PUSH32(esp, ebx);
    ecx = ecx | 0x40000000;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    MEM32(edi + -4) = ecx;
    esi = MEM32(edi);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00100325; /* je: equal / zero */

loc_001002F8: ;
    eax = esi;
    PUSH32(esp, 0x001002FFu); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_001002FF: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00100325; /* je: equal / zero */

loc_00100304: ;
    ecx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00100325; /* jne: not equal / not zero */

loc_00100314: ;
    edx = MEM32(0x24120C);
    eax = MEM32(edx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_00100325; /* je: equal / zero */

loc_00100323: ;
    MEM32(edi) = eax;

loc_00100325: ;
    ebp = edi + 0x10;
    ebx = 0x400;
    /* nop */

loc_00100330: ;
    RECOMP_BACKEDGE();
    esi = MEM32(ebp);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001003A0; /* je: equal / zero */

loc_00100337: ;
    eax = esi;
    PUSH32(esp, 0x0010033Eu); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_0010033E: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00100365; /* je: equal / zero */

loc_00100343: ;
    ecx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00100365; /* jne: not equal / not zero */

loc_00100353: ;
    edx = MEM32(0x24120C);
    eax = MEM32(edx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_00100365; /* je: equal / zero */

loc_00100362: ;
    MEM32(ebp) = eax;

loc_00100365: ;
    eax = MEM32(ebp);
    SET_LO16(ecx, MEM16(eax + 2));
    edx = ZX16(LO16(ecx));
    edx--;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_00100389; /* je: equal / zero */

loc_00100372: ;
    edx--;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_001003A0; /* jne: not equal / not zero */

loc_00100375: ;
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO16(ecx)) & 0xFFFFu; _fb = (uint32_t)(2) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ecx), 2 (16-bit) */
    SET_LO8(edx, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    edx--;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    eax = eax & edx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    PUSH32(esp, eax);
    PUSH32(esp, 0x00100387u); RECOMP_ABI_CALL_POP(0x00103B70u, sub_00103B70, 4u); /* call 0x00103B70 */

loc_00100387: ;
    goto loc_0010039C;

loc_00100389: ;
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO16(ecx)) & 0xFFFFu; _fb = (uint32_t)(1) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ecx), 1 (16-bit) */
    SET_LO8(edx, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    edx--;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    edx = edx & eax;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    edi = edx;
    PUSH32(esp, 0x0010039Cu); RECOMP_ABI_CALL_POP(0x00102AE0u, sub_00102AE0, 0u); /* call 0x00102AE0 */

loc_0010039C: ;
    edi = MEM32(esp + 0x14);

loc_001003A0: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebp = ebp + 8;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ebx--;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_00100330; /* jne: not equal / not zero */

loc_001003A6: ;
    _fb = (uint32_t)(0x2010) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 0x2010;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ebp = 0x7F;

loc_001003B1: ;
    RECOMP_BACKEDGE();
    esi = MEM32(edi);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001003E4; /* je: equal / zero */

loc_001003B7: ;
    eax = esi;
    PUSH32(esp, 0x001003BEu); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_001003BE: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001003E4; /* je: equal / zero */

loc_001003C3: ;
    ecx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_001003E4; /* jne: not equal / not zero */

loc_001003D3: ;
    edx = MEM32(0x24120C);
    eax = MEM32(edx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_001003E4; /* je: equal / zero */

loc_001003E2: ;
    MEM32(edi) = eax;

loc_001003E4: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 8;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ebp--;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_001003B1; /* jne: not equal / not zero */

loc_001003EA: ;
    ebx = MEM32(esp + 0x14);
    edi = ebx + 0x240C;
    ebp = 2;
    /* nop */

loc_00100400: ;
    RECOMP_BACKEDGE();
    esi = MEM32(edi);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00100433; /* je: equal / zero */

loc_00100406: ;
    eax = esi;
    PUSH32(esp, 0x0010040Du); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_0010040D: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00100433; /* je: equal / zero */

loc_00100412: ;
    ecx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00100433; /* jne: not equal / not zero */

loc_00100422: ;
    edx = MEM32(0x24120C);
    eax = MEM32(edx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_00100433; /* je: equal / zero */

loc_00100431: ;
    MEM32(edi) = eax;

loc_00100433: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 4;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ebp--;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_00100400; /* jne: not equal / not zero */

loc_00100439: ;
    edi = ebx + 0x2418;
    ebp = 2;

loc_00100444: ;
    RECOMP_BACKEDGE();
    esi = MEM32(edi);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00100477; /* je: equal / zero */

loc_0010044A: ;
    eax = esi;
    PUSH32(esp, 0x00100451u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_00100451: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00100477; /* je: equal / zero */

loc_00100456: ;
    ecx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00100477; /* jne: not equal / not zero */

loc_00100466: ;
    edx = MEM32(0x24120C);
    eax = MEM32(edx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_00100477; /* je: equal / zero */

loc_00100475: ;
    MEM32(edi) = eax;

loc_00100477: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 4;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ebp--;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_00100444; /* jne: not equal / not zero */

loc_0010047D: ;
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);

loc_00100480: ;
    POP32(esp, edi);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00100490
 * Original: 0x00100490 - 0x00100546 (182 bytes, 62 insns)
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00100490(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00100490: ;
    eax = ZX16(MEM16(esp + 8));
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0xC);
    ebx = ebp + eax * 8 + 0x10;
    PUSH32(esp, esi);
    esi = MEM32(ebx);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(eax, MEM16(esi));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(1) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 1 (16-bit) */
    PUSH32(esp, edi);
    if (CMP_BE(_fa, _fb)) goto loc_001004E3; /* jbe: below or equal (unsigned <=) */

loc_001004AE: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0 (16-bit) */
    MEM16(esi) = LO16(eax);
    if (CMP_NE(_fa, _fb)) goto loc_0010053F; /* jne: not equal / not zero */

loc_001004BB: ;
    edi = MEM32(0x22D4C0);
    eax = esi;
    ecx = edi;
    PUSH32(esp, 0x001004CAu); RECOMP_ABI_CALL_POP(0x0001AA20u, sub_0001AA20, 0u); /* call 0x0001AA20 */

loc_001004CA: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001004D7; /* je: equal / zero */

loc_001004CF: ;
    PUSH32(esp, edi);
    eax = esi;
    PUSH32(esp, 0x001004D7u); RECOMP_ABI_CALL_POP(0x0001AAB0u, sub_0001AAB0, 4u); /* call 0x0001AAB0 */

loc_001004D7: ;
    PUSH32(esp, 0x001004DCu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_001004DC: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 12; return; /* ret 8 */

loc_001004E3: ;
    _fa = (uint32_t)(MEM8(esi + 4)) & 0xFFu; _fb = (uint32_t)(8) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(esi + 4), 8 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_001004F0; /* je: equal / zero */

loc_001004E9: ;
    MEM16(ebp + 0x200C) = MEM16(ebp + 0x200C) - 1;
    _fa = (uint32_t)(MEM16(ebp + 0x200C)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */

loc_001004F0: ;
    MEM16(esi) = MEM16(esi) - 1;
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    SET_LO16(eax, MEM16(esi));
    MEM16(esi + 0x14) = 0xFFFF;
    if ((_fa != 0)) goto loc_0010051F; /* jne: not equal / not zero */

loc_001004FE: ;
    edi = MEM32(0x22D4C0);
    eax = esi;
    ecx = edi;
    PUSH32(esp, 0x0010050Du); RECOMP_ABI_CALL_POP(0x0001AA20u, sub_0001AA20, 0u); /* call 0x0001AA20 */

loc_0010050D: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0010051A; /* je: equal / zero */

loc_00100512: ;
    PUSH32(esp, edi);
    eax = esi;
    PUSH32(esp, 0x0010051Au); RECOMP_ABI_CALL_POP(0x0001AAB0u, sub_0001AAB0, 4u); /* call 0x0001AAB0 */

loc_0010051A: ;
    PUSH32(esp, 0x0010051Fu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_0010051F: ;
    edi = MEM32(esp + 0x18);
    ecx = ebp + 6;
    MEM32(ebx) = 0;
    ebx = ebp + 4;
    PUSH32(esp, ecx);
    esi = ebp;
    PUSH32(esp, 0x00100537u); RECOMP_ABI_CALL_POP(0x00043810u, sub_00043810, 4u); /* call 0x00043810 */

loc_00100537: ;
    MEM16(ebp + 8) = MEM16(ebp + 8) + 1;
    _fa = (uint32_t)(MEM16(ebp + 8)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    MEM16(ebp + 0xA) = MEM16(ebp + 0xA) - 1;
    _fa = (uint32_t)(MEM16(ebp + 0xA)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */

loc_0010053F: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 12; return; /* ret 8 */

}

/**
 * sub_00100550
 * Original: 0x00100550 - 0x001009B1 (1121 bytes, 298 insns)
 * CC: cdecl, 3 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00100550(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00100550: ;
    _fb = (uint32_t)(0x11C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x11C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x2264B0);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x124);
    MEM32(esp + 0x11C) = eax;
    eax = MEM32(ebp);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0010099B; /* je: equal / zero */

loc_00100575: ;
    SET_LO16(eax, MEM16(eax + 6));
    MEM16(esp + 8) = LO16(eax);
    MEM16(ebp + 0x200E) = 0;
    MEM8(ebp + 0x2408) = 0;
    MEM8(ebp + 0x2409) = 0;
    eax = ebp + 0x2010;
    ecx = 0x7F;

loc_001005A0: ;
    RECOMP_BACKEDGE();
    MEM32(eax) = 0;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 8;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_001005A0; /* jne: not equal / not zero */

loc_001005AC: ;
    SET_LO16(eax, MEM16(ebp + 6));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0xFFFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0xFFFF (16-bit) */
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    if (CMP_EQ(_fa, _fb)) goto loc_00100649; /* je: equal / zero */

loc_001005BD: ;
    edi = MEM32(esp + 0x138);
    goto loc_001005D0;

    /* nop */
    /* nop */

loc_001005D0: ;
    RECOMP_BACKEDGE();
    edx = MEM32(esp + 0x134);
    esi = ZX16(LO16(eax));
    ecx = MEM32(ebp + esi * 8 + 0x10);
    PUSH32(esp, edi);
    PUSH32(esp, 0x001005E4u); RECOMP_ABI_CALL_POP(0x000FFEF0u, sub_000FFEF0, 4u); /* call 0x000FFEF0 */

loc_001005E4: ;
    _fa = (uint32_t)(MEM8(ecx + 4)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ecx + 4), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0010063E; /* je: equal / zero */

loc_001005EA: ;
    fp_push(MEMF(ecx + 0x44)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df5c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0010063E; /* jne: not equal / not zero */

loc_001005FA: ;
    edx = MEM32(0x2414D4);
    edx = MEM32(edx);
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0 (32-bit) */
    SET_LO16(eax, MEM16(ecx + 0x14));
    if (CMP_EQ(_fa, _fb)) goto loc_0010063E; /* je: equal / zero */

loc_0010060A: ;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(MEM16(edx + 6)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), MEM16(edx + 6) (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_0010063E; /* jae: above or equal (unsigned >=) */

loc_00100610: ;
    ebx = ZX16(LO16(eax));
    _fa = (uint32_t)(MEM32(edx + ebx * 4 + 0x50)) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(edx + ebx * 4 + 0x50), 0 (32-bit) */
    SET_LO8(edx, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0010063E; /* je: equal / zero */

loc_0010061F: ;
    eax = ZX16(LO16(eax));
    edx = ebp + eax * 8 + 0x2010;
    eax = MEM32(edx);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0010063C; /* je: equal / zero */

loc_0010062F: ;
    fp_push(MEMF(ecx + 0x44)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(eax + 0x44)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [eax + 0x44] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0010063E; /* jne: not equal / not zero */

loc_0010063C: ;
    MEM32(edx) = ecx;

loc_0010063E: ;
    SET_LO16(eax, MEM16(ebp + esi * 8 + 0xE));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0xFFFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0xFFFF (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_001005D0; /* jne: not equal / not zero */

loc_00100649: ;
    edi = ZX16(MEM16(esp + 0x14));
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    MEM32(esp + 0x1C) = edi;
    if (CMP_LE(_fas, _fbs)) goto loc_00100736; /* jle: less or equal (signed <=) */

loc_0010065A: ;
    edx = ebp + 0x2010;
    MEM32(esp + 0x18) = edx;
    MEM32(esp + 0x14) = edi;
    goto loc_00100670;

    /* nop */

loc_00100670: ;
    RECOMP_BACKEDGE();
    _fa = (uint32_t)(MEM32(edx)) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(edx), 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00100720; /* jne: not equal / not zero */

loc_00100679: ;
    SET_LO8(eax, MEM8(edx + 4));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0xFF) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0xFF (8-bit) */
    MEM32(edx) = 0;
    if (CMP_EQ(_fa, _fb)) goto loc_00100720; /* je: equal / zero */

loc_0010068A: ;
    SET_LO8(ecx, MEM8(ebp + 0x2415));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(MEM8(ebp + 0x2414)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), MEM8(ebp + 0x2414) (8-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00100720; /* jae: above or equal (unsigned >=) */

loc_0010069C: ;
    ecx = ZX8(LO8(ecx));
    MEM8(ecx + ebp + 0x2416) = LO8(eax);
    SET_LO8(ecx, MEM8(ebp + 0x2415));
    SET_LO8(ecx, LO8(ecx) + 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    eax = ZX8(LO8(eax));
    MEM8(ebp + 0x2415) = LO8(ecx);
    ecx = MEM32(ebp + eax * 4 + 0x2418);
    ebx = MEM32(ecx + 0x248);
    _fa = (uint32_t)(MEM8(ebx + 1)) & 0xFFu; _fb = (uint32_t)(0x64) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(ebx + 1), 0x64 (8-bit) */
    MEM32(esp + 0xA8) = 0xA;
    if (CMP_B(_fa, _fb)) goto loc_001006E6; /* jb: below (unsigned <) */

loc_001006D5: ;
    RECOMP_BACKEDGE();
    PUSH32(esp, 0);
    PUSH32(esp, 0x001006DCu); RECOMP_ABI_CALL_POP(0x0012EC0Eu, sub_0012EC0E, 4u); /* call 0x0012EC0E */

loc_001006DC: ;
    _fa = (uint32_t)(MEM8(ebx + 1)) & 0xFFu; _fb = (uint32_t)(0x64) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(ebx + 1), 0x64 (8-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_001006D5; /* jae: above or equal (unsigned >=) */

loc_001006E2: ;
    edx = MEM32(esp + 0x18);

loc_001006E6: ;
    eax = ZX8(MEM8(ebx + 2));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0x44) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0x44))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)0x44);
    edi = eax + ebx + 4;
    ecx = 0x11;
    esi = esp + 0xA8;
    { uint64_t _n = (uint64_t)ecx * 4u;
    if (!g_df && esi < 0xFD000000u && edi < 0xFD000000u && (uint64_t)esi + _n <= 0xFD000000u && (uint64_t)edi + _n <= 0xFD000000u) {
      uint8_t *_d = (uint8_t*)XBOX_PTR(edi), *_s = (uint8_t*)XBOX_PTR(esi);
      if ((uint64_t)edi + _n <= esi || (uint64_t)esi + _n <= edi) memcpy(_d, _s, (size_t)_n);
      else { uint32_t _i; for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*4u) = MEM32(esi + _i*4u); }
      esi += ecx * 4u; edi += ecx * 4u; }
    else { uint32_t _i; int32_t _st = RECOMP_DF_STEP(4);
      for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*_st) = MEM32(esi + _i*_st);
      esi += ecx * _st; edi += ecx * _st; }
    ecx = 0; } /* rep movsd */
    SET_LO8(eax, MEM8(ebx + 2));
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0x64) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0x64 (8-bit) */
    MEM8(ebx + 2) = LO8(eax);
    if (CMP_B(_fa, _fb)) goto loc_00100710; /* jb: below (unsigned <) */

loc_0010070B: ;
    _fb = (uint32_t)(0x64) & 0xFFu; _fbs = (int32_t)(int8_t)(_fb); /* sub source, before the write */
    SET_LO8(eax, LO8(eax) - 0x64);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* sub result */
    MEM8(ebx + 2) = LO8(eax);

loc_00100710: ;
    SET_LO8(eax, MEM8(ebx + 1));
    edi = MEM32(esp + 0x1C);
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM8(ebx + 1) = LO8(eax);
    MEM8(edx + 4) = 0xFF;

loc_00100720: ;
    eax = MEM32(esp + 0x14);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM32(esp + 0x18) = edx;
    MEM32(esp + 0x14) = eax;
    if ((_fa != 0)) goto loc_00100670; /* jne: not equal / not zero */

loc_00100736: ;
    esi = 0; /* xor self */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_0010074E; /* jle: less or equal (signed <=) */

loc_0010073C: ;
    /* nop */

loc_00100740: ;
    RECOMP_BACKEDGE();
    ecx = esi;
    eax = ebp;
    PUSH32(esp, 0x00100749u); RECOMP_ABI_CALL_POP(0x000FFA60u, sub_000FFA60, 0u); /* call 0x000FFA60 */

loc_00100749: ;
    esi++;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, edi (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_00100740; /* jl: less (signed <) */

loc_0010074E: ;
    SET_LO8(eax, MEM8(ebp + 0x2409));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    MEM8(esp + 0x13) = 0;
    if (CMP_BE(_fa, _fb)) goto loc_00100971; /* jbe: below or equal (unsigned <=) */

loc_00100761: ;
    RECOMP_BACKEDGE();
    ecx = ZX8(MEM8(esp + 0x13));
    eax = MEM32(ebp + ecx * 4 + 0x240C);
    edx = ebp + ecx * 4 + 0x240C;
    _fa = (uint32_t)(MEM8(eax + 4)) & 0xFFu; _fb = (uint32_t)(0xFF) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(eax + 4), 0xFF (8-bit) */
    MEM32(esp + 0x18) = edx;
    if (CMP_NE(_fa, _fb)) goto loc_001008C5; /* jne: not equal / not zero */

loc_00100782: ;
    eax = MEM32(eax);
    ecx = ZX16(MEM16(eax + 0x14));
    SET_LO8(ebx, MEM8(ebp + 0x2415));
    eax = MEM32(ebp);
    ecx = MEM32(eax + ecx * 4 + 0x50);
    ecx = MEM32(ecx + 4);
    SET_LO8(ebx, LO8(ebx) - 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x7Fu); /* dec result/SF/OF; CF unchanged */
    MEM8(ebp + 0x2415) = LO8(ebx);
    edx = MEM32(edx);
    eax = ZX8(LO8(ebx));
    SET_LO8(ebx, MEM8(eax + ebp + 0x2416));
    MEM8(edx + 4) = LO8(ebx);
    eax = MEM32(ecx + 0x10);
    ecx = MEM32(ecx + 0x14);
    edx = ZX8(LO8(ebx));
    edx = ebp + edx * 4 + 0x2418;
    MEM32(esp + 0x14) = edx;
    edx = MEM32(edx);
    MEM16(eax) = MEM16(eax) + 1;
    _fa = (uint32_t)(MEM16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    ebx = MEM32(edx + 0x248);
    MEM32(esp + 0x74) = eax;
    _fa = (uint32_t)(MEM8(ebx + 1)) & 0xFFu; _fb = (uint32_t)(0x64) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(ebx + 1), 0x64 (8-bit) */
    MEM32(esp + 0x1C) = edx;
    MEM32(esp + 0x64) = 0x10;
    MEM32(esp + 0x68) = ecx;
    MEM8(esp + 0x6C) = 1;
    MEM8(esp + 0x6D) = 1;
    MEM8(esp + 0x6E) = 0;
    MEM32(esp + 0x70) = 0;
    if (CMP_B(_fa, _fb)) goto loc_00100811; /* jb: below (unsigned <) */

loc_001007FF: ;
    /* nop */

loc_00100800: ;
    RECOMP_BACKEDGE();
    PUSH32(esp, 0);
    PUSH32(esp, 0x00100807u); RECOMP_ABI_CALL_POP(0x0012EC0Eu, sub_0012EC0E, 4u); /* call 0x0012EC0E */

loc_00100807: ;
    _fa = (uint32_t)(MEM8(ebx + 1)) & 0xFFu; _fb = (uint32_t)(0x64) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(ebx + 1), 0x64 (8-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00100800; /* jae: above or equal (unsigned >=) */

loc_0010080D: ;
    edx = MEM32(esp + 0x1C);

loc_00100811: ;
    eax = ZX8(MEM8(ebx + 2));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0x44) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0x44))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)0x44);
    edi = eax + ebx + 4;
    ecx = 0x11;
    esi = esp + 0x64;
    { uint64_t _n = (uint64_t)ecx * 4u;
    if (!g_df && esi < 0xFD000000u && edi < 0xFD000000u && (uint64_t)esi + _n <= 0xFD000000u && (uint64_t)edi + _n <= 0xFD000000u) {
      uint8_t *_d = (uint8_t*)XBOX_PTR(edi), *_s = (uint8_t*)XBOX_PTR(esi);
      if ((uint64_t)edi + _n <= esi || (uint64_t)esi + _n <= edi) memcpy(_d, _s, (size_t)_n);
      else { uint32_t _i; for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*4u) = MEM32(esi + _i*4u); }
      esi += ecx * 4u; edi += ecx * 4u; }
    else { uint32_t _i; int32_t _st = RECOMP_DF_STEP(4);
      for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*_st) = MEM32(esi + _i*_st);
      esi += ecx * _st; edi += ecx * _st; }
    ecx = 0; } /* rep movsd */
    SET_LO8(eax, MEM8(ebx + 2));
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0x64) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0x64 (8-bit) */
    MEM8(ebx + 2) = LO8(eax);
    if (CMP_B(_fa, _fb)) goto loc_00100838; /* jb: below (unsigned <) */

loc_00100833: ;
    _fb = (uint32_t)(0x64) & 0xFFu; _fbs = (int32_t)(int8_t)(_fb); /* sub source, before the write */
    SET_LO8(eax, LO8(eax) - 0x64);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* sub result */
    MEM8(ebx + 2) = LO8(eax);

loc_00100838: ;
    MEM8(ebx + 1) = MEM8(ebx + 1) + 1;
    _fa = (uint32_t)(MEM8(ebx + 1)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    SET_LO8(ebx, MEM8(edx + 0x209));
    SET_LO8(ecx, MEM8(edx + 0x208));
    SET_LO8(ebx, LO8(ebx) + 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    SET_LO8(ecx, LO8(ecx) + 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM8(edx + 0x208) = LO8(ecx);
    ecx = MEM32(esp + 0x14);
    MEM8(edx + 0x209) = LO8(ebx);
    edx = MEM32(ecx);
    ebx = MEM32(edx + 0x248);
    _fa = (uint32_t)(MEM8(ebx + 1)) & 0xFFu; _fb = (uint32_t)(0x64) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(ebx + 1), 0x64 (8-bit) */
    MEM32(esp + 0xA8) = 8;
    MEM32(esp + 0xAC) = 0x3F000000;
    if (CMP_B(_fa, _fb)) goto loc_0010088D; /* jb: below (unsigned <) */

loc_0010087F: ;
    /* nop */

loc_00100880: ;
    RECOMP_BACKEDGE();
    PUSH32(esp, 0);
    PUSH32(esp, 0x00100887u); RECOMP_ABI_CALL_POP(0x0012EC0Eu, sub_0012EC0E, 4u); /* call 0x0012EC0E */

loc_00100887: ;
    _fa = (uint32_t)(MEM8(ebx + 1)) & 0xFFu; _fb = (uint32_t)(0x64) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(ebx + 1), 0x64 (8-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00100880; /* jae: above or equal (unsigned >=) */

loc_0010088D: ;
    eax = ZX8(MEM8(ebx + 2));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0x44) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0x44))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)0x44);
    edi = eax + ebx + 4;
    ecx = 0x11;
    esi = esp + 0xA8;
    { uint64_t _n = (uint64_t)ecx * 4u;
    if (!g_df && esi < 0xFD000000u && edi < 0xFD000000u && (uint64_t)esi + _n <= 0xFD000000u && (uint64_t)edi + _n <= 0xFD000000u) {
      uint8_t *_d = (uint8_t*)XBOX_PTR(edi), *_s = (uint8_t*)XBOX_PTR(esi);
      if ((uint64_t)edi + _n <= esi || (uint64_t)esi + _n <= edi) memcpy(_d, _s, (size_t)_n);
      else { uint32_t _i; for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*4u) = MEM32(esi + _i*4u); }
      esi += ecx * 4u; edi += ecx * 4u; }
    else { uint32_t _i; int32_t _st = RECOMP_DF_STEP(4);
      for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*_st) = MEM32(esi + _i*_st);
      esi += ecx * _st; edi += ecx * _st; }
    ecx = 0; } /* rep movsd */
    SET_LO8(edx, MEM8(ebx + 2));
    SET_LO8(edx, LO8(edx) + 1);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    SET_LO8(eax, LO8(edx));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0x64) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0x64 (8-bit) */
    MEM8(ebx + 2) = LO8(edx);
    if (CMP_B(_fa, _fb)) goto loc_001008B9; /* jb: below (unsigned <) */

loc_001008B4: ;
    _fb = (uint32_t)(0x64) & 0xFFu; _fbs = (int32_t)(int8_t)(_fb); /* sub source, before the write */
    SET_LO8(eax, LO8(eax) - 0x64);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* sub result */
    MEM8(ebx + 2) = LO8(eax);

loc_001008B9: ;
    SET_LO8(eax, MEM8(ebx + 1));
    edx = MEM32(esp + 0x18);
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM8(ebx + 1) = LO8(eax);

loc_001008C5: ;
    edx = MEM32(edx);
    ecx = MEM32(edx);
    eax = MEM32(ecx + 0x44);
    MEM32(esp + 0x24) = eax;
    eax = ebp + 0x2420;
    ecx = MEM32(eax);
    MEM32(esp + 0x28) = ecx;
    ecx = MEM32(eax + 4);
    MEM32(esp + 0x2C) = ecx;
    ecx = MEM32(eax + 8);
    MEM32(esp + 0x30) = ecx;
    ecx = MEM32(eax + 0xC);
    MEM32(esp + 0x34) = ecx;
    ecx = MEM32(eax + 0x10);
    eax = MEM32(eax + 0x14);
    MEM32(esp + 0x38) = ecx;
    ecx = ZX8(MEM8(edx + 4));
    edx = MEM32(ebp + ecx * 4 + 0x2418);
    ebx = MEM32(edx + 0x248);
    MEM32(esp + 0x3C) = eax;
    _fa = (uint32_t)(MEM8(ebx + 1)) & 0xFFu; _fb = (uint32_t)(0x64) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(ebx + 1), 0x64 (8-bit) */
    MEM32(esp + 0x20) = 3;
    if (CMP_B(_fa, _fb)) goto loc_0010092D; /* jb: below (unsigned <) */

loc_0010091E: ;
    edi = edi;

loc_00100920: ;
    RECOMP_BACKEDGE();
    PUSH32(esp, 0);
    PUSH32(esp, 0x00100927u); RECOMP_ABI_CALL_POP(0x0012EC0Eu, sub_0012EC0E, 4u); /* call 0x0012EC0E */

loc_00100927: ;
    _fa = (uint32_t)(MEM8(ebx + 1)) & 0xFFu; _fb = (uint32_t)(0x64) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(ebx + 1), 0x64 (8-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00100920; /* jae: above or equal (unsigned >=) */

loc_0010092D: ;
    eax = ZX8(MEM8(ebx + 2));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0x44) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0x44))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)0x44);
    edi = eax + ebx + 4;
    ecx = 0x11;
    esi = esp + 0x20;
    { uint64_t _n = (uint64_t)ecx * 4u;
    if (!g_df && esi < 0xFD000000u && edi < 0xFD000000u && (uint64_t)esi + _n <= 0xFD000000u && (uint64_t)edi + _n <= 0xFD000000u) {
      uint8_t *_d = (uint8_t*)XBOX_PTR(edi), *_s = (uint8_t*)XBOX_PTR(esi);
      if ((uint64_t)edi + _n <= esi || (uint64_t)esi + _n <= edi) memcpy(_d, _s, (size_t)_n);
      else { uint32_t _i; for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*4u) = MEM32(esi + _i*4u); }
      esi += ecx * 4u; edi += ecx * 4u; }
    else { uint32_t _i; int32_t _st = RECOMP_DF_STEP(4);
      for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*_st) = MEM32(esi + _i*_st);
      esi += ecx * _st; edi += ecx * _st; }
    ecx = 0; } /* rep movsd */
    SET_LO8(edx, MEM8(ebx + 2));
    SET_LO8(edx, LO8(edx) + 1);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    SET_LO8(eax, LO8(edx));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0x64) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0x64 (8-bit) */
    MEM8(ebx + 2) = LO8(edx);
    if (CMP_B(_fa, _fb)) goto loc_00100956; /* jb: below (unsigned <) */

loc_00100951: ;
    _fb = (uint32_t)(0x64) & 0xFFu; _fbs = (int32_t)(int8_t)(_fb); /* sub source, before the write */
    SET_LO8(eax, LO8(eax) - 0x64);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* sub result */
    MEM8(ebx + 2) = LO8(eax);

loc_00100956: ;
    MEM8(ebx + 1) = MEM8(ebx + 1) + 1;
    _fa = (uint32_t)(MEM8(ebx + 1)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    SET_LO8(eax, MEM8(esp + 0x13));
    SET_LO8(ecx, MEM8(ebp + 0x2409));
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    MEM8(esp + 0x13) = LO8(eax);
    if (CMP_B(_fa, _fb)) goto loc_00100761; /* jb: below (unsigned <) */

loc_00100971: ;
    SET_LO8(eax, MEM8(ebp + 0x2408));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(MEM8(ebp + 0x2414)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), MEM8(ebp + 0x2414) (8-bit) */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    if (CMP_BE(_fa, _fb)) goto loc_0010099B; /* jbe: below or equal (unsigned <=) */

loc_00100982: ;
    ecx = ZX8(LO8(eax));
    PUSH32(esp, ecx);
    edx = esp + 0xA0;
    PUSH32(esp, 0x20C6B0);
    PUSH32(esp, edx);
    PUSH32(esp, 0x00100998u); RECOMP_ABI_CALL_POP(0x00134970u, sub_00134970, 0u); /* call 0x00134970 */

loc_00100998: ;
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_0010099B: ;
    ecx = MEM32(esp + 0x11C);
    POP32(esp, ebp);
    PUSH32(esp, 0x001009A8u); RECOMP_ABI_CALL_POP(0x0014257Bu, sub_0014257B, 0u); /* call 0x0014257B */

loc_001009A8: ;
    _fb = (uint32_t)(0x11C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x11C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 16; return; /* ret 12 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_001009C0
 * Original: 0x001009C0 - 0x00100A19 (89 bytes, 37 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001009C0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_001009C0: ;
    SET_LO16(eax, MEM16(edi + 6));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0xFFFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0xFFFF (16-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00100A18; /* je: equal / zero */

loc_001009CA: ;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    /* nop */

loc_001009D0: ;
    RECOMP_BACKEDGE();
    esi = ZX16(LO16(eax));
    ecx = MEM32(edi + esi * 8 + 0x10);
    SET_LO8(eax, MEM8(ecx + 4));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(8) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 8 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00100A0B; /* je: equal / zero */

loc_001009DE: ;
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001009F6; /* je: equal / zero */

loc_001009E2: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 2 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00100A0B; /* jne: not equal / not zero */

loc_001009E6: ;
    SET_LO8(eax, LO8(eax) | 2);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */
    SET_LO8(ebx, LO8(eax));
    SET_LO8(ebx, LO8(ebx) & 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    SET_LO8(ebx, (uint32_t)(LO8(ebx)) << 2);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    SET_LO8(eax, LO8(eax) & 0xFA);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    SET_LO8(ebx, LO8(ebx) | LO8(eax));
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */
    goto loc_00100A08;

loc_001009F6: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 2 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00100A0B; /* je: equal / zero */

loc_001009FA: ;
    SET_LO8(eax, LO8(eax) & 0xFD);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    SET_LO8(ebx, LO8(eax));
    SET_LO8(ebx, (uint32_t)(LO8(ebx)) >> 2);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    SET_LO8(ebx, LO8(ebx) ^ LO8(eax));
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    SET_LO8(ebx, LO8(ebx) & 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    SET_LO8(ebx, LO8(ebx) ^ LO8(eax));
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */

loc_00100A08: ;
    MEM8(ecx + 4) = LO8(ebx);

loc_00100A0B: ;
    SET_LO16(eax, MEM16(edi + esi * 8 + 0xE));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0xFFFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0xFFFF (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_001009D0; /* jne: not equal / not zero */

loc_00100A16: ;
    POP32(esp, esi);
    POP32(esp, ebx);

loc_00100A18: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00100A20
 * Original: 0x00100A20 - 0x00100A37 (23 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00100A20(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00100A20: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00100A36; /* je: equal / zero */

loc_00100A26: ;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00100A2Du); RECOMP_ABI_CALL_POP(0x00058980u, sub_00058980, 0u); /* call 0x00058980 */

loc_00100A2D: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00100A36; /* je: equal / zero */

loc_00100A34: ;
    MEM32(esi) = eax;

loc_00100A36: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00100A40
 * Original: 0x00100A40 - 0x00100A8E (78 bytes, 35 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00100A40(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00100A40: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00100A8D; /* je: equal / zero */

loc_00100A46: ;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00100A4Du); RECOMP_ABI_CALL_POP(0x00058980u, sub_00058980, 0u); /* call 0x00058980 */

loc_00100A4D: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00100A56; /* je: equal / zero */

loc_00100A54: ;
    MEM32(esi) = eax;

loc_00100A56: ;
    eax = MEM32(esi);
    SET_LO16(ecx, MEM16(eax + 2));
    edx = ZX16(LO16(ecx));
    edx--;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_00100A78; /* je: equal / zero */

loc_00100A62: ;
    edx--;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_00100A8D; /* jne: not equal / not zero */

loc_00100A65: ;
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO16(ecx)) & 0xFFFFu; _fb = (uint32_t)(2) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ecx), 2 (16-bit) */
    SET_LO8(edx, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    edx--;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    eax = eax & edx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    PUSH32(esp, eax);
    PUSH32(esp, 0x00100A77u); RECOMP_ABI_CALL_POP(0x00103B70u, sub_00103B70, 4u); /* call 0x00103B70 */

loc_00100A77: ;
    esp += 4; return; /* ret */

loc_00100A78: ;
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO16(ecx)) & 0xFFFFu; _fb = (uint32_t)(1) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ecx), 1 (16-bit) */
    SET_LO8(edx, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    PUSH32(esp, edi);
    edx--;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    edx = edx & eax;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    edi = edx;
    PUSH32(esp, 0x00100A8Cu); RECOMP_ABI_CALL_POP(0x00102AE0u, sub_00102AE0, 0u); /* call 0x00102AE0 */

loc_00100A8C: ;
    POP32(esp, edi);

loc_00100A8D: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00100A90
 * Original: 0x00100A90 - 0x00100AA7 (23 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00100A90(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00100A90: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00100AA6; /* je: equal / zero */

loc_00100A96: ;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00100A9Du); RECOMP_ABI_CALL_POP(0x00058980u, sub_00058980, 0u); /* call 0x00058980 */

loc_00100A9D: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00100AA6; /* je: equal / zero */

loc_00100AA4: ;
    MEM32(esi) = eax;

loc_00100AA6: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00100AB0
 * Original: 0x00100AB0 - 0x00100AC7 (23 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00100AB0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00100AB0: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00100AC6; /* je: equal / zero */

loc_00100AB6: ;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00100ABDu); RECOMP_ABI_CALL_POP(0x00058980u, sub_00058980, 0u); /* call 0x00058980 */

loc_00100ABD: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00100AC6; /* je: equal / zero */

loc_00100AC4: ;
    MEM32(esi) = eax;

loc_00100AC6: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00100AD0
 * Original: 0x00100AD0 - 0x00100AE7 (23 bytes, 8 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00100AD0(void)
{

loc_00100AD0: ;
    ecx = 0x3F800000;
    MEM32(eax) = ecx;
    MEM32(eax + 4) = ecx;
    MEM32(eax + 8) = ecx;
    MEM32(eax + 0xC) = ecx;
    MEM32(eax + 0x10) = ecx;
    MEM32(eax + 0x14) = ecx;
    esp += 4; return; /* ret */

}

/**
 * sub_00100AF0
 * Original: 0x00100AF0 - 0x00100B24 (52 bytes, 19 insns)
 * CC: cdecl, 0 params, returns float_sse
 * Frame: fpo_leaf
 */
void sub_00100AF0(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_00100AF0: ;
    fp_push(MEMF(ecx)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    MEMF(edx) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ecx + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    MEMF(edx + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ecx + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    MEMF(edx + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ecx + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0xC)); /* fmul dword ptr [eax + 0xc] */
    MEMF(edx + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ecx + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    MEMF(edx + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ecx + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    MEMF(edx + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00100B30
 * Original: 0x00100B30 - 0x00100B49 (25 bytes, 10 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00100B30(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00100B30: ;
    eax = ZX16(LO16(eax));
    eax = eax << 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, esi);
    esi = MEM32(eax + edx + 0x7FC);
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    SET_LO8(ecx, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    SET_LO8(eax, LO8(ecx));
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_00100B50
 * Original: 0x00100B50 - 0x00100B5E (14 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00100B50(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00100B50: ;
    eax = ZX16(LO16(eax));
    eax = eax << 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    SET_LO8(eax, MEM8(eax + ecx + 0x806));
    esp += 4; return; /* ret */

}

/**
 * sub_00100B60
 * Original: 0x00100B60 - 0x00100B75 (21 bytes, 6 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00100B60(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00100B60: ;
    eax = ZX16(LO16(eax));
    eax = eax << 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = MEM32(eax + edx + 0x808);
    ecx = ZX8(LO8(ecx));
    SET_LO16(eax, MEM16(eax + ecx * 2));
    esp += 4; return; /* ret */

}

/**
 * sub_00100B80
 * Original: 0x00100B80 - 0x00100B84 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00100B80(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00100B80: ;
    _fb = (uint32_t)(0x44) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x44;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_00100B90
 * Original: 0x00100B90 - 0x00100BA3 (19 bytes, 7 insns)
 * Category: game_audio
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00100B90(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00100B90: ;
    eax = MEM32(eax + 0x54);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00100BA2; /* je: equal / zero */

loc_00100B97: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0x00100B9Du); RECOMP_ICALL_SAFE(0x001697AAu, _icall_esp); /* manual call 0x001697AA */
    }

loc_00100B9D: ;
    g_seh_ebp = ebp; RECOMP_ITAIL(0x00166D14u); return; /* manual tail jmp 0x00166D14 */

loc_00100BA2: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00100BB0
 * Original: 0x00100BB0 - 0x00100C1E (110 bytes, 33 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00100BB0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_00100BB0: ;
    fp_push(MEMF(esp + 4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20E144)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20e144] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_00100BC9; /* jp: parity */

loc_00100BC1: ;
    eax = 0x8000;
    esp += 8; return; /* ret 4 */

loc_00100BC9: ;
    fp_push(MEMF(esp + 4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20E140)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20e140] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00100BDF; /* jne: not equal / not zero */

loc_00100BDA: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esp += 8; return; /* ret 4 */

loc_00100BDF: ;
    fp_push(MEMF(esp + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E13C)); /* fmul dword ptr [0x20e13c] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E138)); /* fmul dword ptr [0x20e138] */
    fp_top() = sin(fp_top()); g_fp_cc &= (uint16_t)~0x0400u; /* fsin */
    fp_top() = RECOMP_FP_PC(fp_top() + fp_top()); /* fadd st(0), st(0) */
    fp_push(0.69314718055994530942); /* fldln2 */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    { fp_st1() = fp_st1() * log2(fp_top()); fp_pop(); } /* fyl2x */
    fp_push(MEMD(0x20E080)); /* fld double */
    fp_push(0.69314718055994530942); /* fldln2 */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    { fp_st1() = fp_st1() * log2(fp_top()); fp_pop(); } /* fyl2x */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_st1() = RECOMP_FP_PC(fp_st1() / fp_top()); fp_pop(); /* fdivp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E134)); /* fmul dword ptr [0x20e134] */
    PUSH32(esp, 0x00100C16u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_00100C16: ;
    eax = eax & 0xFFFF;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    esp += 8; return; /* ret 4 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00100C20
 * Original: 0x00100C20 - 0x00100C33 (19 bytes, 9 insns)
 * Category: game_audio
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00100C20(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00100C20: ;
    eax = MEM32(eax);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00100C32; /* je: equal / zero */

loc_00100C26: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 2);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00100C32u); RECOMP_ICALL_SAFE(0x00166A9Eu, _icall_esp); /* manual call 0x00166A9E */
    }

loc_00100C32: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00100C40
 * Original: 0x00100C40 - 0x00100C53 (19 bytes, 9 insns)
 * Category: game_audio
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00100C40(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00100C40: ;
    eax = MEM32(eax);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00100C52; /* je: equal / zero */

loc_00100C46: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 3);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00100C52u); RECOMP_ICALL_SAFE(0x00166A9Eu, _icall_esp); /* manual call 0x00166A9E */
    }

loc_00100C52: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00100C60
 * Original: 0x00100C60 - 0x00100C89 (41 bytes, 18 insns)
 * Category: game_audio
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00100C60(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00100C60: ;
    edx = MEM32(esi);
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0 (32-bit) */
    MEM32(esi + 8) = ecx;
    MEM32(esi + 0xC) = eax;
    MEM8(esi + 0x10) = 1;
    if (CMP_EQ(_fa, _fb)) goto loc_00100C88; /* je: equal / zero */

loc_00100C70: ;
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    PUSH32(esp, 0x00100C7Au); RECOMP_ABI_CALL_POP(0x00166B62u, sub_00166B62, 12u); /* call 0x00166B62 */

loc_00100C7A: ;
    eax = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 3);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00100C88u); RECOMP_ICALL_SAFE(0x00166A9Eu, _icall_esp); /* manual call 0x00166A9E */
    }

loc_00100C88: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00100C90
 * Original: 0x00100C90 - 0x00100CD8 (72 bytes, 26 insns)
 * Category: game_audio
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00100C90(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_00100C90: ;
    PUSH32(esp, esi);
    esi = MEM32(eax);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00100CD4; /* je: equal / zero */

loc_00100C97: ;
    fp_push(MEMF(esp + 8)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMD(0x20E090)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp qword ptr [0x20e090] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00100CC8; /* jne: not equal / not zero */

loc_00100CA8: ;
    fp_push(MEMF(esp + 8)); /* fld float */
    fp_push(0.30102999566398119521); /* fldlg2 */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    { fp_st1() = fp_st1() * log2(fp_top()); fp_pop(); } /* fyl2x */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E08C)); /* fmul dword ptr [0x20e08c] */
    PUSH32(esp, 0x00100CBDu); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_00100CBD: ;
    PUSH32(esp, eax);
    PUSH32(esp, esi);
    PUSH32(esp, 0x00100CC4u); RECOMP_ABI_CALL_POP(0x001669DAu, sub_001669DA, 8u); /* call 0x001669DA */

loc_00100CC4: ;
    POP32(esp, esi);
    esp += 8; return; /* ret 4 */

loc_00100CC8: ;
    eax = 0xFFFFD8F0u;
    PUSH32(esp, eax);
    PUSH32(esp, esi);
    PUSH32(esp, 0x00100CD4u); RECOMP_ABI_CALL_POP(0x001669DAu, sub_001669DA, 8u); /* call 0x001669DA */

loc_00100CD4: ;
    POP32(esp, esi);
    esp += 8; return; /* ret 4 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00100CE0
 * Original: 0x00100CE0 - 0x00100D0E (46 bytes, 17 insns)
 * Category: game_audio
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00100CE0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00100CE0: ;
    ecx = MEM32(ecx);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00100D0D; /* je: equal / zero */

loc_00100CE6: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xBC) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xBC (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_00100CFA; /* jge: greater or equal (signed >=) */

loc_00100CED: ;
    eax = 0xBC;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x00100CF9u); RECOMP_ICALL_SAFE(0x00168891u, _icall_esp); /* manual call 0x00168891 */
    }

loc_00100CF9: ;
    esp += 4; return; /* ret */

loc_00100CFA: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x2EDEF) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x2EDEF (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_00100D06; /* jle: less or equal (signed <=) */

loc_00100D01: ;
    eax = 0x2EDEF;

loc_00100D06: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x00100D0Du); RECOMP_ICALL_SAFE(0x00168891u, _icall_esp); /* manual call 0x00168891 */
    }

loc_00100D0D: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00100D10
 * Original: 0x00100D10 - 0x00100DAE (158 bytes, 45 insns)
 * Category: game_audio
 * CC: cdecl, 3 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00100D10(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_00100D10: ;
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x18;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, edi);
    edi = MEM32(eax);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00100DA7; /* je: equal / zero */

loc_00100D1E: ;
    fp_push(MEMF(esp + 0x28)); /* fld float */
    PUSH32(esp, ebx);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E140)); /* fmul dword ptr [0x20e140] */
    PUSH32(esp, esi);
    PUSH32(esp, ecx);
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x00100D33u); RECOMP_ABI_CALL_POP(0x00100BB0u, sub_00100BB0, 4u); /* call 0x00100BB0 */

loc_00100D33: ;
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    ebx = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E1A0)); /* fmul dword ptr [0x20e1a0] */
    PUSH32(esp, 0x00100D44u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_00100D44: ;
    esi = 0xFFFFE001u;
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esi = esi - eax;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    if ((_fas >= 0)) goto loc_00100D56; /* jns: not sign (positive) */

loc_00100D4D: ;
    ecx = 0xC000;
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ecx = ecx - esi;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    esi = ecx;

loc_00100D56: ;
    fp_push(MEMF(esp + 0x28)); /* fld float */
    PUSH32(esp, 0x3F000000);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E19C)); /* fmul dword ptr [0x20e19c] */
    PUSH32(esp, ecx);
    MEM32(esp + 0x14) = 2;
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x00100D76u); RECOMP_ABI_CALL_POP(0x00024880u, sub_00024880, 0u); /* call 0x00024880 */

loc_00100D76: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, 0x00100D7Eu); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_00100D7E: ;
    edx = esp + 0xC;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    PUSH32(esp, edi);
    MEM32(esp + 0x18) = eax;
    MEM32(esp + 0x1C) = 0;
    MEM32(esp + 0x20) = 0x7FFF;
    MEM32(esp + 0x24) = ebx;
    MEM32(esp + 0x28) = esi;
    PUSH32(esp, 0x00100DA5u); RECOMP_ICALL_SAFE(0x00166A4Au, _icall_esp); /* manual call 0x00166A4A */
    }

loc_00100DA5: ;
    POP32(esp, esi);
    POP32(esp, ebx);

loc_00100DA7: ;
    POP32(esp, edi);
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x18;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 16; return; /* ret 12 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00100DB0
 * Original: 0x00100DB0 - 0x00100DC1 (17 bytes, 8 insns)
 * Category: game_audio
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00100DB0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00100DB0: ;
    eax = MEM32(eax);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00100DC0; /* je: equal / zero */

loc_00100DB6: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00100DC0u); RECOMP_ICALL_SAFE(0x001689C6u, _icall_esp); /* manual call 0x001689C6 */
    }

loc_00100DC0: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00100DD0
 * Original: 0x00100DD0 - 0x00100DF5 (37 bytes, 15 insns)
 * Category: game_audio
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00100DD0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00100DD0: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00100DF2; /* je: equal / zero */

loc_00100DD6: ;
    ecx = MEM32(esp + 4);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00100DE3u); RECOMP_ICALL_SAFE(0x001689A2u, _icall_esp); /* manual call 0x001689A2 */
    }

loc_00100DE3: ;
    edx = MEM32(esp + 8);
    eax = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00100DF2u); RECOMP_ICALL_SAFE(0x0016897Eu, _icall_esp); /* manual call 0x0016897E */
    }

loc_00100DF2: ;
    esp += 12; return; /* ret 8 */

}

/**
 * sub_00100E00
 * Original: 0x00100E00 - 0x00100E1A (26 bytes, 13 insns)
 * Category: game_audio
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00100E00(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00100E00: ;
    eax = MEM32(eax);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00100E19; /* je: equal / zero */

loc_00100E06: ;
    edx = MEM32(ecx + 8);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    PUSH32(esp, edx);
    edx = MEM32(ecx + 4);
    ecx = MEM32(ecx);
    PUSH32(esp, edx);
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00100E19u); RECOMP_ICALL_SAFE(0x001689E6u, _icall_esp); /* manual call 0x001689E6 */
    }

loc_00100E19: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00100E20
 * Original: 0x00100E20 - 0x00100E3A (26 bytes, 13 insns)
 * Category: game_audio
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00100E20(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00100E20: ;
    eax = MEM32(eax);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00100E39; /* je: equal / zero */

loc_00100E26: ;
    edx = MEM32(ecx + 8);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    PUSH32(esp, edx);
    edx = MEM32(ecx + 4);
    ecx = MEM32(ecx);
    PUSH32(esp, edx);
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00100E39u); RECOMP_ICALL_SAFE(0x00168A1Bu, _icall_esp); /* manual call 0x00168A1B */
    }

loc_00100E39: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00100E40
 * Original: 0x00100E40 - 0x00100E41 (1 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00100E40(void)
{

loc_00100E40: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00100E50
 * Original: 0x00100E50 - 0x00100E6A (26 bytes, 12 insns)
 * Category: game_audio
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00100E50(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00100E50: ;
    eax = MEM32(eax + 0x18);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00100E69; /* je: equal / zero */

loc_00100E57: ;
    eax = MEM32(eax);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00100E69; /* je: equal / zero */

loc_00100E5D: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 2);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00100E69u); RECOMP_ICALL_SAFE(0x00166A9Eu, _icall_esp); /* manual call 0x00166A9E */
    }

loc_00100E69: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00100E70
 * Original: 0x00100E70 - 0x00100E96 (38 bytes, 16 insns)
 * Category: game_audio
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00100E70(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00100E70: ;
    SET_LO8(ecx, MEM8(eax + 0xC));
    SET_LO8(ecx, LO8(ecx) & 0xFB);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    SET_LO8(ecx, LO8(ecx) | 2);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */
    MEM8(eax + 0xC) = LO8(ecx);
    eax = MEM32(eax + 0x18);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00100E95; /* je: equal / zero */

loc_00100E83: ;
    eax = MEM32(eax);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00100E95; /* je: equal / zero */

loc_00100E89: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 3);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00100E95u); RECOMP_ICALL_SAFE(0x00166A9Eu, _icall_esp); /* manual call 0x00166A9E */
    }

loc_00100E95: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00100EA0
 * Original: 0x00100EA0 - 0x00100F0D (109 bytes, 48 insns)
 * Category: game_audio
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00100EA0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00100EA0: ;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0xC);
    PUSH32(esp, esi);
    esi = eax;
    SET_LO8(eax, MEM8(esi + 0xC));
    SET_LO8(eax, LO8(eax) & 0xFD);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    SET_LO8(eax, LO8(eax) | 4);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */
    MEM8(esi + 0xC) = LO8(eax);
    eax = MEM32(esi);
    PUSH32(esp, edi);
    ebx = eax + 8;
    PUSH32(esp, ebp);
    edx = ebx;
    PUSH32(esp, 0x00100EC1u); RECOMP_ABI_CALL_POP(0x00077B80u, sub_00077B80, 4u); /* call 0x00077B80 */

loc_00100EC1: ;
    ecx = MEM32(esp + 0x18);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebp = ebp + ecx;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = eax;
    PUSH32(esp, ebp);
    edx = ebx;
    MEM32(esi + 0x10) = edi;
    PUSH32(esp, 0x00100ED4u); RECOMP_ABI_CALL_POP(0x00077B80u, sub_00077B80, 4u); /* call 0x00077B80 */

loc_00100ED4: ;
    MEM32(esi + 0x14) = eax;
    esi = MEM32(esi + 0x18);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00100F06; /* je: equal / zero */

loc_00100EDE: ;
    ecx = MEM32(esi);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(esi + 8) = edi;
    MEM32(esi + 0xC) = eax;
    MEM8(esi + 0x10) = 1;
    if (CMP_EQ(_fa, _fb)) goto loc_00100F06; /* je: equal / zero */

loc_00100EEE: ;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - edi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, eax);
    PUSH32(esp, edi);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x00100EF8u); RECOMP_ABI_CALL_POP(0x00166B62u, sub_00166B62, 12u); /* call 0x00166B62 */

loc_00100EF8: ;
    edx = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 3);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, edx);
    PUSH32(esp, 0x00100F06u); RECOMP_ICALL_SAFE(0x00166A9Eu, _icall_esp); /* manual call 0x00166A9E */
    }

loc_00100F06: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 12; return; /* ret 8 */

}

/**
 * sub_00100F10
 * Original: 0x00100F10 - 0x00100F3F (47 bytes, 20 insns)
 * Category: game_audio
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00100F10(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00100F10: ;
    ecx = MEM32(eax);
    SET_LO8(edx, MEM8(ecx + 0x2C));
    SET_LO8(edx, ~LO8(edx));
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00100F3E; /* je: equal / zero */

loc_00100F1C: ;
    SET_LO8(ecx, MEM8(eax + 0x68));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00100F3E; /* jne: not equal / not zero */

loc_00100F23: ;
    MEM8(eax + 0x68) = 1;
    eax = MEM32(eax + 0x18);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00100F3E; /* je: equal / zero */

loc_00100F2E: ;
    eax = MEM32(eax);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00100F3E; /* je: equal / zero */

loc_00100F34: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00100F3Eu); RECOMP_ICALL_SAFE(0x001689C6u, _icall_esp); /* manual call 0x001689C6 */
    }

loc_00100F3E: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00100F40
 * Original: 0x00100F40 - 0x00100F97 (87 bytes, 24 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00100F40(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00100F40: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    fp_push(MEMF(0x222F38)); /* fld float */
    ecx = MEM32(esp + 0xC);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xC)); /* fmul dword ptr [esp + 0xc] */
    MEM32(esp + 4) = 0x358637BD;
    MEM32(eax + 4) = ecx;
    ecx = MEM32(esp + 4);
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x3C)); /* fsub dword ptr [eax + 0x3c] */
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp);
    edx = edx & 0x7FFFFFFF;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_00100F91; /* jbe: below or equal (unsigned <=) */

loc_00100F7B: ;
    ecx = MEM32(esp + 0xC);
    MEM32(eax + 0x3C) = ecx;
    eax = MEM32(eax + 0x18);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00100F91; /* je: equal / zero */

loc_00100F89: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_00100C90(); return; /* tail jmp 0x00100C90 */

loc_00100F91: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00100FA0
 * Original: 0x00100FA0 - 0x00101002 (98 bytes, 37 insns)
 * Category: game_audio
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00100FA0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_00100FA0: ;
    PUSH32(esp, ecx);
    PUSH32(esp, esi);
    esi = eax;
    eax = MEM32(esi + 8);
    fp_push((double)SMEM32(esi + 8)); /* fild */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_00100FB4; /* jge: greater or equal (signed >=) */

loc_00100FAE: ;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x20DFB4)); /* fadd dword ptr [0x20dfb4] */

loc_00100FB4: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xC)); /* fmul dword ptr [esp + 0xc] */
    PUSH32(esp, 0x00100FBDu); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_00100FBD: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(MEM32(esi + 0x4C)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, MEM32(esi + 0x4C) (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00100FFD; /* je: equal / zero */

loc_00100FC2: ;
    MEM32(esi + 0x4C) = eax;
    esi = MEM32(esi + 0x18);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00100FFD; /* je: equal / zero */

loc_00100FCC: ;
    esi = MEM32(esi);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00100FFD; /* je: equal / zero */

loc_00100FD2: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xBC) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xBC (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_00100FEA; /* jge: greater or equal (signed >=) */

loc_00100FD9: ;
    eax = 0xBC;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, esi);
    PUSH32(esp, 0x00100FE5u); RECOMP_ICALL_SAFE(0x00168891u, _icall_esp); /* manual call 0x00168891 */
    }

loc_00100FE5: ;
    POP32(esp, esi);
    POP32(esp, ecx);
    esp += 8; return; /* ret 4 */

loc_00100FEA: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x2EDEF) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x2EDEF (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_00100FF6; /* jle: less or equal (signed <=) */

loc_00100FF1: ;
    eax = 0x2EDEF;

loc_00100FF6: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, esi);
    PUSH32(esp, 0x00100FFDu); RECOMP_ICALL_SAFE(0x00168891u, _icall_esp); /* manual call 0x00168891 */
    }

loc_00100FFD: ;
    POP32(esp, esi);
    POP32(esp, ecx);
    esp += 8; return; /* ret 4 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00101010
 * Original: 0x00101010 - 0x001010A6 (150 bytes, 41 insns)
 * CC: cdecl, 3 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00101010(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00101010: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    MEM32(esp + 4) = 0x358637BD;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x1C)); /* fsub dword ptr [eax + 0x1c] */
    edx = MEM32(esp + 4);
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp);
    ecx = ecx & 0x7FFFFFFF;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edx (32-bit) */
    if (CMP_A(_fa, _fb)) goto loc_0010107C; /* ja: above (unsigned >) */

loc_00101036: ;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    MEM32(esp) = 0x358637BD;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x20)); /* fsub dword ptr [eax + 0x20] */
    ecx = MEM32(esp);
    MEMF(esp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 4);
    edx = edx & 0x7FFFFFFF;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_A(_fa, _fb)) goto loc_0010107C; /* ja: above (unsigned >) */

loc_00101059: ;
    fp_push(MEMF(esp + 0x14)); /* fld float */
    MEM32(esp) = 0x358637BD;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x24)); /* fsub dword ptr [eax + 0x24] */
    edx = MEM32(esp);
    MEMF(esp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 4);
    ecx = ecx & 0x7FFFFFFF;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edx (32-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_001010A0; /* jbe: below or equal (unsigned <=) */

loc_0010107C: ;
    edx = MEM32(esp + 0xC);
    ecx = MEM32(esp + 0x10);
    MEM32(eax + 0x1C) = edx;
    edx = MEM32(esp + 0x14);
    MEM32(eax + 0x20) = ecx;
    MEM32(eax + 0x24) = edx;
    eax = MEM32(eax + 0x18);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001010A0; /* je: equal / zero */

loc_00101098: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_00100D10(); return; /* tail jmp 0x00100D10 */

loc_001010A0: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 16; return; /* ret 12 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_001010B0
 * Original: 0x001010B0 - 0x00101106 (86 bytes, 37 insns)
 * Category: game_audio
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001010B0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_001010B0: ;
    eax = MEM32(ebx);
    SET_LO8(ecx, MEM8(eax + 0x2C));
    SET_LO8(ecx, ~LO8(ecx));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00101105; /* je: equal / zero */

loc_001010BC: ;
    PUSH32(esp, esi);
    esi = ebx + 0x30;
    PUSH32(esp, 0x358637BD);
    eax = esi;
    ecx = edi;
    PUSH32(esp, 0x001010CEu); RECOMP_ABI_CALL_POP(0x000247F0u, sub_000247F0, 4u); /* call 0x000247F0 */

loc_001010CE: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00101104; /* jne: not equal / not zero */

loc_001010D2: ;
    edx = edi;
    eax = MEM32(edx);
    MEM32(esi) = eax;
    ecx = MEM32(edx + 4);
    eax = MEM32(ebx + 0x18);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(esi + 4) = ecx;
    edx = MEM32(edx + 8);
    MEM32(esi + 8) = edx;
    if (CMP_EQ(_fa, _fb)) goto loc_00101104; /* je: equal / zero */

loc_001010EB: ;
    eax = MEM32(eax);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00101104; /* je: equal / zero */

loc_001010F1: ;
    ecx = MEM32(edi + 8);
    edx = MEM32(edi + 4);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    PUSH32(esp, ecx);
    ecx = MEM32(edi);
    PUSH32(esp, edx);
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00101104u); RECOMP_ICALL_SAFE(0x001689E6u, _icall_esp); /* manual call 0x001689E6 */
    }

loc_00101104: ;
    POP32(esp, esi);

loc_00101105: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00101110
 * Original: 0x00101110 - 0x001011AD (157 bytes, 50 insns)
 * Category: game_audio
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00101110(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_00101110: ;
    ecx = MEM32(eax);
    SET_LO8(edx, MEM8(ecx + 0x2C));
    SET_LO8(edx, ~LO8(edx));
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_001011A7; /* je: equal / zero */

loc_00101123: ;
    fp_push(MEMF(esp + 0xC)); /* fld float */
    MEM32(esp + 4) = 0x358637BD;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x28)); /* fsub dword ptr [eax + 0x28] */
    edx = MEM32(esp + 4);
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp);
    ecx = ecx & 0x7FFFFFFF;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edx (32-bit) */
    if (CMP_A(_fa, _fb)) goto loc_00101169; /* ja: above (unsigned >) */

loc_00101146: ;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    MEM32(esp) = 0x358637BD;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x2C)); /* fsub dword ptr [eax + 0x2c] */
    ecx = MEM32(esp);
    MEMF(esp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 4);
    edx = edx & 0x7FFFFFFF;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_001011A7; /* jbe: below or equal (unsigned <=) */

loc_00101169: ;
    ecx = MEM32(esp + 0xC);
    edx = MEM32(esp + 0x10);
    PUSH32(esp, esi);
    esi = MEM32(eax + 0x18);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    MEM32(eax + 0x28) = ecx;
    MEM32(eax + 0x2C) = edx;
    if (CMP_EQ(_fa, _fb)) goto loc_001011A6; /* je: equal / zero */

loc_0010117F: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001011A6; /* je: equal / zero */

loc_00101185: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0010118Eu); RECOMP_ICALL_SAFE(0x001689A2u, _icall_esp); /* manual call 0x001689A2 */
    }

loc_0010118E: ;
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x20DFDC)); /* fadd dword ptr [0x20dfdc] */
    edx = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    PUSH32(esp, ecx);
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, edx);
    PUSH32(esp, 0x001011A6u); RECOMP_ICALL_SAFE(0x0016897Eu, _icall_esp); /* manual call 0x0016897E */
    }

loc_001011A6: ;
    POP32(esp, esi);

loc_001011A7: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_001011B0
 * Original: 0x001011B0 - 0x0010124A (154 bytes, 52 insns)
 * Category: game_audio
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001011B0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_001011B0: ;
    eax = MEM32(edi);
    SET_LO8(ecx, MEM8(eax + 0x2C));
    SET_LO8(ecx, ~LO8(ecx));
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00101244; /* je: equal / zero */

loc_001011C3: ;
    edx = ZX8(LO8(edx));
    MEM32(esp) = edx;
    eax = esp + 8;
    fp_push((double)SMEM32(esp)); /* fild */
    PUSH32(esp, esi);
    MEM32(esp + 4) = eax;
    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    xmm0 = XMM_SCALAR(MEMF(esp + 8)); /* movss */
    xmm0 = XMM_SHUFFLE(xmm0, xmm0, 0); /* shufps */
    edx = MEM32(esp + 0x1C);
    xmm1 = XMM_SCALAR(MEMF(edx)); /* movss */
    XMM_LOAD_HIGH(xmm1, edx + 4); /* movhps */
    xmm0 = XMM_MUL(xmm0, xmm1); /* mulps */
    eax = MEM32(esp + 4);
    MEMF(eax) = xmm0.f[0]; /* movss */
    XMM_STORE_HIGH(eax + 4, xmm0); /* movhps */
    esi = edi + 0x40;
    PUSH32(esp, 0x358637BD);
    eax = esi;
    ecx = esp + 0x10;
    PUSH32(esp, 0x00101211u); RECOMP_ABI_CALL_POP(0x000247F0u, sub_000247F0, 4u); /* call 0x000247F0 */

loc_00101211: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00101243; /* jne: not equal / not zero */

loc_00101215: ;
    ecx = MEM32(esp + 0xC);
    edx = MEM32(esp + 0x10);
    eax = MEM32(edi + 0x18);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    PUSH32(esp, ebx);
    ebx = MEM32(esp + 0x18);
    MEM32(esi) = ecx;
    MEM32(esi + 4) = edx;
    MEM32(esi + 8) = ebx;
    if (CMP_EQ(_fa, _fb)) goto loc_00101242; /* je: equal / zero */

loc_00101231: ;
    eax = MEM32(eax);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00101242; /* je: equal / zero */

loc_00101237: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    PUSH32(esp, ebx);
    PUSH32(esp, edx);
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00101242u); RECOMP_ICALL_SAFE(0x00168A1Bu, _icall_esp); /* manual call 0x00168A1B */
    }

loc_00101242: ;
    POP32(esp, ebx);

loc_00101243: ;
    POP32(esp, esi);

loc_00101244: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00101250
 * Original: 0x00101250 - 0x0010129A (74 bytes, 29 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00101250(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00101250: ;
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = ebx + 0x50;
    PUSH32(esp, 0x358637BD);
    ecx = edi;
    esi = eax;
    PUSH32(esp, 0x00101263u); RECOMP_ABI_CALL_POP(0x0007C500u, sub_0007C500, 4u); /* call 0x0007C500 */

loc_00101263: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00101297; /* jne: not equal / not zero */

loc_00101267: ;
    eax = esi;
    ecx = MEM32(eax);
    MEM32(edi) = ecx;
    edx = MEM32(eax + 4);
    MEM32(edi + 4) = edx;
    ecx = MEM32(eax + 8);
    MEM32(edi + 8) = ecx;
    edx = MEM32(eax + 0xC);
    MEM32(edi + 0xC) = edx;
    ecx = MEM32(eax + 0x10);
    MEM32(edi + 0x10) = ecx;
    edx = MEM32(eax + 0x14);
    MEM32(edi + 0x14) = edx;
    edi = MEM32(ebx + 0x18);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00101297; /* je: equal / zero */

loc_00101292: ;
    PUSH32(esp, 0x00101297u); RECOMP_ABI_CALL_POP(0x0007C1E0u, sub_0007C1E0, 0u); /* call 0x0007C1E0 */

loc_00101297: ;
    POP32(esp, edi);
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_001012A0
 * Original: 0x001012A0 - 0x001012A1 (1 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001012A0(void)
{

loc_001012A0: ;
    esp += 4; return; /* ret */

}

/**
 * sub_001012B0
 * Original: 0x001012B0 - 0x001012B4 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001012B0(void)
{

loc_001012B0: ;
    eax = MEM32(eax + 0x54);
    esp += 4; return; /* ret */

}

/**
 * sub_001012C0
 * Original: 0x001012C0 - 0x001012FA (58 bytes, 24 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001012C0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_001012C0: ;
    ecx = ZX8(LO8(ecx));
    edx = ecx + edi;
    SET_LO8(ecx, MEM8(edx + 0xD0));
    SET_LO8(edx, MEM8(edx + 0xD4));
    PUSH32(esp, esi);
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    esi = esi | 0xFFFFFFFFu;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_001012F8; /* jbe: below or equal (unsigned <=) */

loc_001012DC: ;
    PUSH32(esp, ebx);
    ebx = ZX8(LO8(edx));

loc_001012E0: ;
    RECOMP_BACKEDGE();
    edx = ZX8(LO8(ecx));
    edx = MEM32(edi + edx * 4 + 4);
    edx = MEM32(edx + 0x54);
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, esi (32-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_001012F2; /* jae: above or equal (unsigned >=) */

loc_001012EE: ;
    esi = edx;
    SET_LO8(eax, LO8(ecx));

loc_001012F2: ;
    SET_LO8(ecx, LO8(ecx) + 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    ebx--;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_001012E0; /* jne: not equal / not zero */

loc_001012F7: ;
    POP32(esp, ebx);

loc_001012F8: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_00101300
 * Original: 0x00101300 - 0x00101311 (17 bytes, 7 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00101300(void)
{

loc_00101300: ;
    PUSH32(esp, edi);
    edi = eax;
    PUSH32(esp, 0x00101308u); RECOMP_ABI_CALL_POP(0x001012C0u, sub_001012C0, 0u); /* call 0x001012C0 */

loc_00101308: ;
    eax = ZX8(LO8(eax));
    eax = MEM32(edi + eax * 4 + 4);
    POP32(esp, edi);
    esp += 4; return; /* ret */

}

/**
 * sub_00101320
 * Original: 0x00101320 - 0x00101325 (5 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00101320(void)
{

loc_00101320: ;
    SET_LO16(eax, MEM16(eax + 0x52));
    esp += 4; return; /* ret */

}

/**
 * sub_00101330
 * Original: 0x00101330 - 0x00101359 (41 bytes, 11 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00101330(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00101330: ;
    _fb = (uint32_t)(0x44) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x44;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(esp + 0x48);
    ecx = esp;
    MEM32(esp + 4) = eax;
    eax = MEM32(edx + 0x248);
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    MEM32(esp + 8) = 1;
    PUSH32(esp, 0x00101353u); RECOMP_ABI_CALL_POP(0x00043310u, sub_00043310, 8u); /* call 0x00043310 */

loc_00101353: ;
    _fb = (uint32_t)(0x44) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x44;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00101360
 * Original: 0x00101360 - 0x001013B4 (84 bytes, 21 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00101360(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00101360: ;
    _fb = (uint32_t)(0x44) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x44;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    MEM16(eax) = MEM16(eax) + 1;
    _fa = (uint32_t)(MEM16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    MEM8(esp + 0xC) = LO8(edx);
    edx = esp;
    MEM32(esp + 8) = eax;
    eax = MEM32(esi + 0x248);
    MEM32(esp + 4) = ecx;
    SET_LO8(ecx, MEM8(esp + 0x48));
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    MEM32(esp + 8) = 0x11;
    MEM8(esp + 0x15) = LO8(ecx);
    PUSH32(esp, 0x00101392u); RECOMP_ABI_CALL_POP(0x00043310u, sub_00043310, 8u); /* call 0x00043310 */

loc_00101392: ;
    SET_LO8(ecx, MEM8(esi + 0x209));
    SET_LO8(eax, MEM8(esi + 0x208));
    SET_LO8(ecx, LO8(ecx) + 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM8(esi + 0x209) = LO8(ecx);
    MEM8(esi + 0x208) = LO8(eax);
    _fb = (uint32_t)(0x44) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x44;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_001013C0
 * Original: 0x001013C0 - 0x00101401 (65 bytes, 18 insns)
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001013C0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_001013C0: ;
    _fb = (uint32_t)(0x44) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x44;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 4) = ecx;
    ecx = MEM32(esp + 0x4C);
    MEM32(esp + 8) = edx;
    MEM32(esp + 0xC) = eax;
    eax = MEM32(esp + 0x48);
    edx = esp;
    MEM32(esp + 0x10) = ecx;
    ecx = MEM32(eax + 0x248);
    PUSH32(esp, edx);
    PUSH32(esp, ecx);
    MEM32(esp + 8) = 0x12;
    PUSH32(esp, 0x001013FBu); RECOMP_ABI_CALL_POP(0x00043310u, sub_00043310, 8u); /* call 0x00043310 */

loc_001013FB: ;
    _fb = (uint32_t)(0x44) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x44;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

}

/**
 * sub_00101410
 * Original: 0x00101410 - 0x001014AA (154 bytes, 42 insns)
 * CC: cdecl, 8 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00101410(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00101410: ;
    _fb = (uint32_t)(0x44) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x44;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    edx = MEM32(ecx);
    MEM32(esp + 4) = edx;
    edx = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 8) = edx;
    edx = MEM32(esp + 0x4C);
    MEM32(esp + 0xC) = ecx;
    ecx = MEM32(eax);
    MEM32(esp + 0x10) = edx;
    edx = MEM32(eax + 4);
    MEM32(esp + 0x14) = ecx;
    ecx = MEM32(eax + 8);
    MEM32(esp + 0x18) = edx;
    edx = MEM32(eax + 0xC);
    MEM32(esp + 0x1C) = ecx;
    ecx = MEM32(eax + 0x10);
    MEM32(esp + 0x20) = edx;
    edx = MEM32(eax + 0x14);
    eax = MEM32(esp + 0x50);
    MEM32(esp + 0x24) = ecx;
    ecx = MEM32(esp + 0x54);
    MEM32(esp + 0x28) = edx;
    edx = MEM32(esp + 0x58);
    MEM32(esp + 0x2C) = eax;
    eax = MEM32(esp + 0x5C);
    MEM32(esp + 0x30) = ecx;
    ecx = MEM32(esp + 0x60);
    MEM32(esp + 0x34) = edx;
    edx = MEM32(esp + 0x64);
    MEM32(esp + 0x38) = eax;
    MEM32(esp + 0x3C) = ecx;
    ecx = MEM32(esp + 0x48);
    eax = esp;
    MEM32(esp + 0x40) = edx;
    edx = MEM32(ecx + 0x248);
    PUSH32(esp, eax);
    PUSH32(esp, edx);
    MEM32(esp + 8) = 0x14;
    PUSH32(esp, 0x001014A4u); RECOMP_ABI_CALL_POP(0x00043310u, sub_00043310, 8u); /* call 0x00043310 */

loc_001014A4: ;
    _fb = (uint32_t)(0x44) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x44;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 36; return; /* ret 32 */

}

/**
 * sub_001014B0
 * Original: 0x001014B0 - 0x001014C3 (19 bytes, 7 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001014B0(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_001014B0: ;
    PUSH32(esp, ecx);
    ecx = ZX16(MEM16(eax + 0x44));
    MEM32(esp) = ecx;
    fp_push((double)SMEM32(esp)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFE0)); /* fmul dword ptr [0x20dfe0] */
    POP32(esp, ecx);
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_001014D0
 * Original: 0x001014D0 - 0x00101539 (105 bytes, 30 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001014D0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_001014D0: ;
    fp_push(MEMF(ecx + 0x18)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 4)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 4] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00101529; /* jne: not equal / not zero */

loc_001014DE: ;
    fp_push(MEMF(ecx + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 0x10)); /* fsub dword ptr [ecx + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(ecx + 0x18)); /* fdiv dword ptr [ecx + 0x18] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 4)); /* fmul dword ptr [esp + 4] */
    fp_push(MEMF(ecx + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 4)); /* fsub dword ptr [esp + 4] */
    MEMF(ecx + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 0x10)); /* fadd dword ptr [ecx + 0x10] */
    MEMF(ecx + 0x10) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df5c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_0010150F; /* jp: parity */

loc_00101508: ;
    MEM32(ecx + 0x10) = 0;

loc_0010150F: ;
    fp_push(MEMF(ecx + 0x10)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF98)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df98] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00101536; /* jne: not equal / not zero */

loc_0010151F: ;
    MEM32(ecx + 0x10) = 0x3F800000;
    esp += 8; return; /* ret 4 */

loc_00101529: ;
    eax = MEM32(ecx + 0x14);
    MEM32(ecx + 0x18) = 0xBF800000u;
    MEM32(ecx + 0x10) = eax;

loc_00101536: ;
    esp += 8; return; /* ret 4 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00101540
 * Original: 0x00101540 - 0x001015FC (188 bytes, 61 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00101540(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00101540: ;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0xC);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    ebx = 1;
    edi = ebp + 0x58;
    MEM32(esp + 0x14) = 0xFF;

loc_00101558: ;
    RECOMP_BACKEDGE();
    _fa = (uint32_t)(MEM8(edi)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(edi), 0 (8-bit) */
    if ((((uint8_t)((uint8_t)(_fa) - (uint8_t)(_fb)) >> 7) == 0)) goto loc_00101568; /* jns: not sign (positive) */

loc_0010155D: ;
    esi = edi + -72;
    PUSH32(esp, 0x00101565u); RECOMP_ABI_CALL_POP(0x00043D10u, sub_00043D10, 0u); /* call 0x00043D10 */

loc_00101565: ;
    MEM8(edi) = 0;

loc_00101568: ;
    eax = ebx + -2;
    MEM16(edi + 0x10) = LO16(eax);
    eax = MEM32(esp + 0x14);
    MEM16(edi + 0x12) = LO16(ebx);
    ebx++;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(0x68) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 0x68;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM32(esp + 0x14) = eax;
    if ((_fa != 0)) goto loc_00101558; /* jne: not equal / not zero */

loc_00101582: ;
    eax = 0xFFFF;
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM16(ebp + 0x68) = LO16(eax);
    MEM16(ebp + 0x679A) = LO16(eax);
    MEM16(ebp + 2) = LO16(eax);
    eax = 0xFF;
    MEM16(ebp) = LO16(ebx);
    MEM16(ebp + 4) = LO16(eax);
    MEM16(ebp + 6) = LO16(ebx);
    MEM16(ebp + 8) = LO16(ebx);
    edi = ebp + 0x6C;
    MEM32(esp + 0x14) = eax;

loc_001015B4: ;
    RECOMP_BACKEDGE();
    esi = MEM32(edi);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001015DF; /* je: equal / zero */

loc_001015BA: ;
    MEM16(esi) = MEM16(esi) - 1;
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu; _fb = (uint32_t)(LO16(ebx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esi), LO16(ebx) (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_001015DD; /* jne: not equal / not zero */

loc_001015C2: ;
    PUSH32(esp, ebx);
    ecx = esi;
    PUSH32(esp, 0x001015CAu); RECOMP_ABI_CALL_POP(0x000DEA30u, sub_000DEA30, 4u); /* call 0x000DEA30 */

loc_001015CA: ;
    ecx = MEM32(0x22D4C0);
    PUSH32(esp, ecx);
    eax = esi;
    PUSH32(esp, 0x001015D8u); RECOMP_ABI_CALL_POP(0x0001AAB0u, sub_0001AAB0, 4u); /* call 0x0001AAB0 */

loc_001015D8: ;
    PUSH32(esp, 0x001015DDu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_001015DD: ;
    MEM32(edi) = ebx;

loc_001015DF: ;
    eax = MEM32(esp + 0x14);
    _fb = (uint32_t)(0x68) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 0x68;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM32(esp + 0x14) = eax;
    if ((_fa != 0)) goto loc_001015B4; /* jne: not equal / not zero */

loc_001015ED: ;
    POP32(esp, edi);
    POP32(esp, esi);
    MEM16(ebp + 0xC) = LO16(ebx);
    MEM8(ebp + 0xA) = 0;
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00101600
 * Original: 0x00101600 - 0x00101744 (324 bytes, 120 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00101600(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00101600: ;
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = eax;
    edx = MEM32(edi + 4);
    esi = ecx;
    ecx = edx;
    eax = esi;
    eax = eax & 0xFF;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ecx = ecx >> 8;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    MEM32(esp + 0x14) = 0xFFFFFFFFu;
    ebp = eax;
    if (TEST_Z(_fa, _fb)) goto loc_0010164C; /* je: equal / zero */

loc_00101629: ;
    ecx = edx;
    ecx = ecx >> 22;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0010164C; /* je: equal / zero */

loc_00101633: ;
    ecx = MEM32(edi + 0x24);
    ecx = MEM32(ecx + 8);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0010164C; /* je: equal / zero */

loc_0010163D: ;
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(MEM16(ecx + 2)) & 0xFFFFu; _fb = (uint32_t)(1) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(ecx + 2), 1 (16-bit) */
    SET_LO8(ebx, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    ebx--;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    ebx = ebx & ecx;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    goto loc_0010164E;

loc_0010164C: ;
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_0010164E: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(ecx, MEM16(ebx + 6));
    _fa = (uint32_t)(LO16(esi)) & 0xFFFFu; _fb = (uint32_t)(LO16(ecx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(esi), LO16(ecx) (16-bit) */
    MEM32(esp + 0x10) = ecx;
    if (CMP_AE(_fa, _fb)) goto loc_0010168D; /* jae: above or equal (unsigned >=) */

loc_0010165D: ;
    ecx = ZX16(LO16(esi));
    _fa = (uint32_t)(MEM32(ebx + ecx * 4 + 0x50)) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(ebx + ecx * 4 + 0x50), 0 (32-bit) */
    SET_LO8(ecx, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0010168D; /* je: equal / zero */

loc_0010166C: ;
    _fa = (uint32_t)(LO16(ebp)) & 0xFFFFu; _fb = (uint32_t)(MEM16(esp + 0x10)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ebp), MEM16(esp + 0x10) (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00101682; /* jae: above or equal (unsigned >=) */

loc_00101673: ;
    ecx = ZX16(LO16(ebp));
    _fa = (uint32_t)(MEM32(ebx + ecx * 4 + 0x50)) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(ebx + ecx * 4 + 0x50), 0 (32-bit) */
    SET_LO8(ecx, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0010168D; /* jne: not equal / not zero */

loc_00101682: ;
    POP32(esp, edi);
    SET_LO16(eax, LO16(esi));
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_0010168D: ;
    edx = edx >> 21;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00101716; /* je: equal / zero */

loc_00101699: ;
    edx = MEM32(edi + 0x24);
    ecx = MEM32(edx + 0x24);
    _fa = (uint32_t)(MEM8(ecx + 1)) & 0xFFu; _fb = (uint32_t)(0x20) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ecx + 1), 0x20 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00101716; /* je: equal / zero */

loc_001016A5: ;
    SET_LO8(edx, MEM8(ecx + 0x60));
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_00101716; /* jbe: below or equal (unsigned <=) */

loc_001016AC: ;
    edi = ecx + 0x61;
    ecx = ZX8(LO8(edx));
    MEM32(esp + 0x18) = ecx;
    goto loc_001016C0;

    /* nop */
    /* nop */

loc_001016C0: ;
    RECOMP_BACKEDGE();
    edx = ZX8(MEM8(edi));
    ecx = MEM32(0x2414B0);
    ecx = MEM32(ecx + edx * 4 + 0x120);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0010170A; /* je: equal / zero */

loc_001016D4: ;
    _fa = (uint32_t)(MEM8(ecx + 8)) & 0xFFu; _fb = (uint32_t)(4) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ecx + 8), 4 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0010170A; /* je: equal / zero */

loc_001016DA: ;
    esi = ZX8(MEM8(ecx + 0x11));
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(MEM32(esp + 0x14)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, MEM32(esp + 0x14) (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_0010170A; /* jl: less (signed <) */

loc_001016E4: ;
    SET_LO16(ecx, ZX8(MEM8(ecx + 0xB)));
    ecx = ecx << 8;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + eax;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(LO16(ecx)) & 0xFFFFu; _fb = (uint32_t)(MEM16(esp + 0x10)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ecx), MEM16(esp + 0x10) (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_0010170A; /* jae: above or equal (unsigned >=) */

loc_001016F5: ;
    edx = ZX16(LO16(ecx));
    _fa = (uint32_t)(MEM32(ebx + edx * 4 + 0x50)) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(ebx + edx * 4 + 0x50), 0 (32-bit) */
    SET_LO8(edx, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0010170A; /* je: equal / zero */

loc_00101704: ;
    MEM32(esp + 0x14) = esi;
    ebp = ecx;

loc_0010170A: ;
    ecx = MEM32(esp + 0x18);
    edi++;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM32(esp + 0x18) = ecx;
    if ((_fa != 0)) goto loc_001016C0; /* jne: not equal / not zero */

loc_00101716: ;
    _fa = (uint32_t)(LO16(ebp)) & 0xFFFFu; _fb = (uint32_t)(MEM16(esp + 0x10)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ebp), MEM16(esp + 0x10) (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00101738; /* jae: above or equal (unsigned >=) */

loc_0010171D: ;
    eax = ZX16(LO16(ebp));
    ecx = MEM32(ebx + eax * 4 + 0x50);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    SET_LO8(ecx, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00101738; /* je: equal / zero */

loc_0010172D: ;
    POP32(esp, edi);
    POP32(esp, esi);
    SET_LO16(eax, LO16(ebp));
    POP32(esp, ebp);
    POP32(esp, ebx);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_00101738: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    SET_LO16(eax, LO16(eax) | 0xFFFF);
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fas = (int32_t)(int16_t)(_fa); /* or result */
    POP32(esp, ebx);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_00101750
 * Original: 0x00101750 - 0x001017FB (171 bytes, 64 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00101750(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00101750: ;
    eax = MEM32(edi + -4);
    eax = eax >> 30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_001017FA; /* jne: not equal / not zero */

loc_0010175E: ;
    ecx = MEM32(edi + -4);
    PUSH32(esp, ebx);
    ebx = MEM32(0x24120C);
    PUSH32(esp, ebp);
    ebp = MEM32(0x241208);
    ecx = ecx | 0x40000000;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    PUSH32(esp, esi);
    MEM32(edi + -4) = ecx;
    esi = MEM32(edi + 0x5C);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001017A3; /* je: equal / zero */

loc_00101780: ;
    eax = esi;
    PUSH32(esp, 0x00101787u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_00101787: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001017A3; /* je: equal / zero */

loc_0010178C: ;
    ecx = MEM32(ebp + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_001017A3; /* jne: not equal / not zero */

loc_00101797: ;
    eax = MEM32(ebx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_001017A3; /* je: equal / zero */

loc_001017A0: ;
    MEM32(edi + 0x5C) = eax;

loc_001017A3: ;
    esi = MEM32(edi + 0x60);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001017CD; /* je: equal / zero */

loc_001017AA: ;
    eax = esi;
    PUSH32(esp, 0x001017B1u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_001017B1: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001017CD; /* je: equal / zero */

loc_001017B6: ;
    ecx = MEM32(ebp + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_001017CD; /* jne: not equal / not zero */

loc_001017C1: ;
    eax = MEM32(ebx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_001017CD; /* je: equal / zero */

loc_001017CA: ;
    MEM32(edi + 0x60) = eax;

loc_001017CD: ;
    esi = MEM32(edi + 0x60);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001017F7; /* je: equal / zero */

loc_001017D4: ;
    eax = esi;
    PUSH32(esp, 0x001017DBu); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_001017DB: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001017F7; /* je: equal / zero */

loc_001017E0: ;
    ecx = MEM32(ebp + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_001017F7; /* jne: not equal / not zero */

loc_001017EB: ;
    eax = MEM32(ebx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_001017F7; /* je: equal / zero */

loc_001017F4: ;
    MEM32(edi + 0x60) = eax;

loc_001017F7: ;
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);

loc_001017FA: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00101800
 * Original: 0x00101800 - 0x001018B1 (177 bytes, 55 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00101800(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00101800: ;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    PUSH32(esp, 0x67A8);
    PUSH32(esp, 0x0010180Eu); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_0010180E: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ebx = 0xFF;
    MEM16(eax) = LO16(edx);
    MEM16(eax + 2) = 0xFFFF;
    MEM16(eax + 4) = LO16(ebx);
    MEM16(eax + 6) = LO16(edx);
    MEM16(eax + 8) = LO16(edx);
    MEM8(eax + 0xA) = LO8(edx);
    MEM16(eax + 0xC) = LO16(edx);
    esi = 1;
    ecx = eax + 0x38;
    edi = 0x3F800000;

loc_00101841: ;
    RECOMP_BACKEDGE();
    MEM32(ecx + -40) = edi;
    MEM32(ecx + -36) = 0x41200000;
    MEM32(ecx + -32) = edx;
    MEM32(ecx + -24) = edx;
    MEM32(ecx + -20) = edx;
    MEM32(ecx + -16) = 0xBF800000u;
    MEM32(ecx + -12) = edx;
    MEM32(ecx + -8) = edi;
    MEM32(ecx + -4) = edi;
    MEM32(ecx) = edi;
    MEM32(ecx + 4) = edi;
    MEM32(ecx + 8) = edi;
    MEM32(ecx + 0xC) = edi;
    ebp = esi + -2;
    MEM16(ecx + 0x32) = LO16(esi);
    MEM16(ecx + 0x1C) = 0x7FFF;
    MEM32(ecx + 0x10) = edx;
    MEM32(ecx + 0x14) = edx;
    MEM32(ecx + 0x18) = edx;
    MEM8(ecx + 0x20) = LO8(edx);
    MEM8(ecx + 0x21) = LO8(edx);
    MEM16(ecx + 0x30) = LO16(ebp);
    MEM32(ecx + 0x34) = edx;
    MEM32(ecx + 0x3C) = edx;
    esi++;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(0x68) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x68;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ebx--;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_00101841; /* jne: not equal / not zero */

loc_0010189C: ;
    POP32(esp, edi);
    POP32(esp, esi);
    ecx = 0xFFFF;
    POP32(esp, ebp);
    MEM16(eax + 0x68) = LO16(ecx);
    MEM16(eax + 0x679A) = LO16(ecx);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_001018C0
 * Original: 0x001018C0 - 0x001018D0 (16 bytes, 7 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001018C0(void)
{

loc_001018C0: ;
    PUSH32(esp, esi);
    esi = eax;
    PUSH32(esp, esi);
    PUSH32(esp, 0x001018C9u); RECOMP_ABI_CALL_POP(0x00101540u, sub_00101540, 4u); /* call 0x00101540 */

loc_001018C9: ;
    PUSH32(esp, 0x001018CEu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_001018CE: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_001018D0
 * Original: 0x001018D0 - 0x00101910 (64 bytes, 23 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001018D0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_001018D0: ;
    eax = MEM32(ebx + -4);
    eax = eax >> 30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0010190F; /* jne: not equal / not zero */

loc_001018DA: ;
    MEM32(ebx + -4) = MEM32(ebx + -4) | 0x40000000;
    _fa = (uint32_t)(MEM32(ebx + -4)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    SET_LO16(eax, MEM16(ebx + 2));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0xFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0xFF (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_0010190F; /* jae: above or equal (unsigned >=) */

loc_001018EB: ;
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    /* nop */

loc_001018F0: ;
    RECOMP_BACKEDGE();
    ecx = ZX16(LO16(eax));
    _fa = ((int64_t)(int32_t)(ecx) * (int64_t)(int32_t)(0x68) != (int64_t)(int32_t)((uint32_t)(ecx) * (uint32_t)(0x68))); /* imul: CF = OF = the product did not fit */
    ecx = (uint32_t)((int32_t)ecx * (int32_t)0x68);
    esi = ecx + ebx;
    edi = esi + 0x10;
    PUSH32(esp, 0x00101901u); RECOMP_ABI_CALL_POP(0x00101750u, sub_00101750, 0u); /* call 0x00101750 */

loc_00101901: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(eax, MEM16(esi + 0x6A));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0xFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0xFF (16-bit) */
    if (CMP_B(_fa, _fb)) goto loc_001018F0; /* jb: below (unsigned <) */

loc_0010190D: ;
    POP32(esp, edi);
    POP32(esp, esi);

loc_0010190F: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00101910
 * Original: 0x00101910 - 0x00101C16 (774 bytes, 238 insns)
 * CC: cdecl, 5 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00101910(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00101910: ;
    eax = MEM32(esp + 0xC);
    ecx = MEM32(eax + 4);
    edx = ecx;
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    edx = edx >> 8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    PUSH32(esp, esi);
    if (TEST_Z(_fa, _fb)) goto loc_00101942; /* je: equal / zero */

loc_00101925: ;
    ecx = ecx >> 22;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00101942; /* je: equal / zero */

loc_0010192D: ;
    ecx = MEM32(eax + 0x24);
    esi = MEM32(ecx + 8);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    MEM32(esp + 4) = esi;
    if (CMP_EQ(_fa, _fb)) goto loc_00101942; /* je: equal / zero */

loc_0010193B: ;
    _fa = (uint32_t)(MEM16(esi + 2)) & 0xFFFFu; _fb = (uint32_t)(1) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esi + 2), 1 (16-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0010194D; /* je: equal / zero */

loc_00101942: ;
    RECOMP_BACKEDGE();
    SET_LO16(eax, LO16(eax) | 0xFFFF);
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fas = (int32_t)(int16_t)(_fa); /* or result */
    POP32(esp, esi);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 24; return; /* ret 20 */

loc_0010194D: ;
    ecx = MEM32(esp + 0x18);
    PUSH32(esp, 0x00101956u); RECOMP_ABI_CALL_POP(0x00101600u, sub_00101600, 0u); /* call 0x00101600 */

loc_00101956: ;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0xFFFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0xFFFF (16-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00101942; /* je: equal / zero */

loc_0010195C: ;
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x18);
    _fa = (uint32_t)(MEM16(ebp + 4)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(ebp + 4), 0 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00101974; /* jne: not equal / not zero */

loc_00101968: ;
    POP32(esp, ebp);
    SET_LO16(eax, LO16(eax) | 0xFFFF);
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fas = (int32_t)(int16_t)(_fa); /* or result */
    POP32(esp, esi);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 24; return; /* ret 20 */

loc_00101974: ;
    SET_LO16(edx, MEM16(ebp));
    eax = ZX16(LO16(eax));
    PUSH32(esp, ebx);
    PUSH32(esp, edi);
    edi = MEM32(esi + eax * 4 + 0x50);
    MEM16(esp + 0x24) = LO16(edx);
    MEM32(esp + 0x18) = edi;
    PUSH32(esp, 0x0010198Fu); RECOMP_ABI_CALL_POP(0x00102960u, sub_00102960, 0u); /* call 0x00102960 */

loc_0010198F: ;
    ebx = eax;
    edi = MEM32(ebx + 0x10);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    MEM32(esp + 0x14) = edi;
    if (CMP_EQ(_fa, _fb)) goto loc_00101C08; /* je: equal / zero */

loc_001019A0: ;
    _fa = (uint32_t)(MEM32(ebx + 0x14)) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(ebx + 0x14), 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00101C08; /* je: equal / zero */

loc_001019AA: ;
    eax = edi;
    PUSH32(esp, 0x001019B1u); RECOMP_ABI_CALL_POP(0x00078100u, sub_00078100, 0u); /* call 0x00078100 */

loc_001019B1: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00101C08; /* jne: not equal / not zero */

loc_001019B9: ;
    ecx = ZX16(MEM16(esp + 0x24));
    ecx = (uint32_t)((int32_t)ecx * (int32_t)0x68);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebp = ebp + ecx;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM8(ebp + 0x58) = LO8(eax);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(eax, MEM8(edi + 0x2C));
    eax = eax & 6;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fb = (uint32_t)(2) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - 2;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    if ((_fa == 0)) goto loc_00101B29; /* je: equal / zero */

loc_001019D7: ;
    _fb = (uint32_t)(2) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - 2;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    if ((_fa == 0)) goto loc_00101A8B; /* je: equal / zero */

loc_001019E0: ;
    _fb = (uint32_t)(2) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - 2;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    if ((_fa != 0)) goto loc_00101B44; /* jne: not equal / not zero */

loc_001019E9: ;
    SET_LO8(eax, MEM8(esp + 0x2C));
    SET_LO8(eax, LO8(eax) | 0xC2);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */
    MEM8(ebp + 0x58) = LO8(eax);
    SET_LO8(eax, MEM8(edi + 8));
    esi = MEM32(0x241240);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 1 (8-bit) */
    SET_LO8(eax, (CMP_A(_fa, _fb)) ? 1 : 0); /* seta */
    _fb = (uint32_t)(2) & 0xFFu; _fbs = (int32_t)(int8_t)(_fb); /* add source, before the write */
    SET_LO8(eax, LO8(eax) + 2);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* add result */
    ecx = esi;
    MEM8(esp + 0x2C) = LO8(eax);
    PUSH32(esp, 0x00101A0Du); RECOMP_ABI_CALL_POP(0x000FF7C0u, sub_000FF7C0, 0u); /* call 0x000FF7C0 */

loc_00101A0D: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00101A4F; /* jne: not equal / not zero */

loc_00101A11: ;
    SET_LO8(ecx, MEM8(esp + 0x2C));
    edi = esi;
    PUSH32(esp, 0x00101A1Cu); RECOMP_ABI_CALL_POP(0x001012C0u, sub_001012C0, 0u); /* call 0x001012C0 */

loc_00101A1C: ;
    edx = ZX8(LO8(eax));
    eax = MEM32(esi + edx * 4 + 4);
    ecx = ZX16(MEM16(eax + 0x52));
    edx = MEM32(esp + 0x20);
    ecx = (uint32_t)((int32_t)ecx * (int32_t)0x68);
    edi = ecx + edx;
    esi = edi + 0x10;
    PUSH32(esp, 0x00101A39u); RECOMP_ABI_CALL_POP(0x00043D10u, sub_00043D10, 0u); /* call 0x00043D10 */

loc_00101A39: ;
    SET_LO8(eax, MEM8(edi + 0x58));
    SET_LO8(eax, LO8(eax) | 0x20);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */
    MEM8(edi + 0x59) = 0;
    MEM8(edi + 0x58) = LO8(eax);
    esi = MEM32(0x241240);
    edi = MEM32(esp + 0x14);

loc_00101A4F: ;
    eax = MEM32(esp + 0x24);
    SET_LO8(edx, MEM8(esp + 0x2C));
    PUSH32(esp, eax);
    ecx = esi;
    PUSH32(esp, 0x00101A5Fu); RECOMP_ABI_CALL_POP(0x000FF740u, sub_000FF740, 4u); /* call 0x000FF740 */

loc_00101A5F: ;
    ecx = ZX8(LO8(eax));
    esi = MEM32(esi + ecx * 4 + 4);
    ecx = MEM32(ebx + 0x14);
    PUSH32(esp, 1);
    SET_LO8(edx, 0); /* xor self */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    eax = edi;
    PUSH32(esp, 0x00101A74u); RECOMP_ABI_CALL_POP(0x00101360u, sub_00101360, 4u); /* call 0x00101360 */

loc_00101A74: ;
    MEM32(ebp + 0x74) = esi;
    edx = MEM32(ebx + 0x10);
    SET_LO16(eax, MEM16(edx + 2));
    esi = MEM32(esp + 0x10);
    MEM16(ebp + 0x56) = LO16(eax);
    goto loc_00101B44;

loc_00101A8B: ;
    SET_LO8(eax, MEM8(esp + 0x2C));
    SET_LO8(eax, LO8(eax) | 0xC2);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */
    MEM8(ebp + 0x58) = LO8(eax);
    SET_LO8(eax, MEM8(edi + 8));
    edi = MEM32(0x241240);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 1 (8-bit) */
    SET_LO8(eax, (CMP_A(_fa, _fb)) ? 1 : 0); /* seta */
    _fb = (uint32_t)(2) & 0xFFu; _fbs = (int32_t)(int8_t)(_fb); /* add source, before the write */
    SET_LO8(eax, LO8(eax) + 2);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* add result */
    ecx = edi;
    MEM8(esp + 0x2C) = LO8(eax);
    PUSH32(esp, 0x00101AAFu); RECOMP_ABI_CALL_POP(0x000FF7C0u, sub_000FF7C0, 0u); /* call 0x000FF7C0 */

loc_00101AAF: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00101AEB; /* jne: not equal / not zero */

loc_00101AB3: ;
    SET_LO8(ecx, MEM8(esp + 0x2C));
    PUSH32(esp, 0x00101ABCu); RECOMP_ABI_CALL_POP(0x001012C0u, sub_001012C0, 0u); /* call 0x001012C0 */

loc_00101ABC: ;
    ecx = ZX8(LO8(eax));
    edx = MEM32(edi + ecx * 4 + 4);
    eax = ZX16(MEM16(edx + 0x52));
    ecx = MEM32(esp + 0x20);
    eax = (uint32_t)((int32_t)eax * (int32_t)0x68);
    edi = eax + ecx;
    esi = edi + 0x10;
    PUSH32(esp, 0x00101AD9u); RECOMP_ABI_CALL_POP(0x00043D10u, sub_00043D10, 0u); /* call 0x00043D10 */

loc_00101AD9: ;
    SET_LO8(eax, MEM8(edi + 0x58));
    SET_LO8(eax, LO8(eax) | 0x20);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */
    MEM8(edi + 0x59) = 0;
    MEM8(edi + 0x58) = LO8(eax);
    edi = MEM32(0x241240);

loc_00101AEB: ;
    edx = MEM32(esp + 0x24);
    PUSH32(esp, edx);
    SET_LO8(edx, MEM8(esp + 0x30));
    ecx = edi;
    PUSH32(esp, 0x00101AFBu); RECOMP_ABI_CALL_POP(0x000FF740u, sub_000FF740, 4u); /* call 0x000FF740 */

loc_00101AFB: ;
    ecx = MEM32(ebx + 0x14);
    eax = ZX8(LO8(eax));
    esi = MEM32(edi + eax * 4 + 4);
    eax = MEM32(ebx + 0x10);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, 1);
    SET_LO8(edx, 0); /* xor self */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    PUSH32(esp, 0x00101B15u); RECOMP_ABI_CALL_POP(0x000FF6D0u, sub_000FF6D0, 12u); /* call 0x000FF6D0 */

loc_00101B15: ;
    MEM32(ebp + 0x74) = esi;
    ecx = MEM32(ebx + 0x10);
    SET_LO16(edx, MEM16(ecx + 2));
    esi = MEM32(esp + 0x10);
    MEM16(ebp + 0x56) = LO16(edx);
    goto loc_00101B44;

loc_00101B29: ;
    SET_LO8(eax, MEM8(esp + 0x2C));
    SET_LO8(eax, LO8(eax) | 0x80);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */
    MEM8(ebp + 0x58) = LO8(eax);
    MEM32(ebp + 0x74) = 0;
    eax = MEM32(ebx + 0x10);
    SET_LO16(ecx, MEM16(eax + 2));
    MEM16(ebp + 0x56) = LO16(ecx);

loc_00101B44: ;
    eax = MEM32(esp + 0x28);
    MEM32(ebp + 0x6C) = eax;
    MEM16(eax) = MEM16(eax) + 1;
    _fa = (uint32_t)(MEM16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    SET_LO8(eax, MEM8(esp + 0x30));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    MEM32(ebp + 0x70) = ebx;
    edi = ebp + 0x10;
    if (CMP_EQ(_fa, _fb)) goto loc_00101B6C; /* je: equal / zero */

loc_00101B5C: ;
    edx = MEM32(esi + 0x24);
    MEM32(edi) = edx;
    eax = MEM32(esi + 0x2C);
    MEM32(ebp + 0x14) = eax;
    ecx = MEM32(esi + 0x1C);
    goto loc_00101B7A;

loc_00101B6C: ;
    edx = MEM32(esi + 0x20);
    MEM32(edi) = edx;
    eax = MEM32(esi + 0x28);
    MEM32(ebp + 0x14) = eax;
    ecx = MEM32(esi + 0x18);

loc_00101B7A: ;
    MEM32(ebp + 0x24) = ecx;
    fp_push(MEMF(ebp + 0x24)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx)); /* fmul dword ptr [ebx] */
    ecx = MEM32(esp + 0x18);
    eax = ebx + 0x2C;
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x10;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEMF(ebp + 0x24) = (float)fp_top(); /* fst */
    MEM32(ebp + 0x28) = 0xBF800000u;
    MEMF(ebp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(ebp + 0x20);
    MEM32(ebp + 0x2C) = edx;
    edx = ebp + 0x30;
    MEM32(ebp + 0x18) = 0;
    MEM32(ebp + 0x1C) = 0x3F800000;
    PUSH32(esp, 0x00101BB5u); RECOMP_ABI_CALL_POP(0x00100AF0u, sub_00100AF0, 0u); /* call 0x00100AF0 */

loc_00101BB5: ;
    PUSH32(esp, 0x3F800000);
    PUSH32(esp, 0x3F800000);
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    ecx = edi;
    PUSH32(esp, 0x00101BC8u); RECOMP_ABI_CALL_POP(0x00043BF0u, sub_00043BF0, 8u); /* call 0x00043BF0 */

loc_00101BC8: ;
    eax = MEM32(ebx + 0x18);
    esi = MEM32(esp + 0x20);
    edi = MEM32(esp + 0x24);
    MEM32(ebp + 0x48) = eax;
    ecx = MEM32(ebx + 0x1C);
    MEM32(ebp + 0x4C) = ecx;
    edx = MEM32(ebx + 0x20);
    ebx = MEM32(esp + 0x20);
    _fb = (uint32_t)(2) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + 2;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, esi);
    MEM32(ebp + 0x50) = edx;
    MEM8(ebp + 0x59) = 0;
    MEM8(ebp + 0x5A) = 1;
    PUSH32(esp, 0x00101BF7u); RECOMP_ABI_CALL_POP(0x00043E80u, sub_00043E80, 4u); /* call 0x00043E80 */

loc_00101BF7: ;
    MEM16(esi + 4) = MEM16(esi + 4) - 1;
    _fa = (uint32_t)(MEM16(esi + 4)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    SET_LO16(eax, LO16(edi));
    POP32(esp, edi);
    POP32(esp, ebx);
    POP32(esp, ebp);
    POP32(esp, esi);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 24; return; /* ret 20 */

loc_00101C08: ;
    POP32(esp, edi);
    POP32(esp, ebx);
    POP32(esp, ebp);
    SET_LO16(eax, LO16(eax) | 0xFFFF);
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fas = (int32_t)(int16_t)(_fa); /* or result */
    POP32(esp, esi);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 24; return; /* ret 20 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00101C20
 * Original: 0x00101C20 - 0x00101D00 (224 bytes, 72 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00101C20(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00101C20: ;
    PUSH32(esp, ebx);
    ebx = eax;
    SET_LO16(eax, MEM16(ebx + 0xC));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0xFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0xFF (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00101C3B; /* jae: above or equal (unsigned >=) */

loc_00101C2D: ;
    eax = ZX16(LO16(eax));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0x68) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0x68))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)0x68);
    SET_LO8(ecx, MEM8(eax + ebx + 0x58));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if ((((uint8_t)((uint8_t)(_fas) - (uint8_t)(_fbs)) >> 7) != 0)) goto loc_00101C43; /* js: sign (negative) */

loc_00101C3B: ;
    SET_LO16(ecx, MEM16(ebx + 2));
    MEM16(ebx + 0xC) = LO16(ecx);

loc_00101C43: ;
    SET_LO16(eax, MEM16(ebx + 0xC));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0xFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0xFF (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00101CFE; /* jae: above or equal (unsigned >=) */

loc_00101C51: ;
    edx = ZX16(LO16(eax));
    _fa = ((int64_t)(int32_t)(edx) * (int64_t)(int32_t)(0x68) != (int64_t)(int32_t)((uint32_t)(edx) * (uint32_t)(0x68))); /* imul: CF = OF = the product did not fit */
    edx = (uint32_t)((int32_t)edx * (int32_t)0x68);
    SET_LO8(eax, MEM8(edx + ebx + 0x58));
    ecx = edx + ebx;
    SET_LO8(edx, LO8(eax));
    SET_LO8(edx, LO8(edx) & 0xE0);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(0xE0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), 0xE0 (8-bit) */
    PUSH32(esp, ebp);
    SET_LO16(ebp, MEM16(ecx + 0x6A));
    if (CMP_NE(_fa, _fb)) goto loc_00101CF9; /* jne: not equal / not zero */

loc_00101C71: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 2 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00101C87; /* je: equal / zero */

loc_00101C75: ;
    fp_push(MEMF(ecx + 0x20)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df5c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_00101C97; /* jp: parity */

loc_00101C85: ;
    goto loc_00101CA3;

loc_00101C87: ;
    fp_push(MEMF(ecx + 0x2C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df5c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if ((!RECOMP_PARITY8((_fa) & (_fb)))) goto loc_00101CA3; /* jnp: not parity */

loc_00101C97: ;
    eax = ecx + 0x10;
    PUSH32(esp, 0x00101C9Fu); RECOMP_ABI_CALL_POP(0x00043C80u, sub_00043C80, 0u); /* call 0x00043C80 */

loc_00101C9F: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00101CF9; /* je: equal / zero */

loc_00101CA3: ;
    eax = ZX16(MEM16(ebx + 0xC));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0x68) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0x68))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)0x68);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    esi = eax + ebx + 0x10;
    PUSH32(esp, 0x00101CB5u); RECOMP_ABI_CALL_POP(0x00043D10u, sub_00043D10, 0u); /* call 0x00043D10 */

loc_00101CB5: ;
    SET_LO16(edi, MEM16(ebx + 0xC));
    ecx = ebx + 2;
    PUSH32(esp, ecx);
    esi = ebx;
    PUSH32(esp, 0x00101CC4u); RECOMP_ABI_CALL_POP(0x00043E80u, sub_00043E80, 4u); /* call 0x00043E80 */

loc_00101CC4: ;
    edx = ZX16(MEM16(ebx + 0xC));
    _fa = ((int64_t)(int32_t)(edx) * (int64_t)(int32_t)(0x68) != (int64_t)(int32_t)((uint32_t)(edx) * (uint32_t)(0x68))); /* imul: CF = OF = the product did not fit */
    edx = (uint32_t)((int32_t)edx * (int32_t)0x68);
    eax = MEM32(edx + ebx + 0x6C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    POP32(esp, edi);
    POP32(esp, esi);
    if (CMP_EQ(_fa, _fb)) goto loc_00101CE9; /* je: equal / zero */

loc_00101CD5: ;
    PUSH32(esp, 0x00101CDAu); RECOMP_ABI_CALL_POP(0x000DE780u, sub_000DE780, 0u); /* call 0x000DE780 */

loc_00101CDA: ;
    eax = ZX16(MEM16(ebx + 0xC));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0x68) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0x68))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)0x68);
    MEM32(eax + ebx + 0x6C) = 0;

loc_00101CE9: ;
    ecx = ZX16(MEM16(ebx + 0xC));
    _fa = ((int64_t)(int32_t)(ecx) * (int64_t)(int32_t)(0x68) != (int64_t)(int32_t)((uint32_t)(ecx) * (uint32_t)(0x68))); /* imul: CF = OF = the product did not fit */
    ecx = (uint32_t)((int32_t)ecx * (int32_t)0x68);
    MEM8(ecx + ebx + 0x58) = 0;
    MEM16(ebx + 4) = MEM16(ebx + 4) + 1;
    _fa = (uint32_t)(MEM16(ebx + 4)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */

loc_00101CF9: ;
    MEM16(ebx + 0xC) = LO16(ebp);
    POP32(esp, ebp);

loc_00101CFE: ;
    POP32(esp, ebx);
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00101D40
 * Original: 0x00101D40 - 0x001024BA (1914 bytes, 611 insns)
 * Category: game_audio
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00101D40(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00101D40: ;
    _fb = (uint32_t)(0x74) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x74;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x24143C);
    ecx = MEM32(eax + 0x44);
    MEM32(esp + 0x24) = ecx;
    edx = MEM32(eax + 0x48);
    MEM32(esp + 0x28) = edx;
    eax = MEM32(eax + 0x4C);
    MEM32(esp + 0x2C) = eax;
    eax = MEM32(0x2414DC);
    _fb = (uint32_t)(0x806) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x806;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = 0x1FF;
    /* nop */

loc_00101D70: ;
    RECOMP_BACKEDGE();
    MEM8(eax) = 0;
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x10;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_00101D70; /* jne: not equal / not zero */

loc_00101D79: ;
    ecx = MEM32(esp + 0x78);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    SET_LO16(edi, MEM16(ecx + 2));
    _fa = (uint32_t)(LO16(edi)) & 0xFFFFu; _fb = (uint32_t)(0xFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edi), 0xFF (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00101F7A; /* jae: above or equal (unsigned >=) */

loc_00101D90: ;
    ebx = MEM32(esp + 0x30);
    goto loc_00101DA0;

    /* nop */
    /* nop */

loc_00101DA0: ;
    RECOMP_BACKEDGE();
    eax = MEM32(esp + 0x88);
    ecx = MEM32(esp + 0x8C);
    edx = ZX16(LO16(edi));
    _fa = ((int64_t)(int32_t)(edx) * (int64_t)(int32_t)(0x68) != (int64_t)(int32_t)((uint32_t)(edx) * (uint32_t)(0x68))); /* imul: CF = OF = the product did not fit */
    edx = (uint32_t)((int32_t)edx * (int32_t)0x68);
    ebp = edx + eax;
    esi = ebp + 0x10;
    PUSH32(esp, ecx);
    ecx = esi;
    PUSH32(esp, 0x00101DC2u); RECOMP_ABI_CALL_POP(0x001014D0u, sub_001014D0, 4u); /* call 0x001014D0 */

loc_00101DC2: ;
    eax = MEM32(0x2414BC);
    SET_LO8(edx, MEM8(eax + 0x132));
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), 0 (8-bit) */
    ecx = MEM32(esi + 0x5C);
    if (CMP_EQ(_fa, _fb)) goto loc_00101DDC; /* je: equal / zero */

loc_00101DD4: ;
    SET_LO8(eax, MEM8(ecx + 8));
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 5);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    goto loc_00101DE9;

loc_00101DDC: ;
    SET_LO8(edx, MEM8(eax + 0x135));
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00101E04; /* je: equal / zero */

loc_00101DE6: ;
    SET_LO8(eax, MEM8(ecx + 0xB));

loc_00101DE9: ;
    SET_LO8(eax, ~LO8(eax));
    SET_LO8(eax, LO8(eax) & 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00101E04; /* je: equal / zero */

loc_00101DF1: ;
    SET_LO8(eax, MEM8(esi + 0x49));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 2 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00101E8B; /* je: equal / zero */

loc_00101DFC: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(3) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 3 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00101E8B; /* je: equal / zero */

loc_00101E04: ;
    fp_push(MEMF(esi + 0x10)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df5c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00101E8B; /* jne: not equal / not zero */

loc_00101E14: ;
    _fa = (uint32_t)(MEM8(ecx + 4)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ecx + 4), 2 (8-bit) */
    ebx = MEM32(ecx + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_00101E20; /* je: equal / zero */

loc_00101E1D: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + 0x30;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_00101E20: ;
    edx = esp + 0x34;
    PUSH32(esp, edx);
    ecx = ebx;
    PUSH32(esp, 0x00101E2Cu); RECOMP_ABI_CALL_POP(0x00024070u, sub_00024070, 4u); /* call 0x00024070 */

loc_00101E2C: ;
    fp_top() = RECOMP_FP_PC(sqrt(fp_top())); /* fsqrt */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 4)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 4] */
    eax = MEM32(esp + 0x10);
    MEM32(esi + 8) = eax;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00101E51; /* jne: not equal / not zero */

loc_00101E47: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esi + 0x1C) = eax;
    MEM32(esi + 0xC) = eax;
    goto loc_00101E92;

loc_00101E51: ;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_00101E6D; /* jp: parity */

loc_00101E5E: ;
    ecx = MEM32(esi + 0x10);
    MEM32(esi + 0xC) = 0x3F800000;
    MEM32(esi + 0x1C) = ecx;
    goto loc_00101E92;

loc_00101E6D: ;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi)); /* fsub dword ptr [esi] */
    fp_push(MEMF(esi + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi)); /* fsub dword ptr [esi] */
    fp_st1() = RECOMP_FP_PC(fp_st1() / fp_top()); fp_pop(); /* fdivp st(1) */
    fp_top() = RECOMP_FP_PC(MEMF(0x20DF98) - fp_top()); /* fsubr dword ptr [0x20df98] */
    MEMF(esi + 0xC) = (float)fp_top(); /* fst */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x10)); /* fmul dword ptr [esi + 0x10] */
    MEMF(esi + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_00101E92;

loc_00101E8B: ;
    MEM32(esi + 0x1C) = 0;

loc_00101E92: ;
    fp_push(MEMF(esi + 0x1C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df5c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00101F2B; /* jne: not equal / not zero */

loc_00101EA6: ;
    SET_LO8(eax, MEM8(esi + 0x49));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00101F2B; /* je: equal / zero */

loc_00101EAD: ;
    _fa = (uint32_t)(MEM8(esi + 0x48)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(esi + 0x48), 2 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00101F0F; /* je: equal / zero */

loc_00101EB3: ;
    ecx = MEM32(esi + 0x64);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00101F6B; /* je: equal / zero */

loc_00101EBE: ;
    SET_LO8(eax, MEM8(ecx + 0x50));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(3) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 3 (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00101EC9; /* jb: below (unsigned <) */

loc_00101EC5: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 5 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_00101EF8; /* jbe: below or equal (unsigned <=) */

loc_00101EC9: ;
    edx = MEM32(esi + 0x40);
    fp_push(MEMF(0x222F38)); /* fld float */
    eax = MEM32(esi + 0x3C);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x1C)); /* fmul dword ptr [esi + 0x1c] */
    PUSH32(esp, 0);
    PUSH32(esp, edx);
    edx = MEM32(esi + 0x38);
    PUSH32(esp, eax);
    eax = MEM32(esi + 4);
    PUSH32(esp, edx);
    edx = MEM32(esi);
    PUSH32(esp, eax);
    PUSH32(esp, edx);
    PUSH32(esp, ecx);
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, ecx);
    eax = esi + 0x20;
    ecx = ebx;
    PUSH32(esp, 0x00101EF6u); RECOMP_ABI_CALL_POP(0x00101410u, sub_00101410, 32u); /* call 0x00101410 */

loc_00101EF6: ;
    goto loc_00101F6B;

loc_00101EF8: ;
    fp_push(MEMF(0x222F38)); /* fld float */
    PUSH32(esp, ecx);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x1C)); /* fmul dword ptr [esi + 0x1c] */
    eax = ebx;
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, ecx);
    PUSH32(esp, 0x00101F0Du); RECOMP_ABI_CALL_POP(0x001013C0u, sub_001013C0, 8u); /* call 0x001013C0 */

loc_00101F0D: ;
    goto loc_00101F6B;

loc_00101F0F: ;
    eax = ZX16(MEM16(esi + 0x46));
    ecx = MEM32(0x2414DC);
    eax = eax << 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, edi);
    eax = eax + ecx + 0x7FC;
    PUSH32(esp, 0x00101F29u); RECOMP_ABI_CALL_POP(0x001032E0u, sub_001032E0, 4u); /* call 0x001032E0 */

loc_00101F29: ;
    goto loc_00101F6B;

loc_00101F2B: ;
    _fa = (uint32_t)(MEM8(esi + 0x48)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(esi + 0x48), 2 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00101F38; /* jne: not equal / not zero */

loc_00101F31: ;
    PUSH32(esp, 0x00101F36u); RECOMP_ABI_CALL_POP(0x00043D10u, sub_00043D10, 0u); /* call 0x00043D10 */

loc_00101F36: ;
    goto loc_00101F6B;

loc_00101F38: ;
    esi = MEM32(esi + 0x64);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00101F6B; /* je: equal / zero */

loc_00101F3F: ;
    SET_LO8(eax, MEM8(esi + 0x50));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(3) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 3 (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00101F6B; /* jb: below (unsigned <) */

loc_00101F46: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 5 (8-bit) */
    if (CMP_A(_fa, _fb)) goto loc_00101F6B; /* ja: above (unsigned >) */

loc_00101F4A: ;
    eax = MEM32(esi + 0x248);
    edx = esp + 0x40;
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    MEM32(esp + 0x48) = 1;
    MEM32(esp + 0x4C) = 0;
    PUSH32(esp, 0x00101F6Bu); RECOMP_ABI_CALL_POP(0x00043310u, sub_00043310, 8u); /* call 0x00043310 */

loc_00101F6B: ;
    SET_LO16(edi, MEM16(ebp + 0x6A));
    _fa = (uint32_t)(LO16(edi)) & 0xFFFFu; _fb = (uint32_t)(0xFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edi), 0xFF (16-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00101DA0; /* jb: below (unsigned <) */

loc_00101F7A: ;
    eax = MEM32(esp + 0x88);
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM16(eax + 6) = LO16(ecx);
    MEM16(eax + 8) = LO16(ecx);
    eax = MEM32(0x2414DC);
    MEM32(esp + 0x1C) = ecx;
    goto loc_00101FA0;

    /* nop */
    /* nop */

loc_00101FA0: ;
    RECOMP_BACKEDGE();
    ecx = ZX16(MEM16(esp + 0x1C));
    ecx = ecx << 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = MEM32(ecx + eax + 0x7FC);
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0 (32-bit) */
    MEM32(esp + 0x14) = ecx;
    if (CMP_EQ(_fa, _fb)) goto loc_00102450; /* je: equal / zero */

loc_00101FBB: ;
    SET_LO8(ecx, MEM8(ecx + eax + 0x806));
    ecx = ZX8(LO8(ecx));
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(esp + 0x20) = edx;
    MEM32(esp + 0x30) = ecx;
    if (CMP_LE(_fas, _fbs)) goto loc_00102450; /* jle: less or equal (signed <=) */

loc_00101FD7: ;
    goto loc_00101FE0;

    /* nop */

loc_00101FE0: ;
    RECOMP_BACKEDGE();
    ecx = MEM32(esp + 0x14);
    ecx = MEM32(ecx + eax + 0x808);
    edx = ZX8(LO8(edx));
    edx = ZX16(MEM16(ecx + edx * 2));
    ecx = MEM32(esp + 0x88);
    _fa = ((int64_t)(int32_t)(edx) * (int64_t)(int32_t)(0x68) != (int64_t)(int32_t)((uint32_t)(edx) * (uint32_t)(0x68))); /* imul: CF = OF = the product did not fit */
    edx = (uint32_t)((int32_t)edx * (int32_t)0x68);
    ebp = edx + ecx + 0x10;
    ecx = MEM32(ebp + 0x5C);
    _fa = (uint32_t)(MEM8(ecx + 4)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ecx + 4), 2 (8-bit) */
    esi = MEM32(ecx + 0x10);
    MEM32(esp + 0x18) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_00102013; /* je: equal / zero */

loc_00102010: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x30;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_00102013: ;
    _fa = (uint32_t)(MEM8(ebp + 0x48)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 0x48), 2 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0010242B; /* jne: not equal / not zero */

loc_0010201D: ;
    ebx = MEM32(ebp + 0x64);
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_001022CE; /* jne: not equal / not zero */

loc_00102028: ;
    edx = MEM32(esp + 0x14);
    SET_LO8(ebx, MEM8(edx + eax + 0x805));
    eax = edx + eax + 0x7FC;
    edx = MEM32(eax + 4);
    SET_LO8(ebx, LO8(ebx) - 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x7Fu); /* dec result/SF/OF; CF unchanged */
    ecx = ZX8(LO8(ebx));
    MEM8(eax + 9) = LO8(ebx);
    eax = MEM32(edx + ecx * 4);
    MEM32(ebp + 0x64) = eax;
    ecx = MEM32(eax);
    SET_LO8(edx, MEM8(ecx + 0x2C));
    SET_LO8(edx, ~LO8(edx));
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00102079; /* je: equal / zero */

loc_00102057: ;
    SET_LO8(ecx, MEM8(eax + 0x68));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00102079; /* jne: not equal / not zero */

loc_0010205E: ;
    MEM8(eax + 0x68) = 1;
    eax = MEM32(eax + 0x18);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00102079; /* je: equal / zero */

loc_00102069: ;
    eax = MEM32(eax);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00102079; /* je: equal / zero */

loc_0010206F: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00102079u); RECOMP_ICALL_SAFE(0x001689C6u, _icall_esp); /* manual call 0x001689C6 */
    }

loc_00102079: ;
    ebx = MEM32(ebp + 0x64);
    eax = MEM32(ebx);
    SET_LO8(ecx, MEM8(eax + 0x2C));
    SET_LO8(ecx, ~LO8(ecx));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_001020CF; /* je: equal / zero */

loc_00102088: ;
    edi = ebx + 0x30;
    PUSH32(esp, 0x358637BD);
    eax = edi;
    ecx = esi;
    PUSH32(esp, 0x00102099u); RECOMP_ABI_CALL_POP(0x000247F0u, sub_000247F0, 4u); /* call 0x000247F0 */

loc_00102099: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_001020CF; /* jne: not equal / not zero */

loc_0010209D: ;
    ebx = MEM32(ebx + 0x18);
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, 0 (32-bit) */
    edx = esi;
    eax = MEM32(edx);
    MEM32(edi) = eax;
    ecx = MEM32(edx + 4);
    MEM32(edi + 4) = ecx;
    edx = MEM32(edx + 8);
    MEM32(edi + 8) = edx;
    if (CMP_EQ(_fa, _fb)) goto loc_001020CF; /* je: equal / zero */

loc_001020B6: ;
    ebx = MEM32(ebx);
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001020CF; /* je: equal / zero */

loc_001020BC: ;
    eax = MEM32(esi + 8);
    ecx = MEM32(esi + 4);
    edx = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x001020CFu); RECOMP_ICALL_SAFE(0x001689E6u, _icall_esp); /* manual call 0x001689E6 */
    }

loc_001020CF: ;
    fp_push(MEMF(ebp + 0x1C)); /* fld float */
    eax = MEM32(ebp + 0x64);
    MEMF(eax + 4) = (float)fp_top(); /* fst */
    MEM32(esp + 0x28) = 0x358637BD;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x222F38)); /* fmul dword ptr [0x222f38] */
    edx = MEM32(esp + 0x28);
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x3C)); /* fsub dword ptr [eax + 0x3c] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x24);
    ecx = ecx & 0x7FFFFFFF;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edx (32-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_0010214F; /* jbe: below or equal (unsigned <=) */

loc_00102107: ;
    edx = MEM32(esp + 0x10);
    MEM32(eax + 0x3C) = edx;
    eax = MEM32(eax + 0x18);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0010214F; /* je: equal / zero */

loc_00102115: ;
    esi = MEM32(eax);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0010214F; /* je: equal / zero */

loc_0010211B: ;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMD(0x20E090)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp qword ptr [0x20e090] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00102143; /* jne: not equal / not zero */

loc_0010212C: ;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_push(0.30102999566398119521); /* fldlg2 */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    { fp_st1() = fp_st1() * log2(fp_top()); fp_pop(); } /* fyl2x */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E08C)); /* fmul dword ptr [0x20e08c] */
    PUSH32(esp, 0x00102141u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_00102141: ;
    goto loc_00102148;

loc_00102143: ;
    eax = 0xFFFFD8F0u;

loc_00102148: ;
    PUSH32(esp, eax);
    PUSH32(esp, esi);
    PUSH32(esp, 0x0010214Fu); RECOMP_ABI_CALL_POP(0x001669DAu, sub_001669DA, 8u); /* call 0x001669DA */

loc_0010214F: ;
    ebx = MEM32(ebp + 0x64);
    esi = ebp + 0x20;
    edi = ebx + 0x50;
    PUSH32(esp, 0x358637BD);
    eax = esi;
    ecx = edi;
    PUSH32(esp, 0x00102166u); RECOMP_ABI_CALL_POP(0x0007C500u, sub_0007C500, 4u); /* call 0x0007C500 */

loc_00102166: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0010219C; /* jne: not equal / not zero */

loc_0010216A: ;
    ebx = MEM32(ebx + 0x18);
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, 0 (32-bit) */
    eax = esi;
    ecx = MEM32(eax);
    MEM32(edi) = ecx;
    edx = MEM32(eax + 4);
    MEM32(edi + 4) = edx;
    ecx = MEM32(eax + 8);
    MEM32(edi + 8) = ecx;
    edx = MEM32(eax + 0xC);
    MEM32(edi + 0xC) = edx;
    ecx = MEM32(eax + 0x10);
    MEM32(edi + 0x10) = ecx;
    edx = MEM32(eax + 0x14);
    MEM32(edi + 0x14) = edx;
    if (CMP_EQ(_fa, _fb)) goto loc_0010219C; /* je: equal / zero */

loc_00102195: ;
    edi = ebx;
    PUSH32(esp, 0x0010219Cu); RECOMP_ABI_CALL_POP(0x0007C1E0u, sub_0007C1E0, 0u); /* call 0x0007C1E0 */

loc_0010219C: ;
    eax = MEM32(ebp + 4);
    ecx = MEM32(ebp);
    PUSH32(esp, eax);
    eax = MEM32(ebp + 0x64);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x001021ACu); RECOMP_ABI_CALL_POP(0x00101110u, sub_00101110, 8u); /* call 0x00101110 */

loc_001021AC: ;
    edx = ZX16(MEM16(ebp + 0x44));
    esi = MEM32(ebp + 0x64);
    eax = MEM32(esi + 8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(esp + 0x24) = edx;
    fp_push((double)SMEM32(esp + 0x24)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFE0)); /* fmul dword ptr [0x20dfe0] */
    fp_push((double)SMEM32(esi + 8)); /* fild */
    if (CMP_GE(_fas, _fbs)) goto loc_001021D1; /* jge: greater or equal (signed >=) */

loc_001021CB: ;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x20DFB4)); /* fadd dword ptr [0x20dfb4] */

loc_001021D1: ;
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    PUSH32(esp, 0x001021D8u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_001021D8: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(MEM32(esi + 0x4C)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, MEM32(esi + 0x4C) (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0010220E; /* je: equal / zero */

loc_001021DD: ;
    MEM32(esi + 0x4C) = eax;
    esi = MEM32(esi + 0x18);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0010220E; /* je: equal / zero */

loc_001021E7: ;
    esi = MEM32(esi);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0010220E; /* je: equal / zero */

loc_001021ED: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xBC) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xBC (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_001021FB; /* jge: greater or equal (signed >=) */

loc_001021F4: ;
    eax = 0xBC;
    goto loc_00102207;

loc_001021FB: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x2EDEF) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x2EDEF (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_00102207; /* jle: less or equal (signed <=) */

loc_00102202: ;
    eax = 0x2EDEF;

loc_00102207: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, esi);
    PUSH32(esp, 0x0010220Eu); RECOMP_ICALL_SAFE(0x00168891u, _icall_esp); /* manual call 0x00168891 */
    }

loc_0010220E: ;
    ecx = MEM32(ebp + 0x40);
    edx = MEM32(ebp + 0x3C);
    eax = MEM32(ebp + 0x38);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    eax = MEM32(ebp + 0x64);
    PUSH32(esp, 0x00102222u); RECOMP_ABI_CALL_POP(0x00101010u, sub_00101010, 12u); /* call 0x00101010 */

loc_00102222: ;
    _fa = (uint32_t)(MEM8(ebp + 0x48)) & 0xFFu; _fb = (uint32_t)(4) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 0x48), 4 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00102249; /* je: equal / zero */

loc_00102228: ;
    eax = MEM32(esp + 0x18);
    ecx = MEM32(eax + 4);
    ecx = ecx >> 7;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00102249; /* je: equal / zero */

loc_00102237: ;
    edx = MEM32(eax + 0x1C);
    edi = MEM32(ebp + 0x64);
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 0x14;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, edx);
    SET_LO8(edx, MEM8(ebp + 0x4A));
    PUSH32(esp, 0x00102249u); RECOMP_ABI_CALL_POP(0x001011B0u, sub_001011B0, 4u); /* call 0x001011B0 */

loc_00102249: ;
    eax = ZX8(MEM8(ebp + 0x49));
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_001022A5; /* je: equal / zero */

loc_00102250: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_0010226F; /* je: equal / zero */

loc_00102253: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_0010242B; /* jne: not equal / not zero */

loc_0010225A: ;
    eax = MEM32(ebp + 0x54);
    ecx = MEM32(ebp + 0x50);
    PUSH32(esp, eax);
    eax = MEM32(ebp + 0x64);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x0010226Au); RECOMP_ABI_CALL_POP(0x00100EA0u, sub_00100EA0, 8u); /* call 0x00100EA0 */

loc_0010226A: ;
    goto loc_0010242B;

loc_0010226F: ;
    ebp = MEM32(ebp + 0x64);
    SET_LO8(edx, MEM8(ebp + 0xC));
    SET_LO8(edx, LO8(edx) & 0xFB);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    SET_LO8(edx, LO8(edx) | 2);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */
    MEM8(ebp + 0xC) = LO8(edx);
    ebp = MEM32(ebp + 0x18);
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0010242B; /* je: equal / zero */

loc_00102289: ;
    ebp = MEM32(ebp);
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0010242B; /* je: equal / zero */

loc_00102294: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 3);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, ebp);
    PUSH32(esp, 0x001022A0u); RECOMP_ICALL_SAFE(0x00166A9Eu, _icall_esp); /* manual call 0x00166A9E */
    }

loc_001022A0: ;
    goto loc_0010242B;

loc_001022A5: ;
    ebp = MEM32(ebp + 0x64);
    eax = MEM32(ebp + 0x18);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0010242B; /* je: equal / zero */

loc_001022B3: ;
    eax = MEM32(eax);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0010242B; /* je: equal / zero */

loc_001022BD: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 2);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    PUSH32(esp, 0x001022C9u); RECOMP_ICALL_SAFE(0x00166A9Eu, _icall_esp); /* manual call 0x00166A9E */
    }

loc_001022C9: ;
    goto loc_0010242B;

loc_001022CE: ;
    eax = MEM32(ebx);
    SET_LO8(ecx, MEM8(eax + 0x2C));
    SET_LO8(ecx, ~LO8(ecx));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00102321; /* je: equal / zero */

loc_001022DA: ;
    edi = ebx + 0x30;
    PUSH32(esp, 0x358637BD);
    eax = edi;
    ecx = esi;
    PUSH32(esp, 0x001022EBu); RECOMP_ABI_CALL_POP(0x000247F0u, sub_000247F0, 4u); /* call 0x000247F0 */

loc_001022EB: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00102321; /* jne: not equal / not zero */

loc_001022EF: ;
    ebx = MEM32(ebx + 0x18);
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, 0 (32-bit) */
    edx = esi;
    eax = MEM32(edx);
    MEM32(edi) = eax;
    ecx = MEM32(edx + 4);
    MEM32(edi + 4) = ecx;
    edx = MEM32(edx + 8);
    MEM32(edi + 8) = edx;
    if (CMP_EQ(_fa, _fb)) goto loc_00102321; /* je: equal / zero */

loc_00102308: ;
    ebx = MEM32(ebx);
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00102321; /* je: equal / zero */

loc_0010230E: ;
    eax = MEM32(esi + 8);
    ecx = MEM32(esi + 4);
    edx = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x00102321u); RECOMP_ICALL_SAFE(0x001689E6u, _icall_esp); /* manual call 0x001689E6 */
    }

loc_00102321: ;
    fp_push(MEMF(ebp + 0x1C)); /* fld float */
    eax = MEM32(ebp + 0x64);
    MEMF(eax + 4) = (float)fp_top(); /* fst */
    MEM32(esp + 0x2C) = 0x358637BD;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x222F38)); /* fmul dword ptr [0x222f38] */
    edx = MEM32(esp + 0x2C);
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x3C)); /* fsub dword ptr [eax + 0x3c] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x24);
    ecx = ecx & 0x7FFFFFFF;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edx (32-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_001023A1; /* jbe: below or equal (unsigned <=) */

loc_00102359: ;
    edx = MEM32(esp + 0x10);
    MEM32(eax + 0x3C) = edx;
    eax = MEM32(eax + 0x18);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001023A1; /* je: equal / zero */

loc_00102367: ;
    esi = MEM32(eax);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001023A1; /* je: equal / zero */

loc_0010236D: ;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMD(0x20E090)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp qword ptr [0x20e090] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00102395; /* jne: not equal / not zero */

loc_0010237E: ;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_push(0.30102999566398119521); /* fldlg2 */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    { fp_st1() = fp_st1() * log2(fp_top()); fp_pop(); } /* fyl2x */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E08C)); /* fmul dword ptr [0x20e08c] */
    PUSH32(esp, 0x00102393u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_00102393: ;
    goto loc_0010239A;

loc_00102395: ;
    eax = 0xFFFFD8F0u;

loc_0010239A: ;
    PUSH32(esp, eax);
    PUSH32(esp, esi);
    PUSH32(esp, 0x001023A1u); RECOMP_ABI_CALL_POP(0x001669DAu, sub_001669DA, 8u); /* call 0x001669DA */

loc_001023A1: ;
    eax = ZX16(MEM16(ebp + 0x44));
    esi = MEM32(ebp + 0x64);
    ecx = MEM32(esi + 8);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(esp + 0x24) = eax;
    fp_push((double)SMEM32(esp + 0x24)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFE0)); /* fmul dword ptr [0x20dfe0] */
    fp_push((double)SMEM32(esi + 8)); /* fild */
    if (CMP_GE(_fas, _fbs)) goto loc_001023C6; /* jge: greater or equal (signed >=) */

loc_001023C0: ;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x20DFB4)); /* fadd dword ptr [0x20dfb4] */

loc_001023C6: ;
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    PUSH32(esp, 0x001023CDu); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_001023CD: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(MEM32(esi + 0x4C)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, MEM32(esi + 0x4C) (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00102403; /* je: equal / zero */

loc_001023D2: ;
    MEM32(esi + 0x4C) = eax;
    esi = MEM32(esi + 0x18);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00102403; /* je: equal / zero */

loc_001023DC: ;
    esi = MEM32(esi);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00102403; /* je: equal / zero */

loc_001023E2: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xBC) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xBC (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_001023F0; /* jge: greater or equal (signed >=) */

loc_001023E9: ;
    eax = 0xBC;
    goto loc_001023FC;

loc_001023F0: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x2EDEF) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x2EDEF (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_001023FC; /* jle: less or equal (signed <=) */

loc_001023F7: ;
    eax = 0x2EDEF;

loc_001023FC: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, esi);
    PUSH32(esp, 0x00102403u); RECOMP_ICALL_SAFE(0x00168891u, _icall_esp); /* manual call 0x00168891 */
    }

loc_00102403: ;
    _fa = (uint32_t)(MEM8(ebp + 0x48)) & 0xFFu; _fb = (uint32_t)(4) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 0x48), 4 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0010242B; /* je: equal / zero */

loc_00102409: ;
    edx = MEM32(esp + 0x18);
    eax = MEM32(edx + 4);
    eax = eax >> 7;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0010242B; /* je: equal / zero */

loc_00102417: ;
    edi = MEM32(ebp + 0x64);
    ecx = edx;
    edx = MEM32(ecx + 0x1C);
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 0x14;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, edx);
    SET_LO8(edx, MEM8(ebp + 0x4A));
    PUSH32(esp, 0x0010242Bu); RECOMP_ABI_CALL_POP(0x001011B0u, sub_001011B0, 4u); /* call 0x001011B0 */

loc_0010242B: ;
    eax = MEM32(esp + 0x88);
    MEM16(eax + 6) = MEM16(eax + 6) + 1;
    _fa = (uint32_t)(MEM16(eax + 6)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    edx = MEM32(esp + 0x20);
    eax = MEM32(esp + 0x30);
    edx++;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, eax (32-bit) */
    eax = MEM32(0x2414DC);
    MEM32(esp + 0x20) = edx;
    if (CMP_L(_fas, _fbs)) goto loc_00101FE0; /* jl: less (signed <) */

loc_00102450: ;
    ecx = MEM32(esp + 0x1C);
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x1FF) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0x1FF (32-bit) */
    MEM32(esp + 0x1C) = ecx;
    if (CMP_L(_fas, _fbs)) goto loc_00101FA0; /* jl: less (signed <) */

loc_00102465: ;
    esi = MEM32(esp + 0x88);
    SET_LO16(ebx, MEM16(esi + 0xC));
    SET_LO16(eax, 0xFF);
    _fb = (uint32_t)(MEM16(esi + 4)) & 0xFFFFu; _fbs = (int32_t)(int16_t)(_fb); /* sub source, before the write */
    SET_LO16(eax, LO16(eax) - MEM16(esi + 4));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fas = (int32_t)(int16_t)(_fa); /* sub result */
    _fb = (uint32_t)(MEM16(esi + 6)) & 0xFFFFu; _fbs = (int32_t)(int16_t)(_fb); /* sub source, before the write */
    SET_LO16(eax, LO16(eax) - MEM16(esi + 6));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fas = (int32_t)(int16_t)(_fa); /* sub result */
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM16(esi + 8) = LO16(eax);

loc_00102482: ;
    RECOMP_BACKEDGE();
    eax = esi;
    PUSH32(esp, 0x00102489u); RECOMP_ABI_CALL_POP(0x00101C20u, sub_00101C20, 0u); /* call 0x00101C20 */

loc_00102489: ;
    _fa = (uint32_t)(MEM16(esi + 0xC)) & 0xFFFFu; _fb = (uint32_t)(LO16(ebx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esi + 0xC), LO16(ebx) (16-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00102495; /* je: equal / zero */

loc_0010248F: ;
    edi++;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(8) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 8 (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_00102482; /* jl: less (signed <) */

loc_00102495: ;
    eax = MEM32(0x24143C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    if (CMP_EQ(_fa, _fb)) goto loc_001024B4; /* je: equal / zero */

loc_001024A2: ;
    eax = MEM32(eax + 0x54);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001024B4; /* je: equal / zero */

loc_001024A9: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0x001024AFu); RECOMP_ICALL_SAFE(0x001697AAu, _icall_esp); /* manual call 0x001697AA */
    }

loc_001024AF: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x001024B4u); RECOMP_ICALL_SAFE_CC(0x00166D14u, _icall_esp); /* manual call 0x00166D14 */
    }

loc_001024B4: ;
    _fb = (uint32_t)(0x74) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x74;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_001024C0
 * Original: 0x001024C0 - 0x00102517 (87 bytes, 33 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001024C0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_001024C0: ;
    SET_LO16(eax, MEM16(edi + 2));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0xFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0xFF (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00102516; /* jae: above or equal (unsigned >=) */

loc_001024CA: ;
    PUSH32(esp, esi);
    goto loc_001024D0;

    /* nop */

loc_001024D0: ;
    RECOMP_BACKEDGE();
    ecx = ZX16(LO16(eax));
    _fa = ((int64_t)(int32_t)(ecx) * (int64_t)(int32_t)(0x68) != (int64_t)(int32_t)((uint32_t)(ecx) * (uint32_t)(0x68))); /* imul: CF = OF = the product did not fit */
    ecx = (uint32_t)((int32_t)ecx * (int32_t)0x68);
    esi = ecx + edi;
    _fa = (uint32_t)(MEM8(esi + 0x58)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(esi + 0x58), 2 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0010250B; /* jne: not equal / not zero */

loc_001024DF: ;
    edx = MEM32(esi + 0x70);
    ecx = MEM32(edx + 0x10);
    edx = MEM32(ecx + 0x50);
    _fb = (uint32_t)(0x50) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x50;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00102504; /* jne: not equal / not zero */

loc_001024EF: ;
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_001024F4: ;
    RECOMP_BACKEDGE();
    _fa = (uint32_t)(MEM32(ecx)) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(ecx), 0xFFFFFFFFu (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00102504; /* jne: not equal / not zero */

loc_001024F9: ;
    edx++;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(9) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 9 (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_001024F4; /* jl: less (signed <) */

loc_00102502: ;
    goto loc_0010250B;

loc_00102504: ;
    ecx = edi;
    PUSH32(esp, 0x0010250Bu); RECOMP_ABI_CALL_POP(0x00043EF0u, sub_00043EF0, 0u); /* call 0x00043EF0 */

loc_0010250B: ;
    SET_LO16(eax, MEM16(esi + 0x6A));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0xFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0xFF (16-bit) */
    if (CMP_B(_fa, _fb)) goto loc_001024D0; /* jb: below (unsigned <) */

loc_00102515: ;
    POP32(esp, esi);

loc_00102516: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00102520
 * Original: 0x00102520 - 0x00102537 (23 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00102520(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00102520: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00102536; /* je: equal / zero */

loc_00102526: ;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0010252Du); RECOMP_ABI_CALL_POP(0x00058980u, sub_00058980, 0u); /* call 0x00058980 */

loc_0010252D: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00102536; /* je: equal / zero */

loc_00102534: ;
    MEM32(esi) = eax;

loc_00102536: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00102540
 * Original: 0x00102540 - 0x0010255D (29 bytes, 11 insns)
 * Category: game_audio
 * CC: cdecl, 4 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00102540(void)
{

loc_00102540: ;
    ecx = MEM32(esp + 0x10);
    edx = MEM32(esp + 0xC);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    eax = MEM32(esp + 0xC);
    PUSH32(esp, ecx);
    ecx = MEM32(esp + 0xC);
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x0010255Au); RECOMP_ICALL_SAFE(0x00168A1Bu, _icall_esp); /* manual call 0x00168A1B */
    }

loc_0010255A: ;
    esp += 20; return; /* ret 16 */

}

/**
 * sub_00102560
 * Original: 0x00102560 - 0x0010256B (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00102560(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_00102560: ;
    fp_push(MEMF(esp + 4)); /* fld float */
    fp_push(0.69314718055994530942); /* fldln2 */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    { fp_st1() = fp_st1() * log2(fp_top()); fp_pop(); } /* fyl2x */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00102570
 * Original: 0x00102570 - 0x0010257B (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00102570(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_00102570: ;
    fp_push(MEMF(esp + 4)); /* fld float */
    fp_push(0.69314718055994530942); /* fldln2 */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    { fp_st1() = fp_st1() * log2(fp_top()); fp_pop(); } /* fyl2x */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00102580
 * Original: 0x00102580 - 0x00102587 (7 bytes, 3 insns)
 * Category: game_audio
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00102580(void)
{

loc_00102580: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0x00102586u); RECOMP_ICALL_SAFE(0x001697AAu, _icall_esp); /* manual call 0x001697AA */
    }

loc_00102586: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00102590
 * Original: 0x00102590 - 0x0010259C (12 bytes, 6 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00102590(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */

loc_00102590: ;
    SET_LO8(eax, MEM8(eax + 0xD));
    _cf = 0; /* logical op clears CF */
    SET_LO8(eax, LO8(eax) & LO8(ecx));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    _cf = (int)((LO8(eax)) != 0);
    SET_LO8(eax, (uint32_t)(-(int32_t)LO8(eax)));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* neg result */
    eax = _cf ? 0xFFFFFFFF : 0; /* sbb self (CF extend) */
    _fb = 0; /* sbb self: OF clear */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sbb result */
    _cf = (int)((eax) != 0);
    eax = (uint32_t)(-(int32_t)eax);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* neg result */
    esp += 4; return; /* ret */

}

/**
 * sub_001025A0
 * Original: 0x001025A0 - 0x001025A8 (8 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001025A0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_001025A0: ;
    eax = ZX8(MEM8(eax + 0xD));
    eax = eax & 1;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    esp += 4; return; /* ret */

}

/**
 * sub_001025B0
 * Original: 0x001025B0 - 0x001025BB (11 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001025B0(void)
{

loc_001025B0: ;
    eax = ZX16(LO16(eax));
    eax = eax * 4 + 0x50;
    esp += 4; return; /* ret */

}

/**
 * sub_001025C0
 * Original: 0x001025C0 - 0x00102658 (152 bytes, 58 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001025C0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_001025C0: ;
    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO16(esi)) & 0xFFFFu; _fb = (uint32_t)(LO16(ebx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(esi), LO16(ebx) (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_001025CE; /* jne: not equal / not zero */

loc_001025C9: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 4; return; /* ret */

loc_001025CE: ;
    eax = ZX16(LO16(esi));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0x44) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0x44))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)0x44);
    PUSH32(esp, eax);
    PUSH32(esp, 0x001025DAu); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_001025DA: ;
    MEM32(esp + 8) = eax;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO16(esi)) & 0xFFFFu; _fb = (uint32_t)(LO16(ebx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(esi), LO16(ebx) (16-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_00102651; /* jbe: below or equal (unsigned <=) */

loc_001025E8: ;
    PUSH32(esp, ebp);
    edx = 0x3F800000;
    PUSH32(esp, edi);
    /* nop */

loc_001025F0: ;
    RECOMP_BACKEDGE();
    edi = MEM32(esp + 0xC);
    ecx = ZX8(LO8(eax));
    _fa = ((int64_t)(int32_t)(ecx) * (int64_t)(int32_t)(0x44) != (int64_t)(int32_t)((uint32_t)(ecx) * (uint32_t)(0x44))); /* imul: CF = OF = the product did not fit */
    ecx = (uint32_t)((int32_t)ecx * (int32_t)0x44);
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + edi;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ecx) = edx;
    MEM32(ecx + 4) = edx;
    MEM32(ecx + 8) = ebx;
    MEM8(ecx + 0xC) = 0xFF;
    MEM8(ecx + 0xD) = LO8(ebx);
    MEM8(ecx + 0xE) = 0x7F;
    MEM8(ecx + 0xF) = 0x7F;
    MEM32(ecx + 0x10) = ebx;
    MEM32(ecx + 0x14) = 0xFFFFFFFFu;
    MEM32(ecx + 0x18) = ebx;
    MEM32(ecx + 0x1C) = ebx;
    MEM32(ecx + 0x20) = ebx;
    edi = edi | 0xFFFFFFFFu;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    ebp = ecx + 0x24;
    MEM32(ebp) = edi;
    MEM32(ebp + 4) = edi;
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM32(ecx + 0x2C) = edx;
    MEM32(ecx + 0x30) = edx;
    MEM32(ecx + 0x34) = edx;
    MEM32(ecx + 0x38) = edx;
    MEM32(ecx + 0x3C) = edx;
    MEM32(ecx + 0x40) = edx;
    SET_LO16(ecx, ZX8(LO8(eax)));
    _fa = (uint32_t)(LO16(ecx)) & 0xFFFFu; _fb = (uint32_t)(LO16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ecx), LO16(esi) (16-bit) */
    if (CMP_B(_fa, _fb)) goto loc_001025F0; /* jb: below (unsigned <) */

loc_0010264F: ;
    POP32(esp, edi);
    POP32(esp, ebp);

loc_00102651: ;
    eax = MEM32(esp + 4);
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_00102660
 * Original: 0x00102660 - 0x001026A0 (64 bytes, 27 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: standard_frame
 */
void sub_00102660(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00102660: ;
    PUSH32(esp, ebp);
    SET_LO16(ebp, MEM16(esp + 8));
    PUSH32(esp, esi);
    esi = eax;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0010269B; /* je: equal / zero */

loc_0010266D: ;
    PUSH32(esp, ebx);
    SET_LO8(ebx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO16(ebp)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ebp), 0 (16-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_00102695; /* jbe: below or equal (unsigned <=) */

loc_00102675: ;
    PUSH32(esp, edi);

loc_00102676: ;
    RECOMP_BACKEDGE();
    eax = ZX8(LO8(ebx));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0x44) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0x44))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)0x44);
    edi = MEM32(eax + esi + 0x10);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00102689; /* je: equal / zero */

loc_00102684: ;
    PUSH32(esp, 0x00102689u); RECOMP_ABI_CALL_POP(0x00077EB0u, sub_00077EB0, 0u); /* call 0x00077EB0 */

loc_00102689: ;
    SET_LO8(ebx, LO8(ebx) + 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    SET_LO16(ecx, ZX8(LO8(ebx)));
    _fa = (uint32_t)(LO16(ecx)) & 0xFFFFu; _fb = (uint32_t)(LO16(ebp)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ecx), LO16(ebp) (16-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00102676; /* jb: below (unsigned <) */

loc_00102694: ;
    POP32(esp, edi);

loc_00102695: ;
    PUSH32(esp, 0x0010269Au); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_0010269A: ;
    POP32(esp, ebx);

loc_0010269B: ;
    POP32(esp, esi);
    POP32(esp, ebp);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_001026A0
 * Original: 0x001026A0 - 0x001026E2 (66 bytes, 25 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001026A0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_001026A0: ;
    PUSH32(esp, esi);
    esi = MEM32(edi + 0x10);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001026E0; /* je: equal / zero */

loc_001026A8: ;
    eax = esi;
    PUSH32(esp, 0x001026AFu); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_001026AF: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001026D6; /* je: equal / zero */

loc_001026B4: ;
    ecx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_001026D6; /* jne: not equal / not zero */

loc_001026C4: ;
    edx = MEM32(0x24120C);
    eax = MEM32(edx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_001026D6; /* je: equal / zero */

loc_001026D3: ;
    MEM32(edi + 0x10) = eax;

loc_001026D6: ;
    PUSH32(esp, ebx);
    ebx = MEM32(edi + 0x10);
    PUSH32(esp, 0x001026DFu); RECOMP_ABI_CALL_POP(0x00077FC0u, sub_00077FC0, 0u); /* call 0x00077FC0 */

loc_001026DF: ;
    POP32(esp, ebx);

loc_001026E0: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_001026F0
 * Original: 0x001026F0 - 0x00102702 (18 bytes, 9 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001026F0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_001026F0: ;
    eax = MEM32(eax + 0x14);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001026FF; /* je: equal / zero */

loc_001026F8: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_001026FF; /* jne: not equal / not zero */

loc_001026FC: ;
    SET_LO8(eax, 1);
    esp += 4; return; /* ret */

loc_001026FF: ;
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    esp += 4; return; /* ret */

}

/**
 * sub_00102710
 * Original: 0x00102710 - 0x0010271D (13 bytes, 7 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00102710(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00102710: ;
    PUSH32(esp, esi);
    esi = MEM32(ecx + 0x14);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, esi (32-bit) */
    SET_LO8(eax, (CMP_EQ(_fa, _fb)) ? 1 : 0); /* sete */
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_00102720
 * Original: 0x00102720 - 0x00102786 (102 bytes, 44 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00102720(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00102720: ;
    PUSH32(esp, ebx);
    PUSH32(esp, edi);
    SET_LO16(edi, LO16(eax));
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO16(edi)) & 0xFFFFu; _fb = (uint32_t)(LO16(ebx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edi), LO16(ebx) (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00102731; /* jne: not equal / not zero */

loc_0010272C: ;
    POP32(esp, edi);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    POP32(esp, ebx);
    esp += 4; return; /* ret */

loc_00102731: ;
    PUSH32(esp, esi);
    esi = ZX16(LO16(edi));
    eax = esi + esi * 4;
    eax = eax << 3;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, eax);
    PUSH32(esp, 0x00102741u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_00102741: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(LO16(edi)) & 0xFFFFu; _fb = (uint32_t)(LO16(ebx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edi), LO16(ebx) (16-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_00102782; /* jbe: below or equal (unsigned <=) */

loc_00102749: ;
    ecx = eax + 0x18;
    edx = 0x3F800000;
    PUSH32(esp, ebp);

loc_00102752: ;
    RECOMP_BACKEDGE();
    MEM8(ecx + -23) = LO8(ebx);
    MEM8(ecx + -22) = LO8(ebx);
    MEM8(ecx + -21) = LO8(ebx);
    MEM32(ecx + -20) = ebx;
    ebp = ecx + -16;
    edi = edi | 0xFFFFFFFFu;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM32(ebp) = edi;
    MEM32(ebp + 4) = edi;
    MEM32(ecx + -8) = edx;
    MEM32(ecx + -4) = edx;
    MEM32(ecx) = edx;
    MEM32(ecx + 4) = edx;
    MEM32(ecx + 8) = edx;
    MEM32(ecx + 0xC) = edx;
    _fb = (uint32_t)(0x28) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x28;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esi--;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_00102752; /* jne: not equal / not zero */

loc_00102781: ;
    POP32(esp, ebp);

loc_00102782: ;
    POP32(esp, esi);
    POP32(esp, edi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_00102790
 * Original: 0x00102790 - 0x0010279E (14 bytes, 7 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00102790(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00102790: ;
    PUSH32(esp, esi);
    esi = eax;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0010279C; /* je: equal / zero */

loc_00102797: ;
    PUSH32(esp, 0x0010279Cu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_0010279C: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_001027A0
 * Original: 0x001027A0 - 0x00102842 (162 bytes, 59 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: standard_frame
 */
void sub_001027A0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_001027A0: ;
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 8);
    PUSH32(esp, esi);
    esi = MEM32(ebp + 4);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    PUSH32(esp, edi);
    if (CMP_EQ(_fa, _fb)) goto loc_001027D3; /* je: equal / zero */

loc_001027AE: ;
    eax = esi;
    PUSH32(esp, 0x001027B5u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_001027B5: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001027D3; /* je: equal / zero */

loc_001027BA: ;
    ecx = MEM32(0x24120C);
    edx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);
    _fb = (uint32_t)(MEM32(edx + eax * 4)) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ecx = ecx - MEM32(edx + eax * 4);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + esi;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_001027D3; /* je: equal / zero */

loc_001027D0: ;
    MEM32(ebp + 4) = ecx;

loc_001027D3: ;
    SET_LO8(ecx, MEM8(ebp + 1));
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    MEM8(esp + 0x10) = LO8(eax);
    if (CMP_BE(_fa, _fb)) goto loc_0010283C; /* jbe: below or equal (unsigned <=) */

loc_001027E0: ;
    PUSH32(esp, ebx);

loc_001027E1: ;
    RECOMP_BACKEDGE();
    edx = MEM32(ebp + 4);
    ecx = ZX8(LO8(eax));
    _fa = ((int64_t)(int32_t)(ecx) * (int64_t)(int32_t)(0x44) != (int64_t)(int32_t)((uint32_t)(ecx) * (uint32_t)(0x44))); /* imul: CF = OF = the product did not fit */
    ecx = (uint32_t)((int32_t)ecx * (int32_t)0x44);
    esi = MEM32(ecx + edx + 0x10);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    edi = ecx + edx + 0x10;
    if (CMP_EQ(_fa, _fb)) goto loc_0010282E; /* je: equal / zero */

loc_001027F6: ;
    eax = esi;
    PUSH32(esp, 0x001027FDu); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_001027FD: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00102823; /* je: equal / zero */

loc_00102802: ;
    ecx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00102823; /* jne: not equal / not zero */

loc_00102812: ;
    edx = MEM32(0x24120C);
    eax = MEM32(edx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_00102823; /* je: equal / zero */

loc_00102821: ;
    MEM32(edi) = eax;

loc_00102823: ;
    ebx = MEM32(edi);
    PUSH32(esp, 0x0010282Au); RECOMP_ABI_CALL_POP(0x00077FC0u, sub_00077FC0, 0u); /* call 0x00077FC0 */

loc_0010282A: ;
    SET_LO8(eax, MEM8(esp + 0x14));

loc_0010282E: ;
    SET_LO8(ecx, MEM8(ebp + 1));
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    MEM8(esp + 0x14) = LO8(eax);
    if (CMP_B(_fa, _fb)) goto loc_001027E1; /* jb: below (unsigned <) */

loc_0010283B: ;
    POP32(esp, ebx);

loc_0010283C: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00102850
 * Original: 0x00102850 - 0x00102889 (57 bytes, 27 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00102850(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00102850: ;
    edx = MEM32(esi + 4);
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0010285B; /* jne: not equal / not zero */

loc_00102857: ;
    eax = eax | 0xFFFFFFFFu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    esp += 4; return; /* ret */

loc_0010285B: ;
    PUSH32(esp, ebx);
    SET_LO8(ebx, MEM8(esi + 1));
    SET_LO8(ecx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_0010287F; /* jbe: below or equal (unsigned <=) */

loc_00102865: ;
    RECOMP_BACKEDGE();
    eax = ZX8(LO8(ecx));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0x44) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0x44))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)0x44);
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + edx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = MEM32(eax + 0x14);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00102879; /* je: equal / zero */

loc_00102875: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00102884; /* je: equal / zero */

loc_00102879: ;
    SET_LO8(ecx, LO8(ecx) + 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), LO8(ebx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00102865; /* jb: below (unsigned <) */

loc_0010287F: ;
    eax = eax | 0xFFFFFFFFu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    POP32(esp, ebx);
    esp += 4; return; /* ret */

loc_00102884: ;
    eax = ZX8(LO8(ecx));
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_00102890
 * Original: 0x00102890 - 0x001028C1 (49 bytes, 23 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00102890(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00102890: ;
    ecx = MEM32(edx + 4);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0010289B; /* jne: not equal / not zero */

loc_00102897: ;
    eax = eax | 0xFFFFFFFFu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    esp += 4; return; /* ret */

loc_0010289B: ;
    SET_LO8(edx, MEM8(edx + 1));
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), 0 (8-bit) */
    PUSH32(esp, edi);
    if (CMP_BE(_fa, _fb)) goto loc_001028B7; /* jbe: below or equal (unsigned <=) */

loc_001028A5: ;
    RECOMP_BACKEDGE();
    edi = ZX8(LO8(eax));
    _fa = ((int64_t)(int32_t)(edi) * (int64_t)(int32_t)(0x44) != (int64_t)(int32_t)((uint32_t)(edi) * (uint32_t)(0x44))); /* imul: CF = OF = the product did not fit */
    edi = (uint32_t)((int32_t)edi * (int32_t)0x44);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(MEM32(edi + ecx + 0x14)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, MEM32(edi + ecx + 0x14) (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001028BC; /* je: equal / zero */

loc_001028B1: ;
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(edx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_001028A5; /* jb: below (unsigned <) */

loc_001028B7: ;
    POP32(esp, edi);
    eax = eax | 0xFFFFFFFFu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    esp += 4; return; /* ret */

loc_001028BC: ;
    POP32(esp, edi);
    eax = ZX8(LO8(eax));
    esp += 4; return; /* ret */

}

/**
 * sub_001028D0
 * Original: 0x001028D0 - 0x001028EE (30 bytes, 11 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001028D0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_001028D0: ;
    PUSH32(esp, esi);
    esi = eax;
    PUSH32(esp, 0x001028D8u); RECOMP_ABI_CALL_POP(0x00102850u, sub_00102850, 0u); /* call 0x00102850 */

loc_001028D8: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_001028EA; /* jl: less (signed <) */

loc_001028DC: ;
    ecx = MEM32(esi + 4);
    eax = (uint32_t)((int32_t)eax * (int32_t)0x44);
    SET_LO8(edx, MEM8(esp + 8));
    MEM8(eax + ecx + 0xE) = LO8(edx);

loc_001028EA: ;
    POP32(esp, esi);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_001028F0
 * Original: 0x001028F0 - 0x00102909 (25 bytes, 8 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001028F0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_001028F0: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(MEM8(ecx + 1)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), MEM8(ecx + 1) (8-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00102906; /* jae: above or equal (unsigned >=) */

loc_001028F5: ;
    ecx = MEM32(ecx + 4);
    SET_LO8(edx, MEM8(esp + 4));
    eax = ZX8(LO8(eax));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0x44) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0x44))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)0x44);
    MEM8(eax + ecx + 0xE) = LO8(edx);

loc_00102906: ;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00102910
 * Original: 0x00102910 - 0x0010292C (28 bytes, 13 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00102910(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00102910: ;
    PUSH32(esp, esi);
    esi = eax;
    PUSH32(esp, 0x00102918u); RECOMP_ABI_CALL_POP(0x00102850u, sub_00102850, 0u); /* call 0x00102850 */

loc_00102918: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_00102928; /* jl: less (signed <) */

loc_0010291C: ;
    ecx = MEM32(esi + 4);
    eax = (uint32_t)((int32_t)eax * (int32_t)0x44);
    SET_LO8(eax, MEM8(eax + ecx + 0xE));
    POP32(esp, esi);
    esp += 4; return; /* ret */

loc_00102928: ;
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_00102930
 * Original: 0x00102930 - 0x00102946 (22 bytes, 9 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00102930(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00102930: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(MEM8(ecx + 1)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), MEM8(ecx + 1) (8-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00102943; /* jae: above or equal (unsigned >=) */

loc_00102935: ;
    ecx = MEM32(ecx + 4);
    eax = ZX8(LO8(eax));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0x44) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0x44))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)0x44);
    SET_LO8(eax, MEM8(eax + ecx + 0xE));
    esp += 4; return; /* ret */

loc_00102943: ;
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    esp += 4; return; /* ret */

}

/**
 * sub_00102950
 * Original: 0x00102950 - 0x00102951 (1 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00102950(void)
{

loc_00102950: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00102960
 * Original: 0x00102960 - 0x001029C0 (96 bytes, 40 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00102960(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00102960: ;
    SET_LO8(ecx, MEM8(edi + 1));
    PUSH32(esp, ebx);
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    SET_LO8(ebx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    PUSH32(esp, esi);
    if (CMP_BE(_fa, _fb)) goto loc_001029A4; /* jbe: below or equal (unsigned <=) */

loc_0010296D: ;
    ecx = MEM32(edi + 4);

loc_00102970: ;
    RECOMP_BACKEDGE();
    esi = ZX8(LO8(ebx));
    _fa = ((int64_t)(int32_t)(esi) * (int64_t)(int32_t)(0x44) != (int64_t)(int32_t)((uint32_t)(esi) * (uint32_t)(0x44))); /* imul: CF = OF = the product did not fit */
    esi = (uint32_t)((int32_t)esi * (int32_t)0x44);
    _fa = (uint32_t)(MEM8(ecx + esi + 0xD)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ecx + esi + 0xD), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0010299B; /* je: equal / zero */

loc_0010297D: ;
    PUSH32(esp, 0x00102982u); RECOMP_ABI_CALL_POP(0x0013577Bu, sub_0013577B, 0u); /* call 0x0013577B */

loc_00102982: ;
    eax = eax & 0x800000FFu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    if ((_fas >= 0)) goto loc_00102990; /* jns: not sign (positive) */

loc_00102989: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    eax = eax | 0xFFFFFF00u;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */

loc_00102990: ;
    ecx = MEM32(edi + 4);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(MEM8(ecx + esi + 0xE)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), MEM8(ecx + esi + 0xE) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_001029B2; /* jb: below (unsigned <) */

loc_00102999: ;
    SET_LO8(eax, LO8(ebx));

loc_0010299B: ;
    SET_LO8(edx, MEM8(edi + 1));
    SET_LO8(ebx, LO8(ebx) + 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), LO8(edx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00102970; /* jb: below (unsigned <) */

loc_001029A4: ;
    ecx = MEM32(edi + 4);
    eax = ZX8(LO8(eax));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0x44) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0x44))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)0x44);
    POP32(esp, esi);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, ebx);
    esp += 4; return; /* ret */

loc_001029B2: ;
    ecx = MEM32(edi + 4);
    eax = ZX8(LO8(ebx));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0x44) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0x44))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)0x44);
    POP32(esp, esi);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_001029D0
 * Original: 0x001029D0 - 0x001029D1 (1 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001029D0(void)
{

loc_001029D0: ;
    esp += 4; return; /* ret */

}

/**
 * sub_001029E0
 * Original: 0x001029E0 - 0x00102A8D (173 bytes, 58 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001029E0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_001029E0: ;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    SET_LO16(ebp, MEM16(esp + 0xC));
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = ZX16(LO16(ebp));
    esi = eax;
    eax = edi * 4 + 0x50;
    PUSH32(esp, eax);
    PUSH32(esp, 0x001029FBu); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_001029FB: ;
    ebx = eax;
    eax = MEM32(esp + 0x1C);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, 0x00102A09u); RECOMP_ABI_CALL_POP(0x00102720u, sub_00102720, 0u); /* call 0x00102720 */

loc_00102A09: ;
    MEM32(ebx + 0x4C) = eax;
    PUSH32(esp, 0x00102A11u); RECOMP_ABI_CALL_POP(0x001025C0u, sub_001025C0, 0u); /* call 0x001025C0 */

loc_00102A11: ;
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO16(ebp)) & 0xFFFFu; _fb = (uint32_t)(LO16(edx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ebp), LO16(edx) (16-bit) */
    MEM32(ebx + 0x48) = eax;
    if (CMP_BE(_fa, _fb)) goto loc_00102A24; /* jbe: below or equal (unsigned <=) */

loc_00102A1B: ;
    ecx = edi;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edi = ebx + 0x50;
    { uint32_t _i; int32_t _st = RECOMP_DF_STEP(4); for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*_st) = eax; edi += ecx * _st; }
    ecx = 0; /* rep stosd */

loc_00102A24: ;
    SET_LO16(ecx, MEM16(esp + 0x18));
    MEM16(ebx) = LO16(edx);
    MEM8(ebx + 4) = LO8(edx);
    MEM16(ebx + 0xC) = LO16(edx);
    MEM16(ebx + 0xE) = LO16(edx);
    MEM16(ebx + 6) = LO16(ebp);
    MEM16(ebx + 0xA) = LO16(esi);
    eax = ebx + 0x10;
    MEM16(ebx + 2) = 1;
    MEM16(ebx + 8) = LO16(ecx);
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(eax) = edx;
    MEM32(eax + 4) = edx;
    eax = 0x3F800000;
    MEM32(ebx + 0x3C) = eax;
    MEM32(ebx + 0x38) = eax;
    MEM32(ebx + 0x24) = eax;
    MEM32(ebx + 0x20) = eax;
    eax = 0x41200000;
    POP32(esp, edi);
    MEM32(ebx + 0x44) = eax;
    MEM32(ebx + 0x2C) = eax;
    MEM32(ebx + 0x40) = eax;
    MEM32(ebx + 0x28) = eax;
    eax = 0x3F000000;
    POP32(esp, esi);
    MEM32(ebx + 0x34) = eax;
    MEM32(ebx + 0x1C) = eax;
    MEM32(ebx + 0x30) = eax;
    MEM32(ebx + 0x18) = eax;
    POP32(esp, ebp);
    eax = ebx;
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_00102A90
 * Original: 0x00102A90 - 0x00102AD7 (71 bytes, 26 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00102A90(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00102A90: ;
    MEM16(edi) = MEM16(edi) - 1;
    _fa = (uint32_t)(MEM16(edi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    SET_LO16(eax, MEM16(edi));
    if ((_fa != 0)) goto loc_00102ACB; /* jne: not equal / not zero */

loc_00102A98: ;
    PUSH32(esp, esi);
    esi = MEM32(edi + 0x4C);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00102AA5; /* je: equal / zero */

loc_00102AA0: ;
    PUSH32(esp, 0x00102AA5u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00102AA5: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(eax, MEM16(edi + 0xA));
    PUSH32(esp, eax);
    eax = MEM32(edi + 0x48);
    PUSH32(esp, 0x00102AB4u); RECOMP_ABI_CALL_POP(0x00102660u, sub_00102660, 4u); /* call 0x00102660 */

loc_00102AB4: ;
    ecx = MEM32(0x22D4C0);
    PUSH32(esp, ecx);
    eax = edi;
    PUSH32(esp, 0x00102AC2u); RECOMP_ABI_CALL_POP(0x0001AAB0u, sub_0001AAB0, 4u); /* call 0x0001AAB0 */

loc_00102AC2: ;
    esi = edi;
    PUSH32(esp, 0x00102AC9u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00102AC9: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

loc_00102ACB: ;
    PUSH32(esp, 0);
    PUSH32(esp, edi);
    PUSH32(esp, 0x00102AD3u); RECOMP_ABI_CALL_POP(0x0011B980u, sub_0011B980, 0u); /* call 0x0011B980 */

loc_00102AD3: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_00102AE0
 * Original: 0x00102AE0 - 0x00102BD1 (241 bytes, 85 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00102AE0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00102AE0: ;
    eax = MEM32(edi + -4);
    eax = eax >> 30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00102BD0; /* jne: not equal / not zero */

loc_00102AEE: ;
    ecx = MEM32(edi + -4);
    ecx = ecx | 0x40000000;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    PUSH32(esp, esi);
    MEM32(edi + -4) = ecx;
    esi = MEM32(edi + 0x48);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00102B30; /* je: equal / zero */

loc_00102B02: ;
    eax = esi;
    PUSH32(esp, 0x00102B09u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_00102B09: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00102B30; /* je: equal / zero */

loc_00102B0E: ;
    ecx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00102B30; /* jne: not equal / not zero */

loc_00102B1E: ;
    edx = MEM32(0x24120C);
    eax = MEM32(edx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_00102B30; /* je: equal / zero */

loc_00102B2D: ;
    MEM32(edi + 0x48) = eax;

loc_00102B30: ;
    esi = MEM32(edi + 0x4C);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00102B65; /* je: equal / zero */

loc_00102B37: ;
    eax = esi;
    PUSH32(esp, 0x00102B3Eu); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_00102B3E: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00102B65; /* je: equal / zero */

loc_00102B43: ;
    ecx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00102B65; /* jne: not equal / not zero */

loc_00102B53: ;
    edx = MEM32(0x24120C);
    eax = MEM32(edx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_00102B65; /* je: equal / zero */

loc_00102B62: ;
    MEM32(edi + 0x4C) = eax;

loc_00102B65: ;
    esi = 0; /* xor self */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(MEM16(edi + 8)) & 0xFFFFu; _fb = (uint32_t)(LO16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(edi + 8), LO16(esi) (16-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_00102B89; /* jbe: below or equal (unsigned <=) */

loc_00102B6D: ;
    /* nop */

loc_00102B70: ;
    RECOMP_BACKEDGE();
    ecx = MEM32(edi + 0x4C);
    eax = ZX16(LO16(esi));
    eax = eax + eax * 4;
    edx = ecx + eax * 8;
    PUSH32(esp, edx);
    PUSH32(esp, 0x00102B82u); RECOMP_ABI_CALL_POP(0x001027A0u, sub_001027A0, 4u); /* call 0x001027A0 */

loc_00102B82: ;
    esi++;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO16(esi)) & 0xFFFFu; _fb = (uint32_t)(MEM16(edi + 8)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(esi), MEM16(edi + 8) (16-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00102B70; /* jb: below (unsigned <) */

loc_00102B89: ;
    PUSH32(esp, ebp);
    ebp = 0; /* xor self */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(MEM16(edi + 6)) & 0xFFFFu; _fb = (uint32_t)(LO16(ebp)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(edi + 6), LO16(ebp) (16-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_00102BCE; /* jbe: below or equal (unsigned <=) */

loc_00102B92: ;
    PUSH32(esp, ebx);

loc_00102B93: ;
    RECOMP_BACKEDGE();
    eax = ZX16(LO16(ebp));
    esi = MEM32(edi + eax * 4 + 0x50);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    ebx = edi + eax * 4 + 0x50;
    if (CMP_EQ(_fa, _fb)) goto loc_00102BC6; /* je: equal / zero */

loc_00102BA2: ;
    eax = esi;
    PUSH32(esp, 0x00102BA9u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_00102BA9: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00102BC6; /* je: equal / zero */

loc_00102BAE: ;
    ecx = MEM32(0x24120C);
    ecx = MEM32(ecx + eax * 4);
    edx = MEM32(0x241208);
    _fb = (uint32_t)(MEM32(edx + eax * 4)) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ecx = ecx - MEM32(edx + eax * 4);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + esi;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_00102BC6; /* je: equal / zero */

loc_00102BC4: ;
    MEM32(ebx) = ecx;

loc_00102BC6: ;
    ebp++;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO16(ebp)) & 0xFFFFu; _fb = (uint32_t)(MEM16(edi + 6)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ebp), MEM16(edi + 6) (16-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00102B93; /* jb: below (unsigned <) */

loc_00102BCD: ;
    POP32(esp, ebx);

loc_00102BCE: ;
    POP32(esp, ebp);
    POP32(esp, esi);

loc_00102BD0: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00102BE0
 * Original: 0x00102BE0 - 0x00102C0A (42 bytes, 14 insns)
 * CC: cdecl, 1 params, returns float_sse
 * Frame: fpo_leaf
 */
void sub_00102BE0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_00102BE0: ;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(MEM16(ecx + 6)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), MEM16(ecx + 6) (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00102C07; /* jae: above or equal (unsigned >=) */

loc_00102BE6: ;
    eax = ZX16(LO16(eax));
    eax = MEM32(ecx + eax * 4 + 0x50);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00102C07; /* je: equal / zero */

loc_00102BF1: ;
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(MEM8(eax + 1)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), MEM8(eax + 1) (8-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00102C07; /* jae: above or equal (unsigned >=) */

loc_00102BF6: ;
    fp_push(MEMF(esp + 4)); /* fld float */
    ecx = ZX8(LO8(edx));
    edx = MEM32(eax + 4);
    _fa = ((int64_t)(int32_t)(ecx) * (int64_t)(int32_t)(0x44) != (int64_t)(int32_t)((uint32_t)(ecx) * (uint32_t)(0x44))); /* imul: CF = OF = the product did not fit */
    ecx = (uint32_t)((int32_t)ecx * (int32_t)0x44);
    MEMF(ecx + edx + 0x18) = (float)fp_top(); fp_pop(); /* fstp */

loc_00102C07: ;
    esp += 8; return; /* ret 4 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00102C10
 * Original: 0x00102C10 - 0x00102C3A (42 bytes, 14 insns)
 * CC: cdecl, 1 params, returns float_sse
 * Frame: fpo_leaf
 */
void sub_00102C10(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_00102C10: ;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(MEM16(ecx + 6)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), MEM16(ecx + 6) (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00102C37; /* jae: above or equal (unsigned >=) */

loc_00102C16: ;
    eax = ZX16(LO16(eax));
    eax = MEM32(ecx + eax * 4 + 0x50);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00102C37; /* je: equal / zero */

loc_00102C21: ;
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(MEM8(eax + 1)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), MEM8(eax + 1) (8-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00102C37; /* jae: above or equal (unsigned >=) */

loc_00102C26: ;
    fp_push(MEMF(esp + 4)); /* fld float */
    ecx = ZX8(LO8(edx));
    edx = MEM32(eax + 4);
    _fa = ((int64_t)(int32_t)(ecx) * (int64_t)(int32_t)(0x44) != (int64_t)(int32_t)((uint32_t)(ecx) * (uint32_t)(0x44))); /* imul: CF = OF = the product did not fit */
    ecx = (uint32_t)((int32_t)ecx * (int32_t)0x44);
    MEMF(ecx + edx + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */

loc_00102C37: ;
    esp += 8; return; /* ret 4 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00102C40
 * Original: 0x00102C40 - 0x00102C6A (42 bytes, 14 insns)
 * CC: cdecl, 1 params, returns float_sse
 * Frame: fpo_leaf
 */
void sub_00102C40(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_00102C40: ;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(MEM16(ecx + 6)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), MEM16(ecx + 6) (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00102C67; /* jae: above or equal (unsigned >=) */

loc_00102C46: ;
    eax = ZX16(LO16(eax));
    eax = MEM32(ecx + eax * 4 + 0x50);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00102C67; /* je: equal / zero */

loc_00102C51: ;
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(MEM8(eax + 1)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), MEM8(eax + 1) (8-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00102C67; /* jae: above or equal (unsigned >=) */

loc_00102C56: ;
    fp_push(MEMF(esp + 4)); /* fld float */
    ecx = ZX8(LO8(edx));
    edx = MEM32(eax + 4);
    _fa = ((int64_t)(int32_t)(ecx) * (int64_t)(int32_t)(0x44) != (int64_t)(int32_t)((uint32_t)(ecx) * (uint32_t)(0x44))); /* imul: CF = OF = the product did not fit */
    ecx = (uint32_t)((int32_t)ecx * (int32_t)0x44);
    MEMF(ecx + edx + 0x20) = (float)fp_top(); fp_pop(); /* fstp */

loc_00102C67: ;
    esp += 8; return; /* ret 4 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00102C70
 * Original: 0x00102C70 - 0x00102C87 (23 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00102C70(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00102C70: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00102C86; /* je: equal / zero */

loc_00102C76: ;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00102C7Du); RECOMP_ABI_CALL_POP(0x00058980u, sub_00058980, 0u); /* call 0x00058980 */

loc_00102C7D: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00102C86; /* je: equal / zero */

loc_00102C84: ;
    MEM32(esi) = eax;

loc_00102C86: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00102C90
 * Original: 0x00102C90 - 0x00102CA3 (19 bytes, 10 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00102C90(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00102C90: ;
    PUSH32(esp, esi);
    esi = eax;
    PUSH32(esp, 0x00102C98u); RECOMP_ABI_CALL_POP(0x0013577Bu, sub_0013577B, 0u); /* call 0x0013577B */

loc_00102C98: ;
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFF : 0; /* cdq */
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esi = esi - edi;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    { int64_t _dividend = (int64_t)(((uint64_t)edx << 32) | eax); int32_t _dv = (int32_t)esi;
      RECOMP_IDIV_CHECK(_dividend, _dv);
      eax = (uint32_t)((int32_t)(_dividend / _dv));
      edx = (uint32_t)((int32_t)(_dividend % _dv)); }
    POP32(esp, esi);
    eax = edx;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + edi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_00102CB0
 * Original: 0x00102CB0 - 0x00102CBB (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00102CB0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00102CB0: ;
    edx = MEM32(ecx + 0x64);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0 (32-bit) */
    SET_LO8(eax, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    esp += 4; return; /* ret */

}

/**
 * sub_00102CC0
 * Original: 0x00102CC0 - 0x00102CD6 (22 bytes, 10 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00102CC0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00102CC0: ;
    eax = ZX16(LO16(eax));
    eax = (uint32_t)((int32_t)eax * (int32_t)0x68);
    PUSH32(esp, esi);
    esi = MEM32(eax + edx + 0x74);
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    SET_LO8(ecx, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    SET_LO8(eax, LO8(ecx));
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_00102CE0
 * Original: 0x00102CE0 - 0x00102D10 (48 bytes, 21 insns)
 * Category: game_audio
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00102CE0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00102CE0: ;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = eax;
    eax = MEM32(esi);
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00102D08; /* je: equal / zero */

loc_00102CEC: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0x00102CF2u); RECOMP_ICALL_SAFE(0x00166AE6u, _icall_esp); /* manual call 0x00166AE6 */
    }

loc_00102CF2: ;
    eax = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0x00102CFAu); RECOMP_ICALL_SAFE(0x00164617u, _icall_esp); /* manual call 0x00164617 */
    }

loc_00102CFA: ;
    MEM32(esi) = ebx;
    MEM32(esi + 4) = ebx;
    MEM32(esi + 8) = ebx;
    MEM32(esi + 0xC) = ebx;
    MEM8(esi + 0x10) = LO8(ebx);

loc_00102D08: ;
    PUSH32(esp, 0x00102D0Du); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00102D0D: ;
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_00102D40
 * Original: 0x00102D40 - 0x00102D7C (60 bytes, 25 insns)
 * Category: game_audio
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00102D40(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00102D40: ;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = MEM32(edi + 0x18);
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00102D72; /* je: equal / zero */

loc_00102D4B: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00102D6D; /* je: equal / zero */

loc_00102D51: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0x00102D57u); RECOMP_ICALL_SAFE(0x00166AE6u, _icall_esp); /* manual call 0x00166AE6 */
    }

loc_00102D57: ;
    eax = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0x00102D5Fu); RECOMP_ICALL_SAFE(0x00164617u, _icall_esp); /* manual call 0x00164617 */
    }

loc_00102D5F: ;
    MEM32(esi) = ebx;
    MEM32(esi + 4) = ebx;
    MEM32(esi + 8) = ebx;
    MEM32(esi + 0xC) = ebx;
    MEM8(esi + 0x10) = LO8(ebx);

loc_00102D6D: ;
    PUSH32(esp, 0x00102D72u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00102D72: ;
    esi = edi;
    PUSH32(esp, 0x00102D79u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00102D79: ;
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_00102D80
 * Original: 0x00102D80 - 0x00102DE1 (97 bytes, 38 insns)
 * Category: game_audio
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00102D80(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00102D80: ;
    PUSH32(esp, ebx);
    PUSH32(esp, edi);
    edi = MEM32(esi + 0x18);
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00102DAD; /* je: equal / zero */

loc_00102D8B: ;
    eax = MEM32(edi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00102DAD; /* je: equal / zero */

loc_00102D91: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0x00102D97u); RECOMP_ICALL_SAFE(0x00166AE6u, _icall_esp); /* manual call 0x00166AE6 */
    }

loc_00102D97: ;
    eax = MEM32(edi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0x00102D9Fu); RECOMP_ICALL_SAFE(0x00164617u, _icall_esp); /* manual call 0x00164617 */
    }

loc_00102D9F: ;
    MEM32(edi) = ebx;
    MEM32(edi + 4) = ebx;
    MEM32(edi + 8) = ebx;
    MEM32(edi + 0xC) = ebx;
    MEM8(edi + 0x10) = LO8(ebx);

loc_00102DAD: ;
    eax = 0xBF800000u;
    MEM32(esi + 0x1C) = eax;
    MEM32(esi + 0x20) = eax;
    MEM32(esi + 0x24) = eax;
    MEM32(esi + 0x28) = eax;
    MEM32(esi + 0x2C) = eax;
    MEM32(esi + 0x38) = ebx;
    MEM32(esi + 0x34) = ebx;
    MEM32(esi + 0x30) = ebx;
    MEM32(esi + 0x3C) = eax;
    MEM32(esi + 0x48) = ebx;
    MEM32(esi + 0x44) = ebx;
    MEM32(esi + 0x40) = ebx;
    MEM32(esi + 0x4C) = ebx;
    MEM8(esi + 0x68) = LO8(ebx);
    POP32(esp, edi);
    MEM32(esi) = ebx;
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_00102DF0
 * Original: 0x00102DF0 - 0x00102E10 (32 bytes, 12 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00102DF0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_00102DF0: ;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0xFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0xFF (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00102E05; /* jae: above or equal (unsigned >=) */

loc_00102DF6: ;
    eax = ZX16(LO16(eax));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0x68) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0x68))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)0x68);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    SET_LO8(ecx, MEM8(eax + 0x58));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if ((((uint8_t)((uint8_t)(_fas) - (uint8_t)(_fbs)) >> 7) != 0)) goto loc_00102E0C; /* js: sign (negative) */

loc_00102E05: ;
    fp_push(MEMF(0x20DF5C)); /* fld float */
    esp += 4; return; /* ret */

loc_00102E0C: ;
    fp_push(MEMF(eax + 0x2C)); /* fld float */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00102E30
 * Original: 0x00102E30 - 0x0010306D (573 bytes, 202 insns)
 * Category: game_audio
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00102E30(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00102E30: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebx);
    SET_LO8(ebx, MEM8(esp + 0x20));
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x20);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), 0 (8-bit) */
    MEM32(esp + 0x18) = edi;
    MEM32(esp + 0x1C) = edi;
    if (CMP_BE(_fa, _fb)) goto loc_00102E71; /* jbe: below or equal (unsigned <=) */

loc_00102E4D: ;
    esi = ZX8(LO8(ebx));
    eax = esi * 4;
    PUSH32(esp, eax);
    PUSH32(esp, 0x00102E5Du); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_00102E5D: ;
    ecx = esi + esi;
    PUSH32(esp, ecx);
    MEM32(esp + 0x20) = eax;
    PUSH32(esp, 0x00102E6Au); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_00102E6A: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(esp + 0x1C) = eax;

loc_00102E71: ;
    SET_LO8(eax, MEM8(ebp + 8));
    edx = ZX8(LO8(ebx));
    ecx = ZX8(LO8(eax));
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edx (32-bit) */
    MEM32(esp + 0x14) = edx;
    if (CMP_L(_fas, _fbs)) goto loc_00102E84; /* jl: less (signed <) */

loc_00102E82: ;
    SET_LO8(ecx, LO8(edx));

loc_00102E84: ;
    _fb = (uint32_t)(LO8(ecx)) & 0xFFu; _fbs = (int32_t)(int8_t)(_fb); /* sub source, before the write */
    SET_LO8(eax, LO8(eax) - LO8(ecx));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* sub result */
    SET_LO8(edx, LO8(ebx));
    ebx = ZX8(LO8(ecx));
    MEM8(esp + 0x28) = LO8(eax);
    _fb = (uint32_t)(LO8(ecx)) & 0xFFu; _fbs = (int32_t)(int8_t)(_fb); /* sub source, before the write */
    SET_LO8(edx, LO8(edx) - LO8(ecx));
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* sub result */
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, edi (32-bit) */
    MEM8(esp + 0x13) = LO8(edx);
    if (CMP_LE(_fas, _fbs)) goto loc_00102EB2; /* jle: less or equal (signed <=) */

loc_00102E9B: ;
    goto loc_00102EA0;

    /* nop */

loc_00102EA0: ;
    RECOMP_BACKEDGE();
    ecx = MEM32(ebp + 4);
    ecx = MEM32(ecx + eax * 4);
    esi = MEM32(esp + 0x18);
    MEM32(esi + eax * 4) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebx (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_00102EA0; /* jl: less (signed <) */

loc_00102EB2: ;
    eax = ZX8(MEM8(esp + 0x28));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edi (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_00102F2F; /* jle: less or equal (signed <=) */

loc_00102EBB: ;
    ecx = ebx * 4;
    MEM32(esp + 0x28) = ecx;
    MEM32(esp + 0x20) = eax;
    /* nop */

loc_00102ED0: ;
    RECOMP_BACKEDGE();
    eax = MEM32(ebp + 4);
    ecx = MEM32(esp + 0x28);
    edi = MEM32(ecx + eax);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00102F19; /* je: equal / zero */

loc_00102EDE: ;
    esi = MEM32(edi + 0x18);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00102F0E; /* je: equal / zero */

loc_00102EE5: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00102F09; /* je: equal / zero */

loc_00102EEB: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0x00102EF1u); RECOMP_ICALL_SAFE(0x00166AE6u, _icall_esp); /* manual call 0x00166AE6 */
    }

loc_00102EF1: ;
    edx = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    PUSH32(esp, 0x00102EF9u); RECOMP_ICALL_SAFE(0x00164617u, _icall_esp); /* manual call 0x00164617 */
    }

loc_00102EF9: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esi) = eax;
    MEM32(esi + 4) = eax;
    MEM32(esi + 8) = eax;
    MEM32(esi + 0xC) = eax;
    MEM8(esi + 0x10) = LO8(eax);

loc_00102F09: ;
    PUSH32(esp, 0x00102F0Eu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00102F0E: ;
    esi = edi;
    PUSH32(esp, 0x00102F15u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00102F15: ;
    SET_LO8(edx, MEM8(esp + 0x13));

loc_00102F19: ;
    ecx = MEM32(esp + 0x28);
    eax = MEM32(esp + 0x20);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM32(esp + 0x28) = ecx;
    MEM32(esp + 0x20) = eax;
    if ((_fa != 0)) goto loc_00102ED0; /* jne: not equal / not zero */

loc_00102F2F: ;
    eax = ZX8(LO8(edx));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_00102F94; /* jle: less or equal (signed <=) */

loc_00102F36: ;
    ecx = MEM32(esp + 0x18);
    edx = ecx + ebx * 4;
    MEM32(esp + 0x28) = edx;
    MEM32(esp + 0x20) = eax;

loc_00102F45: ;
    RECOMP_BACKEDGE();
    PUSH32(esp, 0x00102F4Au); RECOMP_ABI_CALL_POP(0x00071260u, sub_00071260, 0u); /* call 0x00071260 */

loc_00102F4A: ;
    ebx = eax;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, 0 (32-bit) */
    eax = MEM32(esp + 0x28);
    MEM32(eax) = ebx;
    if (CMP_EQ(_fa, _fb)) goto loc_00102F7E; /* je: equal / zero */

loc_00102F56: ;
    eax = MEM32(ebx + 0x18);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    esi = MEM32(ebp);
    if (CMP_EQ(_fa, _fb)) goto loc_00102F7E; /* je: equal / zero */

loc_00102F60: ;
    edi = eax;
    PUSH32(esp, 0x00102F67u); RECOMP_ABI_CALL_POP(0x0007C070u, sub_0007C070, 0u); /* call 0x0007C070 */

loc_00102F67: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00102F7E; /* je: equal / zero */

loc_00102F6B: ;
    SET_LO8(ecx, MEM8(esi + 0x2C));
    SET_LO8(ecx, ~LO8(ecx));
    SET_LO8(ecx, LO8(ecx) & 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    MEM8(ebx + 0x68) = LO8(ecx);
    edx = MEM32(esi + 0xC);
    MEM32(ebx + 8) = edx;
    MEM32(ebx) = esi;

loc_00102F7E: ;
    ecx = MEM32(esp + 0x28);
    eax = MEM32(esp + 0x20);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM32(esp + 0x28) = ecx;
    MEM32(esp + 0x20) = eax;
    if ((_fa != 0)) goto loc_00102F45; /* jne: not equal / not zero */

loc_00102F94: ;
    edx = ZX8(MEM8(ebp + 0xA));
    ebx = MEM32(esp + 0x14);
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ebx (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_00102FA2; /* jl: less (signed <) */

loc_00102FA0: ;
    SET_LO8(edx, LO8(ebx));

loc_00102FA2: ;
    ecx = ZX8(LO8(edx));
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_00102FC0; /* jle: less or equal (signed <=) */

loc_00102FAB: ;
    esi = MEM32(esp + 0x1C);
    /* nop */

loc_00102FB0: ;
    RECOMP_BACKEDGE();
    edi = MEM32(ebp + 0xC);
    SET_LO16(edi, MEM16(edi + eax * 2));
    MEM16(esi + eax * 2) = LO16(edi);
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_00102FB0; /* jl: less (signed <) */

loc_00102FC0: ;
    SET_LO8(eax, MEM8(ebp + 0xA));
    _fb = (uint32_t)(LO8(edx)) & 0xFFu; _fbs = (int32_t)(int8_t)(_fb); /* sub source, before the write */
    SET_LO8(eax, LO8(eax) - LO8(edx));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* sub result */
    eax = ZX8(LO8(eax));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_00103006; /* jle: less or equal (signed <=) */

loc_00102FCC: ;
    edi = ecx + ecx;
    ebx = eax;

loc_00102FD1: ;
    RECOMP_BACKEDGE();
    eax = MEM32(ebp + 0xC);
    SET_LO16(eax, MEM16(edi + eax));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0xFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0xFF (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00102FFC; /* jae: above or equal (unsigned >=) */

loc_00102FDE: ;
    edx = MEM32(0x2414D8);
    ecx = ZX16(LO16(eax));
    _fa = ((int64_t)(int32_t)(ecx) * (int64_t)(int32_t)(0x68) != (int64_t)(int32_t)((uint32_t)(ecx) * (uint32_t)(0x68))); /* imul: CF = OF = the product did not fit */
    ecx = (uint32_t)((int32_t)ecx * (int32_t)0x68);
    eax = ecx + edx;
    SET_LO8(ecx, MEM8(eax + 0x58));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if ((((uint8_t)((uint8_t)(_fa) - (uint8_t)(_fb)) >> 7) == 0)) goto loc_00102FFC; /* jns: not sign (positive) */

loc_00102FF4: ;
    esi = eax + 0x10;
    PUSH32(esp, 0x00102FFCu); RECOMP_ABI_CALL_POP(0x00043D10u, sub_00043D10, 0u); /* call 0x00043D10 */

loc_00102FFC: ;
    _fb = (uint32_t)(2) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 2;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ebx--;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_00102FD1; /* jne: not equal / not zero */

loc_00103002: ;
    ebx = MEM32(esp + 0x14);

loc_00103006: ;
    esi = MEM32(ebp + 4);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00103016; /* je: equal / zero */

loc_0010300D: ;
    PUSH32(esp, 0x00103012u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00103012: ;
    ebx = MEM32(esp + 0x14);

loc_00103016: ;
    esi = MEM32(ebp + 0xC);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    eax = MEM32(esp + 0x18);
    MEM32(ebp + 4) = eax;
    if (CMP_EQ(_fa, _fb)) goto loc_0010302D; /* je: equal / zero */

loc_00103024: ;
    PUSH32(esp, 0x00103029u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00103029: ;
    ebx = MEM32(esp + 0x14);

loc_0010302D: ;
    edx = ZX8(MEM8(ebp + 8));
    ecx = MEM32(esp + 0x1C);
    eax = ebx;
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - edx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    SET_LO8(edx, MEM8(ebp + 9));
    _fb = (uint32_t)(LO8(eax)) & 0xFFu; _fbs = (int32_t)(int8_t)(_fb); /* add source, before the write */
    SET_LO8(edx, LO8(edx) + LO8(eax));
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* add result */
    eax = ZX8(MEM8(ebp + 0xA));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebx (32-bit) */
    MEM32(ebp + 0xC) = ecx;
    SET_LO8(ecx, MEM8(esp + 0x2C));
    MEM8(ebp + 8) = LO8(ecx);
    MEM8(ebp + 9) = LO8(edx);
    if (CMP_GE(_fas, _fbs)) goto loc_00103060; /* jge: greater or equal (signed >=) */

loc_00103053: ;
    POP32(esp, edi);
    POP32(esp, esi);
    MEM8(ebp + 0xA) = LO8(eax);
    POP32(esp, ebp);
    POP32(esp, ebx);
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

loc_00103060: ;
    POP32(esp, edi);
    POP32(esp, esi);
    MEM8(ebp + 0xA) = LO8(ebx);
    POP32(esp, ebp);
    POP32(esp, ebx);
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

}

/**
 * sub_00103070
 * Original: 0x00103070 - 0x00103189 (281 bytes, 101 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00103070(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00103070: ;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0xC);
    PUSH32(esp, esi);
    esi = MEM32(ebp);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001030B4; /* je: equal / zero */

loc_0010307E: ;
    eax = esi;
    PUSH32(esp, 0x00103085u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_00103085: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001030AC; /* je: equal / zero */

loc_0010308A: ;
    ecx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_001030AC; /* jne: not equal / not zero */

loc_0010309A: ;
    edx = MEM32(0x24120C);
    eax = MEM32(edx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_001030AC; /* je: equal / zero */

loc_001030A9: ;
    MEM32(ebp) = eax;

loc_001030AC: ;
    ebx = MEM32(ebp);
    PUSH32(esp, 0x001030B4u); RECOMP_ABI_CALL_POP(0x00077FC0u, sub_00077FC0, 0u); /* call 0x00077FC0 */

loc_001030B4: ;
    eax = MEM32(ebp + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0010314E; /* je: equal / zero */

loc_001030BF: ;
    esi = eax;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001030F1; /* je: equal / zero */

loc_001030C5: ;
    PUSH32(esp, 0x001030CAu); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_001030CA: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001030F1; /* je: equal / zero */

loc_001030CF: ;
    ecx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_001030F1; /* jne: not equal / not zero */

loc_001030DF: ;
    edx = MEM32(0x24120C);
    eax = MEM32(edx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_001030F1; /* je: equal / zero */

loc_001030EE: ;
    MEM32(ebp + 4) = eax;

loc_001030F1: ;
    SET_LO8(eax, MEM8(ebp + 8));
    SET_LO8(ebx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_0010314E; /* jbe: below or equal (unsigned <=) */

loc_001030FA: ;
    PUSH32(esp, edi);
    goto loc_00103100;

    /* nop */

loc_00103100: ;
    RECOMP_BACKEDGE();
    ecx = MEM32(ebp + 4);
    eax = ZX8(LO8(ebx));
    esi = MEM32(ecx + eax * 4);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    edi = ecx + eax * 4;
    if (CMP_EQ(_fa, _fb)) goto loc_00103144; /* je: equal / zero */

loc_00103110: ;
    eax = esi;
    PUSH32(esp, 0x00103117u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_00103117: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0010313D; /* je: equal / zero */

loc_0010311C: ;
    edx = MEM32(0x241208);
    ecx = MEM32(edx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0010313D; /* jne: not equal / not zero */

loc_0010312C: ;
    edx = MEM32(0x24120C);
    eax = MEM32(edx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_0010313D; /* je: equal / zero */

loc_0010313B: ;
    MEM32(edi) = eax;

loc_0010313D: ;
    edi = MEM32(edi);
    PUSH32(esp, 0x00103144u); RECOMP_ABI_CALL_POP(0x000712E0u, sub_000712E0, 0u); /* call 0x000712E0 */

loc_00103144: ;
    SET_LO8(eax, MEM8(ebp + 8));
    SET_LO8(ebx, LO8(ebx) + 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), LO8(eax) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00103100; /* jb: below (unsigned <) */

loc_0010314D: ;
    POP32(esp, edi);

loc_0010314E: ;
    esi = MEM32(ebp + 0xC);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00103183; /* je: equal / zero */

loc_00103155: ;
    eax = esi;
    PUSH32(esp, 0x0010315Cu); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_0010315C: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00103183; /* je: equal / zero */

loc_00103161: ;
    ecx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00103183; /* jne: not equal / not zero */

loc_00103171: ;
    edx = MEM32(0x24120C);
    eax = MEM32(edx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_00103183; /* je: equal / zero */

loc_00103180: ;
    MEM32(ebp + 0xC) = eax;

loc_00103183: ;
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00103190
 * Original: 0x00103190 - 0x0010322A (154 bytes, 61 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00103190(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00103190: ;
    PUSH32(esp, ecx);
    SET_LO8(ecx, MEM8(ebx + 8));
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    MEM8(esp + 0xB) = LO8(eax);
    if (CMP_BE(_fa, _fb)) goto loc_001031C3; /* jbe: below or equal (unsigned <=) */

loc_001031A0: ;
    RECOMP_BACKEDGE();
    edx = MEM32(ebx + 4);
    ecx = ZX8(LO8(eax));
    esi = MEM32(edx + ecx * 4);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001031B6; /* je: equal / zero */

loc_001031AD: ;
    PUSH32(esp, 0x001031B2u); RECOMP_ABI_CALL_POP(0x00102D80u, sub_00102D80, 0u); /* call 0x00102D80 */

loc_001031B2: ;
    SET_LO8(eax, MEM8(esp + 0xB));

loc_001031B6: ;
    SET_LO8(ecx, MEM8(ebx + 8));
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    MEM8(esp + 0xB) = LO8(eax);
    if (CMP_B(_fa, _fb)) goto loc_001031A0; /* jb: below (unsigned <) */

loc_001031C3: ;
    edi = MEM32(ebx);
    PUSH32(esp, 0x001031CAu); RECOMP_ABI_CALL_POP(0x00078130u, sub_00078130, 0u); /* call 0x00078130 */

loc_001031CA: ;
    PUSH32(esp, 0);
    PUSH32(esp, 0x001031D1u); RECOMP_ABI_CALL_POP(0x00011170u, sub_00011170, 4u); /* call 0x00011170 */

loc_001031D1: ;
    fp_pop(); /* fstp st(0) */
    SET_LO8(ecx, MEM8(ebx + 8));
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    MEM8(esp + 0xB) = LO8(eax);
    if (CMP_BE(_fa, _fb)) goto loc_00103226; /* jbe: below or equal (unsigned <=) */

loc_001031E0: ;
    PUSH32(esp, ebp);

loc_001031E1: ;
    RECOMP_BACKEDGE();
    ecx = MEM32(ebx + 4);
    eax = ZX8(LO8(eax));
    ebp = MEM32(ecx + eax * 4);
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00103214; /* je: equal / zero */

loc_001031EE: ;
    edi = MEM32(ebp + 0x18);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    esi = MEM32(ebx);
    if (CMP_EQ(_fa, _fb)) goto loc_00103214; /* je: equal / zero */

loc_001031F7: ;
    PUSH32(esp, 0x001031FCu); RECOMP_ABI_CALL_POP(0x0007C070u, sub_0007C070, 0u); /* call 0x0007C070 */

loc_001031FC: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00103214; /* je: equal / zero */

loc_00103200: ;
    SET_LO8(edx, MEM8(esi + 0x2C));
    SET_LO8(edx, ~LO8(edx));
    SET_LO8(edx, LO8(edx) & 1);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    MEM8(ebp + 0x68) = LO8(edx);
    eax = MEM32(esi + 0xC);
    MEM32(ebp + 8) = eax;
    MEM32(ebp) = esi;

loc_00103214: ;
    SET_LO8(eax, MEM8(esp + 0xF));
    SET_LO8(ecx, MEM8(ebx + 8));
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    MEM8(esp + 0xF) = LO8(eax);
    if (CMP_B(_fa, _fb)) goto loc_001031E1; /* jb: below (unsigned <) */

loc_00103225: ;
    POP32(esp, ebp);

loc_00103226: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ecx);
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00103230
 * Original: 0x00103230 - 0x0010324A (26 bytes, 9 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00103230(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00103230: ;
    SET_LO8(ecx, MEM8(eax + 9));
    edx = MEM32(eax + 4);
    SET_LO8(ecx, LO8(ecx) - 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x7Fu); /* dec result/SF/OF; CF unchanged */
    MEM8(eax + 9) = LO8(ecx);
    ecx = ZX8(LO8(ecx));
    eax = MEM32(edx + ecx * 4);
    ecx = MEM32(esp + 4);
    MEM32(ecx) = eax;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00103250
 * Original: 0x00103250 - 0x0010325E (14 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00103250(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00103250: ;
    ecx = ZX8(MEM8(eax + 9));
    edx = MEM32(eax + 4);
    MEM32(edx + ecx * 4) = esi;
    MEM8(eax + 9) = MEM8(eax + 9) + 1;
    _fa = (uint32_t)(MEM8(eax + 9)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    esp += 4; return; /* ret */

}

/**
 * sub_00103260
 * Original: 0x00103260 - 0x00103265 (5 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00103260(void)
{

loc_00103260: ;
    MEM8(eax + 0xA) = 0;
    esp += 4; return; /* ret */

}

/**
 * sub_00103270
 * Original: 0x00103270 - 0x001032DA (106 bytes, 40 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00103270(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00103270: ;
    SET_LO8(eax, MEM8(edi + 8));
    SET_LO8(ecx, MEM8(edi + 0xA));
    PUSH32(esp, ebx);
    SET_LO8(ebx, LO8(eax));
    SET_LO8(ebx, LO8(ebx) - 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x7Fu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), LO8(eax) (8-bit) */
    PUSH32(esp, esi);
    if (CMP_NE(_fa, _fb)) goto loc_001032B0; /* jne: not equal / not zero */

loc_00103280: ;
    ecx = MEM32(edi + 0xC);
    eax = ZX8(LO8(ebx));
    SET_LO16(eax, MEM16(ecx + eax * 2));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0xFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0xFF (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_001032AD; /* jae: above or equal (unsigned >=) */

loc_00103290: ;
    edx = ZX16(LO16(eax));
    eax = MEM32(0x2414D8);
    _fa = ((int64_t)(int32_t)(edx) * (int64_t)(int32_t)(0x68) != (int64_t)(int32_t)((uint32_t)(edx) * (uint32_t)(0x68))); /* imul: CF = OF = the product did not fit */
    edx = (uint32_t)((int32_t)edx * (int32_t)0x68);
    SET_LO8(ecx, MEM8(eax + edx + 0x58));
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + edx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if ((((uint8_t)((uint8_t)(_fa) - (uint8_t)(_fb)) >> 7) == 0)) goto loc_001032AD; /* jns: not sign (positive) */

loc_001032A5: ;
    esi = eax + 0x10;
    PUSH32(esp, 0x001032ADu); RECOMP_ABI_CALL_POP(0x00043D10u, sub_00043D10, 0u); /* call 0x00043D10 */

loc_001032AD: ;
    MEM8(edi + 0xA) = MEM8(edi + 0xA) - 1;
    _fa = (uint32_t)(MEM8(edi + 0xA)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x7Fu); /* dec result/SF/OF; CF unchanged */

loc_001032B0: ;
    SET_LO8(ecx, MEM8(esp + 0xC));
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), LO8(ecx) (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_001032D5; /* jbe: below or equal (unsigned <=) */

loc_001032B8: ;
    eax = ZX8(LO8(ebx));
    eax = eax << 1;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fb = (uint32_t)(LO8(ecx)) & 0xFFu; _fbs = (int32_t)(int8_t)(_fb); /* sub source, before the write */
    SET_LO8(ebx, LO8(ebx) - LO8(ecx));
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* sub result */
    edx = ZX8(LO8(ebx));

loc_001032C2: ;
    RECOMP_BACKEDGE();
    ecx = MEM32(edi + 0xC);
    SET_LO16(esi, MEM16(ecx + eax + -2));
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + eax;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(2) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - 2;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    edx--;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM16(ecx) = LO16(esi);
    if ((_fa != 0)) goto loc_001032C2; /* jne: not equal / not zero */

loc_001032D5: ;
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_001032E0
 * Original: 0x001032E0 - 0x0010344A (362 bytes, 132 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001032E0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_001032E0: ;
    SET_LO16(ecx, MEM16(esp + 4));
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fa = (uint32_t)(LO16(ecx)) & 0xFFFFu; _fb = (uint32_t)(0xFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ecx), 0xFF (16-bit) */
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = MEM32(0x2414D8);
    PUSH32(esp, edi);
    edi = eax;
    if (CMP_B(_fa, _fb)) goto loc_00103303; /* jb: below (unsigned <) */

loc_001032FB: ;
    fp_push(MEMF(0x20DF5C)); /* fld float */
    goto loc_0010331E;

loc_00103303: ;
    eax = ZX16(LO16(ecx));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0x68) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0x68))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)0x68);
    SET_LO8(edx, MEM8(eax + esi + 0x58));
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), 0 (8-bit) */
    if ((((uint8_t)((uint8_t)(_fas) - (uint8_t)(_fbs)) >> 7) != 0)) goto loc_0010331B; /* js: sign (negative) */

loc_00103313: ;
    fp_push(MEMF(0x20DF5C)); /* fld float */
    goto loc_0010331E;

loc_0010331B: ;
    fp_push(MEMF(eax + 0x2C)); /* fld float */

loc_0010331E: ;
    edx = ZX16(LO16(ecx));
    _fa = ((int64_t)(int32_t)(edx) * (int64_t)(int32_t)(0x68) != (int64_t)(int32_t)((uint32_t)(edx) * (uint32_t)(0x68))); /* imul: CF = OF = the product did not fit */
    edx = (uint32_t)((int32_t)edx * (int32_t)0x68);
    eax = edx + esi;
    edx = MEM32(eax + 0x74);
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0 (32-bit) */
    SET_LO8(edx, MEM8(edi + 0xA));
    MEM8(esp + 0x13) = (CMP_NE(_fa, _fb)) ? 1 : 0; /* setne */
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), 0 (8-bit) */
    MEM32(esp + 0x14) = eax;
    if (CMP_BE(_fa, _fb)) goto loc_001033B2; /* jbe: below or equal (unsigned <=) */

loc_0010333E: ;
    ebp = MEM32(edi + 0xC);

loc_00103341: ;
    RECOMP_BACKEDGE();
    SET_LO16(ecx, MEM16(ebp));
    _fa = (uint32_t)(LO16(ecx)) & 0xFFFFu; _fb = (uint32_t)(0xFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ecx), 0xFF (16-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00103354; /* jb: below (unsigned <) */

loc_0010334C: ;
    fp_push(MEMF(0x20DF5C)); /* fld float */
    goto loc_0010336D;

loc_00103354: ;
    eax = ZX16(LO16(ecx));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0x68) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0x68))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)0x68);
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(MEM8(eax + 0x58)) & 0xFFu; _fb = (uint32_t)(0x80) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(eax + 0x58), 0x80 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0010336A; /* jne: not equal / not zero */

loc_00103362: ;
    fp_push(MEMF(0x20DF5C)); /* fld float */
    goto loc_0010336D;

loc_0010336A: ;
    fp_push(MEMF(eax + 0x2C)); /* fld float */

loc_0010336D: ;
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp st(1) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_001033D0; /* je: equal / zero */

loc_00103378: ;
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fucompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x44) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x44 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_0010339D; /* jp: parity */

loc_00103383: ;
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(MEM8(edi + 8)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), MEM8(edi + 8) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_0010339D; /* jb: below (unsigned <) */

loc_00103388: ;
    SET_LO8(eax, MEM8(esp + 0x13));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0010339D; /* je: equal / zero */

loc_00103390: ;
    eax = ZX16(LO16(ecx));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0x68) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0x68))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)0x68);
    _fa = (uint32_t)(MEM32(eax + esi + 0x74)) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + esi + 0x74), 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001033F3; /* je: equal / zero */

loc_0010339D: ;
    ecx = ZX8(MEM8(edi + 0xA));
    ebx++;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(2) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebp = ebp + 2;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, ecx (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_00103341; /* jl: less (signed <) */

loc_001033A9: ;
    eax = MEM32(esp + 0x14);
    SET_LO16(ecx, MEM16(esp + 0x1C));

loc_001033B2: ;
    edx = ZX8(MEM8(edi + 8));
    fp_pop(); /* fstp st(0) */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, edx (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_0010342A; /* jge: greater or equal (signed >=) */

loc_001033BC: ;
    eax = MEM32(edi + 0xC);
    MEM16(eax + ebx * 2) = LO16(ecx);
    MEM8(edi + 0xA) = MEM8(edi + 0xA) + 1;
    _fa = (uint32_t)(MEM8(edi + 0xA)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

loc_001033D0: ;
    fp_pop(); /* fstp st(0) */
    PUSH32(esp, ebx);
    fp_pop(); /* fstp st(0) */
    PUSH32(esp, 0x001033DAu); RECOMP_ABI_CALL_POP(0x00103270u, sub_00103270, 4u); /* call 0x00103270 */

loc_001033DA: ;
    edx = MEM32(edi + 0xC);
    SET_LO16(eax, MEM16(esp + 0x1C));
    MEM16(edx + ebx * 2) = LO16(eax);
    MEM8(edi + 0xA) = MEM8(edi + 0xA) + 1;
    _fa = (uint32_t)(MEM8(edi + 0xA)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

loc_001033F3: ;
    _fa = (uint32_t)(LO16(ecx)) & 0xFFFFu; _fb = (uint32_t)(0xFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ecx), 0xFF (16-bit) */
    fp_pop(); /* fstp st(0) */
    if (CMP_AE(_fa, _fb)) goto loc_00103414; /* jae: above or equal (unsigned >=) */

loc_001033FC: ;
    ecx = ZX16(LO16(ecx));
    _fa = ((int64_t)(int32_t)(ecx) * (int64_t)(int32_t)(0x68) != (int64_t)(int32_t)((uint32_t)(ecx) * (uint32_t)(0x68))); /* imul: CF = OF = the product did not fit */
    ecx = (uint32_t)((int32_t)ecx * (int32_t)0x68);
    eax = ecx + esi;
    SET_LO8(ecx, MEM8(eax + 0x58));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if ((((uint8_t)((uint8_t)(_fa) - (uint8_t)(_fb)) >> 7) == 0)) goto loc_00103414; /* jns: not sign (positive) */

loc_0010340C: ;
    esi = eax + 0x10;
    PUSH32(esp, 0x00103414u); RECOMP_ABI_CALL_POP(0x00043D10u, sub_00043D10, 0u); /* call 0x00043D10 */

loc_00103414: ;
    edx = MEM32(edi + 0xC);
    SET_LO16(eax, MEM16(esp + 0x1C));
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    MEM16(edx + ebx * 2) = LO16(eax);
    POP32(esp, ebx);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

loc_0010342A: ;
    _fa = (uint32_t)(LO16(ecx)) & 0xFFFFu; _fb = (uint32_t)(0xFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ecx), 0xFF (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00103440; /* jae: above or equal (unsigned >=) */

loc_00103431: ;
    SET_LO8(ecx, MEM8(eax + 0x58));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if ((((uint8_t)((uint8_t)(_fa) - (uint8_t)(_fb)) >> 7) == 0)) goto loc_00103440; /* jns: not sign (positive) */

loc_00103438: ;
    esi = eax + 0x10;
    PUSH32(esp, 0x00103440u); RECOMP_ABI_CALL_POP(0x00043D10u, sub_00043D10, 0u); /* call 0x00043D10 */

loc_00103440: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00103450
 * Original: 0x00103450 - 0x0010348A (58 bytes, 20 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00103450(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00103450: ;
    PUSH32(esp, ebx);
    PUSH32(esp, 0x27EC);
    PUSH32(esp, 0x0010345Bu); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_0010345B: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ecx = eax + 0x800;

loc_00103468: ;
    RECOMP_BACKEDGE();
    MEM32(eax + edx * 4) = ebx;
    MEM32(ecx + -4) = ebx;
    MEM32(ecx) = ebx;
    MEM8(ecx + 4) = LO8(ebx);
    MEM8(ecx + 5) = LO8(ebx);
    MEM8(ecx + 6) = LO8(ebx);
    MEM32(ecx + 8) = ebx;
    edx++;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x10;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x1FF) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0x1FF (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_00103468; /* jl: less (signed <) */

loc_00103488: ;
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_00103490
 * Original: 0x00103490 - 0x00103495 (5 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00103490(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00103490: ;
    g_seh_ebp = ebp; sub_00058010(); return; /* tail jmp 0x00058010 */

}

/**
 * sub_001034A0
 * Original: 0x001034A0 - 0x00103531 (145 bytes, 49 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: standard_frame
 */
void sub_001034A0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_001034A0: ;
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 8);
    eax = MEM32(ebp + -4);
    eax = eax >> 30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0010352D; /* jne: not equal / not zero */

loc_001034AF: ;
    eax = MEM32(ebp + -4);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    eax = eax | 0x40000000;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    ecx = ebp + 0x7FC;
    PUSH32(esp, edi);
    MEM32(ebp + -4) = eax;
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esp + 0x14) = ecx;
    /* nop */

loc_001034D0: ;
    RECOMP_BACKEDGE();
    esi = MEM32(ebp + edi * 4);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00103510; /* je: equal / zero */

loc_001034D8: ;
    eax = esi;
    PUSH32(esp, 0x001034DFu); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_001034DF: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00103507; /* je: equal / zero */

loc_001034E4: ;
    edx = MEM32(0x241208);
    ecx = MEM32(edx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00103507; /* jne: not equal / not zero */

loc_001034F4: ;
    edx = MEM32(0x24120C);
    eax = MEM32(edx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_00103507; /* je: equal / zero */

loc_00103503: ;
    MEM32(ebp + edi * 4) = eax;

loc_00103507: ;
    ebx = MEM32(ebp + edi * 4);
    PUSH32(esp, 0x00103510u); RECOMP_ABI_CALL_POP(0x00077FC0u, sub_00077FC0, 0u); /* call 0x00077FC0 */

loc_00103510: ;
    esi = MEM32(esp + 0x14);
    PUSH32(esp, esi);
    PUSH32(esp, 0x0010351Au); RECOMP_ABI_CALL_POP(0x00103070u, sub_00103070, 4u); /* call 0x00103070 */

loc_0010351A: ;
    edi++;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x10;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0x1FF) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0x1FF (32-bit) */
    MEM32(esp + 0x14) = esi;
    if (CMP_L(_fas, _fbs)) goto loc_001034D0; /* jl: less (signed <) */

loc_0010352A: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);

loc_0010352D: ;
    POP32(esp, ebp);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00103540
 * Original: 0x00103540 - 0x00103572 (50 bytes, 17 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00103540(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00103540: ;
    eax = MEM32(esp + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00103571; /* je: equal / zero */

loc_00103548: ;
    eax = ZX16(MEM16(eax + 2));
    ecx = MEM32(0x2414DC);
    eax = eax << 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = eax + ecx + 0x7FC;
    eax = MEM32(ecx);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00103571; /* je: equal / zero */

loc_00103562: ;
    eax = ZX8(MEM8(eax + 0x2E));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00103571; /* je: equal / zero */

loc_0010356A: ;
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x00103571u); RECOMP_ABI_CALL_POP(0x00102E30u, sub_00102E30, 8u); /* call 0x00102E30 */

loc_00103571: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00103580
 * Original: 0x00103580 - 0x001036EE (366 bytes, 126 insns)
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00103580(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00103580: ;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    ebx = eax;
    esi = ebx + 0x7FC;
    PUSH32(esp, edi);
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ecx = esi;

loc_00103590: ;
    RECOMP_BACKEDGE();
    eax = MEM32(ecx);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0010359F; /* je: equal / zero */

loc_00103596: ;
    edi = MEM32(esp + 0x14);
    _fa = (uint32_t)(MEM32(eax + 4)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 4), edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001035CA; /* je: equal / zero */

loc_0010359F: ;
    edx++;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x10;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x1FF) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0x1FF (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_00103590; /* jl: less (signed <) */

loc_001035AB: ;
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    eax = esi;
    /* nop */

loc_001035B0: ;
    RECOMP_BACKEDGE();
    _fa = (uint32_t)(MEM32(eax)) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax), 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001035D4; /* je: equal / zero */

loc_001035B5: ;
    edi++;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x10;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0x1FF) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0x1FF (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_001035B0; /* jl: less (signed <) */

loc_001035C1: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    POP32(esp, ebx);
    esp += 12; return; /* ret 8 */

loc_001035CA: ;
    MEM16(eax) = MEM16(eax) + 1;
    _fa = (uint32_t)(MEM16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 12; return; /* ret 8 */

loc_001035D4: ;
    PUSH32(esp, 0x001035D9u); RECOMP_ABI_CALL_POP(0x00077E20u, sub_00077E20, 0u); /* call 0x00077E20 */

loc_001035D9: ;
    esi = ebx + edi * 4;
    MEM32(esi) = eax;
    MEM16(eax) = MEM16(eax) + 1;
    _fa = (uint32_t)(MEM16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    eax = MEM32(esi);
    MEM16(eax + 2) = LO16(edi);
    ecx = MEM32(esi);
    edx = edi;
    MEM32(ecx + 0x4C) = 0x103540;
    eax = MEM32(esi);
    _fb = (uint32_t)(0x80) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 0x80;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = edi << 4;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = edx << 4;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ebp = edx + ebx;
    MEM32(edi + ebx) = 0;
    edi = MEM32(esp + 0x14);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0xFFFFFFFFu (32-bit) */
    MEM32(ebp + 0x7FC) = eax;
    MEM8(ebp + 0x804) = 0;
    MEM8(ebp + 0x805) = 0;
    MEM8(ebp + 0x806) = 0;
    MEM32(ebp + 0x808) = 0;
    if (CMP_EQ(_fa, _fb)) goto loc_001036CE; /* je: equal / zero */

loc_0010363C: ;
    eax = edi;
    eax = eax >> 23;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = eax + eax * 2;
    eax = MEM32(0x22D4C0);
    ebx = eax + ecx * 8;
    ecx = MEM32(ebx + 0xC);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00103659; /* je: equal / zero */

loc_00103653: ;
    _fa = (uint32_t)(MEM32(ebx + 0x10)) & 0xFFFFFFFFu; _fb = (uint32_t)(1) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(ebx + 0x10), 1 (32-bit) */
    if (CMP_A(_fa, _fb)) goto loc_00103660; /* ja: above (unsigned >) */

loc_00103659: ;
    PUSH32(esp, edi);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00103660u); RECOMP_ABI_CALL_POP(0x0005FE30u, sub_0005FE30, 8u); /* call 0x0005FE30 */

loc_00103660: ;
    eax = edi;
    eax = eax & 0x7FFFFF;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    edx = eax + eax * 2;
    eax = MEM32(ebx + 0xC);
    ecx = MEM32(eax + 0x18);
    eax = ZX16(MEM16(ecx + edx * 4 + 4));
    _fb = (uint32_t)(0x5C25) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - 0x5C25;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    if ((_fa == 0)) goto loc_0010369F; /* je: equal / zero */

loc_0010367C: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    if ((_fa == 0)) goto loc_0010369F; /* je: equal / zero */

loc_00103681: ;
    _fb = (uint32_t)(0xD) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - 0xD;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    if ((_fa != 0)) goto loc_001036B8; /* jne: not equal / not zero */

loc_00103686: ;
    edx = MEM32(esi);
    ebx = MEM32(0x22D4C8);
    PUSH32(esp, esi);
    PUSH32(esp, edx);
    PUSH32(esp, edi);
    eax = 0x20;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x0010369Du); RECOMP_ABI_CALL_POP(0x000112C0u, sub_000112C0, 12u); /* call 0x000112C0 */

loc_0010369D: ;
    goto loc_001036BC;

loc_0010369F: ;
    eax = MEM32(esi);
    ebx = MEM32(0x22D4C8);
    PUSH32(esp, esi);
    PUSH32(esp, eax);
    PUSH32(esp, edi);
    eax = 0xFFFFFFF;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x001036B6u); RECOMP_ABI_CALL_POP(0x000112C0u, sub_000112C0, 12u); /* call 0x000112C0 */

loc_001036B6: ;
    goto loc_001036BC;

loc_001036B8: ;
    SET_LO8(eax, MEM8(esp + 0x14));

loc_001036BC: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001036CE; /* je: equal / zero */

loc_001036C0: ;
    ecx = MEM32(esi);
    MEM32(ecx + 4) = edi;
    eax = MEM32(esi);
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 12; return; /* ret 8 */

loc_001036CE: ;
    edi = MEM32(esi);
    PUSH32(esp, 0x001036D5u); RECOMP_ABI_CALL_POP(0x00077EB0u, sub_00077EB0, 0u); /* call 0x00077EB0 */

loc_001036D5: ;
    POP32(esp, edi);
    MEM32(esi) = 0;
    eax = MEM32(esi);
    POP32(esp, esi);
    MEM32(ebp + 0x7FC) = 0;
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 12; return; /* ret 8 */

}

/**
 * sub_001036F0
 * Original: 0x001036F0 - 0x00103745 (85 bytes, 34 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001036F0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_001036F0: ;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0xC);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    esi = ebp + 0x7FC;
    edi = 0x1FF;

loc_00103703: ;
    RECOMP_BACKEDGE();
    edx = MEM32(esi);
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00103738; /* je: equal / zero */

loc_00103709: ;
    eax = MEM32(edx + 0x50);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00103725; /* jne: not equal / not zero */

loc_00103710: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ecx = edx + 0x54;

loc_00103715: ;
    RECOMP_BACKEDGE();
    _fa = (uint32_t)(MEM32(ecx)) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(ecx), 0xFFFFFFFFu (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00103725; /* jne: not equal / not zero */

loc_0010371A: ;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(9) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 9 (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_00103715; /* jl: less (signed <) */

loc_00103723: ;
    goto loc_00103738;

loc_00103725: ;
    eax = ZX16(MEM16(edx + 2));
    eax = eax << 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ebx = eax + ebp + 0x7FC;
    PUSH32(esp, 0x00103738u); RECOMP_ABI_CALL_POP(0x00103190u, sub_00103190, 0u); /* call 0x00103190 */

loc_00103738: ;
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x10;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi--;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_00103703; /* jne: not equal / not zero */

loc_0010373E: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00103750
 * Original: 0x00103750 - 0x00103766 (22 bytes, 7 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00103750(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00103750: ;
    ecx = ZX16(MEM16(eax + 2));
    ecx = ecx << 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, ebx);
    ebx = ecx + edx + 0x7FC;
    PUSH32(esp, 0x00103764u); RECOMP_ABI_CALL_POP(0x00103190u, sub_00103190, 0u); /* call 0x00103190 */

loc_00103764: ;
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_00103770
 * Original: 0x00103770 - 0x00103793 (35 bytes, 9 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00103770(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00103770: ;
    eax = ZX16(LO16(eax));
    MEM32(ecx + eax * 4) = 0;
    eax = eax << 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = eax + ecx + 0x7FC;
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    MEM32(eax) = 0;
    PUSH32(esp, 0x00103792u); RECOMP_ABI_CALL_POP(0x00102E30u, sub_00102E30, 8u); /* call 0x00102E30 */

loc_00103792: ;
    esp += 4; return; /* ret */

}

/**
 * sub_001037A0
 * Original: 0x001037A0 - 0x001037C3 (35 bytes, 13 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001037A0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_001037A0: ;
    eax = ZX16(LO16(eax));
    eax = eax << 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = eax + ecx + 0x7FC;
    eax = MEM32(ecx);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001037C2; /* je: equal / zero */

loc_001037B3: ;
    eax = ZX8(MEM8(eax + 0x2E));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001037C2; /* je: equal / zero */

loc_001037BB: ;
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x001037C2u); RECOMP_ABI_CALL_POP(0x00102E30u, sub_00102E30, 8u); /* call 0x00102E30 */

loc_001037C2: ;
    esp += 4; return; /* ret */

}

/**
 * sub_001037D0
 * Original: 0x001037D0 - 0x001037F7 (39 bytes, 12 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001037D0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_001037D0: ;
    eax = ZX16(LO16(eax));
    eax = eax << 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = eax + ecx + 0x7FC;
    SET_LO8(ecx, MEM8(eax + 9));
    SET_LO8(ecx, LO8(ecx) - 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x7Fu); /* dec result/SF/OF; CF unchanged */
    MEM8(eax + 9) = LO8(ecx);
    eax = MEM32(eax + 4);
    edx = ZX8(LO8(ecx));
    ecx = MEM32(eax + edx * 4);
    edx = MEM32(esp + 4);
    MEM32(edx) = ecx;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00103800
 * Original: 0x00103800 - 0x0010381F (31 bytes, 8 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00103800(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00103800: ;
    eax = ZX16(LO16(eax));
    eax = eax << 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = ZX8(MEM8(eax + ecx + 0x805));
    eax = eax + ecx + 0x7FC;
    ecx = MEM32(eax + 4);
    MEM32(ecx + edx * 4) = esi;
    MEM8(eax + 9) = MEM8(eax + 9) + 1;
    _fa = (uint32_t)(MEM8(eax + 9)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    esp += 4; return; /* ret */

}

/**
 * sub_00103820
 * Original: 0x00103820 - 0x0010382F (15 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00103820(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00103820: ;
    eax = ZX16(LO16(eax));
    eax = eax << 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEM8(eax + ecx + 0x806) = 0;
    esp += 4; return; /* ret */

}

/**
 * sub_00103830
 * Original: 0x00103830 - 0x0010384A (26 bytes, 8 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00103830(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00103830: ;
    _fb = (uint32_t)(0x806) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x806;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = 0x1FF;
    /* nop */

loc_00103840: ;
    RECOMP_BACKEDGE();
    MEM8(eax) = 0;
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x10;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_00103840; /* jne: not equal / not zero */

loc_00103849: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00103850
 * Original: 0x00103850 - 0x00103864 (20 bytes, 6 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00103850(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00103850: ;
    ecx = ZX16(LO16(ecx));
    ecx = ecx << 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, eax);
    eax = ecx + edx + 0x7FC;
    PUSH32(esp, 0x00103863u); RECOMP_ABI_CALL_POP(0x001032E0u, sub_001032E0, 4u); /* call 0x001032E0 */

loc_00103863: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00103870
 * Original: 0x00103870 - 0x00103887 (23 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00103870(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00103870: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00103886; /* je: equal / zero */

loc_00103876: ;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0010387Du); RECOMP_ABI_CALL_POP(0x00058980u, sub_00058980, 0u); /* call 0x00058980 */

loc_0010387D: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00103886; /* je: equal / zero */

loc_00103884: ;
    MEM32(esi) = eax;

loc_00103886: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00103890
 * Original: 0x00103890 - 0x001038B0 (32 bytes, 15 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00103890(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00103890: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001038AF; /* je: equal / zero */

loc_00103896: ;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0010389Du); RECOMP_ABI_CALL_POP(0x00058980u, sub_00058980, 0u); /* call 0x00058980 */

loc_0010389D: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001038A6; /* je: equal / zero */

loc_001038A4: ;
    MEM32(esi) = eax;

loc_001038A6: ;
    PUSH32(esp, edi);
    edi = MEM32(esi);
    PUSH32(esp, 0x001038AEu); RECOMP_ABI_CALL_POP(0x000712E0u, sub_000712E0, 0u); /* call 0x000712E0 */

loc_001038AE: ;
    POP32(esp, edi);

loc_001038AF: ;
    esp += 4; return; /* ret */

}

/**
 * sub_001038C0
 * Original: 0x001038C0 - 0x001038F5 (53 bytes, 14 insns)
 * CC: cdecl, 3 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001038C0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_001038C0: ;
    _fb = (uint32_t)(0x44) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x44;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(esp + 0x4C);
    ecx = MEM32(esp + 0x50);
    MEM32(esp + 4) = eax;
    eax = MEM32(esp + 0x48);
    edx = esp;
    MEM32(esp + 8) = ecx;
    ecx = MEM32(eax + 0x248);
    PUSH32(esp, edx);
    PUSH32(esp, ecx);
    MEM32(esp + 8) = 0;
    PUSH32(esp, 0x001038EFu); RECOMP_ABI_CALL_POP(0x00043310u, sub_00043310, 8u); /* call 0x00043310 */

loc_001038EF: ;
    _fb = (uint32_t)(0x44) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x44;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 16; return; /* ret 12 */

}

/**
 * sub_00103900
 * Original: 0x00103900 - 0x00103943 (67 bytes, 18 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00103900(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00103900: ;
    _fb = (uint32_t)(0x44) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x44;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    ecx = MEM32(esi + 0x248);
    eax = esp;
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    MEM32(esp + 8) = 6;
    MEM32(esp + 0xC) = edi;
    PUSH32(esp, 0x0010391Fu); RECOMP_ABI_CALL_POP(0x00043310u, sub_00043310, 8u); /* call 0x00043310 */

loc_0010391F: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0010393F; /* je: equal / zero */

loc_00103923: ;
    SET_LO8(ecx, MEM8(esi + 0x209));
    SET_LO8(eax, MEM8(esi + 0x208));
    SET_LO8(ecx, LO8(ecx) + 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM8(esi + 0x209) = LO8(ecx);
    MEM8(esi + 0x208) = LO8(eax);

loc_0010393F: ;
    _fb = (uint32_t)(0x44) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x44;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_00103950
 * Original: 0x00103950 - 0x00103973 (35 bytes, 10 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00103950(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00103950: ;
    _fb = (uint32_t)(0x44) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x44;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    ecx = esp;
    MEM8(esp + 4) = LO8(eax);
    eax = MEM32(edx + 0x248);
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    MEM32(esp + 8) = 7;
    PUSH32(esp, 0x0010396Fu); RECOMP_ABI_CALL_POP(0x00043310u, sub_00043310, 8u); /* call 0x00043310 */

loc_0010396F: ;
    _fb = (uint32_t)(0x44) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x44;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_00103980
 * Original: 0x00103980 - 0x001039C5 (69 bytes, 18 insns)
 * CC: cdecl, 4 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00103980(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00103980: ;
    _fb = (uint32_t)(0x44) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x44;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    ecx = MEM32(esp + 0x4C);
    MEM32(esp + 4) = eax;
    eax = MEM32(esp + 0x50);
    MEM32(esp + 8) = ecx;
    SET_LO8(ecx, MEM8(esp + 0x54));
    MEM32(esp + 0xC) = edx;
    MEM32(esp + 0x10) = eax;
    eax = MEM32(esp + 0x48);
    edx = esp;
    MEM8(esp + 0x14) = LO8(ecx);
    ecx = MEM32(eax + 0x248);
    PUSH32(esp, edx);
    PUSH32(esp, ecx);
    MEM32(esp + 8) = 0xB;
    PUSH32(esp, 0x001039BFu); RECOMP_ABI_CALL_POP(0x00043310u, sub_00043310, 8u); /* call 0x00043310 */

loc_001039BF: ;
    _fb = (uint32_t)(0x44) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x44;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 20; return; /* ret 16 */

}

/**
 * sub_001039D0
 * Original: 0x001039D0 - 0x00103A14 (68 bytes, 26 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001039D0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_001039D0: ;
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = eax;
    esi = MEM32(edi + 8);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00103A11; /* je: equal / zero */

loc_001039DB: ;
    eax = esi;
    PUSH32(esp, 0x001039E2u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_001039E2: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00103A09; /* je: equal / zero */

loc_001039E7: ;
    ecx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00103A09; /* jne: not equal / not zero */

loc_001039F7: ;
    edx = MEM32(0x24120C);
    eax = MEM32(edx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_00103A09; /* je: equal / zero */

loc_00103A06: ;
    MEM32(edi + 8) = eax;

loc_00103A09: ;
    edi = MEM32(edi + 8);
    PUSH32(esp, 0x00103A11u); RECOMP_ABI_CALL_POP(0x00102AE0u, sub_00102AE0, 0u); /* call 0x00102AE0 */

loc_00103A11: ;
    POP32(esp, edi);
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_00103A20
 * Original: 0x00103A20 - 0x00103A2C (12 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00103A20(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00103A20: ;
    ecx = ZX8(MEM8(eax + 0x49));
    MEM32(eax + ecx * 4 + 0x4C) = edx;
    MEM8(eax + 0x49) = MEM8(eax + 0x49) + 1;
    _fa = (uint32_t)(MEM8(eax + 0x49)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    esp += 4; return; /* ret */

}

/**
 * sub_00103A30
 * Original: 0x00103A30 - 0x00103A40 (16 bytes, 6 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00103A30(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00103A30: ;
    SET_LO8(ecx, MEM8(eax + 0x49));
    SET_LO8(ecx, LO8(ecx) - 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x7Fu); /* dec result/SF/OF; CF unchanged */
    MEM8(eax + 0x49) = LO8(ecx);
    ecx = ZX8(LO8(ecx));
    eax = MEM32(eax + ecx * 4 + 0x4C);
    esp += 4; return; /* ret */

}

/**
 * sub_00103A40
 * Original: 0x00103A40 - 0x00103A83 (67 bytes, 24 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00103A40(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00103A40: ;
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(MEM16(eax)) & 0xFFFFu; _fb = (uint32_t)(LO16(edx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(eax), LO16(edx) (16-bit) */
    MEM32(eax + 4) = edx;
    if (CMP_BE(_fa, _fb)) goto loc_00103A82; /* jbe: below or equal (unsigned <=) */

loc_00103A4A: ;
    PUSH32(esp, edi);
    goto loc_00103A50;

    /* nop */

loc_00103A50: ;
    RECOMP_BACKEDGE();
    edi = MEM32(eax + 4);
    ecx = ZX16(LO16(edx));
    MEM32(eax + ecx * 4 + 0xC) = edi;
    ecx = ZX16(MEM16(eax + ecx * 2 + 0x20C));
    edi = MEM32(eax + 8);
    ecx = MEM32(edi + ecx * 4 + 0x50);
    ecx = MEM32(ecx + 4);
    _fa = (uint32_t)(MEM32(ecx + 0x14)) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(ecx + 0x14), 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00103A7B; /* je: equal / zero */

loc_00103A72: ;
    ecx = MEM32(ecx + 0x10);
    ecx = MEM32(ecx + 0x20);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 4) = MEM32(eax + 4) + ecx;
    _fa = (uint32_t)(MEM32(eax + 4)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_00103A7B: ;
    edx++;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO16(edx)) & 0xFFFFu; _fb = (uint32_t)(MEM16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edx), MEM16(eax) (16-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00103A50; /* jb: below (unsigned <) */

loc_00103A81: ;
    POP32(esp, edi);

loc_00103A82: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00103A90
 * Original: 0x00103A90 - 0x00103ACC (60 bytes, 19 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00103A90(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00103A90: ;
    PUSH32(esp, esi);
    PUSH32(esp, 0x6188);
    PUSH32(esp, 0x00103A9Bu); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_00103A9B: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM16(eax) = LO16(edx);
    MEM16(eax + 2) = 2;
    MEM8(eax + 4) = LO8(edx);
    ecx = eax + 0xA;
    esi = 0x20;

loc_00103AB4: ;
    RECOMP_BACKEDGE();
    MEM16(ecx + -2) = LO16(edx);
    MEM16(ecx) = LO16(edx);
    MEM32(ecx + 2) = edx;
    MEM32(ecx + 6) = edx;
    _fb = (uint32_t)(0x30C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x30C;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esi--;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_00103AB4; /* jne: not equal / not zero */

loc_00103ACA: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_00103AD0
 * Original: 0x00103AD0 - 0x00103B6D (157 bytes, 56 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: standard_frame
 */
void sub_00103AD0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00103AD0: ;
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 8);
    MEM16(ebp) = MEM16(ebp) - 1;
    _fa = (uint32_t)(MEM16(ebp)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    SET_LO16(eax, MEM16(ebp));
    if ((_fa != 0)) goto loc_00103B69; /* jne: not equal / not zero */

loc_00103AE3: ;
    eax = MEM32(0x22D4C0);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, eax);
    eax = ebp;
    PUSH32(esp, 0x00103AF2u); RECOMP_ABI_CALL_POP(0x0001AAB0u, sub_0001AAB0, 4u); /* call 0x0001AAB0 */

loc_00103AF2: ;
    SET_LO8(eax, MEM8(ebp + 4));
    SET_LO8(ebx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_00103B60; /* jbe: below or equal (unsigned <=) */

loc_00103AFB: ;
    PUSH32(esp, edi);
    /* nop */

loc_00103B00: ;
    RECOMP_BACKEDGE();
    ecx = ZX8(LO8(ebx));
    _fa = ((int64_t)(int32_t)(ecx) * (int64_t)(int32_t)(0x30C) != (int64_t)(int32_t)((uint32_t)(ecx) * (uint32_t)(0x30C))); /* imul: CF = OF = the product did not fit */
    ecx = (uint32_t)((int32_t)ecx * (int32_t)0x30C);
    edi = MEM32(ecx + ebp + 0x10);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00103B56; /* je: equal / zero */

loc_00103B11: ;
    MEM16(edi) = MEM16(edi) - 1;
    _fa = (uint32_t)(MEM16(edi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(MEM16(edi)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(edi), 0 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00103B4B; /* jne: not equal / not zero */

loc_00103B1A: ;
    esi = MEM32(edi + 0x4C);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00103B26; /* je: equal / zero */

loc_00103B21: ;
    PUSH32(esp, 0x00103B26u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00103B26: ;
    eax = MEM32(edi + 0x48);
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(edx, MEM16(edi + 0xA));
    PUSH32(esp, edx);
    PUSH32(esp, 0x00103B35u); RECOMP_ABI_CALL_POP(0x00102660u, sub_00102660, 4u); /* call 0x00102660 */

loc_00103B35: ;
    eax = MEM32(0x22D4C0);
    PUSH32(esp, eax);
    eax = edi;
    PUSH32(esp, 0x00103B42u); RECOMP_ABI_CALL_POP(0x0001AAB0u, sub_0001AAB0, 4u); /* call 0x0001AAB0 */

loc_00103B42: ;
    esi = edi;
    PUSH32(esp, 0x00103B49u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00103B49: ;
    goto loc_00103B56;

loc_00103B4B: ;
    PUSH32(esp, 0);
    PUSH32(esp, edi);
    PUSH32(esp, 0x00103B53u); RECOMP_ABI_CALL_POP(0x0011B980u, sub_0011B980, 0u); /* call 0x0011B980 */

loc_00103B53: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_00103B56: ;
    SET_LO8(eax, MEM8(ebp + 4));
    SET_LO8(ebx, LO8(ebx) + 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), LO8(eax) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00103B00; /* jb: below (unsigned <) */

loc_00103B5F: ;
    POP32(esp, edi);

loc_00103B60: ;
    esi = ebp;
    PUSH32(esp, 0x00103B67u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00103B67: ;
    POP32(esp, esi);
    POP32(esp, ebx);

loc_00103B69: ;
    POP32(esp, ebp);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00103B70
 * Original: 0x00103B70 - 0x00103BEB (123 bytes, 46 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: standard_frame
 */
void sub_00103B70(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00103B70: ;
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 8);
    eax = MEM32(ebp + -4);
    eax = eax >> 30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00103BE7; /* jne: not equal / not zero */

loc_00103B7F: ;
    MEM32(ebp + -4) = MEM32(ebp + -4) | 0x40000000;
    _fa = (uint32_t)(MEM32(ebp + -4)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    SET_LO8(eax, MEM8(ebp + 4));
    PUSH32(esp, ebx);
    SET_LO8(ebx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_00103BE6; /* jbe: below or equal (unsigned <=) */

loc_00103B90: ;
    PUSH32(esp, esi);
    PUSH32(esp, edi);

loc_00103B92: ;
    RECOMP_BACKEDGE();
    ecx = ZX8(LO8(ebx));
    _fa = ((int64_t)(int32_t)(ecx) * (int64_t)(int32_t)(0x30C) != (int64_t)(int32_t)((uint32_t)(ecx) * (uint32_t)(0x30C))); /* imul: CF = OF = the product did not fit */
    ecx = (uint32_t)((int32_t)ecx * (int32_t)0x30C);
    esi = MEM32(ecx + ebp + 0x10);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    edi = ecx + ebp + 0x10;
    if (CMP_EQ(_fa, _fb)) goto loc_00103BDB; /* je: equal / zero */

loc_00103BA7: ;
    eax = esi;
    PUSH32(esp, 0x00103BAEu); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_00103BAE: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00103BD4; /* je: equal / zero */

loc_00103BB3: ;
    edx = MEM32(0x241208);
    ecx = MEM32(edx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00103BD4; /* jne: not equal / not zero */

loc_00103BC3: ;
    edx = MEM32(0x24120C);
    eax = MEM32(edx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_00103BD4; /* je: equal / zero */

loc_00103BD2: ;
    MEM32(edi) = eax;

loc_00103BD4: ;
    edi = MEM32(edi);
    PUSH32(esp, 0x00103BDBu); RECOMP_ABI_CALL_POP(0x00102AE0u, sub_00102AE0, 0u); /* call 0x00102AE0 */

loc_00103BDB: ;
    SET_LO8(eax, MEM8(ebp + 4));
    SET_LO8(ebx, LO8(ebx) + 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), LO8(eax) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00103B92; /* jb: below (unsigned <) */

loc_00103BE4: ;
    POP32(esp, edi);
    POP32(esp, esi);

loc_00103BE6: ;
    POP32(esp, ebx);

loc_00103BE7: ;
    POP32(esp, ebp);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00103BF0
 * Original: 0x00103BF0 - 0x00103C1D (45 bytes, 16 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00103BF0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00103BF0: ;
    SET_LO8(eax, MEM8(esi + 4));
    PUSH32(esp, ebx);
    SET_LO8(ebx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_00103C1B; /* jbe: below or equal (unsigned <=) */

loc_00103BFA: ;
    /* nop */

loc_00103C00: ;
    RECOMP_BACKEDGE();
    eax = ZX8(LO8(ebx));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0x30C) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0x30C))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)0x30C);
    eax = eax + esi + 8;
    PUSH32(esp, 0x00103C12u); RECOMP_ABI_CALL_POP(0x00103A40u, sub_00103A40, 0u); /* call 0x00103A40 */

loc_00103C12: ;
    SET_LO8(eax, MEM8(esi + 4));
    SET_LO8(ebx, LO8(ebx) + 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), LO8(eax) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00103C00; /* jb: below (unsigned <) */

loc_00103C1B: ;
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_00103C20
 * Original: 0x00103C20 - 0x00103CFB (219 bytes, 72 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00103C20(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00103C20: ;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, 0x8C);
    PUSH32(esp, 0x00103C2Cu); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_00103C2C: ;
    esi = eax;
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    eax = 0x3F800000;
    SET_LO8(ecx, 0xFF);
    MEM32(esi + 0x6C) = eax;
    MEM32(esi + 0x64) = eax;
    MEM32(esi + 0x60) = eax;
    MEM32(esi + 0x5C) = eax;
    eax = 0xFFFF;
    edx = 0xBF800000u;
    MEM32(esi + 0x68) = edx;
    MEM8(esi + 0x70) = 1;
    MEM32(esi + 0x14) = ebx;
    MEM32(esi + 0x20) = ebx;
    MEM8(esi + 0x18) = LO8(ecx);
    MEM16(esi + 0x1A) = LO16(eax);
    MEM16(esi + 0x1E) = LO16(eax);
    MEM8(esi + 0x19) = LO8(ebx);
    MEM16(esi + 0x1C) = LO16(ebx);
    MEM32(esi + 0x24) = 0x3FC00000;
    MEM8(esi + 0x28) = LO8(ebx);
    MEM32(esi + 0x30) = ebx;
    MEM32(esi + 0x38) = ebx;
    MEM8(esi + 0x34) = LO8(ecx);
    MEM16(esi + 0x36) = LO16(eax);
    MEM32(esi) = ebx;
    MEM8(esi + 8) = LO8(ecx);
    MEM16(esi + 0xA) = LO16(eax);
    MEM32(esi + 4) = edx;
    MEM8(esi + 0xC) = LO8(ebx);
    MEM32(esi + 0x3C) = ebx;
    MEM32(esi + 0x44) = ebx;
    MEM8(esi + 0x40) = LO8(ecx);
    MEM16(esi + 0x42) = LO16(eax);
    eax = MEM32(0x241240);
    SET_LO8(ecx, MEM8(eax + 0x68));
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), LO8(ebx) (8-bit) */
    if (CMP_A(_fa, _fb)) goto loc_00103CB2; /* ja: above (unsigned >) */

loc_00103CAE: ;
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    goto loc_00103CB8;

loc_00103CB2: ;
    SET_LO8(eax, MEM8(eax + 0xCC));

loc_00103CB8: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ebx) (8-bit) */
    MEM8(esi + 0x48) = LO8(eax);
    if (CMP_BE(_fa, _fb)) goto loc_00103CF0; /* jbe: below or equal (unsigned <=) */

loc_00103CBF: ;
    PUSH32(esp, edi);

loc_00103CC0: ;
    RECOMP_BACKEDGE();
    ecx = MEM32(0x241240);
    SET_LO16(eax, ZX8(LO8(ebx)));
    SET_LO8(edx, 0); /* xor self */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    edi = ecx;
    PUSH32(esp, eax);
    PUSH32(esp, 0x00103CD4u); RECOMP_ABI_CALL_POP(0x000FF740u, sub_000FF740, 4u); /* call 0x000FF740 */

loc_00103CD4: ;
    ecx = ZX8(LO8(eax));
    eax = MEM32(edi + ecx * 4 + 4);
    ecx = ZX8(LO8(ebx));
    MEM32(esi + ecx * 4 + 0x54) = eax;
    MEM32(esi + ecx * 4 + 0x4C) = eax;
    SET_LO8(eax, MEM8(esi + 0x48));
    SET_LO8(ebx, LO8(ebx) + 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), LO8(eax) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00103CC0; /* jb: below (unsigned <) */

loc_00103CEF: ;
    POP32(esp, edi);

loc_00103CF0: ;
    SET_LO8(edx, MEM8(esi + 0x48));
    MEM8(esi + 0x49) = LO8(edx);
    eax = esi;
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_00103D00
 * Original: 0x00103D00 - 0x00103DF7 (247 bytes, 79 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00103D00(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00103D00: ;
    _fb = (uint32_t)(0x48) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x48;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, esi);
    esi = MEM32(esp + 0x50);
    eax = MEM32(esi + 0x14);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00103D15; /* je: equal / zero */

loc_00103D0F: ;
    PUSH32(esp, eax);
    PUSH32(esp, 0x00103D15u); RECOMP_ABI_CALL_POP(0x00103AD0u, sub_00103AD0, 4u); /* call 0x00103AD0 */

loc_00103D15: ;
    eax = MEM32(esi + 0x30);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00103D22; /* je: equal / zero */

loc_00103D1C: ;
    PUSH32(esp, eax);
    PUSH32(esp, 0x00103D22u); RECOMP_ABI_CALL_POP(0x00103AD0u, sub_00103AD0, 4u); /* call 0x00103AD0 */

loc_00103D22: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00103D2E; /* je: equal / zero */

loc_00103D28: ;
    PUSH32(esp, eax);
    PUSH32(esp, 0x00103D2Eu); RECOMP_ABI_CALL_POP(0x00103AD0u, sub_00103AD0, 4u); /* call 0x00103AD0 */

loc_00103D2E: ;
    eax = MEM32(esi + 0x3C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00103D3B; /* je: equal / zero */

loc_00103D35: ;
    PUSH32(esp, eax);
    PUSH32(esp, 0x00103D3Bu); RECOMP_ABI_CALL_POP(0x00103AD0u, sub_00103AD0, 4u); /* call 0x00103AD0 */

loc_00103D3B: ;
    SET_LO8(eax, MEM8(esi + 0x48));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    MEM32(esp + 4) = 0;
    if (CMP_BE(_fa, _fb)) goto loc_00103DEB; /* jbe: below or equal (unsigned <=) */

loc_00103D4E: ;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, edi);
    ebx = esi + 0x54;

loc_00103D54: ;
    RECOMP_BACKEDGE();
    eax = MEM32(ebx);
    ebp = MEM32(eax + 0x248);
    _fa = (uint32_t)(MEM8(ebp + 1)) & 0xFFu; _fb = (uint32_t)(0x64) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(ebp + 1), 0x64 (8-bit) */
    MEM32(esp + 0x14) = 0xA;
    if (CMP_B(_fa, _fb)) goto loc_00103D7D; /* jb: below (unsigned <) */

loc_00103D6A: ;
    /* nop */

loc_00103D70: ;
    RECOMP_BACKEDGE();
    PUSH32(esp, 0);
    PUSH32(esp, 0x00103D77u); RECOMP_ABI_CALL_POP(0x0012EC0Eu, sub_0012EC0E, 4u); /* call 0x0012EC0E */

loc_00103D77: ;
    _fa = (uint32_t)(MEM8(ebp + 1)) & 0xFFu; _fb = (uint32_t)(0x64) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(ebp + 1), 0x64 (8-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00103D70; /* jae: above or equal (unsigned >=) */

loc_00103D7D: ;
    ecx = ZX8(MEM8(ebp + 2));
    _fa = ((int64_t)(int32_t)(ecx) * (int64_t)(int32_t)(0x44) != (int64_t)(int32_t)((uint32_t)(ecx) * (uint32_t)(0x44))); /* imul: CF = OF = the product did not fit */
    ecx = (uint32_t)((int32_t)ecx * (int32_t)0x44);
    edi = ecx + ebp + 4;
    ecx = 0x11;
    esi = esp + 0x14;
    { uint64_t _n = (uint64_t)ecx * 4u;
    if (!g_df && esi < 0xFD000000u && edi < 0xFD000000u && (uint64_t)esi + _n <= 0xFD000000u && (uint64_t)edi + _n <= 0xFD000000u) {
      uint8_t *_d = (uint8_t*)XBOX_PTR(edi), *_s = (uint8_t*)XBOX_PTR(esi);
      if ((uint64_t)edi + _n <= esi || (uint64_t)esi + _n <= edi) memcpy(_d, _s, (size_t)_n);
      else { uint32_t _i; for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*4u) = MEM32(esi + _i*4u); }
      esi += ecx * 4u; edi += ecx * 4u; }
    else { uint32_t _i; int32_t _st = RECOMP_DF_STEP(4);
      for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*_st) = MEM32(esi + _i*_st);
      esi += ecx * _st; edi += ecx * _st; }
    ecx = 0; } /* rep movsd */
    SET_LO8(edx, MEM8(ebp + 2));
    SET_LO8(edx, LO8(edx) + 1);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    SET_LO8(eax, LO8(edx));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0x64) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0x64 (8-bit) */
    MEM8(ebp + 2) = LO8(edx);
    if (CMP_B(_fa, _fb)) goto loc_00103DA6; /* jb: below (unsigned <) */

loc_00103DA1: ;
    _fb = (uint32_t)(0x64) & 0xFFu; _fbs = (int32_t)(int8_t)(_fb); /* sub source, before the write */
    SET_LO8(eax, LO8(eax) - 0x64);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* sub result */
    MEM8(ebp + 2) = LO8(eax);

loc_00103DA6: ;
    MEM8(ebp + 1) = MEM8(ebp + 1) + 1;
    _fa = (uint32_t)(MEM8(ebp + 1)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    ecx = MEM32(0x241240);
    edx = MEM32(ebx);
    esi = ZX8(MEM8(ecx + 0xCC));
    SET_LO8(edx, MEM8(edx + 0x51));
    eax = ecx + 0xCC;
    MEM8(ecx + esi * 4 + 0xD8) = LO8(edx);
    MEM8(eax) = MEM8(eax) + 1;
    _fa = (uint32_t)(MEM8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    ecx = MEM32(esp + 0x5C);
    eax = MEM32(esp + 0x10);
    edx = ZX8(MEM8(ecx + 0x48));
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + 4;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edx (32-bit) */
    MEM32(esp + 0x10) = eax;
    if (CMP_L(_fas, _fbs)) goto loc_00103D54; /* jl: less (signed <) */

loc_00103DE6: ;
    POP32(esp, edi);
    POP32(esp, ebp);
    esi = ecx;
    POP32(esp, ebx);

loc_00103DEB: ;
    PUSH32(esp, 0x00103DF0u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00103DF0: ;
    POP32(esp, esi);
    _fb = (uint32_t)(0x48) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x48;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00103E00
 * Original: 0x00103E00 - 0x00103FEA (490 bytes, 184 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00103E00(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00103E00: ;
    PUSH32(esp, edi);
    edi = eax;
    eax = MEM32(edi + -4);
    eax = eax >> 30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00103FE8; /* jne: not equal / not zero */

loc_00103E11: ;
    ecx = MEM32(edi + -4);
    PUSH32(esp, ebx);
    ebx = MEM32(0x24120C);
    ecx = ecx | 0x40000000;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    MEM32(edi + -4) = ecx;
    esi = MEM32(edi);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00103E5E; /* je: equal / zero */

loc_00103E2C: ;
    eax = esi;
    PUSH32(esp, 0x00103E33u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_00103E33: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    ebp = MEM32(0x241208);
    if (CMP_EQ(_fa, _fb)) goto loc_00103E54; /* je: equal / zero */

loc_00103E3E: ;
    ecx = MEM32(ebp + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00103E54; /* jne: not equal / not zero */

loc_00103E49: ;
    eax = MEM32(ebx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_00103E54; /* je: equal / zero */

loc_00103E52: ;
    MEM32(edi) = eax;

loc_00103E54: ;
    eax = MEM32(edi);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00103E5Cu); RECOMP_ABI_CALL_POP(0x00103B70u, sub_00103B70, 4u); /* call 0x00103B70 */

loc_00103E5C: ;
    goto loc_00103E64;

loc_00103E5E: ;
    ebp = MEM32(0x241208);

loc_00103E64: ;
    esi = MEM32(edi + 0x14);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00103E97; /* je: equal / zero */

loc_00103E6B: ;
    eax = esi;
    PUSH32(esp, 0x00103E72u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_00103E72: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00103E8E; /* je: equal / zero */

loc_00103E77: ;
    ecx = MEM32(ebp + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00103E8E; /* jne: not equal / not zero */

loc_00103E82: ;
    eax = MEM32(ebx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_00103E8E; /* je: equal / zero */

loc_00103E8B: ;
    MEM32(edi + 0x14) = eax;

loc_00103E8E: ;
    eax = MEM32(edi + 0x14);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00103E97u); RECOMP_ABI_CALL_POP(0x00103B70u, sub_00103B70, 4u); /* call 0x00103B70 */

loc_00103E97: ;
    esi = MEM32(edi + 0x20);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00103EC1; /* je: equal / zero */

loc_00103E9E: ;
    eax = esi;
    PUSH32(esp, 0x00103EA5u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_00103EA5: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00103EC1; /* je: equal / zero */

loc_00103EAA: ;
    ecx = MEM32(ebp + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00103EC1; /* jne: not equal / not zero */

loc_00103EB5: ;
    eax = MEM32(ebx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_00103EC1; /* je: equal / zero */

loc_00103EBE: ;
    MEM32(edi + 0x20) = eax;

loc_00103EC1: ;
    esi = MEM32(edi + 0x30);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00103EF4; /* je: equal / zero */

loc_00103EC8: ;
    eax = esi;
    PUSH32(esp, 0x00103ECFu); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_00103ECF: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00103EEB; /* je: equal / zero */

loc_00103ED4: ;
    ecx = MEM32(ebp + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00103EEB; /* jne: not equal / not zero */

loc_00103EDF: ;
    eax = MEM32(ebx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_00103EEB; /* je: equal / zero */

loc_00103EE8: ;
    MEM32(edi + 0x30) = eax;

loc_00103EEB: ;
    eax = MEM32(edi + 0x30);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00103EF4u); RECOMP_ABI_CALL_POP(0x00103B70u, sub_00103B70, 4u); /* call 0x00103B70 */

loc_00103EF4: ;
    esi = MEM32(edi + 0x38);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00103F1E; /* je: equal / zero */

loc_00103EFB: ;
    eax = esi;
    PUSH32(esp, 0x00103F02u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_00103F02: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00103F1E; /* je: equal / zero */

loc_00103F07: ;
    ecx = MEM32(ebp + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00103F1E; /* jne: not equal / not zero */

loc_00103F12: ;
    eax = MEM32(ebx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_00103F1E; /* je: equal / zero */

loc_00103F1B: ;
    MEM32(edi + 0x38) = eax;

loc_00103F1E: ;
    esi = MEM32(edi + 0x3C);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00103F51; /* je: equal / zero */

loc_00103F25: ;
    eax = esi;
    PUSH32(esp, 0x00103F2Cu); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_00103F2C: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00103F48; /* je: equal / zero */

loc_00103F31: ;
    ecx = MEM32(ebp + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00103F48; /* jne: not equal / not zero */

loc_00103F3C: ;
    eax = MEM32(ebx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_00103F48; /* je: equal / zero */

loc_00103F45: ;
    MEM32(edi + 0x3C) = eax;

loc_00103F48: ;
    eax = MEM32(edi + 0x3C);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00103F51u); RECOMP_ABI_CALL_POP(0x00103B70u, sub_00103B70, 4u); /* call 0x00103B70 */

loc_00103F51: ;
    esi = MEM32(edi + 0x44);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00103F7B; /* je: equal / zero */

loc_00103F58: ;
    eax = esi;
    PUSH32(esp, 0x00103F5Fu); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_00103F5F: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00103F7B; /* je: equal / zero */

loc_00103F64: ;
    ecx = MEM32(ebp + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00103F7B; /* jne: not equal / not zero */

loc_00103F6F: ;
    eax = MEM32(ebx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_00103F7B; /* je: equal / zero */

loc_00103F78: ;
    MEM32(edi + 0x44) = eax;

loc_00103F7B: ;
    _fb = (uint32_t)(0x54) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 0x54;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ebp = 2;

loc_00103F83: ;
    RECOMP_BACKEDGE();
    esi = MEM32(edi + -8);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00103FB2; /* je: equal / zero */

loc_00103F8A: ;
    eax = esi;
    PUSH32(esp, 0x00103F91u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_00103F91: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00103FB2; /* je: equal / zero */

loc_00103F96: ;
    ecx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00103FB2; /* jne: not equal / not zero */

loc_00103FA6: ;
    eax = MEM32(ebx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_00103FB2; /* je: equal / zero */

loc_00103FAF: ;
    MEM32(edi + -8) = eax;

loc_00103FB2: ;
    esi = MEM32(edi);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00103FDF; /* je: equal / zero */

loc_00103FB8: ;
    eax = esi;
    PUSH32(esp, 0x00103FBFu); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_00103FBF: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00103FDF; /* je: equal / zero */

loc_00103FC4: ;
    ecx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00103FDF; /* jne: not equal / not zero */

loc_00103FD4: ;
    eax = MEM32(ebx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_00103FDF; /* je: equal / zero */

loc_00103FDD: ;
    MEM32(edi) = eax;

loc_00103FDF: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 4;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ebp--;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_00103F83; /* jne: not equal / not zero */

loc_00103FE5: ;
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);

loc_00103FE8: ;
    POP32(esp, edi);
    esp += 4; return; /* ret */

}

/**
 * sub_00103FF0
 * Original: 0x00103FF0 - 0x00104026 (54 bytes, 15 insns)
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00103FF0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_00103FF0: ;
    fp_push(MEMF(esp + 8)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df5c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    eax = MEM32(esp + 4);
    if (TEST_NZ(_fa, _fb)) goto loc_00104012; /* jne: not equal / not zero */

loc_00104005: ;
    edx = MEM32(esp + 8);
    MEM32(ecx + 0x64) = eax;
    MEM32(ecx + 0x68) = edx;
    esp += 12; return; /* ret 8 */

loc_00104012: ;
    edx = MEM32(esp + 4);
    MEM32(ecx + 0x60) = eax;
    MEM32(ecx + 0x64) = edx;
    MEM32(ecx + 0x68) = 0xBF800000u;
    esp += 12; return; /* ret 8 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00104030
 * Original: 0x00104030 - 0x001040AB (123 bytes, 36 insns)
 * CC: cdecl, 1 params, returns float_sse
 * Frame: fpo_leaf
 */
void sub_00104030(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_00104030: ;
    fp_push(MEMF(ecx + 0x68)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 4)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 4] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00104092; /* jne: not equal / not zero */

loc_0010403E: ;
    fp_push(MEMF(ecx + 0x64)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 0x60)); /* fsub dword ptr [ecx + 0x60] */
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(ecx + 0x68)); /* fdiv dword ptr [ecx + 0x68] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 4)); /* fmul dword ptr [esp + 4] */
    fp_push(MEMF(ecx + 0x68)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 4)); /* fsub dword ptr [esp + 4] */
    MEMF(ecx + 0x68) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 0x60)); /* fadd dword ptr [ecx + 0x60] */
    MEMF(ecx + 0x60) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df5c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_0010406F; /* jp: parity */

loc_00104068: ;
    MEM32(ecx + 0x60) = 0;

loc_0010406F: ;
    fp_push(MEMF(ecx + 0x60)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF98)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df98] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0010409F; /* jne: not equal / not zero */

loc_0010407F: ;
    fp_push(MEMF(ecx + 0x5C)); /* fld float */
    MEM32(ecx + 0x60) = 0x3F800000;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x60)); /* fmul dword ptr [ecx + 0x60] */
    MEMF(ecx + 0x6C) = (float)fp_top(); fp_pop(); /* fstp */
    esp += 8; return; /* ret 4 */

loc_00104092: ;
    eax = MEM32(ecx + 0x64);
    MEM32(ecx + 0x60) = eax;
    MEM32(ecx + 0x68) = 0xBF800000u;

loc_0010409F: ;
    fp_push(MEMF(ecx + 0x5C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x60)); /* fmul dword ptr [ecx + 0x60] */
    MEMF(ecx + 0x6C) = (float)fp_top(); fp_pop(); /* fstp */
    esp += 8; return; /* ret 4 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_001040B0
 * Original: 0x001040B0 - 0x00104311 (609 bytes, 200 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001040B0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_001040B0: ;
    PUSH32(esp, ebx);
    PUSH32(esp, edi);
    edi = eax;
    eax = MEM32(edi + 0x14);
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0010430C; /* je: equal / zero */

loc_001040C1: ;
    _fa = (uint32_t)(MEM8(edi + 0x18)) & 0xFFu; _fb = (uint32_t)(0xFF) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(edi + 0x18), 0xFF (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0010430C; /* je: equal / zero */

loc_001040CB: ;
    SET_LO8(eax, MEM8(edi + 0x2A));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    PUSH32(esp, ebp);
    ebp = 0xBF800000u;
    if (CMP_EQ(_fa, _fb)) goto loc_00104125; /* je: equal / zero */

loc_001040D8: ;
    edx = MEM32(edi + 0x20);
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00104125; /* je: equal / zero */

loc_001040DF: ;
    fp_push(MEMF(edi + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x10)); /* fsub dword ptr [esp + 0x10] */
    MEMF(edi + 0x2C) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df5c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_0010430B; /* jp: parity */

loc_001040FA: ;
    eax = MEM32(edi + 0x24);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00104103u); RECOMP_ABI_CALL_POP(0x000FF680u, sub_000FF680, 4u); /* call 0x000FF680 */

loc_00104103: ;
    eax = MEM32(edi + 0x44);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0010411E; /* je: equal / zero */

loc_0010410A: ;
    ecx = MEM32(edi + 0x24);
    edx = MEM32(edi + 0x20);
    PUSH32(esp, ebx);
    PUSH32(esp, ebx);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x0010411Bu); RECOMP_ABI_CALL_POP(0x00103980u, sub_00103980, 16u); /* call 0x00103980 */

loc_0010411B: ;
    MEM32(edi + 0x24) = ebp;

loc_0010411E: ;
    MEM8(edi + 0x2A) = 0;
    MEM32(edi + 0x2C) = ebp;

loc_00104125: ;
    PUSH32(esp, esi);
    esi = MEM32(edi + 0x20);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, ebx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0010424E; /* jne: not equal / not zero */

loc_00104131: ;
    SET_LO8(ecx, MEM8(edi + 0x49));
    SET_LO8(ecx, LO8(ecx) - 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x7Fu); /* dec result/SF/OF; CF unchanged */
    eax = ZX8(LO8(ecx));
    MEM8(edi + 0x49) = LO8(ecx);
    esi = MEM32(edi + eax * 4 + 0x4C);
    SET_LO8(eax, MEM8(edi + 0x28));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    SET_LO8(eax, MEM8(edi + 0x2A));
    MEM32(edi + 0x20) = esi;
    if (CMP_EQ(_fa, _fb)) goto loc_00104197; /* je: equal / zero */

loc_0010414D: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_001041F0; /* jne: not equal / not zero */

loc_00104155: ;
    SET_LO8(ebx, MEM8(edi + 0x29));
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), 0 (8-bit) */
    MEM8(esp + 0x14) = LO8(ebx);
    if (CMP_EQ(_fa, _fb)) goto loc_00104165; /* je: equal / zero */

loc_00104160: ;
    eax = MEM32(edi + 0x38);
    goto loc_0010416E;

loc_00104165: ;
    eax = MEM32(edi + 0x14);
    MEM16(eax) = MEM16(eax) + 1;
    _fa = (uint32_t)(MEM16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    eax = MEM32(edi + 0x44);

loc_0010416E: ;
    ecx = MEM32(edi + 0x14);
    edx = MEM32(esp + 0x14);
    MEM16(ecx) = MEM16(ecx) + 1;
    _fa = (uint32_t)(MEM16(ecx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    PUSH32(esp, edx);
    PUSH32(esp, ecx);
    ecx = MEM32(edi + 0x24);
    PUSH32(esp, ecx);
    PUSH32(esp, esi);
    edx = 0x1047C0;
    PUSH32(esp, 0x00104189u); RECOMP_ABI_CALL_POP(0x00103980u, sub_00103980, 16u); /* call 0x00103980 */

loc_00104189: ;
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001041A6; /* je: equal / zero */

loc_0010418D: ;
    POP32(esp, esi);
    MEM32(edi + 0x24) = ebp;
    POP32(esp, ebp);
    POP32(esp, edi);
    POP32(esp, ebx);
    esp += 8; return; /* ret 4 */

loc_00104197: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_001041F0; /* jne: not equal / not zero */

loc_0010419B: ;
    edx = MEM32(edi + 0x24);
    PUSH32(esp, edx);
    edx = esi;
    PUSH32(esp, 0x001041A6u); RECOMP_ABI_CALL_POP(0x000FF680u, sub_000FF680, 4u); /* call 0x000FF680 */

loc_001041A6: ;
    MEM32(edi + 0x24) = ebp;

loc_001041A9: ;
    RECOMP_BACKEDGE();
    SET_LO8(eax, MEM8(esi + 0x208));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_A(_fa, _fb)) goto loc_0010430A; /* ja: above (unsigned >) */

loc_001041B7: ;
    SET_LO8(ecx, MEM8(edi + 0x18));
    edx = MEM32(edi + 0x14);
    eax = ZX8(LO8(ecx));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0x30C) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0x30C))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)0x30C);
    ebx = eax + edx + 8;
    SET_LO16(eax, MEM16(edi + 0x1A));
    SET_LO16(eax, LO16(eax) + 1);
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(MEM16(edi + 0x1E)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), MEM16(edi + 0x1E) (16-bit) */
    MEM8(esp + 0x14) = 0;
    if (CMP_B(_fa, _fb)) goto loc_001042B1; /* jb: below (unsigned <) */

loc_001041DF: ;
    SET_LO8(ecx, MEM8(edi + 0x19));
    SET_LO16(eax, MEM16(edi + 0x1C));
    MEM8(esp + 0x14) = 1;
    goto loc_001042BA;

loc_001041F0: ;
    eax = ZX8(MEM8(edi + 0x18));
    ecx = MEM32(edi + 0x14);
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0x30C) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0x30C))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)0x30C);
    SET_LO16(edi, MEM16(edi + 0x1A));
    eax = eax + ecx + 8;
    SET_LO16(edi, LO16(edi) + 1);
    _fa = (uint32_t)(LO16(edi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    ecx = ZX16(LO16(edi));
    edx = ZX16(MEM16(eax + ecx * 2 + 0x20C));
    edi = MEM32(eax + 8);
    eax = MEM32(eax + ecx * 4 + 0xC);
    edx = MEM32(edi + edx * 4 + 0x50);
    edi = MEM32(edx + 4);
    ecx = MEM32(edi + 0x14);
    PUSH32(esp, eax);
    eax = MEM32(edi + 0x10);
    PUSH32(esp, 1);
    PUSH32(esp, 1);
    SET_LO8(edx, 0); /* xor self */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    PUSH32(esp, 0x00104232u); RECOMP_ABI_CALL_POP(0x000FF6D0u, sub_000FF6D0, 12u); /* call 0x000FF6D0 */

loc_00104232: ;
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    edx = esi;
    PUSH32(esp, 0x0010423Bu); RECOMP_ABI_CALL_POP(0x00103950u, sub_00103950, 0u); /* call 0x00103950 */

loc_0010423B: ;
    PUSH32(esp, ebp);
    PUSH32(esp, 0x3F800000);
    PUSH32(esp, esi);
    PUSH32(esp, 0x00104247u); RECOMP_ABI_CALL_POP(0x001038C0u, sub_001038C0, 12u); /* call 0x001038C0 */

loc_00104247: ;
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, edi);
    POP32(esp, ebx);
    esp += 8; return; /* ret 4 */

loc_0010424E: ;
    SET_LO8(eax, MEM8(edi + 0x2A));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0010430A; /* jne: not equal / not zero */

loc_00104259: ;
    SET_LO8(eax, MEM8(edi + 0x28));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0010430A; /* jne: not equal / not zero */

loc_00104264: ;
    SET_LO8(eax, MEM8(esi + 0x209));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_001041A9; /* jne: not equal / not zero */

loc_00104272: ;
    eax = esi;
    PUSH32(esp, 0x00104279u); RECOMP_ABI_CALL_POP(0x000433A0u, sub_000433A0, 0u); /* call 0x000433A0 */

loc_00104279: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001041A9; /* je: equal / zero */

loc_00104281: ;
    ecx = ZX8(MEM8(edi + 0x49));
    MEM32(edi + ecx * 4 + 0x4C) = esi;
    SET_LO8(ecx, MEM8(edi + 0x49));
    edx = MEM32(edi + 0x14);
    SET_LO8(ecx, LO8(ecx) + 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    PUSH32(esp, edx);
    MEM8(edi + 0x49) = LO8(ecx);
    MEM32(edi + 0x20) = ebx;
    MEM8(edi + 0x18) = 0xFF;
    MEM16(edi + 0x1A) = 0xFFFF;
    PUSH32(esp, 0x001042A7u); RECOMP_ABI_CALL_POP(0x00103AD0u, sub_00103AD0, 4u); /* call 0x00103AD0 */

loc_001042A7: ;
    POP32(esp, esi);
    POP32(esp, ebp);
    MEM32(edi + 0x14) = ebx;
    POP32(esp, edi);
    POP32(esp, ebx);
    esp += 8; return; /* ret 4 */

loc_001042B1: ;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(MEM16(ebx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), MEM16(ebx) (16-bit) */
    if (CMP_B(_fa, _fb)) goto loc_001042BA; /* jb: below (unsigned <) */

loc_001042B6: ;
    SET_LO16(eax, MEM16(ebx + 2));

loc_001042BA: ;
    ebx = ZX8(LO8(ecx));
    _fa = ((int64_t)(int32_t)(ebx) * (int64_t)(int32_t)(0x30C) != (int64_t)(int32_t)((uint32_t)(ebx) * (uint32_t)(0x30C))); /* imul: CF = OF = the product did not fit */
    ebx = (uint32_t)((int32_t)ebx * (int32_t)0x30C);
    ebp = ZX16(LO16(eax));
    edx = ebx + edx + 8;
    SET_LO16(ebx, MEM16(edx + ebp * 2 + 0x20C));
    MEM16(edi + 0x1A) = LO16(eax);
    SET_LO8(eax, MEM8(esp + 0x14));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    MEM8(edi + 0x18) = LO8(ecx);
    if (CMP_EQ(_fa, _fb)) goto loc_001042E7; /* je: equal / zero */

loc_001042E1: ;
    MEM16(edi + 0x1E) = 0xFFFF;

loc_001042E7: ;
    eax = MEM32(edx + 8);
    edx = MEM32(edx + ebp * 4 + 0xC);
    ecx = ZX16(LO16(ebx));
    ecx = MEM32(eax + ecx * 4 + 0x50);
    ecx = MEM32(ecx + 4);
    eax = MEM32(ecx + 0x10);
    ecx = MEM32(ecx + 0x14);
    PUSH32(esp, edx);
    PUSH32(esp, 1);
    PUSH32(esp, 1);
    SET_LO8(edx, 0); /* xor self */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    PUSH32(esp, 0x0010430Au); RECOMP_ABI_CALL_POP(0x000FF6D0u, sub_000FF6D0, 12u); /* call 0x000FF6D0 */

loc_0010430A: ;
    POP32(esp, esi);

loc_0010430B: ;
    POP32(esp, ebp);

loc_0010430C: ;
    POP32(esp, edi);
    POP32(esp, ebx);
    esp += 8; return; /* ret 4 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00104320
 * Original: 0x00104320 - 0x0010442E (270 bytes, 85 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00104320(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00104320: ;
    _fb = (uint32_t)(0x44) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x44;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x4C);
    PUSH32(esp, edi);
    edi = eax;
    _fa = (uint32_t)(MEM32(edi)) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(edi), 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001043DE; /* je: equal / zero */

loc_00104334: ;
    SET_LO8(eax, MEM8(edi + 4));
    PUSH32(esp, ebx);
    SET_LO8(ebx, 0xFF);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ebx) (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001043DD; /* je: equal / zero */

loc_00104342: ;
    PUSH32(esp, esi);
    esi = MEM32(edi + 8);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_001043E6; /* jne: not equal / not zero */

loc_0010434E: ;
    SET_LO8(ebx, MEM8(ebp + 0x49));
    SET_LO8(ebx, LO8(ebx) - 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x7Fu); /* dec result/SF/OF; CF unchanged */
    eax = ZX8(LO8(ebx));
    MEM8(ebp + 0x49) = LO8(ebx);
    esi = MEM32(ebp + eax * 4 + 0x4C);
    ecx = esp + 0x10;
    MEM32(edi + 8) = esi;
    edx = MEM32(esi + 0x248);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    MEM32(esp + 0x18) = 8;
    MEM32(esp + 0x1C) = 0;
    PUSH32(esp, 0x00104381u); RECOMP_ABI_CALL_POP(0x00043310u, sub_00043310, 8u); /* call 0x00043310 */

loc_00104381: ;
    RECOMP_BACKEDGE();
    SET_LO8(eax, MEM8(esi + 0x208));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_A(_fa, _fb)) goto loc_001043DC; /* ja: above (unsigned >) */

loc_0010438B: ;
    edx = ZX8(MEM8(edi + 4));
    eax = MEM32(edi);
    _fa = ((int64_t)(int32_t)(edx) * (int64_t)(int32_t)(0x30C) != (int64_t)(int32_t)((uint32_t)(edx) * (uint32_t)(0x30C))); /* imul: CF = OF = the product did not fit */
    edx = (uint32_t)((int32_t)edx * (int32_t)0x30C);
    SET_LO16(ecx, MEM16(edi + 6));
    eax = edx + eax + 8;
    SET_LO16(ecx, LO16(ecx) + 1);
    _fa = (uint32_t)(LO16(ecx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO16(ecx)) & 0xFFFFu; _fb = (uint32_t)(MEM16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ecx), MEM16(eax) (16-bit) */
    if (CMP_B(_fa, _fb)) goto loc_001043AA; /* jb: below (unsigned <) */

loc_001043A6: ;
    SET_LO16(ecx, MEM16(eax + 2));

loc_001043AA: ;
    edx = ZX16(LO16(ecx));
    SET_LO16(ebx, MEM16(eax + edx * 2 + 0x20C));
    MEM16(edi + 6) = LO16(ecx);
    edi = MEM32(eax + 8);
    edx = MEM32(eax + edx * 4 + 0xC);
    ecx = ZX16(LO16(ebx));
    ecx = MEM32(edi + ecx * 4 + 0x50);
    ecx = MEM32(ecx + 4);
    eax = MEM32(ecx + 0x10);
    ecx = MEM32(ecx + 0x14);
    PUSH32(esp, edx);
    PUSH32(esp, 1);
    PUSH32(esp, 1);
    SET_LO8(edx, 0); /* xor self */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    PUSH32(esp, 0x001043DCu); RECOMP_ABI_CALL_POP(0x000FF6D0u, sub_000FF6D0, 12u); /* call 0x000FF6D0 */

loc_001043DC: ;
    POP32(esp, esi);

loc_001043DD: ;
    POP32(esp, ebx);

loc_001043DE: ;
    POP32(esp, edi);
    POP32(esp, ebp);
    _fb = (uint32_t)(0x44) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x44;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

loc_001043E6: ;
    SET_LO8(eax, MEM8(esi + 0x209));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00104381; /* jne: not equal / not zero */

loc_001043F0: ;
    eax = esi;
    PUSH32(esp, 0x001043F7u); RECOMP_ABI_CALL_POP(0x000433A0u, sub_000433A0, 0u); /* call 0x000433A0 */

loc_001043F7: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00104381; /* je: equal / zero */

loc_001043FB: ;
    eax = ZX8(MEM8(ebp + 0x49));
    MEM32(ebp + eax * 4 + 0x4C) = esi;
    MEM8(ebp + 0x49) = MEM8(ebp + 0x49) + 1;
    _fa = (uint32_t)(MEM8(ebp + 0x49)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    ecx = MEM32(edi);
    PUSH32(esp, ecx);
    MEM32(edi + 8) = 0;
    MEM8(edi + 4) = LO8(ebx);
    MEM16(edi + 6) = 0xFFFF;
    PUSH32(esp, 0x0010441Eu); RECOMP_ABI_CALL_POP(0x00103AD0u, sub_00103AD0, 4u); /* call 0x00103AD0 */

loc_0010441E: ;
    POP32(esp, esi);
    POP32(esp, ebx);
    MEM32(edi) = 0;
    POP32(esp, edi);
    POP32(esp, ebp);
    _fb = (uint32_t)(0x44) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x44;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00104430
 * Original: 0x00104430 - 0x0010443A (10 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00104430(void)
{

loc_00104430: ;
    eax = ecx + 0x30;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x00104439u); RECOMP_ABI_CALL_POP(0x00104320u, sub_00104320, 4u); /* call 0x00104320 */

loc_00104439: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00104440
 * Original: 0x00104440 - 0x0010444A (10 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00104440(void)
{

loc_00104440: ;
    eax = ecx + 0x3C;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x00104449u); RECOMP_ABI_CALL_POP(0x00104320u, sub_00104320, 4u); /* call 0x00104320 */

loc_00104449: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00104450
 * Original: 0x00104450 - 0x001045A4 (340 bytes, 109 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00104450(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_00104450: ;
    SET_LO8(eax, MEM8(esi + 0x70));
    _fb = (uint32_t)(0x44) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x44;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebx);
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ebx) (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0010459D; /* jne: not equal / not zero */

loc_00104461: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebx (32-bit) */
    PUSH32(esp, edi);
    if (CMP_EQ(_fa, _fb)) goto loc_0010450F; /* je: equal / zero */

loc_0010446C: ;
    edx = MEM32(esi + 0x14);
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ebx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_001044C9; /* jne: not equal / not zero */

loc_00104473: ;
    SET_LO16(ecx, MEM16(esi + 0xA));
    MEM16(esi + 0x1A) = LO16(ecx);
    SET_LO8(ecx, 0xFF);
    MEM8(esi + 0x28) = LO8(ebx);

loc_00104480: ;
    RECOMP_BACKEDGE();
    SET_LO8(edx, MEM8(esi + 0xD));
    MEM32(esi + 0x14) = eax;
    SET_LO8(eax, MEM8(esi + 8));
    MEM8(esi + 0x2A) = LO8(edx);
    edx = MEM32(esi + 0x10);
    MEM8(esi + 0x18) = LO8(eax);
    eax = 0xFFFF;
    MEM32(esi + 0x2C) = edx;
    edx = MEM32(esi + 4);
    MEM16(esi + 0x1E) = LO16(eax);
    MEM8(esi + 0x19) = LO8(ecx);
    MEM16(esi + 0x1C) = LO16(eax);
    MEM8(esi + 0x29) = LO8(ebx);
    MEM32(esi + 0x24) = edx;
    MEM32(esi) = ebx;
    MEM8(esi + 8) = LO8(ecx);
    MEM16(esi + 0xA) = LO16(eax);
    MEM32(esi + 4) = ebx;
    MEM8(esi + 0xC) = LO8(ebx);
    MEM8(esi + 0xD) = LO8(ebx);
    MEM32(esi + 0x10) = 0xBF800000u;
    goto loc_0010450F;

loc_001044C9: ;
    _fa = (uint32_t)(MEM8(esi + 0xC)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(esi + 0xC), LO8(ebx) (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00104505; /* je: equal / zero */

loc_001044CE: ;
    SET_LO8(ecx, 0xFF);
    _fa = (uint32_t)(MEM8(esi + 0x34)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(esi + 0x34), LO8(ecx) (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00104505; /* jne: not equal / not zero */

loc_001044D5: ;
    _fa = (uint32_t)(MEM32(esi + 0x3C)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(esi + 0x3C), ebx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00104505; /* jne: not equal / not zero */

loc_001044DA: ;
    MEM32(esi + 0x3C) = edx;
    SET_LO8(edx, MEM8(esi + 0x18));
    MEM8(esi + 0x40) = LO8(edx);
    SET_LO16(edx, MEM16(esi + 0x1A));
    MEM16(esi + 0x42) = LO16(edx);
    edx = MEM32(esi + 0x20);
    MEM32(esi + 0x44) = edx;
    SET_LO16(edx, MEM16(esi + 0xA));
    MEM16(esi + 0x1A) = LO16(edx);
    MEM8(esi + 0x28) = 1;
    MEM32(esi + 0x20) = ebx;
    goto loc_00104480;

loc_00104505: ;
    fp_push(MEMF(esi + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x50)); /* fsub dword ptr [esp + 0x50] */
    MEMF(esi + 0x10) = (float)fp_top(); fp_pop(); /* fstp */

loc_0010450F: ;
    eax = MEM32(esp + 0x50);
    PUSH32(esp, eax);
    ecx = esi;
    PUSH32(esp, 0x0010451Bu); RECOMP_ABI_CALL_POP(0x00104030u, sub_00104030, 4u); /* call 0x00104030 */

loc_0010451B: ;
    _fa = (uint32_t)(MEM8(esi + 0x48)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(esi + 0x48), LO8(ebx) (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_0010457E; /* jbe: below or equal (unsigned <=) */

loc_00104520: ;
    edi = esi + 0x74;

loc_00104523: ;
    RECOMP_BACKEDGE();
    ecx = MEM32(esi + 0x6C);
    MEM32(esp + 0xC) = ecx;
    edx = edi;
    eax = MEM32(edx);
    ecx = MEM32(edx + 4);
    MEM32(esp + 0x10) = eax;
    eax = MEM32(edx + 8);
    MEM32(esp + 0x14) = ecx;
    ecx = MEM32(edx + 0xC);
    MEM32(esp + 0x18) = eax;
    eax = MEM32(edx + 0x10);
    MEM32(esp + 0x1C) = ecx;
    ecx = MEM32(edx + 0x14);
    MEM32(esp + 0x20) = eax;
    eax = ZX8(LO8(ebx));
    MEM32(esp + 0x24) = ecx;
    ecx = MEM32(esi + eax * 4 + 0x54);
    edx = esp + 8;
    PUSH32(esp, edx);
    edx = MEM32(ecx + 0x248);
    PUSH32(esp, edx);
    MEM32(esp + 0x10) = 3;
    PUSH32(esp, 0x00104575u); RECOMP_ABI_CALL_POP(0x00043310u, sub_00043310, 8u); /* call 0x00043310 */

loc_00104575: ;
    SET_LO8(eax, MEM8(esi + 0x48));
    SET_LO8(ebx, LO8(ebx) + 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), LO8(eax) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00104523; /* jb: below (unsigned <) */

loc_0010457E: ;
    eax = MEM32(esp + 0x50);
    PUSH32(esp, eax);
    eax = esi;
    PUSH32(esp, 0x0010458Au); RECOMP_ABI_CALL_POP(0x001040B0u, sub_001040B0, 4u); /* call 0x001040B0 */

loc_0010458A: ;
    eax = esi + 0x30;
    PUSH32(esp, esi);
    PUSH32(esp, 0x00104593u); RECOMP_ABI_CALL_POP(0x00104320u, sub_00104320, 4u); /* call 0x00104320 */

loc_00104593: ;
    eax = esi + 0x3C;
    PUSH32(esp, esi);
    PUSH32(esp, 0x0010459Cu); RECOMP_ABI_CALL_POP(0x00104320u, sub_00104320, 4u); /* call 0x00104320 */

loc_0010459C: ;
    POP32(esp, edi);

loc_0010459D: ;
    POP32(esp, ebx);
    _fb = (uint32_t)(0x44) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x44;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_001045B0
 * Original: 0x001045B0 - 0x0010474F (415 bytes, 139 insns)
 * CC: cdecl, 6 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001045B0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_001045B0: ;
    _fb = (uint32_t)(0x44) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x44;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebx);
    PUSH32(esp, edi);
    edi = eax;
    SET_LO8(eax, MEM8(esi + 0x2A));
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ebx) (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00104619; /* je: equal / zero */

loc_001045C0: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(MEM32(esi + 0x14)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, MEM32(esi + 0x14) (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00104619; /* jne: not equal / not zero */

loc_001045C5: ;
    SET_LO8(eax, MEM8(esp + 0x50));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(MEM8(esi + 0x18)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), MEM8(esi + 0x18) (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00104619; /* jne: not equal / not zero */

loc_001045CE: ;
    SET_LO16(ecx, MEM16(esi + 0x1A));
    SET_LO16(ecx, LO16(ecx) + 1);
    _fa = (uint32_t)(LO16(ecx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(MEM16(esp + 0x54)) & 0xFFFFu; _fb = (uint32_t)(LO16(ecx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esp + 0x54), LO16(ecx) (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00104619; /* jne: not equal / not zero */

loc_001045DB: ;
    edx = MEM32(esp + 0x5C);
    PUSH32(esp, edx);
    edx = MEM32(esi + 0x20);
    PUSH32(esp, 0x001045E8u); RECOMP_ABI_CALL_POP(0x000FF680u, sub_000FF680, 4u); /* call 0x000FF680 */

loc_001045E8: ;
    eax = MEM32(esi + 0x44);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebx (32-bit) */
    edi = 0xBF800000u;
    if (CMP_EQ(_fa, _fb)) goto loc_00104608; /* je: equal / zero */

loc_001045F4: ;
    ecx = MEM32(esi + 0x24);
    edx = MEM32(esi + 0x20);
    PUSH32(esp, ebx);
    PUSH32(esp, ebx);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x00104605u); RECOMP_ABI_CALL_POP(0x00103980u, sub_00103980, 16u); /* call 0x00103980 */

loc_00104605: ;
    MEM32(esi + 0x24) = edi;

loc_00104608: ;
    MEM32(esi + 0x2C) = edi;
    POP32(esp, edi);
    MEM8(esi + 0x2A) = LO8(ebx);
    MEM8(esi + 0x70) = LO8(ebx);
    POP32(esp, ebx);
    _fb = (uint32_t)(0x44) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x44;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 28; return; /* ret 24 */

loc_00104619: ;
    _fa = (uint32_t)(MEM8(esp + 0x60)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(esp + 0x60), LO8(ebx) (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_001046B3; /* jne: not equal / not zero */

loc_00104623: ;
    ecx = MEM32(esi + 0x20);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0010466B; /* je: equal / zero */

loc_0010462A: ;
    _fa = (uint32_t)(MEM8(ecx + 0x50)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(ecx + 0x50), 1 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0010464A; /* jne: not equal / not zero */

loc_00104630: ;
    fp_push(MEMF(0x20DF5C)); /* fld float */
    fp_push(MEMF(ecx + 0x2C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fucompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x44) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x44 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_0010464A; /* jp: parity */

loc_00104642: ;
    _fa = (uint32_t)(MEM8(ecx + 0x209)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(ecx + 0x209), LO8(ebx) (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0010466B; /* je: equal / zero */

loc_0010464A: ;
    eax = MEM32(esp + 0x58);
    edx = esp + 8;
    MEM32(esp + 0xC) = eax;
    eax = MEM32(ecx + 0x248);
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    MEM32(esp + 0x10) = 9;
    PUSH32(esp, 0x0010466Bu); RECOMP_ABI_CALL_POP(0x00043310u, sub_00043310, 8u); /* call 0x00043310 */

loc_0010466B: ;
    ecx = MEM32(esi + 0x38);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001046B3; /* je: equal / zero */

loc_00104672: ;
    _fa = (uint32_t)(MEM8(ecx + 0x50)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(ecx + 0x50), 1 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00104692; /* jne: not equal / not zero */

loc_00104678: ;
    fp_push(MEMF(0x20DF5C)); /* fld float */
    fp_push(MEMF(ecx + 0x2C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fucompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x44) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x44 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_00104692; /* jp: parity */

loc_0010468A: ;
    _fa = (uint32_t)(MEM8(ecx + 0x209)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(ecx + 0x209), LO8(ebx) (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001046B3; /* je: equal / zero */

loc_00104692: ;
    ecx = MEM32(ecx + 0x248);
    edx = MEM32(esp + 0x58);
    eax = esp + 8;
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    MEM32(esp + 0x10) = 9;
    MEM32(esp + 0x14) = edx;
    PUSH32(esp, 0x001046B3u); RECOMP_ABI_CALL_POP(0x00043310u, sub_00043310, 8u); /* call 0x00043310 */

loc_001046B3: ;
    eax = MEM32(esi + 0x14);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001046DA; /* je: equal / zero */

loc_001046BA: ;
    _fa = (uint32_t)(MEM8(esp + 0x60)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(esp + 0x60), LO8(ebx) (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_001046DA; /* jne: not equal / not zero */

loc_001046C0: ;
    PUSH32(esp, eax);
    PUSH32(esp, 0x001046C6u); RECOMP_ABI_CALL_POP(0x00103AD0u, sub_00103AD0, 4u); /* call 0x00103AD0 */

loc_001046C6: ;
    edx = ZX8(MEM8(esi + 0x49));
    eax = MEM32(esi + 0x20);
    MEM32(esi + 0x14) = ebx;
    MEM32(esi + edx * 4 + 0x4C) = eax;
    MEM8(esi + 0x49) = MEM8(esi + 0x49) + 1;
    _fa = (uint32_t)(MEM8(esi + 0x49)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM32(esi + 0x20) = ebx;

loc_001046DA: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001046E6; /* je: equal / zero */

loc_001046E0: ;
    PUSH32(esp, eax);
    PUSH32(esp, 0x001046E6u); RECOMP_ABI_CALL_POP(0x00103AD0u, sub_00103AD0, 4u); /* call 0x00103AD0 */

loc_001046E6: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, ebx (32-bit) */
    MEM32(esi) = edi;
    if (CMP_EQ(_fa, _fb)) goto loc_00104744; /* je: equal / zero */

loc_001046EC: ;
    MEM16(edi) = MEM16(edi) + 1;
    _fa = (uint32_t)(MEM16(edi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    fp_push(MEMF(esp + 0x64)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df5c] */
    eax = MEM32(esp + 0x5C);
    SET_LO8(ecx, MEM8(esp + 0x50));
    edx = MEM32(esp + 0x54);
    MEM32(esi + 4) = eax;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    MEM8(esi + 8) = LO8(ecx);
    SET_LO8(ecx, MEM8(esp + 0x60));
    edx--;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    MEM16(esi + 0xA) = LO16(edx);
    MEM8(esi + 0xC) = LO8(ecx);
    if (TEST_NZ(_fa, _fb)) goto loc_00104738; /* jne: not equal / not zero */

loc_0010471E: ;
    edx = MEM32(esp + 0x64);
    eax = 1;
    POP32(esp, edi);
    MEM8(esi + 0x70) = LO8(ebx);
    MEM8(esi + 0xD) = LO8(eax);
    MEM32(esi + 0x10) = edx;
    POP32(esp, ebx);
    _fb = (uint32_t)(0x44) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x44;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 28; return; /* ret 24 */

loc_00104738: ;
    edx = MEM32(esp + 0x64);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM8(esi + 0xD) = LO8(eax);
    MEM32(esi + 0x10) = edx;

loc_00104744: ;
    POP32(esp, edi);
    MEM8(esi + 0x70) = LO8(ebx);
    POP32(esp, ebx);
    _fb = (uint32_t)(0x44) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x44;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 28; return; /* ret 24 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00104750
 * Original: 0x00104750 - 0x00104754 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00104750(void)
{

loc_00104750: ;
    MEM8(eax + 0x18) = LO8(ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_00104760
 * Original: 0x00104760 - 0x00104765 (5 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00104760(void)
{

loc_00104760: ;
    MEM16(eax + 0x1A) = LO16(ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_00104770
 * Original: 0x00104770 - 0x001047BC (76 bytes, 21 insns)
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00104770(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00104770: ;
    eax = MEM32(esi + 0x20);
    _fb = (uint32_t)(0x44) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x44;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001047B6; /* je: equal / zero */

loc_0010477A: ;
    MEM16(esi + 0x1E) = LO16(ecx);
    SET_LO16(ecx, MEM16(esp + 0x48));
    MEM16(esi + 0x1C) = LO16(ecx);
    SET_LO8(ecx, MEM8(esp + 0x4C));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    MEM8(esi + 0x19) = LO8(edx);
    if (CMP_EQ(_fa, _fb)) goto loc_001047B2; /* je: equal / zero */

loc_00104792: ;
    eax = MEM32(eax + 0x248);
    edx = esp;
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    MEM32(esp + 8) = 6;
    MEM32(esp + 0xC) = 0;
    PUSH32(esp, 0x001047B2u); RECOMP_ABI_CALL_POP(0x00043310u, sub_00043310, 8u); /* call 0x00043310 */

loc_001047B2: ;
    MEM8(esi + 0x70) = 0;

loc_001047B6: ;
    _fb = (uint32_t)(0x44) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x44;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

}

/**
 * sub_001047C0
 * Original: 0x001047C0 - 0x00104889 (201 bytes, 71 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001047C0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_001047C0: ;
    eax = MEM32(0x2414E0);
    ecx = ZX8(MEM8(eax + 0x18));
    eax = MEM32(esp + 8);
    _fa = ((int64_t)(int32_t)(ecx) * (int64_t)(int32_t)(0x30C) != (int64_t)(int32_t)((uint32_t)(ecx) * (uint32_t)(0x30C))); /* imul: CF = OF = the product did not fit */
    ecx = (uint32_t)((int32_t)ecx * (int32_t)0x30C);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x10);
    edx = MEM32(ecx + ebp + 0xC);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edx (32-bit) */
    ecx = ecx + ebp + 8;
    PUSH32(esp, edi);
    if (CMP_B(_fa, _fb)) goto loc_001047EB; /* jb: below (unsigned <) */

loc_001047E5: ;
    RECOMP_BACKEDGE();
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - edx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edx (32-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_001047E5; /* jae: above or equal (unsigned >=) */

loc_001047EB: ;
    edi = ZX16(MEM16(ecx));
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edi--;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    PUSH32(esp, esi);
    if (CMP_LE(_fas, _fbs)) goto loc_00104806; /* jle: less or equal (signed <=) */

loc_001047F6: ;
    esi = 0; /* xor self */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_001047F8: ;
    RECOMP_BACKEDGE();
    _fa = (uint32_t)(MEM32(ecx + esi * 4 + 0x10)) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(ecx + esi * 4 + 0x10), eax (32-bit) */
    if (CMP_A(_fa, _fb)) goto loc_00104806; /* ja: above (unsigned >) */

loc_001047FE: ;
    edx++;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    esi = ZX16(LO16(edx));
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, edi (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_001047F8; /* jl: less (signed <) */

loc_00104806: ;
    edi = MEM32(esp + 0x10);
    edx = ZX16(LO16(edx));
    esi = MEM32(ecx + edx * 4 + 0xC);
    edx = ZX16(MEM16(ecx + edx * 2 + 0x20C));
    ecx = MEM32(ecx + 8);
    edx = MEM32(ecx + edx * 4 + 0x50);
    ecx = MEM32(edx + 4);
    edx = MEM32(ecx + 0x10);
    PUSH32(esp, edx);
    edx = MEM32(ecx + 0x14);
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, eax);
    PUSH32(esp, edi);
    PUSH32(esp, 0x00104833u); RECOMP_ABI_CALL_POP(0x0007E930u, sub_0007E930, 0u); /* call 0x0007E930 */

loc_00104833: ;
    esi = eax;
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00104844; /* je: equal / zero */

loc_0010483C: ;
    MEM8(esi + 4) = 0;
    MEM8(esi + 5) = 1;

loc_00104844: ;
    eax = MEM32(edi + 0x40);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0010485F; /* je: equal / zero */

loc_0010484B: ;
    SET_LO8(ecx, MEM8(eax + 5));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00104859; /* je: equal / zero */

loc_00104852: ;
    PUSH32(esp, eax);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0xC); PUSH32(esp, 0x00104856u); RECOMP_ICALL_SAFE_AT_CC(_icall_target, _icall_esp, 0x00104853u); } /* indirect call */
    }

loc_00104856: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_00104859: ;
    MEM8(edi + 0x209) = MEM8(edi + 0x209) - 1;
    _fa = (uint32_t)(MEM8(edi + 0x209)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x7Fu); /* dec result/SF/OF; CF unchanged */

loc_0010485F: ;
    MEM32(edi + 0x40) = esi;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    POP32(esp, esi);
    if (CMP_EQ(_fa, _fb)) goto loc_0010486D; /* je: equal / zero */

loc_00104867: ;
    MEM8(edi + 0x209) = MEM8(edi + 0x209) + 1;
    _fa = (uint32_t)(MEM8(edi + 0x209)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */

loc_0010486D: ;
    eax = MEM32(0x2414E0);
    MEM8(eax + 0x28) = 0;
    ecx = MEM32(0x2414E0);
    PUSH32(esp, ebp);
    MEM8(ecx + 0x29) = 0;
    PUSH32(esp, 0x00104886u); RECOMP_ABI_CALL_POP(0x00103AD0u, sub_00103AD0, 4u); /* call 0x00103AD0 */

loc_00104886: ;
    POP32(esp, edi);
    POP32(esp, ebp);
    esp += 4; return; /* ret */

}

/**
 * sub_00104890
 * Original: 0x00104890 - 0x00104969 (217 bytes, 70 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: standard_frame
 */
void sub_00104890(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00104890: ;
    PUSH32(esp, ebp);
    ebp = MEM32(eax + 0x20);
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00104965; /* je: equal / zero */

loc_0010489C: ;
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(MEM8(eax + 0x18)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), MEM8(eax + 0x18) (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00104965; /* je: equal / zero */

loc_001048A5: ;
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(MEM8(eax + 0x34)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), MEM8(eax + 0x34) (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0010491E; /* jne: not equal / not zero */

loc_001048AA: ;
    ecx = MEM32(eax + 0x30);
    PUSH32(esp, ebx);
    ebx = MEM32(eax + 0x14);
    MEM32(eax + 0x30) = ebx;
    SET_LO8(ebx, MEM8(eax + 0x18));
    MEM8(eax + 0x18) = LO8(edx);
    PUSH32(esp, esi);
    SET_LO16(esi, MEM16(eax + 0x36));
    SET_LO8(edx, 0); /* xor self */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    PUSH32(esp, edi);
    edi = MEM32(eax + 0x38);
    MEM8(eax + 0x28) = LO8(edx);
    MEM8(eax + 0x29) = LO8(edx);
    MEM8(eax + 0x34) = LO8(ebx);
    SET_LO16(ebx, MEM16(eax + 0x1A));
    edx = 0xFFFF;
    MEM16(eax + 0x1E) = LO16(edx);
    MEM16(eax + 0x1C) = LO16(edx);
    PUSH32(esp, 1);
    MEM32(eax + 0x14) = ecx;
    MEM32(eax + 0x20) = edi;
    MEM16(eax + 0x36) = LO16(ebx);
    MEM32(eax + 0x38) = ebp;
    MEM16(eax + 0x1A) = LO16(esi);
    MEM32(eax + 0x24) = 0xBF800000u;
    MEM8(eax + 0x19) = 0xFF;
    MEM16(ecx) = MEM16(ecx) + 1;
    _fa = (uint32_t)(MEM16(ecx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    edx = MEM32(eax + 0x20);
    eax = MEM32(eax + 0x38);
    PUSH32(esp, ecx);
    ecx = MEM32(esp + 0x1C);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    edx = 0x1047C0;
    PUSH32(esp, 0x00104917u); RECOMP_ABI_CALL_POP(0x00103980u, sub_00103980, 16u); /* call 0x00103980 */

loc_00104917: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    POP32(esp, ebp);
    esp += 8; return; /* ret 4 */

loc_0010491E: ;
    ecx = MEM32(eax + 0x14);
    MEM32(eax + 0x30) = ecx;
    MEM16(ecx) = MEM16(ecx) + 1;
    _fa = (uint32_t)(MEM16(ecx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    SET_LO8(ecx, MEM8(eax + 0x18));
    MEM8(eax + 0x34) = LO8(ecx);
    SET_LO16(ecx, MEM16(eax + 0x1A));
    MEM16(eax + 0x36) = LO16(ecx);
    ecx = MEM32(eax + 0x20);
    MEM8(eax + 0x18) = LO8(edx);
    edx = MEM32(esp + 8);
    MEM32(eax + 0x38) = ecx;
    MEM32(eax + 0x24) = edx;
    SET_LO8(ecx, 1);
    edx = 0xFFFF;
    MEM32(eax + 0x20) = 0;
    MEM8(eax + 0x28) = LO8(ecx);
    MEM8(eax + 0x29) = LO8(ecx);
    MEM16(eax + 0x1E) = LO16(edx);
    MEM8(eax + 0x19) = 0xFF;
    MEM16(eax + 0x1C) = LO16(edx);

loc_00104965: ;
    POP32(esp, ebp);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00104970
 * Original: 0x00104970 - 0x00104990 (32 bytes, 15 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00104970(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00104970: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0010498F; /* je: equal / zero */

loc_00104976: ;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0010497Du); RECOMP_ABI_CALL_POP(0x00058980u, sub_00058980, 0u); /* call 0x00058980 */

loc_0010497D: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00104986; /* je: equal / zero */

loc_00104984: ;
    MEM32(esi) = eax;

loc_00104986: ;
    PUSH32(esp, edi);
    edi = MEM32(esi);
    PUSH32(esp, 0x0010498Eu); RECOMP_ABI_CALL_POP(0x00102AE0u, sub_00102AE0, 0u); /* call 0x00102AE0 */

loc_0010498E: ;
    POP32(esp, edi);

loc_0010498F: ;
    esp += 4; return; /* ret */

}

/**
 * sub_001049B0
 * Original: 0x001049B0 - 0x001049E1 (49 bytes, 14 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001049B0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_001049B0: ;
    fp_push(MEMF(esp + 4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMD(0x20E090)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp qword ptr [0x20e090] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_001049D9; /* jne: not equal / not zero */

loc_001049C1: ;
    fp_push(MEMF(esp + 4)); /* fld float */
    fp_push(0.30102999566398119521); /* fldlg2 */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    { fp_st1() = fp_st1() * log2(fp_top()); fp_pop(); } /* fyl2x */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E08C)); /* fmul dword ptr [0x20e08c] */
    PUSH32(esp, 0x001049D6u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_001049D6: ;
    esp += 8; return; /* ret 4 */

loc_001049D9: ;
    eax = 0xFFFFD8F0u;
    esp += 8; return; /* ret 4 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_001049F0
 * Original: 0x001049F0 - 0x00104A77 (135 bytes, 27 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001049F0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_001049F0: ;
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ecx = 0x3F800000;
    MEM32(eax) = edx;
    MEM32(eax + 4) = edx;
    MEM32(eax + 8) = edx;
    MEM32(eax + 0xC) = 0x3D8F0D1F;
    MEM32(eax + 0x10) = 0x3EC4B73E;
    MEM32(eax + 0x14) = 0x3C81892D;
    MEM32(eax + 0x18) = 0x3CBF258C;
    MEM32(eax + 0x1C) = 0x3E00E9F9;
    MEM32(eax + 0x20) = 0x3DE147AE;
    MEM32(eax + 0x24) = ecx;
    MEM32(eax + 0x28) = ecx;
    MEM32(eax + 0x2C) = 0x3E7F3B32;
    MEM32(eax + 0x30) = 0xFFFFD8F0u;
    MEM32(eax + 0x34) = edx;
    MEM32(eax + 0x38) = edx;
    MEM32(eax + 0x3C) = ecx;
    MEM32(eax + 0x40) = 0x3F000000;
    MEM32(eax + 0x44) = 0xFFFFD8F0u;
    MEM32(eax + 0x48) = 0x3CA3D70A;
    MEM32(eax + 0x4C) = 0xFFFFD8F0u;
    MEM32(eax + 0x50) = 0x3D23D70A;
    MEM32(eax + 0x54) = ecx;
    MEM32(eax + 0x58) = ecx;
    MEM32(eax + 0x5C) = 0x459C4000;
    esp += 4; return; /* ret */

}

/**
 * sub_00104A80
 * Original: 0x00104A80 - 0x00104AC2 (66 bytes, 20 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00104A80(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_00104A80: ;
    fp_push(MEMF(esp + 4)); /* fld float */
    eax = MEM32(esp + 4);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMD(0x20E090)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp qword ptr [0x20e090] */
    MEM32(esi) = eax;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00104AAE; /* jne: not equal / not zero */

loc_00104A97: ;
    fp_push(MEMF(esp + 4)); /* fld float */
    fp_push(0.30102999566398119521); /* fldlg2 */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    { fp_st1() = fp_st1() * log2(fp_top()); fp_pop(); } /* fyl2x */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E08C)); /* fmul dword ptr [0x20e08c] */
    PUSH32(esp, 0x00104AACu); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_00104AAC: ;
    goto loc_00104AB3;

loc_00104AAE: ;
    eax = 0xFFFFD8F0u;

loc_00104AB3: ;
    _fa = (uint32_t)(MEM32(esi + 0x30)) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(esi + 0x30), eax (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00104ABF; /* je: equal / zero */

loc_00104AB8: ;
    MEM32(esi + 0x30) = eax;
    MEM8(esi + 0x60) = 1;

loc_00104ABF: ;
    esp += 8; return; /* ret 4 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00104AD0
 * Original: 0x00104AD0 - 0x00104B13 (67 bytes, 20 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00104AD0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_00104AD0: ;
    fp_push(MEMF(esp + 4)); /* fld float */
    eax = MEM32(esp + 4);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMD(0x20E090)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp qword ptr [0x20e090] */
    MEM32(esi + 4) = eax;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00104AFF; /* jne: not equal / not zero */

loc_00104AE8: ;
    fp_push(MEMF(esp + 4)); /* fld float */
    fp_push(0.30102999566398119521); /* fldlg2 */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    { fp_st1() = fp_st1() * log2(fp_top()); fp_pop(); } /* fyl2x */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E08C)); /* fmul dword ptr [0x20e08c] */
    PUSH32(esp, 0x00104AFDu); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_00104AFD: ;
    goto loc_00104B04;

loc_00104AFF: ;
    eax = 0xFFFFD8F0u;

loc_00104B04: ;
    _fa = (uint32_t)(MEM32(esi + 0x34)) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(esi + 0x34), eax (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00104B10; /* je: equal / zero */

loc_00104B09: ;
    MEM32(esi + 0x34) = eax;
    MEM8(esi + 0x60) = 1;

loc_00104B10: ;
    esp += 8; return; /* ret 4 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00104B20
 * Original: 0x00104B20 - 0x00104B4E (46 bytes, 15 insns)
 * CC: cdecl, 1 params, returns float_sse
 * Frame: fpo_leaf
 */
void sub_00104B20(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_00104B20: ;
    fp_push(MEMF(esp + 4)); /* fld float */
    eax = MEM32(esp + 4);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFDC)); /* fmul dword ptr [0x20dfdc] */
    MEM32(ecx + 8) = eax;
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_push(MEMF(ecx + 0x38)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fucompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x44) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x44 (8-bit) */
    if ((!RECOMP_PARITY8((_fa) & (_fb)))) goto loc_00104B49; /* jnp: not parity */

loc_00104B3F: ;
    MEMF(ecx + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    MEM8(ecx + 0x60) = 1;
    esp += 8; return; /* ret 4 */

loc_00104B49: ;
    fp_pop(); /* fstp st(0) */
    esp += 8; return; /* ret 4 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00104B50
 * Original: 0x00104B50 - 0x00104B84 (52 bytes, 16 insns)
 * CC: cdecl, 1 params, returns float_sse
 * Frame: fpo_leaf
 */
void sub_00104B50(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_00104B50: ;
    fp_push(MEMF(esp + 4)); /* fld float */
    eax = MEM32(esp + 4);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFD8)); /* fmul dword ptr [0x20dfd8] */
    MEM32(ecx + 0xC) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x20DFCC)); /* fadd dword ptr [0x20dfcc] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_push(MEMF(ecx + 0x3C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fucompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x44) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x44 (8-bit) */
    if ((!RECOMP_PARITY8((_fa) & (_fb)))) goto loc_00104B7F; /* jnp: not parity */

loc_00104B75: ;
    MEMF(ecx + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    MEM8(ecx + 0x60) = 1;
    esp += 8; return; /* ret 4 */

loc_00104B7F: ;
    fp_pop(); /* fstp st(0) */
    esp += 8; return; /* ret 4 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00104B90
 * Original: 0x00104B90 - 0x00104BC4 (52 bytes, 16 insns)
 * CC: cdecl, 1 params, returns float_sse
 * Frame: fpo_leaf
 */
void sub_00104B90(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_00104B90: ;
    fp_push(MEMF(esp + 4)); /* fld float */
    eax = MEM32(esp + 4);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFD4)); /* fmul dword ptr [0x20dfd4] */
    MEM32(ecx + 0x10) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x20DFCC)); /* fadd dword ptr [0x20dfcc] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_push(MEMF(ecx + 0x40)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fucompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x44) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x44 (8-bit) */
    if ((!RECOMP_PARITY8((_fa) & (_fb)))) goto loc_00104BBF; /* jnp: not parity */

loc_00104BB5: ;
    MEMF(ecx + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    MEM8(ecx + 0x60) = 1;
    esp += 8; return; /* ret 4 */

loc_00104BBF: ;
    fp_pop(); /* fstp st(0) */
    esp += 8; return; /* ret 4 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00104BD0
 * Original: 0x00104BD0 - 0x00104C17 (71 bytes, 21 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00104BD0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_00104BD0: ;
    fp_push(MEMF(esp + 4)); /* fld float */
    eax = MEM32(esp + 4);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E130)); /* fmul dword ptr [0x20e130] */
    MEM32(esi + 0x14) = eax;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMD(0x20E090)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom qword ptr [0x20e090] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00104C01; /* jne: not equal / not zero */

loc_00104BEE: ;
    fp_push(0.30102999566398119521); /* fldlg2 */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    { fp_st1() = fp_st1() * log2(fp_top()); fp_pop(); } /* fyl2x */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E08C)); /* fmul dword ptr [0x20e08c] */
    PUSH32(esp, 0x00104BFFu); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_00104BFF: ;
    goto loc_00104C08;

loc_00104C01: ;
    fp_pop(); /* fstp st(0) */
    eax = 0xFFFFD8F0u;

loc_00104C08: ;
    _fa = (uint32_t)(MEM32(esi + 0x44)) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(esi + 0x44), eax (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00104C14; /* je: equal / zero */

loc_00104C0D: ;
    MEM32(esi + 0x44) = eax;
    MEM8(esi + 0x60) = 1;

loc_00104C14: ;
    esp += 8; return; /* ret 4 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00104C20
 * Original: 0x00104C20 - 0x00104C4E (46 bytes, 15 insns)
 * CC: cdecl, 1 params, returns float_sse
 * Frame: fpo_leaf
 */
void sub_00104C20(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_00104C20: ;
    fp_push(MEMF(esp + 4)); /* fld float */
    eax = MEM32(esp + 4);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFD0)); /* fmul dword ptr [0x20dfd0] */
    MEM32(ecx + 0x18) = eax;
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_push(MEMF(ecx + 0x48)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fucompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x44) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x44 (8-bit) */
    if ((!RECOMP_PARITY8((_fa) & (_fb)))) goto loc_00104C49; /* jnp: not parity */

loc_00104C3F: ;
    MEMF(ecx + 0x48) = (float)fp_top(); fp_pop(); /* fstp */
    MEM8(ecx + 0x60) = 1;
    esp += 8; return; /* ret 4 */

loc_00104C49: ;
    fp_pop(); /* fstp st(0) */
    esp += 8; return; /* ret 4 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00104C50
 * Original: 0x00104C50 - 0x00104C97 (71 bytes, 21 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00104C50(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_00104C50: ;
    fp_push(MEMF(esp + 4)); /* fld float */
    eax = MEM32(esp + 4);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFDC)); /* fmul dword ptr [0x20dfdc] */
    MEM32(esi + 0x1C) = eax;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMD(0x20E090)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom qword ptr [0x20e090] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00104C81; /* jne: not equal / not zero */

loc_00104C6E: ;
    fp_push(0.30102999566398119521); /* fldlg2 */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    { fp_st1() = fp_st1() * log2(fp_top()); fp_pop(); } /* fyl2x */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E08C)); /* fmul dword ptr [0x20e08c] */
    PUSH32(esp, 0x00104C7Fu); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_00104C7F: ;
    goto loc_00104C88;

loc_00104C81: ;
    fp_pop(); /* fstp st(0) */
    eax = 0xFFFFD8F0u;

loc_00104C88: ;
    _fa = (uint32_t)(MEM32(esi + 0x4C)) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(esi + 0x4C), eax (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00104C94; /* je: equal / zero */

loc_00104C8D: ;
    MEM32(esi + 0x4C) = eax;
    MEM8(esi + 0x60) = 1;

loc_00104C94: ;
    esp += 8; return; /* ret 4 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00104CA0
 * Original: 0x00104CA0 - 0x00104CCE (46 bytes, 15 insns)
 * CC: cdecl, 1 params, returns float_sse
 * Frame: fpo_leaf
 */
void sub_00104CA0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_00104CA0: ;
    fp_push(MEMF(esp + 4)); /* fld float */
    eax = MEM32(esp + 4);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFCC)); /* fmul dword ptr [0x20dfcc] */
    MEM32(ecx + 0x20) = eax;
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_push(MEMF(ecx + 0x50)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fucompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x44) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x44 (8-bit) */
    if ((!RECOMP_PARITY8((_fa) & (_fb)))) goto loc_00104CC9; /* jnp: not parity */

loc_00104CBF: ;
    MEMF(ecx + 0x50) = (float)fp_top(); fp_pop(); /* fstp */
    MEM8(ecx + 0x60) = 1;
    esp += 8; return; /* ret 4 */

loc_00104CC9: ;
    fp_pop(); /* fstp st(0) */
    esp += 8; return; /* ret 4 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00104CD0
 * Original: 0x00104CD0 - 0x00104CFE (46 bytes, 15 insns)
 * CC: cdecl, 1 params, returns float_sse
 * Frame: fpo_leaf
 */
void sub_00104CD0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_00104CD0: ;
    fp_push(MEMF(esp + 4)); /* fld float */
    eax = MEM32(esp + 4);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFC8)); /* fmul dword ptr [0x20dfc8] */
    MEM32(ecx + 0x24) = eax;
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_push(MEMF(ecx + 0x54)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fucompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x44) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x44 (8-bit) */
    if ((!RECOMP_PARITY8((_fa) & (_fb)))) goto loc_00104CF9; /* jnp: not parity */

loc_00104CEF: ;
    MEMF(ecx + 0x54) = (float)fp_top(); fp_pop(); /* fstp */
    MEM8(ecx + 0x60) = 1;
    esp += 8; return; /* ret 4 */

loc_00104CF9: ;
    fp_pop(); /* fstp st(0) */
    esp += 8; return; /* ret 4 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00104D00
 * Original: 0x00104D00 - 0x00104D2E (46 bytes, 15 insns)
 * CC: cdecl, 1 params, returns float_sse
 * Frame: fpo_leaf
 */
void sub_00104D00(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_00104D00: ;
    fp_push(MEMF(esp + 4)); /* fld float */
    eax = MEM32(esp + 4);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFC8)); /* fmul dword ptr [0x20dfc8] */
    MEM32(ecx + 0x28) = eax;
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_push(MEMF(ecx + 0x58)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fucompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x44) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x44 (8-bit) */
    if ((!RECOMP_PARITY8((_fa) & (_fb)))) goto loc_00104D29; /* jnp: not parity */

loc_00104D1F: ;
    MEMF(ecx + 0x58) = (float)fp_top(); fp_pop(); /* fstp */
    MEM8(ecx + 0x60) = 1;
    esp += 8; return; /* ret 4 */

loc_00104D29: ;
    fp_pop(); /* fstp st(0) */
    esp += 8; return; /* ret 4 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00104D30
 * Original: 0x00104D30 - 0x00104D64 (52 bytes, 16 insns)
 * CC: cdecl, 1 params, returns float_sse
 * Frame: fpo_leaf
 */
void sub_00104D30(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_00104D30: ;
    fp_push(MEMF(esp + 4)); /* fld float */
    eax = MEM32(esp + 4);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFC4)); /* fmul dword ptr [0x20dfc4] */
    MEM32(ecx + 0x2C) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x20DFC0)); /* fadd dword ptr [0x20dfc0] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_push(MEMF(ecx + 0x5C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fucompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x44) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x44 (8-bit) */
    if ((!RECOMP_PARITY8((_fa) & (_fb)))) goto loc_00104D5F; /* jnp: not parity */

loc_00104D55: ;
    MEMF(ecx + 0x5C) = (float)fp_top(); fp_pop(); /* fstp */
    MEM8(ecx + 0x60) = 1;
    esp += 8; return; /* ret 4 */

loc_00104D5F: ;
    fp_pop(); /* fstp st(0) */
    esp += 8; return; /* ret 4 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00104D70
 * Original: 0x00104D70 - 0x00104D91 (33 bytes, 12 insns)
 * Category: game_audio
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00104D70(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00104D70: ;
    SET_LO8(eax, MEM8(esi + 0x60));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00104D90; /* je: equal / zero */

loc_00104D77: ;
    ecx = MEM32(0x24143C);
    edx = MEM32(ecx + 0x54);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    eax = esi + 0x30;
    PUSH32(esp, eax);
    PUSH32(esp, edx);
    PUSH32(esp, 0x00104D8Cu); RECOMP_ICALL_SAFE(0x00169F0Fu, _icall_esp); /* manual call 0x00169F0F */
    }

loc_00104D8C: ;
    MEM8(esi + 0x60) = 0;

loc_00104D90: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00104DA0
 * Original: 0x00104DA0 - 0x00104DE7 (71 bytes, 15 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00104DA0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00104DA0: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(eax) = ecx;
    MEM32(eax + 4) = ecx;
    MEM32(eax + 8) = ecx;
    ecx = 0x3F800000;
    MEM32(eax + 0xC) = 0x3D8F0D1F;
    MEM32(eax + 0x10) = 0x3EC4B73E;
    MEM32(eax + 0x14) = 0x3C81892D;
    MEM32(eax + 0x18) = 0x3CBF258C;
    MEM32(eax + 0x1C) = 0x3E00E9F9;
    MEM32(eax + 0x20) = 0x3DE147AE;
    MEM32(eax + 0x24) = ecx;
    MEM32(eax + 0x28) = ecx;
    MEM32(eax + 0x2C) = 0x3E7F3B32;
    esp += 4; return; /* ret */

}

/**
 * sub_00104DF0
 * Original: 0x00104DF0 - 0x00104DF9 (9 bytes, 3 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00104DF0(void)
{

loc_00104DF0: ;
    eax = MEM32(esp + 4);
    MEM32(ecx) = eax;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00104E00
 * Original: 0x00104E00 - 0x00104E0A (10 bytes, 3 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00104E00(void)
{

loc_00104E00: ;
    eax = MEM32(esp + 4);
    MEM32(ecx + 4) = eax;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00104E10
 * Original: 0x00104E10 - 0x00104E1A (10 bytes, 3 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00104E10(void)
{

loc_00104E10: ;
    eax = MEM32(esp + 4);
    MEM32(ecx + 8) = eax;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00104E20
 * Original: 0x00104E20 - 0x00104E2A (10 bytes, 3 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00104E20(void)
{

loc_00104E20: ;
    eax = MEM32(esp + 4);
    MEM32(ecx + 0xC) = eax;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00104E30
 * Original: 0x00104E30 - 0x00104E3A (10 bytes, 3 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00104E30(void)
{

loc_00104E30: ;
    eax = MEM32(esp + 4);
    MEM32(ecx + 0x10) = eax;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00104E40
 * Original: 0x00104E40 - 0x00104E4A (10 bytes, 3 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00104E40(void)
{

loc_00104E40: ;
    eax = MEM32(esp + 4);
    MEM32(ecx + 0x14) = eax;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00104E50
 * Original: 0x00104E50 - 0x00104E5A (10 bytes, 3 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00104E50(void)
{

loc_00104E50: ;
    eax = MEM32(esp + 4);
    MEM32(ecx + 0x18) = eax;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00104E60
 * Original: 0x00104E60 - 0x00104E6A (10 bytes, 3 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00104E60(void)
{

loc_00104E60: ;
    eax = MEM32(esp + 4);
    MEM32(ecx + 0x1C) = eax;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00104E70
 * Original: 0x00104E70 - 0x00104E7A (10 bytes, 3 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00104E70(void)
{

loc_00104E70: ;
    eax = MEM32(esp + 4);
    MEM32(ecx + 0x20) = eax;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00104E80
 * Original: 0x00104E80 - 0x00104E8A (10 bytes, 3 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00104E80(void)
{

loc_00104E80: ;
    eax = MEM32(esp + 4);
    MEM32(ecx + 0x24) = eax;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00104E90
 * Original: 0x00104E90 - 0x00104E9A (10 bytes, 3 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00104E90(void)
{

loc_00104E90: ;
    eax = MEM32(esp + 4);
    MEM32(ecx + 0x28) = eax;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00104EA0
 * Original: 0x00104EA0 - 0x00104EAA (10 bytes, 3 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00104EA0(void)
{

loc_00104EA0: ;
    eax = MEM32(esp + 4);
    MEM32(ecx + 0x2C) = eax;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00104EB0
 * Original: 0x00104EB0 - 0x00104EB1 (1 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00104EB0(void)
{

loc_00104EB0: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00104EC0
 * Original: 0x00104EC0 - 0x00104EC4 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00104EC0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00104EC0: ;
    MEM16(eax) = MEM16(eax) + 1;
    _fa = (uint32_t)(MEM16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    esp += 4; return; /* ret */

}

/**
 * sub_00104ED0
 * Original: 0x00104ED0 - 0x00104ED4 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00104ED0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00104ED0: ;
    MEM16(eax) = MEM16(eax) + 1;
    _fa = (uint32_t)(MEM16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    esp += 4; return; /* ret */

}

/**
 * sub_00104EE0
 * Original: 0x00104EE0 - 0x00104EE8 (8 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00104EE0(void)
{

loc_00104EE0: ;
    eax = ZX8(LO8(eax));
    eax = MEM32(ecx + eax * 4 + 4);
    esp += 4; return; /* ret */

}

/**
 * sub_00104EF0
 * Original: 0x00104EF0 - 0x00104EF4 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00104EF0(void)
{

loc_00104EF0: ;
    SET_LO8(eax, MEM8(eax + 2));
    esp += 4; return; /* ret */

}

/**
 * sub_00104F00
 * Original: 0x00104F00 - 0x00104F04 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00104F00(void)
{

loc_00104F00: ;
    SET_LO8(eax, MEM8(eax + 3));
    esp += 4; return; /* ret */

}

/**
 * sub_00104F10
 * Original: 0x00104F10 - 0x00104F76 (102 bytes, 25 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00104F10(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00104F10: ;
    PUSH32(esp, esi);
    PUSH32(esp, 0x98);
    PUSH32(esp, 0x00104F1Bu); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_00104F1B: ;
    esi = eax;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM16(esi) = LO16(eax);
    MEM32(esi + 4) = eax;
    MEM32(esi + 8) = eax;
    MEM32(esi + 0xC) = eax;
    eax = 0x3F800000;
    MEM32(esi + 0x28) = eax;
    MEM32(esi + 0x2C) = eax;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = esi + 0x34;
    MEM32(esi + 0x10) = 0x3D8F0D1F;
    MEM32(esi + 0x14) = 0x3EC4B73E;
    MEM32(esi + 0x18) = 0x3C81892D;
    MEM32(esi + 0x1C) = 0x3CBF258C;
    MEM32(esi + 0x20) = 0x3E00E9F9;
    MEM32(esi + 0x24) = 0x3DE147AE;
    MEM32(esi + 0x30) = 0x3E7F3B32;
    PUSH32(esp, 0x00104F72u); RECOMP_ABI_CALL_POP(0x001049F0u, sub_001049F0, 0u); /* call 0x001049F0 */

loc_00104F72: ;
    eax = esi;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_00104F80
 * Original: 0x00104F80 - 0x00104FAF (47 bytes, 18 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00104F80(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00104F80: ;
    PUSH32(esp, esi);
    esi = eax;
    MEM16(esi) = MEM16(esi) - 1;
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esi), 0 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00104FAD; /* jne: not equal / not zero */

loc_00104F8C: ;
    PUSH32(esp, edi);
    edi = MEM32(0x22D4C0);
    ecx = edi;
    PUSH32(esp, 0x00104F9Au); RECOMP_ABI_CALL_POP(0x0001AA20u, sub_0001AA20, 0u); /* call 0x0001AA20 */

loc_00104F9A: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00104FA7; /* je: equal / zero */

loc_00104F9F: ;
    PUSH32(esp, edi);
    eax = esi;
    PUSH32(esp, 0x00104FA7u); RECOMP_ABI_CALL_POP(0x0001AAB0u, sub_0001AAB0, 4u); /* call 0x0001AAB0 */

loc_00104FA7: ;
    PUSH32(esp, 0x00104FACu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00104FAC: ;
    POP32(esp, edi);

loc_00104FAD: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_00104FB0
 * Original: 0x00104FB0 - 0x00104FC6 (22 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00104FB0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00104FB0: ;
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = ecx;
    esi = eax;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 4;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 4;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = 0xC;
    { uint64_t _n = (uint64_t)ecx * 4u;
    if (!g_df && esi < 0xFD000000u && edi < 0xFD000000u && (uint64_t)esi + _n <= 0xFD000000u && (uint64_t)edi + _n <= 0xFD000000u) {
      uint8_t *_d = (uint8_t*)XBOX_PTR(edi), *_s = (uint8_t*)XBOX_PTR(esi);
      if ((uint64_t)edi + _n <= esi || (uint64_t)esi + _n <= edi) memcpy(_d, _s, (size_t)_n);
      else { uint32_t _i; for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*4u) = MEM32(esi + _i*4u); }
      esi += ecx * 4u; edi += ecx * 4u; }
    else { uint32_t _i; int32_t _st = RECOMP_DF_STEP(4);
      for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*_st) = MEM32(esi + _i*_st);
      esi += ecx * _st; edi += ecx * _st; }
    ecx = 0; } /* rep movsd */
    POP32(esp, edi);
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_00104FD0
 * Original: 0x00104FD0 - 0x00105008 (56 bytes, 18 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00104FD0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_00104FD0: ;
    fp_push(MEMF(esp + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx)); /* fsub dword ptr [ecx] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 8)); /* fmul dword ptr [esp + 8] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx)); /* fadd dword ptr [ecx] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x20df5c] */
    MEMF(ecx) = (float)fp_top(); /* fst */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_00104FF4; /* jp: parity */

loc_00104FEB: ;
    fp_pop(); /* fstp st(0) */
    MEM32(ecx) = 0;
    esp += 4; return; /* ret */

loc_00104FF4: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF98)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df98] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00105007; /* jne: not equal / not zero */

loc_00105001: ;
    MEM32(ecx) = 0x3F800000;

loc_00105007: ;
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00105010
 * Original: 0x00105010 - 0x001052B8 (680 bytes, 234 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00105010(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_00105010: ;
    fp_push(MEMF(ebx)); /* fld float */
    PUSH32(esp, esi);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 8] */
    PUSH32(esp, edi);
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_001052A0; /* jne: not equal / not zero */

loc_00105023: ;
    fp_push(MEMF(esp + 0xC)); /* fld float */
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(ebx)); /* fdiv dword ptr [ebx] */
    esi = 0x3F800000;
    fp_push(MEMF(edx + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 4)); /* fsub dword ptr [ecx + 4] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 4)); /* fadd dword ptr [ecx + 4] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x20df5c] */
    MEMF(ecx + 4) = (float)fp_top(); /* fst */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_00105052; /* jp: parity */

loc_0010504B: ;
    fp_pop(); /* fstp st(0) */
    MEM32(ecx + 4) = edi;
    goto loc_00105062;

loc_00105052: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF98)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df98] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00105062; /* jne: not equal / not zero */

loc_0010505F: ;
    MEM32(ecx + 4) = esi;

loc_00105062: ;
    fp_push(MEMF(edx + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 8)); /* fsub dword ptr [ecx + 8] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 8)); /* fadd dword ptr [ecx + 8] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x20df5c] */
    MEMF(ecx + 8) = (float)fp_top(); /* fst */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_00105084; /* jp: parity */

loc_0010507D: ;
    fp_pop(); /* fstp st(0) */
    MEM32(ecx + 8) = edi;
    goto loc_00105094;

loc_00105084: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF98)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df98] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00105094; /* jne: not equal / not zero */

loc_00105091: ;
    MEM32(ecx + 8) = esi;

loc_00105094: ;
    fp_push(MEMF(edx + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 0xC)); /* fsub dword ptr [ecx + 0xc] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 0xC)); /* fadd dword ptr [ecx + 0xc] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x20df5c] */
    MEMF(ecx + 0xC) = (float)fp_top(); /* fst */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_001050B6; /* jp: parity */

loc_001050AF: ;
    fp_pop(); /* fstp st(0) */
    MEM32(ecx + 0xC) = edi;
    goto loc_001050C6;

loc_001050B6: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF98)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df98] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_001050C6; /* jne: not equal / not zero */

loc_001050C3: ;
    MEM32(ecx + 0xC) = esi;

loc_001050C6: ;
    fp_push(MEMF(edx + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 0x10)); /* fsub dword ptr [ecx + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 0x10)); /* fadd dword ptr [ecx + 0x10] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x20df5c] */
    MEMF(ecx + 0x10) = (float)fp_top(); /* fst */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_001050E8; /* jp: parity */

loc_001050E1: ;
    fp_pop(); /* fstp st(0) */
    MEM32(ecx + 0x10) = edi;
    goto loc_001050F8;

loc_001050E8: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF98)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df98] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_001050F8; /* jne: not equal / not zero */

loc_001050F5: ;
    MEM32(ecx + 0x10) = esi;

loc_001050F8: ;
    fp_push(MEMF(edx + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 0x14)); /* fsub dword ptr [ecx + 0x14] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 0x14)); /* fadd dword ptr [ecx + 0x14] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x20df5c] */
    MEMF(ecx + 0x14) = (float)fp_top(); /* fst */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_0010511A; /* jp: parity */

loc_00105113: ;
    fp_pop(); /* fstp st(0) */
    MEM32(ecx + 0x14) = edi;
    goto loc_0010512A;

loc_0010511A: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF98)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df98] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0010512A; /* jne: not equal / not zero */

loc_00105127: ;
    MEM32(ecx + 0x14) = esi;

loc_0010512A: ;
    fp_push(MEMF(edx + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 0x18)); /* fsub dword ptr [ecx + 0x18] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 0x18)); /* fadd dword ptr [ecx + 0x18] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x20df5c] */
    MEMF(ecx + 0x18) = (float)fp_top(); /* fst */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_0010514C; /* jp: parity */

loc_00105145: ;
    fp_pop(); /* fstp st(0) */
    MEM32(ecx + 0x18) = edi;
    goto loc_0010515C;

loc_0010514C: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF98)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df98] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0010515C; /* jne: not equal / not zero */

loc_00105159: ;
    MEM32(ecx + 0x18) = esi;

loc_0010515C: ;
    fp_push(MEMF(edx + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 0x1C)); /* fsub dword ptr [ecx + 0x1c] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 0x1C)); /* fadd dword ptr [ecx + 0x1c] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x20df5c] */
    MEMF(ecx + 0x1C) = (float)fp_top(); /* fst */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_0010517E; /* jp: parity */

loc_00105177: ;
    fp_pop(); /* fstp st(0) */
    MEM32(ecx + 0x1C) = edi;
    goto loc_0010518E;

loc_0010517E: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF98)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df98] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0010518E; /* jne: not equal / not zero */

loc_0010518B: ;
    MEM32(ecx + 0x1C) = esi;

loc_0010518E: ;
    fp_push(MEMF(edx + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 0x20)); /* fsub dword ptr [ecx + 0x20] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 0x20)); /* fadd dword ptr [ecx + 0x20] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x20df5c] */
    MEMF(ecx + 0x20) = (float)fp_top(); /* fst */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_001051B0; /* jp: parity */

loc_001051A9: ;
    fp_pop(); /* fstp st(0) */
    MEM32(ecx + 0x20) = edi;
    goto loc_001051C0;

loc_001051B0: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF98)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df98] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_001051C0; /* jne: not equal / not zero */

loc_001051BD: ;
    MEM32(ecx + 0x20) = esi;

loc_001051C0: ;
    fp_push(MEMF(edx + 0x24)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 0x24)); /* fsub dword ptr [ecx + 0x24] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 0x24)); /* fadd dword ptr [ecx + 0x24] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x20df5c] */
    MEMF(ecx + 0x24) = (float)fp_top(); /* fst */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_001051E2; /* jp: parity */

loc_001051DB: ;
    fp_pop(); /* fstp st(0) */
    MEM32(ecx + 0x24) = edi;
    goto loc_001051F2;

loc_001051E2: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF98)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df98] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_001051F2; /* jne: not equal / not zero */

loc_001051EF: ;
    MEM32(ecx + 0x24) = esi;

loc_001051F2: ;
    fp_push(MEMF(edx + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 0x28)); /* fsub dword ptr [ecx + 0x28] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 0x28)); /* fadd dword ptr [ecx + 0x28] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x20df5c] */
    MEMF(ecx + 0x28) = (float)fp_top(); /* fst */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_00105214; /* jp: parity */

loc_0010520D: ;
    fp_pop(); /* fstp st(0) */
    MEM32(ecx + 0x28) = edi;
    goto loc_00105224;

loc_00105214: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF98)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df98] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00105224; /* jne: not equal / not zero */

loc_00105221: ;
    MEM32(ecx + 0x28) = esi;

loc_00105224: ;
    fp_push(MEMF(edx + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 0x2C)); /* fsub dword ptr [ecx + 0x2c] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 0x2C)); /* fadd dword ptr [ecx + 0x2c] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x20df5c] */
    MEMF(ecx + 0x2C) = (float)fp_top(); /* fst */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_00105246; /* jp: parity */

loc_0010523F: ;
    fp_pop(); /* fstp st(0) */
    MEM32(ecx + 0x2C) = edi;
    goto loc_00105256;

loc_00105246: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF98)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df98] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00105256; /* jne: not equal / not zero */

loc_00105253: ;
    MEM32(ecx + 0x2C) = esi;

loc_00105256: ;
    fp_push(MEMF(edx + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 0x30)); /* fsub dword ptr [ecx + 0x30] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 0x30)); /* fadd dword ptr [ecx + 0x30] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x20df5c] */
    MEMF(ecx + 0x30) = (float)fp_top(); /* fst */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_00105283; /* jp: parity */

loc_00105271: ;
    fp_pop(); /* fstp st(0) */
    MEM32(ecx + 0x30) = edi;
    fp_push(MEMF(ebx)); /* fld float */
    POP32(esp, edi);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 8)); /* fsub dword ptr [esp + 8] */
    POP32(esp, esi);
    MEMF(ebx) = (float)fp_top(); fp_pop(); /* fstp */
    esp += 8; return; /* ret 4 */

loc_00105283: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF98)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df98] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00105293; /* jne: not equal / not zero */

loc_00105290: ;
    MEM32(ecx + 0x30) = esi;

loc_00105293: ;
    fp_push(MEMF(ebx)); /* fld float */
    POP32(esp, edi);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 8)); /* fsub dword ptr [esp + 8] */
    POP32(esp, esi);
    MEMF(ebx) = (float)fp_top(); fp_pop(); /* fstp */
    esp += 8; return; /* ret 4 */

loc_001052A0: ;
    edi = ecx + 4;
    esi = edx + 4;
    ecx = 0xC;
    { uint64_t _n = (uint64_t)ecx * 4u;
    if (!g_df && esi < 0xFD000000u && edi < 0xFD000000u && (uint64_t)esi + _n <= 0xFD000000u && (uint64_t)edi + _n <= 0xFD000000u) {
      uint8_t *_d = (uint8_t*)XBOX_PTR(edi), *_s = (uint8_t*)XBOX_PTR(esi);
      if ((uint64_t)edi + _n <= esi || (uint64_t)esi + _n <= edi) memcpy(_d, _s, (size_t)_n);
      else { uint32_t _i; for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*4u) = MEM32(esi + _i*4u); }
      esi += ecx * 4u; edi += ecx * 4u; }
    else { uint32_t _i; int32_t _st = RECOMP_DF_STEP(4);
      for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*_st) = MEM32(esi + _i*_st);
      esi += ecx * _st; edi += ecx * _st; }
    ecx = 0; } /* rep movsd */
    POP32(esp, edi);
    MEM32(ebx) = 0xBF800000u;
    POP32(esp, esi);
    esp += 8; return; /* ret 4 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_001052C0
 * Original: 0x001052C0 - 0x0010554B (651 bytes, 196 insns)
 * Category: game_audio
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001052C0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_001052C0: ;
    fp_push(MEMF(esi + 4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMD(0x20E090)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom qword ptr [0x20e090] */
    MEMF(esi + 0x34) = (float)fp_top(); /* fst */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_001052E6; /* jne: not equal / not zero */

loc_001052D3: ;
    fp_push(0.30102999566398119521); /* fldlg2 */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    { fp_st1() = fp_st1() * log2(fp_top()); fp_pop(); } /* fyl2x */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E08C)); /* fmul dword ptr [0x20e08c] */
    PUSH32(esp, 0x001052E4u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_001052E4: ;
    goto loc_001052ED;

loc_001052E6: ;
    fp_pop(); /* fstp st(0) */
    eax = 0xFFFFD8F0u;

loc_001052ED: ;
    _fa = (uint32_t)(MEM32(esi + 0x64)) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(esi + 0x64), eax (32-bit) */
    PUSH32(esp, ebx);
    SET_LO8(ebx, 1);
    if (CMP_EQ(_fa, _fb)) goto loc_001052FE; /* je: equal / zero */

loc_001052F5: ;
    MEM32(esi + 0x64) = eax;
    MEM8(esi + 0x94) = LO8(ebx);

loc_001052FE: ;
    fp_push(MEMF(esi + 8)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMD(0x20E090)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom qword ptr [0x20e090] */
    MEMF(esi + 0x38) = (float)fp_top(); /* fst */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00105324; /* jne: not equal / not zero */

loc_00105311: ;
    fp_push(0.30102999566398119521); /* fldlg2 */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    { fp_st1() = fp_st1() * log2(fp_top()); fp_pop(); } /* fyl2x */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E08C)); /* fmul dword ptr [0x20e08c] */
    PUSH32(esp, 0x00105322u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_00105322: ;
    goto loc_0010532B;

loc_00105324: ;
    fp_pop(); /* fstp st(0) */
    eax = 0xFFFFD8F0u;

loc_0010532B: ;
    _fa = (uint32_t)(MEM32(esi + 0x68)) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(esi + 0x68), eax (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00105339; /* je: equal / zero */

loc_00105330: ;
    MEM32(esi + 0x68) = eax;
    MEM8(esi + 0x94) = LO8(ebx);

loc_00105339: ;
    fp_push(MEMF(esi + 0xC)); /* fld float */
    MEMF(esi + 0x3C) = (float)fp_top(); /* fst */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFDC)); /* fmul dword ptr [0x20dfdc] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_push(MEMF(esi + 0x6C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fucompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x44) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x44 (8-bit) */
    if ((!RECOMP_PARITY8((_fa) & (_fb)))) goto loc_0010535E; /* jnp: not parity */

loc_00105353: ;
    MEMF(esi + 0x6C) = (float)fp_top(); fp_pop(); /* fstp */
    MEM8(esi + 0x94) = LO8(ebx);
    goto loc_00105360;

loc_0010535E: ;
    fp_pop(); /* fstp st(0) */

loc_00105360: ;
    fp_push(MEMF(esi + 0x10)); /* fld float */
    MEMF(esi + 0x40) = (float)fp_top(); /* fst */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFD8)); /* fmul dword ptr [0x20dfd8] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x20DFCC)); /* fadd dword ptr [0x20dfcc] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_push(MEMF(esi + 0x70)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fucompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x44) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x44 (8-bit) */
    if ((!RECOMP_PARITY8((_fa) & (_fb)))) goto loc_0010538B; /* jnp: not parity */

loc_00105380: ;
    MEMF(esi + 0x70) = (float)fp_top(); fp_pop(); /* fstp */
    MEM8(esi + 0x94) = LO8(ebx);
    goto loc_0010538D;

loc_0010538B: ;
    fp_pop(); /* fstp st(0) */

loc_0010538D: ;
    fp_push(MEMF(esi + 0x14)); /* fld float */
    MEMF(esi + 0x44) = (float)fp_top(); /* fst */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFD4)); /* fmul dword ptr [0x20dfd4] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x20DFCC)); /* fadd dword ptr [0x20dfcc] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_push(MEMF(esi + 0x74)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fucompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x44) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x44 (8-bit) */
    if ((!RECOMP_PARITY8((_fa) & (_fb)))) goto loc_001053B8; /* jnp: not parity */

loc_001053AD: ;
    MEMF(esi + 0x74) = (float)fp_top(); fp_pop(); /* fstp */
    MEM8(esi + 0x94) = LO8(ebx);
    goto loc_001053BA;

loc_001053B8: ;
    fp_pop(); /* fstp st(0) */

loc_001053BA: ;
    fp_push(MEMF(esi + 0x18)); /* fld float */
    MEMF(esi + 0x48) = (float)fp_top(); /* fst */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E130)); /* fmul dword ptr [0x20e130] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMD(0x20E090)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom qword ptr [0x20e090] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_001053E6; /* jne: not equal / not zero */

loc_001053D3: ;
    fp_push(0.30102999566398119521); /* fldlg2 */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    { fp_st1() = fp_st1() * log2(fp_top()); fp_pop(); } /* fyl2x */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E08C)); /* fmul dword ptr [0x20e08c] */
    PUSH32(esp, 0x001053E4u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_001053E4: ;
    goto loc_001053ED;

loc_001053E6: ;
    fp_pop(); /* fstp st(0) */
    eax = 0xFFFFD8F0u;

loc_001053ED: ;
    _fa = (uint32_t)(MEM32(esi + 0x78)) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(esi + 0x78), eax (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001053FB; /* je: equal / zero */

loc_001053F2: ;
    MEM32(esi + 0x78) = eax;
    MEM8(esi + 0x94) = LO8(ebx);

loc_001053FB: ;
    fp_push(MEMF(esi + 0x1C)); /* fld float */
    MEMF(esi + 0x4C) = (float)fp_top(); /* fst */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFD0)); /* fmul dword ptr [0x20dfd0] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_push(MEMF(esi + 0x7C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fucompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x44) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x44 (8-bit) */
    if ((!RECOMP_PARITY8((_fa) & (_fb)))) goto loc_00105420; /* jnp: not parity */

loc_00105415: ;
    MEMF(esi + 0x7C) = (float)fp_top(); fp_pop(); /* fstp */
    MEM8(esi + 0x94) = LO8(ebx);
    goto loc_00105422;

loc_00105420: ;
    fp_pop(); /* fstp st(0) */

loc_00105422: ;
    fp_push(MEMF(esi + 0x20)); /* fld float */
    MEMF(esi + 0x50) = (float)fp_top(); /* fst */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFDC)); /* fmul dword ptr [0x20dfdc] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMD(0x20E090)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom qword ptr [0x20e090] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0010544E; /* jne: not equal / not zero */

loc_0010543B: ;
    fp_push(0.30102999566398119521); /* fldlg2 */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    { fp_st1() = fp_st1() * log2(fp_top()); fp_pop(); } /* fyl2x */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E08C)); /* fmul dword ptr [0x20e08c] */
    PUSH32(esp, 0x0010544Cu); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_0010544C: ;
    goto loc_00105455;

loc_0010544E: ;
    fp_pop(); /* fstp st(0) */
    eax = 0xFFFFD8F0u;

loc_00105455: ;
    _fa = (uint32_t)(MEM32(esi + 0x80)) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(esi + 0x80), eax (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00105469; /* je: equal / zero */

loc_0010545D: ;
    MEM32(esi + 0x80) = eax;
    MEM8(esi + 0x94) = LO8(ebx);

loc_00105469: ;
    fp_push(MEMF(esi + 0x24)); /* fld float */
    MEMF(esi + 0x54) = (float)fp_top(); /* fst */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFCC)); /* fmul dword ptr [0x20dfcc] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_push(MEMF(esi + 0x84)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fucompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x44) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x44 (8-bit) */
    if ((!RECOMP_PARITY8((_fa) & (_fb)))) goto loc_00105494; /* jnp: not parity */

loc_00105486: ;
    MEMF(esi + 0x84) = (float)fp_top(); fp_pop(); /* fstp */
    MEM8(esi + 0x94) = LO8(ebx);
    goto loc_00105496;

loc_00105494: ;
    fp_pop(); /* fstp st(0) */

loc_00105496: ;
    fp_push(MEMF(esi + 0x28)); /* fld float */
    MEMF(esi + 0x58) = (float)fp_top(); /* fst */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFC8)); /* fmul dword ptr [0x20dfc8] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_push(MEMF(esi + 0x88)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fucompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x44) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x44 (8-bit) */
    if ((!RECOMP_PARITY8((_fa) & (_fb)))) goto loc_001054C1; /* jnp: not parity */

loc_001054B3: ;
    MEMF(esi + 0x88) = (float)fp_top(); fp_pop(); /* fstp */
    MEM8(esi + 0x94) = LO8(ebx);
    goto loc_001054C3;

loc_001054C1: ;
    fp_pop(); /* fstp st(0) */

loc_001054C3: ;
    fp_push(MEMF(esi + 0x2C)); /* fld float */
    MEMF(esi + 0x5C) = (float)fp_top(); /* fst */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFC8)); /* fmul dword ptr [0x20dfc8] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_push(MEMF(esi + 0x8C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fucompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x44) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x44 (8-bit) */
    if ((!RECOMP_PARITY8((_fa) & (_fb)))) goto loc_001054EE; /* jnp: not parity */

loc_001054E0: ;
    MEMF(esi + 0x8C) = (float)fp_top(); fp_pop(); /* fstp */
    MEM8(esi + 0x94) = LO8(ebx);
    goto loc_001054F0;

loc_001054EE: ;
    fp_pop(); /* fstp st(0) */

loc_001054F0: ;
    fp_push(MEMF(esi + 0x30)); /* fld float */
    MEMF(esi + 0x60) = (float)fp_top(); /* fst */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFC4)); /* fmul dword ptr [0x20dfc4] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x20DFC0)); /* fadd dword ptr [0x20dfc0] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_push(MEMF(esi + 0x90)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fucompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x44) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x44 (8-bit) */
    if ((!RECOMP_PARITY8((_fa) & (_fb)))) goto loc_00105521; /* jnp: not parity */

loc_00105513: ;
    MEMF(esi + 0x90) = (float)fp_top(); fp_pop(); /* fstp */
    MEM8(esi + 0x94) = LO8(ebx);
    goto loc_00105523;

loc_00105521: ;
    fp_pop(); /* fstp st(0) */

loc_00105523: ;
    SET_LO8(eax, MEM8(esi + 0x94));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    POP32(esp, ebx);
    if (CMP_EQ(_fa, _fb)) goto loc_0010554A; /* je: equal / zero */

loc_0010552E: ;
    ecx = MEM32(0x24143C);
    edx = MEM32(ecx + 0x54);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    eax = esi + 0x64;
    PUSH32(esp, eax);
    PUSH32(esp, edx);
    PUSH32(esp, 0x00105543u); RECOMP_ICALL_SAFE(0x00169F0Fu, _icall_esp); /* manual call 0x00169F0F */
    }

loc_00105543: ;
    MEM8(esi + 0x94) = 0;

loc_0010554A: ;
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00105550
 * Original: 0x00105550 - 0x0010568B (315 bytes, 89 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00105550(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00105550: ;
    eax = MEM32(0x22D4C0);
    edx = eax;
    ecx = eax + 0x281C;
    eax = MEM32(esp + 4);
    PUSH32(esp, esi);
    esi = eax;
    _cf = (int)(((esi) >> 22) & 1);
    esi = esi >> 23;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEM32(ecx) = esi;
    ecx = esi;
    _cf = 0; /* logical op clears CF */
    eax = eax & 0x7FFFFF;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ecx = ecx + ecx * 2;
    ecx = MEM32(edx + ecx * 8 + 0xC);
    edx = eax + eax * 2;
    eax = MEM32(ecx + 0x18);
    _fa = (uint32_t)(MEM32(eax + edx * 4)) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + edx * 4), 0xFFFFFFFFu (32-bit) */
    _cf = (int)(_fa < _fb);
    if (CMP_NE(_fa, _fb)) goto loc_0010558C; /* jne: not equal / not zero */

loc_00105583: ;
    ecx = MEM32(ecx + 0x24);
    _cf = 0; /* xor clears CF */
    esi = 0; /* xor self */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(ecx) = esi;
    goto loc_0010558F;

loc_0010558C: ;
    esi = MEM32(ecx + 0x1C);

loc_0010558F: ;
    PUSH32(esp, 0x00105594u); RECOMP_ABI_CALL_POP(0x00104F10u, sub_00104F10, 0u); /* call 0x00104F10 */

loc_00105594: ;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(8) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 8 (32-bit) */
    _cf = (int)(_fa < _fb);
    if (CMP_B(_fa, _fb)) goto loc_00105641; /* jb: below (unsigned <) */

loc_0010559D: ;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    _cf = (int)(((esi) >> 2) & 1);
    esi = esi >> 3;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, edi);
    ebp = esi;
    goto loc_001055B0;

    /* nop */
    edi = edi;

loc_001055B0: ;
    RECOMP_BACKEDGE();
    ecx = MEM32(0x22D4C0);
    esi = MEM32(ecx + 0x281C);
    edx = ecx + 0x281C;
    esi = esi + esi * 2;
    edi = ecx;
    ecx = MEM32(ecx + esi * 8 + 0xC);
    esi = MEM32(ecx + 0x28);
    ebx = MEM32(esi);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(esi) + (uint64_t)(4)) >> 32) & 1);
    esi = esi + 4;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ecx + 0x28) = esi;
    edx = MEM32(edx);
    edx = edx + edx * 2;
    ecx = MEM32(edi + edx * 8 + 0xC);
    edx = MEM32(ecx + 0x28);
    fp_push(MEMF(edx)); /* fld float */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(edx) + (uint64_t)(4)) >> 32) & 1);
    edx = edx + 4;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ecx + 0x28) = edx;
    ecx = ebx + -1;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0xB) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0xB (32-bit) */
    _cf = (int)(_fa < _fb);
    if (CMP_A(_fa, _fb)) goto loc_00105635; /* ja: above (unsigned >) */

loc_001055F2: ;
    { uint32_t _jt = MEM32(ecx * 4 + 0x105644); /* switch: 12 entries, 12 targets */
    if (_jt == 0x001055F9u) goto loc_001055F9;
    if (_jt == 0x001055FEu) goto loc_001055FE;
    if (_jt == 0x00105603u) goto loc_00105603;
    if (_jt == 0x00105608u) goto loc_00105608;
    if (_jt == 0x0010560Du) goto loc_0010560D;
    if (_jt == 0x00105612u) goto loc_00105612;
    if (_jt == 0x00105617u) goto loc_00105617;
    if (_jt == 0x0010561Cu) goto loc_0010561C;
    if (_jt == 0x00105621u) goto loc_00105621;
    if (_jt == 0x00105626u) goto loc_00105626;
    if (_jt == 0x0010562Bu) goto loc_0010562B;
    if (_jt == 0x00105630u) goto loc_00105630;
    g_seh_ebp = ebp; RECOMP_ITAIL(_jt); return; }

loc_001055F9: ;
    MEMF(eax + 4) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_00105637;

loc_001055FE: ;
    MEMF(eax + 8) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_00105637;

loc_00105603: ;
    MEMF(eax + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_00105637;

loc_00105608: ;
    MEMF(eax + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_00105637;

loc_0010560D: ;
    MEMF(eax + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_00105637;

loc_00105612: ;
    MEMF(eax + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_00105637;

loc_00105617: ;
    MEMF(eax + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_00105637;

loc_0010561C: ;
    MEMF(eax + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_00105637;

loc_00105621: ;
    MEMF(eax + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_00105637;

loc_00105626: ;
    MEMF(eax + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_00105637;

loc_0010562B: ;
    MEMF(eax + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_00105637;

loc_00105630: ;
    MEMF(eax + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_00105637;

loc_00105635: ;
    fp_pop(); /* fstp st(0) */

loc_00105637: ;
    ebp--;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_001055B0; /* jne: not equal / not zero */

loc_0010563E: ;
    POP32(esp, edi);
    POP32(esp, ebp);
    POP32(esp, ebx);

loc_00105641: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00105690
 * Original: 0x00105690 - 0x001056C5 (53 bytes, 21 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00105690(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00105690: ;
    PUSH32(esp, esi);
    esi = ZX8(LO8(ebx));
    eax = esi * 4 + 4;
    PUSH32(esp, eax);
    PUSH32(esp, 0x001056A1u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_001056A1: ;
    edx = eax;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), 0 (8-bit) */
    MEM16(edx) = 0;
    MEM8(edx + 2) = LO8(ebx);
    MEM8(edx + 3) = 0xFF;
    if (CMP_BE(_fa, _fb)) goto loc_001056C1; /* jbe: below or equal (unsigned <=) */

loc_001056B6: ;
    PUSH32(esp, edi);
    edi = edx + 4;
    ecx = esi;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    { uint32_t _i; int32_t _st = RECOMP_DF_STEP(4); for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*_st) = eax; edi += ecx * _st; }
    ecx = 0; /* rep stosd */
    POP32(esp, edi);

loc_001056C1: ;
    eax = edx;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_001056D0
 * Original: 0x001056D0 - 0x0010573A (106 bytes, 41 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001056D0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_001056D0: ;
    MEM16(edi) = MEM16(edi) - 1;
    _fa = (uint32_t)(MEM16(edi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    SET_LO16(eax, MEM16(edi));
    if ((_fa != 0)) goto loc_00105739; /* jne: not equal / not zero */

loc_001056D8: ;
    eax = MEM32(0x22D4C0);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, eax);
    eax = edi;
    PUSH32(esp, 0x001056E7u); RECOMP_ABI_CALL_POP(0x0001AAB0u, sub_0001AAB0, 4u); /* call 0x0001AAB0 */

loc_001056E7: ;
    SET_LO8(eax, MEM8(edi + 2));
    SET_LO8(ebx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_00105730; /* jbe: below or equal (unsigned <=) */

loc_001056F0: ;
    PUSH32(esp, ebp);

loc_001056F1: ;
    RECOMP_BACKEDGE();
    ecx = ZX8(LO8(ebx));
    esi = MEM32(edi + ecx * 4 + 4);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00105726; /* je: equal / zero */

loc_001056FC: ;
    MEM16(esi) = MEM16(esi) - 1;
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esi), 0 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00105726; /* jne: not equal / not zero */

loc_00105705: ;
    ebp = MEM32(0x22D4C0);
    eax = esi;
    ecx = ebp;
    PUSH32(esp, 0x00105714u); RECOMP_ABI_CALL_POP(0x0001AA20u, sub_0001AA20, 0u); /* call 0x0001AA20 */

loc_00105714: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00105721; /* je: equal / zero */

loc_00105719: ;
    PUSH32(esp, ebp);
    eax = esi;
    PUSH32(esp, 0x00105721u); RECOMP_ABI_CALL_POP(0x0001AAB0u, sub_0001AAB0, 4u); /* call 0x0001AAB0 */

loc_00105721: ;
    PUSH32(esp, 0x00105726u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00105726: ;
    SET_LO8(eax, MEM8(edi + 2));
    SET_LO8(ebx, LO8(ebx) + 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), LO8(eax) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_001056F1; /* jb: below (unsigned <) */

loc_0010572F: ;
    POP32(esp, ebp);

loc_00105730: ;
    esi = edi;
    PUSH32(esp, 0x00105737u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00105737: ;
    POP32(esp, esi);
    POP32(esp, ebx);

loc_00105739: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00105740
 * Original: 0x00105740 - 0x001057AE (110 bytes, 43 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: standard_frame
 */
void sub_00105740(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00105740: ;
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 8);
    eax = MEM32(ebp + -4);
    eax = eax >> 30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_001057AA; /* jne: not equal / not zero */

loc_0010574F: ;
    MEM32(ebp + -4) = MEM32(ebp + -4) | 0x40000000;
    _fa = (uint32_t)(MEM32(ebp + -4)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    SET_LO8(eax, MEM8(ebp + 2));
    PUSH32(esp, ebx);
    SET_LO8(ebx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_001057A9; /* jbe: below or equal (unsigned <=) */

loc_00105760: ;
    PUSH32(esp, esi);
    PUSH32(esp, edi);

loc_00105762: ;
    RECOMP_BACKEDGE();
    ecx = ZX8(LO8(ebx));
    esi = MEM32(ebp + ecx * 4 + 4);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    edi = ebp + ecx * 4 + 4;
    if (CMP_EQ(_fa, _fb)) goto loc_0010579E; /* je: equal / zero */

loc_00105771: ;
    eax = esi;
    PUSH32(esp, 0x00105778u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_00105778: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0010579E; /* je: equal / zero */

loc_0010577D: ;
    edx = MEM32(0x241208);
    ecx = MEM32(edx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0010579E; /* jne: not equal / not zero */

loc_0010578D: ;
    edx = MEM32(0x24120C);
    eax = MEM32(edx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_0010579E; /* je: equal / zero */

loc_0010579C: ;
    MEM32(edi) = eax;

loc_0010579E: ;
    SET_LO8(eax, MEM8(ebp + 2));
    SET_LO8(ebx, LO8(ebx) + 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), LO8(eax) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00105762; /* jb: below (unsigned <) */

loc_001057A7: ;
    POP32(esp, edi);
    POP32(esp, esi);

loc_001057A9: ;
    POP32(esp, ebx);

loc_001057AA: ;
    POP32(esp, ebp);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_001057B0
 * Original: 0x001057B0 - 0x001058D4 (292 bytes, 96 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001057B0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_001057B0: ;
    eax = MEM32(0x22D4C0);
    PUSH32(esp, ebx);
    edx = eax;
    ecx = eax + 0x281C;
    eax = MEM32(esp + 8);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = eax;
    esi = esi >> 23;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEM32(ecx) = esi;
    ecx = esi;
    eax = eax & 0x7FFFFF;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ecx = ecx + ecx * 2;
    ecx = MEM32(edx + ecx * 8 + 0xC);
    edx = eax + eax * 2;
    eax = MEM32(ecx + 0x18);
    _fa = (uint32_t)(MEM32(eax + edx * 4)) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + edx * 4), 0xFFFFFFFFu (32-bit) */
    PUSH32(esp, edi);
    if (CMP_NE(_fa, _fb)) goto loc_001057EF; /* jne: not equal / not zero */

loc_001057E6: ;
    ecx = MEM32(ecx + 0x24);
    ebp = 0; /* xor self */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(ecx) = ebp;
    goto loc_001057F2;

loc_001057EF: ;
    ebp = MEM32(ecx + 0x1C);

loc_001057F2: ;
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    edx = eax + eax * 2;
    eax = MEM32(ecx + edx * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    SET_LO8(ebx, MEM8(ecx));
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    edi = ZX8(LO8(ebx));
    MEM32(eax + 0x28) = ecx;
    eax = edi * 4 + 4;
    PUSH32(esp, eax);
    PUSH32(esp, 0x0010581Eu); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_0010581E: ;
    esi = eax;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), 0 (8-bit) */
    MEM16(esi) = 0;
    MEM8(esi + 2) = LO8(ebx);
    MEM8(esi + 3) = 0xFF;
    if (CMP_BE(_fa, _fb)) goto loc_0010583E; /* jbe: below or equal (unsigned <=) */

loc_00105833: ;
    edx = esi + 4;
    ecx = edi;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edi = edx;
    { uint32_t _i; int32_t _st = RECOMP_DF_STEP(4); for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*_st) = eax; edi += ecx * _st; }
    ecx = 0; /* rep stosd */

loc_0010583E: ;
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    edx = eax + eax * 2;
    eax = MEM32(ecx + edx * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    SET_LO8(edx, MEM8(ecx));
    MEM8(esi + 3) = LO8(edx);
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + 1;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    ecx = ebp + -2;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(5) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 5 (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_001058CD; /* jb: below (unsigned <) */

loc_00105864: ;
    eax = 0xCCCCCCCDu;
    { uint64_t _r = (uint64_t)eax * (uint64_t)ecx;
      _fa = (_r >> 32) != 0;
      eax = (uint32_t)_r; edx = (uint32_t)(_r >> 32); }
    ebp = edx;
    ebp = ebp >> 2;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */

loc_00105870: ;
    RECOMP_BACKEDGE();
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    SET_LO8(edx, MEM8(ecx));
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(eax + 0x28) = ecx;
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x2C);
    edi = MEM32(ecx);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax + 0x2C) = ecx;
    ebx = MEM32(0x22D4C8);
    ecx = ZX8(LO8(edx));
    edx = esi + ecx * 4 + 4;
    PUSH32(esp, edx);
    PUSH32(esp, 0);
    PUSH32(esp, edi);
    eax = 0xFFFFFFF;
    ecx = 2;
    PUSH32(esp, 0x001058CAu); RECOMP_ABI_CALL_POP(0x000112C0u, sub_000112C0, 12u); /* call 0x000112C0 */

loc_001058CA: ;
    ebp--;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_00105870; /* jne: not equal / not zero */

loc_001058CD: ;
    POP32(esp, edi);
    eax = esi;
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_001058E0
 * Original: 0x001058E0 - 0x00105911 (49 bytes, 15 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001058E0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_001058E0: ;
    PUSH32(esp, esi);
    PUSH32(esp, 0x14);
    PUSH32(esp, 0x001058E8u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_001058E8: ;
    esi = eax;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM8(esi) = 0xFF;
    MEM32(esi + 4) = 0xBF800000u;
    MEM8(esi + 8) = 0;
    PUSH32(esp, 0x00105900u); RECOMP_ABI_CALL_POP(0x00104F10u, sub_00104F10, 0u); /* call 0x00104F10 */

loc_00105900: ;
    MEM32(esi + 0xC) = eax;
    MEM16(eax) = MEM16(eax) + 1;
    _fa = (uint32_t)(MEM16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    MEM32(esi + 0x10) = 0;
    eax = esi;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_00105920
 * Original: 0x00105920 - 0x00105969 (73 bytes, 27 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00105920(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00105920: ;
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(ebx + 0x10);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0010592E; /* je: equal / zero */

loc_00105929: ;
    PUSH32(esp, 0x0010592Eu); RECOMP_ABI_CALL_POP(0x001056D0u, sub_001056D0, 0u); /* call 0x001056D0 */

loc_0010592E: ;
    esi = MEM32(ebx + 0xC);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0010595F; /* je: equal / zero */

loc_00105935: ;
    MEM16(esi) = MEM16(esi) - 1;
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esi), 0 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0010595F; /* jne: not equal / not zero */

loc_0010593E: ;
    edi = MEM32(0x22D4C0);
    eax = esi;
    ecx = edi;
    PUSH32(esp, 0x0010594Du); RECOMP_ABI_CALL_POP(0x0001AA20u, sub_0001AA20, 0u); /* call 0x0001AA20 */

loc_0010594D: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0010595A; /* je: equal / zero */

loc_00105952: ;
    PUSH32(esp, edi);
    eax = esi;
    PUSH32(esp, 0x0010595Au); RECOMP_ABI_CALL_POP(0x0001AAB0u, sub_0001AAB0, 4u); /* call 0x0001AAB0 */

loc_0010595A: ;
    PUSH32(esp, 0x0010595Fu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_0010595F: ;
    esi = ebx;
    PUSH32(esp, 0x00105966u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00105966: ;
    POP32(esp, edi);
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_00105970
 * Original: 0x00105970 - 0x001059F6 (134 bytes, 51 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00105970(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00105970: ;
    eax = MEM32(edi + -4);
    eax = eax >> 30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_001059F5; /* jne: not equal / not zero */

loc_0010597A: ;
    ecx = MEM32(edi + -4);
    PUSH32(esp, ebx);
    ebx = MEM32(0x24120C);
    PUSH32(esp, ebp);
    ebp = MEM32(0x241208);
    ecx = ecx | 0x40000000;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    PUSH32(esp, esi);
    MEM32(edi + -4) = ecx;
    esi = MEM32(edi + 0x10);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001059C8; /* je: equal / zero */

loc_0010599C: ;
    eax = esi;
    PUSH32(esp, 0x001059A3u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_001059A3: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001059BF; /* je: equal / zero */

loc_001059A8: ;
    ecx = MEM32(ebp + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_001059BF; /* jne: not equal / not zero */

loc_001059B3: ;
    eax = MEM32(ebx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_001059BF; /* je: equal / zero */

loc_001059BC: ;
    MEM32(edi + 0x10) = eax;

loc_001059BF: ;
    eax = MEM32(edi + 0x10);
    PUSH32(esp, eax);
    PUSH32(esp, 0x001059C8u); RECOMP_ABI_CALL_POP(0x00105740u, sub_00105740, 4u); /* call 0x00105740 */

loc_001059C8: ;
    esi = MEM32(edi + 0xC);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001059F2; /* je: equal / zero */

loc_001059CF: ;
    eax = esi;
    PUSH32(esp, 0x001059D6u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_001059D6: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001059F2; /* je: equal / zero */

loc_001059DB: ;
    ecx = MEM32(ebp + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_001059F2; /* jne: not equal / not zero */

loc_001059E6: ;
    eax = MEM32(ebx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_001059F2; /* je: equal / zero */

loc_001059EF: ;
    MEM32(edi + 0xC) = eax;

loc_001059F2: ;
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);

loc_001059F5: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00105A00
 * Original: 0x00105A00 - 0x00105A27 (39 bytes, 14 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00105A00(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00105A00: ;
    PUSH32(esp, edi);
    edi = MEM32(esi + 0x10);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00105A0D; /* je: equal / zero */

loc_00105A08: ;
    PUSH32(esp, 0x00105A0Du); RECOMP_ABI_CALL_POP(0x001056D0u, sub_001056D0, 0u); /* call 0x001056D0 */

loc_00105A0D: ;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, 0 (32-bit) */
    MEM32(esi + 0x10) = ebx;
    POP32(esp, edi);
    if (CMP_EQ(_fa, _fb)) goto loc_00105A18; /* je: equal / zero */

loc_00105A15: ;
    MEM16(ebx) = MEM16(ebx) + 1;
    _fa = (uint32_t)(MEM16(ebx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */

loc_00105A18: ;
    MEM8(esi) = 0xFF;
    MEM32(esi + 4) = 0xBF800000u;
    MEM8(esi + 8) = 1;
    esp += 4; return; /* ret */

}

/**
 * sub_00105A30
 * Original: 0x00105A30 - 0x00105A48 (24 bytes, 10 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00105A30(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00105A30: ;
    eax = MEM32(edx + 0x10);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00105A47; /* je: equal / zero */

loc_00105A37: ;
    SET_LO8(eax, MEM8(eax + 3));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0xFF) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0xFF (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00105A47; /* je: equal / zero */

loc_00105A3E: ;
    PUSH32(esp, 0);
    SET_LO8(ecx, LO8(eax));
    PUSH32(esp, 0x00105A47u); RECOMP_ABI_CALL_POP(0x00105A50u, sub_00105A50, 4u); /* call 0x00105A50 */

loc_00105A47: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00105A50
 * Original: 0x00105A50 - 0x00105ABA (106 bytes, 35 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00105A50(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_00105A50: ;
    eax = MEM32(edx + 0x10);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00105AB0; /* je: equal / zero */

loc_00105A57: ;
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(MEM8(eax + 2)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), MEM8(eax + 2) (8-bit) */
    PUSH32(esp, esi);
    if (CMP_AE(_fa, _fb)) goto loc_00105AA5; /* jae: above or equal (unsigned >=) */

loc_00105A5D: ;
    esi = ZX8(LO8(ecx));
    esi = MEM32(eax + esi * 4 + 4);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00105AA5; /* je: equal / zero */

loc_00105A68: ;
    fp_push(MEMF(esp + 8)); /* fld float */
    MEM8(edx) = LO8(ecx);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df5c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00105A8A; /* jne: not equal / not zero */

loc_00105A7B: ;
    eax = MEM32(esp + 8);
    POP32(esp, esi);
    MEM32(edx + 4) = eax;
    MEM8(edx + 8) = 1;
    esp += 8; return; /* ret 4 */

loc_00105A8A: ;
    PUSH32(esp, edi);
    edi = MEM32(edx + 0xC);
    ecx = 0x26;
    MEM32(edx + 4) = 0xBF800000u;
    { uint64_t _n = (uint64_t)ecx * 4u;
    if (!g_df && esi < 0xFD000000u && edi < 0xFD000000u && (uint64_t)esi + _n <= 0xFD000000u && (uint64_t)edi + _n <= 0xFD000000u) {
      uint8_t *_d = (uint8_t*)XBOX_PTR(edi), *_s = (uint8_t*)XBOX_PTR(esi);
      if ((uint64_t)edi + _n <= esi || (uint64_t)esi + _n <= edi) memcpy(_d, _s, (size_t)_n);
      else { uint32_t _i; for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*4u) = MEM32(esi + _i*4u); }
      esi += ecx * 4u; edi += ecx * 4u; }
    else { uint32_t _i; int32_t _st = RECOMP_DF_STEP(4);
      for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*_st) = MEM32(esi + _i*_st);
      esi += ecx * _st; edi += ecx * _st; }
    ecx = 0; } /* rep movsd */
    POP32(esp, edi);
    POP32(esp, esi);
    MEM8(edx + 8) = 1;
    esp += 8; return; /* ret 4 */

loc_00105AA5: ;
    POP32(esp, esi);
    MEM32(edx + 4) = 0xBF800000u;
    esp += 8; return; /* ret 4 */

loc_00105AB0: ;
    MEM32(edx + 4) = 0xBF800000u;
    esp += 8; return; /* ret 4 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00105AC0
 * Original: 0x00105AC0 - 0x00105B08 (72 bytes, 25 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00105AC0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_00105AC0: ;
    fp_push(MEMF(edi + 4)); /* fld float */
    PUSH32(esp, ebx);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df5c] */
    ebx = edi + 4;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if ((!RECOMP_PARITY8((_fa) & (_fb)))) goto loc_00105AEF; /* jnp: not parity */

loc_00105AD4: ;
    ecx = ZX8(MEM8(edi));
    edx = MEM32(edi + 0x10);
    eax = MEM32(esp + 8);
    edx = MEM32(edx + ecx * 4 + 4);
    ecx = MEM32(edi + 0xC);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00105AEBu); RECOMP_ABI_CALL_POP(0x00105010u, sub_00105010, 4u); /* call 0x00105010 */

loc_00105AEB: ;
    MEM8(edi + 8) = 1;

loc_00105AEF: ;
    SET_LO8(eax, MEM8(edi + 8));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    POP32(esp, ebx);
    if (CMP_EQ(_fa, _fb)) goto loc_00105B05; /* je: equal / zero */

loc_00105AF7: ;
    PUSH32(esp, esi);
    esi = MEM32(edi + 0xC);
    PUSH32(esp, 0x00105B00u); RECOMP_ABI_CALL_POP(0x001052C0u, sub_001052C0, 0u); /* call 0x001052C0 */

loc_00105B00: ;
    MEM8(edi + 8) = 0;
    POP32(esp, esi);

loc_00105B05: ;
    esp += 8; return; /* ret 4 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00105B10
 * Original: 0x00105B10 - 0x00105B74 (100 bytes, 36 insns)
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: standard_frame
 */
void sub_00105B10(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_00105B10: ;
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 8);
    PUSH32(esp, esi);
    esi = ebp + 0x10;
    PUSH32(esp, edi);
    edi = MEM32(esi);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00105B25; /* je: equal / zero */

loc_00105B20: ;
    PUSH32(esp, 0x00105B25u); RECOMP_ABI_CALL_POP(0x001056D0u, sub_001056D0, 0u); /* call 0x001056D0 */

loc_00105B25: ;
    eax = MEM32(esp + 0x14);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, 0);
    MEM32(esi) = 0;
    ebx = MEM32(0x22D4C8);
    PUSH32(esp, eax);
    eax = 0xFFFFFFF;
    ecx = 2;
    PUSH32(esp, 0x00105B49u); RECOMP_ABI_CALL_POP(0x000112C0u, sub_000112C0, 12u); /* call 0x000112C0 */

loc_00105B49: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    POP32(esp, ebx);
    if (CMP_EQ(_fa, _fb)) goto loc_00105B6E; /* je: equal / zero */

loc_00105B4E: ;
    PUSH32(esp, 0);
    PUSH32(esp, 0x00105B55u); RECOMP_ABI_CALL_POP(0x00011170u, sub_00011170, 4u); /* call 0x00011170 */

loc_00105B55: ;
    fp_pop(); /* fstp st(0) */
    esi = MEM32(esi);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00105B6E; /* je: equal / zero */

loc_00105B5D: ;
    SET_LO8(ecx, MEM8(esi + 3));
    MEM8(ebp) = LO8(ecx);
    MEM32(ebp + 4) = 0xBF800000u;
    MEM8(ebp + 8) = 1;

loc_00105B6E: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    esp += 12; return; /* ret 8 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00105B80
 * Original: 0x00105B80 - 0x00105B97 (23 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00105B80(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00105B80: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00105B96; /* je: equal / zero */

loc_00105B86: ;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00105B8Du); RECOMP_ABI_CALL_POP(0x00058980u, sub_00058980, 0u); /* call 0x00058980 */

loc_00105B8D: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00105B96; /* je: equal / zero */

loc_00105B94: ;
    MEM32(esi) = eax;

loc_00105B96: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00105BA0
 * Original: 0x00105BA0 - 0x00105BBF (31 bytes, 14 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00105BA0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00105BA0: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00105BBE; /* je: equal / zero */

loc_00105BA6: ;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00105BADu); RECOMP_ABI_CALL_POP(0x00058980u, sub_00058980, 0u); /* call 0x00058980 */

loc_00105BAD: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00105BB6; /* je: equal / zero */

loc_00105BB4: ;
    MEM32(esi) = eax;

loc_00105BB6: ;
    edx = MEM32(esi);
    PUSH32(esp, edx);
    PUSH32(esp, 0x00105BBEu); RECOMP_ABI_CALL_POP(0x00105740u, sub_00105740, 4u); /* call 0x00105740 */

loc_00105BBE: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00105BC0
 * Original: 0x00105BC0 - 0x00105BC9 (9 bytes, 5 insns)
 * Category: game_audio
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00105BC0(void)
{

loc_00105BC0: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    PUSH32(esp, 0x00105BC8u); RECOMP_ICALL_SAFE(0x00169F0Fu, _icall_esp); /* manual call 0x00169F0F */
    }

loc_00105BC8: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00105BD0
 * Original: 0x00105BD0 - 0x00105BD7 (7 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00105BD0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00105BD0: ;
    eax = MEM32(ecx + 0xC);
    _fb = (uint32_t)(MEM32(ecx + 8)) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - MEM32(ecx + 8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    esp += 4; return; /* ret */

}

/**
 * sub_00105BE0
 * Original: 0x00105BE0 - 0x00105BE6 (6 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00105BE0(void)
{

loc_00105BE0: ;
    ecx = MEM32(eax);
    eax = MEM32(ecx + edx * 4);
    esp += 4; return; /* ret */

}

/**
 * sub_00105BF0
 * Original: 0x00105BF0 - 0x00105C3A (74 bytes, 34 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00105BF0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00105BF0: ;
    ecx = MEM32(edx);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = MEM32(edx + 0xC);
    eax = ecx;
    esi = ecx + esi * 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, esi (32-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00105C0D; /* jae: above or equal (unsigned >=) */

loc_00105C00: ;
    RECOMP_BACKEDGE();
    ebx = MEM32(eax);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00105C12; /* je: equal / zero */

loc_00105C09: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, esi (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00105C00; /* jb: below (unsigned <) */

loc_00105C0D: ;
    RECOMP_BACKEDGE();
    POP32(esp, esi);
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    POP32(esp, ebx);
    esp += 4; return; /* ret */

loc_00105C12: ;
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = (uint32_t)(((int32_t)(int32_t)(eax)) >> ((2) & 31u));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00105C0D; /* je: equal / zero */

loc_00105C1F: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFF) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFF (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00105C35; /* je: equal / zero */

loc_00105C26: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(MEM32(edx + 0x18)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, MEM32(edx + 0x18) (32-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00105C2E; /* jae: above or equal (unsigned >=) */

loc_00105C2B: ;
    MEM32(edx + 0x1C) = MEM32(edx + 0x1C) + 1;
    _fa = (uint32_t)(MEM32(edx + 0x1C)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */

loc_00105C2E: ;
    MEM32(ecx + eax * 4) = MEM32(ecx + eax * 4) | 1;
    _fa = (uint32_t)(MEM32(ecx + eax * 4)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM32(edx + 8) = MEM32(edx + 8) + 1;
    _fa = (uint32_t)(MEM32(edx + 8)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */

loc_00105C35: ;
    POP32(esp, esi);
    SET_LO8(eax, 1);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_00105C40
 * Original: 0x00105C40 - 0x00105C43 (3 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00105C40(void)
{

loc_00105C40: ;
    eax = MEM32(eax);
    esp += 4; return; /* ret */

}

/**
 * sub_00105C50
 * Original: 0x00105C50 - 0x00105C57 (7 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00105C50(void)
{

loc_00105C50: ;
    MEM16(eax + 2) = 0;
    esp += 4; return; /* ret */

}

/**
 * sub_00105C60
 * Original: 0x00105C60 - 0x00105C6D (13 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00105C60(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00105C60: ;
    eax = ~eax;
    SET_LO16(eax, LO16(eax) & MEM16(ecx + 2));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fas = (int32_t)(int16_t)(_fa); /* and result */
    eax = eax | edx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM16(ecx + 2) = LO16(eax);
    esp += 4; return; /* ret */

}

/**
 * sub_00105C70
 * Original: 0x00105C70 - 0x00105C75 (5 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00105C70(void)
{

loc_00105C70: ;
    SET_LO16(eax, MEM16(eax + 2));
    esp += 4; return; /* ret */

}

/**
 * sub_00105C80
 * Original: 0x00105C80 - 0x00105C84 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00105C80(void)
{

loc_00105C80: ;
    MEM8(eax) = 0;
    esp += 4; return; /* ret */

}

/**
 * sub_00105C90
 * Original: 0x00105C90 - 0x00105C9F (15 bytes, 9 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00105C90(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00105C90: ;
    PUSH32(esp, ebx);
    SET_LO8(ebx, MEM8(ecx));
    SET_LO8(edx, LO8(eax));
    SET_LO8(edx, ~LO8(edx));
    SET_LO8(edx, LO8(edx) & LO8(ebx));
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    SET_LO8(edx, LO8(edx) | LO8(eax));
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */
    MEM8(ecx) = LO8(edx);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_00105CA0
 * Original: 0x00105CA0 - 0x00105CA3 (3 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00105CA0(void)
{

loc_00105CA0: ;
    SET_LO8(eax, MEM8(eax));
    esp += 4; return; /* ret */

}

/**
 * sub_00105CB0
 * Original: 0x00105CB0 - 0x00105CB3 (3 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00105CB0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00105CB0: ;
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    esp += 4; return; /* ret */

}

/**
 * sub_00105CC0
 * Original: 0x00105CC0 - 0x00105CC8 (8 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00105CC0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00105CC0: ;
    SET_LO8(eax, MEM8(eax));
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    SET_LO8(eax, LO8(eax) & 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    esp += 4; return; /* ret */

}

/**
 * sub_00105CD0
 * Original: 0x00105CD0 - 0x00105CD8 (8 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00105CD0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00105CD0: ;
    SET_LO8(eax, MEM8(eax));
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 2);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    SET_LO8(eax, LO8(eax) & 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    esp += 4; return; /* ret */

}

/**
 * sub_00105CE0
 * Original: 0x00105CE0 - 0x00105CE7 (7 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00105CE0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00105CE0: ;
    SET_LO8(eax, MEM8(eax));
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    SET_LO8(eax, LO8(eax) & 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    esp += 4; return; /* ret */

}

/**
 * sub_00105CF0
 * Original: 0x00105CF0 - 0x00105CF5 (5 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00105CF0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00105CF0: ;
    SET_LO8(eax, MEM8(eax));
    SET_LO8(eax, LO8(eax) & 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    esp += 4; return; /* ret */

}

/**
 * sub_00105D00
 * Original: 0x00105D00 - 0x00105D07 (7 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00105D00(void)
{

loc_00105D00: ;
    MEM32(eax + 0xC0) = ecx;
    esp += 4; return; /* ret */

}

/**
 * sub_00105D10
 * Original: 0x00105D10 - 0x00105D17 (7 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00105D10(void)
{

loc_00105D10: ;
    eax = MEM32(eax + 0xC0);
    esp += 4; return; /* ret */

}

/**
 * sub_00105D20
 * Original: 0x00105D20 - 0x00105D26 (6 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00105D20(void)
{

loc_00105D20: ;
    MEM16(eax) = 0;
    esp += 4; return; /* ret */

}

/**
 * sub_00105D30
 * Original: 0x00105D30 - 0x00105D3B (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00105D30(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00105D30: ;
    eax = ~eax;
    SET_LO16(eax, LO16(eax) & MEM16(ecx));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fas = (int32_t)(int16_t)(_fa); /* and result */
    eax = eax | edx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM16(ecx) = LO16(eax);
    esp += 4; return; /* ret */

}

/**
 * sub_00105D40
 * Original: 0x00105D40 - 0x00105D49 (9 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00105D40(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00105D40: ;
    eax = ZX16(MEM16(eax));
    eax = eax >> 15;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    SET_LO8(eax, LO8(eax) & 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    esp += 4; return; /* ret */

}

/**
 * sub_00105D50
 * Original: 0x00105D50 - 0x00105D57 (7 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00105D50(void)
{

loc_00105D50: ;
    MEM16(eax + 6) = 0;
    esp += 4; return; /* ret */

}

/**
 * sub_00105D60
 * Original: 0x00105D60 - 0x00105D6D (13 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00105D60(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00105D60: ;
    eax = ~eax;
    SET_LO16(eax, LO16(eax) & MEM16(ecx + 6));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fas = (int32_t)(int16_t)(_fa); /* and result */
    eax = eax | edx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM16(ecx + 6) = LO16(eax);
    esp += 4; return; /* ret */

}

/**
 * sub_00105D70
 * Original: 0x00105D70 - 0x00105D78 (8 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00105D70(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00105D70: ;
    SET_LO8(eax, MEM8(eax + 6));
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    SET_LO8(eax, LO8(eax) & 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    esp += 4; return; /* ret */

}

/**
 * sub_00105D80
 * Original: 0x00105D80 - 0x00105D86 (6 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00105D80(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00105D80: ;
    SET_LO8(eax, MEM8(eax + 6));
    SET_LO8(eax, LO8(eax) & 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    esp += 4; return; /* ret */

}

/**
 * sub_00105D90
 * Original: 0x00105D90 - 0x00105D95 (5 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00105D90(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00105D90: ;
    MEM8(eax + 6) = MEM8(eax + 6) | 2;
    _fa = (uint32_t)(MEM8(eax + 6)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */
    esp += 4; return; /* ret */

}

/**
 * sub_00105DA0
 * Original: 0x00105DA0 - 0x00105DA5 (5 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00105DA0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00105DA0: ;
    MEM8(eax + 6) = MEM8(eax + 6) | 1;
    _fa = (uint32_t)(MEM8(eax + 6)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */
    esp += 4; return; /* ret */

}

/**
 * sub_00105DB0
 * Original: 0x00105DB0 - 0x00105DB5 (5 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00105DB0(void)
{

loc_00105DB0: ;
    MEM16(eax + 2) = LO16(ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_00105DC0
 * Original: 0x00105DC0 - 0x00105DC5 (5 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00105DC0(void)
{

loc_00105DC0: ;
    MEM16(eax + 4) = LO16(ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_00105DD0
 * Original: 0x00105DD0 - 0x00105DD5 (5 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00105DD0(void)
{

loc_00105DD0: ;
    SET_LO16(eax, MEM16(eax + 2));
    esp += 4; return; /* ret */

}

/**
 * sub_00105DE0
 * Original: 0x00105DE0 - 0x00105DE5 (5 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00105DE0(void)
{

loc_00105DE0: ;
    SET_LO16(eax, MEM16(eax + 4));
    esp += 4; return; /* ret */

}

/**
 * sub_00105DF0
 * Original: 0x00105DF0 - 0x00105DFB (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00105DF0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00105DF0: ;
    eax = ~eax;
    SET_LO16(eax, LO16(eax) & MEM16(ecx));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fas = (int32_t)(int16_t)(_fa); /* and result */
    eax = eax | edx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM16(ecx) = LO16(eax);
    esp += 4; return; /* ret */

}

/**
 * sub_00105E00
 * Original: 0x00105E00 - 0x00105E06 (6 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00105E00(void)
{

loc_00105E00: ;
    MEM16(eax) = 0;
    esp += 4; return; /* ret */

}

/**
 * sub_00105E10
 * Original: 0x00105E10 - 0x00105E14 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00105E10(void)
{

loc_00105E10: ;
    MEM32(eax + 4) = ecx;
    esp += 4; return; /* ret */

}

/**
 * sub_00105E20
 * Original: 0x00105E20 - 0x00105E24 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00105E20(void)
{

loc_00105E20: ;
    MEM32(eax + 8) = ecx;
    esp += 4; return; /* ret */

}

/**
 * sub_00105E30
 * Original: 0x00105E30 - 0x00105E34 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00105E30(void)
{

loc_00105E30: ;
    eax = MEM32(eax + 4);
    esp += 4; return; /* ret */

}

/**
 * sub_00105E40
 * Original: 0x00105E40 - 0x00105E44 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00105E40(void)
{

loc_00105E40: ;
    eax = MEM32(eax + 8);
    esp += 4; return; /* ret */

}

/**
 * sub_00105E50
 * Original: 0x00105E50 - 0x00105E55 (5 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00105E50(void)
{

loc_00105E50: ;
    MEM16(eax + 0xC) = LO16(ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_00105E60
 * Original: 0x00105E60 - 0x00105E65 (5 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00105E60(void)
{

loc_00105E60: ;
    SET_LO16(eax, MEM16(eax + 0xC));
    esp += 4; return; /* ret */

}

/**
 * sub_00105E70
 * Original: 0x00105E70 - 0x00105E74 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00105E70(void)
{

loc_00105E70: ;
    MEM16(eax) = LO16(ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_00105E80
 * Original: 0x00105E80 - 0x00105E83 (3 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00105E80(void)
{

loc_00105E80: ;
    eax = MEM32(eax);
    esp += 4; return; /* ret */

}

/**
 * sub_00105E90
 * Original: 0x00105E90 - 0x00105E94 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00105E90(void)
{

loc_00105E90: ;
    eax = MEM32(eax + 4);
    esp += 4; return; /* ret */

}

/**
 * sub_00105EA0
 * Original: 0x00105EA0 - 0x00105EA4 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00105EA0(void)
{

loc_00105EA0: ;
    eax = MEM32(eax + 8);
    esp += 4; return; /* ret */

}

/**
 * sub_00105EB0
 * Original: 0x00105EB0 - 0x00105EB4 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00105EB0(void)
{

loc_00105EB0: ;
    eax = MEM32(eax + 0xC);
    esp += 4; return; /* ret */

}

/**
 * sub_00105EC0
 * Original: 0x00105EC0 - 0x00105EC4 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00105EC0(void)
{

loc_00105EC0: ;
    eax = MEM32(eax + 0x18);
    esp += 4; return; /* ret */

}

/**
 * sub_00105ED0
 * Original: 0x00105ED0 - 0x00105ED1 (1 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00105ED0(void)
{

loc_00105ED0: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00105EE0
 * Original: 0x00105EE0 - 0x00105EE1 (1 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00105EE0(void)
{

loc_00105EE0: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00105EF0
 * Original: 0x00105EF0 - 0x00105F3C (76 bytes, 28 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00105EF0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00105EF0: ;
    eax = MEM32(edi + -4);
    eax = eax >> 30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00105F3B; /* jne: not equal / not zero */

loc_00105EFA: ;
    ecx = MEM32(edi + -4);
    ecx = ecx | 0x40000000;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    PUSH32(esp, esi);
    MEM32(edi + -4) = ecx;
    esi = MEM32(edi);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00105F3A; /* je: equal / zero */

loc_00105F0D: ;
    eax = esi;
    PUSH32(esp, 0x00105F14u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_00105F14: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00105F3A; /* je: equal / zero */

loc_00105F19: ;
    ecx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00105F3A; /* jne: not equal / not zero */

loc_00105F29: ;
    edx = MEM32(0x24120C);
    eax = MEM32(edx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_00105F3A; /* je: equal / zero */

loc_00105F38: ;
    MEM32(edi) = eax;

loc_00105F3A: ;
    POP32(esp, esi);

loc_00105F3B: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00105F40
 * Original: 0x00105F40 - 0x00106210 (720 bytes, 234 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00105F40(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00105F40: ;
    _fb = (uint32_t)(0x34) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x34;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    ecx = MEM32(eax + 0x24);
    edx = MEM32(ecx + 0x28);
    PUSH32(esp, ebx);
    ebx = MEM32(edx + 4);
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, 0 (32-bit) */
    PUSH32(esp, ebp);
    ebp = MEM32(edx + 0x10);
    PUSH32(esp, edi);
    MEM8(esp + 0xF) = 0;
    MEM32(esp + 0x10) = edx;
    MEM32(esp + 0x20) = ebx;
    MEM32(esp + 0x1C) = ebp;
    if (CMP_NE(_fa, _fb)) goto loc_00105F71; /* jne: not equal / not zero */

loc_00105F67: ;
    ebx = MEM32(ebp + 0xC0);
    MEM32(esp + 0x20) = ebx;

loc_00105F71: ;
    _fa = (uint32_t)(MEM8(ebx)) & 0xFFu; _fb = (uint32_t)(8) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebx), 8 (8-bit) */
    edi = MEM32(edx + 0x14);
    MEM32(esp + 0x2C) = edi;
    if (TEST_NZ(_fa, _fb)) goto loc_00106074; /* jne: not equal / not zero */

loc_00105F81: ;
    SET_LO16(eax, MEM16(edi));
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(ecx, MEM16(edi + 2));
    MEM16(esp + 0x14) = LO16(eax);
    SET_LO16(eax, MEM16(ebx + 2));
    MEM16(esp + 0x30) = LO16(eax);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    eax = MEM32(eax);
    PUSH32(esp, esi);
    MEM32(esp + 0x28) = ecx;
    ecx = ZX16(LO16(ecx));
    ecx = ecx << 2;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEM32(esp + 0x3C) = ecx;
    ecx = MEM32(ecx + eax);
    esi = MEM32(ecx);
    MEM32(esp + 0x2C) = ecx;
    ecx = MEM32(ecx + 0xC);
    eax = esi + ecx * 4;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, eax (32-bit) */
    MEM32(esp + 0x40) = eax;
    if (CMP_AE(_fa, _fb)) goto loc_00106051; /* jae: above or equal (unsigned >=) */

loc_00105FC6: ;
    goto loc_00105FD0;

loc_00105FC8: ;
    RECOMP_BACKEDGE();
    ebp = MEM32(esp + 0x20);
    /* nop */

loc_00105FD0: ;
    _fa = (uint32_t)(MEM8(esi)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(esi), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00106036; /* jne: not equal / not zero */

loc_00105FD5: ;
    edi = MEM32(esp + 0x34);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(eax, MEM16(esi));
    ecx = eax;
    ecx = ecx & edi;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fa = (uint32_t)(LO16(ecx)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ecx), 0 (16-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00106036; /* je: equal / zero */

loc_00105FE7: ;
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp HI8(eax), 0 (8-bit) */
    if ((((uint8_t)((uint8_t)(_fa) - (uint8_t)(_fb)) >> 7) == 0)) goto loc_00105FF1; /* jns: not sign (positive) */

loc_00105FEB: ;
    eax = MEM32(esi);
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    goto loc_00105FFD;

loc_00105FF1: ;
    edi = MEM32(esi);
    edx = ZX16(MEM16(edi + 0xC));
    eax = MEM32(ebp + 0x20);
    eax = MEM32(eax + edx * 4);

loc_00105FFD: ;
    SET_LO8(ecx, MEM8(ebx));
    SET_LO16(ebp, MEM16(eax + 2));
    SET_LO16(edx, MEM16(eax + 4));
    SET_LO8(ebx, LO8(ecx));
    SET_LO8(ebx, (uint32_t)(LO8(ebx)) >> 2);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    SET_LO8(ebx, LO8(ebx) & 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    MEM32(esp + 0x38) = ebp;
    MEM32(esp + 0x1C) = edx;
    if ((_fa != 0)) goto loc_001060B0; /* jne: not equal / not zero */

loc_0010601D: ;
    _fa = (uint32_t)(MEM16(esp + 0x28)) & 0xFFFFu; _fb = (uint32_t)(LO16(ebp)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esp + 0x28), LO16(ebp) (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00106032; /* jne: not equal / not zero */

loc_00106024: ;
    SET_LO8(edx, MEM8(eax + 6));
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 1);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00106102; /* jne: not equal / not zero */

loc_00106032: ;
    RECOMP_BACKEDGE();
    edx = MEM32(esp + 0x14);

loc_00106036: ;
    RECOMP_BACKEDGE();
    eax = MEM32(esp + 0x40);
    ebx = MEM32(esp + 0x24);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 4;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, eax (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00105FC8; /* jb: below (unsigned <) */

loc_00106045: ;
    SET_LO8(eax, MEM8(esp + 0x13));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    edi = MEM32(esp + 0x30);
    if (CMP_NE(_fa, _fb)) goto loc_00106062; /* jne: not equal / not zero */

loc_00106051: ;
    eax = MEM32(edx + 0xC);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00106062; /* je: equal / zero */

loc_00106058: ;
    MEM32(edx + 0x10) = eax;
    MEM32(edx + 0xC) = 0;

loc_00106062: ;
    SET_LO16(ecx, MEM16(esp + 0x28));
    SET_LO16(eax, MEM16(esp + 0x18));
    MEM16(edi) = LO16(ecx);
    MEM16(edi + 2) = LO16(eax);
    POP32(esp, esi);

loc_00106074: ;
    _fa = (uint32_t)(MEM8(ebx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebx), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_001060A7; /* jne: not equal / not zero */

loc_00106079: ;
    ecx = MEM32(edx + 0x14);
    eax = ZX16(MEM16(ecx + 2));
    ecx = MEM32(edx + 0x10);
    edx = MEM32(ecx);
    eax = MEM32(edx + eax * 4);
    _fa = (uint32_t)(MEM8(eax + 4)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(eax + 4), 2 (8-bit) */
    eax = MEM32(eax + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_00106094; /* je: equal / zero */

loc_00106091: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_00106094: ;
    ecx = MEM32(eax);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 4;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(edi) = ecx;
    edx = MEM32(eax + 4);
    MEM32(edi + 4) = edx;
    eax = MEM32(eax + 8);
    MEM32(edi + 8) = eax;

loc_001060A7: ;
    POP32(esp, edi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    _fb = (uint32_t)(0x34) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x34;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

loc_001060B0: ;
    _fa = (uint32_t)(MEM16(esp + 0x28)) & 0xFFFFu; _fb = (uint32_t)(LO16(edx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esp + 0x28), LO16(edx) (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00106032; /* jne: not equal / not zero */

loc_001060BB: ;
    _fa = (uint32_t)(MEM8(eax + 6)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(eax + 6), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00106032; /* je: equal / zero */

loc_001060C5: ;
    ebp = MEM32(esp + 0x38);

loc_001060C9: ;
    RECOMP_BACKEDGE();
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 2 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_001061B6; /* je: equal / zero */

loc_001060D2: ;
    eax = MEM32(esp + 0x20);
    ecx = MEM32(esp + 0x3C);
    edx = MEM32(eax);
    eax = MEM32(edx + ecx);
    _fa = (uint32_t)(MEM8(eax + 4)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(eax + 4), 2 (8-bit) */
    ecx = MEM32(eax + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_001060EB; /* je: equal / zero */

loc_001060E8: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x30;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_001060EB: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00106119; /* jne: not equal / not zero */

loc_001060EF: ;
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00106108; /* je: equal / zero */

loc_001060F3: ;
    eax = ZX16(LO16(ebp));
    edx = MEM32(edx + eax * 4);
    _fa = (uint32_t)(MEM8(edx + 4)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edx + 4), 2 (8-bit) */
    eax = MEM32(edx + 0x10);
    goto loc_00106136;

loc_00106102: ;
    edx = MEM32(esp + 0x1C);
    goto loc_001060C9;

loc_00106108: ;
    eax = ZX16(MEM16(esp + 0x1C));
    edx = MEM32(edx + eax * 4);
    _fa = (uint32_t)(MEM8(edx + 4)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edx + 4), 2 (8-bit) */
    eax = MEM32(edx + 0x10);
    goto loc_00106136;

loc_00106119: ;
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), 0 (8-bit) */
    eax = MEM32(edi + 8);
    eax = MEM32(eax);
    edx = ZX16(LO16(ebp));
    if (CMP_NE(_fa, _fb)) goto loc_0010612A; /* jne: not equal / not zero */

loc_00106125: ;
    edx = ZX16(MEM16(esp + 0x1C));

loc_0010612A: ;
    eax = MEM32(eax + edx * 4);
    SET_LO8(edx, MEM8(eax + 4));
    eax = MEM32(eax + 0x10);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 2 (8-bit) */

loc_00106136: ;
    if (TEST_Z(_fa, _fb)) goto loc_0010613B; /* je: equal / zero */

loc_00106138: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_0010613B: ;
    fp_push(MEMF(eax)); /* fld float */
    edx = MEM32(esp + 0x48);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx)); /* fsub dword ptr [ecx] */
    fp_push(MEMF(eax + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 4)); /* fsub dword ptr [ecx + 4] */
    fp_push(MEMF(eax + 8)); /* fld float */
    eax = MEM32(edx);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 8)); /* fsub dword ptr [ecx + 8] */
    fp_push(MEMF(eax)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx)); /* fsub dword ptr [ecx] */
    fp_push(MEMF(eax + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 4)); /* fsub dword ptr [ecx + 4] */
    fp_push(MEMF(eax + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 8)); /* fsub dword ptr [ecx + 8] */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 4) & 7]); /* fmul st(4) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 4) & 7]); /* fmul st(4) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df5c] */
    fp_pop(); /* fstp st(0) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    fp_pop(); /* fstp st(0) */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    fp_pop(); /* fstp st(0) */
    if (TEST_NZ(_fa, _fb)) goto loc_00106032; /* jne: not equal / not zero */

loc_00106186: ;
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), 0 (8-bit) */
    MEM8(esp + 0x13) = 1;
    if (CMP_EQ(_fa, _fb)) goto loc_00106195; /* je: equal / zero */

loc_0010618F: ;
    MEM32(esp + 0x18) = ebp;
    goto loc_001061C7;

loc_00106195: ;
    eax = MEM32(esp + 0x1C);
    MEM32(esp + 0x18) = eax;
    goto loc_001061C7;

loc_0010619F: ;
    RECOMP_BACKEDGE();
    eax = MEM32(edi + 4);
    MEM32(edx + 0x10) = eax;
    eax = MEM32(esp + 0x2C);
    ecx = MEM32(eax + 0xC);
    eax = MEM32(eax);
    esi = eax + ecx * 4;
    goto loc_00106036;

loc_001061B6: ;
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), 0 (8-bit) */
    MEM8(esp + 0x13) = 1;
    MEM32(esp + 0x18) = ebp;
    if (CMP_NE(_fa, _fb)) goto loc_001061C7; /* jne: not equal / not zero */

loc_001061C3: ;
    MEM32(esp + 0x18) = edx;

loc_001061C7: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    edx = MEM32(esp + 0x14);
    if (CMP_EQ(_fa, _fb)) goto loc_001061F1; /* je: equal / zero */

loc_001061CF: ;
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), 0 (8-bit) */
    ecx = MEM32(esp + 0x20);
    MEM32(edx + 0xC) = ecx;
    if (CMP_EQ(_fa, _fb)) goto loc_0010619F; /* je: equal / zero */

loc_001061DA: ;
    eax = MEM32(edi + 8);
    MEM32(edx + 0x10) = eax;
    eax = MEM32(esp + 0x2C);
    ecx = MEM32(eax + 0xC);
    eax = MEM32(eax);
    esi = eax + ecx * 4;
    goto loc_00106036;

loc_001061F1: ;
    eax = MEM32(edx + 0xC);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001061FF; /* je: equal / zero */

loc_001061F8: ;
    MEM32(edx + 0xC) = 0;

loc_001061FF: ;
    eax = MEM32(esp + 0x2C);
    ecx = MEM32(eax + 0xC);
    eax = MEM32(eax);
    esi = eax + ecx * 4;
    goto loc_00106036;

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00106210
 * Original: 0x00106210 - 0x00106B9B (2443 bytes, 751 insns)
 * Category: game_vtable
 * CC: cdecl, 5 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00106210(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00106210: ;
    _fb = (uint32_t)(0x58) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x58;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, ebp);
    PUSH32(esp, edi);
    edi = MEM32(esp + 0x64);
    ecx = MEM32(edi + 0x24);
    ebp = MEM32(ecx + 0x28);
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, eax (32-bit) */
    MEM32(esp + 0x48) = eax;
    MEM32(esp + 0x44) = eax;
    MEM32(esp + 0x4C) = eax;
    MEM32(esp + 0x50) = 0x40000000;
    MEM32(esp + 0x40) = eax;
    MEM32(esp + 0x54) = eax;
    MEM32(esp + 0x58) = eax;
    MEM32(esp + 0x5C) = eax;
    MEM32(esp + 0x1C) = eax;
    MEM32(esp + 0x20) = eax;
    MEM8(esp + 9) = 1;
    MEM32(esp + 0x2C) = ebp;
    if (CMP_NE(_fa, _fb)) goto loc_00106262; /* jne: not equal / not zero */

loc_0010625A: ;
    POP32(esp, edi);
    POP32(esp, ebp);
    _fb = (uint32_t)(0x58) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x58;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 24; return; /* ret 20 */

loc_00106262: ;
    ecx = MEM32(ebp + 0x14);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, eax (32-bit) */
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = MEM32(ebp + 0x10);
    MEM32(esp + 0x20) = esi;
    MEM32(esp + 0x30) = ecx;
    MEM8(esp + 0x13) = 1;
    if (CMP_NE(_fa, _fb)) goto loc_001064BC; /* jne: not equal / not zero */

loc_0010627F: ;
    PUSH32(esp, 0x28);
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x00106288u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_00106288: ;
    ebx = eax;
    MEM32(ebp + 0x14) = ebx;
    ebp = MEM32(esi);
    edx = MEM32(esi + 0xC);
    eax = ebp + edx * 4;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, eax (32-bit) */
    MEM32(esp + 0x7C) = eax;
    if (CMP_AE(_fa, _fb)) goto loc_00106B8F; /* jae: above or equal (unsigned >=) */

loc_001062A5: ;
    RECOMP_BACKEDGE();
    _fa = (uint32_t)(MEM8(ebp)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0010643C; /* jne: not equal / not zero */

loc_001062AF: ;
    eax = MEM32(esp + 0x74);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(3) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 3 (32-bit) */
    if (CMP_A(_fa, _fb)) goto loc_0010643C; /* ja: above (unsigned >) */

loc_001062BC: ;
    { uint32_t _jt = MEM32(eax * 4 + 0x106B9C); /* switch: 12 entries, 10 targets */
    if (_jt == 0x001062C3u) goto loc_001062C3;
    if (_jt == 0x00106369u) goto loc_00106369;
    if (_jt == 0x00106471u) goto loc_00106471;
    if (_jt == 0x00106491u) goto loc_00106491;
    if (_jt == 0x00106798u) goto loc_00106798;
    if (_jt == 0x001067B6u) goto loc_001067B6;
    if (_jt == 0x0010689Cu) goto loc_0010689C;
    if (_jt == 0x001069A4u) goto loc_001069A4;
    if (_jt == 0x00106AC7u) goto loc_00106AC7;
    if (_jt == 0x00106ACFu) goto loc_00106ACF;
    g_seh_ebp = ebp; RECOMP_ITAIL(_jt); return; }

loc_001062C3: ;
    SET_LO8(eax, MEM8(esp + 0x11));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00106314; /* je: equal / zero */

loc_001062CB: ;
    edi = MEM32(ebp);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0010643C; /* je: equal / zero */

loc_001062D6: ;
    eax = MEM32(esp + 0x6C);
    _fa = (uint32_t)(MEM8(eax + 4)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(eax + 4), 2 (8-bit) */
    ecx = MEM32(eax + 0x10);
    MEM8(esp + 0x11) = 0;
    if (TEST_Z(_fa, _fb)) goto loc_001062EB; /* je: equal / zero */

loc_001062E8: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x30;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_001062EB: ;
    _fa = (uint32_t)(MEM8(edi + 4)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 4), 2 (8-bit) */
    eax = MEM32(edi + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_001062F7; /* je: equal / zero */

loc_001062F4: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_001062F7: ;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    ecx = esp + 0x44;
    PUSH32(esp, 0x00106302u); RECOMP_ABI_CALL_POP(0x0001FCE0u, sub_0001FCE0, 8u); /* call 0x0001FCE0 */

loc_00106302: ;
    ecx = esp + 0x3C;
    PUSH32(esp, 0x0010630Bu); RECOMP_ABI_CALL_POP(0x00021640u, sub_00021640, 0u); /* call 0x00021640 */

loc_0010630B: ;
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_0010643C;

loc_00106314: ;
    esi = MEM32(ebp);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0010643C; /* je: equal / zero */

loc_0010631F: ;
    eax = MEM32(esp + 0x6C);
    _fa = (uint32_t)(MEM8(eax + 4)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(eax + 4), 2 (8-bit) */
    ecx = MEM32(eax + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_0010632F; /* je: equal / zero */

loc_0010632C: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x30;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_0010632F: ;
    _fa = (uint32_t)(MEM8(esi + 4)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(esi + 4), 2 (8-bit) */
    eax = MEM32(esi + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_0010633B; /* je: equal / zero */

loc_00106338: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_0010633B: ;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    ecx = esp + 0x44;
    PUSH32(esp, 0x00106346u); RECOMP_ABI_CALL_POP(0x0001FCE0u, sub_0001FCE0, 8u); /* call 0x0001FCE0 */

loc_00106346: ;
    ecx = esp + 0x3C;
    PUSH32(esp, 0x0010634Fu); RECOMP_ABI_CALL_POP(0x00021640u, sub_00021640, 0u); /* call 0x00021640 */

loc_0010634F: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x1C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x1c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_0010643A; /* jp: parity */

loc_0010635E: ;
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    edi = esi;
    goto loc_0010643C;

loc_00106369: ;
    SET_LO8(eax, MEM8(esp + 0x11));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001063D3; /* je: equal / zero */

loc_00106371: ;
    edi = MEM32(ebp);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0010643C; /* je: equal / zero */

loc_0010637C: ;
    eax = MEM32(esp + 0x6C);
    _fa = (uint32_t)(MEM8(eax + 4)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(eax + 4), 2 (8-bit) */
    ecx = MEM32(eax + 0x10);
    MEM8(esp + 0x11) = 0;
    if (TEST_Z(_fa, _fb)) goto loc_00106391; /* je: equal / zero */

loc_0010638E: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x30;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_00106391: ;
    _fa = (uint32_t)(MEM8(edi + 4)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 4), 2 (8-bit) */
    eax = MEM32(edi + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_0010639D; /* je: equal / zero */

loc_0010639A: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_0010639D: ;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    ecx = esp + 0x44;
    PUSH32(esp, 0x001063A8u); RECOMP_ABI_CALL_POP(0x0001FCE0u, sub_0001FCE0, 8u); /* call 0x0001FCE0 */

loc_001063A8: ;
    esi = esp + 0x3C;
    PUSH32(esp, 0x001063B1u); RECOMP_ABI_CALL_POP(0x0006D7D0u, sub_0006D7D0, 0u); /* call 0x0006D7D0 */

loc_001063B1: ;
    fp_push(MEMF(esp + 0x40)); /* fld float */
    eax = MEM32(esp + 0x78);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_0010643C;

loc_001063D3: ;
    eax = MEM32(ebp);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0010643C; /* je: equal / zero */

loc_001063DA: ;
    ecx = MEM32(esp + 0x6C);
    _fa = (uint32_t)(MEM8(ecx + 4)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ecx + 4), 2 (8-bit) */
    ecx = MEM32(ecx + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_001063EA; /* je: equal / zero */

loc_001063E7: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x30;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_001063EA: ;
    _fa = (uint32_t)(MEM8(eax + 4)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(eax + 4), 2 (8-bit) */
    eax = MEM32(eax + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_001063F6; /* je: equal / zero */

loc_001063F3: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_001063F6: ;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    ecx = esp + 0x44;
    PUSH32(esp, 0x00106401u); RECOMP_ABI_CALL_POP(0x0001FCE0u, sub_0001FCE0, 8u); /* call 0x0001FCE0 */

loc_00106401: ;
    esi = esp + 0x3C;
    PUSH32(esp, 0x0010640Au); RECOMP_ABI_CALL_POP(0x0006D7D0u, sub_0006D7D0, 0u); /* call 0x0006D7D0 */

loc_0010640A: ;
    fp_push(MEMF(esp + 0x40)); /* fld float */
    eax = MEM32(esp + 0x78);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x1C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x1c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0010643A; /* jne: not equal / not zero */

loc_00106431: ;
    edi = MEM32(ebp);
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_0010643C;

loc_0010643A: ;
    fp_pop(); /* fstp st(0) */

loc_0010643C: ;
    eax = MEM32(esp + 0x7C);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebp = ebp + 4;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, eax (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_001062A5; /* jb: below (unsigned <) */

loc_0010644B: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00106B8F; /* je: equal / zero */

loc_00106453: ;
    edx = MEM32(esp + 0x20);
    esi = edi;
    PUSH32(esp, 0x0010645Eu); RECOMP_ABI_CALL_POP(0x00045660u, sub_00045660, 0u); /* call 0x00045660 */

loc_0010645E: ;
    POP32(esp, esi);
    MEM16(ebx) = LO16(eax);
    MEM16(ebx + 2) = LO16(eax);
    POP32(esp, ebx);
    eax = edi;
    POP32(esp, edi);
    POP32(esp, ebp);
    _fb = (uint32_t)(0x58) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x58;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 24; return; /* ret 20 */

loc_00106471: ;
    esi = MEM32(ebp);
    edx = MEM32(esp + 0x20);
    PUSH32(esp, 0x0010647Du); RECOMP_ABI_CALL_POP(0x00045660u, sub_00045660, 0u); /* call 0x00045660 */

loc_0010647D: ;
    POP32(esp, esi);
    MEM16(ebx) = LO16(eax);
    MEM16(ebx + 2) = LO16(eax);
    eax = MEM32(ebp);
    POP32(esp, ebx);
    POP32(esp, edi);
    POP32(esp, ebp);
    _fb = (uint32_t)(0x58) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x58;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 24; return; /* ret 20 */

loc_00106491: ;
    edi = MEM32(esp + 0x20);
    esi = MEM32(edi + 0xC);
    _fb = (uint32_t)(MEM32(edi + 8)) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esi = esi - MEM32(edi + 8);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, 0x001064A0u); RECOMP_ABI_CALL_POP(0x0013577Bu, sub_0013577B, 0u); /* call 0x0013577B */

loc_001064A0: ;
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFF : 0; /* cdq */
    { int64_t _dividend = (int64_t)(((uint64_t)edx << 32) | eax); int32_t _dv = (int32_t)esi;
      RECOMP_IDIV_CHECK(_dividend, _dv);
      eax = (uint32_t)((int32_t)(_dividend / _dv));
      edx = (uint32_t)((int32_t)(_dividend % _dv)); }
    POP32(esp, esi);
    MEM16(ebx) = LO16(edx);
    MEM16(ebx + 2) = LO16(edx);
    ecx = ZX16(LO16(edx));
    edx = MEM32(edi);
    eax = MEM32(edx + ecx * 4);
    POP32(esp, ebx);
    POP32(esp, edi);
    POP32(esp, ebp);
    _fb = (uint32_t)(0x58) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x58;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 24; return; /* ret 20 */

loc_001064BC: ;
    SET_LO16(eax, MEM16(ecx + 2));
    ebp = MEM32(esp + 0x7C);
    MEM16(esp + 0x18) = LO16(eax);
    SET_LO8(eax, 1);
    MEM8(esp + 0x12) = LO8(eax);
    goto loc_001064D5;

loc_001064D1: ;
    RECOMP_BACKEDGE();
    SET_LO8(eax, MEM8(esp + 0x12));

loc_001064D5: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(3) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 3 (8-bit) */
    if (CMP_A(_fa, _fb)) goto loc_00106A89; /* ja: above (unsigned >) */

loc_001064DD: ;
    eax = ZX8(LO8(eax));
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_001064FD; /* je: equal / zero */

loc_001064E3: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_001064F5; /* je: equal / zero */

loc_001064E6: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_001064ED; /* je: equal / zero */

loc_001064E9: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    goto loc_00106500;

loc_001064ED: ;
    eax = esi + 0xA0;
    goto loc_00106500;

loc_001064F5: ;
    eax = esi + 0x80;
    goto loc_00106500;

loc_001064FD: ;
    eax = esi + 0x60;

loc_00106500: ;
    ecx = ZX16(MEM16(esp + 0x18));
    edx = MEM32(eax);
    eax = MEM32(edx + ecx * 4);
    ecx = MEM32(eax);
    eax = MEM32(eax + 0xC);
    eax = ecx + eax * 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, eax (32-bit) */
    MEM32(esp + 0x2C) = ecx;
    MEM32(esp + 0x38) = eax;
    if (CMP_AE(_fa, _fb)) goto loc_00106A5F; /* jae: above or equal (unsigned >=) */

loc_00106522: ;
    RECOMP_BACKEDGE();
    ecx = MEM32(esp + 0x2C);
    _fa = (uint32_t)(MEM8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ecx), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00106A48; /* jne: not equal / not zero */

loc_0010652F: ;
    edx = ecx;
    ebp = MEM32(edx);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(eax, MEM16(ebp));
    eax = eax >> 15;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00106552; /* jne: not equal / not zero */

loc_00106540: ;
    ecx = ZX16(MEM16(ebp + 0xC));
    edx = MEM32(esi + 0x20);
    MEM32(esp + 0x14) = ebp;
    ebp = MEM32(edx + ecx * 4);
    SET_LO8(ebx, 1);
    goto loc_00106554;

loc_00106552: ;
    SET_LO8(ebx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */

loc_00106554: ;
    ecx = MEM32(esp + 0x70);
    eax = ecx;
    eax = eax & 3;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(3) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 3 (16-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00106784; /* je: equal / zero */

loc_00106567: ;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0 (16-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00106784; /* je: equal / zero */

loc_00106570: ;
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00106676; /* je: equal / zero */

loc_00106579: ;
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), 0 (8-bit) */
    edx = MEM32(esp + 0x18);
    SET_LO16(ecx, MEM16(ebp + 2));
    if (CMP_NE(_fa, _fb)) goto loc_001065A8; /* jne: not equal / not zero */

loc_00106585: ;
    _fa = (uint32_t)(LO16(edx)) & 0xFFFFu; _fb = (uint32_t)(LO16(ecx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edx), LO16(ecx) (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00106593; /* jne: not equal / not zero */

loc_0010658A: ;
    SET_LO8(eax, MEM8(ebp + 6));
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_001065E4; /* jne: not equal / not zero */

loc_00106593: ;
    _fa = (uint32_t)(LO16(edx)) & 0xFFFFu; _fb = (uint32_t)(MEM16(ebp + 4)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edx), MEM16(ebp + 4) (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00106A48; /* jne: not equal / not zero */

loc_0010659D: ;
    _fa = (uint32_t)(MEM8(ebp + 6)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 6), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_001065E0; /* jne: not equal / not zero */

loc_001065A3: ;
    goto loc_00106A48;

loc_001065A8: ;
    _fa = (uint32_t)(LO16(edx)) & 0xFFFFu; _fb = (uint32_t)(LO16(ecx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edx), LO16(ecx) (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_001065BF; /* jne: not equal / not zero */

loc_001065AD: ;
    eax = MEM32(esp + 0x14);
    _fa = (uint32_t)(MEM32(eax + 4)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 4), esi (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_001065BF; /* jne: not equal / not zero */

loc_001065B6: ;
    SET_LO8(eax, MEM8(ebp + 6));
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_001065E4; /* jne: not equal / not zero */

loc_001065BF: ;
    _fa = (uint32_t)(LO16(edx)) & 0xFFFFu; _fb = (uint32_t)(MEM16(ebp + 4)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edx), MEM16(ebp + 4) (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00106A48; /* jne: not equal / not zero */

loc_001065C9: ;
    edx = MEM32(esp + 0x14);
    _fa = (uint32_t)(MEM32(edx + 8)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(edx + 8), esi (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00106A48; /* jne: not equal / not zero */

loc_001065D6: ;
    _fa = (uint32_t)(MEM8(ebp + 6)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 6), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00106A48; /* je: equal / zero */

loc_001065E0: ;
    edx = MEM32(esp + 0x18);

loc_001065E4: ;
    SET_LO8(eax, MEM8(esp + 0x7C));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00106784; /* jne: not equal / not zero */

loc_001065F0: ;
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), 0 (8-bit) */
    eax = MEM32(esp + 0x30);
    SET_LO16(eax, MEM16(eax));
    if (CMP_NE(_fa, _fb)) goto loc_00106621; /* jne: not equal / not zero */

loc_001065FB: ;
    _fa = (uint32_t)(LO16(edx)) & 0xFFFFu; _fb = (uint32_t)(LO16(ecx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edx), LO16(ecx) (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00106618; /* jne: not equal / not zero */

loc_00106600: ;
    SET_LO8(edx, MEM8(ebp + 6));
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 1);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00106614; /* je: equal / zero */

loc_0010660A: ;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(MEM16(ebp + 4)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), MEM16(ebp + 4) (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00106784; /* jne: not equal / not zero */

loc_00106614: ;
    edx = MEM32(esp + 0x18);

loc_00106618: ;
    _fa = (uint32_t)(LO16(edx)) & 0xFFFFu; _fb = (uint32_t)(MEM16(ebp + 4)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edx), MEM16(ebp + 4) (16-bit) */
    goto loc_0010671E;

loc_00106621: ;
    _fa = (uint32_t)(LO16(edx)) & 0xFFFFu; _fb = (uint32_t)(LO16(ecx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edx), LO16(ecx) (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00106647; /* jne: not equal / not zero */

loc_00106626: ;
    edx = MEM32(esp + 0x14);
    _fa = (uint32_t)(MEM32(edx + 4)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(edx + 4), esi (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00106643; /* jne: not equal / not zero */

loc_0010662F: ;
    SET_LO8(edx, MEM8(ebp + 6));
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 1);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00106643; /* je: equal / zero */

loc_00106639: ;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(MEM16(ebp + 4)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), MEM16(ebp + 4) (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00106784; /* jne: not equal / not zero */

loc_00106643: ;
    edx = MEM32(esp + 0x18);

loc_00106647: ;
    _fa = (uint32_t)(LO16(edx)) & 0xFFFFu; _fb = (uint32_t)(MEM16(ebp + 4)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edx), MEM16(ebp + 4) (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00106A48; /* jne: not equal / not zero */

loc_00106651: ;
    edx = MEM32(esp + 0x14);
    _fa = (uint32_t)(MEM32(edx + 8)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(edx + 8), esi (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00106A48; /* jne: not equal / not zero */

loc_0010665E: ;
    _fa = (uint32_t)(MEM8(ebp + 6)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 6), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00106A48; /* je: equal / zero */

loc_00106668: ;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(LO16(ecx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), LO16(ecx) (16-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00106A48; /* je: equal / zero */

loc_00106671: ;
    goto loc_00106784;

loc_00106676: ;
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 2 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00106A48; /* je: equal / zero */

loc_0010667F: ;
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), 0 (8-bit) */
    edx = MEM32(esp + 0x18);
    SET_LO16(ecx, MEM16(ebp + 4));
    if (CMP_NE(_fa, _fb)) goto loc_001066AE; /* jne: not equal / not zero */

loc_0010668B: ;
    _fa = (uint32_t)(LO16(edx)) & 0xFFFFu; _fb = (uint32_t)(LO16(ecx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edx), LO16(ecx) (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00106699; /* jne: not equal / not zero */

loc_00106690: ;
    SET_LO8(eax, MEM8(ebp + 6));
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_001066EA; /* jne: not equal / not zero */

loc_00106699: ;
    _fa = (uint32_t)(LO16(edx)) & 0xFFFFu; _fb = (uint32_t)(MEM16(ebp + 2)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edx), MEM16(ebp + 2) (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00106A48; /* jne: not equal / not zero */

loc_001066A3: ;
    _fa = (uint32_t)(MEM8(ebp + 6)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 6), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_001066E6; /* jne: not equal / not zero */

loc_001066A9: ;
    goto loc_00106A48;

loc_001066AE: ;
    _fa = (uint32_t)(LO16(edx)) & 0xFFFFu; _fb = (uint32_t)(LO16(ecx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edx), LO16(ecx) (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_001066C5; /* jne: not equal / not zero */

loc_001066B3: ;
    eax = MEM32(esp + 0x14);
    _fa = (uint32_t)(MEM32(eax + 8)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 8), esi (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_001066C5; /* jne: not equal / not zero */

loc_001066BC: ;
    SET_LO8(eax, MEM8(ebp + 6));
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_001066EA; /* jne: not equal / not zero */

loc_001066C5: ;
    _fa = (uint32_t)(LO16(edx)) & 0xFFFFu; _fb = (uint32_t)(MEM16(ebp + 2)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edx), MEM16(ebp + 2) (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00106A48; /* jne: not equal / not zero */

loc_001066CF: ;
    edx = MEM32(esp + 0x14);
    _fa = (uint32_t)(MEM32(edx + 4)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(edx + 4), esi (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00106A48; /* jne: not equal / not zero */

loc_001066DC: ;
    _fa = (uint32_t)(MEM8(ebp + 6)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 6), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00106A48; /* je: equal / zero */

loc_001066E6: ;
    edx = MEM32(esp + 0x18);

loc_001066EA: ;
    SET_LO8(eax, MEM8(esp + 0x7C));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00106784; /* jne: not equal / not zero */

loc_001066F6: ;
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), 0 (8-bit) */
    eax = MEM32(esp + 0x30);
    SET_LO16(eax, MEM16(eax));
    if (CMP_NE(_fa, _fb)) goto loc_00106738; /* jne: not equal / not zero */

loc_00106701: ;
    _fa = (uint32_t)(LO16(edx)) & 0xFFFFu; _fb = (uint32_t)(LO16(ecx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edx), LO16(ecx) (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0010671A; /* jne: not equal / not zero */

loc_00106706: ;
    SET_LO8(edx, MEM8(ebp + 6));
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 1);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00106716; /* je: equal / zero */

loc_00106710: ;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(MEM16(ebp + 2)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), MEM16(ebp + 2) (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00106784; /* jne: not equal / not zero */

loc_00106716: ;
    edx = MEM32(esp + 0x18);

loc_0010671A: ;
    _fa = (uint32_t)(LO16(edx)) & 0xFFFFu; _fb = (uint32_t)(MEM16(ebp + 2)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edx), MEM16(ebp + 2) (16-bit) */

loc_0010671E: ;
    if (CMP_NE(_fa, _fb)) goto loc_00106A48; /* jne: not equal / not zero */

loc_00106724: ;
    _fa = (uint32_t)(MEM8(ebp + 6)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 6), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00106A48; /* je: equal / zero */

loc_0010672E: ;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(LO16(ecx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), LO16(ecx) (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00106784; /* jne: not equal / not zero */

loc_00106733: ;
    goto loc_00106A48;

loc_00106738: ;
    _fa = (uint32_t)(LO16(edx)) & 0xFFFFu; _fb = (uint32_t)(LO16(ecx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edx), LO16(ecx) (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0010675A; /* jne: not equal / not zero */

loc_0010673D: ;
    edx = MEM32(esp + 0x14);
    _fa = (uint32_t)(MEM32(edx + 8)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(edx + 8), esi (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00106756; /* jne: not equal / not zero */

loc_00106746: ;
    SET_LO8(edx, MEM8(ebp + 6));
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 1);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00106756; /* je: equal / zero */

loc_00106750: ;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(MEM16(ebp + 2)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), MEM16(ebp + 2) (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00106784; /* jne: not equal / not zero */

loc_00106756: ;
    edx = MEM32(esp + 0x18);

loc_0010675A: ;
    _fa = (uint32_t)(LO16(edx)) & 0xFFFFu; _fb = (uint32_t)(MEM16(ebp + 2)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edx), MEM16(ebp + 2) (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00106A48; /* jne: not equal / not zero */

loc_00106764: ;
    edx = MEM32(esp + 0x14);
    _fa = (uint32_t)(MEM32(edx + 4)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(edx + 4), esi (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00106A48; /* jne: not equal / not zero */

loc_00106771: ;
    _fa = (uint32_t)(MEM8(ebp + 6)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 6), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00106A48; /* je: equal / zero */

loc_0010677B: ;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(LO16(ecx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), LO16(ecx) (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00106A48; /* jne: not equal / not zero */

loc_00106784: ;
    eax = MEM32(esp + 0x74);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(3) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 3 (32-bit) */
    if (CMP_A(_fa, _fb)) goto loc_00106A48; /* ja: above (unsigned >) */

loc_00106791: ;
    { uint32_t _jt = MEM32(eax * 4 + 0x106BAC); /* switch: 8 entries, 6 targets */
    if (_jt == 0x00106798u) goto loc_00106798;
    if (_jt == 0x001067B6u) goto loc_001067B6;
    if (_jt == 0x0010689Cu) goto loc_0010689C;
    if (_jt == 0x001069A4u) goto loc_001069A4;
    if (_jt == 0x00106AC7u) goto loc_00106AC7;
    if (_jt == 0x00106ACFu) goto loc_00106ACF;
    g_seh_ebp = ebp; RECOMP_ITAIL(_jt); return; }

loc_00106798: ;
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), 0 (8-bit) */
    MEM8(esp + 0x13) = 0;
    MEM32(esp + 0x24) = ebp;
    if (CMP_EQ(_fa, _fb)) goto loc_00106A48; /* je: equal / zero */

loc_001067A9: ;
    ecx = MEM32(esp + 0x14);
    MEM32(esp + 0x28) = ecx;
    goto loc_00106A48;

loc_001067B6: ;
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_001067EC; /* jne: not equal / not zero */

loc_001067BA: ;
    SET_LO16(eax, MEM16(ebp + 2));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(MEM16(esp + 0x18)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), MEM16(esp + 0x18) (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_001067D9; /* jne: not equal / not zero */

loc_001067C5: ;
    _fa = (uint32_t)(MEM8(edi + 4)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 4), 2 (8-bit) */
    ecx = MEM32(edi + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_001067D1; /* je: equal / zero */

loc_001067CE: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x30;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_001067D1: ;
    edx = ZX16(MEM16(ebp + 4));
    eax = MEM32(esi);
    goto loc_00106823;

loc_001067D9: ;
    _fa = (uint32_t)(MEM8(edi + 4)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 4), 2 (8-bit) */
    ecx = MEM32(edi + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_001067E5; /* je: equal / zero */

loc_001067E2: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x30;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_001067E5: ;
    edx = ZX16(LO16(eax));
    eax = MEM32(esi);
    goto loc_00106823;

loc_001067EC: ;
    edx = MEM32(esp + 0x14);
    eax = MEM32(edx + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, esi (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00106811; /* jne: not equal / not zero */

loc_001067F7: ;
    _fa = (uint32_t)(MEM8(edi + 4)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 4), 2 (8-bit) */
    ecx = MEM32(edi + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_00106803; /* je: equal / zero */

loc_00106800: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x30;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_00106803: ;
    eax = ZX16(MEM16(ebp + 4));
    edx = MEM32(edx + 8);
    edx = MEM32(edx);
    eax = MEM32(edx + eax * 4);
    goto loc_00106826;

loc_00106811: ;
    _fa = (uint32_t)(MEM8(edi + 4)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 4), 2 (8-bit) */
    ecx = MEM32(edi + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_0010681D; /* je: equal / zero */

loc_0010681A: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x30;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_0010681D: ;
    edx = ZX16(MEM16(ebp + 2));
    eax = MEM32(eax);

loc_00106823: ;
    eax = MEM32(eax + edx * 4);

loc_00106826: ;
    _fa = (uint32_t)(MEM8(eax + 4)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(eax + 4), 2 (8-bit) */
    eax = MEM32(eax + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_00106832; /* je: equal / zero */

loc_0010682F: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_00106832: ;
    PUSH32(esp, ecx);
    ecx = esp + 0x40;
    PUSH32(esp, eax);
    PUSH32(esp, 0x0010683Du); RECOMP_ABI_CALL_POP(0x0001FCE0u, sub_0001FCE0, 8u); /* call 0x0001FCE0 */

loc_0010683D: ;
    ecx = esp + 0x3C;
    PUSH32(esp, 0x00106846u); RECOMP_ABI_CALL_POP(0x00021640u, sub_00021640, 0u); /* call 0x00021640 */

loc_00106846: ;
    SET_LO8(eax, MEM8(esp + 0x11));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0010687A; /* jne: not equal / not zero */

loc_0010684E: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x1C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x1c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_00106A3E; /* jp: parity */

loc_0010685D: ;
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), 0 (8-bit) */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x24) = ebp;
    if (CMP_EQ(_fa, _fb)) goto loc_00106A40; /* je: equal / zero */

loc_0010686D: ;
    ecx = MEM32(esp + 0x14);
    MEM32(esp + 0x28) = ecx;
    goto loc_00106A48;

loc_0010687A: ;
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), 0 (8-bit) */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    MEM8(esp + 0x11) = 0;
    MEM32(esp + 0x24) = ebp;
    if (CMP_EQ(_fa, _fb)) goto loc_00106A40; /* je: equal / zero */

loc_0010688F: ;
    edx = MEM32(esp + 0x14);
    MEM32(esp + 0x28) = edx;
    goto loc_00106A48;

loc_0010689C: ;
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_001068D8; /* jne: not equal / not zero */

loc_001068A0: ;
    SET_LO16(eax, MEM16(ebp + 2));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(MEM16(esp + 0x18)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), MEM16(esp + 0x18) (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_001068C2; /* jne: not equal / not zero */

loc_001068AB: ;
    _fa = (uint32_t)(MEM8(edi + 4)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 4), 2 (8-bit) */
    ecx = MEM32(edi + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_001068B7; /* je: equal / zero */

loc_001068B4: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x30;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_001068B7: ;
    eax = ZX16(MEM16(ebp + 4));
    edx = MEM32(esi);
    eax = MEM32(edx + eax * 4);
    goto loc_00106912;

loc_001068C2: ;
    _fa = (uint32_t)(MEM8(edi + 4)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 4), 2 (8-bit) */
    ecx = MEM32(edi + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_001068CE; /* je: equal / zero */

loc_001068CB: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x30;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_001068CE: ;
    edx = MEM32(esi);
    eax = ZX16(LO16(eax));
    eax = MEM32(edx + eax * 4);
    goto loc_00106912;

loc_001068D8: ;
    edx = MEM32(esp + 0x14);
    eax = MEM32(edx + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, esi (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_001068FD; /* jne: not equal / not zero */

loc_001068E3: ;
    _fa = (uint32_t)(MEM8(edi + 4)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 4), 2 (8-bit) */
    ecx = MEM32(edi + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_001068EF; /* je: equal / zero */

loc_001068EC: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x30;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_001068EF: ;
    edx = MEM32(edx + 8);
    eax = ZX16(MEM16(ebp + 4));
    edx = MEM32(edx);
    eax = MEM32(edx + eax * 4);
    goto loc_00106912;

loc_001068FD: ;
    _fa = (uint32_t)(MEM8(edi + 4)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 4), 2 (8-bit) */
    ecx = MEM32(edi + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_00106909; /* je: equal / zero */

loc_00106906: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x30;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_00106909: ;
    edx = ZX16(MEM16(ebp + 2));
    eax = MEM32(eax);
    eax = MEM32(eax + edx * 4);

loc_00106912: ;
    _fa = (uint32_t)(MEM8(eax + 4)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(eax + 4), 2 (8-bit) */
    eax = MEM32(eax + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_0010691E; /* je: equal / zero */

loc_0010691B: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_0010691E: ;
    PUSH32(esp, ecx);
    ecx = esp + 0x40;
    PUSH32(esp, eax);
    PUSH32(esp, 0x00106929u); RECOMP_ABI_CALL_POP(0x0001FCE0u, sub_0001FCE0, 8u); /* call 0x0001FCE0 */

loc_00106929: ;
    esi = esp + 0x3C;
    PUSH32(esp, 0x00106932u); RECOMP_ABI_CALL_POP(0x0006D7D0u, sub_0006D7D0, 0u); /* call 0x0006D7D0 */

loc_00106932: ;
    fp_push(MEMF(esp + 0x40)); /* fld float */
    eax = MEM32(esp + 0x78);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    SET_LO8(eax, MEM8(esp + 0x11));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    if (CMP_NE(_fa, _fb)) goto loc_00106982; /* jne: not equal / not zero */

loc_00106956: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x1C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x1c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00106A3E; /* jne: not equal / not zero */

loc_00106965: ;
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), 0 (8-bit) */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x24) = ebp;
    if (CMP_EQ(_fa, _fb)) goto loc_00106A40; /* je: equal / zero */

loc_00106975: ;
    ecx = MEM32(esp + 0x14);
    MEM32(esp + 0x28) = ecx;
    goto loc_00106A40;

loc_00106982: ;
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), 0 (8-bit) */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    MEM8(esp + 0x11) = 0;
    MEM32(esp + 0x24) = ebp;
    if (CMP_EQ(_fa, _fb)) goto loc_00106A40; /* je: equal / zero */

loc_00106997: ;
    edx = MEM32(esp + 0x14);
    MEM32(esp + 0x28) = edx;
    goto loc_00106A40;

loc_001069A4: ;
    SET_LO8(eax, MEM8(esp + 0x11));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00106A2C; /* je: equal / zero */

loc_001069B0: ;
    ecx = MEM32(esp + 0x20);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esp + 0x50) = eax;
    MEM32(esp + 0x4C) = eax;
    MEM32(esp + 0x54) = eax;
    MEM32(esp + 0x48) = eax;
    MEM32(esp + 0x5C) = eax;
    MEM32(esp + 0x60) = eax;
    MEM32(esp + 0x64) = eax;
    SET_LO8(eax, 1);
    MEM8(esp + 0x11) = 0;
    MEM32(esp + 0x58) = 0x40000000;
    PUSH32(esp, 0x001069E6u); RECOMP_ABI_CALL_POP(0x001085E0u, sub_001085E0, 0u); /* call 0x001085E0 */

loc_001069E6: ;
    edx = eax;
    SET_LO8(eax, 2);
    PUSH32(esp, 0x001069EFu); RECOMP_ABI_CALL_POP(0x001085E0u, sub_001085E0, 0u); /* call 0x001085E0 */

loc_001069EF: ;
    esi = eax;
    SET_LO8(eax, 3);
    PUSH32(esp, 0x001069F8u); RECOMP_ABI_CALL_POP(0x001085E0u, sub_001085E0, 0u); /* call 0x001085E0 */

loc_001069F8: ;
    ecx = MEM32(esi + 8);
    edi = MEM32(esi + 0xC);
    ebx = MEM32(eax + 8);
    esi = MEM32(edx + 8);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    edi = edi - ecx;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    ecx = MEM32(eax + 0xC);
    eax = MEM32(edx + 0xC);
    _fb = (uint32_t)(ebx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    edi = edi - ebx;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    edi = edi - esi;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + ecx;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + eax;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_00106A2C; /* je: equal / zero */

loc_00106A16: ;
    esi = edi * 4;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x00106A24u); RECOMP_ABI_CALL_POP(0x00058070u, sub_00058070, 0u); /* call 0x00058070 */

loc_00106A24: ;
    MEM32(esp + 0x48) = eax;
    MEM32(esp + 0x4C) = edi;

loc_00106A2C: ;
    eax = MEM32(esp + 0x2C);
    ecx = MEM32(eax);
    PUSH32(esp, ecx);
    edi = esp + 0x4C;
    PUSH32(esp, 0x00106A3Cu); RECOMP_ABI_CALL_POP(0x000D9170u, sub_000D9170, 4u); /* call 0x000D9170 */

loc_00106A3C: ;
    goto loc_00106A40;

loc_00106A3E: ;
    fp_pop(); /* fstp st(0) */

loc_00106A40: ;
    edi = MEM32(esp + 0x6C);
    esi = MEM32(esp + 0x20);

loc_00106A48: ;
    eax = MEM32(esp + 0x2C);
    ecx = MEM32(esp + 0x38);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    MEM32(esp + 0x2C) = eax;
    if (CMP_B(_fa, _fb)) goto loc_00106522; /* jb: below (unsigned <) */

loc_00106A5F: ;
    SET_LO8(ecx, MEM8(esp + 0x12));
    SET_LO8(eax, MEM8(esp + 0x13));
    SET_LO8(ecx, LO8(ecx) + 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    MEM8(esp + 0x12) = LO8(ecx);
    if (CMP_NE(_fa, _fb)) goto loc_001064D1; /* jne: not equal / not zero */

loc_00106A75: ;
    RECOMP_BACKEDGE();
    ecx = MEM32(esp + 0x74);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(3) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 3 (32-bit) */
    if (CMP_A(_fa, _fb)) goto loc_00106AEF; /* ja: above (unsigned >) */

loc_00106A7E: ;
    eax = MEM32(esp + 0x24);

loc_00106A82: ;
    RECOMP_BACKEDGE();
    { uint32_t _jt = MEM32(ecx * 4 + 0x106BBC); /* switch: 4 entries, 2 targets */
    if (_jt == 0x00106AC7u) goto loc_00106AC7;
    if (_jt == 0x00106ACFu) goto loc_00106ACF;
    g_seh_ebp = ebp; RECOMP_ITAIL(_jt); return; }

loc_00106A89: ;
    SET_LO8(eax, MEM8(esp + 0x13));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00106A75; /* je: equal / zero */

loc_00106A91: ;
    eax = MEM32(esp + 0x24);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00106A75; /* jne: not equal / not zero */

loc_00106A99: ;
    ecx = MEM32(esp + 0x74);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(3) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 3 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00106AAA; /* jne: not equal / not zero */

loc_00106AA2: ;
    SET_LO8(edx, MEM8(esp + 0x11));
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00106A82; /* je: equal / zero */

loc_00106AAA: ;
    eax = MEM32(esp + 0x4C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_00106ABB; /* jbe: below or equal (unsigned <=) */

loc_00106AB2: ;
    esi = MEM32(esp + 0x48);
    PUSH32(esp, 0x00106ABBu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00106ABB: ;
    POP32(esp, esi);
    POP32(esp, ebx);
    POP32(esp, edi);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    POP32(esp, ebp);
    _fb = (uint32_t)(0x58) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x58;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 24; return; /* ret 20 */

loc_00106AC7: ;
    edx = MEM32(esp + 0x28);
    ebp = eax;
    goto loc_00106AF3;

loc_00106ACF: ;
    PUSH32(esp, 0x00106AD4u); RECOMP_ABI_CALL_POP(0x0013577Bu, sub_0013577B, 0u); /* call 0x0013577B */

loc_00106AD4: ;
    edx = MEM32(esp + 0x50);
    ecx = MEM32(esp + 0x54);
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ecx = ecx - edx;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFF : 0; /* cdq */
    { int64_t _dividend = (int64_t)(((uint64_t)edx << 32) | eax); int32_t _dv = (int32_t)ecx;
      RECOMP_IDIV_CHECK(_dividend, _dv);
      eax = (uint32_t)((int32_t)(_dividend / _dv));
      edx = (uint32_t)((int32_t)(_dividend % _dv)); }
    eax = MEM32(esp + 0x48);
    ecx = MEM32(esp + 0x74);
    edx = ZX16(LO16(edx));
    ebp = MEM32(eax + edx * 4);

loc_00106AEF: ;
    edx = MEM32(esp + 0x14);

loc_00106AF3: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(eax, MEM16(ebp));
    eax = eax >> 15;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00106B15; /* jne: not equal / not zero */

loc_00106B00: ;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(3) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 3 (32-bit) */
    SET_LO8(eax, 1);
    if (CMP_NE(_fa, _fb)) goto loc_00106B17; /* jne: not equal / not zero */

loc_00106B07: ;
    ecx = ZX16(MEM16(ebp + 0xC));
    edi = MEM32(esi + 0x20);
    edx = ebp;
    ebp = MEM32(edi + ecx * 4);
    goto loc_00106B17;

loc_00106B15: ;
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */

loc_00106B17: ;
    edi = MEM32(esp + 0x30);
    SET_LO16(ecx, MEM16(edi + 2));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    eax = MEM32(esp + 0x34);
    MEM16(edi) = LO16(ecx);
    if (CMP_NE(_fa, _fb)) goto loc_00106B53; /* jne: not equal / not zero */

loc_00106B2A: ;
    edx = MEM32(eax + 0xC);
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00106B38; /* je: equal / zero */

loc_00106B31: ;
    MEM32(eax + 0xC) = 0;

loc_00106B38: ;
    SET_LO16(eax, MEM16(ebp + 2));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(LO16(ecx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), LO16(ecx) (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00106B4B; /* jne: not equal / not zero */

loc_00106B41: ;
    SET_LO16(ebp, MEM16(ebp + 4));
    MEM16(edi + 2) = LO16(ebp);
    goto loc_00106B76;

loc_00106B4B: ;
    ebp = eax;
    MEM16(edi + 2) = LO16(ebp);
    goto loc_00106B76;

loc_00106B53: ;
    MEM32(eax + 0xC) = esi;
    _fa = (uint32_t)(MEM32(edx + 4)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(edx + 4), esi (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00106B68; /* jne: not equal / not zero */

loc_00106B5B: ;
    SET_LO16(ebp, MEM16(ebp + 4));
    MEM16(edi + 2) = LO16(ebp);
    esi = MEM32(edx + 8);
    goto loc_00106B73;

loc_00106B68: ;
    SET_LO16(ebp, MEM16(ebp + 2));
    MEM16(edi + 2) = LO16(ebp);
    esi = MEM32(edx + 4);

loc_00106B73: ;
    MEM32(eax + 0x10) = esi;

loc_00106B76: ;
    eax = MEM32(esi);
    edx = ZX16(LO16(ebp));
    edi = MEM32(eax + edx * 4);
    eax = MEM32(esp + 0x4C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_00106B8F; /* jbe: below or equal (unsigned <=) */

loc_00106B86: ;
    esi = MEM32(esp + 0x48);
    PUSH32(esp, 0x00106B8Fu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00106B8F: ;
    POP32(esp, esi);
    POP32(esp, ebx);
    eax = edi;
    POP32(esp, edi);
    POP32(esp, ebp);
    _fb = (uint32_t)(0x58) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x58;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 24; return; /* ret 20 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00106BD0
 * Original: 0x00106BD0 - 0x00106CCA (250 bytes, 80 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00106BD0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_00106BD0: ;
    eax = MEM32(edx + 0x24);
    eax = MEM32(eax + 0x28);
    ecx = MEM32(eax + 0x14);
    _fb = (uint32_t)(0x28) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x28;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, esi);
    esi = MEM32(eax + 0x10);
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00106CC5; /* je: equal / zero */

loc_00106BEA: ;
    eax = MEM32(esi);
    esi = ZX16(MEM16(ecx + 2));
    ecx = ZX16(MEM16(ecx));
    esi = MEM32(eax + esi * 4);
    eax = MEM32(eax + ecx * 4);
    PUSH32(esp, ebx);
    SET_LO8(ebx, MEM8(edx + 4));
    edx = MEM32(edx + 0x10);
    SET_LO8(ecx, 2);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), LO8(ebx) (8-bit) */
    POP32(esp, ebx);
    if (TEST_Z(_fa, _fb)) goto loc_00106C0A; /* je: equal / zero */

loc_00106C07: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 0x30;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_00106C0A: ;
    MEM32(esp + 0xC) = edx;
    _fa = (uint32_t)(MEM8(esi + 4)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(esi + 4), LO8(ecx) (8-bit) */
    edx = MEM32(esi + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_00106C19; /* je: equal / zero */

loc_00106C16: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 0x30;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_00106C19: ;
    MEM32(esp + 4) = edx;
    _fa = (uint32_t)(MEM8(eax + 4)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(eax + 4), LO8(ecx) (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00106C2E; /* je: equal / zero */

loc_00106C22: ;
    eax = MEM32(eax + 0x10);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(esp + 8) = eax;
    goto loc_00106C35;

loc_00106C2E: ;
    ecx = MEM32(eax + 0x10);
    MEM32(esp + 8) = ecx;

loc_00106C35: ;
    edx = esp + 0x14;
    MEM32(esp + 0x10) = edx;
    ecx = MEM32(esp + 4);
    xmm0 = XMM_SCALAR(MEMF(ecx)); /* movss */
    XMM_LOAD_HIGH(xmm0, ecx + 4); /* movhps */
    edx = MEM32(esp + 8);
    xmm1 = XMM_SCALAR(MEMF(edx)); /* movss */
    XMM_LOAD_HIGH(xmm1, edx + 4); /* movhps */
    xmm0 = XMM_SUB(xmm0, xmm1); /* subps */
    eax = MEM32(esp + 0x10);
    MEMF(eax) = xmm0.f[0]; /* movss */
    XMM_STORE_HIGH(eax + 4, xmm0); /* movhps */
    eax = esp + 0x20;
    MEM32(esp + 0x10) = eax;
    ecx = MEM32(esp + 4);
    xmm0 = XMM_SCALAR(MEMF(ecx)); /* movss */
    XMM_LOAD_HIGH(xmm0, ecx + 4); /* movhps */
    edx = MEM32(esp + 0xC);
    xmm1 = XMM_SCALAR(MEMF(edx)); /* movss */
    XMM_LOAD_HIGH(xmm1, edx + 4); /* movhps */
    xmm0 = XMM_SUB(xmm0, xmm1); /* subps */
    eax = MEM32(esp + 0x10);
    MEMF(eax) = xmm0.f[0]; /* movss */
    XMM_STORE_HIGH(eax + 4, xmm0); /* movhps */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x28)); /* fmul dword ptr [esp + 0x28] */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df5c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_00106CC3; /* jp: parity */

loc_00106CBC: ;
    SET_LO8(eax, 1);
    POP32(esp, esi);
    _fb = (uint32_t)(0x28) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x28;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_00106CC3: ;
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */

loc_00106CC5: ;
    POP32(esp, esi);
    _fb = (uint32_t)(0x28) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x28;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00106CD0
 * Original: 0x00106CD0 - 0x00106D33 (99 bytes, 42 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00106CD0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00106CD0: ;
    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = MEM32(eax);
    eax = MEM32(eax + 0xC);
    ebp = esi + eax * 4;
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, ebp (32-bit) */
    MEM32(esp + 0xC) = 0x7F7FFFFF;
    if (CMP_AE(_fa, _fb)) goto loc_00106D2A; /* jae: above or equal (unsigned >=) */

loc_00106CEA: ;
    PUSH32(esp, edi);
    goto loc_00106CF0;

    /* nop */

loc_00106CF0: ;
    RECOMP_BACKEDGE();
    _fa = (uint32_t)(MEM8(esi)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(esi), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00106D22; /* jne: not equal / not zero */

loc_00106CF5: ;
    edi = MEM32(esi);
    _fa = (uint32_t)(MEM8(edi + 4)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 4), 2 (8-bit) */
    ecx = MEM32(edi + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_00106D03; /* je: equal / zero */

loc_00106D00: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x30;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_00106D03: ;
    edx = MEM32(esp + 0x18);
    PUSH32(esp, edx);
    PUSH32(esp, 0x00106D0Du); RECOMP_ABI_CALL_POP(0x00024070u, sub_00024070, 4u); /* call 0x00024070 */

loc_00106D0D: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x10)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x10] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_00106D20; /* jp: parity */

loc_00106D18: ;
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    ebx = edi;
    goto loc_00106D22;

loc_00106D20: ;
    fp_pop(); /* fstp st(0) */

loc_00106D22: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 4;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, ebp (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00106CF0; /* jb: below (unsigned <) */

loc_00106D29: ;
    POP32(esp, edi);

loc_00106D2A: ;
    POP32(esp, esi);
    POP32(esp, ebp);
    eax = ebx;
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 8; return; /* ret 4 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00106D40
 * Original: 0x00106D40 - 0x00107579 (2105 bytes, 630 insns)
 * Category: game_vtable
 * CC: cdecl, 4 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00106D40(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00106D40: ;
    _fb = (uint32_t)(0x5C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x5C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebx = eax;
    ecx = MEM32(ebx);
    edx = MEM32(ebx + 0xC);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    eax = ecx;
    edx = ecx + edx * 4;
    ebp = 0; /* xor self */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edx (32-bit) */
    MEM32(esp + 0x54) = edi;
    MEM32(esp + 0x50) = edi;
    MEM32(esp + 0x58) = edi;
    MEM32(esp + 0x5C) = 0x40000000;
    MEM32(esp + 0x4C) = edi;
    MEM32(esp + 0x60) = edi;
    MEM32(esp + 0x64) = edi;
    MEM32(esp + 0x68) = edi;
    MEM32(esp + 0x34) = edi;
    MEM32(esp + 0x18) = edi;
    MEM32(esp + 0x1C) = edi;
    MEM8(esp + 0x11) = 1;
    MEM8(esp + 0x13) = 1;
    if (CMP_AE(_fa, _fb)) goto loc_00106DA4; /* jae: above or equal (unsigned >=) */

loc_00106D95: ;
    RECOMP_BACKEDGE();
    esi = MEM32(eax);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(MEM32(esp + 0x70)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, MEM32(esp + 0x70) (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00106DB4; /* je: equal / zero */

loc_00106DA0: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edx (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00106D95; /* jb: below (unsigned <) */

loc_00106DA4: ;
    SET_LO8(eax, 1);
    MEM32(esp + 0x14) = 0xFFFFFFFFu;
    MEM8(esp + 0x12) = LO8(eax);
    goto loc_00106DD0;

loc_00106DB4: ;
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = (uint32_t)(((int32_t)(int32_t)(eax)) >> ((2) & 31u));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    MEM32(esp + 0x14) = eax;
    SET_LO8(eax, 1);
    MEM8(esp + 0x12) = LO8(eax);
    goto loc_00106DD0;

loc_00106DC8: ;
    RECOMP_BACKEDGE();
    SET_LO8(eax, MEM8(esp + 0x12));
    /* nop */

loc_00106DD0: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(3) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 3 (8-bit) */
    if (CMP_A(_fa, _fb)) goto loc_001074A8; /* ja: above (unsigned >) */

loc_00106DD8: ;
    eax = ZX8(LO8(eax));
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_00106DF8; /* je: equal / zero */

loc_00106DDE: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_00106DF0; /* je: equal / zero */

loc_00106DE1: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_00106DE8; /* je: equal / zero */

loc_00106DE4: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    goto loc_00106DFB;

loc_00106DE8: ;
    eax = ebx + 0xA0;
    goto loc_00106DFB;

loc_00106DF0: ;
    eax = ebx + 0x80;
    goto loc_00106DFB;

loc_00106DF8: ;
    eax = ebx + 0x60;

loc_00106DFB: ;
    ecx = ZX16(MEM16(esp + 0x14));
    edx = MEM32(eax);
    eax = MEM32(edx + ecx * 4);
    ecx = MEM32(eax);
    eax = MEM32(eax + 0xC);
    eax = ecx + eax * 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, eax (32-bit) */
    MEM32(esp + 0x24) = ecx;
    MEM32(esp + 0x3C) = eax;
    if (CMP_AE(_fa, _fb)) goto loc_0010747E; /* jae: above or equal (unsigned >=) */

loc_00106E1D: ;
    /* nop */

loc_00106E20: ;
    RECOMP_BACKEDGE();
    ecx = MEM32(esp + 0x24);
    _fa = (uint32_t)(MEM8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ecx), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00107467; /* jne: not equal / not zero */

loc_00106E2D: ;
    edx = ecx;
    ebp = MEM32(edx);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(eax, MEM16(ebp));
    eax = eax >> 15;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00106E52; /* jne: not equal / not zero */

loc_00106E3E: ;
    ecx = ZX16(MEM16(ebp + 0xC));
    eax = MEM32(ebx + 0x20);
    edi = ebp;
    ebp = MEM32(eax + ecx * 4);
    SET_LO8(edx, 1);
    MEM32(esp + 0x34) = edi;
    goto loc_00106E54;

loc_00106E52: ;
    SET_LO8(edx, 0); /* xor self */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */

loc_00106E54: ;
    ecx = MEM32(esp + 0x74);
    eax = ecx;
    eax = eax & 3;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(3) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 3 (16-bit) */
    MEM8(esp + 0x10) = LO8(edx);
    if (CMP_EQ(_fa, _fb)) goto loc_00106F2D; /* je: equal / zero */

loc_00106E6B: ;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0 (16-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00106F2D; /* je: equal / zero */

loc_00106E74: ;
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00106EBF; /* je: equal / zero */

loc_00106E79: ;
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), 0 (8-bit) */
    eax = MEM32(esp + 0x14);
    if (CMP_NE(_fa, _fb)) goto loc_00106E9B; /* jne: not equal / not zero */

loc_00106E81: ;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(MEM16(ebp + 2)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), MEM16(ebp + 2) (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00106E95; /* jne: not equal / not zero */

loc_00106E87: ;
    SET_LO8(ecx, MEM8(ebp + 6));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00106F2D; /* jne: not equal / not zero */

loc_00106E95: ;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(MEM16(ebp + 4)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), MEM16(ebp + 4) (16-bit) */
    goto loc_00106EE8;

loc_00106E9B: ;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(MEM16(ebp + 2)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), MEM16(ebp + 2) (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00106EB0; /* jne: not equal / not zero */

loc_00106EA1: ;
    _fa = (uint32_t)(MEM32(edi + 4)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(edi + 4), ebx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00106EB0; /* jne: not equal / not zero */

loc_00106EA6: ;
    SET_LO8(edx, MEM8(ebp + 6));
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 1);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00106F2D; /* jne: not equal / not zero */

loc_00106EB0: ;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(MEM16(ebp + 4)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), MEM16(ebp + 4) (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00107467; /* jne: not equal / not zero */

loc_00106EBA: ;
    eax = MEM32(edi + 8);
    goto loc_00106F1B;

loc_00106EBF: ;
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 2 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00107467; /* je: equal / zero */

loc_00106EC8: ;
    SET_LO8(eax, MEM8(esp + 0x10));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    eax = MEM32(esp + 0x14);
    if (CMP_NE(_fa, _fb)) goto loc_00106EF9; /* jne: not equal / not zero */

loc_00106ED4: ;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(MEM16(ebp + 4)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), MEM16(ebp + 4) (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00106EE4; /* jne: not equal / not zero */

loc_00106EDA: ;
    SET_LO8(ecx, MEM8(ebp + 6));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00106F2D; /* jne: not equal / not zero */

loc_00106EE4: ;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(MEM16(ebp + 2)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), MEM16(ebp + 2) (16-bit) */

loc_00106EE8: ;
    if (CMP_NE(_fa, _fb)) goto loc_00107467; /* jne: not equal / not zero */

loc_00106EEE: ;
    _fa = (uint32_t)(MEM8(ebp + 6)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 6), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00106F2D; /* jne: not equal / not zero */

loc_00106EF4: ;
    goto loc_00107467;

loc_00106EF9: ;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(MEM16(ebp + 4)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), MEM16(ebp + 4) (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00106F0E; /* jne: not equal / not zero */

loc_00106EFF: ;
    _fa = (uint32_t)(MEM32(edi + 8)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(edi + 8), ebx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00106F0E; /* jne: not equal / not zero */

loc_00106F04: ;
    SET_LO8(edx, MEM8(ebp + 6));
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 1);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00106F2D; /* jne: not equal / not zero */

loc_00106F0E: ;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(MEM16(ebp + 2)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), MEM16(ebp + 2) (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00107467; /* jne: not equal / not zero */

loc_00106F18: ;
    eax = MEM32(edi + 4);

loc_00106F1B: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00107467; /* jne: not equal / not zero */

loc_00106F23: ;
    _fa = (uint32_t)(MEM8(ebp + 6)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 6), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00107467; /* je: equal / zero */

loc_00106F2D: ;
    eax = MEM32(esp + 0x78);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(3) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 3 (32-bit) */
    if (CMP_A(_fa, _fb)) goto loc_00107467; /* ja: above (unsigned >) */

loc_00106F3A: ;
    { uint32_t _jt = MEM32(eax * 4 + 0x10757C); /* switch: 8 entries, 6 targets */
    if (_jt == 0x00106F41u) goto loc_00106F41;
    if (_jt == 0x00106F4Bu) goto loc_00106F4B;
    if (_jt == 0x0010719Au) goto loc_0010719A;
    if (_jt == 0x001073DEu) goto loc_001073DE;
    if (_jt == 0x001074E6u) goto loc_001074E6;
    if (_jt == 0x001074EEu) goto loc_001074EE;
    g_seh_ebp = ebp; RECOMP_ITAIL(_jt); return; }

loc_00106F41: ;
    MEM8(esp + 0x13) = 0;
    goto loc_001073BE;

loc_00106F4B: ;
    SET_LO8(eax, MEM8(esp + 0x10));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00107047; /* jne: not equal / not zero */

loc_00106F57: ;
    SET_LO16(eax, MEM16(ebp + 2));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(MEM16(esp + 0x14)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), MEM16(esp + 0x14) (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00106FD5; /* jne: not equal / not zero */

loc_00106F62: ;
    eax = MEM32(esp + 0x70);
    _fa = (uint32_t)(MEM8(eax + 4)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(eax + 4), 2 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00106F78; /* je: equal / zero */

loc_00106F6C: ;
    ecx = MEM32(eax + 0x10);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x30;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(esp + 0x2C) = ecx;
    goto loc_00106F7F;

loc_00106F78: ;
    edx = MEM32(eax + 0x10);
    MEM32(esp + 0x2C) = edx;

loc_00106F7F: ;
    eax = ZX16(MEM16(ebp + 4));
    ecx = MEM32(ebx);
    eax = MEM32(ecx + eax * 4);
    _fa = (uint32_t)(MEM8(eax + 4)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(eax + 4), 2 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00106F9A; /* je: equal / zero */

loc_00106F8E: ;
    edx = MEM32(eax + 0x10);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 0x30;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(esp + 0x30) = edx;
    goto loc_00106FA1;

loc_00106F9A: ;
    eax = MEM32(eax + 0x10);
    MEM32(esp + 0x30) = eax;

loc_00106FA1: ;
    ecx = esp + 0x40;
    MEM32(esp + 0x38) = ecx;
    ecx = MEM32(esp + 0x30);
    xmm0 = XMM_SCALAR(MEMF(ecx)); /* movss */
    XMM_LOAD_HIGH(xmm0, ecx + 4); /* movhps */
    edx = MEM32(esp + 0x2C);
    xmm1 = XMM_SCALAR(MEMF(edx)); /* movss */
    XMM_LOAD_HIGH(xmm1, edx + 4); /* movhps */
    xmm0 = XMM_SUB(xmm0, xmm1); /* subps */
    eax = MEM32(esp + 0x38);
    MEMF(eax) = xmm0.f[0]; /* movss */
    XMM_STORE_HIGH(eax + 4, xmm0); /* movhps */
    goto loc_0010712F;

loc_00106FD5: ;
    ecx = MEM32(esp + 0x70);
    _fa = (uint32_t)(MEM8(ecx + 4)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ecx + 4), 2 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00106FEB; /* je: equal / zero */

loc_00106FDF: ;
    edx = MEM32(ecx + 0x10);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 0x30;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(esp + 0x30) = edx;
    goto loc_00106FF2;

loc_00106FEB: ;
    ecx = MEM32(ecx + 0x10);
    MEM32(esp + 0x30) = ecx;

loc_00106FF2: ;
    edx = ZX16(LO16(eax));
    eax = MEM32(ebx);
    eax = MEM32(eax + edx * 4);
    _fa = (uint32_t)(MEM8(eax + 4)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(eax + 4), 2 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0010700C; /* je: equal / zero */

loc_00107000: ;
    ecx = MEM32(eax + 0x10);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x30;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(esp + 0x2C) = ecx;
    goto loc_00107013;

loc_0010700C: ;
    edx = MEM32(eax + 0x10);
    MEM32(esp + 0x2C) = edx;

loc_00107013: ;
    eax = esp + 0x40;
    MEM32(esp + 0x38) = eax;
    ecx = MEM32(esp + 0x2C);
    xmm0 = XMM_SCALAR(MEMF(ecx)); /* movss */
    XMM_LOAD_HIGH(xmm0, ecx + 4); /* movhps */
    edx = MEM32(esp + 0x30);
    xmm1 = XMM_SCALAR(MEMF(edx)); /* movss */
    XMM_LOAD_HIGH(xmm1, edx + 4); /* movhps */
    xmm0 = XMM_SUB(xmm0, xmm1); /* subps */
    eax = MEM32(esp + 0x38);
    MEMF(eax) = xmm0.f[0]; /* movss */
    XMM_STORE_HIGH(eax + 4, xmm0); /* movhps */
    goto loc_0010712F;

loc_00107047: ;
    eax = MEM32(edi + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_001070C1; /* jne: not equal / not zero */

loc_0010704E: ;
    eax = MEM32(esp + 0x70);
    _fa = (uint32_t)(MEM8(eax + 4)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(eax + 4), 2 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00107064; /* je: equal / zero */

loc_00107058: ;
    ecx = MEM32(eax + 0x10);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x30;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(esp + 0x30) = ecx;
    goto loc_0010706B;

loc_00107064: ;
    edx = MEM32(eax + 0x10);
    MEM32(esp + 0x30) = edx;

loc_0010706B: ;
    ecx = MEM32(edi + 8);
    eax = ZX16(MEM16(ebp + 4));
    edx = MEM32(ecx);
    eax = MEM32(edx + eax * 4);
    _fa = (uint32_t)(MEM8(eax + 4)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(eax + 4), 2 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00107089; /* je: equal / zero */

loc_0010707D: ;
    eax = MEM32(eax + 0x10);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(esp + 0x2C) = eax;
    goto loc_00107090;

loc_00107089: ;
    ecx = MEM32(eax + 0x10);
    MEM32(esp + 0x2C) = ecx;

loc_00107090: ;
    edx = esp + 0x40;
    MEM32(esp + 0x38) = edx;
    ecx = MEM32(esp + 0x2C);
    xmm0 = XMM_SCALAR(MEMF(ecx)); /* movss */
    XMM_LOAD_HIGH(xmm0, ecx + 4); /* movhps */
    edx = MEM32(esp + 0x30);
    xmm1 = XMM_SCALAR(MEMF(edx)); /* movss */
    XMM_LOAD_HIGH(xmm1, edx + 4); /* movhps */
    xmm0 = XMM_SUB(xmm0, xmm1); /* subps */
    eax = MEM32(esp + 0x38);
    MEMF(eax) = xmm0.f[0]; /* movss */
    XMM_STORE_HIGH(eax + 4, xmm0); /* movhps */
    goto loc_0010712F;

loc_001070C1: ;
    ecx = MEM32(esp + 0x70);
    _fa = (uint32_t)(MEM8(ecx + 4)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ecx + 4), 2 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_001070D7; /* je: equal / zero */

loc_001070CB: ;
    ecx = MEM32(ecx + 0x10);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x30;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(esp + 0x30) = ecx;
    goto loc_001070DE;

loc_001070D7: ;
    edx = MEM32(ecx + 0x10);
    MEM32(esp + 0x30) = edx;

loc_001070DE: ;
    ecx = ZX16(MEM16(ebp + 2));
    edx = MEM32(eax);
    eax = MEM32(edx + ecx * 4);
    _fa = (uint32_t)(MEM8(eax + 4)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(eax + 4), 2 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_001070F9; /* je: equal / zero */

loc_001070ED: ;
    eax = MEM32(eax + 0x10);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(esp + 0x2C) = eax;
    goto loc_00107100;

loc_001070F9: ;
    ecx = MEM32(eax + 0x10);
    MEM32(esp + 0x2C) = ecx;

loc_00107100: ;
    edx = esp + 0x40;
    MEM32(esp + 0x38) = edx;
    ecx = MEM32(esp + 0x2C);
    xmm0 = XMM_SCALAR(MEMF(ecx)); /* movss */
    XMM_LOAD_HIGH(xmm0, ecx + 4); /* movhps */
    edx = MEM32(esp + 0x30);
    xmm1 = XMM_SCALAR(MEMF(edx)); /* movss */
    XMM_LOAD_HIGH(xmm1, edx + 4); /* movhps */
    xmm0 = XMM_SUB(xmm0, xmm1); /* subps */
    eax = MEM32(esp + 0x38);
    MEMF(eax) = xmm0.f[0]; /* movss */
    XMM_STORE_HIGH(eax + 4, xmm0); /* movhps */

loc_0010712F: ;
    eax = esp + 0x40;
    MEM32(esp + 0x38) = eax;
    edx = MEM32(esp + 0x38);
    xmm1 = XMM_SCALAR(MEMF(edx)); /* movss */
    XMM_LOAD_HIGH(xmm1, edx + 4); /* movhps */
    xmm2 = xmm1; /* movaps */
    xmm1 = XMM_MUL(xmm1, xmm2); /* mulps */
    xmm0 = xmm1; /* movaps */
    xmm0 = XMM_SHUFFLE(xmm0, xmm0, 0x32); /* shufps */
    xmm1 = XMM_ADD(xmm1, xmm0); /* addps */
    xmm0 = XMM_SHUFFLE(xmm0, xmm0, 0x32); /* shufps */
    xmm1 = XMM_ADD(xmm1, xmm0); /* addps */
    MEMF(esp + 0x28) = xmm1.f[0]; /* movss */
    SET_LO8(eax, MEM8(esp + 0x11));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00107188; /* jne: not equal / not zero */

loc_00107168: ;
    fp_push(MEMF(esp + 0x28)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x20)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x20] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_00107467; /* jp: parity */

loc_0010717B: ;
    ecx = MEM32(esp + 0x28);
    MEM32(esp + 0x20) = ecx;
    goto loc_001073BE;

loc_00107188: ;
    edx = MEM32(esp + 0x28);
    MEM8(esp + 0x11) = 0;
    MEM32(esp + 0x20) = edx;
    goto loc_001073BE;

loc_0010719A: ;
    SET_LO8(eax, MEM8(esp + 0x10));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00107296; /* jne: not equal / not zero */

loc_001071A6: ;
    SET_LO16(eax, MEM16(ebp + 2));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(MEM16(esp + 0x14)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), MEM16(esp + 0x14) (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00107224; /* jne: not equal / not zero */

loc_001071B1: ;
    eax = MEM32(esp + 0x70);
    _fa = (uint32_t)(MEM8(eax + 4)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(eax + 4), 2 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_001071C7; /* je: equal / zero */

loc_001071BB: ;
    eax = MEM32(eax + 0x10);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(esp + 0x30) = eax;
    goto loc_001071CE;

loc_001071C7: ;
    ecx = MEM32(eax + 0x10);
    MEM32(esp + 0x30) = ecx;

loc_001071CE: ;
    edx = ZX16(MEM16(ebp + 4));
    eax = MEM32(ebx);
    eax = MEM32(eax + edx * 4);
    _fa = (uint32_t)(MEM8(eax + 4)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(eax + 4), 2 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_001071E9; /* je: equal / zero */

loc_001071DD: ;
    ecx = MEM32(eax + 0x10);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x30;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(esp + 0x2C) = ecx;
    goto loc_001071F0;

loc_001071E9: ;
    edx = MEM32(eax + 0x10);
    MEM32(esp + 0x2C) = edx;

loc_001071F0: ;
    eax = esp + 0x40;
    MEM32(esp + 0x38) = eax;
    ecx = MEM32(esp + 0x2C);
    xmm0 = XMM_SCALAR(MEMF(ecx)); /* movss */
    XMM_LOAD_HIGH(xmm0, ecx + 4); /* movhps */
    edx = MEM32(esp + 0x30);
    xmm1 = XMM_SCALAR(MEMF(edx)); /* movss */
    XMM_LOAD_HIGH(xmm1, edx + 4); /* movhps */
    xmm0 = XMM_SUB(xmm0, xmm1); /* subps */
    eax = MEM32(esp + 0x38);
    MEMF(eax) = xmm0.f[0]; /* movss */
    XMM_STORE_HIGH(eax + 4, xmm0); /* movhps */
    goto loc_0010737E;

loc_00107224: ;
    ecx = MEM32(esp + 0x70);
    _fa = (uint32_t)(MEM8(ecx + 4)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ecx + 4), 2 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0010723A; /* je: equal / zero */

loc_0010722E: ;
    ecx = MEM32(ecx + 0x10);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x30;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(esp + 0x30) = ecx;
    goto loc_00107241;

loc_0010723A: ;
    edx = MEM32(ecx + 0x10);
    MEM32(esp + 0x30) = edx;

loc_00107241: ;
    ecx = MEM32(ebx);
    eax = ZX16(LO16(eax));
    eax = MEM32(ecx + eax * 4);
    _fa = (uint32_t)(MEM8(eax + 4)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(eax + 4), 2 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0010725B; /* je: equal / zero */

loc_0010724F: ;
    edx = MEM32(eax + 0x10);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 0x30;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(esp + 0x2C) = edx;
    goto loc_00107262;

loc_0010725B: ;
    eax = MEM32(eax + 0x10);
    MEM32(esp + 0x2C) = eax;

loc_00107262: ;
    ecx = esp + 0x40;
    MEM32(esp + 0x38) = ecx;
    ecx = MEM32(esp + 0x2C);
    xmm0 = XMM_SCALAR(MEMF(ecx)); /* movss */
    XMM_LOAD_HIGH(xmm0, ecx + 4); /* movhps */
    edx = MEM32(esp + 0x30);
    xmm1 = XMM_SCALAR(MEMF(edx)); /* movss */
    XMM_LOAD_HIGH(xmm1, edx + 4); /* movhps */
    xmm0 = XMM_SUB(xmm0, xmm1); /* subps */
    eax = MEM32(esp + 0x38);
    MEMF(eax) = xmm0.f[0]; /* movss */
    XMM_STORE_HIGH(eax + 4, xmm0); /* movhps */
    goto loc_0010737E;

loc_00107296: ;
    eax = MEM32(edi + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00107310; /* jne: not equal / not zero */

loc_0010729D: ;
    eax = MEM32(esp + 0x70);
    _fa = (uint32_t)(MEM8(eax + 4)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(eax + 4), 2 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_001072B3; /* je: equal / zero */

loc_001072A7: ;
    edx = MEM32(eax + 0x10);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 0x30;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(esp + 0x30) = edx;
    goto loc_001072BA;

loc_001072B3: ;
    eax = MEM32(eax + 0x10);
    MEM32(esp + 0x30) = eax;

loc_001072BA: ;
    ecx = ZX16(MEM16(ebp + 4));
    edx = MEM32(edi + 8);
    eax = MEM32(edx);
    eax = MEM32(eax + ecx * 4);
    _fa = (uint32_t)(MEM8(eax + 4)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(eax + 4), 2 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_001072D8; /* je: equal / zero */

loc_001072CC: ;
    ecx = MEM32(eax + 0x10);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x30;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(esp + 0x2C) = ecx;
    goto loc_001072DF;

loc_001072D8: ;
    edx = MEM32(eax + 0x10);
    MEM32(esp + 0x2C) = edx;

loc_001072DF: ;
    eax = esp + 0x40;
    MEM32(esp + 0x38) = eax;
    ecx = MEM32(esp + 0x2C);
    xmm0 = XMM_SCALAR(MEMF(ecx)); /* movss */
    XMM_LOAD_HIGH(xmm0, ecx + 4); /* movhps */
    edx = MEM32(esp + 0x30);
    xmm1 = XMM_SCALAR(MEMF(edx)); /* movss */
    XMM_LOAD_HIGH(xmm1, edx + 4); /* movhps */
    xmm0 = XMM_SUB(xmm0, xmm1); /* subps */
    eax = MEM32(esp + 0x38);
    MEMF(eax) = xmm0.f[0]; /* movss */
    XMM_STORE_HIGH(eax + 4, xmm0); /* movhps */
    goto loc_0010737E;

loc_00107310: ;
    ecx = MEM32(esp + 0x70);
    _fa = (uint32_t)(MEM8(ecx + 4)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ecx + 4), 2 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00107326; /* je: equal / zero */

loc_0010731A: ;
    ecx = MEM32(ecx + 0x10);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x30;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(esp + 0x30) = ecx;
    goto loc_0010732D;

loc_00107326: ;
    edx = MEM32(ecx + 0x10);
    MEM32(esp + 0x30) = edx;

loc_0010732D: ;
    ecx = ZX16(MEM16(ebp + 2));
    edx = MEM32(eax);
    eax = MEM32(edx + ecx * 4);
    _fa = (uint32_t)(MEM8(eax + 4)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(eax + 4), 2 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00107348; /* je: equal / zero */

loc_0010733C: ;
    eax = MEM32(eax + 0x10);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(esp + 0x2C) = eax;
    goto loc_0010734F;

loc_00107348: ;
    ecx = MEM32(eax + 0x10);
    MEM32(esp + 0x2C) = ecx;

loc_0010734F: ;
    edx = esp + 0x40;
    MEM32(esp + 0x38) = edx;
    ecx = MEM32(esp + 0x2C);
    xmm0 = XMM_SCALAR(MEMF(ecx)); /* movss */
    XMM_LOAD_HIGH(xmm0, ecx + 4); /* movhps */
    edx = MEM32(esp + 0x30);
    xmm1 = XMM_SCALAR(MEMF(edx)); /* movss */
    XMM_LOAD_HIGH(xmm1, edx + 4); /* movhps */
    xmm0 = XMM_SUB(xmm0, xmm1); /* subps */
    eax = MEM32(esp + 0x38);
    MEMF(eax) = xmm0.f[0]; /* movss */
    XMM_STORE_HIGH(eax + 4, xmm0); /* movhps */

loc_0010737E: ;
    esi = esp + 0x40;
    PUSH32(esp, 0x00107387u); RECOMP_ABI_CALL_POP(0x0006D7D0u, sub_0006D7D0, 0u); /* call 0x0006D7D0 */

loc_00107387: ;
    fp_push(MEMF(esp + 0x44)); /* fld float */
    eax = MEM32(esp + 0x7C);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_push(MEMF(esp + 0x48)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    SET_LO8(eax, MEM8(esp + 0x11));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    if (CMP_NE(_fa, _fb)) goto loc_001073D7; /* jne: not equal / not zero */

loc_001073AB: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x20)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x20] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00107465; /* jne: not equal / not zero */

loc_001073BA: ;
    RECOMP_BACKEDGE();
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */

loc_001073BE: ;
    SET_LO8(eax, MEM8(esp + 0x10));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    MEM32(esp + 0x18) = ebp;
    if (CMP_EQ(_fa, _fb)) goto loc_00107467; /* je: equal / zero */

loc_001073CE: ;
    MEM32(esp + 0x1C) = edi;
    goto loc_00107467;

loc_001073D7: ;
    MEM8(esp + 0x11) = 0;
    goto loc_001073BA;

loc_001073DE: ;
    SET_LO8(eax, MEM8(esp + 0x11));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0010744F; /* je: equal / zero */

loc_001073E6: ;
    edi = MEM32(ebx + 0x8C);
    esi = MEM32(ebx + 0xA8);
    edx = MEM32(ebx + 0x68);
    ecx = MEM32(ebx + 0xAC);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esp + 0x54) = eax;
    MEM32(esp + 0x50) = eax;
    MEM32(esp + 0x58) = eax;
    MEM32(esp + 0x4C) = eax;
    MEM32(esp + 0x60) = eax;
    MEM32(esp + 0x64) = eax;
    MEM32(esp + 0x68) = eax;
    _fb = (uint32_t)(MEM32(ebx + 0x88)) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    edi = edi - MEM32(ebx + 0x88);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(ebx + 0x6C);
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    edi = edi - esi;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    edi = edi - edx;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + ecx;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + eax;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM8(esp + 0x11) = 0;
    MEM32(esp + 0x5C) = 0x40000000;
    if ((_fa == 0)) goto loc_0010744F; /* je: equal / zero */

loc_00107439: ;
    esi = edi * 4;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x00107447u); RECOMP_ABI_CALL_POP(0x00058070u, sub_00058070, 0u); /* call 0x00058070 */

loc_00107447: ;
    MEM32(esp + 0x4C) = eax;
    MEM32(esp + 0x50) = edi;

loc_0010744F: ;
    eax = MEM32(esp + 0x24);
    ecx = MEM32(eax);
    PUSH32(esp, ecx);
    edi = esp + 0x50;
    PUSH32(esp, 0x0010745Fu); RECOMP_ABI_CALL_POP(0x000D9170u, sub_000D9170, 4u); /* call 0x000D9170 */

loc_0010745F: ;
    edi = MEM32(esp + 0x34);
    goto loc_00107467;

loc_00107465: ;
    fp_pop(); /* fstp st(0) */

loc_00107467: ;
    eax = MEM32(esp + 0x24);
    ecx = MEM32(esp + 0x3C);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    MEM32(esp + 0x24) = eax;
    if (CMP_B(_fa, _fb)) goto loc_00106E20; /* jb: below (unsigned <) */

loc_0010747E: ;
    SET_LO8(ecx, MEM8(esp + 0x12));
    SET_LO8(eax, MEM8(esp + 0x13));
    SET_LO8(ecx, LO8(ecx) + 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    MEM8(esp + 0x12) = LO8(ecx);
    if (CMP_NE(_fa, _fb)) goto loc_00106DC8; /* jne: not equal / not zero */

loc_00107494: ;
    RECOMP_BACKEDGE();
    esi = MEM32(esp + 0x78);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(3) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 3 (32-bit) */
    if (CMP_A(_fa, _fb)) goto loc_0010750A; /* ja: above (unsigned >) */

loc_0010749D: ;
    eax = MEM32(esp + 0x18);

loc_001074A1: ;
    RECOMP_BACKEDGE();
    { uint32_t _jt = MEM32(esi * 4 + 0x10758C); /* switch: 4 entries, 2 targets */
    if (_jt == 0x001074E6u) goto loc_001074E6;
    if (_jt == 0x001074EEu) goto loc_001074EE;
    g_seh_ebp = ebp; RECOMP_ITAIL(_jt); return; }

loc_001074A8: ;
    SET_LO8(eax, MEM8(esp + 0x13));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00107494; /* je: equal / zero */

loc_001074B0: ;
    eax = MEM32(esp + 0x18);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00107494; /* jne: not equal / not zero */

loc_001074B8: ;
    esi = MEM32(esp + 0x78);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(3) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 3 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_001074C9; /* jne: not equal / not zero */

loc_001074C1: ;
    SET_LO8(ecx, MEM8(esp + 0x11));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001074A1; /* je: equal / zero */

loc_001074C9: ;
    eax = MEM32(esp + 0x50);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_001074DA; /* jbe: below or equal (unsigned <=) */

loc_001074D1: ;
    esi = MEM32(esp + 0x4C);
    PUSH32(esp, 0x001074DAu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_001074DA: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    POP32(esp, ebx);
    _fb = (uint32_t)(0x5C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x5C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 20; return; /* ret 16 */

loc_001074E6: ;
    edi = MEM32(esp + 0x1C);
    ebp = eax;
    goto loc_0010750A;

loc_001074EE: ;
    PUSH32(esp, 0x001074F3u); RECOMP_ABI_CALL_POP(0x0013577Bu, sub_0013577B, 0u); /* call 0x0013577B */

loc_001074F3: ;
    edx = MEM32(esp + 0x54);
    ecx = MEM32(esp + 0x58);
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ecx = ecx - edx;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFF : 0; /* cdq */
    { int64_t _dividend = (int64_t)(((uint64_t)edx << 32) | eax); int32_t _dv = (int32_t)ecx;
      RECOMP_IDIV_CHECK(_dividend, _dv);
      eax = (uint32_t)((int32_t)(_dividend / _dv));
      edx = (uint32_t)((int32_t)(_dividend % _dv)); }
    eax = MEM32(esp + 0x4C);
    edx = ZX16(LO16(edx));
    ebp = MEM32(eax + edx * 4);

loc_0010750A: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(ecx, MEM16(ebp));
    ecx = ecx >> 15;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00107541; /* jne: not equal / not zero */

loc_00107518: ;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(3) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 3 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00107529; /* jne: not equal / not zero */

loc_0010751D: ;
    edx = ZX16(MEM16(ebp + 0xC));
    eax = MEM32(ebx + 0x20);
    edi = ebp;
    ebp = MEM32(eax + edx * 4);

loc_00107529: ;
    eax = MEM32(edi + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00107539; /* jne: not equal / not zero */

loc_00107530: ;
    SET_LO16(ebp, MEM16(ebp + 4));
    ebx = MEM32(edi + 8);
    goto loc_00107554;

loc_00107539: ;
    SET_LO16(ebp, MEM16(ebp + 2));
    ebx = eax;
    goto loc_00107554;

loc_00107541: ;
    SET_LO16(eax, MEM16(ebp + 4));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(MEM16(esp + 0x14)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), MEM16(esp + 0x14) (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00107552; /* jne: not equal / not zero */

loc_0010754C: ;
    SET_LO16(ebp, MEM16(ebp + 2));
    goto loc_00107554;

loc_00107552: ;
    ebp = eax;

loc_00107554: ;
    eax = MEM32(esp + 0x50);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    edx = MEM32(ebx);
    ecx = ZX16(LO16(ebp));
    edi = MEM32(edx + ecx * 4);
    if (CMP_BE(_fa, _fb)) goto loc_0010756D; /* jbe: below or equal (unsigned <=) */

loc_00107564: ;
    esi = MEM32(esp + 0x4C);
    PUSH32(esp, 0x0010756Du); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_0010756D: ;
    eax = edi;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    _fb = (uint32_t)(0x5C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x5C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 20; return; /* ret 16 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_001075A0
 * Original: 0x001075A0 - 0x001075B6 (22 bytes, 7 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001075A0(void)
{

loc_001075A0: ;
    MEM8(eax) = 0;
    MEM16(eax + 2) = 0;
    SET_LO8(edx, MEM8(ecx));
    MEM8(eax) = LO8(edx);
    SET_LO16(ecx, MEM16(ecx + 2));
    MEM16(eax + 2) = LO16(ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_001075C0
 * Original: 0x001075C0 - 0x001075FF (63 bytes, 16 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001075C0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_001075C0: ;
    PUSH32(esp, esi);
    PUSH32(esp, 0xC8);
    PUSH32(esp, 0x001075CBu); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_001075CB: ;
    PUSH32(esp, 4);
    esi = eax;
    PUSH32(esp, 0x001075D4u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_001075D4: ;
    MEM32(esi + 0xC0) = eax;
    MEM8(eax) = 0;
    eax = MEM32(esi + 0xC0);
    MEM16(eax + 2) = 0;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = esi;
    PUSH32(esp, 0x001075F3u); RECOMP_ABI_CALL_POP(0x00107600u, sub_00107600, 0u); /* call 0x00107600 */

loc_001075F3: ;
    MEM32(esi + 0xC4) = 0;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_00107600
 * Original: 0x00107600 - 0x001076C7 (199 bytes, 51 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00107600(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00107600: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(eax + 8) = ecx;
    MEM32(eax + 4) = ecx;
    MEM32(eax + 0xC) = ecx;
    MEM32(eax) = ecx;
    MEM32(eax + 0x14) = ecx;
    MEM32(eax + 0x18) = ecx;
    MEM32(eax + 0x1C) = ecx;
    edx = 0x40000000;
    MEM32(eax + 0x10) = edx;
    MEM32(eax + 0x28) = ecx;
    MEM32(eax + 0x24) = ecx;
    MEM32(eax + 0x2C) = ecx;
    MEM32(eax + 0x30) = edx;
    MEM32(eax + 0x20) = ecx;
    MEM32(eax + 0x34) = ecx;
    MEM32(eax + 0x38) = ecx;
    MEM32(eax + 0x3C) = ecx;
    MEM32(eax + 0x48) = ecx;
    MEM32(eax + 0x44) = ecx;
    MEM32(eax + 0x4C) = ecx;
    MEM32(eax + 0x50) = edx;
    MEM32(eax + 0x40) = ecx;
    MEM32(eax + 0x54) = ecx;
    MEM32(eax + 0x58) = ecx;
    MEM32(eax + 0x5C) = ecx;
    MEM32(eax + 0x68) = ecx;
    MEM32(eax + 0x64) = ecx;
    MEM32(eax + 0x6C) = ecx;
    MEM32(eax + 0x70) = edx;
    MEM32(eax + 0x60) = ecx;
    MEM32(eax + 0x74) = ecx;
    MEM32(eax + 0x78) = ecx;
    MEM32(eax + 0x7C) = ecx;
    MEM32(eax + 0x88) = ecx;
    MEM32(eax + 0x84) = ecx;
    MEM32(eax + 0x8C) = ecx;
    MEM32(eax + 0x90) = edx;
    MEM32(eax + 0x80) = ecx;
    MEM32(eax + 0x94) = ecx;
    MEM32(eax + 0x98) = ecx;
    MEM32(eax + 0x9C) = ecx;
    MEM32(eax + 0xA8) = ecx;
    MEM32(eax + 0xA4) = ecx;
    MEM32(eax + 0xAC) = ecx;
    MEM32(eax + 0xB0) = edx;
    MEM32(eax + 0xA0) = ecx;
    MEM32(eax + 0xB4) = ecx;
    MEM32(eax + 0xB8) = ecx;
    MEM32(eax + 0xBC) = ecx;
    esp += 4; return; /* ret */

}

/**
 * sub_001076D0
 * Original: 0x001076D0 - 0x001078AB (475 bytes, 147 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001076D0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_001076D0: ;
    PUSH32(esp, ecx);
    PUSH32(esp, esi);
    esi = MEM32(edi + 0xC0);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001076E1; /* je: equal / zero */

loc_001076DC: ;
    PUSH32(esp, 0x001076E1u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_001076E1: ;
    eax = MEM32(edi + 0xC);
    _fb = (uint32_t)(MEM32(edi + 8)) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - MEM32(edi + 8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    if ((_fa == 0)) goto loc_001077D5; /* je: equal / zero */

loc_001076EF: ;
    eax = MEM32(edi + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_00107704; /* jbe: below or equal (unsigned <=) */

loc_001076F6: ;
    esi = MEM32(edi);
    PUSH32(esp, 0x001076FDu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_001076FD: ;
    MEM32(edi + 4) = 0;

loc_00107704: ;
    ebx = MEM32(edi + 0x60);
    ecx = MEM32(edi + 0x6C);
    eax = ebx + ecx * 4;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, eax (32-bit) */
    MEM32(esp + 0xC) = eax;
    if (CMP_AE(_fa, _fb)) goto loc_00107744; /* jae: above or equal (unsigned >=) */

loc_00107715: ;
    RECOMP_BACKEDGE();
    _fa = (uint32_t)(MEM8(ebx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebx), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0010773D; /* jne: not equal / not zero */

loc_0010771A: ;
    ebp = MEM32(ebx);
    eax = MEM32(ebp + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_00107732; /* jbe: below or equal (unsigned <=) */

loc_00107723: ;
    esi = MEM32(ebp);
    PUSH32(esp, 0x0010772Bu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_0010772B: ;
    MEM32(ebp + 4) = 0;

loc_00107732: ;
    esi = ebp;
    PUSH32(esp, 0x00107739u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00107739: ;
    eax = MEM32(esp + 0xC);

loc_0010773D: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + 4;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, eax (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00107715; /* jb: below (unsigned <) */

loc_00107744: ;
    ebx = MEM32(edi + 0x80);
    edx = MEM32(edi + 0x8C);
    eax = ebx + edx * 4;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, eax (32-bit) */
    MEM32(esp + 0xC) = eax;
    if (CMP_AE(_fa, _fb)) goto loc_0010778F; /* jae: above or equal (unsigned >=) */

loc_0010775B: ;
    goto loc_00107760;

    /* nop */

loc_00107760: ;
    RECOMP_BACKEDGE();
    _fa = (uint32_t)(MEM8(ebx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebx), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00107788; /* jne: not equal / not zero */

loc_00107765: ;
    ebp = MEM32(ebx);
    eax = MEM32(ebp + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_0010777D; /* jbe: below or equal (unsigned <=) */

loc_0010776E: ;
    esi = MEM32(ebp);
    PUSH32(esp, 0x00107776u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00107776: ;
    MEM32(ebp + 4) = 0;

loc_0010777D: ;
    esi = ebp;
    PUSH32(esp, 0x00107784u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00107784: ;
    eax = MEM32(esp + 0xC);

loc_00107788: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + 4;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, eax (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00107760; /* jb: below (unsigned <) */

loc_0010778F: ;
    ebx = MEM32(edi + 0xA0);
    eax = MEM32(edi + 0xAC);
    eax = ebx + eax * 4;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, eax (32-bit) */
    MEM32(esp + 0xC) = eax;
    if (CMP_AE(_fa, _fb)) goto loc_001077D5; /* jae: above or equal (unsigned >=) */

loc_001077A6: ;
    RECOMP_BACKEDGE();
    _fa = (uint32_t)(MEM8(ebx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebx), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_001077CE; /* jne: not equal / not zero */

loc_001077AB: ;
    ebp = MEM32(ebx);
    eax = MEM32(ebp + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_001077C3; /* jbe: below or equal (unsigned <=) */

loc_001077B4: ;
    esi = MEM32(ebp);
    PUSH32(esp, 0x001077BCu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_001077BC: ;
    MEM32(ebp + 4) = 0;

loc_001077C3: ;
    esi = ebp;
    PUSH32(esp, 0x001077CAu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_001077CA: ;
    eax = MEM32(esp + 0xC);

loc_001077CE: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + 4;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, eax (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_001077A6; /* jb: below (unsigned <) */

loc_001077D5: ;
    eax = MEM32(edi + 0x64);
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebx (32-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_001077E9; /* jbe: below or equal (unsigned <=) */

loc_001077DE: ;
    esi = MEM32(edi + 0x60);
    PUSH32(esp, 0x001077E6u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_001077E6: ;
    MEM32(edi + 0x64) = ebx;

loc_001077E9: ;
    _fa = (uint32_t)(MEM32(edi + 0x84)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(edi + 0x84), ebx (32-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_00107802; /* jbe: below or equal (unsigned <=) */

loc_001077F1: ;
    esi = MEM32(edi + 0x80);
    PUSH32(esp, 0x001077FCu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_001077FC: ;
    MEM32(edi + 0x84) = ebx;

loc_00107802: ;
    _fa = (uint32_t)(MEM32(edi + 0xA4)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(edi + 0xA4), ebx (32-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_0010781B; /* jbe: below or equal (unsigned <=) */

loc_0010780A: ;
    esi = MEM32(edi + 0xA0);
    PUSH32(esp, 0x00107815u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00107815: ;
    MEM32(edi + 0xA4) = ebx;

loc_0010781B: ;
    ecx = MEM32(edi + 0x2C);
    _fb = (uint32_t)(MEM32(edi + 0x28)) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ecx = ecx - MEM32(edi + 0x28);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    if ((_fa == 0)) goto loc_00107859; /* je: equal / zero */

loc_00107823: ;
    ebx = MEM32(edi + 0x20);
    edx = MEM32(edi + 0x2C);
    ebp = ebx + edx * 4;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, ebp (32-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00107843; /* jae: above or equal (unsigned >=) */

loc_00107830: ;
    RECOMP_BACKEDGE();
    _fa = (uint32_t)(MEM8(ebx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebx), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0010783C; /* jne: not equal / not zero */

loc_00107835: ;
    esi = MEM32(ebx);
    PUSH32(esp, 0x0010783Cu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_0010783C: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + 4;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, ebp (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00107830; /* jb: below (unsigned <) */

loc_00107843: ;
    eax = MEM32(edi + 0x24);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_00107859; /* jbe: below or equal (unsigned <=) */

loc_0010784A: ;
    esi = MEM32(edi + 0x20);
    PUSH32(esp, 0x00107852u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00107852: ;
    MEM32(edi + 0x24) = 0;

loc_00107859: ;
    eax = MEM32(edi + 0x4C);
    _fb = (uint32_t)(MEM32(edi + 0x48)) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - MEM32(edi + 0x48);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    POP32(esp, ebp);
    POP32(esp, ebx);
    if ((_fa == 0)) goto loc_00107879; /* je: equal / zero */

loc_00107863: ;
    eax = MEM32(edi + 0x44);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_00107879; /* jbe: below or equal (unsigned <=) */

loc_0010786A: ;
    esi = MEM32(edi + 0x40);
    PUSH32(esp, 0x00107872u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00107872: ;
    MEM32(edi + 0x44) = 0;

loc_00107879: ;
    esi = MEM32(edi + 0xC4);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00107893; /* je: equal / zero */

loc_00107883: ;
    MEM16(esi + 0x28) = MEM16(esi + 0x28) - 1;
    _fa = (uint32_t)(MEM16(esi + 0x28)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(MEM16(esi + 0x28)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esi + 0x28), 0 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00107893; /* jne: not equal / not zero */

loc_0010788E: ;
    PUSH32(esp, 0x00107893u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00107893: ;
    ecx = MEM32(0x22D4C0);
    PUSH32(esp, ecx);
    eax = edi;
    PUSH32(esp, 0x001078A1u); RECOMP_ABI_CALL_POP(0x0001AAB0u, sub_0001AAB0, 4u); /* call 0x0001AAB0 */

loc_001078A1: ;
    esi = edi;
    PUSH32(esp, 0x001078A8u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_001078A8: ;
    POP32(esp, esi);
    POP32(esp, ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_001078B0
 * Original: 0x001078B0 - 0x00107BAB (763 bytes, 260 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001078B0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_001078B0: ;
    PUSH32(esp, edi);
    edi = MEM32(esp + 8);
    eax = MEM32(edi + -4);
    eax = eax >> 30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00107BA7; /* jne: not equal / not zero */

loc_001078C3: ;
    ecx = MEM32(edi + -4);
    ecx = ecx | 0x40000000;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    PUSH32(esp, esi);
    eax = edi;
    MEM32(edi + -4) = ecx;
    PUSH32(esp, 0x001078D7u); RECOMP_ABI_CALL_POP(0x00129150u, sub_00129150, 0u); /* call 0x00129150 */

loc_001078D7: ;
    eax = edi + 0x20;
    PUSH32(esp, 0x001078DFu); RECOMP_ABI_CALL_POP(0x00129150u, sub_00129150, 0u); /* call 0x00129150 */

loc_001078DF: ;
    esi = MEM32(edi + 0x40);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00107914; /* je: equal / zero */

loc_001078E6: ;
    eax = esi;
    PUSH32(esp, 0x001078EDu); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_001078ED: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00107914; /* je: equal / zero */

loc_001078F2: ;
    ecx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00107914; /* jne: not equal / not zero */

loc_00107902: ;
    edx = MEM32(0x24120C);
    eax = MEM32(edx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_00107914; /* je: equal / zero */

loc_00107911: ;
    MEM32(edi + 0x40) = eax;

loc_00107914: ;
    eax = MEM32(edi + 0x4C);
    PUSH32(esp, ebx);
    ebx = MEM32(edi + 0x40);
    PUSH32(esp, ebp);
    ebp = ebx + eax * 4;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, ebp (32-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00107971; /* jae: above or equal (unsigned >=) */

loc_00107923: ;
    RECOMP_BACKEDGE();
    _fa = (uint32_t)(MEM8(ebx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebx), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0010796A; /* jne: not equal / not zero */

loc_00107928: ;
    esi = MEM32(ebx);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0010796A; /* je: equal / zero */

loc_0010792E: ;
    eax = esi;
    PUSH32(esp, 0x00107935u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_00107935: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0010795B; /* je: equal / zero */

loc_0010793A: ;
    ecx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0010795B; /* jne: not equal / not zero */

loc_0010794A: ;
    edx = MEM32(0x24120C);
    eax = MEM32(edx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_0010795B; /* je: equal / zero */

loc_00107959: ;
    MEM32(ebx) = eax;

loc_0010795B: ;
    edi = MEM32(ebx);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00107966; /* je: equal / zero */

loc_00107961: ;
    PUSH32(esp, 0x00107966u); RECOMP_ABI_CALL_POP(0x00108E20u, sub_00108E20, 0u); /* call 0x00108E20 */

loc_00107966: ;
    edi = MEM32(esp + 0x14);

loc_0010796A: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + 4;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, ebp (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00107923; /* jb: below (unsigned <) */

loc_00107971: ;
    esi = MEM32(edi + 0x60);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001079A6; /* je: equal / zero */

loc_00107978: ;
    eax = esi;
    PUSH32(esp, 0x0010797Fu); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_0010797F: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001079A6; /* je: equal / zero */

loc_00107984: ;
    ecx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_001079A6; /* jne: not equal / not zero */

loc_00107994: ;
    edx = MEM32(0x24120C);
    eax = MEM32(edx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_001079A6; /* je: equal / zero */

loc_001079A3: ;
    MEM32(edi + 0x60) = eax;

loc_001079A6: ;
    ebp = MEM32(esp + 0x14);
    edi = MEM32(edi + 0x60);
    eax = MEM32(ebp + 0x6C);
    ebx = edi + eax * 4;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, ebx (32-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00107A01; /* jae: above or equal (unsigned >=) */

loc_001079B7: ;
    RECOMP_BACKEDGE();
    _fa = (uint32_t)(MEM8(edi)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_001079FA; /* jne: not equal / not zero */

loc_001079BC: ;
    esi = MEM32(edi);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001079FA; /* je: equal / zero */

loc_001079C2: ;
    eax = esi;
    PUSH32(esp, 0x001079C9u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_001079C9: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001079EF; /* je: equal / zero */

loc_001079CE: ;
    ecx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_001079EF; /* jne: not equal / not zero */

loc_001079DE: ;
    edx = MEM32(0x24120C);
    eax = MEM32(edx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_001079EF; /* je: equal / zero */

loc_001079ED: ;
    MEM32(edi) = eax;

loc_001079EF: ;
    eax = MEM32(edi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001079FA; /* je: equal / zero */

loc_001079F5: ;
    PUSH32(esp, 0x001079FAu); RECOMP_ABI_CALL_POP(0x00129150u, sub_00129150, 0u); /* call 0x00129150 */

loc_001079FA: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 4;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, ebx (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_001079B7; /* jb: below (unsigned <) */

loc_00107A01: ;
    esi = MEM32(ebp + 0x80);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00107A3E; /* je: equal / zero */

loc_00107A0B: ;
    eax = esi;
    PUSH32(esp, 0x00107A12u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_00107A12: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    ebx = MEM32(0x24120C);
    if (CMP_EQ(_fa, _fb)) goto loc_00107A44; /* je: equal / zero */

loc_00107A1D: ;
    ecx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00107A44; /* jne: not equal / not zero */

loc_00107A2D: ;
    eax = MEM32(ebx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_00107A44; /* je: equal / zero */

loc_00107A36: ;
    MEM32(ebp + 0x80) = eax;
    goto loc_00107A44;

loc_00107A3E: ;
    ebx = MEM32(0x24120C);

loc_00107A44: ;
    edi = MEM32(ebp + 0x80);
    eax = MEM32(ebp + 0x8C);
    ebp = edi + eax * 4;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, ebp (32-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00107A9B; /* jae: above or equal (unsigned >=) */

loc_00107A57: ;
    RECOMP_BACKEDGE();
    _fa = (uint32_t)(MEM8(edi)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00107A94; /* jne: not equal / not zero */

loc_00107A5C: ;
    esi = MEM32(edi);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00107A94; /* je: equal / zero */

loc_00107A62: ;
    eax = esi;
    PUSH32(esp, 0x00107A69u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_00107A69: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00107A89; /* je: equal / zero */

loc_00107A6E: ;
    ecx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00107A89; /* jne: not equal / not zero */

loc_00107A7E: ;
    eax = MEM32(ebx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_00107A89; /* je: equal / zero */

loc_00107A87: ;
    MEM32(edi) = eax;

loc_00107A89: ;
    eax = MEM32(edi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00107A94; /* je: equal / zero */

loc_00107A8F: ;
    PUSH32(esp, 0x00107A94u); RECOMP_ABI_CALL_POP(0x00129150u, sub_00129150, 0u); /* call 0x00129150 */

loc_00107A94: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 4;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, ebp (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00107A57; /* jb: below (unsigned <) */

loc_00107A9B: ;
    ebp = MEM32(esp + 0x14);
    esi = MEM32(ebp + 0xA0);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00107AD4; /* je: equal / zero */

loc_00107AA9: ;
    eax = esi;
    PUSH32(esp, 0x00107AB0u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_00107AB0: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00107AD4; /* je: equal / zero */

loc_00107AB5: ;
    ecx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00107AD4; /* jne: not equal / not zero */

loc_00107AC5: ;
    eax = MEM32(ebx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_00107AD4; /* je: equal / zero */

loc_00107ACE: ;
    MEM32(ebp + 0xA0) = eax;

loc_00107AD4: ;
    edi = MEM32(ebp + 0xA0);
    eax = MEM32(ebp + 0xAC);
    ebp = edi + eax * 4;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, ebp (32-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00107B2B; /* jae: above or equal (unsigned >=) */

loc_00107AE7: ;
    RECOMP_BACKEDGE();
    _fa = (uint32_t)(MEM8(edi)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00107B24; /* jne: not equal / not zero */

loc_00107AEC: ;
    esi = MEM32(edi);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00107B24; /* je: equal / zero */

loc_00107AF2: ;
    eax = esi;
    PUSH32(esp, 0x00107AF9u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_00107AF9: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00107B19; /* je: equal / zero */

loc_00107AFE: ;
    ecx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00107B19; /* jne: not equal / not zero */

loc_00107B0E: ;
    eax = MEM32(ebx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_00107B19; /* je: equal / zero */

loc_00107B17: ;
    MEM32(edi) = eax;

loc_00107B19: ;
    eax = MEM32(edi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00107B24; /* je: equal / zero */

loc_00107B1F: ;
    PUSH32(esp, 0x00107B24u); RECOMP_ABI_CALL_POP(0x00129150u, sub_00129150, 0u); /* call 0x00129150 */

loc_00107B24: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 4;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, ebp (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00107AE7; /* jb: below (unsigned <) */

loc_00107B2B: ;
    edi = MEM32(esp + 0x14);
    esi = MEM32(edi + 0xC0);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00107B64; /* je: equal / zero */

loc_00107B39: ;
    eax = esi;
    PUSH32(esp, 0x00107B40u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_00107B40: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00107B64; /* je: equal / zero */

loc_00107B45: ;
    ecx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00107B64; /* jne: not equal / not zero */

loc_00107B55: ;
    eax = MEM32(ebx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_00107B64; /* je: equal / zero */

loc_00107B5E: ;
    MEM32(edi + 0xC0) = eax;

loc_00107B64: ;
    esi = MEM32(edi + 0xC4);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00107BA4; /* je: equal / zero */

loc_00107B6E: ;
    eax = esi;
    PUSH32(esp, 0x00107B75u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_00107B75: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00107B99; /* je: equal / zero */

loc_00107B7A: ;
    ecx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00107B99; /* jne: not equal / not zero */

loc_00107B8A: ;
    eax = MEM32(ebx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_00107B99; /* je: equal / zero */

loc_00107B93: ;
    MEM32(edi + 0xC4) = eax;

loc_00107B99: ;
    edi = MEM32(edi + 0xC4);
    PUSH32(esp, 0x00107BA4u); RECOMP_ABI_CALL_POP(0x00064D30u, sub_00064D30, 0u); /* call 0x00064D30 */

loc_00107BA4: ;
    POP32(esp, ebp);
    POP32(esp, ebx);
    POP32(esp, esi);

loc_00107BA7: ;
    POP32(esp, edi);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00107BB0
 * Original: 0x00107BB0 - 0x00107C6F (191 bytes, 65 insns)
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: standard_frame
 */
void sub_00107BB0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00107BB0: ;
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0xC);
    PUSH32(esp, esi);
    esi = 0; /* xor self */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, esi (32-bit) */
    PUSH32(esp, edi);
    edi = ebx;
    if (CMP_EQ(_fa, _fb)) goto loc_00107BCE; /* je: equal / zero */

loc_00107BBF: ;
    eax = esp + 0x14;
    PUSH32(esp, eax);
    PUSH32(esp, 0x00107BC9u); RECOMP_ABI_CALL_POP(0x000DC3A0u, sub_000DC3A0, 4u); /* call 0x000DC3A0 */

loc_00107BC9: ;
    MEM32(ebp) = eax;
    goto loc_00107BDC;

loc_00107BCE: ;
    ecx = MEM32(esp + 0x10);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x00107BD8u); RECOMP_ABI_CALL_POP(0x000D91D0u, sub_000D91D0, 4u); /* call 0x000D91D0 */

loc_00107BD8: ;
    MEM32(esp + 0x14) = eax;

loc_00107BDC: ;
    PUSH32(esp, 0x20);
    PUSH32(esp, 0x00107BE3u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_00107BE3: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ebp = 0x40000000;
    PUSH32(esp, eax);
    edi = ebx + 0x60;
    MEM32(eax + 8) = esi;
    MEM32(eax + 4) = esi;
    MEM32(eax + 0xC) = esi;
    MEM32(eax + 0x10) = ebp;
    MEM32(eax) = esi;
    MEM32(eax + 0x14) = esi;
    MEM32(eax + 0x18) = esi;
    MEM32(eax + 0x1C) = esi;
    PUSH32(esp, 0x00107C0Bu); RECOMP_ABI_CALL_POP(0x000D9170u, sub_000D9170, 4u); /* call 0x000D9170 */

loc_00107C0B: ;
    PUSH32(esp, 0x20);
    PUSH32(esp, 0x00107C12u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_00107C12: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, eax);
    edi = ebx + 0x80;
    MEM32(eax + 8) = esi;
    MEM32(eax + 4) = esi;
    MEM32(eax + 0xC) = esi;
    MEM32(eax + 0x10) = ebp;
    MEM32(eax) = esi;
    MEM32(eax + 0x14) = esi;
    MEM32(eax + 0x18) = esi;
    MEM32(eax + 0x1C) = esi;
    PUSH32(esp, 0x00107C38u); RECOMP_ABI_CALL_POP(0x000D9170u, sub_000D9170, 4u); /* call 0x000D9170 */

loc_00107C38: ;
    PUSH32(esp, 0x20);
    PUSH32(esp, 0x00107C3Fu); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_00107C3F: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, eax);
    edi = ebx + 0xA0;
    MEM32(eax + 8) = esi;
    MEM32(eax + 4) = esi;
    MEM32(eax + 0xC) = esi;
    MEM32(eax + 0x10) = ebp;
    MEM32(eax) = esi;
    MEM32(eax + 0x14) = esi;
    MEM32(eax + 0x18) = esi;
    MEM32(eax + 0x1C) = esi;
    PUSH32(esp, 0x00107C65u); RECOMP_ABI_CALL_POP(0x000D9170u, sub_000D9170, 4u); /* call 0x000D9170 */

loc_00107C65: ;
    eax = MEM32(esp + 0x14);
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    esp += 12; return; /* ret 8 */

}

/**
 * sub_00107C70
 * Original: 0x00107C70 - 0x00107E64 (500 bytes, 159 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00107C70(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00107C70: ;
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x18;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x20);
    ecx = MEM32(ebp);
    edx = MEM32(ebp + 0xC);
    PUSH32(esp, edi);
    edi = eax;
    eax = ecx;
    edx = ecx + edx * 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edx (32-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00107E5C; /* jae: above or equal (unsigned >=) */

loc_00107C8E: ;
    PUSH32(esp, esi);
    /* nop */

loc_00107C90: ;
    RECOMP_BACKEDGE();
    esi = MEM32(eax);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00107CA6; /* je: equal / zero */

loc_00107C99: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edx (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00107C90; /* jb: below (unsigned <) */

loc_00107C9D: ;
    POP32(esp, esi);
    POP32(esp, edi);
    POP32(esp, ebp);
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x18;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

loc_00107CA6: ;
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = (uint32_t)(((int32_t)(int32_t)(eax)) >> ((2) & 31u));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    esi = eax;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0xFFFFFFFFu (32-bit) */
    MEM32(esp + 0xC) = esi;
    if (CMP_EQ(_fa, _fb)) goto loc_00107E5B; /* je: equal / zero */

loc_00107CBD: ;
    PUSH32(esp, ebx);
    edx = ebp;
    PUSH32(esp, 0x00107CC5u); RECOMP_ABI_CALL_POP(0x00105BF0u, sub_00105BF0, 0u); /* call 0x00105BF0 */

loc_00107CC5: ;
    edx = ebp;
    PUSH32(esp, 0x00107CCCu); RECOMP_ABI_CALL_POP(0x001291E0u, sub_001291E0, 0u); /* call 0x001291E0 */

loc_00107CCC: ;
    eax = MEM32(ebp + 0x20);
    ecx = MEM32(ebp + 0x2C);
    ecx = eax + ecx * 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    MEM32(esp + 0x14) = eax;
    MEM32(esp + 0x24) = ecx;
    if (CMP_AE(_fa, _fb)) goto loc_00107DC2; /* jae: above or equal (unsigned >=) */

loc_00107CE5: ;
    RECOMP_BACKEDGE();
    _fa = (uint32_t)(MEM8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(eax), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00107DAB; /* jne: not equal / not zero */

loc_00107CEE: ;
    esi = MEM32(eax);
    ebx = ZX16(MEM16(esi + 4));
    edi = ZX16(MEM16(esi + 2));
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(edx, MEM16(esi));
    MEM32(esp + 0x1C) = ebx;
    edx = edx >> 15;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00107D28; /* je: equal / zero */

loc_00107D09: ;
    ecx = MEM32(esp + 0x10);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, ecx (32-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_00107D16; /* jbe: below or equal (unsigned <=) */

loc_00107D11: ;
    edi--;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM16(esi + 2) = LO16(edi);

loc_00107D16: ;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, ecx (32-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_00107DAB; /* jbe: below or equal (unsigned <=) */

loc_00107D1E: ;
    ebx--;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM16(esi + 4) = LO16(ebx);
    goto loc_00107DAB;

loc_00107D28: ;
    eax = esi;
    ecx = ebp;
    PUSH32(esp, 0x00107D31u); RECOMP_ABI_CALL_POP(0x001086D0u, sub_001086D0, 0u); /* call 0x001086D0 */

loc_00107D31: ;
    edx = MEM32(esp + 0x2C);
    ebp = eax;
    eax = MEM32(ebp + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edx (32-bit) */
    ecx = MEM32(ebp + 8);
    MEM32(esp + 0x20) = eax;
    MEM32(esp + 0x18) = ecx;
    if (CMP_NE(_fa, _fb)) goto loc_00107D77; /* jne: not equal / not zero */

loc_00107D49: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(MEM32(esp + 0x10)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, MEM32(esp + 0x10) (32-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_00107D77; /* jbe: below or equal (unsigned <=) */

loc_00107D4F: ;
    edx = edi + -1;
    PUSH32(esp, ecx);
    MEM16(esi + 2) = LO16(edx);
    edx = MEM32(ebp + 8);
    PUSH32(esp, ebx);
    ebx = eax;
    PUSH32(esp, 0x00107D62u); RECOMP_ABI_CALL_POP(0x00108660u, sub_00108660, 8u); /* call 0x00108660 */

loc_00107D62: ;
    ecx = MEM32(esp + 0x18);
    ebx = MEM32(esp + 0x1C);
    esi = eax;
    eax = edi + -1;
    MEM16(esi + 2) = LO16(eax);
    eax = MEM32(esp + 0x20);

loc_00107D77: ;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(MEM32(esp + 0x2C)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, MEM32(esp + 0x2C) (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00107DA3; /* jne: not equal / not zero */

loc_00107D7D: ;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(MEM32(esp + 0x10)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, MEM32(esp + 0x10) (32-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_00107DA3; /* jbe: below or equal (unsigned <=) */

loc_00107D83: ;
    edx = ebx + -1;
    PUSH32(esp, ecx);
    MEM16(esi + 4) = LO16(edx);
    PUSH32(esp, ebx);
    MEM32(esp + 0x28) = edx;
    edx = MEM32(ebp + 4);
    ebx = eax;
    PUSH32(esp, 0x00107D9Au); RECOMP_ABI_CALL_POP(0x00108660u, sub_00108660, 8u); /* call 0x00108660 */

loc_00107D9A: ;
    SET_LO16(ecx, MEM16(esp + 0x20));
    MEM16(eax + 4) = LO16(ecx);

loc_00107DA3: ;
    ebp = MEM32(esp + 0x2C);
    eax = MEM32(esp + 0x14);

loc_00107DAB: ;
    ecx = MEM32(esp + 0x24);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    MEM32(esp + 0x14) = eax;
    if (CMP_B(_fa, _fb)) goto loc_00107CE5; /* jb: below (unsigned <) */

loc_00107DBE: ;
    esi = MEM32(esp + 0x10);

loc_00107DC2: ;
    edx = MEM32(ebp + 0x60);
    edi = MEM32(edx + esi * 4);
    eax = MEM32(edi + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    ebx = ebp + 0x60;
    if (CMP_BE(_fa, _fb)) goto loc_00107DE0; /* jbe: below or equal (unsigned <=) */

loc_00107DD2: ;
    esi = MEM32(edi);
    PUSH32(esp, 0x00107DD9u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00107DD9: ;
    MEM32(edi + 4) = 0;

loc_00107DE0: ;
    edx = ebx;
    PUSH32(esp, 0x00107DE7u); RECOMP_ABI_CALL_POP(0x00105BF0u, sub_00105BF0, 0u); /* call 0x00105BF0 */

loc_00107DE7: ;
    edx = ebx;
    PUSH32(esp, 0x00107DEEu); RECOMP_ABI_CALL_POP(0x001291E0u, sub_001291E0, 0u); /* call 0x001291E0 */

loc_00107DEE: ;
    eax = MEM32(ebp + 0x80);
    ecx = MEM32(esp + 0x10);
    edi = MEM32(eax + ecx * 4);
    eax = MEM32(edi + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    ebx = ebp + 0x80;
    if (CMP_BE(_fa, _fb)) goto loc_00107E16; /* jbe: below or equal (unsigned <=) */

loc_00107E08: ;
    esi = MEM32(edi);
    PUSH32(esp, 0x00107E0Fu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00107E0F: ;
    MEM32(edi + 4) = 0;

loc_00107E16: ;
    edx = ebx;
    PUSH32(esp, 0x00107E1Du); RECOMP_ABI_CALL_POP(0x00105BF0u, sub_00105BF0, 0u); /* call 0x00105BF0 */

loc_00107E1D: ;
    edx = ebx;
    PUSH32(esp, 0x00107E24u); RECOMP_ABI_CALL_POP(0x001291E0u, sub_001291E0, 0u); /* call 0x001291E0 */

loc_00107E24: ;
    eax = MEM32(esp + 0x10);
    edx = MEM32(ebp + 0xA0);
    edi = MEM32(edx + eax * 4);
    eax = MEM32(edi + 4);
    _fb = (uint32_t)(0xA0) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebp = ebp + 0xA0;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    POP32(esp, ebx);
    if (CMP_BE(_fa, _fb)) goto loc_00107E4D; /* jbe: below or equal (unsigned <=) */

loc_00107E3F: ;
    esi = MEM32(edi);
    PUSH32(esp, 0x00107E46u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00107E46: ;
    MEM32(edi + 4) = 0;

loc_00107E4D: ;
    edx = ebp;
    PUSH32(esp, 0x00107E54u); RECOMP_ABI_CALL_POP(0x00105BF0u, sub_00105BF0, 0u); /* call 0x00105BF0 */

loc_00107E54: ;
    edx = ebp;
    PUSH32(esp, 0x00107E5Bu); RECOMP_ABI_CALL_POP(0x001291E0u, sub_001291E0, 0u); /* call 0x001291E0 */

loc_00107E5B: ;
    POP32(esp, esi);

loc_00107E5C: ;
    POP32(esp, edi);
    POP32(esp, ebp);
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x18;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00107E70
 * Original: 0x00107E70 - 0x00107E76 (6 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00107E70(void)
{

loc_00107E70: ;
    ecx = MEM32(eax);
    eax = MEM32(ecx + edx * 4);
    esp += 4; return; /* ret */

}

/**
 * sub_00107E80
 * Original: 0x00107E80 - 0x00107F81 (257 bytes, 85 insns)
 * CC: cdecl, 6 params, returns int_or_void
 * Frame: standard_frame
 */
void sub_00107E80(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00107E80: ;
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    PUSH32(esp, 8);
    edi = eax;
    PUSH32(esp, 0x00107E8Cu); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_00107E8C: ;
    SET_LO16(ecx, MEM16(esp + 0x14));
    SET_LO16(edx, MEM16(esp + 0x18));
    esi = eax;
    SET_LO16(eax, MEM16(esp + 0x20));
    MEM16(esi) = LO16(eax);
    SET_LO8(eax, MEM8(esp + 0x24));
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    MEM16(esi + 6) = LO16(edi);
    MEM16(esi + 2) = LO16(ecx);
    MEM16(esi + 4) = LO16(edx);
    if (CMP_EQ(_fa, _fb)) goto loc_00107EBE; /* je: equal / zero */

loc_00107EB7: ;
    edi = edi | 2;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM16(esi + 6) = LO16(edi);

loc_00107EBE: ;
    SET_LO8(eax, MEM8(esp + 0x24));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00107ECA; /* je: equal / zero */

loc_00107EC6: ;
    MEM8(esi + 6) = MEM8(esi + 6) | 1;
    _fa = (uint32_t)(MEM8(esi + 6)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */

loc_00107ECA: ;
    PUSH32(esp, esi);
    edi = ebx + 0x20;
    PUSH32(esp, 0x00107ED3u); RECOMP_ABI_CALL_POP(0x000D91D0u, sub_000D91D0, 4u); /* call 0x000D91D0 */

loc_00107ED3: ;
    ebp = eax;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(eax, MEM16(esi));
    eax = eax >> 15;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00107F79; /* je: equal / zero */

loc_00107EE5: ;
    eax = ZX8(MEM8(esp + 0x18));
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_00107F57; /* je: equal / zero */

loc_00107EED: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_00107F27; /* je: equal / zero */

loc_00107EF0: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_00107F79; /* jne: not equal / not zero */

loc_00107EF7: ;
    ecx = ZX16(MEM16(esp + 0x10));
    edx = MEM32(ebx + 0xA0);
    edi = MEM32(edx + ecx * 4);
    PUSH32(esp, esi);
    PUSH32(esp, 0x00107F0Bu); RECOMP_ABI_CALL_POP(0x000D9170u, sub_000D9170, 4u); /* call 0x000D9170 */

loc_00107F0B: ;
    eax = ZX16(MEM16(esp + 0x14));
    ecx = MEM32(ebx + 0xA0);
    edi = MEM32(ecx + eax * 4);
    PUSH32(esp, esi);
    PUSH32(esp, 0x00107F1Fu); RECOMP_ABI_CALL_POP(0x000D9170u, sub_000D9170, 4u); /* call 0x000D9170 */

loc_00107F1F: ;
    POP32(esp, edi);
    POP32(esp, esi);
    eax = ebp;
    POP32(esp, ebp);
    esp += 28; return; /* ret 24 */

loc_00107F27: ;
    edx = ZX16(MEM16(esp + 0x10));
    eax = MEM32(ebx + 0x80);
    edi = MEM32(eax + edx * 4);
    PUSH32(esp, esi);
    PUSH32(esp, 0x00107F3Bu); RECOMP_ABI_CALL_POP(0x000D9170u, sub_000D9170, 4u); /* call 0x000D9170 */

loc_00107F3B: ;
    ecx = ZX16(MEM16(esp + 0x14));
    edx = MEM32(ebx + 0x80);
    edi = MEM32(edx + ecx * 4);
    PUSH32(esp, esi);
    PUSH32(esp, 0x00107F4Fu); RECOMP_ABI_CALL_POP(0x000D9170u, sub_000D9170, 4u); /* call 0x000D9170 */

loc_00107F4F: ;
    POP32(esp, edi);
    POP32(esp, esi);
    eax = ebp;
    POP32(esp, ebp);
    esp += 28; return; /* ret 24 */

loc_00107F57: ;
    eax = ZX16(MEM16(esp + 0x10));
    ecx = MEM32(ebx + 0x60);
    edi = MEM32(ecx + eax * 4);
    PUSH32(esp, esi);
    PUSH32(esp, 0x00107F68u); RECOMP_ABI_CALL_POP(0x000D9170u, sub_000D9170, 4u); /* call 0x000D9170 */

loc_00107F68: ;
    edx = ZX16(MEM16(esp + 0x14));
    eax = MEM32(ebx + 0x60);
    edi = MEM32(eax + edx * 4);
    PUSH32(esp, esi);
    PUSH32(esp, 0x00107F79u); RECOMP_ABI_CALL_POP(0x000D9170u, sub_000D9170, 4u); /* call 0x000D9170 */

loc_00107F79: ;
    POP32(esp, edi);
    POP32(esp, esi);
    eax = ebp;
    POP32(esp, ebp);
    esp += 28; return; /* ret 24 */

}

/**
 * sub_00107F90
 * Original: 0x00107F90 - 0x0010805A (202 bytes, 72 insns)
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00107F90(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00107F90: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = ZX16(MEM16(esp + 0x10));
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x10);
    ecx = MEM32(ebp + 0x20);
    PUSH32(esp, edi);
    edi = MEM32(ecx + eax * 4);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    MEM32(esp + 0xC) = eax;
    MEM32(esp + 8) = edi;
    if (CMP_EQ(_fa, _fb)) goto loc_00108052; /* je: equal / zero */

loc_00107FB4: ;
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(edx, MEM16(edi));
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    edx = edx >> 15;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0010800D; /* jne: not equal / not zero */

loc_00107FC3: ;
    esi = MEM32(ebp + 0x40);
    eax = MEM32(ebp + 0x4C);
    eax = esi + eax * 4;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, eax (32-bit) */
    MEM32(esp + 0x1C) = eax;
    if (CMP_AE(_fa, _fb)) goto loc_00108005; /* jae: above or equal (unsigned >=) */

loc_00107FD4: ;
    RECOMP_BACKEDGE();
    _fa = (uint32_t)(MEM8(esi)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(esi), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00107FFA; /* jne: not equal / not zero */

loc_00107FD9: ;
    edi = MEM32(esi);
    SET_LO16(ecx, MEM16(esp + 0x20));
    _fa = (uint32_t)(MEM16(edi + 0xC)) & 0xFFFFu; _fb = (uint32_t)(LO16(ecx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(edi + 0xC), LO16(ecx) (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00107FFA; /* jne: not equal / not zero */

loc_00107FE6: ;
    PUSH32(esp, ebp);
    ebx = edi;
    PUSH32(esp, 0x00107FEEu); RECOMP_ABI_CALL_POP(0x00108230u, sub_00108230, 4u); /* call 0x00108230 */

loc_00107FEE: ;
    edx = ebp + 0x40;
    PUSH32(esp, 0x00107FF6u); RECOMP_ABI_CALL_POP(0x00105BF0u, sub_00105BF0, 0u); /* call 0x00105BF0 */

loc_00107FF6: ;
    eax = MEM32(esp + 0x1C);

loc_00107FFA: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 4;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, eax (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00107FD4; /* jb: below (unsigned <) */

loc_00108001: ;
    edi = MEM32(esp + 0x10);

loc_00108005: ;
    edx = ebp + 0x40;
    PUSH32(esp, 0x0010800Du); RECOMP_ABI_CALL_POP(0x001291E0u, sub_001291E0, 0u); /* call 0x001291E0 */

loc_0010800D: ;
    PUSH32(esp, ebp);
    ebx = edi;
    PUSH32(esp, 0x00108015u); RECOMP_ABI_CALL_POP(0x00108230u, sub_00108230, 4u); /* call 0x00108230 */

loc_00108015: ;
    esi = ebp + 0x20;
    edx = esi;
    PUSH32(esp, 0x0010801Fu); RECOMP_ABI_CALL_POP(0x00105BF0u, sub_00105BF0, 0u); /* call 0x00105BF0 */

loc_0010801F: ;
    edx = esi;
    PUSH32(esp, 0x00108026u); RECOMP_ABI_CALL_POP(0x001291E0u, sub_001291E0, 0u); /* call 0x001291E0 */

loc_00108026: ;
    eax = MEM32(ebp + 0x40);
    edx = MEM32(ebp + 0x4C);
    esi = eax + edx * 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, esi (32-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00108050; /* jae: above or equal (unsigned >=) */

loc_00108033: ;
    RECOMP_BACKEDGE();
    _fa = (uint32_t)(MEM8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(eax), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00108049; /* jne: not equal / not zero */

loc_00108038: ;
    ecx = MEM32(eax);
    edx = ZX16(MEM16(ecx + 0xC));
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(MEM32(esp + 0x14)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, MEM32(esp + 0x14) (32-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_00108049; /* jbe: below or equal (unsigned <=) */

loc_00108044: ;
    edx--;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM16(ecx + 0xC) = LO16(edx);

loc_00108049: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, esi (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00108033; /* jb: below (unsigned <) */

loc_00108050: ;
    POP32(esp, esi);
    POP32(esp, ebx);

loc_00108052: ;
    POP32(esp, edi);
    POP32(esp, ebp);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

}

/**
 * sub_00108060
 * Original: 0x00108060 - 0x0010820A (426 bytes, 135 insns)
 * CC: cdecl, 8 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00108060(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00108060: ;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0xC);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    PUSH32(esp, 8);
    esi = eax;
    PUSH32(esp, 0x00108071u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_00108071: ;
    SET_LO16(ecx, MEM16(esp + 0x28));
    ebx = MEM32(esp + 0x24);
    SET_LO16(edx, MEM16(esp + 0x2C));
    MEM16(eax + 2) = LO16(ecx);
    SET_LO8(ecx, MEM8(esp + 0x30));
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    MEM16(eax) = LO16(ebx);
    MEM16(eax + 6) = LO16(esi);
    MEM16(eax + 4) = LO16(edx);
    if (CMP_EQ(_fa, _fb)) goto loc_001080A2; /* je: equal / zero */

loc_00108099: ;
    ecx = esi;
    ecx = ecx | 2;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM16(eax + 6) = LO16(ecx);

loc_001080A2: ;
    SET_LO8(ecx, MEM8(esp + 0x30));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001080AE; /* je: equal / zero */

loc_001080AA: ;
    MEM8(eax + 6) = MEM8(eax + 6) | 1;
    _fa = (uint32_t)(MEM8(eax + 6)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */

loc_001080AE: ;
    PUSH32(esp, eax);
    edi = ebp + 0x20;
    PUSH32(esp, 0x001080B7u); RECOMP_ABI_CALL_POP(0x000D91D0u, sub_000D91D0, 4u); /* call 0x000D91D0 */

loc_001080B7: ;
    PUSH32(esp, 8);
    MEM32(esp + 0x18) = eax;
    PUSH32(esp, 0x001080C2u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_001080C2: ;
    SET_LO16(ecx, MEM16(esp + 0x2C));
    SET_LO16(edx, MEM16(esp + 0x28));
    MEM16(eax + 4) = LO16(ecx);
    SET_LO8(ecx, MEM8(esp + 0x30));
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    MEM16(eax) = LO16(ebx);
    MEM16(eax + 6) = LO16(esi);
    MEM16(eax + 2) = LO16(edx);
    if (CMP_EQ(_fa, _fb)) goto loc_001080ED; /* je: equal / zero */

loc_001080E6: ;
    esi = esi | 2;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM16(eax + 6) = LO16(esi);

loc_001080ED: ;
    SET_LO8(ecx, MEM8(esp + 0x30));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001080F9; /* je: equal / zero */

loc_001080F5: ;
    MEM8(eax + 6) = MEM8(eax + 6) | 1;
    _fa = (uint32_t)(MEM8(eax + 6)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */

loc_001080F9: ;
    edi = MEM32(esp + 0x18);
    PUSH32(esp, eax);
    _fb = (uint32_t)(0x20) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 0x20;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, 0x00108106u); RECOMP_ABI_CALL_POP(0x000D91D0u, sub_000D91D0, 4u); /* call 0x000D91D0 */

loc_00108106: ;
    PUSH32(esp, 0x10);
    MEM32(esp + 0x30) = eax;
    PUSH32(esp, 0x00108111u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_00108111: ;
    edx = MEM32(esp + 0x1C);
    esi = eax;
    SET_LO16(eax, MEM16(esp + 0x18));
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, esi);
    edi = ebp + 0x40;
    MEM32(esi + 4) = ebp;
    MEM32(esi + 8) = edx;
    MEM16(esi + 0xC) = LO16(eax);
    MEM16(esi) = LO16(ebx);
    PUSH32(esp, 0x00108135u); RECOMP_ABI_CALL_POP(0x000D9170u, sub_000D9170, 4u); /* call 0x000D9170 */

loc_00108135: ;
    PUSH32(esp, 0x10);
    PUSH32(esp, 0x0010813Cu); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_0010813C: ;
    SET_LO16(ecx, MEM16(esp + 0x30));
    SET_LO16(edx, MEM16(esp + 0x24));
    ebx = eax;
    eax = MEM32(esp + 0x1C);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, ebx);
    edi = eax + 0x40;
    MEM32(ebx + 4) = ebp;
    MEM32(ebx + 8) = eax;
    MEM16(ebx + 0xC) = LO16(ecx);
    MEM16(ebx) = LO16(edx);
    PUSH32(esp, 0x00108165u); RECOMP_ABI_CALL_POP(0x000D9170u, sub_000D9170, 4u); /* call 0x000D9170 */

loc_00108165: ;
    eax = ZX8(MEM8(esp + 0x1C));
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_001081DD; /* je: equal / zero */

loc_0010816D: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_001081AA; /* je: equal / zero */

loc_00108170: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_00108203; /* jne: not equal / not zero */

loc_00108177: ;
    eax = ZX16(MEM16(esp + 0x24));
    ecx = MEM32(ebp + 0xA0);
    edi = MEM32(ecx + eax * 4);
    PUSH32(esp, esi);
    PUSH32(esp, 0x0010818Bu); RECOMP_ABI_CALL_POP(0x000D9170u, sub_000D9170, 4u); /* call 0x000D9170 */

loc_0010818B: ;
    edx = ZX16(MEM16(esp + 0x28));
    eax = MEM32(esp + 0x18);
    ecx = MEM32(eax + 0xA0);
    edi = MEM32(ecx + edx * 4);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x001081A3u); RECOMP_ABI_CALL_POP(0x000D9170u, sub_000D9170, 4u); /* call 0x000D9170 */

loc_001081A3: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 36; return; /* ret 32 */

loc_001081AA: ;
    edx = ZX16(MEM16(esp + 0x24));
    eax = MEM32(ebp + 0x80);
    edi = MEM32(eax + edx * 4);
    PUSH32(esp, esi);
    PUSH32(esp, 0x001081BEu); RECOMP_ABI_CALL_POP(0x000D9170u, sub_000D9170, 4u); /* call 0x000D9170 */

loc_001081BE: ;
    ecx = ZX16(MEM16(esp + 0x28));
    edx = MEM32(esp + 0x18);
    eax = MEM32(edx + 0x80);
    edi = MEM32(eax + ecx * 4);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x001081D6u); RECOMP_ABI_CALL_POP(0x000D9170u, sub_000D9170, 4u); /* call 0x000D9170 */

loc_001081D6: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 36; return; /* ret 32 */

loc_001081DD: ;
    ecx = ZX16(MEM16(esp + 0x24));
    edx = MEM32(ebp + 0x60);
    edi = MEM32(edx + ecx * 4);
    PUSH32(esp, esi);
    PUSH32(esp, 0x001081EEu); RECOMP_ABI_CALL_POP(0x000D9170u, sub_000D9170, 4u); /* call 0x000D9170 */

loc_001081EE: ;
    eax = ZX16(MEM16(esp + 0x28));
    ecx = MEM32(esp + 0x18);
    edx = MEM32(ecx + 0x60);
    edi = MEM32(edx + eax * 4);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x00108203u); RECOMP_ABI_CALL_POP(0x000D9170u, sub_000D9170, 4u); /* call 0x000D9170 */

loc_00108203: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 36; return; /* ret 32 */

}

/**
 * sub_00108210
 * Original: 0x00108210 - 0x00108227 (23 bytes, 9 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00108210(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00108210: ;
    edx = MEM32(eax + 0x40);
    ecx = ZX16(LO16(ecx));
    ecx = MEM32(edx + ecx * 4);
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(edx, MEM16(ecx + 0xC));
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00108226u); RECOMP_ABI_CALL_POP(0x00107F90u, sub_00107F90, 8u); /* call 0x00107F90 */

loc_00108226: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00108230
 * Original: 0x00108230 - 0x001084AA (634 bytes, 229 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00108230(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00108230: ;
    PUSH32(esp, ecx);
    eax = MEM32(esp + 8);
    ecx = MEM32(eax + 0x6C);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(eax + 0x60);
    ecx = edi + ecx * 4;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, ecx (32-bit) */
    MEM32(esp + 0xC) = ecx;
    if (CMP_AE(_fa, _fb)) goto loc_00108307; /* jae: above or equal (unsigned >=) */

loc_0010824D: ;
    /* nop */

loc_00108250: ;
    RECOMP_BACKEDGE();
    _fa = (uint32_t)(MEM8(edi)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_001082F4; /* jne: not equal / not zero */

loc_00108259: ;
    edx = MEM32(edi);
    ecx = MEM32(edx);
    esi = MEM32(edx + 0xC);
    eax = ecx;
    esi = ecx + esi * 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, esi (32-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_001082F4; /* jae: above or equal (unsigned >=) */

loc_0010826D: ;
    /* nop */

loc_00108270: ;
    RECOMP_BACKEDGE();
    ebp = MEM32(eax);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0010827F; /* je: equal / zero */

loc_00108279: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, esi (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00108270; /* jb: below (unsigned <) */

loc_0010827D: ;
    goto loc_001082F4;

loc_0010827F: ;
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = (uint32_t)(((int32_t)(int32_t)(eax)) >> ((2) & 31u));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001082F4; /* je: equal / zero */

loc_0010828C: ;
    eax = ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, esi (32-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_001082C4; /* jae: above or equal (unsigned >=) */

loc_00108292: ;
    RECOMP_BACKEDGE();
    ebp = MEM32(eax);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001082A1; /* je: equal / zero */

loc_0010829B: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, esi (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00108292; /* jb: below (unsigned <) */

loc_0010829F: ;
    goto loc_001082C4;

loc_001082A1: ;
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = (uint32_t)(((int32_t)(int32_t)(eax)) >> ((2) & 31u));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001082C4; /* je: equal / zero */

loc_001082AE: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFF) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFF (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001082C4; /* je: equal / zero */

loc_001082B5: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(MEM32(edx + 0x18)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, MEM32(edx + 0x18) (32-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_001082BD; /* jae: above or equal (unsigned >=) */

loc_001082BA: ;
    MEM32(edx + 0x1C) = MEM32(edx + 0x1C) + 1;
    _fa = (uint32_t)(MEM32(edx + 0x1C)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */

loc_001082BD: ;
    MEM32(ecx + eax * 4) = MEM32(ecx + eax * 4) | 1;
    _fa = (uint32_t)(MEM32(ecx + eax * 4)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM32(edx + 8) = MEM32(edx + 8) + 1;
    _fa = (uint32_t)(MEM32(edx + 8)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */

loc_001082C4: ;
    eax = MEM32(edx);
    esi = MEM32(edx + 0xC);
    esi = eax + esi * 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, esi (32-bit) */
    ecx = eax;
    if (CMP_AE(_fa, _fb)) goto loc_001082E5; /* jae: above or equal (unsigned >=) */

loc_001082D2: ;
    RECOMP_BACKEDGE();
    _fa = (uint32_t)(MEM8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(eax), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_001082DE; /* jne: not equal / not zero */

loc_001082D7: ;
    ebp = MEM32(eax);
    MEM32(ecx) = ebp;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_001082DE: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, esi (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_001082D2; /* jb: below (unsigned <) */

loc_001082E5: ;
    _fb = (uint32_t)(MEM32(edx)) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ecx = ecx - MEM32(edx);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    ecx = (uint32_t)(((int32_t)(int32_t)(ecx)) >> ((2) & 31u));
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    MEM32(edx + 0xC) = ecx;
    MEM32(edx + 8) = 0;

loc_001082F4: ;
    eax = MEM32(esp + 0xC);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 4;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, eax (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00108250; /* jb: below (unsigned <) */

loc_00108303: ;
    eax = MEM32(esp + 0x14);

loc_00108307: ;
    edi = MEM32(eax + 0x80);
    edx = MEM32(eax + 0x8C);
    ecx = edi + edx * 4;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, ecx (32-bit) */
    MEM32(esp + 0xC) = ecx;
    if (CMP_AE(_fa, _fb)) goto loc_001083D7; /* jae: above or equal (unsigned >=) */

loc_00108322: ;
    RECOMP_BACKEDGE();
    _fa = (uint32_t)(MEM8(edi)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_001083C4; /* jne: not equal / not zero */

loc_0010832B: ;
    edx = MEM32(edi);
    ecx = MEM32(edx);
    esi = MEM32(edx + 0xC);
    eax = ecx;
    esi = ecx + esi * 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, esi (32-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_001083C4; /* jae: above or equal (unsigned >=) */

loc_0010833F: ;
    /* nop */

loc_00108340: ;
    RECOMP_BACKEDGE();
    ebp = MEM32(eax);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0010834F; /* je: equal / zero */

loc_00108349: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, esi (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00108340; /* jb: below (unsigned <) */

loc_0010834D: ;
    goto loc_001083C4;

loc_0010834F: ;
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = (uint32_t)(((int32_t)(int32_t)(eax)) >> ((2) & 31u));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001083C4; /* je: equal / zero */

loc_0010835C: ;
    eax = ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, esi (32-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00108394; /* jae: above or equal (unsigned >=) */

loc_00108362: ;
    RECOMP_BACKEDGE();
    ebp = MEM32(eax);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00108371; /* je: equal / zero */

loc_0010836B: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, esi (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00108362; /* jb: below (unsigned <) */

loc_0010836F: ;
    goto loc_00108394;

loc_00108371: ;
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = (uint32_t)(((int32_t)(int32_t)(eax)) >> ((2) & 31u));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00108394; /* je: equal / zero */

loc_0010837E: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFF) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFF (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00108394; /* je: equal / zero */

loc_00108385: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(MEM32(edx + 0x18)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, MEM32(edx + 0x18) (32-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_0010838D; /* jae: above or equal (unsigned >=) */

loc_0010838A: ;
    MEM32(edx + 0x1C) = MEM32(edx + 0x1C) + 1;
    _fa = (uint32_t)(MEM32(edx + 0x1C)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */

loc_0010838D: ;
    MEM32(ecx + eax * 4) = MEM32(ecx + eax * 4) | 1;
    _fa = (uint32_t)(MEM32(ecx + eax * 4)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM32(edx + 8) = MEM32(edx + 8) + 1;
    _fa = (uint32_t)(MEM32(edx + 8)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */

loc_00108394: ;
    eax = MEM32(edx);
    esi = MEM32(edx + 0xC);
    esi = eax + esi * 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, esi (32-bit) */
    ecx = eax;
    if (CMP_AE(_fa, _fb)) goto loc_001083B5; /* jae: above or equal (unsigned >=) */

loc_001083A2: ;
    RECOMP_BACKEDGE();
    _fa = (uint32_t)(MEM8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(eax), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_001083AE; /* jne: not equal / not zero */

loc_001083A7: ;
    ebp = MEM32(eax);
    MEM32(ecx) = ebp;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_001083AE: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, esi (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_001083A2; /* jb: below (unsigned <) */

loc_001083B5: ;
    _fb = (uint32_t)(MEM32(edx)) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ecx = ecx - MEM32(edx);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    ecx = (uint32_t)(((int32_t)(int32_t)(ecx)) >> ((2) & 31u));
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    MEM32(edx + 0xC) = ecx;
    MEM32(edx + 8) = 0;

loc_001083C4: ;
    eax = MEM32(esp + 0xC);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 4;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, eax (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00108322; /* jb: below (unsigned <) */

loc_001083D3: ;
    eax = MEM32(esp + 0x14);

loc_001083D7: ;
    edi = MEM32(eax + 0xA0);
    eax = MEM32(eax + 0xAC);
    eax = edi + eax * 4;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, eax (32-bit) */
    MEM32(esp + 0x14) = eax;
    if (CMP_AE(_fa, _fb)) goto loc_001084A3; /* jae: above or equal (unsigned >=) */

loc_001083F2: ;
    RECOMP_BACKEDGE();
    _fa = (uint32_t)(MEM8(edi)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00108494; /* jne: not equal / not zero */

loc_001083FB: ;
    edx = MEM32(edi);
    ecx = MEM32(edx);
    esi = MEM32(edx + 0xC);
    eax = ecx;
    esi = ecx + esi * 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, esi (32-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00108494; /* jae: above or equal (unsigned >=) */

loc_0010840F: ;
    /* nop */

loc_00108410: ;
    RECOMP_BACKEDGE();
    ebp = MEM32(eax);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0010841F; /* je: equal / zero */

loc_00108419: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, esi (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00108410; /* jb: below (unsigned <) */

loc_0010841D: ;
    goto loc_00108494;

loc_0010841F: ;
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = (uint32_t)(((int32_t)(int32_t)(eax)) >> ((2) & 31u));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00108494; /* je: equal / zero */

loc_0010842C: ;
    eax = ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, esi (32-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00108464; /* jae: above or equal (unsigned >=) */

loc_00108432: ;
    RECOMP_BACKEDGE();
    ebp = MEM32(eax);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00108441; /* je: equal / zero */

loc_0010843B: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, esi (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00108432; /* jb: below (unsigned <) */

loc_0010843F: ;
    goto loc_00108464;

loc_00108441: ;
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = (uint32_t)(((int32_t)(int32_t)(eax)) >> ((2) & 31u));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00108464; /* je: equal / zero */

loc_0010844E: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFF) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFF (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00108464; /* je: equal / zero */

loc_00108455: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(MEM32(edx + 0x18)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, MEM32(edx + 0x18) (32-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_0010845D; /* jae: above or equal (unsigned >=) */

loc_0010845A: ;
    MEM32(edx + 0x1C) = MEM32(edx + 0x1C) + 1;
    _fa = (uint32_t)(MEM32(edx + 0x1C)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */

loc_0010845D: ;
    MEM32(ecx + eax * 4) = MEM32(ecx + eax * 4) | 1;
    _fa = (uint32_t)(MEM32(ecx + eax * 4)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM32(edx + 8) = MEM32(edx + 8) + 1;
    _fa = (uint32_t)(MEM32(edx + 8)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */

loc_00108464: ;
    eax = MEM32(edx);
    esi = MEM32(edx + 0xC);
    esi = eax + esi * 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, esi (32-bit) */
    ecx = eax;
    if (CMP_AE(_fa, _fb)) goto loc_00108485; /* jae: above or equal (unsigned >=) */

loc_00108472: ;
    RECOMP_BACKEDGE();
    _fa = (uint32_t)(MEM8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(eax), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0010847E; /* jne: not equal / not zero */

loc_00108477: ;
    ebp = MEM32(eax);
    MEM32(ecx) = ebp;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_0010847E: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, esi (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00108472; /* jb: below (unsigned <) */

loc_00108485: ;
    _fb = (uint32_t)(MEM32(edx)) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ecx = ecx - MEM32(edx);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    ecx = (uint32_t)(((int32_t)(int32_t)(ecx)) >> ((2) & 31u));
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    MEM32(edx + 0xC) = ecx;
    MEM32(edx + 8) = 0;

loc_00108494: ;
    eax = MEM32(esp + 0x14);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 4;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, eax (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_001083F2; /* jb: below (unsigned <) */

loc_001084A3: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ecx);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_001084B0
 * Original: 0x001084B0 - 0x001085D4 (292 bytes, 101 insns)
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001084B0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_001084B0: ;
    eax = MEM32(esp + 4);
    eax = MEM32(eax + 0xC4);
    SET_LO8(ecx, MEM8(eax + 0x2A));
    PUSH32(esp, ebx);
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), LO8(ebx) (8-bit) */
    MEM16(eax + 0xE) = LO16(ebx);
    MEM16(eax + 0xC) = LO16(ebx);
    MEM32(eax + 8) = ebx;
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x10);
    MEM16(eax + 6) = LO16(ebx);
    MEM16(eax + 4) = LO16(ebx);
    MEM32(eax) = ebx;
    if (CMP_EQ(_fa, _fb)) goto loc_001084E9; /* je: equal / zero */

loc_001084DE: ;
    MEM32(eax + 0x10) = ebx;
    MEM16(eax + 0x14) = LO16(ebx);
    MEM16(eax + 0x16) = LO16(ebx);

loc_001084E9: ;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, ebx (32-bit) */
    MEM16(eax + 0x1E) = LO16(ebx);
    MEM16(eax + 0x1C) = LO16(ebx);
    MEM32(eax + 0x18) = ebx;
    MEM16(eax + 0x20) = 0x8000;
    if (CMP_EQ(_fa, _fb)) goto loc_001085CF; /* je: equal / zero */

loc_00108502: ;
    eax = MEM32(ebp + 4);
    ecx = eax;
    ecx = ecx >> 17;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0010851C; /* jne: not equal / not zero */

loc_0010850F: ;
    eax = eax | 0x20000;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    PUSH32(esp, eax);
    ecx = ebp;
    PUSH32(esp, 0x0010851Cu); RECOMP_ABI_CALL_POP(0x000DEA30u, sub_000DEA30, 4u); /* call 0x000DEA30 */

loc_0010851C: ;
    edx = MEM32(ebp + 0x24);
    PUSH32(esp, edi);
    edi = MEM32(edx + 0x28);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001085CE; /* je: equal / zero */

loc_0010852B: ;
    PUSH32(esp, esi);
    esi = MEM32(edi + 0x14);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0010853B; /* je: equal / zero */

loc_00108533: ;
    PUSH32(esp, 0x00108538u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00108538: ;
    MEM32(edi + 0x14) = ebx;

loc_0010853B: ;
    eax = MEM32(esp + 0x14);
    PUSH32(esp, 1);
    PUSH32(esp, ebx);
    PUSH32(esp, ebx);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    MEM32(edi + 0x10) = eax;
    MEM32(edi + 0xC) = ebx;
    PUSH32(esp, 0x00108550u); RECOMP_ABI_CALL_POP(0x00106210u, sub_00106210, 20u); /* call 0x00106210 */

loc_00108550: ;
    PUSH32(esp, 1);
    PUSH32(esp, ebx);
    PUSH32(esp, ebx);
    PUSH32(esp, 1);
    PUSH32(esp, ebp);
    esi = eax;
    PUSH32(esp, 0x0010855Eu); RECOMP_ABI_CALL_POP(0x00106210u, sub_00106210, 20u); /* call 0x00106210 */

loc_0010855E: ;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, ebx (32-bit) */
    edi = eax;
    if (CMP_EQ(_fa, _fb)) goto loc_0010857F; /* je: equal / zero */

loc_00108564: ;
    _fa = (uint32_t)(MEM8(esi + 4)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(esi + 4), 2 (8-bit) */
    esi = MEM32(esi + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_00108570; /* je: equal / zero */

loc_0010856D: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x30;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_00108570: ;
    ecx = MEM32(esp + 0x14);
    eax = MEM32(ecx + 0xC4);
    PUSH32(esp, 0x0010857Fu); RECOMP_ABI_CALL_POP(0x00065930u, sub_00065930, 0u); /* call 0x00065930 */

loc_0010857F: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001085BE; /* je: equal / zero */

loc_00108583: ;
    _fa = (uint32_t)(MEM8(edi + 4)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 4), 2 (8-bit) */
    esi = MEM32(edi + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_0010858F; /* je: equal / zero */

loc_0010858C: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x30;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_0010858F: ;
    edi = MEM32(esp + 0x14);

loc_00108593: ;
    RECOMP_BACKEDGE();
    eax = MEM32(edi + 0xC4);
    PUSH32(esp, 0x0010859Eu); RECOMP_ABI_CALL_POP(0x00065930u, sub_00065930, 0u); /* call 0x00065930 */

loc_0010859E: ;
    PUSH32(esp, 1);
    PUSH32(esp, ebx);
    PUSH32(esp, ebx);
    PUSH32(esp, 1);
    PUSH32(esp, ebp);
    PUSH32(esp, 0x001085AAu); RECOMP_ABI_CALL_POP(0x00106210u, sub_00106210, 20u); /* call 0x00106210 */

loc_001085AA: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001085C2; /* je: equal / zero */

loc_001085AE: ;
    _fa = (uint32_t)(MEM8(eax + 4)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(eax + 4), 2 (8-bit) */
    eax = MEM32(eax + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_001085BA; /* je: equal / zero */

loc_001085B7: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_001085BA: ;
    esi = eax;
    goto loc_00108593;

loc_001085BE: ;
    edi = MEM32(esp + 0x14);

loc_001085C2: ;
    eax = MEM32(edi + 0xC4);
    PUSH32(esp, 0x001085CDu); RECOMP_ABI_CALL_POP(0x00021BC0u, sub_00021BC0, 0u); /* call 0x00021BC0 */

loc_001085CD: ;
    POP32(esp, esi);

loc_001085CE: ;
    POP32(esp, edi);

loc_001085CF: ;
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 12; return; /* ret 8 */

}

/**
 * sub_001085E0
 * Original: 0x001085E0 - 0x00108601 (33 bytes, 15 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001085E0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_001085E0: ;
    eax = ZX8(LO8(eax));
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_001085FD; /* je: equal / zero */

loc_001085E6: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_001085F6; /* je: equal / zero */

loc_001085E9: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_001085EF; /* je: equal / zero */

loc_001085EC: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esp += 4; return; /* ret */

loc_001085EF: ;
    eax = ecx + 0xA0;
    esp += 4; return; /* ret */

loc_001085F6: ;
    eax = ecx + 0x80;
    esp += 4; return; /* ret */

loc_001085FD: ;
    eax = ecx + 0x60;
    esp += 4; return; /* ret */

}

/**
 * sub_00108610
 * Original: 0x00108610 - 0x00108652 (66 bytes, 27 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00108610(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00108610: ;
    ecx = MEM32(eax + 0x20);
    eax = MEM32(eax + 0x2C);
    PUSH32(esp, ebp);
    SET_LO16(ebp, MEM16(esp + 8));
    PUSH32(esp, esi);
    esi = ecx + eax * 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, esi (32-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_0010864B; /* jae: above or equal (unsigned >=) */

loc_00108624: ;
    RECOMP_BACKEDGE();
    _fa = (uint32_t)(MEM8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ecx), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00108644; /* jne: not equal / not zero */

loc_00108629: ;
    eax = MEM32(ecx);
    _fa = (uint32_t)(LO16(edi)) & 0xFFFFu; _fb = (uint32_t)(MEM16(eax + 2)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edi), MEM16(eax + 2) (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00108644; /* jne: not equal / not zero */

loc_00108631: ;
    _fa = (uint32_t)(LO16(ebp)) & 0xFFFFu; _fb = (uint32_t)(MEM16(eax + 4)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ebp), MEM16(eax + 4) (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00108644; /* jne: not equal / not zero */

loc_00108637: ;
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(edx, MEM16(eax));
    edx = edx >> 15;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0010864D; /* jne: not equal / not zero */

loc_00108644: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, esi (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00108624; /* jb: below (unsigned <) */

loc_0010864B: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_0010864D: ;
    POP32(esp, esi);
    POP32(esp, ebp);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00108660
 * Original: 0x00108660 - 0x001086AF (79 bytes, 31 insns)
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00108660(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00108660: ;
    ecx = MEM32(edx + 0x40);
    eax = MEM32(edx + 0x4C);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = ecx + eax * 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, esi (32-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_001086A8; /* jae: above or equal (unsigned >=) */

loc_0010866F: ;
    /* nop */

loc_00108670: ;
    RECOMP_BACKEDGE();
    _fa = (uint32_t)(MEM8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ecx), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_001086A1; /* jne: not equal / not zero */

loc_00108675: ;
    eax = MEM32(ecx);
    _fa = (uint32_t)(MEM32(eax + 4)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 4), ebx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_001086A1; /* jne: not equal / not zero */

loc_0010867C: ;
    ebp = MEM32(eax + 8);
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(MEM32(esp + 0x10)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, MEM32(esp + 0x10) (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_001086A1; /* jne: not equal / not zero */

loc_00108685: ;
    eax = ZX16(MEM16(eax + 0xC));
    ebp = MEM32(edx + 0x20);
    eax = MEM32(ebp + eax * 4);
    _fa = (uint32_t)(LO16(edi)) & 0xFFFFu; _fb = (uint32_t)(MEM16(eax + 2)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edi), MEM16(eax + 2) (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_001086A1; /* jne: not equal / not zero */

loc_00108696: ;
    SET_LO16(ebp, MEM16(esp + 0xC));
    _fa = (uint32_t)(LO16(ebp)) & 0xFFFFu; _fb = (uint32_t)(MEM16(eax + 4)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ebp), MEM16(eax + 4) (16-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001086AA; /* je: equal / zero */

loc_001086A1: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, esi (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00108670; /* jb: below (unsigned <) */

loc_001086A8: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_001086AA: ;
    POP32(esp, esi);
    POP32(esp, ebp);
    esp += 12; return; /* ret 8 */

}

/**
 * sub_001086B0
 * Original: 0x001086B0 - 0x001086BA (10 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001086B0(void)
{

loc_001086B0: ;
    edx = MEM32(ecx + 0x20);
    eax = ZX16(LO16(eax));
    eax = MEM32(edx + eax * 4);
    esp += 4; return; /* ret */

}

/**
 * sub_001086C0
 * Original: 0x001086C0 - 0x001086CA (10 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001086C0(void)
{

loc_001086C0: ;
    edx = MEM32(ecx + 0x40);
    eax = ZX16(LO16(eax));
    eax = MEM32(edx + eax * 4);
    esp += 4; return; /* ret */

}

/**
 * sub_001086D0
 * Original: 0x001086D0 - 0x00108731 (97 bytes, 47 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001086D0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_001086D0: ;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = ecx;
    ecx = MEM32(esi + 0x20);
    edx = MEM32(esi + 0x2C);
    PUSH32(esp, edi);
    edi = eax;
    eax = ecx;
    edx = ecx + edx * 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edx (32-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_0010872B; /* jae: above or equal (unsigned >=) */

loc_001086E6: ;
    RECOMP_BACKEDGE();
    ebx = MEM32(eax);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001086F9; /* je: equal / zero */

loc_001086EF: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edx (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_001086E6; /* jb: below (unsigned <) */

loc_001086F3: ;
    POP32(esp, edi);
    POP32(esp, esi);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    POP32(esp, ebx);
    esp += 4; return; /* ret */

loc_001086F9: ;
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = (uint32_t)(((int32_t)(int32_t)(eax)) >> ((2) & 31u));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    edx = eax;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0010872B; /* je: equal / zero */

loc_00108708: ;
    ecx = MEM32(esi + 0x40);
    eax = MEM32(esi + 0x4C);
    esi = ecx + eax * 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, esi (32-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_0010872B; /* jae: above or equal (unsigned >=) */

loc_00108715: ;
    RECOMP_BACKEDGE();
    _fa = (uint32_t)(MEM8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ecx), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00108724; /* jne: not equal / not zero */

loc_0010871A: ;
    eax = MEM32(ecx);
    edi = ZX16(MEM16(eax + 0xC));
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, edx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0010872D; /* je: equal / zero */

loc_00108724: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, esi (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00108715; /* jb: below (unsigned <) */

loc_0010872B: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_0010872D: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_00108740
 * Original: 0x00108740 - 0x001088C6 (390 bytes, 132 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00108740(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00108740: ;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0xC);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edi = eax;
    SET_LO16(ebx, MEM16(edi));
    ebx = ebx >> 15;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    SET_LO8(ebx, LO8(ebx) & 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    if ((_fa == 0)) goto loc_0010875B; /* je: equal / zero */

loc_00108757: ;
    esi = edi;
    goto loc_00108766;

loc_0010875B: ;
    eax = edi;
    ecx = ebp;
    PUSH32(esp, 0x00108764u); RECOMP_ABI_CALL_POP(0x001086D0u, sub_001086D0, 0u); /* call 0x001086D0 */

loc_00108764: ;
    esi = eax;

loc_00108766: ;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001088BD; /* je: equal / zero */

loc_0010876E: ;
    SET_LO16(eax, MEM16(edi + 2));
    SET_LO16(ecx, MEM16(edi + 4));
    edi = ZX16(LO16(eax));
    edi = edi << 2;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), 0 (8-bit) */
    MEM16(esp + 0x14) = LO16(ecx);
    if (CMP_EQ(_fa, _fb)) goto loc_00108812; /* je: equal / zero */

loc_00108789: ;
    edx = MEM32(ebp + 0x60);
    edx = MEM32(edi + edx);
    PUSH32(esp, 0x00108794u); RECOMP_ABI_CALL_POP(0x00045660u, sub_00045660, 0u); /* call 0x00045660 */

loc_00108794: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00108840; /* jne: not equal / not zero */

loc_0010879D: ;
    ebx = ZX16(MEM16(esp + 0x14));
    eax = MEM32(ebp + 0x60);
    ebx = ebx << 2;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = MEM32(ebx + eax);
    PUSH32(esp, 0x001087B0u); RECOMP_ABI_CALL_POP(0x00045660u, sub_00045660, 0u); /* call 0x00045660 */

loc_001087B0: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00108840; /* jne: not equal / not zero */

loc_001087B9: ;
    SET_LO8(eax, 2);
    ecx = ebp;
    PUSH32(esp, 0x001087C2u); RECOMP_ABI_CALL_POP(0x001085E0u, sub_001085E0, 0u); /* call 0x001085E0 */

loc_001087C2: ;
    eax = MEM32(eax);
    edx = MEM32(eax + edi);
    MEM32(esp + 0x14) = eax;
    PUSH32(esp, 0x001087D0u); RECOMP_ABI_CALL_POP(0x00045660u, sub_00045660, 0u); /* call 0x00045660 */

loc_001087D0: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0010887A; /* jne: not equal / not zero */

loc_001087D9: ;
    ecx = MEM32(esp + 0x14);
    edx = MEM32(ecx + ebx);
    PUSH32(esp, 0x001087E5u); RECOMP_ABI_CALL_POP(0x00045660u, sub_00045660, 0u); /* call 0x00045660 */

loc_001087E5: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0010887A; /* jne: not equal / not zero */

loc_001087EE: ;
    SET_LO8(eax, 3);
    ecx = ebp;
    PUSH32(esp, 0x001087F7u); RECOMP_ABI_CALL_POP(0x001085E0u, sub_001085E0, 0u); /* call 0x001085E0 */

loc_001087F7: ;
    ebp = MEM32(eax);
    edx = MEM32(edi + ebp);
    PUSH32(esp, 0x00108801u); RECOMP_ABI_CALL_POP(0x00045660u, sub_00045660, 0u); /* call 0x00045660 */

loc_00108801: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_001088B4; /* jne: not equal / not zero */

loc_0010880A: ;
    edx = MEM32(ebx + ebp);
    goto loc_001088AA;

loc_00108812: ;
    ebp = MEM32(esi + 4);
    edx = MEM32(ebp + 0x60);
    edx = MEM32(edx + edi);
    PUSH32(esp, 0x00108820u); RECOMP_ABI_CALL_POP(0x00045660u, sub_00045660, 0u); /* call 0x00045660 */

loc_00108820: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00108840; /* jne: not equal / not zero */

loc_00108825: ;
    ebx = ZX16(MEM16(esp + 0x14));
    eax = MEM32(esi + 8);
    eax = MEM32(eax + 0x60);
    ebx = ebx << 2;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = MEM32(eax + ebx);
    PUSH32(esp, 0x0010883Bu); RECOMP_ABI_CALL_POP(0x00045660u, sub_00045660, 0u); /* call 0x00045660 */

loc_0010883B: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00108849; /* je: equal / zero */

loc_00108840: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    SET_LO8(eax, 1);
    POP32(esp, ebx);
    esp += 8; return; /* ret 4 */

loc_00108849: ;
    SET_LO8(eax, 2);
    ecx = ebp;
    PUSH32(esp, 0x00108852u); RECOMP_ABI_CALL_POP(0x001085E0u, sub_001085E0, 0u); /* call 0x001085E0 */

loc_00108852: ;
    ecx = MEM32(eax);
    edx = MEM32(ecx + edi);
    PUSH32(esp, 0x0010885Cu); RECOMP_ABI_CALL_POP(0x00045660u, sub_00045660, 0u); /* call 0x00045660 */

loc_0010885C: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    SET_LO8(eax, 2);
    if (CMP_NE(_fa, _fb)) goto loc_001088BF; /* jne: not equal / not zero */

loc_00108863: ;
    ecx = MEM32(esi + 8);
    PUSH32(esp, 0x0010886Bu); RECOMP_ABI_CALL_POP(0x001085E0u, sub_001085E0, 0u); /* call 0x001085E0 */

loc_0010886B: ;
    edx = MEM32(eax);
    edx = MEM32(edx + ebx);
    PUSH32(esp, 0x00108875u); RECOMP_ABI_CALL_POP(0x00045660u, sub_00045660, 0u); /* call 0x00045660 */

loc_00108875: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00108883; /* je: equal / zero */

loc_0010887A: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    SET_LO8(eax, 2);
    POP32(esp, ebx);
    esp += 8; return; /* ret 4 */

loc_00108883: ;
    SET_LO8(eax, 3);
    ecx = ebp;
    PUSH32(esp, 0x0010888Cu); RECOMP_ABI_CALL_POP(0x001085E0u, sub_001085E0, 0u); /* call 0x001085E0 */

loc_0010888C: ;
    eax = MEM32(eax);
    edx = MEM32(eax + edi);
    PUSH32(esp, 0x00108896u); RECOMP_ABI_CALL_POP(0x00045660u, sub_00045660, 0u); /* call 0x00045660 */

loc_00108896: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    SET_LO8(eax, 3);
    if (CMP_NE(_fa, _fb)) goto loc_001088BF; /* jne: not equal / not zero */

loc_0010889D: ;
    ecx = MEM32(esi + 8);
    PUSH32(esp, 0x001088A5u); RECOMP_ABI_CALL_POP(0x001085E0u, sub_001085E0, 0u); /* call 0x001085E0 */

loc_001088A5: ;
    ecx = MEM32(eax);
    edx = MEM32(ecx + ebx);

loc_001088AA: ;
    PUSH32(esp, 0x001088AFu); RECOMP_ABI_CALL_POP(0x00045660u, sub_00045660, 0u); /* call 0x00045660 */

loc_001088AF: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001088BD; /* je: equal / zero */

loc_001088B4: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    SET_LO8(eax, 3);
    POP32(esp, ebx);
    esp += 8; return; /* ret 4 */

loc_001088BD: ;
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */

loc_001088BF: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_001088D0
 * Original: 0x001088D0 - 0x001089C2 (242 bytes, 96 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001088D0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_001088D0: ;
    edx = MEM32(edi);
    SET_LO8(eax, MEM8(esp + 4));
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = MEM32(edi + 0xC);
    ebx = ecx;
    ecx = edx;
    esi = edx + esi * 4;
    ebp = 0; /* xor self */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, esi (32-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00108905; /* jae: above or equal (unsigned >=) */

loc_001088E9: ;
    /* nop */

loc_001088F0: ;
    RECOMP_BACKEDGE();
    eax = MEM32(ecx);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001089B1; /* je: equal / zero */

loc_001088FD: ;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, esi (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_001088F0; /* jb: below (unsigned <) */

loc_00108901: ;
    SET_LO8(eax, MEM8(esp + 0x10));

loc_00108905: ;
    ecx = ecx | 0xFFFFFFFFu;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */

loc_00108908: ;
    RECOMP_BACKEDGE();
    edx = MEM32(edi + 0x60);
    esi = MEM32(edx + ecx * 4);
    edx = MEM32(esi);
    esi = MEM32(esi + 0xC);
    esi = edx + esi * 4;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, esi (32-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_0010893F; /* jae: above or equal (unsigned >=) */

loc_0010891A: ;
    /* nop */

loc_00108920: ;
    RECOMP_BACKEDGE();
    _fa = (uint32_t)(MEM8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edx), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00108938; /* jne: not equal / not zero */

loc_00108925: ;
    ebp++;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00108938; /* je: equal / zero */

loc_0010892A: ;
    ebx = MEM32(edx);
    ebx = ZX16(MEM16(ebx));
    ebx = ebx >> 15;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ebx), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00108938; /* jne: not equal / not zero */

loc_00108937: ;
    ebp++;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */

loc_00108938: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 4;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, esi (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00108920; /* jb: below (unsigned <) */

loc_0010893F: ;
    edx = MEM32(edi + 0x80);
    esi = MEM32(edx + ecx * 4);
    edx = MEM32(esi);
    esi = MEM32(esi + 0xC);
    esi = edx + esi * 4;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, esi (32-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00108973; /* jae: above or equal (unsigned >=) */

loc_00108954: ;
    RECOMP_BACKEDGE();
    _fa = (uint32_t)(MEM8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edx), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0010896C; /* jne: not equal / not zero */

loc_00108959: ;
    ebp++;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0010896C; /* je: equal / zero */

loc_0010895E: ;
    ebx = MEM32(edx);
    ebx = ZX16(MEM16(ebx));
    ebx = ebx >> 15;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ebx), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0010896C; /* jne: not equal / not zero */

loc_0010896B: ;
    ebp++;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */

loc_0010896C: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 4;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, esi (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00108954; /* jb: below (unsigned <) */

loc_00108973: ;
    edx = MEM32(edi + 0xA0);
    edx = MEM32(edx + ecx * 4);
    ecx = MEM32(edx);
    edx = MEM32(edx + 0xC);
    edx = ecx + edx * 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edx (32-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_001089A9; /* jae: above or equal (unsigned >=) */

loc_00108988: ;
    RECOMP_BACKEDGE();
    _fa = (uint32_t)(MEM8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ecx), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_001089A2; /* jne: not equal / not zero */

loc_0010898D: ;
    ebp++;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001089A2; /* je: equal / zero */

loc_00108992: ;
    esi = MEM32(ecx);
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(ebx, MEM16(esi));
    ebx = ebx >> 15;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ebx), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_001089A2; /* jne: not equal / not zero */

loc_001089A1: ;
    ebp++;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */

loc_001089A2: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edx (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00108988; /* jb: below (unsigned <) */

loc_001089A9: ;
    POP32(esp, esi);
    eax = ebp;
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 8; return; /* ret 4 */

loc_001089B1: ;
    SET_LO8(eax, MEM8(esp + 0x10));
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ecx = ecx - edx;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ecx = ecx - 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    ecx = (uint32_t)(((int32_t)(int32_t)(ecx)) >> ((2) & 31u));
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    goto loc_00108908;

}

/**
 * sub_001089D0
 * Original: 0x001089D0 - 0x001089E4 (20 bytes, 8 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001089D0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_001089D0: ;
    edx = MEM32(eax);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;
    eax = MEM32(eax + 8);
    MEM32(ecx + 8) = eax;
    esp += 4; return; /* ret */

}

/**
 * sub_001089F0
 * Original: 0x001089F0 - 0x001089F1 (1 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001089F0(void)
{

loc_001089F0: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00108A00
 * Original: 0x00108A00 - 0x00108A1C (28 bytes, 10 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00108A00(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00108A00: ;
    _fa = (uint32_t)(MEM8(eax + 4)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(eax + 4), 2 (8-bit) */
    eax = MEM32(eax + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_00108A0C; /* je: equal / zero */

loc_00108A09: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_00108A0C: ;
    ecx = MEM32(esp + 4);
    PUSH32(esp, ecx);
    PUSH32(esp, edi);
    PUSH32(esp, 0x00108A17u); RECOMP_ABI_CALL_POP(0x00065C10u, sub_00065C10, 8u); /* call 0x00065C10 */

loc_00108A17: ;
    eax = edi;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00108A20
 * Original: 0x00108A20 - 0x00108A21 (1 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00108A20(void)
{

loc_00108A20: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00108A30
 * Original: 0x00108A30 - 0x00108A31 (1 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00108A30(void)
{

loc_00108A30: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00108A40
 * Original: 0x00108A40 - 0x00108A69 (41 bytes, 14 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00108A40(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00108A40: ;
    PUSH32(esp, 0x20);
    PUSH32(esp, 0x00108A47u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_00108A47: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax + 4) = ecx;
    MEM32(eax) = ecx;
    MEM32(eax + 8) = ecx;
    MEM32(eax + 0xC) = ecx;
    MEM32(eax + 0x10) = ecx;
    MEM32(eax + 0x14) = ecx;
    MEM32(eax + 0x18) = ecx;
    MEM16(eax + 0x1C) = LO16(ecx);
    MEM16(eax + 0x1E) = LO16(ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_00108A70
 * Original: 0x00108A70 - 0x00108A8F (31 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00108A70(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00108A70: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(eax + 4) = ecx;
    MEM32(eax) = ecx;
    MEM32(eax + 8) = ecx;
    MEM32(eax + 0xC) = ecx;
    MEM32(eax + 0x10) = ecx;
    MEM32(eax + 0x14) = ecx;
    MEM32(eax + 0x18) = ecx;
    MEM16(eax + 0x1C) = LO16(ecx);
    MEM16(eax + 0x1E) = LO16(ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_00108A90
 * Original: 0x00108A90 - 0x00108AC9 (57 bytes, 21 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00108A90(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00108A90: ;
    PUSH32(esp, esi);
    esi = MEM32(edi + 4);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00108A9D; /* je: equal / zero */

loc_00108A98: ;
    PUSH32(esp, 0x00108A9Du); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00108A9D: ;
    esi = MEM32(edi);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00108AA8; /* je: equal / zero */

loc_00108AA3: ;
    PUSH32(esp, 0x00108AA8u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00108AA8: ;
    esi = MEM32(edi + 0x14);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00108AB4; /* je: equal / zero */

loc_00108AAF: ;
    PUSH32(esp, 0x00108AB4u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00108AB4: ;
    esi = MEM32(edi + 0x18);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00108AC0; /* je: equal / zero */

loc_00108ABB: ;
    PUSH32(esp, 0x00108AC0u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00108AC0: ;
    esi = edi;
    PUSH32(esp, 0x00108AC7u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00108AC7: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}
