/**
 * Tork: Prehistoric Punk - Recompiled code chunk 9
 * Functions: 285 (0x00040ABC - 0x00045AF0)
 */

#define RECOMP_GENERATED_CODE
#define RECOMP_NO_SIMD
#include "recomp_funcs.h"
#include <math.h>

/**
 * sub_00040ABC
 * Original: 0x00040ABC - 0x000423B9 (6397 bytes, 1560 insns)
 * Category: game_vtable
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00040ABC(void)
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

loc_00040ABC: ;
    fp_push(MEMF(esp + 0xA4)); /* fld float */
    fp_push(MEMF(esp + 0xA8)); /* fld float */
    fp_push(MEMF(esp + 0x3C4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xAC)); /* fmul dword ptr [esp + 0xac] */
    fp_push(MEMF(esp + 0x3B4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xA8)); /* fmul dword ptr [esp + 0xa8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x3A4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xA4)); /* fmul dword ptr [esp + 0xa4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x3D4)); /* fadd dword ptr [esp + 0x3d4] */
    MEMF(esp + 0xA4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x3C8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xAC)); /* fmul dword ptr [esp + 0xac] */
    fp_push(MEMF(esp + 0x3B8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xA8)); /* fmul dword ptr [esp + 0xa8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x3A8)); /* fmul dword ptr [esp + 0x3a8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x3D8)); /* fadd dword ptr [esp + 0x3d8] */
    MEMF(esp + 0xA8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x3CC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xAC)); /* fmul dword ptr [esp + 0xac] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x3BC)); /* fmul dword ptr [esp + 0x3bc] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x3AC)); /* fmul dword ptr [esp + 0x3ac] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x3DC)); /* fadd dword ptr [esp + 0x3dc] */
    fp_push(MEMF(esp + 0xA4)); /* fld float */
    ecx = MEM32(esp + 0x6AC);
    eax = MEM32(ecx + 0x10);
    fp_push(MEMF(esp + 0xA8)); /* fld float */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0xA8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0xA4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0xA4) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0xA8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0xA8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    fp_push(MEMF(esp + 0x138)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xA4)); /* fadd dword ptr [esp + 0xa4] */
    MEMF(esp + 0x200) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x200);
    fp_push(MEMF(esp + 0x13C)); /* fld float */
    MEM32(esp + 0xEC) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xA8)); /* fadd dword ptr [esp + 0xa8] */
    MEMF(esp + 0x204) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x204);
    fp_push(MEMF(esp + 0x140)); /* fld float */
    MEM32(esp + 0xF0) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0x208) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x208);
    fp_push(MEMF(esp + 0xA4)); /* fld float */
    MEM32(esp + 0xF4) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x138)); /* fsub dword ptr [esp + 0x138] */
    MEMF(esp + 0x154) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x154);
    fp_push(MEMF(esp + 0xA8)); /* fld float */
    MEM32(esp + 0xE0) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x13C)); /* fsub dword ptr [esp + 0x13c] */
    edx = edi + 8;
    MEMF(esp + 0x158) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x158);
    MEM32(esp + 0xE4) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x140)); /* fsub dword ptr [esp + 0x140] */
    MEMF(esp + 0x15C) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x15C);
    MEM32(esp + 0xE8) = ecx;
    eax = MEM32(edx);
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    MEM32(esp + 0x1C) = eax;
    SET_LO8(eax, MEM8(edi + 2));
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x20) = ecx;
    MEM32(esp + 0x24) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_00040D6B; /* je: equal / zero */

loc_00040CC7: ;
    ecx = MEM32(esp + 0x14);
    SET_LO8(ebx, MEM8(edi + 6));
    eax = MEM32(ecx + 0x14);
    esi = esp + 0x4E4;
    PUSH32(esp, 0x00040CDDu); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00040CDD: ;
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_push(MEMF(esp + 0x4E4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x1C)); /* fmul dword ptr [esp + 0x1c] */
    fp_push(MEMF(esp + 0x504)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x4F4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x514)); /* fadd dword ptr [esp + 0x514] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x4E8)); /* fmul dword ptr [esp + 0x4e8] */
    fp_push(MEMF(esp + 0x508)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x4F8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x518)); /* fadd dword ptr [esp + 0x518] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x4FC)); /* fmul dword ptr [esp + 0x4fc] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x4EC)); /* fmul dword ptr [esp + 0x4ec] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x50C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x51C)); /* fadd dword ptr [esp + 0x51c] */
    goto loc_00040D6F;

loc_00040D6B: ;
    fp_push(MEMF(esp + 0x24)); /* fld float */

loc_00040D6F: ;
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    ecx = MEM32(esp + 0x14);
    eax = MEM32(ecx + 0x10);
    fp_push(MEMF(esp + 0x20)); /* fld float */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    edx = MEM32(edi + 0x14);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    MEM32(esp + 0x28) = edx;
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    g_fp_stack[(g_fp_top + 2) & 7] = RECOMP_FP_PC(g_fp_stack[(g_fp_top + 2) & 7] + fp_top()); fp_pop(); /* faddp st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    eax = MEM32(ecx + 4);
    eax = eax >> 7;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    if (TEST_Z(_fa, _fb)) goto loc_00040DFE; /* je: equal / zero */

loc_00040DE0: ;
    ecx = MEM32(ecx + 0x1C);
    edx = MEM32(ecx);
    edx = edx >> 11;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00040DFE; /* je: equal / zero */

loc_00040DED: ;
    fp_push(MEMF(esp + 0x28)); /* fld float */
    eax = MEM32(ecx + 0x58);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x164)); /* fmul dword ptr [eax + 0x164] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */

loc_00040DFE: ;
    ecx = esp + 0x1C;
    edx = esp + 0xE0;
    PUSH32(esp, 0x00040E0Eu); RECOMP_ABI_CALL_POP(0x000696A0u, sub_000696A0, 0u); /* call 0x000696A0 */

loc_00040E0E: ;
    goto loc_0004225C;

    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(ecx, MEM16(edi + 2));
    ecx = ecx >> 9;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00041382; /* je: equal / zero */

loc_00040E25: ;
    fp_push(MEMF(ebp + 0x14)); /* fld float */
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 8)); /* fadd dword ptr [ebp + 8] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0x80) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 0xC)); /* fadd dword ptr [ebp + 0xc] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0x84) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 0x10)); /* fadd dword ptr [ebp + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0x88) = (float)fp_top(); /* fst */
    fp_push(MEMF(ebp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x80)); /* fsub dword ptr [esp + 0x80] */
    MEMF(esp + 0x218) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x218);
    fp_push(MEMF(ebp + 0x18)); /* fld float */
    MEM32(esp + 0xF8) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x84)); /* fsub dword ptr [esp + 0x84] */
    MEMF(esp + 0x21C) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x21C);
    fp_push(MEMF(ebp + 0x1C)); /* fld float */
    MEM32(esp + 0xFC) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    MEMF(esp + 0x220) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x220);
    MEM32(esp + 0x100) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_00040F8C; /* je: equal / zero */

loc_00040EC1: ;
    eax = MEM32(esp + 0x6AC);
    fp_pop(); /* fstp st(0) */
    SET_LO8(ebx, MEM8(ebp + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x424;
    PUSH32(esp, 0x00040EDCu); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00040EDC: ;
    fp_push(MEMF(esp + 0x80)); /* fld float */
    fp_push(MEMF(esp + 0x84)); /* fld float */
    fp_push(MEMF(esp + 0x444)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x88)); /* fmul dword ptr [esp + 0x88] */
    fp_push(MEMF(esp + 0x434)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x84)); /* fmul dword ptr [esp + 0x84] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x424)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x80)); /* fmul dword ptr [esp + 0x80] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x454)); /* fadd dword ptr [esp + 0x454] */
    MEMF(esp + 0x80) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x448)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x88)); /* fmul dword ptr [esp + 0x88] */
    fp_push(MEMF(esp + 0x438)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x84)); /* fmul dword ptr [esp + 0x84] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x428)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x458)); /* fadd dword ptr [esp + 0x458] */
    MEMF(esp + 0x84) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x44C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x88)); /* fmul dword ptr [esp + 0x88] */
    fp_push(MEMF(esp + 0x43C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x42C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x45C)); /* fadd dword ptr [esp + 0x45c] */
    g_fp_stack[(g_fp_top + 2) & 7] = fp_top(); fp_pop(); /* fstp st(2) */
    fp_pop(); /* fstp st(0) */

loc_00040F8C: ;
    fp_push(MEMF(esp + 0x80)); /* fld float */
    ecx = MEM32(esp + 0x6AC);
    eax = MEM32(ecx + 0x10);
    fp_push(MEMF(esp + 0x84)); /* fld float */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0x84)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x80)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x80) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_push(MEMF(esp + 0x84)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x84) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    g_fp_stack[(g_fp_top + 2) & 7] = RECOMP_FP_PC(g_fp_stack[(g_fp_top + 2) & 7] + fp_top()); fp_pop(); /* faddp st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    fp_push(MEMF(esp + 0xF8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x80)); /* fadd dword ptr [esp + 0x80] */
    MEMF(esp + 0x16C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x16C);
    fp_push(MEMF(esp + 0xFC)); /* fld float */
    MEM32(esp + 0xEC) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x84)); /* fadd dword ptr [esp + 0x84] */
    MEMF(esp + 0x170) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x170);
    fp_push(MEMF(esp + 0x100)); /* fld float */
    MEM32(esp + 0xF0) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0x174) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x174);
    fp_push(MEMF(esp + 0x80)); /* fld float */
    MEM32(esp + 0xF4) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xF8)); /* fsub dword ptr [esp + 0xf8] */
    MEMF(esp + 0x1CC) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1CC);
    fp_push(MEMF(esp + 0x84)); /* fld float */
    MEM32(esp + 0xE0) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xFC)); /* fsub dword ptr [esp + 0xfc] */
    MEMF(esp + 0x1D0) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x1D0);
    MEM32(esp + 0xE4) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x100)); /* fsub dword ptr [esp + 0x100] */
    MEMF(esp + 0x1D4) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1D4);
    MEM32(esp + 0xE8) = ecx;
    fp_push(MEMF(edi + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 8)); /* fadd dword ptr [edi + 8] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0x98) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0xC)); /* fadd dword ptr [edi + 0xc] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0x9C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x10)); /* fadd dword ptr [edi + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0xA0) = (float)fp_top(); /* fst */
    fp_push(MEMF(edi + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x98)); /* fsub dword ptr [esp + 0x98] */
    MEMF(esp + 0x184) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x9C)); /* fsub dword ptr [esp + 0x9c] */
    edx = MEM32(esp + 0x184);
    MEMF(esp + 0x188) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x1C)); /* fld float */
    eax = MEM32(esp + 0x188);
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    MEM32(esp + 0x114) = edx;
    SET_LO8(edx, MEM8(edi + 2));
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 3);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    MEMF(esp + 0x18C) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x18C);
    MEM32(esp + 0x118) = eax;
    MEM32(esp + 0x11C) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_0004122E; /* je: equal / zero */

loc_00041166: ;
    eax = MEM32(esp + 0x14);
    fp_pop(); /* fstp st(0) */
    SET_LO8(ebx, MEM8(edi + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x4A4;
    PUSH32(esp, 0x0004117Eu); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0004117E: ;
    fp_push(MEMF(esp + 0x98)); /* fld float */
    fp_push(MEMF(esp + 0x9C)); /* fld float */
    fp_push(MEMF(esp + 0x4C4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xA0)); /* fmul dword ptr [esp + 0xa0] */
    fp_push(MEMF(esp + 0x4B4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x9C)); /* fmul dword ptr [esp + 0x9c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x4A4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x98)); /* fmul dword ptr [esp + 0x98] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x4D4)); /* fadd dword ptr [esp + 0x4d4] */
    MEMF(esp + 0x98) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x4C8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xA0)); /* fmul dword ptr [esp + 0xa0] */
    fp_push(MEMF(esp + 0x4B8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x9C)); /* fmul dword ptr [esp + 0x9c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x4A8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x4D8)); /* fadd dword ptr [esp + 0x4d8] */
    MEMF(esp + 0x9C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x4CC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xA0)); /* fmul dword ptr [esp + 0xa0] */
    fp_push(MEMF(esp + 0x4BC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x4AC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x4DC)); /* fadd dword ptr [esp + 0x4dc] */
    g_fp_stack[(g_fp_top + 2) & 7] = fp_top(); fp_pop(); /* fstp st(2) */
    fp_pop(); /* fstp st(0) */

loc_0004122E: ;
    fp_push(MEMF(esp + 0x98)); /* fld float */
    ecx = MEM32(esp + 0x14);
    eax = MEM32(ecx + 0x10);
    fp_push(MEMF(esp + 0x9C)); /* fld float */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0x9C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x98)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x98) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_push(MEMF(esp + 0x9C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x9C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    g_fp_stack[(g_fp_top + 2) & 7] = RECOMP_FP_PC(g_fp_stack[(g_fp_top + 2) & 7] + fp_top()); fp_pop(); /* faddp st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    fp_push(MEMF(esp + 0x114)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x98)); /* fadd dword ptr [esp + 0x98] */
    MEMF(esp + 0x148) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x148);
    fp_push(MEMF(esp + 0x118)); /* fld float */
    MEM32(esp + 0xD4) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x9C)); /* fadd dword ptr [esp + 0x9c] */
    MEMF(esp + 0x14C) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x14C);
    fp_push(MEMF(esp + 0x11C)); /* fld float */
    MEM32(esp + 0xD8) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0x150) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x150);
    fp_push(MEMF(esp + 0x98)); /* fld float */
    MEM32(esp + 0xDC) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x114)); /* fsub dword ptr [esp + 0x114] */
    MEMF(esp + 0x19C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x19C);
    fp_push(MEMF(esp + 0x9C)); /* fld float */
    MEM32(esp + 0xC8) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x118)); /* fsub dword ptr [esp + 0x118] */
    edx = esp + 0xC8;
    PUSH32(esp, edx);
    MEMF(esp + 0x1A4) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x1A4);
    MEM32(esp + 0xD0) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x120)); /* fsub dword ptr [esp + 0x120] */
    eax = esp + 0xE4;
    PUSH32(esp, eax);
    MEMF(esp + 0x1AC) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1AC);
    MEM32(esp + 0xD8) = ecx;
    PUSH32(esp, 0x0004137Au); RECOMP_ABI_CALL_POP(0x000689A0u, sub_000689A0, 0u); /* call 0x000689A0 */

loc_0004137A: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    goto loc_0004225C;

loc_00041382: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(ecx, MEM16(edi + 2));
    ecx = ecx >> 12;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00042264; /* je: equal / zero */

loc_00041394: ;
    fp_push(MEMF(ebp + 8)); /* fld float */
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 0x14)); /* fadd dword ptr [ebp + 0x14] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0x74) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 0xC)); /* fadd dword ptr [ebp + 0xc] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0x78) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 0x10)); /* fadd dword ptr [ebp + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0x7C) = (float)fp_top(); /* fst */
    fp_push(MEMF(ebp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x74)); /* fsub dword ptr [esp + 0x74] */
    MEMF(esp + 0x1E4) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1E4);
    fp_push(MEMF(ebp + 0x18)); /* fld float */
    MEM32(esp + 0x12C) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x78)); /* fsub dword ptr [esp + 0x78] */
    MEMF(esp + 0x1E8) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1E8);
    fp_push(MEMF(ebp + 0x1C)); /* fld float */
    MEM32(esp + 0x130) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    MEMF(esp + 0x1EC) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1EC);
    MEM32(esp + 0x134) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_000414CE; /* je: equal / zero */

loc_00041421: ;
    eax = MEM32(esp + 0x6AC);
    fp_pop(); /* fstp st(0) */
    SET_LO8(ebx, MEM8(ebp + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x264;
    PUSH32(esp, 0x0004143Cu); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0004143C: ;
    fp_push(MEMF(esp + 0x74)); /* fld float */
    fp_push(MEMF(esp + 0x78)); /* fld float */
    fp_push(MEMF(esp + 0x284)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x7C)); /* fmul dword ptr [esp + 0x7c] */
    fp_push(MEMF(esp + 0x274)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x78)); /* fmul dword ptr [esp + 0x78] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x264)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x74)); /* fmul dword ptr [esp + 0x74] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x294)); /* fadd dword ptr [esp + 0x294] */
    MEMF(esp + 0x74) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x288)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x7C)); /* fmul dword ptr [esp + 0x7c] */
    fp_push(MEMF(esp + 0x278)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x78)); /* fmul dword ptr [esp + 0x78] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x268)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x298)); /* fadd dword ptr [esp + 0x298] */
    MEMF(esp + 0x78) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x28C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x7C)); /* fmul dword ptr [esp + 0x7c] */
    fp_push(MEMF(esp + 0x27C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x26C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x29C)); /* fadd dword ptr [esp + 0x29c] */
    g_fp_stack[(g_fp_top + 2) & 7] = fp_top(); fp_pop(); /* fstp st(2) */
    fp_pop(); /* fstp st(0) */

loc_000414CE: ;
    fp_push(MEMF(esp + 0x74)); /* fld float */
    ecx = MEM32(esp + 0x6AC);
    eax = MEM32(ecx + 0x10);
    fp_push(MEMF(esp + 0x78)); /* fld float */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0x78)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x74)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x74) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_push(MEMF(esp + 0x78)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x78) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    g_fp_stack[(g_fp_top + 2) & 7] = RECOMP_FP_PC(g_fp_stack[(g_fp_top + 2) & 7] + fp_top()); fp_pop(); /* faddp st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    fp_push(MEMF(esp + 0x12C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x74)); /* fadd dword ptr [esp + 0x74] */
    MEMF(esp + 0x1B4) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1B4);
    fp_push(MEMF(esp + 0x130)); /* fld float */
    MEM32(esp + 0xEC) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x78)); /* fadd dword ptr [esp + 0x78] */
    MEMF(esp + 0x1B8) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x1B8);
    fp_push(MEMF(esp + 0x134)); /* fld float */
    MEM32(esp + 0xF0) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0x1BC) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1BC);
    fp_push(MEMF(esp + 0x74)); /* fld float */
    MEM32(esp + 0xF4) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x12C)); /* fsub dword ptr [esp + 0x12c] */
    MEMF(esp + 0x20C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x20C);
    fp_push(MEMF(esp + 0x78)); /* fld float */
    MEM32(esp + 0xE0) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x130)); /* fsub dword ptr [esp + 0x130] */
    MEMF(esp + 0x210) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x210);
    MEM32(esp + 0xE4) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x134)); /* fsub dword ptr [esp + 0x134] */
    MEMF(esp + 0x214) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x214);
    MEM32(esp + 0xE8) = ecx;
    SET_LO16(eax, MEM16(edi + 2));
    SET_LO8(edx, LO8(eax));
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 6);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00041674; /* je: equal / zero */

loc_000415F5: ;
    eax = edi + 8;
    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x58) = ecx;
    ecx = edi + 0x14;
    MEM32(esp + 0x5C) = edx;
    edx = MEM32(ecx);
    MEM32(esp + 0x60) = eax;
    eax = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x68) = eax;
    eax = MEM32(esp + 0x14);
    MEM32(esp + 0x6C) = ecx;
    ecx = MEM32(eax + 4);
    MEM32(esp + 0x64) = edx;
    edx = MEM32(edi + 0x20);
    ecx = ecx >> 7;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    MEM32(esp + 0x70) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_00041790; /* je: equal / zero */

loc_0004163D: ;
    eax = MEM32(eax + 0x1C);
    edx = MEM32(eax);
    edx = edx >> 11;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00041790; /* je: equal / zero */

loc_0004164E: ;
    eax = MEM32(eax + 0x58);
    fp_push(MEMF(esp + 0x70)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x164)); /* fmul dword ptr [eax + 0x164] */
    edi = esp + 0xE0;
    eax = esp + 0x58;
    MEMF(esp + 0x70) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x0004166Fu); RECOMP_ABI_CALL_POP(0x00069750u, sub_00069750, 0u); /* call 0x00069750 */

loc_0004166F: ;
    goto loc_0004225C;

loc_00041674: ;
    ecx = edi + 8;
    edx = MEM32(ecx);
    MEM32(esp + 0x58) = edx;
    edx = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x5C) = edx;
    edx = edi + 0x14;
    MEM32(esp + 0x60) = ecx;
    ecx = MEM32(edx);
    MEM32(esp + 0x64) = ecx;
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x68) = ecx;
    MEM32(esp + 0x6C) = edx;
    if (TEST_NZ(_fa, _fb)) goto loc_000416AF; /* jne: not equal / not zero */

loc_000416A9: ;
    _fa = (uint32_t)(MEM8(edi + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000416F0; /* je: equal / zero */

loc_000416AF: ;
    eax = MEM32(esp + 0x14);
    SET_LO8(ebx, MEM8(edi + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x5A4;
    PUSH32(esp, 0x000416C5u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_000416C5: ;
    eax = esi;
    ecx = esp + 0x58;
    PUSH32(esp, 0x000416D0u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_000416D0: ;
    _fa = (uint32_t)(MEM8(edi + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000416F0; /* je: equal / zero */

loc_000416D6: ;
    ecx = MEM32(esp + 0x14);
    SET_LO8(ebx, MEM8(edi + 7));
    eax = MEM32(ecx + 0x14);
    PUSH32(esp, 0x000416E5u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_000416E5: ;
    eax = esi;
    ecx = esp + 0x64;
    PUSH32(esp, 0x000416F0u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_000416F0: ;
    fp_push(MEMF(esp + 0x58)); /* fld float */
    esi = MEM32(esp + 0x14);
    eax = MEM32(esi + 0x10);
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    fp_push(MEMF(esp + 0x60)); /* fld float */
    ecx = esp + 0x64;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x58)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x58) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x60)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x5C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x60)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    MEMF(esp + 0x60) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x00041761u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00041761: ;
    eax = MEM32(esi + 4);
    edx = MEM32(edi + 0x20);
    eax = eax >> 7;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x70) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_00041790; /* je: equal / zero */

loc_00041772: ;
    esi = MEM32(esi + 0x1C);
    ecx = MEM32(esi);
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00041790; /* je: equal / zero */

loc_0004177F: ;
    fp_push(MEMF(esp + 0x70)); /* fld float */
    edx = MEM32(esi + 0x58);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 0x164)); /* fmul dword ptr [edx + 0x164] */
    MEMF(esp + 0x70) = (float)fp_top(); fp_pop(); /* fstp */

loc_00041790: ;
    edi = esp + 0xE0;
    eax = esp + 0x58;
    PUSH32(esp, 0x000417A0u); RECOMP_ABI_CALL_POP(0x00069750u, sub_00069750, 0u); /* call 0x00069750 */

loc_000417A0: ;
    goto loc_0004225C;

    ecx = eax;
    ecx = ecx >> 12;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00042264; /* je: equal / zero */

loc_000417B3: ;
    _fa = (uint32_t)(MEM8(edi + 3)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 3), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00041AC9; /* je: equal / zero */

loc_000417BD: ;
    SET_LO8(edx, LO8(eax));
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 6);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00041835; /* je: equal / zero */

loc_000417C7: ;
    eax = ebp + 8;
    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x3C) = ecx;
    ecx = ebp + 0x14;
    MEM32(esp + 0x40) = edx;
    edx = MEM32(ecx);
    MEM32(esp + 0x44) = eax;
    eax = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x4C) = eax;
    eax = MEM32(esp + 0x6AC);
    MEM32(esp + 0x50) = ecx;
    ecx = MEM32(eax + 4);
    MEM32(esp + 0x48) = edx;
    edx = MEM32(ebp + 0x20);
    ecx = ecx >> 7;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    MEM32(esp + 0x54) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_00041958; /* je: equal / zero */

loc_00041812: ;
    eax = MEM32(eax + 0x1C);
    edx = MEM32(eax);
    edx = edx >> 11;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00041958; /* je: equal / zero */

loc_00041823: ;
    eax = MEM32(eax + 0x58);
    fp_push(MEMF(esp + 0x54)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x164)); /* fmul dword ptr [eax + 0x164] */
    goto loc_00041954;

loc_00041835: ;
    ecx = ebp + 8;
    edx = MEM32(ecx);
    MEM32(esp + 0x3C) = edx;
    edx = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x40) = edx;
    edx = ebp + 0x14;
    MEM32(esp + 0x44) = ecx;
    ecx = MEM32(edx);
    MEM32(esp + 0x48) = ecx;
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x4C) = ecx;
    MEM32(esp + 0x50) = edx;
    if (TEST_NZ(_fa, _fb)) goto loc_00041870; /* jne: not equal / not zero */

loc_0004186A: ;
    _fa = (uint32_t)(MEM8(ebp + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000418B7; /* je: equal / zero */

loc_00041870: ;
    eax = MEM32(esp + 0x6AC);
    SET_LO8(ebx, MEM8(ebp + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x624;
    PUSH32(esp, 0x00041889u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00041889: ;
    eax = esi;
    ecx = esp + 0x3C;
    PUSH32(esp, 0x00041894u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00041894: ;
    _fa = (uint32_t)(MEM8(ebp + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000418B7; /* je: equal / zero */

loc_0004189A: ;
    ecx = MEM32(esp + 0x6AC);
    SET_LO8(ebx, MEM8(ebp + 7));
    eax = MEM32(ecx + 0x14);
    PUSH32(esp, 0x000418ACu); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_000418AC: ;
    eax = esi;
    ecx = esp + 0x48;
    PUSH32(esp, 0x000418B7u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_000418B7: ;
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    esi = MEM32(esp + 0x6AC);
    eax = MEM32(esi + 0x10);
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    ecx = esp + 0x48;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    MEMF(esp + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x00041929u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00041929: ;
    eax = MEM32(esi + 4);
    edx = MEM32(ebp + 0x20);
    eax = eax >> 7;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x54) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_00041958; /* je: equal / zero */

loc_0004193A: ;
    esi = MEM32(esi + 0x1C);
    ecx = MEM32(esi);
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00041958; /* je: equal / zero */

loc_00041947: ;
    edx = MEM32(esi + 0x58);
    fp_push(MEMF(esp + 0x54)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 0x164)); /* fmul dword ptr [edx + 0x164] */

loc_00041954: ;
    MEMF(esp + 0x54) = (float)fp_top(); fp_pop(); /* fstp */

loc_00041958: ;
    eax = edi + 8;
    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x1C) = ecx;
    SET_LO8(ecx, MEM8(edi + 2));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 3);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    MEM32(esp + 0x20) = edx;
    MEM32(esp + 0x24) = eax;
    if (TEST_Z(_fa, _fb)) goto loc_00041A24; /* je: equal / zero */

loc_0004197E: ;
    edx = MEM32(esp + 0x14);
    SET_LO8(ebx, MEM8(edi + 6));
    eax = MEM32(edx + 0x14);
    esi = esp + 0x2E4;
    PUSH32(esp, 0x00041994u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00041994: ;
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_push(MEMF(esp + 0x304)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    fp_push(MEMF(esp + 0x2F4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x2E4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x1C)); /* fmul dword ptr [esp + 0x1c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x314)); /* fadd dword ptr [esp + 0x314] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x308)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    fp_push(MEMF(esp + 0x2F8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2E8)); /* fmul dword ptr [esp + 0x2e8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x318)); /* fadd dword ptr [esp + 0x318] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x30C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2FC)); /* fmul dword ptr [esp + 0x2fc] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2EC)); /* fmul dword ptr [esp + 0x2ec] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x31C)); /* fadd dword ptr [esp + 0x31c] */
    goto loc_00041A28;

loc_00041A24: ;
    fp_push(MEMF(esp + 0x24)); /* fld float */

loc_00041A28: ;
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    ecx = MEM32(esp + 0x14);
    eax = MEM32(ecx + 0x10);
    fp_push(MEMF(esp + 0x20)); /* fld float */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    edx = MEM32(ecx + 4);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    edx = edx >> 7;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    eax = MEM32(edi + 0x14);
    MEM32(esp + 0x28) = eax;
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    if (TEST_Z(_fa, _fb)) goto loc_00041AB7; /* je: equal / zero */

loc_00041A9A: ;
    ecx = MEM32(ecx + 0x1C);
    eax = MEM32(ecx);
    eax = eax >> 11;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00041AB7; /* je: equal / zero */

loc_00041AA6: ;
    fp_push(MEMF(esp + 0x28)); /* fld float */
    ecx = MEM32(ecx + 0x58);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x164)); /* fmul dword ptr [ecx + 0x164] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */

loc_00041AB7: ;
    edi = esp + 0x1C;
    esi = esp + 0x3C;
    PUSH32(esp, 0x00041AC4u); RECOMP_ABI_CALL_POP(0x000697F0u, sub_000697F0, 0u); /* call 0x000697F0 */

loc_00041AC4: ;
    goto loc_0004225C;

loc_00041AC9: ;
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(edx, MEM16(edi + 2));
    edx = edx >> 9;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00041F19; /* je: equal / zero */

loc_00041ADB: ;
    SET_LO8(ecx, LO8(eax));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 6);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00041B49; /* je: equal / zero */

loc_00041AE5: ;
    edx = ebp + 8;
    eax = MEM32(edx);
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    MEM32(esp + 0x3C) = eax;
    eax = ebp + 0x14;
    MEM32(esp + 0x40) = ecx;
    ecx = MEM32(eax);
    MEM32(esp + 0x44) = edx;
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x50) = eax;
    eax = MEM32(esp + 0x6AC);
    MEM32(esp + 0x4C) = edx;
    edx = MEM32(eax + 4);
    MEM32(esp + 0x48) = ecx;
    ecx = MEM32(ebp + 0x20);
    edx = edx >> 7;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    MEM32(esp + 0x54) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_00041C6C; /* je: equal / zero */

loc_00041B30: ;
    eax = MEM32(eax + 0x1C);
    ecx = MEM32(eax);
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00041C6C; /* je: equal / zero */

loc_00041B41: ;
    edx = MEM32(eax + 0x58);
    goto loc_00041C5E;

loc_00041B49: ;
    ecx = ebp + 8;
    edx = MEM32(ecx);
    MEM32(esp + 0x3C) = edx;
    edx = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x40) = edx;
    edx = ebp + 0x14;
    MEM32(esp + 0x44) = ecx;
    ecx = MEM32(edx);
    MEM32(esp + 0x48) = ecx;
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x4C) = ecx;
    MEM32(esp + 0x50) = edx;
    if (TEST_NZ(_fa, _fb)) goto loc_00041B84; /* jne: not equal / not zero */

loc_00041B7E: ;
    _fa = (uint32_t)(MEM8(ebp + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00041BCB; /* je: equal / zero */

loc_00041B84: ;
    eax = MEM32(esp + 0x6AC);
    SET_LO8(ebx, MEM8(ebp + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x564;
    PUSH32(esp, 0x00041B9Du); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00041B9D: ;
    eax = esi;
    ecx = esp + 0x3C;
    PUSH32(esp, 0x00041BA8u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00041BA8: ;
    _fa = (uint32_t)(MEM8(ebp + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00041BCB; /* je: equal / zero */

loc_00041BAE: ;
    ecx = MEM32(esp + 0x6AC);
    SET_LO8(ebx, MEM8(ebp + 7));
    eax = MEM32(ecx + 0x14);
    PUSH32(esp, 0x00041BC0u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00041BC0: ;
    eax = esi;
    ecx = esp + 0x48;
    PUSH32(esp, 0x00041BCBu); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00041BCB: ;
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    esi = MEM32(esp + 0x6AC);
    eax = MEM32(esi + 0x10);
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    ecx = esp + 0x48;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    MEMF(esp + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x00041C3Du); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00041C3D: ;
    eax = MEM32(esi + 4);
    edx = MEM32(ebp + 0x20);
    eax = eax >> 7;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x54) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_00041C6C; /* je: equal / zero */

loc_00041C4E: ;
    esi = MEM32(esi + 0x1C);
    ecx = MEM32(esi);
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00041C6C; /* je: equal / zero */

loc_00041C5B: ;
    edx = MEM32(esi + 0x58);

loc_00041C5E: ;
    fp_push(MEMF(esp + 0x54)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 0x164)); /* fmul dword ptr [edx + 0x164] */
    MEMF(esp + 0x54) = (float)fp_top(); fp_pop(); /* fstp */

loc_00041C6C: ;
    fp_push(MEMF(edi + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 8)); /* fadd dword ptr [edi + 8] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0xB0) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0xC)); /* fadd dword ptr [edi + 0xc] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0xB4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x10)); /* fadd dword ptr [edi + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0xB8) = (float)fp_top(); /* fst */
    fp_push(MEMF(edi + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xB0)); /* fsub dword ptr [esp + 0xb0] */
    MEMF(esp + 0x160) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x160);
    fp_push(MEMF(edi + 0x18)); /* fld float */
    MEM32(esp + 0x108) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xB4)); /* fsub dword ptr [esp + 0xb4] */
    SET_LO8(eax, MEM8(edi + 2));
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEMF(esp + 0x164) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x164);
    fp_push(MEMF(edi + 0x1C)); /* fld float */
    MEM32(esp + 0x10C) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    MEMF(esp + 0x168) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x168);
    MEM32(esp + 0x110) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_00041DCD; /* je: equal / zero */

loc_00041D0B: ;
    ecx = MEM32(esp + 0x14);
    fp_pop(); /* fstp st(0) */
    SET_LO8(ebx, MEM8(edi + 6));
    eax = MEM32(ecx + 0x14);
    esi = esp + 0x364;
    PUSH32(esp, 0x00041D23u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00041D23: ;
    fp_push(MEMF(esp + 0xB0)); /* fld float */
    fp_push(MEMF(esp + 0xB4)); /* fld float */
    fp_push(MEMF(esp + 0x364)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xB0)); /* fmul dword ptr [esp + 0xb0] */
    fp_push(MEMF(esp + 0x384)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xB8)); /* fmul dword ptr [esp + 0xb8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x374)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xB4)); /* fmul dword ptr [esp + 0xb4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x394)); /* fadd dword ptr [esp + 0x394] */
    MEMF(esp + 0xB0) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x368)); /* fmul dword ptr [esp + 0x368] */
    fp_push(MEMF(esp + 0x378)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xB4)); /* fmul dword ptr [esp + 0xb4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x388)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xB8)); /* fmul dword ptr [esp + 0xb8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x398)); /* fadd dword ptr [esp + 0x398] */
    MEMF(esp + 0xB4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x37C)); /* fmul dword ptr [esp + 0x37c] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x36C)); /* fmul dword ptr [esp + 0x36c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x38C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xB8)); /* fmul dword ptr [esp + 0xb8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x39C)); /* fadd dword ptr [esp + 0x39c] */

loc_00041DCD: ;
    fp_push(MEMF(esp + 0xB0)); /* fld float */
    edx = MEM32(esp + 0x14);
    eax = MEM32(edx + 0x10);
    fp_push(MEMF(esp + 0xB4)); /* fld float */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    edi = esp + 0xC8;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0xB4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0xB0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0xB0) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_push(MEMF(esp + 0xB4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0xB4) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    g_fp_stack[(g_fp_top + 2) & 7] = RECOMP_FP_PC(g_fp_stack[(g_fp_top + 2) & 7] + fp_top()); fp_pop(); /* faddp st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    fp_push(MEMF(esp + 0x108)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xB0)); /* fadd dword ptr [esp + 0xb0] */
    MEMF(esp + 0x178) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x178);
    fp_push(MEMF(esp + 0x10C)); /* fld float */
    MEM32(esp + 0xD4) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xB4)); /* fadd dword ptr [esp + 0xb4] */
    MEMF(esp + 0x17C) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x17C);
    fp_push(MEMF(esp + 0x110)); /* fld float */
    MEM32(esp + 0xD8) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0x180) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x180);
    fp_push(MEMF(esp + 0xB0)); /* fld float */
    MEM32(esp + 0xDC) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x108)); /* fsub dword ptr [esp + 0x108] */
    MEMF(esp + 0x190) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x190);
    fp_push(MEMF(esp + 0xB4)); /* fld float */
    MEM32(esp + 0xC8) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x10C)); /* fsub dword ptr [esp + 0x10c] */
    eax = esp + 0x3C;
    MEMF(esp + 0x194) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x194);
    MEM32(esp + 0xCC) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x110)); /* fsub dword ptr [esp + 0x110] */
    MEMF(esp + 0x198) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x198);
    MEM32(esp + 0xD0) = edx;
    PUSH32(esp, 0x00041F14u); RECOMP_ABI_CALL_POP(0x00069750u, sub_00069750, 0u); /* call 0x00069750 */

loc_00041F14: ;
    goto loc_0004225C;

loc_00041F19: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(ecx, MEM16(edi + 2));
    ecx = ecx >> 12;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00042264; /* je: equal / zero */

loc_00041F2B: ;
    SET_LO8(edx, LO8(eax));
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 6);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00041FA3; /* je: equal / zero */

loc_00041F35: ;
    eax = ebp + 8;
    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x3C) = ecx;
    ecx = ebp + 0x14;
    MEM32(esp + 0x40) = edx;
    edx = MEM32(ecx);
    MEM32(esp + 0x44) = eax;
    eax = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x4C) = eax;
    eax = MEM32(esp + 0x6AC);
    MEM32(esp + 0x50) = ecx;
    ecx = MEM32(eax + 4);
    MEM32(esp + 0x48) = edx;
    edx = MEM32(ebp + 0x20);
    ecx = ecx >> 7;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    MEM32(esp + 0x54) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_000420C6; /* je: equal / zero */

loc_00041F80: ;
    eax = MEM32(eax + 0x1C);
    edx = MEM32(eax);
    edx = edx >> 11;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000420C6; /* je: equal / zero */

loc_00041F91: ;
    eax = MEM32(eax + 0x58);
    fp_push(MEMF(esp + 0x54)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x164)); /* fmul dword ptr [eax + 0x164] */
    goto loc_000420C2;

loc_00041FA3: ;
    ecx = ebp + 8;
    edx = MEM32(ecx);
    MEM32(esp + 0x3C) = edx;
    edx = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x40) = edx;
    edx = ebp + 0x14;
    MEM32(esp + 0x44) = ecx;
    ecx = MEM32(edx);
    MEM32(esp + 0x48) = ecx;
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x4C) = ecx;
    MEM32(esp + 0x50) = edx;
    if (TEST_NZ(_fa, _fb)) goto loc_00041FDE; /* jne: not equal / not zero */

loc_00041FD8: ;
    _fa = (uint32_t)(MEM8(ebp + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00042025; /* je: equal / zero */

loc_00041FDE: ;
    eax = MEM32(esp + 0x6AC);
    SET_LO8(ebx, MEM8(ebp + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x5E4;
    PUSH32(esp, 0x00041FF7u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00041FF7: ;
    eax = esi;
    ecx = esp + 0x3C;
    PUSH32(esp, 0x00042002u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00042002: ;
    _fa = (uint32_t)(MEM8(ebp + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00042025; /* je: equal / zero */

loc_00042008: ;
    ecx = MEM32(esp + 0x6AC);
    SET_LO8(ebx, MEM8(ebp + 7));
    eax = MEM32(ecx + 0x14);
    PUSH32(esp, 0x0004201Au); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0004201A: ;
    eax = esi;
    ecx = esp + 0x48;
    PUSH32(esp, 0x00042025u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00042025: ;
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    esi = MEM32(esp + 0x6AC);
    eax = MEM32(esi + 0x10);
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    ecx = esp + 0x48;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    MEMF(esp + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x00042097u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00042097: ;
    eax = MEM32(esi + 4);
    edx = MEM32(ebp + 0x20);
    eax = eax >> 7;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x54) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_000420C6; /* je: equal / zero */

loc_000420A8: ;
    esi = MEM32(esi + 0x1C);
    ecx = MEM32(esi);
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000420C6; /* je: equal / zero */

loc_000420B5: ;
    edx = MEM32(esi + 0x58);
    fp_push(MEMF(esp + 0x54)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 0x164)); /* fmul dword ptr [edx + 0x164] */

loc_000420C2: ;
    MEMF(esp + 0x54) = (float)fp_top(); fp_pop(); /* fstp */

loc_000420C6: ;
    SET_LO16(eax, MEM16(edi + 2));
    SET_LO8(ecx, LO8(eax));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 6);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00042135; /* je: equal / zero */

loc_000420D4: ;
    edx = edi + 8;
    eax = MEM32(edx);
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    MEM32(esp + 0x58) = eax;
    eax = edi + 0x14;
    MEM32(esp + 0x5C) = ecx;
    ecx = MEM32(eax);
    MEM32(esp + 0x60) = edx;
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x6C) = eax;
    eax = MEM32(esp + 0x14);
    MEM32(esp + 0x68) = edx;
    edx = MEM32(eax + 4);
    MEM32(esp + 0x64) = ecx;
    ecx = MEM32(edi + 0x20);
    edx = edx >> 7;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    MEM32(esp + 0x70) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_0004224F; /* je: equal / zero */

loc_0004211C: ;
    eax = MEM32(eax + 0x1C);
    ecx = MEM32(eax);
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0004224F; /* je: equal / zero */

loc_0004212D: ;
    edx = MEM32(eax + 0x58);
    goto loc_00042241;

loc_00042135: ;
    ecx = edi + 8;
    edx = MEM32(ecx);
    MEM32(esp + 0x58) = edx;
    edx = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x5C) = edx;
    edx = edi + 0x14;
    MEM32(esp + 0x60) = ecx;
    ecx = MEM32(edx);
    MEM32(esp + 0x64) = ecx;
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x68) = ecx;
    MEM32(esp + 0x6C) = edx;
    if (TEST_NZ(_fa, _fb)) goto loc_00042170; /* jne: not equal / not zero */

loc_0004216A: ;
    _fa = (uint32_t)(MEM8(edi + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000421B1; /* je: equal / zero */

loc_00042170: ;
    eax = MEM32(esp + 0x14);
    SET_LO8(ebx, MEM8(edi + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x664;
    PUSH32(esp, 0x00042186u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00042186: ;
    eax = esi;
    ecx = esp + 0x58;
    PUSH32(esp, 0x00042191u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00042191: ;
    _fa = (uint32_t)(MEM8(edi + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000421B1; /* je: equal / zero */

loc_00042197: ;
    ecx = MEM32(esp + 0x14);
    SET_LO8(ebx, MEM8(edi + 7));
    eax = MEM32(ecx + 0x14);
    PUSH32(esp, 0x000421A6u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_000421A6: ;
    eax = esi;
    ecx = esp + 0x64;
    PUSH32(esp, 0x000421B1u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_000421B1: ;
    fp_push(MEMF(esp + 0x58)); /* fld float */
    esi = MEM32(esp + 0x14);
    eax = MEM32(esi + 0x10);
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    fp_push(MEMF(esp + 0x60)); /* fld float */
    ecx = esp + 0x64;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x58)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x58) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_push(MEMF(esp + 0x60)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x5C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x60)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    MEMF(esp + 0x60) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x00042220u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00042220: ;
    eax = MEM32(esi + 4);
    edx = MEM32(edi + 0x20);
    eax = eax >> 7;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x70) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_0004224F; /* je: equal / zero */

loc_00042231: ;
    esi = MEM32(esi + 0x1C);
    ecx = MEM32(esi);
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0004224F; /* je: equal / zero */

loc_0004223E: ;
    edx = MEM32(esi + 0x58);

loc_00042241: ;
    fp_push(MEMF(esp + 0x70)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 0x164)); /* fmul dword ptr [edx + 0x164] */
    MEMF(esp + 0x70) = (float)fp_top(); fp_pop(); /* fstp */

loc_0004224F: ;
    edi = esp + 0x58;
    ebx = esp + 0x3C;
    PUSH32(esp, 0x0004225Cu); RECOMP_ABI_CALL_POP(0x00069EA0u, sub_00069EA0, 0u); /* call 0x00069EA0 */

loc_0004225C: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00042395; /* jne: not equal / not zero */

loc_00042264: ;
    edx = MEM32(esp + 0x144);
    SET_LO8(eax, MEM8(esp + 0x13));
    SET_LO8(ecx, MEM8(edx + 3));
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 3);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00042290; /* jae: above or equal (unsigned >=) */

loc_0004227B: ;
    edx = MEM32(edx + 8);
    edi = edi;

loc_00042280: ;
    RECOMP_BACKEDGE();
    esi = ZX8(LO8(eax));
    edi = MEM32(edx + esi * 4);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00042294; /* jne: not equal / not zero */

loc_0004228A: ;
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00042280; /* jb: below (unsigned <) */

loc_00042290: ;
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(eax, LO8(eax) | 0xFF);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */

loc_00042294: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    MEM8(esp + 0x13) = LO8(eax);
    if (CMP_NE(_fa, _fb)) { g_seh_ebp = ebp; sub_0003FF90(); return; } /* jne: not equal / not zero */

loc_000422A0: ;
    SET_LO8(ebx, MEM8(esp + 0x1B));
    edx = MEM32(esp + 0x144);
    SET_LO8(ecx, MEM8(edx + 3));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 3);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_000422D7; /* jbe: below or equal (unsigned <=) */

loc_000422B7: ;
    edx = MEM32(edx + 8);
    /* nop */

loc_000422C0: ;
    RECOMP_BACKEDGE();
    esi = ZX8(LO8(eax));
    edi = MEM32(edx + esi * 4);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    MEM32(esp + 0xC0) = edi;
    if (CMP_NE(_fa, _fb)) goto loc_000422E2; /* jne: not equal / not zero */

loc_000422D1: ;
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_000422C0; /* jb: below (unsigned <) */

loc_000422D7: ;
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esp + 0xC0) = edi;
    SET_LO8(eax, LO8(eax) | 0xFF);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */

loc_000422E2: ;
    MEM8(esp + 0x13) = LO8(eax);
    eax = MEM32(esp + 0x6AC);
    esi = MEM32(eax + 0x24);
    edx = MEM32(esi + 0x10);
    SET_LO8(ecx, MEM8(edx + 3));
    SET_LO8(ebx, LO8(ebx) + 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    SET_LO8(eax, LO8(ebx));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 3);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00042314; /* jae: above or equal (unsigned >=) */

loc_00042301: ;
    edx = MEM32(edx + 8);

loc_00042304: ;
    RECOMP_BACKEDGE();
    ebx = ZX8(LO8(eax));
    ebp = MEM32(edx + ebx * 4);
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00042318; /* jne: not equal / not zero */

loc_0004230E: ;
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00042304; /* jb: below (unsigned <) */

loc_00042314: ;
    ebp = 0; /* xor self */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(eax, LO8(eax) | 0xFF);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */

loc_00042318: ;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, 0 (32-bit) */
    MEM8(esp + 0x1B) = LO8(eax);
    if (CMP_NE(_fa, _fb)) { g_seh_ebp = ebp; sub_0003FF3F(); return; } /* jne: not equal / not zero */

loc_00042324: ;
    eax = MEM32(esp + 0x6A8);
    ebp = MEM32(esp + 0x6B0);
    ebx = MEM32(esp + 0x1FC);
    edi = MEM32(esp + 0x6AC);
    ecx = eax;
    ecx = ecx >> 6;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = ecx & 0xFC000;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ecx = ecx | 0x20000000;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    eax = eax | ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    ecx = MEM32(esp + 0xC4);
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, ebx (32-bit) */
    MEM32(esp + 0xC4) = ecx;
    if (CMP_B(_fa, _fb)) { g_seh_ebp = ebp; sub_0003FE50(); return; } /* jb: below (unsigned <) */

loc_0004236A: ;
    ecx = MEM32(esp + 0xC4);
    eax = eax | 0x10000000;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */

loc_00042376: ;
    RECOMP_BACKEDGE();
    MEM32(esp + 0x6A8) = eax;
    eax = eax & 0xFBFFFF00u;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ecx = ecx & 0xFF;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    eax = eax | ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    _fb = (uint32_t)(0x694) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x694;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_00042395: ;
    edx = ZX8(MEM8(esp + 0x1B));
    eax = ZX8(MEM8(esp + 0x13));
    ecx = MEM32(esp + 0xC4);
    edx = edx << 6;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = edx | eax;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    eax = MEM32(esp + 0x6A8);
    edx = edx << 8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = eax | edx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    goto loc_00042376;

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00040AD8
 * Original: 0x00040AD8 - 0x000423B9 (6369 bytes, 1556 insns)
 * Category: game_vtable
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00040AD8(void)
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

loc_00040AD8: ;
    fp_push(MEMF(esp + 0x3B4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xA8)); /* fmul dword ptr [esp + 0xa8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x3A4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xA4)); /* fmul dword ptr [esp + 0xa4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x3D4)); /* fadd dword ptr [esp + 0x3d4] */
    MEMF(esp + 0xA4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x3C8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xAC)); /* fmul dword ptr [esp + 0xac] */
    fp_push(MEMF(esp + 0x3B8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xA8)); /* fmul dword ptr [esp + 0xa8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x3A8)); /* fmul dword ptr [esp + 0x3a8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x3D8)); /* fadd dword ptr [esp + 0x3d8] */
    MEMF(esp + 0xA8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x3CC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xAC)); /* fmul dword ptr [esp + 0xac] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x3BC)); /* fmul dword ptr [esp + 0x3bc] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x3AC)); /* fmul dword ptr [esp + 0x3ac] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x3DC)); /* fadd dword ptr [esp + 0x3dc] */
    fp_push(MEMF(esp + 0xA4)); /* fld float */
    ecx = MEM32(esp + 0x6AC);
    eax = MEM32(ecx + 0x10);
    fp_push(MEMF(esp + 0xA8)); /* fld float */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0xA8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0xA4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0xA4) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0xA8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0xA8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    fp_push(MEMF(esp + 0x138)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xA4)); /* fadd dword ptr [esp + 0xa4] */
    MEMF(esp + 0x200) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x200);
    fp_push(MEMF(esp + 0x13C)); /* fld float */
    MEM32(esp + 0xEC) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xA8)); /* fadd dword ptr [esp + 0xa8] */
    MEMF(esp + 0x204) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x204);
    fp_push(MEMF(esp + 0x140)); /* fld float */
    MEM32(esp + 0xF0) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0x208) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x208);
    fp_push(MEMF(esp + 0xA4)); /* fld float */
    MEM32(esp + 0xF4) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x138)); /* fsub dword ptr [esp + 0x138] */
    MEMF(esp + 0x154) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x154);
    fp_push(MEMF(esp + 0xA8)); /* fld float */
    MEM32(esp + 0xE0) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x13C)); /* fsub dword ptr [esp + 0x13c] */
    edx = edi + 8;
    MEMF(esp + 0x158) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x158);
    MEM32(esp + 0xE4) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x140)); /* fsub dword ptr [esp + 0x140] */
    MEMF(esp + 0x15C) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x15C);
    MEM32(esp + 0xE8) = ecx;
    eax = MEM32(edx);
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    MEM32(esp + 0x1C) = eax;
    SET_LO8(eax, MEM8(edi + 2));
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x20) = ecx;
    MEM32(esp + 0x24) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_00040D6B; /* je: equal / zero */

loc_00040CC7: ;
    ecx = MEM32(esp + 0x14);
    SET_LO8(ebx, MEM8(edi + 6));
    eax = MEM32(ecx + 0x14);
    esi = esp + 0x4E4;
    PUSH32(esp, 0x00040CDDu); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00040CDD: ;
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_push(MEMF(esp + 0x4E4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x1C)); /* fmul dword ptr [esp + 0x1c] */
    fp_push(MEMF(esp + 0x504)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x4F4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x514)); /* fadd dword ptr [esp + 0x514] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x4E8)); /* fmul dword ptr [esp + 0x4e8] */
    fp_push(MEMF(esp + 0x508)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x4F8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x518)); /* fadd dword ptr [esp + 0x518] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x4FC)); /* fmul dword ptr [esp + 0x4fc] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x4EC)); /* fmul dword ptr [esp + 0x4ec] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x50C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x51C)); /* fadd dword ptr [esp + 0x51c] */
    goto loc_00040D6F;

loc_00040D6B: ;
    fp_push(MEMF(esp + 0x24)); /* fld float */

loc_00040D6F: ;
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    ecx = MEM32(esp + 0x14);
    eax = MEM32(ecx + 0x10);
    fp_push(MEMF(esp + 0x20)); /* fld float */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    edx = MEM32(edi + 0x14);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    MEM32(esp + 0x28) = edx;
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    g_fp_stack[(g_fp_top + 2) & 7] = RECOMP_FP_PC(g_fp_stack[(g_fp_top + 2) & 7] + fp_top()); fp_pop(); /* faddp st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    eax = MEM32(ecx + 4);
    eax = eax >> 7;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    if (TEST_Z(_fa, _fb)) goto loc_00040DFE; /* je: equal / zero */

loc_00040DE0: ;
    ecx = MEM32(ecx + 0x1C);
    edx = MEM32(ecx);
    edx = edx >> 11;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00040DFE; /* je: equal / zero */

loc_00040DED: ;
    fp_push(MEMF(esp + 0x28)); /* fld float */
    eax = MEM32(ecx + 0x58);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x164)); /* fmul dword ptr [eax + 0x164] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */

loc_00040DFE: ;
    ecx = esp + 0x1C;
    edx = esp + 0xE0;
    PUSH32(esp, 0x00040E0Eu); RECOMP_ABI_CALL_POP(0x000696A0u, sub_000696A0, 0u); /* call 0x000696A0 */

loc_00040E0E: ;
    goto loc_0004225C;

    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(ecx, MEM16(edi + 2));
    ecx = ecx >> 9;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00041382; /* je: equal / zero */

loc_00040E25: ;
    fp_push(MEMF(ebp + 0x14)); /* fld float */
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 8)); /* fadd dword ptr [ebp + 8] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0x80) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 0xC)); /* fadd dword ptr [ebp + 0xc] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0x84) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 0x10)); /* fadd dword ptr [ebp + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0x88) = (float)fp_top(); /* fst */
    fp_push(MEMF(ebp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x80)); /* fsub dword ptr [esp + 0x80] */
    MEMF(esp + 0x218) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x218);
    fp_push(MEMF(ebp + 0x18)); /* fld float */
    MEM32(esp + 0xF8) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x84)); /* fsub dword ptr [esp + 0x84] */
    MEMF(esp + 0x21C) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x21C);
    fp_push(MEMF(ebp + 0x1C)); /* fld float */
    MEM32(esp + 0xFC) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    MEMF(esp + 0x220) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x220);
    MEM32(esp + 0x100) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_00040F8C; /* je: equal / zero */

loc_00040EC1: ;
    eax = MEM32(esp + 0x6AC);
    fp_pop(); /* fstp st(0) */
    SET_LO8(ebx, MEM8(ebp + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x424;
    PUSH32(esp, 0x00040EDCu); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00040EDC: ;
    fp_push(MEMF(esp + 0x80)); /* fld float */
    fp_push(MEMF(esp + 0x84)); /* fld float */
    fp_push(MEMF(esp + 0x444)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x88)); /* fmul dword ptr [esp + 0x88] */
    fp_push(MEMF(esp + 0x434)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x84)); /* fmul dword ptr [esp + 0x84] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x424)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x80)); /* fmul dword ptr [esp + 0x80] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x454)); /* fadd dword ptr [esp + 0x454] */
    MEMF(esp + 0x80) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x448)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x88)); /* fmul dword ptr [esp + 0x88] */
    fp_push(MEMF(esp + 0x438)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x84)); /* fmul dword ptr [esp + 0x84] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x428)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x458)); /* fadd dword ptr [esp + 0x458] */
    MEMF(esp + 0x84) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x44C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x88)); /* fmul dword ptr [esp + 0x88] */
    fp_push(MEMF(esp + 0x43C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x42C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x45C)); /* fadd dword ptr [esp + 0x45c] */
    g_fp_stack[(g_fp_top + 2) & 7] = fp_top(); fp_pop(); /* fstp st(2) */
    fp_pop(); /* fstp st(0) */

loc_00040F8C: ;
    fp_push(MEMF(esp + 0x80)); /* fld float */
    ecx = MEM32(esp + 0x6AC);
    eax = MEM32(ecx + 0x10);
    fp_push(MEMF(esp + 0x84)); /* fld float */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0x84)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x80)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x80) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_push(MEMF(esp + 0x84)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x84) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    g_fp_stack[(g_fp_top + 2) & 7] = RECOMP_FP_PC(g_fp_stack[(g_fp_top + 2) & 7] + fp_top()); fp_pop(); /* faddp st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    fp_push(MEMF(esp + 0xF8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x80)); /* fadd dword ptr [esp + 0x80] */
    MEMF(esp + 0x16C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x16C);
    fp_push(MEMF(esp + 0xFC)); /* fld float */
    MEM32(esp + 0xEC) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x84)); /* fadd dword ptr [esp + 0x84] */
    MEMF(esp + 0x170) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x170);
    fp_push(MEMF(esp + 0x100)); /* fld float */
    MEM32(esp + 0xF0) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0x174) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x174);
    fp_push(MEMF(esp + 0x80)); /* fld float */
    MEM32(esp + 0xF4) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xF8)); /* fsub dword ptr [esp + 0xf8] */
    MEMF(esp + 0x1CC) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1CC);
    fp_push(MEMF(esp + 0x84)); /* fld float */
    MEM32(esp + 0xE0) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xFC)); /* fsub dword ptr [esp + 0xfc] */
    MEMF(esp + 0x1D0) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x1D0);
    MEM32(esp + 0xE4) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x100)); /* fsub dword ptr [esp + 0x100] */
    MEMF(esp + 0x1D4) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1D4);
    MEM32(esp + 0xE8) = ecx;
    fp_push(MEMF(edi + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 8)); /* fadd dword ptr [edi + 8] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0x98) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0xC)); /* fadd dword ptr [edi + 0xc] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0x9C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x10)); /* fadd dword ptr [edi + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0xA0) = (float)fp_top(); /* fst */
    fp_push(MEMF(edi + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x98)); /* fsub dword ptr [esp + 0x98] */
    MEMF(esp + 0x184) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x9C)); /* fsub dword ptr [esp + 0x9c] */
    edx = MEM32(esp + 0x184);
    MEMF(esp + 0x188) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x1C)); /* fld float */
    eax = MEM32(esp + 0x188);
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    MEM32(esp + 0x114) = edx;
    SET_LO8(edx, MEM8(edi + 2));
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 3);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    MEMF(esp + 0x18C) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x18C);
    MEM32(esp + 0x118) = eax;
    MEM32(esp + 0x11C) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_0004122E; /* je: equal / zero */

loc_00041166: ;
    eax = MEM32(esp + 0x14);
    fp_pop(); /* fstp st(0) */
    SET_LO8(ebx, MEM8(edi + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x4A4;
    PUSH32(esp, 0x0004117Eu); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0004117E: ;
    fp_push(MEMF(esp + 0x98)); /* fld float */
    fp_push(MEMF(esp + 0x9C)); /* fld float */
    fp_push(MEMF(esp + 0x4C4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xA0)); /* fmul dword ptr [esp + 0xa0] */
    fp_push(MEMF(esp + 0x4B4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x9C)); /* fmul dword ptr [esp + 0x9c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x4A4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x98)); /* fmul dword ptr [esp + 0x98] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x4D4)); /* fadd dword ptr [esp + 0x4d4] */
    MEMF(esp + 0x98) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x4C8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xA0)); /* fmul dword ptr [esp + 0xa0] */
    fp_push(MEMF(esp + 0x4B8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x9C)); /* fmul dword ptr [esp + 0x9c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x4A8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x4D8)); /* fadd dword ptr [esp + 0x4d8] */
    MEMF(esp + 0x9C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x4CC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xA0)); /* fmul dword ptr [esp + 0xa0] */
    fp_push(MEMF(esp + 0x4BC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x4AC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x4DC)); /* fadd dword ptr [esp + 0x4dc] */
    g_fp_stack[(g_fp_top + 2) & 7] = fp_top(); fp_pop(); /* fstp st(2) */
    fp_pop(); /* fstp st(0) */

loc_0004122E: ;
    fp_push(MEMF(esp + 0x98)); /* fld float */
    ecx = MEM32(esp + 0x14);
    eax = MEM32(ecx + 0x10);
    fp_push(MEMF(esp + 0x9C)); /* fld float */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0x9C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x98)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x98) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_push(MEMF(esp + 0x9C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x9C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    g_fp_stack[(g_fp_top + 2) & 7] = RECOMP_FP_PC(g_fp_stack[(g_fp_top + 2) & 7] + fp_top()); fp_pop(); /* faddp st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    fp_push(MEMF(esp + 0x114)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x98)); /* fadd dword ptr [esp + 0x98] */
    MEMF(esp + 0x148) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x148);
    fp_push(MEMF(esp + 0x118)); /* fld float */
    MEM32(esp + 0xD4) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x9C)); /* fadd dword ptr [esp + 0x9c] */
    MEMF(esp + 0x14C) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x14C);
    fp_push(MEMF(esp + 0x11C)); /* fld float */
    MEM32(esp + 0xD8) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0x150) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x150);
    fp_push(MEMF(esp + 0x98)); /* fld float */
    MEM32(esp + 0xDC) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x114)); /* fsub dword ptr [esp + 0x114] */
    MEMF(esp + 0x19C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x19C);
    fp_push(MEMF(esp + 0x9C)); /* fld float */
    MEM32(esp + 0xC8) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x118)); /* fsub dword ptr [esp + 0x118] */
    edx = esp + 0xC8;
    PUSH32(esp, edx);
    MEMF(esp + 0x1A4) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x1A4);
    MEM32(esp + 0xD0) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x120)); /* fsub dword ptr [esp + 0x120] */
    eax = esp + 0xE4;
    PUSH32(esp, eax);
    MEMF(esp + 0x1AC) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1AC);
    MEM32(esp + 0xD8) = ecx;
    PUSH32(esp, 0x0004137Au); RECOMP_ABI_CALL_POP(0x000689A0u, sub_000689A0, 0u); /* call 0x000689A0 */

loc_0004137A: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    goto loc_0004225C;

loc_00041382: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(ecx, MEM16(edi + 2));
    ecx = ecx >> 12;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00042264; /* je: equal / zero */

loc_00041394: ;
    fp_push(MEMF(ebp + 8)); /* fld float */
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 0x14)); /* fadd dword ptr [ebp + 0x14] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0x74) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 0xC)); /* fadd dword ptr [ebp + 0xc] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0x78) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 0x10)); /* fadd dword ptr [ebp + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0x7C) = (float)fp_top(); /* fst */
    fp_push(MEMF(ebp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x74)); /* fsub dword ptr [esp + 0x74] */
    MEMF(esp + 0x1E4) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1E4);
    fp_push(MEMF(ebp + 0x18)); /* fld float */
    MEM32(esp + 0x12C) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x78)); /* fsub dword ptr [esp + 0x78] */
    MEMF(esp + 0x1E8) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1E8);
    fp_push(MEMF(ebp + 0x1C)); /* fld float */
    MEM32(esp + 0x130) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    MEMF(esp + 0x1EC) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1EC);
    MEM32(esp + 0x134) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_000414CE; /* je: equal / zero */

loc_00041421: ;
    eax = MEM32(esp + 0x6AC);
    fp_pop(); /* fstp st(0) */
    SET_LO8(ebx, MEM8(ebp + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x264;
    PUSH32(esp, 0x0004143Cu); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0004143C: ;
    fp_push(MEMF(esp + 0x74)); /* fld float */
    fp_push(MEMF(esp + 0x78)); /* fld float */
    fp_push(MEMF(esp + 0x284)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x7C)); /* fmul dword ptr [esp + 0x7c] */
    fp_push(MEMF(esp + 0x274)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x78)); /* fmul dword ptr [esp + 0x78] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x264)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x74)); /* fmul dword ptr [esp + 0x74] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x294)); /* fadd dword ptr [esp + 0x294] */
    MEMF(esp + 0x74) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x288)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x7C)); /* fmul dword ptr [esp + 0x7c] */
    fp_push(MEMF(esp + 0x278)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x78)); /* fmul dword ptr [esp + 0x78] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x268)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x298)); /* fadd dword ptr [esp + 0x298] */
    MEMF(esp + 0x78) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x28C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x7C)); /* fmul dword ptr [esp + 0x7c] */
    fp_push(MEMF(esp + 0x27C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x26C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x29C)); /* fadd dword ptr [esp + 0x29c] */
    g_fp_stack[(g_fp_top + 2) & 7] = fp_top(); fp_pop(); /* fstp st(2) */
    fp_pop(); /* fstp st(0) */

loc_000414CE: ;
    fp_push(MEMF(esp + 0x74)); /* fld float */
    ecx = MEM32(esp + 0x6AC);
    eax = MEM32(ecx + 0x10);
    fp_push(MEMF(esp + 0x78)); /* fld float */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0x78)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x74)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x74) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_push(MEMF(esp + 0x78)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x78) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    g_fp_stack[(g_fp_top + 2) & 7] = RECOMP_FP_PC(g_fp_stack[(g_fp_top + 2) & 7] + fp_top()); fp_pop(); /* faddp st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    fp_push(MEMF(esp + 0x12C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x74)); /* fadd dword ptr [esp + 0x74] */
    MEMF(esp + 0x1B4) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1B4);
    fp_push(MEMF(esp + 0x130)); /* fld float */
    MEM32(esp + 0xEC) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x78)); /* fadd dword ptr [esp + 0x78] */
    MEMF(esp + 0x1B8) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x1B8);
    fp_push(MEMF(esp + 0x134)); /* fld float */
    MEM32(esp + 0xF0) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0x1BC) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1BC);
    fp_push(MEMF(esp + 0x74)); /* fld float */
    MEM32(esp + 0xF4) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x12C)); /* fsub dword ptr [esp + 0x12c] */
    MEMF(esp + 0x20C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x20C);
    fp_push(MEMF(esp + 0x78)); /* fld float */
    MEM32(esp + 0xE0) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x130)); /* fsub dword ptr [esp + 0x130] */
    MEMF(esp + 0x210) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x210);
    MEM32(esp + 0xE4) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x134)); /* fsub dword ptr [esp + 0x134] */
    MEMF(esp + 0x214) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x214);
    MEM32(esp + 0xE8) = ecx;
    SET_LO16(eax, MEM16(edi + 2));
    SET_LO8(edx, LO8(eax));
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 6);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00041674; /* je: equal / zero */

loc_000415F5: ;
    eax = edi + 8;
    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x58) = ecx;
    ecx = edi + 0x14;
    MEM32(esp + 0x5C) = edx;
    edx = MEM32(ecx);
    MEM32(esp + 0x60) = eax;
    eax = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x68) = eax;
    eax = MEM32(esp + 0x14);
    MEM32(esp + 0x6C) = ecx;
    ecx = MEM32(eax + 4);
    MEM32(esp + 0x64) = edx;
    edx = MEM32(edi + 0x20);
    ecx = ecx >> 7;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    MEM32(esp + 0x70) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_00041790; /* je: equal / zero */

loc_0004163D: ;
    eax = MEM32(eax + 0x1C);
    edx = MEM32(eax);
    edx = edx >> 11;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00041790; /* je: equal / zero */

loc_0004164E: ;
    eax = MEM32(eax + 0x58);
    fp_push(MEMF(esp + 0x70)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x164)); /* fmul dword ptr [eax + 0x164] */
    edi = esp + 0xE0;
    eax = esp + 0x58;
    MEMF(esp + 0x70) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x0004166Fu); RECOMP_ABI_CALL_POP(0x00069750u, sub_00069750, 0u); /* call 0x00069750 */

loc_0004166F: ;
    goto loc_0004225C;

loc_00041674: ;
    ecx = edi + 8;
    edx = MEM32(ecx);
    MEM32(esp + 0x58) = edx;
    edx = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x5C) = edx;
    edx = edi + 0x14;
    MEM32(esp + 0x60) = ecx;
    ecx = MEM32(edx);
    MEM32(esp + 0x64) = ecx;
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x68) = ecx;
    MEM32(esp + 0x6C) = edx;
    if (TEST_NZ(_fa, _fb)) goto loc_000416AF; /* jne: not equal / not zero */

loc_000416A9: ;
    _fa = (uint32_t)(MEM8(edi + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000416F0; /* je: equal / zero */

loc_000416AF: ;
    eax = MEM32(esp + 0x14);
    SET_LO8(ebx, MEM8(edi + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x5A4;
    PUSH32(esp, 0x000416C5u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_000416C5: ;
    eax = esi;
    ecx = esp + 0x58;
    PUSH32(esp, 0x000416D0u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_000416D0: ;
    _fa = (uint32_t)(MEM8(edi + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000416F0; /* je: equal / zero */

loc_000416D6: ;
    ecx = MEM32(esp + 0x14);
    SET_LO8(ebx, MEM8(edi + 7));
    eax = MEM32(ecx + 0x14);
    PUSH32(esp, 0x000416E5u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_000416E5: ;
    eax = esi;
    ecx = esp + 0x64;
    PUSH32(esp, 0x000416F0u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_000416F0: ;
    fp_push(MEMF(esp + 0x58)); /* fld float */
    esi = MEM32(esp + 0x14);
    eax = MEM32(esi + 0x10);
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    fp_push(MEMF(esp + 0x60)); /* fld float */
    ecx = esp + 0x64;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x58)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x58) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x60)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x5C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x60)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    MEMF(esp + 0x60) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x00041761u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00041761: ;
    eax = MEM32(esi + 4);
    edx = MEM32(edi + 0x20);
    eax = eax >> 7;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x70) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_00041790; /* je: equal / zero */

loc_00041772: ;
    esi = MEM32(esi + 0x1C);
    ecx = MEM32(esi);
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00041790; /* je: equal / zero */

loc_0004177F: ;
    fp_push(MEMF(esp + 0x70)); /* fld float */
    edx = MEM32(esi + 0x58);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 0x164)); /* fmul dword ptr [edx + 0x164] */
    MEMF(esp + 0x70) = (float)fp_top(); fp_pop(); /* fstp */

loc_00041790: ;
    edi = esp + 0xE0;
    eax = esp + 0x58;
    PUSH32(esp, 0x000417A0u); RECOMP_ABI_CALL_POP(0x00069750u, sub_00069750, 0u); /* call 0x00069750 */

loc_000417A0: ;
    goto loc_0004225C;

    ecx = eax;
    ecx = ecx >> 12;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00042264; /* je: equal / zero */

loc_000417B3: ;
    _fa = (uint32_t)(MEM8(edi + 3)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 3), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00041AC9; /* je: equal / zero */

loc_000417BD: ;
    SET_LO8(edx, LO8(eax));
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 6);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00041835; /* je: equal / zero */

loc_000417C7: ;
    eax = ebp + 8;
    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x3C) = ecx;
    ecx = ebp + 0x14;
    MEM32(esp + 0x40) = edx;
    edx = MEM32(ecx);
    MEM32(esp + 0x44) = eax;
    eax = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x4C) = eax;
    eax = MEM32(esp + 0x6AC);
    MEM32(esp + 0x50) = ecx;
    ecx = MEM32(eax + 4);
    MEM32(esp + 0x48) = edx;
    edx = MEM32(ebp + 0x20);
    ecx = ecx >> 7;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    MEM32(esp + 0x54) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_00041958; /* je: equal / zero */

loc_00041812: ;
    eax = MEM32(eax + 0x1C);
    edx = MEM32(eax);
    edx = edx >> 11;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00041958; /* je: equal / zero */

loc_00041823: ;
    eax = MEM32(eax + 0x58);
    fp_push(MEMF(esp + 0x54)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x164)); /* fmul dword ptr [eax + 0x164] */
    goto loc_00041954;

loc_00041835: ;
    ecx = ebp + 8;
    edx = MEM32(ecx);
    MEM32(esp + 0x3C) = edx;
    edx = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x40) = edx;
    edx = ebp + 0x14;
    MEM32(esp + 0x44) = ecx;
    ecx = MEM32(edx);
    MEM32(esp + 0x48) = ecx;
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x4C) = ecx;
    MEM32(esp + 0x50) = edx;
    if (TEST_NZ(_fa, _fb)) goto loc_00041870; /* jne: not equal / not zero */

loc_0004186A: ;
    _fa = (uint32_t)(MEM8(ebp + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000418B7; /* je: equal / zero */

loc_00041870: ;
    eax = MEM32(esp + 0x6AC);
    SET_LO8(ebx, MEM8(ebp + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x624;
    PUSH32(esp, 0x00041889u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00041889: ;
    eax = esi;
    ecx = esp + 0x3C;
    PUSH32(esp, 0x00041894u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00041894: ;
    _fa = (uint32_t)(MEM8(ebp + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000418B7; /* je: equal / zero */

loc_0004189A: ;
    ecx = MEM32(esp + 0x6AC);
    SET_LO8(ebx, MEM8(ebp + 7));
    eax = MEM32(ecx + 0x14);
    PUSH32(esp, 0x000418ACu); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_000418AC: ;
    eax = esi;
    ecx = esp + 0x48;
    PUSH32(esp, 0x000418B7u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_000418B7: ;
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    esi = MEM32(esp + 0x6AC);
    eax = MEM32(esi + 0x10);
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    ecx = esp + 0x48;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    MEMF(esp + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x00041929u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00041929: ;
    eax = MEM32(esi + 4);
    edx = MEM32(ebp + 0x20);
    eax = eax >> 7;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x54) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_00041958; /* je: equal / zero */

loc_0004193A: ;
    esi = MEM32(esi + 0x1C);
    ecx = MEM32(esi);
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00041958; /* je: equal / zero */

loc_00041947: ;
    edx = MEM32(esi + 0x58);
    fp_push(MEMF(esp + 0x54)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 0x164)); /* fmul dword ptr [edx + 0x164] */

loc_00041954: ;
    MEMF(esp + 0x54) = (float)fp_top(); fp_pop(); /* fstp */

loc_00041958: ;
    eax = edi + 8;
    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x1C) = ecx;
    SET_LO8(ecx, MEM8(edi + 2));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 3);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    MEM32(esp + 0x20) = edx;
    MEM32(esp + 0x24) = eax;
    if (TEST_Z(_fa, _fb)) goto loc_00041A24; /* je: equal / zero */

loc_0004197E: ;
    edx = MEM32(esp + 0x14);
    SET_LO8(ebx, MEM8(edi + 6));
    eax = MEM32(edx + 0x14);
    esi = esp + 0x2E4;
    PUSH32(esp, 0x00041994u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00041994: ;
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_push(MEMF(esp + 0x304)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    fp_push(MEMF(esp + 0x2F4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x2E4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x1C)); /* fmul dword ptr [esp + 0x1c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x314)); /* fadd dword ptr [esp + 0x314] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x308)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    fp_push(MEMF(esp + 0x2F8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2E8)); /* fmul dword ptr [esp + 0x2e8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x318)); /* fadd dword ptr [esp + 0x318] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x30C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2FC)); /* fmul dword ptr [esp + 0x2fc] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2EC)); /* fmul dword ptr [esp + 0x2ec] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x31C)); /* fadd dword ptr [esp + 0x31c] */
    goto loc_00041A28;

loc_00041A24: ;
    fp_push(MEMF(esp + 0x24)); /* fld float */

loc_00041A28: ;
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    ecx = MEM32(esp + 0x14);
    eax = MEM32(ecx + 0x10);
    fp_push(MEMF(esp + 0x20)); /* fld float */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    edx = MEM32(ecx + 4);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    edx = edx >> 7;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    eax = MEM32(edi + 0x14);
    MEM32(esp + 0x28) = eax;
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    if (TEST_Z(_fa, _fb)) goto loc_00041AB7; /* je: equal / zero */

loc_00041A9A: ;
    ecx = MEM32(ecx + 0x1C);
    eax = MEM32(ecx);
    eax = eax >> 11;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00041AB7; /* je: equal / zero */

loc_00041AA6: ;
    fp_push(MEMF(esp + 0x28)); /* fld float */
    ecx = MEM32(ecx + 0x58);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x164)); /* fmul dword ptr [ecx + 0x164] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */

loc_00041AB7: ;
    edi = esp + 0x1C;
    esi = esp + 0x3C;
    PUSH32(esp, 0x00041AC4u); RECOMP_ABI_CALL_POP(0x000697F0u, sub_000697F0, 0u); /* call 0x000697F0 */

loc_00041AC4: ;
    goto loc_0004225C;

loc_00041AC9: ;
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(edx, MEM16(edi + 2));
    edx = edx >> 9;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00041F19; /* je: equal / zero */

loc_00041ADB: ;
    SET_LO8(ecx, LO8(eax));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 6);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00041B49; /* je: equal / zero */

loc_00041AE5: ;
    edx = ebp + 8;
    eax = MEM32(edx);
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    MEM32(esp + 0x3C) = eax;
    eax = ebp + 0x14;
    MEM32(esp + 0x40) = ecx;
    ecx = MEM32(eax);
    MEM32(esp + 0x44) = edx;
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x50) = eax;
    eax = MEM32(esp + 0x6AC);
    MEM32(esp + 0x4C) = edx;
    edx = MEM32(eax + 4);
    MEM32(esp + 0x48) = ecx;
    ecx = MEM32(ebp + 0x20);
    edx = edx >> 7;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    MEM32(esp + 0x54) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_00041C6C; /* je: equal / zero */

loc_00041B30: ;
    eax = MEM32(eax + 0x1C);
    ecx = MEM32(eax);
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00041C6C; /* je: equal / zero */

loc_00041B41: ;
    edx = MEM32(eax + 0x58);
    goto loc_00041C5E;

loc_00041B49: ;
    ecx = ebp + 8;
    edx = MEM32(ecx);
    MEM32(esp + 0x3C) = edx;
    edx = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x40) = edx;
    edx = ebp + 0x14;
    MEM32(esp + 0x44) = ecx;
    ecx = MEM32(edx);
    MEM32(esp + 0x48) = ecx;
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x4C) = ecx;
    MEM32(esp + 0x50) = edx;
    if (TEST_NZ(_fa, _fb)) goto loc_00041B84; /* jne: not equal / not zero */

loc_00041B7E: ;
    _fa = (uint32_t)(MEM8(ebp + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00041BCB; /* je: equal / zero */

loc_00041B84: ;
    eax = MEM32(esp + 0x6AC);
    SET_LO8(ebx, MEM8(ebp + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x564;
    PUSH32(esp, 0x00041B9Du); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00041B9D: ;
    eax = esi;
    ecx = esp + 0x3C;
    PUSH32(esp, 0x00041BA8u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00041BA8: ;
    _fa = (uint32_t)(MEM8(ebp + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00041BCB; /* je: equal / zero */

loc_00041BAE: ;
    ecx = MEM32(esp + 0x6AC);
    SET_LO8(ebx, MEM8(ebp + 7));
    eax = MEM32(ecx + 0x14);
    PUSH32(esp, 0x00041BC0u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00041BC0: ;
    eax = esi;
    ecx = esp + 0x48;
    PUSH32(esp, 0x00041BCBu); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00041BCB: ;
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    esi = MEM32(esp + 0x6AC);
    eax = MEM32(esi + 0x10);
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    ecx = esp + 0x48;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    MEMF(esp + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x00041C3Du); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00041C3D: ;
    eax = MEM32(esi + 4);
    edx = MEM32(ebp + 0x20);
    eax = eax >> 7;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x54) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_00041C6C; /* je: equal / zero */

loc_00041C4E: ;
    esi = MEM32(esi + 0x1C);
    ecx = MEM32(esi);
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00041C6C; /* je: equal / zero */

loc_00041C5B: ;
    edx = MEM32(esi + 0x58);

loc_00041C5E: ;
    fp_push(MEMF(esp + 0x54)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 0x164)); /* fmul dword ptr [edx + 0x164] */
    MEMF(esp + 0x54) = (float)fp_top(); fp_pop(); /* fstp */

loc_00041C6C: ;
    fp_push(MEMF(edi + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 8)); /* fadd dword ptr [edi + 8] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0xB0) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0xC)); /* fadd dword ptr [edi + 0xc] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0xB4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x10)); /* fadd dword ptr [edi + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0xB8) = (float)fp_top(); /* fst */
    fp_push(MEMF(edi + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xB0)); /* fsub dword ptr [esp + 0xb0] */
    MEMF(esp + 0x160) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x160);
    fp_push(MEMF(edi + 0x18)); /* fld float */
    MEM32(esp + 0x108) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xB4)); /* fsub dword ptr [esp + 0xb4] */
    SET_LO8(eax, MEM8(edi + 2));
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEMF(esp + 0x164) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x164);
    fp_push(MEMF(edi + 0x1C)); /* fld float */
    MEM32(esp + 0x10C) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    MEMF(esp + 0x168) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x168);
    MEM32(esp + 0x110) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_00041DCD; /* je: equal / zero */

loc_00041D0B: ;
    ecx = MEM32(esp + 0x14);
    fp_pop(); /* fstp st(0) */
    SET_LO8(ebx, MEM8(edi + 6));
    eax = MEM32(ecx + 0x14);
    esi = esp + 0x364;
    PUSH32(esp, 0x00041D23u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00041D23: ;
    fp_push(MEMF(esp + 0xB0)); /* fld float */
    fp_push(MEMF(esp + 0xB4)); /* fld float */
    fp_push(MEMF(esp + 0x364)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xB0)); /* fmul dword ptr [esp + 0xb0] */
    fp_push(MEMF(esp + 0x384)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xB8)); /* fmul dword ptr [esp + 0xb8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x374)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xB4)); /* fmul dword ptr [esp + 0xb4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x394)); /* fadd dword ptr [esp + 0x394] */
    MEMF(esp + 0xB0) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x368)); /* fmul dword ptr [esp + 0x368] */
    fp_push(MEMF(esp + 0x378)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xB4)); /* fmul dword ptr [esp + 0xb4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x388)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xB8)); /* fmul dword ptr [esp + 0xb8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x398)); /* fadd dword ptr [esp + 0x398] */
    MEMF(esp + 0xB4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x37C)); /* fmul dword ptr [esp + 0x37c] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x36C)); /* fmul dword ptr [esp + 0x36c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x38C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xB8)); /* fmul dword ptr [esp + 0xb8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x39C)); /* fadd dword ptr [esp + 0x39c] */

loc_00041DCD: ;
    fp_push(MEMF(esp + 0xB0)); /* fld float */
    edx = MEM32(esp + 0x14);
    eax = MEM32(edx + 0x10);
    fp_push(MEMF(esp + 0xB4)); /* fld float */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    edi = esp + 0xC8;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0xB4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0xB0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0xB0) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_push(MEMF(esp + 0xB4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0xB4) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    g_fp_stack[(g_fp_top + 2) & 7] = RECOMP_FP_PC(g_fp_stack[(g_fp_top + 2) & 7] + fp_top()); fp_pop(); /* faddp st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    fp_push(MEMF(esp + 0x108)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xB0)); /* fadd dword ptr [esp + 0xb0] */
    MEMF(esp + 0x178) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x178);
    fp_push(MEMF(esp + 0x10C)); /* fld float */
    MEM32(esp + 0xD4) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xB4)); /* fadd dword ptr [esp + 0xb4] */
    MEMF(esp + 0x17C) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x17C);
    fp_push(MEMF(esp + 0x110)); /* fld float */
    MEM32(esp + 0xD8) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0x180) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x180);
    fp_push(MEMF(esp + 0xB0)); /* fld float */
    MEM32(esp + 0xDC) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x108)); /* fsub dword ptr [esp + 0x108] */
    MEMF(esp + 0x190) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x190);
    fp_push(MEMF(esp + 0xB4)); /* fld float */
    MEM32(esp + 0xC8) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x10C)); /* fsub dword ptr [esp + 0x10c] */
    eax = esp + 0x3C;
    MEMF(esp + 0x194) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x194);
    MEM32(esp + 0xCC) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x110)); /* fsub dword ptr [esp + 0x110] */
    MEMF(esp + 0x198) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x198);
    MEM32(esp + 0xD0) = edx;
    PUSH32(esp, 0x00041F14u); RECOMP_ABI_CALL_POP(0x00069750u, sub_00069750, 0u); /* call 0x00069750 */

loc_00041F14: ;
    goto loc_0004225C;

loc_00041F19: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(ecx, MEM16(edi + 2));
    ecx = ecx >> 12;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00042264; /* je: equal / zero */

loc_00041F2B: ;
    SET_LO8(edx, LO8(eax));
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 6);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00041FA3; /* je: equal / zero */

loc_00041F35: ;
    eax = ebp + 8;
    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x3C) = ecx;
    ecx = ebp + 0x14;
    MEM32(esp + 0x40) = edx;
    edx = MEM32(ecx);
    MEM32(esp + 0x44) = eax;
    eax = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x4C) = eax;
    eax = MEM32(esp + 0x6AC);
    MEM32(esp + 0x50) = ecx;
    ecx = MEM32(eax + 4);
    MEM32(esp + 0x48) = edx;
    edx = MEM32(ebp + 0x20);
    ecx = ecx >> 7;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    MEM32(esp + 0x54) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_000420C6; /* je: equal / zero */

loc_00041F80: ;
    eax = MEM32(eax + 0x1C);
    edx = MEM32(eax);
    edx = edx >> 11;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000420C6; /* je: equal / zero */

loc_00041F91: ;
    eax = MEM32(eax + 0x58);
    fp_push(MEMF(esp + 0x54)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x164)); /* fmul dword ptr [eax + 0x164] */
    goto loc_000420C2;

loc_00041FA3: ;
    ecx = ebp + 8;
    edx = MEM32(ecx);
    MEM32(esp + 0x3C) = edx;
    edx = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x40) = edx;
    edx = ebp + 0x14;
    MEM32(esp + 0x44) = ecx;
    ecx = MEM32(edx);
    MEM32(esp + 0x48) = ecx;
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x4C) = ecx;
    MEM32(esp + 0x50) = edx;
    if (TEST_NZ(_fa, _fb)) goto loc_00041FDE; /* jne: not equal / not zero */

loc_00041FD8: ;
    _fa = (uint32_t)(MEM8(ebp + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00042025; /* je: equal / zero */

loc_00041FDE: ;
    eax = MEM32(esp + 0x6AC);
    SET_LO8(ebx, MEM8(ebp + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x5E4;
    PUSH32(esp, 0x00041FF7u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00041FF7: ;
    eax = esi;
    ecx = esp + 0x3C;
    PUSH32(esp, 0x00042002u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00042002: ;
    _fa = (uint32_t)(MEM8(ebp + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00042025; /* je: equal / zero */

loc_00042008: ;
    ecx = MEM32(esp + 0x6AC);
    SET_LO8(ebx, MEM8(ebp + 7));
    eax = MEM32(ecx + 0x14);
    PUSH32(esp, 0x0004201Au); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0004201A: ;
    eax = esi;
    ecx = esp + 0x48;
    PUSH32(esp, 0x00042025u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00042025: ;
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    esi = MEM32(esp + 0x6AC);
    eax = MEM32(esi + 0x10);
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    ecx = esp + 0x48;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    MEMF(esp + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x00042097u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00042097: ;
    eax = MEM32(esi + 4);
    edx = MEM32(ebp + 0x20);
    eax = eax >> 7;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x54) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_000420C6; /* je: equal / zero */

loc_000420A8: ;
    esi = MEM32(esi + 0x1C);
    ecx = MEM32(esi);
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000420C6; /* je: equal / zero */

loc_000420B5: ;
    edx = MEM32(esi + 0x58);
    fp_push(MEMF(esp + 0x54)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 0x164)); /* fmul dword ptr [edx + 0x164] */

loc_000420C2: ;
    MEMF(esp + 0x54) = (float)fp_top(); fp_pop(); /* fstp */

loc_000420C6: ;
    SET_LO16(eax, MEM16(edi + 2));
    SET_LO8(ecx, LO8(eax));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 6);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00042135; /* je: equal / zero */

loc_000420D4: ;
    edx = edi + 8;
    eax = MEM32(edx);
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    MEM32(esp + 0x58) = eax;
    eax = edi + 0x14;
    MEM32(esp + 0x5C) = ecx;
    ecx = MEM32(eax);
    MEM32(esp + 0x60) = edx;
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x6C) = eax;
    eax = MEM32(esp + 0x14);
    MEM32(esp + 0x68) = edx;
    edx = MEM32(eax + 4);
    MEM32(esp + 0x64) = ecx;
    ecx = MEM32(edi + 0x20);
    edx = edx >> 7;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    MEM32(esp + 0x70) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_0004224F; /* je: equal / zero */

loc_0004211C: ;
    eax = MEM32(eax + 0x1C);
    ecx = MEM32(eax);
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0004224F; /* je: equal / zero */

loc_0004212D: ;
    edx = MEM32(eax + 0x58);
    goto loc_00042241;

loc_00042135: ;
    ecx = edi + 8;
    edx = MEM32(ecx);
    MEM32(esp + 0x58) = edx;
    edx = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x5C) = edx;
    edx = edi + 0x14;
    MEM32(esp + 0x60) = ecx;
    ecx = MEM32(edx);
    MEM32(esp + 0x64) = ecx;
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x68) = ecx;
    MEM32(esp + 0x6C) = edx;
    if (TEST_NZ(_fa, _fb)) goto loc_00042170; /* jne: not equal / not zero */

loc_0004216A: ;
    _fa = (uint32_t)(MEM8(edi + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000421B1; /* je: equal / zero */

loc_00042170: ;
    eax = MEM32(esp + 0x14);
    SET_LO8(ebx, MEM8(edi + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x664;
    PUSH32(esp, 0x00042186u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00042186: ;
    eax = esi;
    ecx = esp + 0x58;
    PUSH32(esp, 0x00042191u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00042191: ;
    _fa = (uint32_t)(MEM8(edi + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000421B1; /* je: equal / zero */

loc_00042197: ;
    ecx = MEM32(esp + 0x14);
    SET_LO8(ebx, MEM8(edi + 7));
    eax = MEM32(ecx + 0x14);
    PUSH32(esp, 0x000421A6u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_000421A6: ;
    eax = esi;
    ecx = esp + 0x64;
    PUSH32(esp, 0x000421B1u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_000421B1: ;
    fp_push(MEMF(esp + 0x58)); /* fld float */
    esi = MEM32(esp + 0x14);
    eax = MEM32(esi + 0x10);
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    fp_push(MEMF(esp + 0x60)); /* fld float */
    ecx = esp + 0x64;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x58)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x58) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_push(MEMF(esp + 0x60)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x5C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x60)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    MEMF(esp + 0x60) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x00042220u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00042220: ;
    eax = MEM32(esi + 4);
    edx = MEM32(edi + 0x20);
    eax = eax >> 7;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x70) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_0004224F; /* je: equal / zero */

loc_00042231: ;
    esi = MEM32(esi + 0x1C);
    ecx = MEM32(esi);
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0004224F; /* je: equal / zero */

loc_0004223E: ;
    edx = MEM32(esi + 0x58);

loc_00042241: ;
    fp_push(MEMF(esp + 0x70)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 0x164)); /* fmul dword ptr [edx + 0x164] */
    MEMF(esp + 0x70) = (float)fp_top(); fp_pop(); /* fstp */

loc_0004224F: ;
    edi = esp + 0x58;
    ebx = esp + 0x3C;
    PUSH32(esp, 0x0004225Cu); RECOMP_ABI_CALL_POP(0x00069EA0u, sub_00069EA0, 0u); /* call 0x00069EA0 */

loc_0004225C: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00042395; /* jne: not equal / not zero */

loc_00042264: ;
    edx = MEM32(esp + 0x144);
    SET_LO8(eax, MEM8(esp + 0x13));
    SET_LO8(ecx, MEM8(edx + 3));
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 3);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00042290; /* jae: above or equal (unsigned >=) */

loc_0004227B: ;
    edx = MEM32(edx + 8);
    edi = edi;

loc_00042280: ;
    RECOMP_BACKEDGE();
    esi = ZX8(LO8(eax));
    edi = MEM32(edx + esi * 4);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00042294; /* jne: not equal / not zero */

loc_0004228A: ;
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00042280; /* jb: below (unsigned <) */

loc_00042290: ;
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(eax, LO8(eax) | 0xFF);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */

loc_00042294: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    MEM8(esp + 0x13) = LO8(eax);
    if (CMP_NE(_fa, _fb)) { g_seh_ebp = ebp; sub_0003FF90(); return; } /* jne: not equal / not zero */

loc_000422A0: ;
    SET_LO8(ebx, MEM8(esp + 0x1B));
    edx = MEM32(esp + 0x144);
    SET_LO8(ecx, MEM8(edx + 3));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 3);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_000422D7; /* jbe: below or equal (unsigned <=) */

loc_000422B7: ;
    edx = MEM32(edx + 8);
    /* nop */

loc_000422C0: ;
    RECOMP_BACKEDGE();
    esi = ZX8(LO8(eax));
    edi = MEM32(edx + esi * 4);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    MEM32(esp + 0xC0) = edi;
    if (CMP_NE(_fa, _fb)) goto loc_000422E2; /* jne: not equal / not zero */

loc_000422D1: ;
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_000422C0; /* jb: below (unsigned <) */

loc_000422D7: ;
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esp + 0xC0) = edi;
    SET_LO8(eax, LO8(eax) | 0xFF);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */

loc_000422E2: ;
    MEM8(esp + 0x13) = LO8(eax);
    eax = MEM32(esp + 0x6AC);
    esi = MEM32(eax + 0x24);
    edx = MEM32(esi + 0x10);
    SET_LO8(ecx, MEM8(edx + 3));
    SET_LO8(ebx, LO8(ebx) + 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    SET_LO8(eax, LO8(ebx));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 3);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00042314; /* jae: above or equal (unsigned >=) */

loc_00042301: ;
    edx = MEM32(edx + 8);

loc_00042304: ;
    RECOMP_BACKEDGE();
    ebx = ZX8(LO8(eax));
    ebp = MEM32(edx + ebx * 4);
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00042318; /* jne: not equal / not zero */

loc_0004230E: ;
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00042304; /* jb: below (unsigned <) */

loc_00042314: ;
    ebp = 0; /* xor self */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(eax, LO8(eax) | 0xFF);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */

loc_00042318: ;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, 0 (32-bit) */
    MEM8(esp + 0x1B) = LO8(eax);
    if (CMP_NE(_fa, _fb)) { g_seh_ebp = ebp; sub_0003FF3F(); return; } /* jne: not equal / not zero */

loc_00042324: ;
    eax = MEM32(esp + 0x6A8);
    ebp = MEM32(esp + 0x6B0);
    ebx = MEM32(esp + 0x1FC);
    edi = MEM32(esp + 0x6AC);
    ecx = eax;
    ecx = ecx >> 6;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = ecx & 0xFC000;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ecx = ecx | 0x20000000;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    eax = eax | ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    ecx = MEM32(esp + 0xC4);
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, ebx (32-bit) */
    MEM32(esp + 0xC4) = ecx;
    if (CMP_B(_fa, _fb)) { g_seh_ebp = ebp; sub_0003FE50(); return; } /* jb: below (unsigned <) */

loc_0004236A: ;
    ecx = MEM32(esp + 0xC4);
    eax = eax | 0x10000000;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */

loc_00042376: ;
    RECOMP_BACKEDGE();
    MEM32(esp + 0x6A8) = eax;
    eax = eax & 0xFBFFFF00u;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ecx = ecx & 0xFF;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    eax = eax | ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    _fb = (uint32_t)(0x694) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x694;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_00042395: ;
    edx = ZX8(MEM8(esp + 0x1B));
    eax = ZX8(MEM8(esp + 0x13));
    ecx = MEM32(esp + 0xC4);
    edx = edx << 6;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = edx | eax;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    eax = MEM32(esp + 0x6A8);
    edx = edx << 8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = eax | edx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    goto loc_00042376;

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000417F8
 * Original: 0x000417F8 - 0x000423B9 (3009 bytes, 806 insns)
 * Category: game_vtable
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000417F8(void)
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

loc_000417F8: ;
    ecx = MEM32(eax + 4);
    MEM32(esp + 0x48) = edx;
    edx = MEM32(ebp + 0x20);
    ecx = ecx >> 7;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    MEM32(esp + 0x54) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_00041958; /* je: equal / zero */

loc_00041812: ;
    eax = MEM32(eax + 0x1C);
    edx = MEM32(eax);
    edx = edx >> 11;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00041958; /* je: equal / zero */

loc_00041823: ;
    eax = MEM32(eax + 0x58);
    fp_push(MEMF(esp + 0x54)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x164)); /* fmul dword ptr [eax + 0x164] */
    goto loc_00041954;

    ecx = ebp + 8;
    edx = MEM32(ecx);
    MEM32(esp + 0x3C) = edx;
    edx = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x40) = edx;
    edx = ebp + 0x14;
    MEM32(esp + 0x44) = ecx;
    ecx = MEM32(edx);
    MEM32(esp + 0x48) = ecx;
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x4C) = ecx;
    MEM32(esp + 0x50) = edx;
    if (TEST_NZ(_fa, _fb)) goto loc_00041870; /* jne: not equal / not zero */

loc_0004186A: ;
    _fa = (uint32_t)(MEM8(ebp + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000418B7; /* je: equal / zero */

loc_00041870: ;
    eax = MEM32(esp + 0x6AC);
    SET_LO8(ebx, MEM8(ebp + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x624;
    PUSH32(esp, 0x00041889u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00041889: ;
    eax = esi;
    ecx = esp + 0x3C;
    PUSH32(esp, 0x00041894u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00041894: ;
    _fa = (uint32_t)(MEM8(ebp + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000418B7; /* je: equal / zero */

loc_0004189A: ;
    ecx = MEM32(esp + 0x6AC);
    SET_LO8(ebx, MEM8(ebp + 7));
    eax = MEM32(ecx + 0x14);
    PUSH32(esp, 0x000418ACu); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_000418AC: ;
    eax = esi;
    ecx = esp + 0x48;
    PUSH32(esp, 0x000418B7u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_000418B7: ;
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    esi = MEM32(esp + 0x6AC);
    eax = MEM32(esi + 0x10);
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    ecx = esp + 0x48;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    MEMF(esp + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x00041929u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00041929: ;
    eax = MEM32(esi + 4);
    edx = MEM32(ebp + 0x20);
    eax = eax >> 7;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x54) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_00041958; /* je: equal / zero */

loc_0004193A: ;
    esi = MEM32(esi + 0x1C);
    ecx = MEM32(esi);
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00041958; /* je: equal / zero */

loc_00041947: ;
    edx = MEM32(esi + 0x58);
    fp_push(MEMF(esp + 0x54)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 0x164)); /* fmul dword ptr [edx + 0x164] */

loc_00041954: ;
    MEMF(esp + 0x54) = (float)fp_top(); fp_pop(); /* fstp */

loc_00041958: ;
    eax = edi + 8;
    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x1C) = ecx;
    SET_LO8(ecx, MEM8(edi + 2));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 3);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    MEM32(esp + 0x20) = edx;
    MEM32(esp + 0x24) = eax;
    if (TEST_Z(_fa, _fb)) goto loc_00041A24; /* je: equal / zero */

loc_0004197E: ;
    edx = MEM32(esp + 0x14);
    SET_LO8(ebx, MEM8(edi + 6));
    eax = MEM32(edx + 0x14);
    esi = esp + 0x2E4;
    PUSH32(esp, 0x00041994u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00041994: ;
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_push(MEMF(esp + 0x304)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    fp_push(MEMF(esp + 0x2F4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x2E4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x1C)); /* fmul dword ptr [esp + 0x1c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x314)); /* fadd dword ptr [esp + 0x314] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x308)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    fp_push(MEMF(esp + 0x2F8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2E8)); /* fmul dword ptr [esp + 0x2e8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x318)); /* fadd dword ptr [esp + 0x318] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x30C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2FC)); /* fmul dword ptr [esp + 0x2fc] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2EC)); /* fmul dword ptr [esp + 0x2ec] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x31C)); /* fadd dword ptr [esp + 0x31c] */
    goto loc_00041A28;

loc_00041A24: ;
    fp_push(MEMF(esp + 0x24)); /* fld float */

loc_00041A28: ;
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    ecx = MEM32(esp + 0x14);
    eax = MEM32(ecx + 0x10);
    fp_push(MEMF(esp + 0x20)); /* fld float */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    edx = MEM32(ecx + 4);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    edx = edx >> 7;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    eax = MEM32(edi + 0x14);
    MEM32(esp + 0x28) = eax;
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    if (TEST_Z(_fa, _fb)) goto loc_00041AB7; /* je: equal / zero */

loc_00041A9A: ;
    ecx = MEM32(ecx + 0x1C);
    eax = MEM32(ecx);
    eax = eax >> 11;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00041AB7; /* je: equal / zero */

loc_00041AA6: ;
    fp_push(MEMF(esp + 0x28)); /* fld float */
    ecx = MEM32(ecx + 0x58);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x164)); /* fmul dword ptr [ecx + 0x164] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */

loc_00041AB7: ;
    edi = esp + 0x1C;
    esi = esp + 0x3C;
    PUSH32(esp, 0x00041AC4u); RECOMP_ABI_CALL_POP(0x000697F0u, sub_000697F0, 0u); /* call 0x000697F0 */

loc_00041AC4: ;
    goto loc_0004225C;

    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(edx, MEM16(edi + 2));
    edx = edx >> 9;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00041F19; /* je: equal / zero */

loc_00041ADB: ;
    SET_LO8(ecx, LO8(eax));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 6);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00041B49; /* je: equal / zero */

loc_00041AE5: ;
    edx = ebp + 8;
    eax = MEM32(edx);
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    MEM32(esp + 0x3C) = eax;
    eax = ebp + 0x14;
    MEM32(esp + 0x40) = ecx;
    ecx = MEM32(eax);
    MEM32(esp + 0x44) = edx;
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x50) = eax;
    eax = MEM32(esp + 0x6AC);
    MEM32(esp + 0x4C) = edx;
    edx = MEM32(eax + 4);
    MEM32(esp + 0x48) = ecx;
    ecx = MEM32(ebp + 0x20);
    edx = edx >> 7;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    MEM32(esp + 0x54) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_00041C6C; /* je: equal / zero */

loc_00041B30: ;
    eax = MEM32(eax + 0x1C);
    ecx = MEM32(eax);
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00041C6C; /* je: equal / zero */

loc_00041B41: ;
    edx = MEM32(eax + 0x58);
    goto loc_00041C5E;

loc_00041B49: ;
    ecx = ebp + 8;
    edx = MEM32(ecx);
    MEM32(esp + 0x3C) = edx;
    edx = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x40) = edx;
    edx = ebp + 0x14;
    MEM32(esp + 0x44) = ecx;
    ecx = MEM32(edx);
    MEM32(esp + 0x48) = ecx;
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x4C) = ecx;
    MEM32(esp + 0x50) = edx;
    if (TEST_NZ(_fa, _fb)) goto loc_00041B84; /* jne: not equal / not zero */

loc_00041B7E: ;
    _fa = (uint32_t)(MEM8(ebp + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00041BCB; /* je: equal / zero */

loc_00041B84: ;
    eax = MEM32(esp + 0x6AC);
    SET_LO8(ebx, MEM8(ebp + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x564;
    PUSH32(esp, 0x00041B9Du); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00041B9D: ;
    eax = esi;
    ecx = esp + 0x3C;
    PUSH32(esp, 0x00041BA8u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00041BA8: ;
    _fa = (uint32_t)(MEM8(ebp + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00041BCB; /* je: equal / zero */

loc_00041BAE: ;
    ecx = MEM32(esp + 0x6AC);
    SET_LO8(ebx, MEM8(ebp + 7));
    eax = MEM32(ecx + 0x14);
    PUSH32(esp, 0x00041BC0u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00041BC0: ;
    eax = esi;
    ecx = esp + 0x48;
    PUSH32(esp, 0x00041BCBu); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00041BCB: ;
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    esi = MEM32(esp + 0x6AC);
    eax = MEM32(esi + 0x10);
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    ecx = esp + 0x48;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    MEMF(esp + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x00041C3Du); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00041C3D: ;
    eax = MEM32(esi + 4);
    edx = MEM32(ebp + 0x20);
    eax = eax >> 7;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x54) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_00041C6C; /* je: equal / zero */

loc_00041C4E: ;
    esi = MEM32(esi + 0x1C);
    ecx = MEM32(esi);
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00041C6C; /* je: equal / zero */

loc_00041C5B: ;
    edx = MEM32(esi + 0x58);

loc_00041C5E: ;
    fp_push(MEMF(esp + 0x54)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 0x164)); /* fmul dword ptr [edx + 0x164] */
    MEMF(esp + 0x54) = (float)fp_top(); fp_pop(); /* fstp */

loc_00041C6C: ;
    fp_push(MEMF(edi + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 8)); /* fadd dword ptr [edi + 8] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0xB0) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0xC)); /* fadd dword ptr [edi + 0xc] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0xB4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x10)); /* fadd dword ptr [edi + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0xB8) = (float)fp_top(); /* fst */
    fp_push(MEMF(edi + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xB0)); /* fsub dword ptr [esp + 0xb0] */
    MEMF(esp + 0x160) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x160);
    fp_push(MEMF(edi + 0x18)); /* fld float */
    MEM32(esp + 0x108) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xB4)); /* fsub dword ptr [esp + 0xb4] */
    SET_LO8(eax, MEM8(edi + 2));
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEMF(esp + 0x164) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x164);
    fp_push(MEMF(edi + 0x1C)); /* fld float */
    MEM32(esp + 0x10C) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    MEMF(esp + 0x168) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x168);
    MEM32(esp + 0x110) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_00041DCD; /* je: equal / zero */

loc_00041D0B: ;
    ecx = MEM32(esp + 0x14);
    fp_pop(); /* fstp st(0) */
    SET_LO8(ebx, MEM8(edi + 6));
    eax = MEM32(ecx + 0x14);
    esi = esp + 0x364;
    PUSH32(esp, 0x00041D23u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00041D23: ;
    fp_push(MEMF(esp + 0xB0)); /* fld float */
    fp_push(MEMF(esp + 0xB4)); /* fld float */
    fp_push(MEMF(esp + 0x364)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xB0)); /* fmul dword ptr [esp + 0xb0] */
    fp_push(MEMF(esp + 0x384)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xB8)); /* fmul dword ptr [esp + 0xb8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x374)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xB4)); /* fmul dword ptr [esp + 0xb4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x394)); /* fadd dword ptr [esp + 0x394] */
    MEMF(esp + 0xB0) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x368)); /* fmul dword ptr [esp + 0x368] */
    fp_push(MEMF(esp + 0x378)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xB4)); /* fmul dword ptr [esp + 0xb4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x388)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xB8)); /* fmul dword ptr [esp + 0xb8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x398)); /* fadd dword ptr [esp + 0x398] */
    MEMF(esp + 0xB4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x37C)); /* fmul dword ptr [esp + 0x37c] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x36C)); /* fmul dword ptr [esp + 0x36c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x38C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xB8)); /* fmul dword ptr [esp + 0xb8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x39C)); /* fadd dword ptr [esp + 0x39c] */

loc_00041DCD: ;
    fp_push(MEMF(esp + 0xB0)); /* fld float */
    edx = MEM32(esp + 0x14);
    eax = MEM32(edx + 0x10);
    fp_push(MEMF(esp + 0xB4)); /* fld float */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    edi = esp + 0xC8;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0xB4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0xB0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0xB0) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_push(MEMF(esp + 0xB4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0xB4) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    g_fp_stack[(g_fp_top + 2) & 7] = RECOMP_FP_PC(g_fp_stack[(g_fp_top + 2) & 7] + fp_top()); fp_pop(); /* faddp st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    fp_push(MEMF(esp + 0x108)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xB0)); /* fadd dword ptr [esp + 0xb0] */
    MEMF(esp + 0x178) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x178);
    fp_push(MEMF(esp + 0x10C)); /* fld float */
    MEM32(esp + 0xD4) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xB4)); /* fadd dword ptr [esp + 0xb4] */
    MEMF(esp + 0x17C) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x17C);
    fp_push(MEMF(esp + 0x110)); /* fld float */
    MEM32(esp + 0xD8) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0x180) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x180);
    fp_push(MEMF(esp + 0xB0)); /* fld float */
    MEM32(esp + 0xDC) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x108)); /* fsub dword ptr [esp + 0x108] */
    MEMF(esp + 0x190) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x190);
    fp_push(MEMF(esp + 0xB4)); /* fld float */
    MEM32(esp + 0xC8) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x10C)); /* fsub dword ptr [esp + 0x10c] */
    eax = esp + 0x3C;
    MEMF(esp + 0x194) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x194);
    MEM32(esp + 0xCC) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x110)); /* fsub dword ptr [esp + 0x110] */
    MEMF(esp + 0x198) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x198);
    MEM32(esp + 0xD0) = edx;
    PUSH32(esp, 0x00041F14u); RECOMP_ABI_CALL_POP(0x00069750u, sub_00069750, 0u); /* call 0x00069750 */

loc_00041F14: ;
    goto loc_0004225C;

loc_00041F19: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(ecx, MEM16(edi + 2));
    ecx = ecx >> 12;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00042264; /* je: equal / zero */

loc_00041F2B: ;
    SET_LO8(edx, LO8(eax));
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 6);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00041FA3; /* je: equal / zero */

loc_00041F35: ;
    eax = ebp + 8;
    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x3C) = ecx;
    ecx = ebp + 0x14;
    MEM32(esp + 0x40) = edx;
    edx = MEM32(ecx);
    MEM32(esp + 0x44) = eax;
    eax = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x4C) = eax;
    eax = MEM32(esp + 0x6AC);
    MEM32(esp + 0x50) = ecx;
    ecx = MEM32(eax + 4);
    MEM32(esp + 0x48) = edx;
    edx = MEM32(ebp + 0x20);
    ecx = ecx >> 7;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    MEM32(esp + 0x54) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_000420C6; /* je: equal / zero */

loc_00041F80: ;
    eax = MEM32(eax + 0x1C);
    edx = MEM32(eax);
    edx = edx >> 11;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000420C6; /* je: equal / zero */

loc_00041F91: ;
    eax = MEM32(eax + 0x58);
    fp_push(MEMF(esp + 0x54)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x164)); /* fmul dword ptr [eax + 0x164] */
    goto loc_000420C2;

loc_00041FA3: ;
    ecx = ebp + 8;
    edx = MEM32(ecx);
    MEM32(esp + 0x3C) = edx;
    edx = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x40) = edx;
    edx = ebp + 0x14;
    MEM32(esp + 0x44) = ecx;
    ecx = MEM32(edx);
    MEM32(esp + 0x48) = ecx;
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x4C) = ecx;
    MEM32(esp + 0x50) = edx;
    if (TEST_NZ(_fa, _fb)) goto loc_00041FDE; /* jne: not equal / not zero */

loc_00041FD8: ;
    _fa = (uint32_t)(MEM8(ebp + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00042025; /* je: equal / zero */

loc_00041FDE: ;
    eax = MEM32(esp + 0x6AC);
    SET_LO8(ebx, MEM8(ebp + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x5E4;
    PUSH32(esp, 0x00041FF7u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00041FF7: ;
    eax = esi;
    ecx = esp + 0x3C;
    PUSH32(esp, 0x00042002u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00042002: ;
    _fa = (uint32_t)(MEM8(ebp + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00042025; /* je: equal / zero */

loc_00042008: ;
    ecx = MEM32(esp + 0x6AC);
    SET_LO8(ebx, MEM8(ebp + 7));
    eax = MEM32(ecx + 0x14);
    PUSH32(esp, 0x0004201Au); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0004201A: ;
    eax = esi;
    ecx = esp + 0x48;
    PUSH32(esp, 0x00042025u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00042025: ;
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    esi = MEM32(esp + 0x6AC);
    eax = MEM32(esi + 0x10);
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    ecx = esp + 0x48;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    MEMF(esp + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x00042097u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00042097: ;
    eax = MEM32(esi + 4);
    edx = MEM32(ebp + 0x20);
    eax = eax >> 7;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x54) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_000420C6; /* je: equal / zero */

loc_000420A8: ;
    esi = MEM32(esi + 0x1C);
    ecx = MEM32(esi);
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000420C6; /* je: equal / zero */

loc_000420B5: ;
    edx = MEM32(esi + 0x58);
    fp_push(MEMF(esp + 0x54)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 0x164)); /* fmul dword ptr [edx + 0x164] */

loc_000420C2: ;
    MEMF(esp + 0x54) = (float)fp_top(); fp_pop(); /* fstp */

loc_000420C6: ;
    SET_LO16(eax, MEM16(edi + 2));
    SET_LO8(ecx, LO8(eax));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 6);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00042135; /* je: equal / zero */

loc_000420D4: ;
    edx = edi + 8;
    eax = MEM32(edx);
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    MEM32(esp + 0x58) = eax;
    eax = edi + 0x14;
    MEM32(esp + 0x5C) = ecx;
    ecx = MEM32(eax);
    MEM32(esp + 0x60) = edx;
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x6C) = eax;
    eax = MEM32(esp + 0x14);
    MEM32(esp + 0x68) = edx;
    edx = MEM32(eax + 4);
    MEM32(esp + 0x64) = ecx;
    ecx = MEM32(edi + 0x20);
    edx = edx >> 7;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    MEM32(esp + 0x70) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_0004224F; /* je: equal / zero */

loc_0004211C: ;
    eax = MEM32(eax + 0x1C);
    ecx = MEM32(eax);
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0004224F; /* je: equal / zero */

loc_0004212D: ;
    edx = MEM32(eax + 0x58);
    goto loc_00042241;

loc_00042135: ;
    ecx = edi + 8;
    edx = MEM32(ecx);
    MEM32(esp + 0x58) = edx;
    edx = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x5C) = edx;
    edx = edi + 0x14;
    MEM32(esp + 0x60) = ecx;
    ecx = MEM32(edx);
    MEM32(esp + 0x64) = ecx;
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x68) = ecx;
    MEM32(esp + 0x6C) = edx;
    if (TEST_NZ(_fa, _fb)) goto loc_00042170; /* jne: not equal / not zero */

loc_0004216A: ;
    _fa = (uint32_t)(MEM8(edi + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000421B1; /* je: equal / zero */

loc_00042170: ;
    eax = MEM32(esp + 0x14);
    SET_LO8(ebx, MEM8(edi + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x664;
    PUSH32(esp, 0x00042186u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00042186: ;
    eax = esi;
    ecx = esp + 0x58;
    PUSH32(esp, 0x00042191u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00042191: ;
    _fa = (uint32_t)(MEM8(edi + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000421B1; /* je: equal / zero */

loc_00042197: ;
    ecx = MEM32(esp + 0x14);
    SET_LO8(ebx, MEM8(edi + 7));
    eax = MEM32(ecx + 0x14);
    PUSH32(esp, 0x000421A6u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_000421A6: ;
    eax = esi;
    ecx = esp + 0x64;
    PUSH32(esp, 0x000421B1u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_000421B1: ;
    fp_push(MEMF(esp + 0x58)); /* fld float */
    esi = MEM32(esp + 0x14);
    eax = MEM32(esi + 0x10);
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    fp_push(MEMF(esp + 0x60)); /* fld float */
    ecx = esp + 0x64;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x58)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x58) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_push(MEMF(esp + 0x60)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x5C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x60)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    MEMF(esp + 0x60) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x00042220u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00042220: ;
    eax = MEM32(esi + 4);
    edx = MEM32(edi + 0x20);
    eax = eax >> 7;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x70) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_0004224F; /* je: equal / zero */

loc_00042231: ;
    esi = MEM32(esi + 0x1C);
    ecx = MEM32(esi);
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0004224F; /* je: equal / zero */

loc_0004223E: ;
    edx = MEM32(esi + 0x58);

loc_00042241: ;
    fp_push(MEMF(esp + 0x70)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 0x164)); /* fmul dword ptr [edx + 0x164] */
    MEMF(esp + 0x70) = (float)fp_top(); fp_pop(); /* fstp */

loc_0004224F: ;
    edi = esp + 0x58;
    ebx = esp + 0x3C;
    PUSH32(esp, 0x0004225Cu); RECOMP_ABI_CALL_POP(0x00069EA0u, sub_00069EA0, 0u); /* call 0x00069EA0 */

loc_0004225C: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00042395; /* jne: not equal / not zero */

loc_00042264: ;
    edx = MEM32(esp + 0x144);
    SET_LO8(eax, MEM8(esp + 0x13));
    SET_LO8(ecx, MEM8(edx + 3));
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 3);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00042290; /* jae: above or equal (unsigned >=) */

loc_0004227B: ;
    edx = MEM32(edx + 8);
    edi = edi;

loc_00042280: ;
    RECOMP_BACKEDGE();
    esi = ZX8(LO8(eax));
    edi = MEM32(edx + esi * 4);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00042294; /* jne: not equal / not zero */

loc_0004228A: ;
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00042280; /* jb: below (unsigned <) */

loc_00042290: ;
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(eax, LO8(eax) | 0xFF);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */

loc_00042294: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    MEM8(esp + 0x13) = LO8(eax);
    if (CMP_NE(_fa, _fb)) { g_seh_ebp = ebp; sub_0003FF90(); return; } /* jne: not equal / not zero */

loc_000422A0: ;
    SET_LO8(ebx, MEM8(esp + 0x1B));
    edx = MEM32(esp + 0x144);
    SET_LO8(ecx, MEM8(edx + 3));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 3);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_000422D7; /* jbe: below or equal (unsigned <=) */

loc_000422B7: ;
    edx = MEM32(edx + 8);
    /* nop */

loc_000422C0: ;
    RECOMP_BACKEDGE();
    esi = ZX8(LO8(eax));
    edi = MEM32(edx + esi * 4);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    MEM32(esp + 0xC0) = edi;
    if (CMP_NE(_fa, _fb)) goto loc_000422E2; /* jne: not equal / not zero */

loc_000422D1: ;
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_000422C0; /* jb: below (unsigned <) */

loc_000422D7: ;
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esp + 0xC0) = edi;
    SET_LO8(eax, LO8(eax) | 0xFF);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */

loc_000422E2: ;
    MEM8(esp + 0x13) = LO8(eax);
    eax = MEM32(esp + 0x6AC);
    esi = MEM32(eax + 0x24);
    edx = MEM32(esi + 0x10);
    SET_LO8(ecx, MEM8(edx + 3));
    SET_LO8(ebx, LO8(ebx) + 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    SET_LO8(eax, LO8(ebx));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 3);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00042314; /* jae: above or equal (unsigned >=) */

loc_00042301: ;
    edx = MEM32(edx + 8);

loc_00042304: ;
    RECOMP_BACKEDGE();
    ebx = ZX8(LO8(eax));
    ebp = MEM32(edx + ebx * 4);
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00042318; /* jne: not equal / not zero */

loc_0004230E: ;
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00042304; /* jb: below (unsigned <) */

loc_00042314: ;
    ebp = 0; /* xor self */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(eax, LO8(eax) | 0xFF);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */

loc_00042318: ;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, 0 (32-bit) */
    MEM8(esp + 0x1B) = LO8(eax);
    if (CMP_NE(_fa, _fb)) { g_seh_ebp = ebp; sub_0003FF3F(); return; } /* jne: not equal / not zero */

loc_00042324: ;
    eax = MEM32(esp + 0x6A8);
    ebp = MEM32(esp + 0x6B0);
    ebx = MEM32(esp + 0x1FC);
    edi = MEM32(esp + 0x6AC);
    ecx = eax;
    ecx = ecx >> 6;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = ecx & 0xFC000;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ecx = ecx | 0x20000000;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    eax = eax | ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    ecx = MEM32(esp + 0xC4);
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, ebx (32-bit) */
    MEM32(esp + 0xC4) = ecx;
    if (CMP_B(_fa, _fb)) { g_seh_ebp = ebp; sub_0003FE50(); return; } /* jb: below (unsigned <) */

loc_0004236A: ;
    ecx = MEM32(esp + 0xC4);
    eax = eax | 0x10000000;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */

loc_00042376: ;
    RECOMP_BACKEDGE();
    MEM32(esp + 0x6A8) = eax;
    eax = eax & 0xFBFFFF00u;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ecx = ecx & 0xFF;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    eax = eax | ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    _fb = (uint32_t)(0x694) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x694;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_00042395: ;
    edx = ZX8(MEM8(esp + 0x1B));
    eax = ZX8(MEM8(esp + 0x13));
    ecx = MEM32(esp + 0xC4);
    edx = edx << 6;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = edx | eax;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    eax = MEM32(esp + 0x6A8);
    edx = edx << 8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = eax | edx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    goto loc_00042376;

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00041E20
 * Original: 0x00041E20 - 0x000423B9 (1433 bytes, 393 insns)
 * Category: game_vtable
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00041E20(void)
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

loc_00041E20: ;
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0xB4) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    g_fp_stack[(g_fp_top + 2) & 7] = RECOMP_FP_PC(g_fp_stack[(g_fp_top + 2) & 7] + fp_top()); fp_pop(); /* faddp st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    fp_push(MEMF(esp + 0x108)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xB0)); /* fadd dword ptr [esp + 0xb0] */
    MEMF(esp + 0x178) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x178);
    fp_push(MEMF(esp + 0x10C)); /* fld float */
    MEM32(esp + 0xD4) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xB4)); /* fadd dword ptr [esp + 0xb4] */
    MEMF(esp + 0x17C) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x17C);
    fp_push(MEMF(esp + 0x110)); /* fld float */
    MEM32(esp + 0xD8) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0x180) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x180);
    fp_push(MEMF(esp + 0xB0)); /* fld float */
    MEM32(esp + 0xDC) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x108)); /* fsub dword ptr [esp + 0x108] */
    MEMF(esp + 0x190) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x190);
    fp_push(MEMF(esp + 0xB4)); /* fld float */
    MEM32(esp + 0xC8) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x10C)); /* fsub dword ptr [esp + 0x10c] */
    eax = esp + 0x3C;
    MEMF(esp + 0x194) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x194);
    MEM32(esp + 0xCC) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x110)); /* fsub dword ptr [esp + 0x110] */
    MEMF(esp + 0x198) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x198);
    MEM32(esp + 0xD0) = edx;
    PUSH32(esp, 0x00041F14u); RECOMP_ABI_CALL_POP(0x00069750u, sub_00069750, 0u); /* call 0x00069750 */

loc_00041F14: ;
    goto loc_0004225C;

    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(ecx, MEM16(edi + 2));
    ecx = ecx >> 12;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00042264; /* je: equal / zero */

loc_00041F2B: ;
    SET_LO8(edx, LO8(eax));
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 6);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00041FA3; /* je: equal / zero */

loc_00041F35: ;
    eax = ebp + 8;
    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x3C) = ecx;
    ecx = ebp + 0x14;
    MEM32(esp + 0x40) = edx;
    edx = MEM32(ecx);
    MEM32(esp + 0x44) = eax;
    eax = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x4C) = eax;
    eax = MEM32(esp + 0x6AC);
    MEM32(esp + 0x50) = ecx;
    ecx = MEM32(eax + 4);
    MEM32(esp + 0x48) = edx;
    edx = MEM32(ebp + 0x20);
    ecx = ecx >> 7;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    MEM32(esp + 0x54) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_000420C6; /* je: equal / zero */

loc_00041F80: ;
    eax = MEM32(eax + 0x1C);
    edx = MEM32(eax);
    edx = edx >> 11;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000420C6; /* je: equal / zero */

loc_00041F91: ;
    eax = MEM32(eax + 0x58);
    fp_push(MEMF(esp + 0x54)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x164)); /* fmul dword ptr [eax + 0x164] */
    goto loc_000420C2;

loc_00041FA3: ;
    ecx = ebp + 8;
    edx = MEM32(ecx);
    MEM32(esp + 0x3C) = edx;
    edx = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x40) = edx;
    edx = ebp + 0x14;
    MEM32(esp + 0x44) = ecx;
    ecx = MEM32(edx);
    MEM32(esp + 0x48) = ecx;
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x4C) = ecx;
    MEM32(esp + 0x50) = edx;
    if (TEST_NZ(_fa, _fb)) goto loc_00041FDE; /* jne: not equal / not zero */

loc_00041FD8: ;
    _fa = (uint32_t)(MEM8(ebp + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00042025; /* je: equal / zero */

loc_00041FDE: ;
    eax = MEM32(esp + 0x6AC);
    SET_LO8(ebx, MEM8(ebp + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x5E4;
    PUSH32(esp, 0x00041FF7u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00041FF7: ;
    eax = esi;
    ecx = esp + 0x3C;
    PUSH32(esp, 0x00042002u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00042002: ;
    _fa = (uint32_t)(MEM8(ebp + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00042025; /* je: equal / zero */

loc_00042008: ;
    ecx = MEM32(esp + 0x6AC);
    SET_LO8(ebx, MEM8(ebp + 7));
    eax = MEM32(ecx + 0x14);
    PUSH32(esp, 0x0004201Au); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0004201A: ;
    eax = esi;
    ecx = esp + 0x48;
    PUSH32(esp, 0x00042025u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00042025: ;
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    esi = MEM32(esp + 0x6AC);
    eax = MEM32(esi + 0x10);
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    ecx = esp + 0x48;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    MEMF(esp + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x00042097u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00042097: ;
    eax = MEM32(esi + 4);
    edx = MEM32(ebp + 0x20);
    eax = eax >> 7;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x54) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_000420C6; /* je: equal / zero */

loc_000420A8: ;
    esi = MEM32(esi + 0x1C);
    ecx = MEM32(esi);
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000420C6; /* je: equal / zero */

loc_000420B5: ;
    edx = MEM32(esi + 0x58);
    fp_push(MEMF(esp + 0x54)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 0x164)); /* fmul dword ptr [edx + 0x164] */

loc_000420C2: ;
    MEMF(esp + 0x54) = (float)fp_top(); fp_pop(); /* fstp */

loc_000420C6: ;
    SET_LO16(eax, MEM16(edi + 2));
    SET_LO8(ecx, LO8(eax));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 6);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00042135; /* je: equal / zero */

loc_000420D4: ;
    edx = edi + 8;
    eax = MEM32(edx);
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    MEM32(esp + 0x58) = eax;
    eax = edi + 0x14;
    MEM32(esp + 0x5C) = ecx;
    ecx = MEM32(eax);
    MEM32(esp + 0x60) = edx;
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x6C) = eax;
    eax = MEM32(esp + 0x14);
    MEM32(esp + 0x68) = edx;
    edx = MEM32(eax + 4);
    MEM32(esp + 0x64) = ecx;
    ecx = MEM32(edi + 0x20);
    edx = edx >> 7;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    MEM32(esp + 0x70) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_0004224F; /* je: equal / zero */

loc_0004211C: ;
    eax = MEM32(eax + 0x1C);
    ecx = MEM32(eax);
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0004224F; /* je: equal / zero */

loc_0004212D: ;
    edx = MEM32(eax + 0x58);
    goto loc_00042241;

loc_00042135: ;
    ecx = edi + 8;
    edx = MEM32(ecx);
    MEM32(esp + 0x58) = edx;
    edx = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x5C) = edx;
    edx = edi + 0x14;
    MEM32(esp + 0x60) = ecx;
    ecx = MEM32(edx);
    MEM32(esp + 0x64) = ecx;
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x68) = ecx;
    MEM32(esp + 0x6C) = edx;
    if (TEST_NZ(_fa, _fb)) goto loc_00042170; /* jne: not equal / not zero */

loc_0004216A: ;
    _fa = (uint32_t)(MEM8(edi + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000421B1; /* je: equal / zero */

loc_00042170: ;
    eax = MEM32(esp + 0x14);
    SET_LO8(ebx, MEM8(edi + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x664;
    PUSH32(esp, 0x00042186u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00042186: ;
    eax = esi;
    ecx = esp + 0x58;
    PUSH32(esp, 0x00042191u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00042191: ;
    _fa = (uint32_t)(MEM8(edi + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000421B1; /* je: equal / zero */

loc_00042197: ;
    ecx = MEM32(esp + 0x14);
    SET_LO8(ebx, MEM8(edi + 7));
    eax = MEM32(ecx + 0x14);
    PUSH32(esp, 0x000421A6u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_000421A6: ;
    eax = esi;
    ecx = esp + 0x64;
    PUSH32(esp, 0x000421B1u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_000421B1: ;
    fp_push(MEMF(esp + 0x58)); /* fld float */
    esi = MEM32(esp + 0x14);
    eax = MEM32(esi + 0x10);
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    fp_push(MEMF(esp + 0x60)); /* fld float */
    ecx = esp + 0x64;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x58)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x58) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_push(MEMF(esp + 0x60)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x5C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x60)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    MEMF(esp + 0x60) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x00042220u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00042220: ;
    eax = MEM32(esi + 4);
    edx = MEM32(edi + 0x20);
    eax = eax >> 7;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x70) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_0004224F; /* je: equal / zero */

loc_00042231: ;
    esi = MEM32(esi + 0x1C);
    ecx = MEM32(esi);
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0004224F; /* je: equal / zero */

loc_0004223E: ;
    edx = MEM32(esi + 0x58);

loc_00042241: ;
    fp_push(MEMF(esp + 0x70)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 0x164)); /* fmul dword ptr [edx + 0x164] */
    MEMF(esp + 0x70) = (float)fp_top(); fp_pop(); /* fstp */

loc_0004224F: ;
    edi = esp + 0x58;
    ebx = esp + 0x3C;
    PUSH32(esp, 0x0004225Cu); RECOMP_ABI_CALL_POP(0x00069EA0u, sub_00069EA0, 0u); /* call 0x00069EA0 */

loc_0004225C: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00042395; /* jne: not equal / not zero */

loc_00042264: ;
    edx = MEM32(esp + 0x144);
    SET_LO8(eax, MEM8(esp + 0x13));
    SET_LO8(ecx, MEM8(edx + 3));
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 3);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00042290; /* jae: above or equal (unsigned >=) */

loc_0004227B: ;
    edx = MEM32(edx + 8);
    edi = edi;

loc_00042280: ;
    RECOMP_BACKEDGE();
    esi = ZX8(LO8(eax));
    edi = MEM32(edx + esi * 4);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00042294; /* jne: not equal / not zero */

loc_0004228A: ;
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00042280; /* jb: below (unsigned <) */

loc_00042290: ;
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(eax, LO8(eax) | 0xFF);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */

loc_00042294: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    MEM8(esp + 0x13) = LO8(eax);
    if (CMP_NE(_fa, _fb)) { g_seh_ebp = ebp; sub_0003FF90(); return; } /* jne: not equal / not zero */

loc_000422A0: ;
    SET_LO8(ebx, MEM8(esp + 0x1B));
    edx = MEM32(esp + 0x144);
    SET_LO8(ecx, MEM8(edx + 3));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 3);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_000422D7; /* jbe: below or equal (unsigned <=) */

loc_000422B7: ;
    edx = MEM32(edx + 8);
    /* nop */

loc_000422C0: ;
    RECOMP_BACKEDGE();
    esi = ZX8(LO8(eax));
    edi = MEM32(edx + esi * 4);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    MEM32(esp + 0xC0) = edi;
    if (CMP_NE(_fa, _fb)) goto loc_000422E2; /* jne: not equal / not zero */

loc_000422D1: ;
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_000422C0; /* jb: below (unsigned <) */

loc_000422D7: ;
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esp + 0xC0) = edi;
    SET_LO8(eax, LO8(eax) | 0xFF);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */

loc_000422E2: ;
    MEM8(esp + 0x13) = LO8(eax);
    eax = MEM32(esp + 0x6AC);
    esi = MEM32(eax + 0x24);
    edx = MEM32(esi + 0x10);
    SET_LO8(ecx, MEM8(edx + 3));
    SET_LO8(ebx, LO8(ebx) + 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    SET_LO8(eax, LO8(ebx));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 3);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00042314; /* jae: above or equal (unsigned >=) */

loc_00042301: ;
    edx = MEM32(edx + 8);

loc_00042304: ;
    RECOMP_BACKEDGE();
    ebx = ZX8(LO8(eax));
    ebp = MEM32(edx + ebx * 4);
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00042318; /* jne: not equal / not zero */

loc_0004230E: ;
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00042304; /* jb: below (unsigned <) */

loc_00042314: ;
    ebp = 0; /* xor self */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(eax, LO8(eax) | 0xFF);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */

loc_00042318: ;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, 0 (32-bit) */
    MEM8(esp + 0x1B) = LO8(eax);
    if (CMP_NE(_fa, _fb)) { g_seh_ebp = ebp; sub_0003FF3F(); return; } /* jne: not equal / not zero */

loc_00042324: ;
    eax = MEM32(esp + 0x6A8);
    ebp = MEM32(esp + 0x6B0);
    ebx = MEM32(esp + 0x1FC);
    edi = MEM32(esp + 0x6AC);
    ecx = eax;
    ecx = ecx >> 6;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = ecx & 0xFC000;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ecx = ecx | 0x20000000;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    eax = eax | ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    ecx = MEM32(esp + 0xC4);
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, ebx (32-bit) */
    MEM32(esp + 0xC4) = ecx;
    if (CMP_B(_fa, _fb)) { g_seh_ebp = ebp; sub_0003FE50(); return; } /* jb: below (unsigned <) */

loc_0004236A: ;
    ecx = MEM32(esp + 0xC4);
    eax = eax | 0x10000000;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */

loc_00042376: ;
    RECOMP_BACKEDGE();
    MEM32(esp + 0x6A8) = eax;
    eax = eax & 0xFBFFFF00u;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ecx = ecx & 0xFF;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    eax = eax | ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    _fb = (uint32_t)(0x694) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x694;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_00042395: ;
    edx = ZX8(MEM8(esp + 0x1B));
    eax = ZX8(MEM8(esp + 0x13));
    ecx = MEM32(esp + 0xC4);
    edx = edx << 6;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = edx | eax;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    eax = MEM32(esp + 0x6A8);
    edx = edx << 8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = eax | edx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    goto loc_00042376;

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00041E40
 * Original: 0x00041E40 - 0x000423B9 (1401 bytes, 382 insns)
 * Category: game_vtable
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00041E40(void)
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

loc_00041E40: ;
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    fp_push(MEMF(esp + 0x108)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xB0)); /* fadd dword ptr [esp + 0xb0] */
    MEMF(esp + 0x178) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x178);
    fp_push(MEMF(esp + 0x10C)); /* fld float */
    MEM32(esp + 0xD4) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xB4)); /* fadd dword ptr [esp + 0xb4] */
    MEMF(esp + 0x17C) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x17C);
    fp_push(MEMF(esp + 0x110)); /* fld float */
    MEM32(esp + 0xD8) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0x180) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x180);
    fp_push(MEMF(esp + 0xB0)); /* fld float */
    MEM32(esp + 0xDC) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x108)); /* fsub dword ptr [esp + 0x108] */
    MEMF(esp + 0x190) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x190);
    fp_push(MEMF(esp + 0xB4)); /* fld float */
    MEM32(esp + 0xC8) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x10C)); /* fsub dword ptr [esp + 0x10c] */
    eax = esp + 0x3C;
    MEMF(esp + 0x194) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x194);
    MEM32(esp + 0xCC) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x110)); /* fsub dword ptr [esp + 0x110] */
    MEMF(esp + 0x198) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x198);
    MEM32(esp + 0xD0) = edx;
    PUSH32(esp, 0x00041F14u); RECOMP_ABI_CALL_POP(0x00069750u, sub_00069750, 0u); /* call 0x00069750 */

loc_00041F14: ;
    goto loc_0004225C;

    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(ecx, MEM16(edi + 2));
    ecx = ecx >> 12;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00042264; /* je: equal / zero */

loc_00041F2B: ;
    SET_LO8(edx, LO8(eax));
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 6);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00041FA3; /* je: equal / zero */

loc_00041F35: ;
    eax = ebp + 8;
    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x3C) = ecx;
    ecx = ebp + 0x14;
    MEM32(esp + 0x40) = edx;
    edx = MEM32(ecx);
    MEM32(esp + 0x44) = eax;
    eax = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x4C) = eax;
    eax = MEM32(esp + 0x6AC);
    MEM32(esp + 0x50) = ecx;
    ecx = MEM32(eax + 4);
    MEM32(esp + 0x48) = edx;
    edx = MEM32(ebp + 0x20);
    ecx = ecx >> 7;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    MEM32(esp + 0x54) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_000420C6; /* je: equal / zero */

loc_00041F80: ;
    eax = MEM32(eax + 0x1C);
    edx = MEM32(eax);
    edx = edx >> 11;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000420C6; /* je: equal / zero */

loc_00041F91: ;
    eax = MEM32(eax + 0x58);
    fp_push(MEMF(esp + 0x54)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x164)); /* fmul dword ptr [eax + 0x164] */
    goto loc_000420C2;

loc_00041FA3: ;
    ecx = ebp + 8;
    edx = MEM32(ecx);
    MEM32(esp + 0x3C) = edx;
    edx = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x40) = edx;
    edx = ebp + 0x14;
    MEM32(esp + 0x44) = ecx;
    ecx = MEM32(edx);
    MEM32(esp + 0x48) = ecx;
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x4C) = ecx;
    MEM32(esp + 0x50) = edx;
    if (TEST_NZ(_fa, _fb)) goto loc_00041FDE; /* jne: not equal / not zero */

loc_00041FD8: ;
    _fa = (uint32_t)(MEM8(ebp + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00042025; /* je: equal / zero */

loc_00041FDE: ;
    eax = MEM32(esp + 0x6AC);
    SET_LO8(ebx, MEM8(ebp + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x5E4;
    PUSH32(esp, 0x00041FF7u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00041FF7: ;
    eax = esi;
    ecx = esp + 0x3C;
    PUSH32(esp, 0x00042002u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00042002: ;
    _fa = (uint32_t)(MEM8(ebp + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00042025; /* je: equal / zero */

loc_00042008: ;
    ecx = MEM32(esp + 0x6AC);
    SET_LO8(ebx, MEM8(ebp + 7));
    eax = MEM32(ecx + 0x14);
    PUSH32(esp, 0x0004201Au); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0004201A: ;
    eax = esi;
    ecx = esp + 0x48;
    PUSH32(esp, 0x00042025u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00042025: ;
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    esi = MEM32(esp + 0x6AC);
    eax = MEM32(esi + 0x10);
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    ecx = esp + 0x48;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    MEMF(esp + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x00042097u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00042097: ;
    eax = MEM32(esi + 4);
    edx = MEM32(ebp + 0x20);
    eax = eax >> 7;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x54) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_000420C6; /* je: equal / zero */

loc_000420A8: ;
    esi = MEM32(esi + 0x1C);
    ecx = MEM32(esi);
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000420C6; /* je: equal / zero */

loc_000420B5: ;
    edx = MEM32(esi + 0x58);
    fp_push(MEMF(esp + 0x54)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 0x164)); /* fmul dword ptr [edx + 0x164] */

loc_000420C2: ;
    MEMF(esp + 0x54) = (float)fp_top(); fp_pop(); /* fstp */

loc_000420C6: ;
    SET_LO16(eax, MEM16(edi + 2));
    SET_LO8(ecx, LO8(eax));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 6);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00042135; /* je: equal / zero */

loc_000420D4: ;
    edx = edi + 8;
    eax = MEM32(edx);
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    MEM32(esp + 0x58) = eax;
    eax = edi + 0x14;
    MEM32(esp + 0x5C) = ecx;
    ecx = MEM32(eax);
    MEM32(esp + 0x60) = edx;
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x6C) = eax;
    eax = MEM32(esp + 0x14);
    MEM32(esp + 0x68) = edx;
    edx = MEM32(eax + 4);
    MEM32(esp + 0x64) = ecx;
    ecx = MEM32(edi + 0x20);
    edx = edx >> 7;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    MEM32(esp + 0x70) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_0004224F; /* je: equal / zero */

loc_0004211C: ;
    eax = MEM32(eax + 0x1C);
    ecx = MEM32(eax);
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0004224F; /* je: equal / zero */

loc_0004212D: ;
    edx = MEM32(eax + 0x58);
    goto loc_00042241;

loc_00042135: ;
    ecx = edi + 8;
    edx = MEM32(ecx);
    MEM32(esp + 0x58) = edx;
    edx = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x5C) = edx;
    edx = edi + 0x14;
    MEM32(esp + 0x60) = ecx;
    ecx = MEM32(edx);
    MEM32(esp + 0x64) = ecx;
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x68) = ecx;
    MEM32(esp + 0x6C) = edx;
    if (TEST_NZ(_fa, _fb)) goto loc_00042170; /* jne: not equal / not zero */

loc_0004216A: ;
    _fa = (uint32_t)(MEM8(edi + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000421B1; /* je: equal / zero */

loc_00042170: ;
    eax = MEM32(esp + 0x14);
    SET_LO8(ebx, MEM8(edi + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x664;
    PUSH32(esp, 0x00042186u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00042186: ;
    eax = esi;
    ecx = esp + 0x58;
    PUSH32(esp, 0x00042191u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00042191: ;
    _fa = (uint32_t)(MEM8(edi + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000421B1; /* je: equal / zero */

loc_00042197: ;
    ecx = MEM32(esp + 0x14);
    SET_LO8(ebx, MEM8(edi + 7));
    eax = MEM32(ecx + 0x14);
    PUSH32(esp, 0x000421A6u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_000421A6: ;
    eax = esi;
    ecx = esp + 0x64;
    PUSH32(esp, 0x000421B1u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_000421B1: ;
    fp_push(MEMF(esp + 0x58)); /* fld float */
    esi = MEM32(esp + 0x14);
    eax = MEM32(esi + 0x10);
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    fp_push(MEMF(esp + 0x60)); /* fld float */
    ecx = esp + 0x64;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x58)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x58) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_push(MEMF(esp + 0x60)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x5C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x60)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    MEMF(esp + 0x60) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x00042220u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00042220: ;
    eax = MEM32(esi + 4);
    edx = MEM32(edi + 0x20);
    eax = eax >> 7;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x70) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_0004224F; /* je: equal / zero */

loc_00042231: ;
    esi = MEM32(esi + 0x1C);
    ecx = MEM32(esi);
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0004224F; /* je: equal / zero */

loc_0004223E: ;
    edx = MEM32(esi + 0x58);

loc_00042241: ;
    fp_push(MEMF(esp + 0x70)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 0x164)); /* fmul dword ptr [edx + 0x164] */
    MEMF(esp + 0x70) = (float)fp_top(); fp_pop(); /* fstp */

loc_0004224F: ;
    edi = esp + 0x58;
    ebx = esp + 0x3C;
    PUSH32(esp, 0x0004225Cu); RECOMP_ABI_CALL_POP(0x00069EA0u, sub_00069EA0, 0u); /* call 0x00069EA0 */

loc_0004225C: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00042395; /* jne: not equal / not zero */

loc_00042264: ;
    edx = MEM32(esp + 0x144);
    SET_LO8(eax, MEM8(esp + 0x13));
    SET_LO8(ecx, MEM8(edx + 3));
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 3);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00042290; /* jae: above or equal (unsigned >=) */

loc_0004227B: ;
    edx = MEM32(edx + 8);
    edi = edi;

loc_00042280: ;
    RECOMP_BACKEDGE();
    esi = ZX8(LO8(eax));
    edi = MEM32(edx + esi * 4);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00042294; /* jne: not equal / not zero */

loc_0004228A: ;
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00042280; /* jb: below (unsigned <) */

loc_00042290: ;
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(eax, LO8(eax) | 0xFF);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */

loc_00042294: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    MEM8(esp + 0x13) = LO8(eax);
    if (CMP_NE(_fa, _fb)) { g_seh_ebp = ebp; sub_0003FF90(); return; } /* jne: not equal / not zero */

loc_000422A0: ;
    SET_LO8(ebx, MEM8(esp + 0x1B));
    edx = MEM32(esp + 0x144);
    SET_LO8(ecx, MEM8(edx + 3));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 3);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_000422D7; /* jbe: below or equal (unsigned <=) */

loc_000422B7: ;
    edx = MEM32(edx + 8);
    /* nop */

loc_000422C0: ;
    RECOMP_BACKEDGE();
    esi = ZX8(LO8(eax));
    edi = MEM32(edx + esi * 4);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    MEM32(esp + 0xC0) = edi;
    if (CMP_NE(_fa, _fb)) goto loc_000422E2; /* jne: not equal / not zero */

loc_000422D1: ;
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_000422C0; /* jb: below (unsigned <) */

loc_000422D7: ;
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esp + 0xC0) = edi;
    SET_LO8(eax, LO8(eax) | 0xFF);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */

loc_000422E2: ;
    MEM8(esp + 0x13) = LO8(eax);
    eax = MEM32(esp + 0x6AC);
    esi = MEM32(eax + 0x24);
    edx = MEM32(esi + 0x10);
    SET_LO8(ecx, MEM8(edx + 3));
    SET_LO8(ebx, LO8(ebx) + 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    SET_LO8(eax, LO8(ebx));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 3);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00042314; /* jae: above or equal (unsigned >=) */

loc_00042301: ;
    edx = MEM32(edx + 8);

loc_00042304: ;
    RECOMP_BACKEDGE();
    ebx = ZX8(LO8(eax));
    ebp = MEM32(edx + ebx * 4);
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00042318; /* jne: not equal / not zero */

loc_0004230E: ;
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00042304; /* jb: below (unsigned <) */

loc_00042314: ;
    ebp = 0; /* xor self */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(eax, LO8(eax) | 0xFF);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */

loc_00042318: ;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, 0 (32-bit) */
    MEM8(esp + 0x1B) = LO8(eax);
    if (CMP_NE(_fa, _fb)) { g_seh_ebp = ebp; sub_0003FF3F(); return; } /* jne: not equal / not zero */

loc_00042324: ;
    eax = MEM32(esp + 0x6A8);
    ebp = MEM32(esp + 0x6B0);
    ebx = MEM32(esp + 0x1FC);
    edi = MEM32(esp + 0x6AC);
    ecx = eax;
    ecx = ecx >> 6;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = ecx & 0xFC000;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ecx = ecx | 0x20000000;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    eax = eax | ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    ecx = MEM32(esp + 0xC4);
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, ebx (32-bit) */
    MEM32(esp + 0xC4) = ecx;
    if (CMP_B(_fa, _fb)) { g_seh_ebp = ebp; sub_0003FE50(); return; } /* jb: below (unsigned <) */

loc_0004236A: ;
    ecx = MEM32(esp + 0xC4);
    eax = eax | 0x10000000;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */

loc_00042376: ;
    RECOMP_BACKEDGE();
    MEM32(esp + 0x6A8) = eax;
    eax = eax & 0xFBFFFF00u;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ecx = ecx & 0xFF;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    eax = eax | ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    _fb = (uint32_t)(0x694) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x694;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_00042395: ;
    edx = ZX8(MEM8(esp + 0x1B));
    eax = ZX8(MEM8(esp + 0x13));
    ecx = MEM32(esp + 0xC4);
    edx = edx << 6;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = edx | eax;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    eax = MEM32(esp + 0x6A8);
    edx = edx << 8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = eax | edx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    goto loc_00042376;

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00041E4C
 * Original: 0x00041E4C - 0x000423B9 (1389 bytes, 379 insns)
 * Category: game_vtable
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00041E4C(void)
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

loc_00041E4C: ;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xB0)); /* fadd dword ptr [esp + 0xb0] */
    MEMF(esp + 0x178) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x178);
    fp_push(MEMF(esp + 0x10C)); /* fld float */
    MEM32(esp + 0xD4) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xB4)); /* fadd dword ptr [esp + 0xb4] */
    MEMF(esp + 0x17C) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x17C);
    fp_push(MEMF(esp + 0x110)); /* fld float */
    MEM32(esp + 0xD8) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0x180) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x180);
    fp_push(MEMF(esp + 0xB0)); /* fld float */
    MEM32(esp + 0xDC) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x108)); /* fsub dword ptr [esp + 0x108] */
    MEMF(esp + 0x190) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x190);
    fp_push(MEMF(esp + 0xB4)); /* fld float */
    MEM32(esp + 0xC8) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x10C)); /* fsub dword ptr [esp + 0x10c] */
    eax = esp + 0x3C;
    MEMF(esp + 0x194) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x194);
    MEM32(esp + 0xCC) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x110)); /* fsub dword ptr [esp + 0x110] */
    MEMF(esp + 0x198) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x198);
    MEM32(esp + 0xD0) = edx;
    PUSH32(esp, 0x00041F14u); RECOMP_ABI_CALL_POP(0x00069750u, sub_00069750, 0u); /* call 0x00069750 */

loc_00041F14: ;
    goto loc_0004225C;

    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(ecx, MEM16(edi + 2));
    ecx = ecx >> 12;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00042264; /* je: equal / zero */

loc_00041F2B: ;
    SET_LO8(edx, LO8(eax));
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 6);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00041FA3; /* je: equal / zero */

loc_00041F35: ;
    eax = ebp + 8;
    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x3C) = ecx;
    ecx = ebp + 0x14;
    MEM32(esp + 0x40) = edx;
    edx = MEM32(ecx);
    MEM32(esp + 0x44) = eax;
    eax = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x4C) = eax;
    eax = MEM32(esp + 0x6AC);
    MEM32(esp + 0x50) = ecx;
    ecx = MEM32(eax + 4);
    MEM32(esp + 0x48) = edx;
    edx = MEM32(ebp + 0x20);
    ecx = ecx >> 7;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    MEM32(esp + 0x54) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_000420C6; /* je: equal / zero */

loc_00041F80: ;
    eax = MEM32(eax + 0x1C);
    edx = MEM32(eax);
    edx = edx >> 11;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000420C6; /* je: equal / zero */

loc_00041F91: ;
    eax = MEM32(eax + 0x58);
    fp_push(MEMF(esp + 0x54)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x164)); /* fmul dword ptr [eax + 0x164] */
    goto loc_000420C2;

loc_00041FA3: ;
    ecx = ebp + 8;
    edx = MEM32(ecx);
    MEM32(esp + 0x3C) = edx;
    edx = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x40) = edx;
    edx = ebp + 0x14;
    MEM32(esp + 0x44) = ecx;
    ecx = MEM32(edx);
    MEM32(esp + 0x48) = ecx;
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x4C) = ecx;
    MEM32(esp + 0x50) = edx;
    if (TEST_NZ(_fa, _fb)) goto loc_00041FDE; /* jne: not equal / not zero */

loc_00041FD8: ;
    _fa = (uint32_t)(MEM8(ebp + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00042025; /* je: equal / zero */

loc_00041FDE: ;
    eax = MEM32(esp + 0x6AC);
    SET_LO8(ebx, MEM8(ebp + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x5E4;
    PUSH32(esp, 0x00041FF7u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00041FF7: ;
    eax = esi;
    ecx = esp + 0x3C;
    PUSH32(esp, 0x00042002u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00042002: ;
    _fa = (uint32_t)(MEM8(ebp + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00042025; /* je: equal / zero */

loc_00042008: ;
    ecx = MEM32(esp + 0x6AC);
    SET_LO8(ebx, MEM8(ebp + 7));
    eax = MEM32(ecx + 0x14);
    PUSH32(esp, 0x0004201Au); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0004201A: ;
    eax = esi;
    ecx = esp + 0x48;
    PUSH32(esp, 0x00042025u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00042025: ;
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    esi = MEM32(esp + 0x6AC);
    eax = MEM32(esi + 0x10);
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    ecx = esp + 0x48;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    MEMF(esp + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x00042097u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00042097: ;
    eax = MEM32(esi + 4);
    edx = MEM32(ebp + 0x20);
    eax = eax >> 7;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x54) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_000420C6; /* je: equal / zero */

loc_000420A8: ;
    esi = MEM32(esi + 0x1C);
    ecx = MEM32(esi);
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000420C6; /* je: equal / zero */

loc_000420B5: ;
    edx = MEM32(esi + 0x58);
    fp_push(MEMF(esp + 0x54)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 0x164)); /* fmul dword ptr [edx + 0x164] */

loc_000420C2: ;
    MEMF(esp + 0x54) = (float)fp_top(); fp_pop(); /* fstp */

loc_000420C6: ;
    SET_LO16(eax, MEM16(edi + 2));
    SET_LO8(ecx, LO8(eax));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 6);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00042135; /* je: equal / zero */

loc_000420D4: ;
    edx = edi + 8;
    eax = MEM32(edx);
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    MEM32(esp + 0x58) = eax;
    eax = edi + 0x14;
    MEM32(esp + 0x5C) = ecx;
    ecx = MEM32(eax);
    MEM32(esp + 0x60) = edx;
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x6C) = eax;
    eax = MEM32(esp + 0x14);
    MEM32(esp + 0x68) = edx;
    edx = MEM32(eax + 4);
    MEM32(esp + 0x64) = ecx;
    ecx = MEM32(edi + 0x20);
    edx = edx >> 7;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    MEM32(esp + 0x70) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_0004224F; /* je: equal / zero */

loc_0004211C: ;
    eax = MEM32(eax + 0x1C);
    ecx = MEM32(eax);
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0004224F; /* je: equal / zero */

loc_0004212D: ;
    edx = MEM32(eax + 0x58);
    goto loc_00042241;

loc_00042135: ;
    ecx = edi + 8;
    edx = MEM32(ecx);
    MEM32(esp + 0x58) = edx;
    edx = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x5C) = edx;
    edx = edi + 0x14;
    MEM32(esp + 0x60) = ecx;
    ecx = MEM32(edx);
    MEM32(esp + 0x64) = ecx;
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x68) = ecx;
    MEM32(esp + 0x6C) = edx;
    if (TEST_NZ(_fa, _fb)) goto loc_00042170; /* jne: not equal / not zero */

loc_0004216A: ;
    _fa = (uint32_t)(MEM8(edi + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000421B1; /* je: equal / zero */

loc_00042170: ;
    eax = MEM32(esp + 0x14);
    SET_LO8(ebx, MEM8(edi + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x664;
    PUSH32(esp, 0x00042186u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00042186: ;
    eax = esi;
    ecx = esp + 0x58;
    PUSH32(esp, 0x00042191u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00042191: ;
    _fa = (uint32_t)(MEM8(edi + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000421B1; /* je: equal / zero */

loc_00042197: ;
    ecx = MEM32(esp + 0x14);
    SET_LO8(ebx, MEM8(edi + 7));
    eax = MEM32(ecx + 0x14);
    PUSH32(esp, 0x000421A6u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_000421A6: ;
    eax = esi;
    ecx = esp + 0x64;
    PUSH32(esp, 0x000421B1u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_000421B1: ;
    fp_push(MEMF(esp + 0x58)); /* fld float */
    esi = MEM32(esp + 0x14);
    eax = MEM32(esi + 0x10);
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    fp_push(MEMF(esp + 0x60)); /* fld float */
    ecx = esp + 0x64;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x58)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x58) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_push(MEMF(esp + 0x60)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x5C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x60)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    MEMF(esp + 0x60) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x00042220u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00042220: ;
    eax = MEM32(esi + 4);
    edx = MEM32(edi + 0x20);
    eax = eax >> 7;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x70) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_0004224F; /* je: equal / zero */

loc_00042231: ;
    esi = MEM32(esi + 0x1C);
    ecx = MEM32(esi);
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0004224F; /* je: equal / zero */

loc_0004223E: ;
    edx = MEM32(esi + 0x58);

loc_00042241: ;
    fp_push(MEMF(esp + 0x70)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 0x164)); /* fmul dword ptr [edx + 0x164] */
    MEMF(esp + 0x70) = (float)fp_top(); fp_pop(); /* fstp */

loc_0004224F: ;
    edi = esp + 0x58;
    ebx = esp + 0x3C;
    PUSH32(esp, 0x0004225Cu); RECOMP_ABI_CALL_POP(0x00069EA0u, sub_00069EA0, 0u); /* call 0x00069EA0 */

loc_0004225C: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00042395; /* jne: not equal / not zero */

loc_00042264: ;
    edx = MEM32(esp + 0x144);
    SET_LO8(eax, MEM8(esp + 0x13));
    SET_LO8(ecx, MEM8(edx + 3));
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 3);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00042290; /* jae: above or equal (unsigned >=) */

loc_0004227B: ;
    edx = MEM32(edx + 8);
    edi = edi;

loc_00042280: ;
    RECOMP_BACKEDGE();
    esi = ZX8(LO8(eax));
    edi = MEM32(edx + esi * 4);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00042294; /* jne: not equal / not zero */

loc_0004228A: ;
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00042280; /* jb: below (unsigned <) */

loc_00042290: ;
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(eax, LO8(eax) | 0xFF);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */

loc_00042294: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    MEM8(esp + 0x13) = LO8(eax);
    if (CMP_NE(_fa, _fb)) { g_seh_ebp = ebp; sub_0003FF90(); return; } /* jne: not equal / not zero */

loc_000422A0: ;
    SET_LO8(ebx, MEM8(esp + 0x1B));
    edx = MEM32(esp + 0x144);
    SET_LO8(ecx, MEM8(edx + 3));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 3);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_000422D7; /* jbe: below or equal (unsigned <=) */

loc_000422B7: ;
    edx = MEM32(edx + 8);
    /* nop */

loc_000422C0: ;
    RECOMP_BACKEDGE();
    esi = ZX8(LO8(eax));
    edi = MEM32(edx + esi * 4);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    MEM32(esp + 0xC0) = edi;
    if (CMP_NE(_fa, _fb)) goto loc_000422E2; /* jne: not equal / not zero */

loc_000422D1: ;
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_000422C0; /* jb: below (unsigned <) */

loc_000422D7: ;
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esp + 0xC0) = edi;
    SET_LO8(eax, LO8(eax) | 0xFF);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */

loc_000422E2: ;
    MEM8(esp + 0x13) = LO8(eax);
    eax = MEM32(esp + 0x6AC);
    esi = MEM32(eax + 0x24);
    edx = MEM32(esi + 0x10);
    SET_LO8(ecx, MEM8(edx + 3));
    SET_LO8(ebx, LO8(ebx) + 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    SET_LO8(eax, LO8(ebx));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 3);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00042314; /* jae: above or equal (unsigned >=) */

loc_00042301: ;
    edx = MEM32(edx + 8);

loc_00042304: ;
    RECOMP_BACKEDGE();
    ebx = ZX8(LO8(eax));
    ebp = MEM32(edx + ebx * 4);
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00042318; /* jne: not equal / not zero */

loc_0004230E: ;
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00042304; /* jb: below (unsigned <) */

loc_00042314: ;
    ebp = 0; /* xor self */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(eax, LO8(eax) | 0xFF);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */

loc_00042318: ;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, 0 (32-bit) */
    MEM8(esp + 0x1B) = LO8(eax);
    if (CMP_NE(_fa, _fb)) { g_seh_ebp = ebp; sub_0003FF3F(); return; } /* jne: not equal / not zero */

loc_00042324: ;
    eax = MEM32(esp + 0x6A8);
    ebp = MEM32(esp + 0x6B0);
    ebx = MEM32(esp + 0x1FC);
    edi = MEM32(esp + 0x6AC);
    ecx = eax;
    ecx = ecx >> 6;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = ecx & 0xFC000;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ecx = ecx | 0x20000000;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    eax = eax | ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    ecx = MEM32(esp + 0xC4);
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, ebx (32-bit) */
    MEM32(esp + 0xC4) = ecx;
    if (CMP_B(_fa, _fb)) { g_seh_ebp = ebp; sub_0003FE50(); return; } /* jb: below (unsigned <) */

loc_0004236A: ;
    ecx = MEM32(esp + 0xC4);
    eax = eax | 0x10000000;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */

loc_00042376: ;
    RECOMP_BACKEDGE();
    MEM32(esp + 0x6A8) = eax;
    eax = eax & 0xFBFFFF00u;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ecx = ecx & 0xFF;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    eax = eax | ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    _fb = (uint32_t)(0x694) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x694;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_00042395: ;
    edx = ZX8(MEM8(esp + 0x1B));
    eax = ZX8(MEM8(esp + 0x13));
    ecx = MEM32(esp + 0xC4);
    edx = edx << 6;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = edx | eax;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    eax = MEM32(esp + 0x6A8);
    edx = edx << 8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = eax | edx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    goto loc_00042376;

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000423C0
 * Original: 0x000423C0 - 0x000423C4 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000423C0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000423C0: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 8;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000423D0
 * Original: 0x000423D0 - 0x000423D4 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000423D0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000423D0: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 8;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000423E0
 * Original: 0x000423E0 - 0x000423E4 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000423E0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000423E0: ;
    _fb = (uint32_t)(0x24) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x24;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000423F0
 * Original: 0x000423F0 - 0x000423F4 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000423F0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000423F0: ;
    _fb = (uint32_t)(0x24) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x24;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_00042400
 * Original: 0x00042400 - 0x00042404 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00042400(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00042400: ;
    _fb = (uint32_t)(0x24) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x24;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_00042410
 * Original: 0x00042410 - 0x0004241A (10 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00042410(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00042410: ;
    eax = ZX16(MEM16(eax + 2));
    eax = eax & 0xFF00;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    esp += 4; return; /* ret */

}

/**
 * sub_00042420
 * Original: 0x00042420 - 0x0004246F (79 bytes, 28 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00042420(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00042420: ;
    PUSH32(esp, esi);
    esi = ecx;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(ecx, MEM16(eax + 2));
    SET_LO16(ecx, LO16(ecx) | LO16(edx));
    _fa = (uint32_t)(LO16(ecx)) & 0xFFFFu; _fas = (int32_t)(int16_t)(_fa); /* or result */
    esi = ~esi;
    ecx = ecx & esi;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    MEM16(eax + 2) = LO16(ecx);
    POP32(esp, esi);
    if (TEST_Z(_fa, _fb)) goto loc_0004246E; /* je: equal / zero */

loc_0004243A: ;
    ecx = ecx & 0xFF00;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x1000) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0x1000 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0004246E; /* jne: not equal / not zero */

loc_00042448: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(eax + 0x10) = ecx;
    MEM32(eax + 0xC) = ecx;
    MEM32(eax + 8) = ecx;
    MEM32(eax + 0x1C) = ecx;
    MEM32(eax + 0x18) = ecx;
    MEM32(eax + 0x14) = ecx;
    MEM32(eax + 0x2C) = ecx;
    MEM32(eax + 0x28) = ecx;
    MEM32(eax + 0x24) = ecx;
    MEM32(eax + 0x38) = ecx;
    MEM32(eax + 0x34) = ecx;
    MEM32(eax + 0x30) = ecx;

loc_0004246E: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00042470
 * Original: 0x00042470 - 0x00042474 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00042470(void)
{

loc_00042470: ;
    MEM8(eax + 4) = LO8(ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_00042480
 * Original: 0x00042480 - 0x000424AC (44 bytes, 15 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00042480(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00042480: ;
    eax = MEM32(edx + 0x24);
    PUSH32(esp, esi);
    esi = 1;
    esi = esi << ((LO8(ecx)) & 31u);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEM16(eax + 0x14) = MEM16(eax + 0x14) | LO16(esi);
    _fa = (uint32_t)(MEM16(eax + 0x14)) & 0xFFFFu; _fas = (int32_t)(int16_t)(_fa); /* or result */
    eax = MEM32(edx + 0x24);
    _fa = (uint32_t)(MEM16(eax + 0x14)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(eax + 0x14), 0 (16-bit) */
    POP32(esp, esi);
    if (CMP_EQ(_fa, _fb)) goto loc_000424AB; /* je: equal / zero */

loc_0004249A: ;
    ecx = MEM32(edx + 4);
    ecx = ecx | 0x100000;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    PUSH32(esp, ecx);
    ecx = edx;
    PUSH32(esp, 0x000424ABu); RECOMP_ABI_CALL_POP(0x000DEA30u, sub_000DEA30, 4u); /* call 0x000DEA30 */

loc_000424AB: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000424B0
 * Original: 0x000424B0 - 0x000424DE (46 bytes, 16 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000424B0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000424B0: ;
    eax = MEM32(edx + 0x24);
    PUSH32(esp, esi);
    esi = 1;
    esi = esi << ((LO8(ecx)) & 31u);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    esi = ~esi;
    MEM16(eax + 0x14) = MEM16(eax + 0x14) & LO16(esi);
    _fa = (uint32_t)(MEM16(eax + 0x14)) & 0xFFFFu; _fas = (int32_t)(int16_t)(_fa); /* and result */
    eax = MEM32(edx + 0x24);
    _fa = (uint32_t)(MEM16(eax + 0x14)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(eax + 0x14), 0 (16-bit) */
    POP32(esp, esi);
    if (CMP_NE(_fa, _fb)) goto loc_000424DD; /* jne: not equal / not zero */

loc_000424CC: ;
    ecx = MEM32(edx + 4);
    ecx = ecx & 0xFFEFFFFFu;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    PUSH32(esp, ecx);
    ecx = edx;
    PUSH32(esp, 0x000424DDu); RECOMP_ABI_CALL_POP(0x000DEA30u, sub_000DEA30, 4u); /* call 0x000DEA30 */

loc_000424DD: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000424E0
 * Original: 0x000424E0 - 0x000424E8 (8 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000424E0(void)
{

loc_000424E0: ;
    ecx = MEM32(eax + 0x24);
    MEM16(ecx + 0x14) = LO16(edx);
    esp += 4; return; /* ret */

}

/**
 * sub_000424F0
 * Original: 0x000424F0 - 0x000424F8 (8 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000424F0(void)
{

loc_000424F0: ;
    ecx = MEM32(eax + 0x24);
    MEM16(ecx + 0x16) = LO16(edx);
    esp += 4; return; /* ret */

}

/**
 * sub_00042500
 * Original: 0x00042500 - 0x00042508 (8 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00042500(void)
{

loc_00042500: ;
    ecx = MEM32(eax + 0x24);
    SET_LO16(eax, MEM16(ecx + 0x14));
    esp += 4; return; /* ret */

}

/**
 * sub_00042510
 * Original: 0x00042510 - 0x00042518 (8 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00042510(void)
{

loc_00042510: ;
    ecx = MEM32(eax + 0x24);
    SET_LO16(eax, MEM16(ecx + 0x16));
    esp += 4; return; /* ret */

}

/**
 * sub_00042520
 * Original: 0x00042520 - 0x0004253A (26 bytes, 8 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00042520(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00042520: ;
    ecx = MEM32(eax + 0x24);
    edx = ZX16(MEM16(ecx + 0x14));
    SET_LO8(ecx, MEM8(esp + 4));
    eax = 1;
    eax = eax << ((LO8(ecx)) & 31u);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test eax, edx (32-bit) */
    SET_LO8(eax, (TEST_NZ(_fa, _fb)) ? 1 : 0); /* setne */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00042540
 * Original: 0x00042540 - 0x0004254F (15 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00042540(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00042540: ;
    eax = MEM32(eax + 0x24);
    edx = 1;
    edx = edx << ((LO8(ecx)) & 31u);
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEM16(eax + 0x16) = MEM16(eax + 0x16) | LO16(edx);
    _fa = (uint32_t)(MEM16(eax + 0x16)) & 0xFFFFu; _fas = (int32_t)(int16_t)(_fa); /* or result */
    esp += 4; return; /* ret */

}

/**
 * sub_00042550
 * Original: 0x00042550 - 0x00042561 (17 bytes, 6 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00042550(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00042550: ;
    eax = MEM32(eax + 0x24);
    edx = 1;
    edx = edx << ((LO8(ecx)) & 31u);
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = ~edx;
    MEM16(eax + 0x16) = MEM16(eax + 0x16) & LO16(edx);
    _fa = (uint32_t)(MEM16(eax + 0x16)) & 0xFFFFu; _fas = (int32_t)(int16_t)(_fa); /* and result */
    esp += 4; return; /* ret */

}

/**
 * sub_00042570
 * Original: 0x00042570 - 0x00042573 (3 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00042570(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00042570: ;
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    esp += 4; return; /* ret */

}

/**
 * sub_00042580
 * Original: 0x00042580 - 0x00042581 (1 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00042580(void)
{

loc_00042580: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00042590
 * Original: 0x00042590 - 0x000425C7 (55 bytes, 19 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00042590(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00042590: ;
    eax = MEM32(0x22A6C4);
    ecx = MEM32(eax + 0x14);
    edx = MEM32(ecx + 0x24);
    eax = MEM32(edx + 0x10);
    SET_LO8(edx, MEM8(eax + 3));
    SET_LO8(ecx, MEM8(esp + 4));
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 3);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), LO8(edx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_000425B6; /* jb: below (unsigned <) */

loc_000425AC: ;
    SET_LO8(ecx, MEM8(esp + 8));
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM8(eax + 4) = LO8(ecx);
    esp += 4; return; /* ret */

loc_000425B6: ;
    eax = MEM32(eax + 8);
    edx = ZX8(LO8(ecx));
    eax = MEM32(eax + edx * 4);
    SET_LO8(ecx, MEM8(esp + 8));
    MEM8(eax + 4) = LO8(ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_000425D0
 * Original: 0x000425D0 - 0x00042644 (116 bytes, 49 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000425D0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000425D0: ;
    eax = MEM32(0x22A6C4);
    eax = MEM32(eax + 0x14);
    ecx = MEM32(eax + 0x24);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(ecx + 0x10);
    SET_LO8(edx, MEM8(edi + 3));
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 3);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    SET_LO8(ecx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_00042600; /* jbe: below or equal (unsigned <=) */

loc_000425EC: ;
    esi = MEM32(edi + 8);
    /* nop */

loc_000425F0: ;
    RECOMP_BACKEDGE();
    eax = ZX8(LO8(ecx));
    eax = MEM32(esi + eax * 4);
    SET_LO8(ecx, LO8(ecx) + 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00042610; /* jne: not equal / not zero */

loc_000425FC: ;
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), LO8(edx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_000425F0; /* jb: below (unsigned <) */

loc_00042600: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(ecx, LO8(ecx) | 0xFF);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00042638; /* je: equal / zero */

loc_00042609: ;
    /* nop */

loc_00042610: ;
    RECOMP_BACKEDGE();
    SET_LO8(edx, MEM8(eax + 2));
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 4);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0004263E; /* jne: not equal / not zero */

loc_0004261B: ;
    SET_LO8(edx, MEM8(edi + 3));
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 3);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), LO8(edx) (8-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00042638; /* jae: above or equal (unsigned >=) */

loc_00042625: ;
    esi = MEM32(edi + 8);

loc_00042628: ;
    RECOMP_BACKEDGE();
    eax = ZX8(LO8(ecx));
    eax = MEM32(esi + eax * 4);
    SET_LO8(ecx, LO8(ecx) + 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00042610; /* jne: not equal / not zero */

loc_00042634: ;
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), LO8(edx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00042628; /* jb: below (unsigned <) */

loc_00042638: ;
    POP32(esp, edi);
    eax = eax | 0xFFFFFFFFu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    POP32(esp, esi);
    esp += 4; return; /* ret */

loc_0004263E: ;
    POP32(esp, edi);
    eax = ZX8(LO8(ecx));
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_00042650
 * Original: 0x00042650 - 0x0004268A (58 bytes, 19 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00042650(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00042650: ;
    SET_LO8(ecx, MEM8(esp + 4));
    eax = MEM32(0x22A6C4);
    eax = MEM32(eax + 0x14);
    edx = MEM32(eax + 0x24);
    PUSH32(esp, esi);
    esi = 1;
    esi = esi << ((LO8(ecx)) & 31u);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    esi = ~esi;
    MEM16(edx + 0x14) = MEM16(edx + 0x14) & LO16(esi);
    _fa = (uint32_t)(MEM16(edx + 0x14)) & 0xFFFFu; _fas = (int32_t)(int16_t)(_fa); /* and result */
    ecx = MEM32(eax + 0x24);
    _fa = (uint32_t)(MEM16(ecx + 0x14)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(ecx + 0x14), 0 (16-bit) */
    POP32(esp, esi);
    if (CMP_NE(_fa, _fb)) goto loc_00042689; /* jne: not equal / not zero */

loc_00042678: ;
    edx = MEM32(eax + 4);
    edx = edx & 0xFFEFFFFFu;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    PUSH32(esp, edx);
    ecx = eax;
    PUSH32(esp, 0x00042689u); RECOMP_ABI_CALL_POP(0x000DEA30u, sub_000DEA30, 4u); /* call 0x000DEA30 */

loc_00042689: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00042690
 * Original: 0x00042690 - 0x000426AD (29 bytes, 9 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00042690(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00042690: ;
    SET_LO8(ecx, MEM8(esp + 4));
    eax = MEM32(0x22A6C4);
    eax = MEM32(eax + 0x14);
    eax = MEM32(eax + 0x24);
    edx = 1;
    edx = edx << ((LO8(ecx)) & 31u);
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = ~edx;
    MEM16(eax + 0x16) = MEM16(eax + 0x16) & LO16(edx);
    _fa = (uint32_t)(MEM16(eax + 0x16)) & 0xFFFFu; _fas = (int32_t)(int16_t)(_fa); /* and result */
    esp += 4; return; /* ret */

}

/**
 * sub_000426B0
 * Original: 0x000426B0 - 0x000426C2 (18 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000426B0(void)
{

loc_000426B0: ;
    eax = MEM32(0x22A6C4);
    ecx = MEM32(eax + 0x14);
    edx = MEM32(ecx + 0x24);
    MEM16(edx + 0x14) = 0;
    esp += 4; return; /* ret */

}

/**
 * sub_000426D0
 * Original: 0x000426D0 - 0x0004277B (171 bytes, 68 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000426D0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000426D0: ;
    eax = MEM32(0x22A6C4);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(eax + 0x14);
    ecx = MEM32(edi + 0x24);
    eax = MEM32(ecx + 0x10);
    SET_LO8(edx, MEM8(eax + 3));
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 3);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    SET_LO8(ecx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_00042700; /* jbe: below or equal (unsigned <=) */

loc_000426ED: ;
    esi = MEM32(eax + 8);

loc_000426F0: ;
    RECOMP_BACKEDGE();
    eax = ZX8(LO8(ecx));
    eax = MEM32(esi + eax * 4);
    SET_LO8(ecx, LO8(ecx) + 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00042705; /* jne: not equal / not zero */

loc_000426FC: ;
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), LO8(edx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_000426F0; /* jb: below (unsigned <) */

loc_00042700: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(ecx, LO8(ecx) | 0xFF);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */

loc_00042705: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    SET_LO8(ebx, LO8(ecx));
    if (CMP_EQ(_fa, _fb)) goto loc_00042773; /* je: equal / zero */

loc_0004270B: ;
    goto loc_00042710;

    /* nop */

loc_00042710: ;
    RECOMP_BACKEDGE();
    SET_LO8(ecx, MEM8(eax + 2));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 5);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0004274E; /* je: equal / zero */

loc_0004271B: ;
    edx = ZX8(MEM8(eax + 4));
    eax = MEM32(0x2414B0);
    ecx = MEM32(eax + edx * 4 + 0x120);
    SET_LO8(eax, MEM8(esp + 0x10));
    SET_LO8(edx, MEM8(ecx + 8));
    SET_LO8(edx, LO8(edx) & LO8(eax));
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), LO8(eax) (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0004274E; /* jne: not equal / not zero */

loc_00042738: ;
    eax = MEM32(edi + 0x24);
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(ecx, LO8(ebx));
    SET_LO8(ecx, LO8(ecx) - 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x7Fu); /* dec result/SF/OF; CF unchanged */
    edx = 1;
    edx = edx << ((LO8(ecx)) & 31u);
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = ~edx;
    MEM16(eax + 0x16) = MEM16(eax + 0x16) & LO16(edx);
    _fa = (uint32_t)(MEM16(eax + 0x16)) & 0xFFFFu; _fas = (int32_t)(int16_t)(_fa); /* and result */

loc_0004274E: ;
    eax = MEM32(edi + 0x24);
    eax = MEM32(eax + 0x10);
    SET_LO8(edx, MEM8(eax + 3));
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 3);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), LO8(edx) (8-bit) */
    SET_LO8(ecx, LO8(ebx));
    if (CMP_AE(_fa, _fb)) goto loc_00042773; /* jae: above or equal (unsigned >=) */

loc_00042760: ;
    esi = MEM32(eax + 8);

loc_00042763: ;
    RECOMP_BACKEDGE();
    eax = ZX8(LO8(ecx));
    eax = MEM32(esi + eax * 4);
    SET_LO8(ecx, LO8(ecx) + 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00042777; /* jne: not equal / not zero */

loc_0004276F: ;
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), LO8(edx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00042763; /* jb: below (unsigned <) */

loc_00042773: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

loc_00042777: ;
    SET_LO8(ebx, LO8(ecx));
    goto loc_00042710;

}

/**
 * sub_00042780
 * Original: 0x00042780 - 0x000427CA (74 bytes, 28 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00042780(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00042780: ;
    eax = MEM32(0x22A6C4);
    PUSH32(esp, esi);
    esi = MEM32(eax + 0x14);
    ecx = MEM32(esi + 4);
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000427C8; /* je: equal / zero */

loc_00042794: ;
    edx = MEM32(esi + 0x24);
    eax = MEM32(edx + 0x10);
    SET_LO8(edx, MEM8(eax + 3));
    SET_LO8(ecx, MEM8(esp + 8));
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 3);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), LO8(edx) (8-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_000427C8; /* jae: above or equal (unsigned >=) */

loc_000427A8: ;
    eax = MEM32(eax + 8);
    edx = ZX8(LO8(ecx));
    eax = MEM32(eax + edx * 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000427C8; /* je: equal / zero */

loc_000427B5: ;
    SET_LO8(edx, MEM8(eax + 2));
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 4);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000427C8; /* je: equal / zero */

loc_000427C0: ;
    edx = esi;
    POP32(esp, esi);
    g_seh_ebp = ebp; sub_00042480(); return; /* tail jmp 0x00042480 */

loc_000427C8: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000427D0
 * Original: 0x000427D0 - 0x00042815 (69 bytes, 25 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000427D0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000427D0: ;
    eax = MEM32(0x22A6C4);
    PUSH32(esp, esi);
    esi = MEM32(eax + 0x14);
    ecx = MEM32(esi + 0x24);
    eax = MEM32(ecx + 0x10);
    SET_LO8(edx, MEM8(eax + 3));
    SET_LO8(ecx, MEM8(esp + 8));
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 3);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), LO8(edx) (8-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00042813; /* jae: above or equal (unsigned >=) */

loc_000427ED: ;
    eax = MEM32(eax + 8);
    ecx = ZX8(LO8(ecx));
    eax = MEM32(eax + ecx * 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00042813; /* je: equal / zero */

loc_000427FA: ;
    SET_LO8(edx, MEM8(eax + 2));
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 5);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00042813; /* je: equal / zero */

loc_00042805: ;
    eax = MEM32(esi + 0x24);
    edx = 1;
    edx = edx << ((LO8(ecx)) & 31u);
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEM16(eax + 0x16) = MEM16(eax + 0x16) | LO16(edx);
    _fa = (uint32_t)(MEM16(eax + 0x16)) & 0xFFFFu; _fas = (int32_t)(int16_t)(_fa); /* or result */

loc_00042813: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_00042820
 * Original: 0x00042820 - 0x00042832 (18 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00042820(void)
{

loc_00042820: ;
    eax = MEM32(0x22A6C4);
    ecx = MEM32(eax + 0x14);
    edx = MEM32(ecx + 0x24);
    MEM16(edx + 0x14) = 0xFFFF;
    esp += 4; return; /* ret */

}

/**
 * sub_00042840
 * Original: 0x00042840 - 0x000428E9 (169 bytes, 67 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00042840(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00042840: ;
    eax = MEM32(0x22A6C4);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(eax + 0x14);
    ecx = MEM32(edi + 0x24);
    eax = MEM32(ecx + 0x10);
    SET_LO8(edx, MEM8(eax + 3));
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 3);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    SET_LO8(ecx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_00042870; /* jbe: below or equal (unsigned <=) */

loc_0004285D: ;
    esi = MEM32(eax + 8);

loc_00042860: ;
    RECOMP_BACKEDGE();
    eax = ZX8(LO8(ecx));
    eax = MEM32(esi + eax * 4);
    SET_LO8(ecx, LO8(ecx) + 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00042875; /* jne: not equal / not zero */

loc_0004286C: ;
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), LO8(edx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00042860; /* jb: below (unsigned <) */

loc_00042870: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(ecx, LO8(ecx) | 0xFF);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */

loc_00042875: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    SET_LO8(ebx, LO8(ecx));
    if (CMP_EQ(_fa, _fb)) goto loc_000428E1; /* je: equal / zero */

loc_0004287B: ;
    goto loc_00042880;

    /* nop */

loc_00042880: ;
    RECOMP_BACKEDGE();
    SET_LO8(ecx, MEM8(eax + 2));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 5);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000428BC; /* je: equal / zero */

loc_0004288B: ;
    edx = ZX8(MEM8(eax + 4));
    eax = MEM32(0x2414B0);
    ecx = MEM32(eax + edx * 4 + 0x120);
    SET_LO8(eax, MEM8(esp + 0x10));
    SET_LO8(edx, MEM8(ecx + 8));
    SET_LO8(edx, LO8(edx) & LO8(eax));
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), LO8(eax) (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000428BC; /* jne: not equal / not zero */

loc_000428A8: ;
    eax = MEM32(edi + 0x24);
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(ecx, LO8(ebx));
    SET_LO8(ecx, LO8(ecx) - 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x7Fu); /* dec result/SF/OF; CF unchanged */
    edx = 1;
    edx = edx << ((LO8(ecx)) & 31u);
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEM16(eax + 0x16) = MEM16(eax + 0x16) | LO16(edx);
    _fa = (uint32_t)(MEM16(eax + 0x16)) & 0xFFFFu; _fas = (int32_t)(int16_t)(_fa); /* or result */

loc_000428BC: ;
    eax = MEM32(edi + 0x24);
    eax = MEM32(eax + 0x10);
    SET_LO8(edx, MEM8(eax + 3));
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 3);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), LO8(edx) (8-bit) */
    SET_LO8(ecx, LO8(ebx));
    if (CMP_AE(_fa, _fb)) goto loc_000428E1; /* jae: above or equal (unsigned >=) */

loc_000428CE: ;
    esi = MEM32(eax + 8);

loc_000428D1: ;
    RECOMP_BACKEDGE();
    eax = ZX8(LO8(ecx));
    eax = MEM32(esi + eax * 4);
    SET_LO8(ecx, LO8(ecx) + 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000428E5; /* jne: not equal / not zero */

loc_000428DD: ;
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), LO8(edx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_000428D1; /* jb: below (unsigned <) */

loc_000428E1: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

loc_000428E5: ;
    SET_LO8(ebx, LO8(ecx));
    goto loc_00042880;

}

/**
 * sub_000428F0
 * Original: 0x000428F0 - 0x00042A2E (318 bytes, 111 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000428F0(void)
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

loc_000428F0: ;
    eax = MEM32(0x22A6C4);
    eax = MEM32(eax + 0x14);
    ecx = MEM32(eax + 4);
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x18;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00042A2A; /* je: equal / zero */

loc_0004290A: ;
    edx = MEM32(eax + 0x24);
    eax = MEM32(edx + 0x10);
    SET_LO8(edx, MEM8(eax + 3));
    SET_LO8(ecx, MEM8(esp + 0x1C));
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 3);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), LO8(edx) (8-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00042A2A; /* jae: above or equal (unsigned >=) */

loc_00042922: ;
    edx = MEM32(eax + 8);
    ecx = ZX8(LO8(ecx));
    PUSH32(esp, esi);
    esi = MEM32(edx + ecx * 4);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00042A29; /* je: equal / zero */

loc_00042934: ;
    SET_LO16(eax, MEM16(esi + 2));
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0004294C; /* je: equal / zero */

loc_0004293D: ;
    fp_push(MEMF(esp + 0x24)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x30)); /* fmul dword ptr [esi + 0x30] */
    MEMF(esi + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    POP32(esp, esi);
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x18;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_0004294C: ;
    ecx = eax;
    ecx = ecx >> 9;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    PUSH32(esp, edi);
    if (TEST_Z(_fa, _fb)) goto loc_000429B0; /* je: equal / zero */

loc_00042957: ;
    edi = esi + 0x30;
    eax = esi + 0x24;
    ecx = edi;
    edx = esp + 0x14;
    PUSH32(esp, 0x00042968u); RECOMP_ABI_CALL_POP(0x00024AB0u, sub_00024AB0, 0u); /* call 0x00024AB0 */

loc_00042968: ;
    edx = esp + 0x14;
    PUSH32(esp, edx);
    PUSH32(esp, edi);
    ecx = esp + 0x10;
    PUSH32(esp, 0x00042977u); RECOMP_ABI_CALL_POP(0x0001FCE0u, sub_0001FCE0, 8u); /* call 0x0001FCE0 */

loc_00042977: ;
    eax = MEM32(esp + 0x28);
    PUSH32(esp, eax);
    ecx = esp + 0xC;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x00042986u); RECOMP_ABI_CALL_POP(0x00024A60u, sub_00024A60, 8u); /* call 0x00024A60 */

loc_00042986: ;
    edx = esp + 8;
    PUSH32(esp, edx);
    eax = esp + 0x18;
    PUSH32(esp, eax);
    ecx = esi + 0x14;
    PUSH32(esp, 0x00042998u); RECOMP_ABI_CALL_POP(0x0001FC70u, sub_0001FC70, 8u); /* call 0x0001FC70 */

loc_00042998: ;
    ecx = esp + 8;
    PUSH32(esp, ecx);
    edx = esp + 0x18;
    PUSH32(esp, edx);
    ecx = esi + 8;
    PUSH32(esp, 0x000429AAu); RECOMP_ABI_CALL_POP(0x0001FCE0u, sub_0001FCE0, 8u); /* call 0x0001FCE0 */

loc_000429AA: ;
    POP32(esp, edi);
    POP32(esp, esi);
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x18;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000429B0: ;
    ecx = eax;
    ecx = ecx >> 10;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00042A28; /* jne: not equal / not zero */

loc_000429BA: ;
    edx = eax;
    edx = edx >> 11;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00042A28; /* jne: not equal / not zero */

loc_000429C4: ;
    eax = eax >> 12;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00042A28; /* je: equal / zero */

loc_000429CB: ;
    fp_push(MEMF(esp + 0x28)); /* fld float */
    edi = esi + 0x14;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x3C)); /* fmul dword ptr [esi + 0x3c] */
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 8;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = edi;
    ecx = esi;
    MEMF(esi + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    edx = esp + 8;
    PUSH32(esp, 0x000429E8u); RECOMP_ABI_CALL_POP(0x00024AB0u, sub_00024AB0, 0u); /* call 0x00024AB0 */

loc_000429E8: ;
    eax = esp + 8;
    PUSH32(esp, eax);
    PUSH32(esp, esi);
    ecx = esp + 0x1C;
    PUSH32(esp, 0x000429F7u); RECOMP_ABI_CALL_POP(0x0001FCE0u, sub_0001FCE0, 8u); /* call 0x0001FCE0 */

loc_000429F7: ;
    ecx = MEM32(esp + 0x28);
    PUSH32(esp, ecx);
    edx = esp + 0x18;
    PUSH32(esp, edx);
    PUSH32(esp, 0x00042A06u); RECOMP_ABI_CALL_POP(0x00024A60u, sub_00024A60, 8u); /* call 0x00024A60 */

loc_00042A06: ;
    eax = esp + 0x14;
    PUSH32(esp, eax);
    ecx = esp + 0xC;
    PUSH32(esp, ecx);
    ecx = esi;
    PUSH32(esp, 0x00042A17u); RECOMP_ABI_CALL_POP(0x0001FC70u, sub_0001FC70, 8u); /* call 0x0001FC70 */

loc_00042A17: ;
    edx = esp + 0x14;
    PUSH32(esp, edx);
    eax = esp + 0xC;
    PUSH32(esp, eax);
    ecx = edi;
    PUSH32(esp, 0x00042A28u); RECOMP_ABI_CALL_POP(0x0001FCE0u, sub_0001FCE0, 8u); /* call 0x0001FCE0 */

loc_00042A28: ;
    POP32(esp, edi);

loc_00042A29: ;
    POP32(esp, esi);

loc_00042A2A: ;
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x18;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00042A30
 * Original: 0x00042A30 - 0x00042AAB (123 bytes, 46 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00042A30(void)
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

loc_00042A30: ;
    eax = MEM32(0x22A6C4);
    eax = MEM32(eax + 0x14);
    ecx = MEM32(eax + 4);
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00042AA4; /* je: equal / zero */

loc_00042A43: ;
    edx = MEM32(eax + 0x24);
    eax = MEM32(edx + 0x10);
    SET_LO8(edx, MEM8(eax + 3));
    SET_LO8(ecx, MEM8(esp + 4));
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 3);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), LO8(edx) (8-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00042AA4; /* jae: above or equal (unsigned >=) */

loc_00042A57: ;
    edx = MEM32(eax + 8);
    ecx = ZX8(LO8(ecx));
    ecx = MEM32(edx + ecx * 4);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00042AA4; /* je: equal / zero */

loc_00042A64: ;
    SET_LO16(eax, MEM16(ecx + 2));
    SET_LO8(edx, LO8(eax));
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 5);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00042AA4; /* je: equal / zero */

loc_00042A72: ;
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00042A7B; /* je: equal / zero */

loc_00042A77: ;
    fp_push(MEMF(ecx + 0x14)); /* fld float */
    esp += 4; return; /* ret */

loc_00042A7B: ;
    edx = eax;
    edx = edx >> 9;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00042AA4; /* jne: not equal / not zero */

loc_00042A85: ;
    edx = eax;
    edx = edx >> 10;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00042AA4; /* jne: not equal / not zero */

loc_00042A8F: ;
    edx = eax;
    edx = edx >> 11;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00042AA4; /* jne: not equal / not zero */

loc_00042A99: ;
    eax = eax >> 12;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00042AA4; /* je: equal / zero */

loc_00042AA0: ;
    fp_push(MEMF(ecx + 0x20)); /* fld float */
    esp += 4; return; /* ret */

loc_00042AA4: ;
    fp_push(MEMF(0x20DF5C)); /* fld float */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00042AB0
 * Original: 0x00042AB0 - 0x00042B75 (197 bytes, 74 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00042AB0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00042AB0: ;
    eax = MEM32(0x22A6C4);
    eax = MEM32(eax + 0x14);
    ecx = MEM32(eax + 4);
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00042B74; /* je: equal / zero */

loc_00042AC7: ;
    edx = MEM32(eax + 0x24);
    eax = MEM32(edx + 0x10);
    SET_LO8(edx, MEM8(eax + 3));
    SET_LO8(ecx, MEM8(esp + 4));
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 3);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), LO8(edx) (8-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00042B74; /* jae: above or equal (unsigned >=) */

loc_00042ADF: ;
    edx = MEM32(eax + 8);
    ecx = ZX8(LO8(ecx));
    PUSH32(esp, esi);
    esi = MEM32(edx + ecx * 4);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00042B73; /* je: equal / zero */

loc_00042AF1: ;
    SET_LO16(eax, MEM16(esi + 2));
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00042B0D; /* je: equal / zero */

loc_00042AFA: ;
    eax = MEM32(esp + 0xC);
    PUSH32(esp, eax);
    ecx = esi + 0x24;
    PUSH32(esp, ecx);
    ecx = esi + 8;
    PUSH32(esp, 0x00042B0Bu); RECOMP_ABI_CALL_POP(0x0001FC70u, sub_0001FC70, 8u); /* call 0x0001FC70 */

loc_00042B0B: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

loc_00042B0D: ;
    edx = eax;
    edx = edx >> 9;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    PUSH32(esp, edi);
    if (TEST_Z(_fa, _fb)) goto loc_00042B39; /* je: equal / zero */

loc_00042B18: ;
    edi = MEM32(esp + 0x10);
    PUSH32(esp, edi);
    eax = esi + 0x30;
    PUSH32(esp, eax);
    ecx = esi + 0x14;
    PUSH32(esp, 0x00042B29u); RECOMP_ABI_CALL_POP(0x0001FC70u, sub_0001FC70, 8u); /* call 0x0001FC70 */

loc_00042B29: ;
    PUSH32(esp, edi);
    ecx = esi + 0x24;
    PUSH32(esp, ecx);
    ecx = esi + 8;
    PUSH32(esp, 0x00042B36u); RECOMP_ABI_CALL_POP(0x0001FC70u, sub_0001FC70, 8u); /* call 0x0001FC70 */

loc_00042B36: ;
    POP32(esp, edi);
    POP32(esp, esi);
    esp += 4; return; /* ret */

loc_00042B39: ;
    edx = eax;
    edx = edx >> 10;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00042B72; /* jne: not equal / not zero */

loc_00042B43: ;
    ecx = eax;
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00042B72; /* jne: not equal / not zero */

loc_00042B4D: ;
    eax = eax >> 12;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00042B72; /* je: equal / zero */

loc_00042B54: ;
    edi = MEM32(esp + 0x10);
    PUSH32(esp, edi);
    edx = esi + 0x24;
    PUSH32(esp, edx);
    ecx = esi + 8;
    PUSH32(esp, 0x00042B65u); RECOMP_ABI_CALL_POP(0x0001FC70u, sub_0001FC70, 8u); /* call 0x0001FC70 */

loc_00042B65: ;
    PUSH32(esp, edi);
    eax = esi + 0x30;
    PUSH32(esp, eax);
    ecx = esi + 0x14;
    PUSH32(esp, 0x00042B72u); RECOMP_ABI_CALL_POP(0x0001FC70u, sub_0001FC70, 8u); /* call 0x0001FC70 */

loc_00042B72: ;
    POP32(esp, edi);

loc_00042B73: ;
    POP32(esp, esi);

loc_00042B74: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00042B80
 * Original: 0x00042B80 - 0x00042C04 (132 bytes, 43 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00042B80(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00042B80: ;
    eax = MEM32(0x22A6C4);
    ecx = MEM32(eax + 0x14);
    edx = MEM32(ecx + 0x24);
    eax = MEM32(edx + 0x10);
    SET_LO8(edx, MEM8(eax + 3));
    SET_LO8(ecx, MEM8(esp + 4));
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 3);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), LO8(edx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00042BA0; /* jb: below (unsigned <) */

loc_00042B9C: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    goto loc_00042BA9;

loc_00042BA0: ;
    edx = MEM32(eax + 8);
    ecx = ZX8(LO8(ecx));
    eax = MEM32(edx + ecx * 4);

loc_00042BA9: ;
    eax = ZX8(MEM8(eax + 4));
    ecx = MEM32(0x2414B0);
    eax = MEM32(ecx + eax * 4 + 0x120);
    ecx = ZX8(MEM8(esp + 8));
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(6) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 6 (32-bit) */
    if (CMP_A(_fa, _fb)) goto loc_00042C03; /* ja: above (unsigned >) */

loc_00042BC5: ;
    { uint32_t _jt = MEM32(ecx * 4 + 0x42C04); /* switch: 7 entries, 7 targets */
    if (_jt == 0x00042BCCu) goto loc_00042BCC;
    if (_jt == 0x00042BD4u) goto loc_00042BD4;
    if (_jt == 0x00042BDCu) goto loc_00042BDC;
    if (_jt == 0x00042BE4u) goto loc_00042BE4;
    if (_jt == 0x00042BECu) goto loc_00042BEC;
    if (_jt == 0x00042BF4u) goto loc_00042BF4;
    if (_jt == 0x00042BFCu) goto loc_00042BFC;
    g_seh_ebp = ebp; RECOMP_ITAIL(_jt); return; }

loc_00042BCC: ;
    SET_LO8(edx, MEM8(esp + 0xC));
    MEM8(eax + 9) = LO8(edx);
    esp += 4; return; /* ret */

loc_00042BD4: ;
    SET_LO8(ecx, MEM8(esp + 0xC));
    MEM8(eax + 0xA) = LO8(ecx);
    esp += 4; return; /* ret */

loc_00042BDC: ;
    SET_LO8(edx, MEM8(esp + 0xC));
    MEM8(eax + 0xB) = LO8(edx);
    esp += 4; return; /* ret */

loc_00042BE4: ;
    SET_LO8(ecx, MEM8(esp + 0xC));
    MEM8(eax + 0xC) = LO8(ecx);
    esp += 4; return; /* ret */

loc_00042BEC: ;
    SET_LO8(edx, MEM8(esp + 0xC));
    MEM8(eax + 0xD) = LO8(edx);
    esp += 4; return; /* ret */

loc_00042BF4: ;
    SET_LO8(ecx, MEM8(esp + 0xC));
    MEM8(eax + 0xE) = LO8(ecx);
    esp += 4; return; /* ret */

loc_00042BFC: ;
    SET_LO8(edx, MEM8(esp + 0xC));
    MEM8(eax + 0xF) = LO8(edx);

loc_00042C03: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00042C20
 * Original: 0x00042C20 - 0x00042D0B (235 bytes, 87 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00042C20(void)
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

loc_00042C20: ;
    eax = MEM32(0x22A6C4);
    _fb = (uint32_t)(0x40) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x40;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(eax + 0x14);
    ecx = MEM32(ebp + 0x24);
    eax = MEM32(ecx + 0x10);
    SET_LO8(ebx, MEM8(eax + 3));
    SET_LO8(ecx, MEM8(esp + 0x50));
    SET_LO8(ebx, (uint32_t)(LO8(ebx)) >> 3);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    PUSH32(esp, esi);
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), LO8(ebx) (8-bit) */
    PUSH32(esp, edi);
    if (CMP_B(_fa, _fb)) goto loc_00042C49; /* jb: below (unsigned <) */

loc_00042C45: ;
    esi = 0; /* xor self */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    goto loc_00042C52;

loc_00042C49: ;
    edi = MEM32(eax + 8);
    esi = ZX8(LO8(ecx));
    esi = MEM32(edi + esi * 4);

loc_00042C52: ;
    eax = MEM32(eax + 8);
    edi = MEM32(esp + 0x54);
    ecx = ZX8(LO8(ecx));
    ecx = MEM32(eax + ecx * 4);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00042C6C; /* je: equal / zero */

loc_00042C63: ;
    edx = edi;
    PUSH32(esp, 0x00042C6Au); RECOMP_ABI_CALL_POP(0x000FF570u, sub_000FF570, 0u); /* call 0x000FF570 */

loc_00042C6A: ;
    goto loc_00042C74;

loc_00042C6C: ;
    MEM32(edi + 8) = edx;
    MEM32(edi + 4) = edx;
    MEM32(edi) = edx;

loc_00042C74: ;
    SET_LO8(ecx, MEM8(esi + 2));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 3);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00042CF2; /* je: equal / zero */

loc_00042C7F: ;
    SET_LO8(ebx, MEM8(esi + 6));
    eax = MEM32(ebp + 0x14);
    esi = esp + 0x10;
    PUSH32(esp, 0x00042C8Eu); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00042C8E: ;
    fp_push(MEMF(edi)); /* fld float */
    fp_push(MEMF(edi + 4)); /* fld float */
    fp_push(MEMF(edi + 8)); /* fld float */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 4) & 7]); /* fmul st(4) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x40)); /* fadd dword ptr [esp + 0x40] */
    MEMF(edi) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x24)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 4) & 7]); /* fmul st(4) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x34)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x44)); /* fadd dword ptr [esp + 0x44] */
    MEMF(edi + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x38)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 4) & 7]); /* fmul st(4) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x48)); /* fadd dword ptr [esp + 0x48] */
    MEMF(edi + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */

loc_00042CF2: ;
    _fa = (uint32_t)(MEM8(esp + 0x5C)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(esp + 0x5C), 1 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00042D03; /* jne: not equal / not zero */

loc_00042CF9: ;
    eax = MEM32(ebp + 0x10);
    ecx = edi;
    PUSH32(esp, 0x00042D03u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00042D03: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    _fb = (uint32_t)(0x40) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x40;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00042D10
 * Original: 0x00042D10 - 0x00042D5B (75 bytes, 29 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00042D10(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00042D10: ;
    eax = MEM32(0x22A6C4);
    eax = MEM32(eax + 0x14);
    SET_LO8(ecx, MEM8(esp + 4));
    PUSH32(esp, esi);
    esi = MEM32(eax + 0x24);
    eax = MEM32(esi + 0x10);
    SET_LO8(edx, MEM8(eax + 3));
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 3);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), LO8(edx) (8-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00042D57; /* jae: above or equal (unsigned >=) */

loc_00042D2D: ;
    eax = MEM32(eax + 8);
    ecx = ZX8(LO8(ecx));
    eax = MEM32(eax + ecx * 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00042D57; /* je: equal / zero */

loc_00042D3A: ;
    SET_LO8(edx, MEM8(eax + 2));
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 5);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00042D57; /* je: equal / zero */

loc_00042D45: ;
    eax = ZX16(MEM16(esi + 0x16));
    edx = 1;
    edx = edx << ((LO8(ecx)) & 31u);
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    POP32(esp, esi);
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test edx, eax (32-bit) */
    SET_LO8(eax, (TEST_NZ(_fa, _fb)) ? 1 : 0); /* setne */
    esp += 4; return; /* ret */

loc_00042D57: ;
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_00042D60
 * Original: 0x00042D60 - 0x00042DAB (75 bytes, 29 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00042D60(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00042D60: ;
    eax = MEM32(0x22A6C4);
    eax = MEM32(eax + 0x14);
    SET_LO8(ecx, MEM8(esp + 4));
    PUSH32(esp, esi);
    esi = MEM32(eax + 0x24);
    eax = MEM32(esi + 0x10);
    SET_LO8(edx, MEM8(eax + 3));
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 3);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), LO8(edx) (8-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00042DA7; /* jae: above or equal (unsigned >=) */

loc_00042D7D: ;
    eax = MEM32(eax + 8);
    ecx = ZX8(LO8(ecx));
    eax = MEM32(eax + ecx * 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00042DA7; /* je: equal / zero */

loc_00042D8A: ;
    SET_LO8(edx, MEM8(eax + 2));
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 4);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00042DA7; /* je: equal / zero */

loc_00042D95: ;
    eax = ZX16(MEM16(esi + 0x14));
    edx = 1;
    edx = edx << ((LO8(ecx)) & 31u);
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    POP32(esp, esi);
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test edx, eax (32-bit) */
    SET_LO8(eax, (TEST_NZ(_fa, _fb)) ? 1 : 0); /* setne */
    esp += 4; return; /* ret */

loc_00042DA7: ;
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_00042DB0
 * Original: 0x00042DB0 - 0x00042DC9 (25 bytes, 8 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00042DB0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00042DB0: ;
    eax = MEM32(0x22A6C4);
    eax = MEM32(eax + 0x14);
    ecx = MEM32(eax + 0x24);
    eax = ZX16(MEM16(ecx + 0x16));
    ecx = ZX16(MEM16(ecx + 0x14));
    eax = eax << 16;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = eax | ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    esp += 4; return; /* ret */

}

/**
 * sub_00042DD0
 * Original: 0x00042DD0 - 0x00042DF1 (33 bytes, 9 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00042DD0(void)
{

loc_00042DD0: ;
    eax = MEM32(0x22A6C4);
    eax = MEM32(eax + 0x14);
    ecx = MEM32(eax + 0x24);
    SET_LO16(edx, MEM16(esp + 4));
    MEM16(ecx + 0x14) = LO16(edx);
    eax = MEM32(eax + 0x24);
    SET_LO16(ecx, MEM16(esp + 8));
    MEM16(eax + 0x16) = LO16(ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_00042E00
 * Original: 0x00042E00 - 0x00042E25 (37 bytes, 13 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00042E00(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00042E00: ;
    eax = MEM32(0x22A6C4);
    eax = MEM32(eax + 0x14);
    eax = MEM32(eax + 0x24);
    edx = MEM32(esp + 8);
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(ecx, MEM16(eax + 0x16));
    eax = MEM32(eax + 0x10);
    PUSH32(esp, ecx);
    ecx = MEM32(esp + 8);
    PUSH32(esp, edx);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x00042E24u); RECOMP_ABI_CALL_POP(0x000EA6C0u, sub_000EA6C0, 12u); /* call 0x000EA6C0 */

loc_00042E24: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00042E30
 * Original: 0x00042E30 - 0x00042E72 (66 bytes, 28 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00042E30(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00042E30: ;
    eax = MEM32(0x22A6C4);
    ecx = MEM32(eax + 0x14);
    edx = MEM32(ecx + 0x24);
    edx = MEM32(edx + 0x10);
    SET_LO8(ecx, MEM8(edx + 3));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 3);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_00042E71; /* jbe: below or equal (unsigned <=) */

loc_00042E4A: ;
    edx = MEM32(edx + 8);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(esp + 0xC);
    esi = ZX8(LO8(ecx));

loc_00042E56: ;
    RECOMP_BACKEDGE();
    ecx = MEM32(edx);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00042E69; /* je: equal / zero */

loc_00042E5C: ;
    ecx = ZX16(MEM16(ecx + 2));
    ecx = ecx & edi;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fa = (uint32_t)(LO16(ecx)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ecx), 0 (16-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00042E69; /* je: equal / zero */

loc_00042E67: ;
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */

loc_00042E69: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 4;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esi--;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_00042E56; /* jne: not equal / not zero */

loc_00042E6F: ;
    POP32(esp, edi);
    POP32(esp, esi);

loc_00042E71: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00042E80
 * Original: 0x00042E80 - 0x00042E9E (30 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00042E80(void)
{

loc_00042E80: ;
    eax = MEM32(esp + 0xC);
    ecx = MEM32(esp + 8);
    edx = MEM32(esp + 4);
    PUSH32(esp, eax);
    eax = MEM32(0x22A6C4);
    PUSH32(esp, ecx);
    ecx = MEM32(eax + 0x14);
    PUSH32(esp, edx);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x00042E9Du); RECOMP_ABI_CALL_POP(0x000E1AD0u, sub_000E1AD0, 16u); /* call 0x000E1AD0 */

loc_00042E9D: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00042EA0
 * Original: 0x00042EA0 - 0x00042EB9 (25 bytes, 8 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00042EA0(void)
{

loc_00042EA0: ;
    eax = MEM32(esp + 8);
    ecx = MEM32(esp + 4);
    edx = MEM32(0x22A6C4);
    PUSH32(esp, eax);
    eax = MEM32(edx + 0x14);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x00042EB8u); RECOMP_ABI_CALL_POP(0x000E1E80u, sub_000E1E80, 8u); /* call 0x000E1E80 */

loc_00042EB8: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00042EC0
 * Original: 0x00042EC0 - 0x00042EEF (47 bytes, 17 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00042EC0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00042EC0: ;
    eax = MEM32(0x22A6C4);
    ecx = MEM32(eax + 0x14);
    edx = MEM32(ecx + 0x24);
    eax = MEM32(edx + 0x10);
    SET_LO8(edx, MEM8(eax + 3));
    SET_LO8(ecx, MEM8(esp + 4));
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 3);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), LO8(edx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00042EE2; /* jb: below (unsigned <) */

loc_00042EDC: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(eax, MEM8(eax + 4));
    esp += 4; return; /* ret */

loc_00042EE2: ;
    edx = MEM32(eax + 8);
    ecx = ZX8(LO8(ecx));
    eax = MEM32(edx + ecx * 4);
    SET_LO8(eax, MEM8(eax + 4));
    esp += 4; return; /* ret */

}

/**
 * sub_00042EF0
 * Original: 0x00042EF0 - 0x00042FD2 (226 bytes, 82 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00042EF0(void)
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

loc_00042EF0: ;
    eax = MEM32(0x22A6C4);
    PUSH32(esp, ebx);
    SET_LO8(ebx, MEM8(esp + 8));
    PUSH32(esp, esi);
    esi = MEM32(eax + 0x14);
    ecx = MEM32(esi + 0x24);
    eax = MEM32(ecx + 0x10);
    SET_LO8(edx, MEM8(eax + 3));
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 3);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), LO8(edx) (8-bit) */
    PUSH32(esp, edi);
    if (CMP_B(_fa, _fb)) goto loc_00042F13; /* jb: below (unsigned <) */

loc_00042F0F: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    goto loc_00042F1C;

loc_00042F13: ;
    edx = MEM32(eax + 8);
    ecx = ZX8(LO8(ebx));
    eax = MEM32(edx + ecx * 4);

loc_00042F1C: ;
    SET_LO8(eax, MEM8(eax + 2));
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 6);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00042FCE; /* jne: not equal / not zero */

loc_00042F2A: ;
    SET_LO8(eax, LO8(ebx));
    PUSH32(esp, 0x00042F31u); RECOMP_ABI_CALL_POP(0x000E14A0u, sub_000E14A0, 0u); /* call 0x000E14A0 */

loc_00042F31: ;
    ecx = MEM32(esi + 0x24);
    eax = MEM32(ecx + 0x10);
    SET_LO8(edx, MEM8(eax + 3));
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 3);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), LO8(edx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00042F45; /* jb: below (unsigned <) */

loc_00042F41: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    goto loc_00042F4E;

loc_00042F45: ;
    edx = MEM32(eax + 8);
    ecx = ZX8(LO8(ebx));
    ecx = MEM32(edx + ecx * 4);

loc_00042F4E: ;
    fp_push(MEMF(ecx + 0x14)); /* fld float */
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(eax, MEM16(ecx + 2));
    MEMF(ecx + 0x20) = (float)fp_top(); /* fst */
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    MEMF(ecx + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    eax = eax & 0xFEFF;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    eax = eax | 0x1040;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM16(ecx + 2) = LO16(eax);
    eax = ecx + 8;
    edx = eax;
    edi = MEM32(edx);
    MEM32(ecx + 0x14) = edi;
    edi = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    MEM32(ecx + 0x18) = edi;
    MEM32(ecx + 0x1C) = edx;
    edi = eax;
    ebx = MEM32(edi);
    edx = ecx + 0x24;
    MEM32(edx) = ebx;
    ebx = MEM32(edi + 4);
    edi = MEM32(edi + 8);
    MEM32(edx + 4) = ebx;
    MEM32(edx + 8) = edi;
    edi = eax;
    ebx = MEM32(edi);
    edx = ecx + 0x30;
    MEM32(edx) = ebx;
    ebx = MEM32(edi + 4);
    edi = MEM32(edi + 8);
    MEM32(edx + 4) = ebx;
    MEM32(edx + 8) = edi;
    edi = MEM32(eax);
    edx = esp;
    MEM32(edx) = edi;
    edi = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(edx + 4) = edi;
    MEM32(edx + 8) = eax;
    edx = MEM32(0x2414BC);
    PUSH32(esp, edx);
    eax = esi;
    PUSH32(esp, 0x00042FCEu); RECOMP_ABI_CALL_POP(0x000DBDA0u, sub_000DBDA0, 16u); /* call 0x000DBDA0 */

loc_00042FCE: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00042FE0
 * Original: 0x00042FE0 - 0x00042FE1 (1 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00042FE0(void)
{

loc_00042FE0: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00042FF0
 * Original: 0x00042FF0 - 0x00042FF4 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00042FF0(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_00042FF0: ;
    fp_push(MEMF(eax + 0x24)); /* fld float */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00043000
 * Original: 0x00043000 - 0x0004301E (30 bytes, 9 insns)
 * CC: cdecl, 0 params, returns float_sse
 * Frame: fpo_leaf
 */
void sub_00043000(void)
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

loc_00043000: ;
    eax = MEM32(0x22D4E4);
    fp_push(MEMF(eax + 0xC)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20E018)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x20e018] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if ((!RECOMP_PARITY8((_fa) & (_fb)))) goto loc_0004301D; /* jnp: not parity */

loc_00043015: ;
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(0x20E018)); /* fld float */

loc_0004301D: ;
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00043020
 * Original: 0x00043020 - 0x0004303D (29 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00043020(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_00043020: ;
    PUSH32(esp, ecx);
    PUSH32(esp, esi);
    esi = MEM32(0x22D4E4);
    eax = MEM32(esi);
    ecx = MEM32(eax + 8);
    MEM32(esp + 4) = ecx;
    PUSH32(esp, 0x00043036u); RECOMP_ABI_CALL_POP(0x00062E30u, sub_00062E30, 0u); /* call 0x00062E30 */

loc_00043036: ;
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esp + 4)); /* fdiv dword ptr [esp + 4] */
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
 * sub_00043040
 * Original: 0x00043040 - 0x00043049 (9 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00043040(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_00043040: ;
    eax = MEM32(0x22D4E4);
    fp_push(MEMF(eax + 0x24)); /* fld float */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00043050
 * Original: 0x00043050 - 0x0004309A (74 bytes, 21 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00043050(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00043050: ;
    eax = MEM32(esp + 4);
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_00043061; /* je: equal / zero */

loc_00043057: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_00043099; /* jne: not equal / not zero */

loc_0004305A: ;
    eax = 2;
    goto loc_00043066;

loc_00043061: ;
    eax = 1;

loc_00043066: ;
    _fa = (uint32_t)(MEM32(0x23758C)) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23758C), eax (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00043099; /* je: equal / zero */

loc_0004306E: ;
    MEM32(0x23758C) = eax;
    eax = MEM32(0x237594);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00043099; /* jne: not equal / not zero */

loc_0004307C: ;
    eax = MEM32(0x236AE0);
    ecx = 0x237588;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237594) = ecx;
    MEM32(0x236AE0) = eax;

loc_00043099: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000430A0
 * Original: 0x000430A0 - 0x000430A7 (7 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000430A0(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_000430A0: ;
    fp_push(MEMF(0x20E018)); /* fld float */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000430B0
 * Original: 0x000430B0 - 0x000430B1 (1 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000430B0(void)
{

loc_000430B0: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000430C0
 * Original: 0x000430C0 - 0x000430C5 (5 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000430C0(void)
{

loc_000430C0: ;
    SET_LO16(eax, MEM16(eax + 6));
    esp += 4; return; /* ret */

}

/**
 * sub_000430D0
 * Original: 0x000430D0 - 0x000430D5 (5 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000430D0(void)
{

loc_000430D0: ;
    SET_LO16(eax, MEM16(eax + 8));
    esp += 4; return; /* ret */

}

/**
 * sub_000430E0
 * Original: 0x000430E0 - 0x000430E7 (7 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000430E0(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_000430E0: ;
    fp_push(MEMF(0x222F38)); /* fld float */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000430F0
 * Original: 0x000430F0 - 0x000430F4 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000430F0(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_000430F0: ;
    fp_push(MEMF(eax + 4)); /* fld float */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00043100
 * Original: 0x00043100 - 0x0004310A (10 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00043100(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00043100: ;
    eax = ZX8(MEM8(eax + 0x2C));
    eax = ~eax;
    eax = eax & 1;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    esp += 4; return; /* ret */

}

/**
 * sub_00043110
 * Original: 0x00043110 - 0x00043113 (3 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00043110(void)
{

loc_00043110: ;
    MEM32(eax) = ecx;
    esp += 4; return; /* ret */

}

/**
 * sub_00043120
 * Original: 0x00043120 - 0x00043132 (18 bytes, 8 insns)
 * Category: game_audio
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00043120(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00043120: ;
    eax = MEM32(eax + 0x54);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00043131; /* je: equal / zero */

loc_00043127: ;
    ecx = ZX8(LO8(ecx));
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00043131u); RECOMP_ABI_CALL_POP(0x001668DCu, sub_001668DC, 8u); /* call 0x001668DC */

loc_00043131: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00043140
 * Original: 0x00043140 - 0x00043160 (32 bytes, 17 insns)
 * Category: game_audio
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00043140(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00043140: ;
    PUSH32(esp, ecx);
    eax = MEM32(eax);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0004315C; /* je: equal / zero */

loc_00043147: ;
    ecx = esp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00043151u); RECOMP_ICALL_SAFE(0x00166B82u, _icall_esp); /* manual call 0x00166B82 */
    }

loc_00043151: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0004315C; /* jne: not equal / not zero */

loc_00043155: ;
    SET_LO8(eax, MEM8(esp));
    SET_LO8(eax, LO8(eax) & 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    POP32(esp, ecx);
    esp += 4; return; /* ret */

loc_0004315C: ;
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    POP32(esp, ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_00043190
 * Original: 0x00043190 - 0x000431A1 (17 bytes, 7 insns)
 * Category: game_audio
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00043190(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00043190: ;
    MEM8(eax + 0x10) = 0;
    eax = MEM32(eax);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000431A0; /* je: equal / zero */

loc_0004319A: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0x000431A0u); RECOMP_ICALL_SAFE(0x00166AE6u, _icall_esp); /* manual call 0x00166AE6 */
    }

loc_000431A0: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000431B0
 * Original: 0x000431B0 - 0x000431C1 (17 bytes, 8 insns)
 * Category: game_audio
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000431B0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000431B0: ;
    eax = MEM32(eax);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000431C0; /* je: equal / zero */

loc_000431B6: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, 2);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000431C0u); RECOMP_ICALL_SAFE(0x001689C6u, _icall_esp); /* manual call 0x001689C6 */
    }

loc_000431C0: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000431D0
 * Original: 0x000431D0 - 0x00043231 (97 bytes, 42 insns)
 * Category: game_audio
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000431D0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000431D0: ;
    SET_LO8(eax, MEM8(ecx + 0xC));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(4) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 4 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00043214; /* je: equal / zero */

loc_000431D7: ;
    PUSH32(esp, esi);
    esi = MEM32(ecx + 0x18);
    SET_LO8(eax, LO8(eax) & 0xFB);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    MEM8(ecx + 0xC) = LO8(eax);
    if (CMP_EQ(_fa, _fb)) goto loc_00043212; /* je: equal / zero */

loc_000431E4: ;
    eax = MEM32(ecx);
    eax = MEM32(eax + 0x20);
    ecx = MEM32(esi);
    PUSH32(esp, eax);
    PUSH32(esp, 0);
    PUSH32(esp, ecx);
    MEM8(esi + 0x10) = 0;
    PUSH32(esp, 0x000431F8u); RECOMP_ABI_CALL_POP(0x00166B62u, sub_00166B62, 12u); /* call 0x00166B62 */

loc_000431F8: ;
    edx = MEM32(esi + 0xC);
    eax = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00043204u); RECOMP_ICALL_SAFE(0x00166BBEu, _icall_esp); /* manual call 0x00166BBE */
    }

loc_00043204: ;
    ecx = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x00043212u); RECOMP_ICALL_SAFE(0x00166A9Eu, _icall_esp); /* manual call 0x00166A9E */
    }

loc_00043212: ;
    POP32(esp, esi);

loc_00043213: ;
    RECOMP_BACKEDGE();
    esp += 4; return; /* ret */

loc_00043214: ;
    SET_LO8(eax, LO8(eax) & 0xFD);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    MEM8(ecx + 0xC) = LO8(eax);
    ecx = MEM32(ecx + 0x18);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00043213; /* je: equal / zero */

loc_00043220: ;
    MEM8(ecx + 0x10) = 0;
    ecx = MEM32(ecx);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00043213; /* je: equal / zero */

loc_0004322A: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x00043230u); RECOMP_ICALL_SAFE(0x00166AE6u, _icall_esp); /* manual call 0x00166AE6 */
    }

loc_00043230: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00043240
 * Original: 0x00043240 - 0x0004326F (47 bytes, 20 insns)
 * Category: game_audio
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00043240(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00043240: ;
    ecx = MEM32(eax);
    SET_LO8(edx, MEM8(ecx + 0x2C));
    SET_LO8(edx, ~LO8(edx));
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0004326E; /* je: equal / zero */

loc_0004324C: ;
    SET_LO8(ecx, MEM8(eax + 0x68));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0004326E; /* je: equal / zero */

loc_00043253: ;
    MEM8(eax + 0x68) = 0;
    eax = MEM32(eax + 0x18);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0004326E; /* je: equal / zero */

loc_0004325E: ;
    eax = MEM32(eax);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0004326E; /* je: equal / zero */

loc_00043264: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, 2);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0004326Eu); RECOMP_ICALL_SAFE(0x001689C6u, _icall_esp); /* manual call 0x001689C6 */
    }

loc_0004326E: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00043270
 * Original: 0x00043270 - 0x00043297 (39 bytes, 20 insns)
 * Category: game_audio
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00043270(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00043270: ;
    PUSH32(esp, ecx);
    eax = MEM32(eax + 0x18);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00043293; /* je: equal / zero */

loc_00043278: ;
    eax = MEM32(eax);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00043293; /* je: equal / zero */

loc_0004327E: ;
    ecx = esp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00043288u); RECOMP_ICALL_SAFE(0x00166B82u, _icall_esp); /* manual call 0x00166B82 */
    }

loc_00043288: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00043293; /* jne: not equal / not zero */

loc_0004328C: ;
    SET_LO8(eax, MEM8(esp));
    SET_LO8(eax, LO8(eax) & 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    POP32(esp, ecx);
    esp += 4; return; /* ret */

loc_00043293: ;
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    POP32(esp, ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_000432A0
 * Original: 0x000432A0 - 0x000432AE (14 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000432A0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000432A0: ;
    SET_LO8(edx, MEM8(ecx + 0x209));
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), 0 (8-bit) */
    SET_LO8(eax, (CMP_EQ(_fa, _fb)) ? 1 : 0); /* sete */
    esp += 4; return; /* ret */

}

/**
 * sub_000432B0
 * Original: 0x000432B0 - 0x000432B4 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000432B0(void)
{

loc_000432B0: ;
    SET_LO8(eax, MEM8(eax + 0x51));
    esp += 4; return; /* ret */

}

/**
 * sub_000432C0
 * Original: 0x000432C0 - 0x000432DD (29 bytes, 6 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000432C0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000432C0: ;
    eax = ZX8(LO8(eax));
    edx = ZX8(MEM8(eax + ecx + 0xCC));
    edx = eax + edx * 4 + 0xD8;
    MEM8(edx + ecx) = LO8(ebx);
    MEM8(eax + ecx + 0xCC) = MEM8(eax + ecx + 0xCC) + 1;
    _fa = (uint32_t)(MEM8(eax + ecx + 0xCC)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    esp += 4; return; /* ret */

}

/**
 * sub_000432E0
 * Original: 0x000432E0 - 0x00043302 (34 bytes, 9 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000432E0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000432E0: ;
    eax = ZX8(LO8(eax));
    edx = ZX8(MEM8(eax + ecx + 0xCC));
    PUSH32(esp, ebx);
    SET_LO8(ebx, MEM8(esi + 0x51));
    edx = eax + edx * 4 + 0xD8;
    MEM8(edx + ecx) = LO8(ebx);
    MEM8(eax + ecx + 0xCC) = MEM8(eax + ecx + 0xCC) + 1;
    _fa = (uint32_t)(MEM8(eax + ecx + 0xCC)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_00043310
 * Original: 0x00043310 - 0x00043361 (81 bytes, 31 insns)
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: standard_frame
 */
void sub_00043310(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00043310: ;
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 8);
    _fa = (uint32_t)(MEM8(ebp + 1)) & 0xFFu; _fb = (uint32_t)(0x64) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(ebp + 1), 0x64 (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_0004332D; /* jb: below (unsigned <) */

loc_0004331B: ;
    goto loc_00043320;

    /* nop */

loc_00043320: ;
    RECOMP_BACKEDGE();
    PUSH32(esp, 0);
    PUSH32(esp, 0x00043327u); RECOMP_ABI_CALL_POP(0x0012EC0Eu, sub_0012EC0E, 4u); /* call 0x0012EC0E */

loc_00043327: ;
    _fa = (uint32_t)(MEM8(ebp + 1)) & 0xFFu; _fb = (uint32_t)(0x64) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(ebp + 1), 0x64 (8-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00043320; /* jae: above or equal (unsigned >=) */

loc_0004332D: ;
    eax = ZX8(MEM8(ebp + 2));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0x44) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0x44))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)0x44);
    PUSH32(esp, esi);
    esi = MEM32(esp + 0x10);
    PUSH32(esp, edi);
    edi = eax + ebp + 4;
    ecx = 0x11;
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
    POP32(esp, edi);
    MEM8(ebp + 2) = LO8(edx);
    POP32(esp, esi);
    if (CMP_B(_fa, _fb)) goto loc_0004335A; /* jb: below (unsigned <) */

loc_00043355: ;
    _fb = (uint32_t)(0x64) & 0xFFu; _fbs = (int32_t)(int8_t)(_fb); /* sub source, before the write */
    SET_LO8(eax, LO8(eax) - 0x64);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* sub result */
    MEM8(ebp + 2) = LO8(eax);

loc_0004335A: ;
    MEM8(ebp + 1) = MEM8(ebp + 1) + 1;
    _fa = (uint32_t)(MEM8(ebp + 1)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    POP32(esp, ebp);
    esp += 12; return; /* ret 8 */

}

/**
 * sub_00043370
 * Original: 0x00043370 - 0x00043396 (38 bytes, 14 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00043370(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00043370: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edx = MEM32(ecx);
    MEM32(eax) = edx;
    edx = MEM32(ecx + 4);
    MEM32(eax + 4) = edx;
    edx = MEM32(ecx + 8);
    MEM32(eax + 8) = edx;
    edx = MEM32(ecx + 0xC);
    MEM32(eax + 0xC) = edx;
    edx = MEM32(ecx + 0x10);
    MEM32(eax + 0x10) = edx;
    ecx = MEM32(ecx + 0x14);
    MEM32(eax + 0x14) = ecx;
    esp += 4; return; /* ret */

}

/**
 * sub_000433A0
 * Original: 0x000433A0 - 0x000433BE (30 bytes, 12 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000433A0(void)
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

loc_000433A0: ;
    _fa = (uint32_t)(MEM8(eax + 0x50)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(eax + 0x50), 1 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000433BB; /* jne: not equal / not zero */

loc_000433A6: ;
    fp_push(MEMF(0x20DF5C)); /* fld float */
    fp_push(MEMF(eax + 0x2C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fucompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x44) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x44 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_000433BB; /* jp: parity */

loc_000433B8: ;
    SET_LO8(eax, 1);
    esp += 4; return; /* ret */

loc_000433BB: ;
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000433C0
 * Original: 0x000433C0 - 0x000433C7 (7 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000433C0(void)
{

loc_000433C0: ;
    SET_LO8(eax, MEM8(eax + 0xBB));
    esp += 4; return; /* ret */

}

/**
 * sub_000433D0
 * Original: 0x000433D0 - 0x000433DE (14 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000433D0(void)
{

loc_000433D0: ;
    edx = MEM32(ecx + 0x248);
    PUSH32(esp, eax);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000433DDu); RECOMP_ABI_CALL_POP(0x00043310u, sub_00043310, 8u); /* call 0x00043310 */

loc_000433DD: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000433E0
 * Original: 0x000433E0 - 0x00043409 (41 bytes, 11 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000433E0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000433E0: ;
    _fb = (uint32_t)(0x44) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x44;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(esp + 0x48);
    ecx = esp;
    MEM32(esp + 4) = eax;
    eax = MEM32(edx + 0x248);
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    MEM32(esp + 8) = 9;
    PUSH32(esp, 0x00043403u); RECOMP_ABI_CALL_POP(0x00043310u, sub_00043310, 8u); /* call 0x00043310 */

loc_00043403: ;
    _fb = (uint32_t)(0x44) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x44;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00043410
 * Original: 0x00043410 - 0x00043433 (35 bytes, 10 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00043410(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00043410: ;
    _fb = (uint32_t)(0x44) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x44;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    ecx = esp;
    MEM8(esp + 4) = LO8(eax);
    eax = MEM32(edx + 0x248);
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    MEM32(esp + 8) = 0xC;
    PUSH32(esp, 0x0004342Fu); RECOMP_ABI_CALL_POP(0x00043310u, sub_00043310, 8u); /* call 0x00043310 */

loc_0004342F: ;
    _fb = (uint32_t)(0x44) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x44;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_00043440
 * Original: 0x00043440 - 0x00043444 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00043440(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00043440: ;
    MEM16(eax) = MEM16(eax) + 1;
    _fa = (uint32_t)(MEM16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    esp += 4; return; /* ret */

}

/**
 * sub_00043450
 * Original: 0x00043450 - 0x0004345B (11 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00043450(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00043450: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(MEM16(ecx + 2)) & 0xFFFFu; _fb = (uint32_t)(1) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(ecx + 2), 1 (16-bit) */
    SET_LO8(eax, (CMP_EQ(_fa, _fb)) ? 1 : 0); /* sete */
    esp += 4; return; /* ret */

}

/**
 * sub_00043460
 * Original: 0x00043460 - 0x0004346B (11 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00043460(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00043460: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(MEM16(ecx + 2)) & 0xFFFFu; _fb = (uint32_t)(2) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(ecx + 2), 2 (16-bit) */
    SET_LO8(eax, (CMP_EQ(_fa, _fb)) ? 1 : 0); /* sete */
    esp += 4; return; /* ret */

}

/**
 * sub_00043470
 * Original: 0x00043470 - 0x0004347E (14 bytes, 6 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00043470(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00043470: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(MEM16(eax + 2)) & 0xFFFFu; _fb = (uint32_t)(1) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(eax + 2), 1 (16-bit) */
    SET_LO8(ecx, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    eax = eax & ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    esp += 4; return; /* ret */

}

/**
 * sub_00043480
 * Original: 0x00043480 - 0x0004348E (14 bytes, 6 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00043480(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00043480: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(MEM16(eax + 2)) & 0xFFFFu; _fb = (uint32_t)(2) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(eax + 2), 2 (16-bit) */
    SET_LO8(ecx, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    eax = eax & ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    esp += 4; return; /* ret */

}

/**
 * sub_00043490
 * Original: 0x00043490 - 0x000434A0 (16 bytes, 7 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00043490(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00043490: ;
    SET_LO8(edx, MEM8(ecx + 4));
    SET_LO8(eax, (uint32_t)(LO8(eax)) << 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    SET_LO8(eax, LO8(eax) ^ LO8(edx));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    SET_LO8(eax, LO8(eax) & 8);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    SET_LO8(edx, LO8(edx) ^ LO8(eax));
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    MEM8(ecx + 4) = LO8(edx);
    esp += 4; return; /* ret */

}

/**
 * sub_000434B0
 * Original: 0x000434B0 - 0x000434B4 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000434B0(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_000434B0: ;
    fp_push(MEMF(eax + 0x3C)); /* fld float */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000434C0
 * Original: 0x000434C0 - 0x000434C7 (7 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000434C0(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_000434C0: ;
    fp_push(MEMF(0x224BBC)); /* fld float */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000434D0
 * Original: 0x000434D0 - 0x000434DA (10 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000434D0(void)
{

loc_000434D0: ;
    eax = MEM32(esp + 4);
    MEM32(0x224BBC) = eax;
    esp += 4; return; /* ret */

}

/**
 * sub_000434E0
 * Original: 0x000434E0 - 0x000434E6 (6 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000434E0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000434E0: ;
    SET_LO8(eax, MEM8(eax + 4));
    SET_LO8(eax, LO8(eax) & 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    esp += 4; return; /* ret */

}

/**
 * sub_000434F0
 * Original: 0x000434F0 - 0x000434F5 (5 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000434F0(void)
{

loc_000434F0: ;
    MEM16(eax + 0x14) = LO16(ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_00043500
 * Original: 0x00043500 - 0x00043505 (5 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00043500(void)
{

loc_00043500: ;
    MEM16(eax + 0x16) = LO16(ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_00043510
 * Original: 0x00043510 - 0x00043524 (20 bytes, 8 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00043510(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00043510: ;
    edx = MEM32(eax);
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x18;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;
    eax = MEM32(eax + 8);
    MEM32(ecx + 8) = eax;
    esp += 4; return; /* ret */

}

/**
 * sub_00043530
 * Original: 0x00043530 - 0x00043535 (5 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00043530(void)
{

loc_00043530: ;
    SET_LO16(eax, MEM16(eax + 0xA));
    esp += 4; return; /* ret */

}

/**
 * sub_00043540
 * Original: 0x00043540 - 0x00043544 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00043540(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_00043540: ;
    fp_push(MEMF(eax + 0x18)); /* fld float */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00043550
 * Original: 0x00043550 - 0x00043554 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00043550(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_00043550: ;
    fp_push(MEMF(eax + 0x1C)); /* fld float */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00043560
 * Original: 0x00043560 - 0x00043564 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00043560(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_00043560: ;
    fp_push(MEMF(eax + 0x20)); /* fld float */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00043570
 * Original: 0x00043570 - 0x00043574 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00043570(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_00043570: ;
    fp_push(MEMF(eax + 0x24)); /* fld float */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00043580
 * Original: 0x00043580 - 0x00043584 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00043580(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_00043580: ;
    fp_push(MEMF(eax + 0x28)); /* fld float */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00043590
 * Original: 0x00043590 - 0x00043594 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00043590(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_00043590: ;
    fp_push(MEMF(eax + 0x2C)); /* fld float */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000435A0
 * Original: 0x000435A0 - 0x000435AA (10 bytes, 3 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000435A0(void)
{

loc_000435A0: ;
    eax = MEM32(esp + 4);
    MEM32(ecx + 0x18) = eax;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000435B0
 * Original: 0x000435B0 - 0x000435BA (10 bytes, 3 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000435B0(void)
{

loc_000435B0: ;
    eax = MEM32(esp + 4);
    MEM32(ecx + 0x1C) = eax;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000435C0
 * Original: 0x000435C0 - 0x000435CA (10 bytes, 3 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000435C0(void)
{

loc_000435C0: ;
    eax = MEM32(esp + 4);
    MEM32(ecx + 0x20) = eax;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000435D0
 * Original: 0x000435D0 - 0x000435DA (10 bytes, 3 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000435D0(void)
{

loc_000435D0: ;
    eax = MEM32(esp + 4);
    MEM32(ecx + 0x24) = eax;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000435E0
 * Original: 0x000435E0 - 0x000435EA (10 bytes, 3 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000435E0(void)
{

loc_000435E0: ;
    eax = MEM32(esp + 4);
    MEM32(ecx + 0x28) = eax;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000435F0
 * Original: 0x000435F0 - 0x000435FA (10 bytes, 3 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000435F0(void)
{

loc_000435F0: ;
    eax = MEM32(esp + 4);
    MEM32(ecx + 0x2C) = eax;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00043600
 * Original: 0x00043600 - 0x00043636 (54 bytes, 15 insns)
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00043600(void)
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

loc_00043600: ;
    fp_push(MEMF(esp + 8)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df5c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    eax = MEM32(esp + 4);
    if (TEST_NZ(_fa, _fb)) goto loc_00043622; /* jne: not equal / not zero */

loc_00043615: ;
    edx = MEM32(esp + 8);
    MEM32(ecx + 0x3C) = eax;
    MEM32(ecx + 0x40) = edx;
    esp += 12; return; /* ret 8 */

loc_00043622: ;
    edx = MEM32(esp + 4);
    MEM32(ecx + 0x38) = eax;
    MEM32(ecx + 0x3C) = edx;
    MEM32(ecx + 0x40) = 0xBF800000u;
    esp += 12; return; /* ret 8 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00043640
 * Original: 0x00043640 - 0x0004365F (31 bytes, 9 insns)
 * CC: cdecl, 1 params, returns float_sse
 * Frame: fpo_leaf
 */
void sub_00043640(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_00043640: ;
    fp_push(MEMF(esp + 4)); /* fld float */
    ecx = MEM32(esp + 4);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 4)); /* fmul dword ptr [esp + 4] */
    MEM32(eax + 0x24) = ecx;
    MEMF(eax + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 4)); /* fsub dword ptr [esp + 4] */
    MEMF(eax + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    esp += 8; return; /* ret 4 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00043660
 * Original: 0x00043660 - 0x0004367F (31 bytes, 9 insns)
 * CC: cdecl, 1 params, returns float_sse
 * Frame: fpo_leaf
 */
void sub_00043660(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_00043660: ;
    fp_push(MEMF(esp + 4)); /* fld float */
    ecx = MEM32(esp + 4);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 4)); /* fmul dword ptr [esp + 4] */
    MEM32(eax + 0x28) = ecx;
    MEMF(eax + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x24)); /* fsub dword ptr [eax + 0x24] */
    MEMF(eax + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    esp += 8; return; /* ret 4 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00043680
 * Original: 0x00043680 - 0x0004368D (13 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00043680(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00043680: ;
    eax = ZX16(LO16(eax));
    edx = MEM32(ecx + eax * 8 + 0x10);
    SET_LO8(eax, MEM8(edx + 4));
    SET_LO8(eax, LO8(eax) & 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    esp += 4; return; /* ret */

}

/**
 * sub_00043690
 * Original: 0x00043690 - 0x000436BC (44 bytes, 20 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00043690(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00043690: ;
    eax = ZX16(LO16(eax));
    PUSH32(esp, esi);
    esi = MEM32(edx + eax * 8 + 0x10);
    SET_LO8(eax, MEM8(esi + 4));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 2 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000436AE; /* je: equal / zero */

loc_0004369F: ;
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) << 2);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    SET_LO8(ecx, LO8(ecx) ^ LO8(eax));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    SET_LO8(ecx, LO8(ecx) & 4);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    SET_LO8(ecx, LO8(ecx) ^ LO8(eax));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    MEM8(esi + 4) = LO8(ecx);
    POP32(esp, esi);
    esp += 4; return; /* ret */

loc_000436AE: ;
    SET_LO8(edx, LO8(eax));
    SET_LO8(edx, LO8(edx) ^ LO8(ecx));
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    SET_LO8(edx, LO8(edx) & 1);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    SET_LO8(edx, LO8(edx) ^ LO8(eax));
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    MEM8(esi + 4) = LO8(edx);
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000436C0
 * Original: 0x000436C0 - 0x000436FD (61 bytes, 17 insns)
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000436C0(void)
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

loc_000436C0: ;
    fp_push(MEMF(esp + 8)); /* fld float */
    edx = MEM32(esp + 4);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df5c] */
    eax = ZX16(LO16(eax));
    ecx = MEM32(ecx + eax * 8 + 0x10);
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_000436E9; /* jne: not equal / not zero */

loc_000436DC: ;
    eax = MEM32(esp + 8);
    MEM32(ecx + 0x3C) = edx;
    MEM32(ecx + 0x40) = eax;
    esp += 12; return; /* ret 8 */

loc_000436E9: ;
    eax = MEM32(esp + 4);
    MEM32(ecx + 0x38) = edx;
    MEM32(ecx + 0x3C) = eax;
    MEM32(ecx + 0x40) = 0xBF800000u;
    esp += 12; return; /* ret 8 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00043700
 * Original: 0x00043700 - 0x00043713 (19 bytes, 5 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00043700(void)
{

loc_00043700: ;
    eax = ZX16(LO16(eax));
    edx = MEM32(ecx + eax * 8 + 0x10);
    SET_LO16(eax, MEM16(esp + 4));
    MEM16(edx + 0x14) = LO16(eax);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00043720
 * Original: 0x00043720 - 0x0004373B (27 bytes, 10 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00043720(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00043720: ;
    ecx = ZX16(LO16(ecx));
    ecx = MEM32(edx + ecx * 8 + 0x10);
    edx = MEM32(eax);
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x18;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;
    eax = MEM32(eax + 8);
    MEM32(ecx + 8) = eax;
    esp += 4; return; /* ret */

}

/**
 * sub_00043740
 * Original: 0x00043740 - 0x00043766 (38 bytes, 11 insns)
 * CC: cdecl, 1 params, returns float_sse
 * Frame: fpo_leaf
 */
void sub_00043740(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_00043740: ;
    fp_push(MEMF(esp + 4)); /* fld float */
    edx = MEM32(esp + 4);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 4)); /* fmul dword ptr [esp + 4] */
    eax = ZX16(LO16(eax));
    eax = MEM32(ecx + eax * 8 + 0x10);
    MEM32(eax + 0x24) = edx;
    MEMF(eax + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 4)); /* fsub dword ptr [esp + 4] */
    MEMF(eax + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    esp += 8; return; /* ret 4 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00043770
 * Original: 0x00043770 - 0x00043796 (38 bytes, 11 insns)
 * CC: cdecl, 1 params, returns float_sse
 * Frame: fpo_leaf
 */
void sub_00043770(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_00043770: ;
    fp_push(MEMF(esp + 4)); /* fld float */
    edx = MEM32(esp + 4);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 4)); /* fmul dword ptr [esp + 4] */
    eax = ZX16(LO16(eax));
    eax = MEM32(ecx + eax * 8 + 0x10);
    MEM32(eax + 0x28) = edx;
    MEMF(eax + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x24)); /* fsub dword ptr [eax + 0x24] */
    MEMF(eax + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    esp += 8; return; /* ret 4 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000437A0
 * Original: 0x000437A0 - 0x000437AB (11 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000437A0(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_000437A0: ;
    eax = ZX16(LO16(eax));
    edx = MEM32(ecx + eax * 8 + 0x10);
    fp_push(MEMF(edx + 0x38)); /* fld float */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000437B0
 * Original: 0x000437B0 - 0x000437BB (11 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000437B0(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_000437B0: ;
    eax = ZX16(LO16(eax));
    edx = MEM32(ecx + eax * 8 + 0x10);
    fp_push(MEMF(edx + 0x3C)); /* fld float */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000437C0
 * Original: 0x000437C0 - 0x000437E9 (41 bytes, 14 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000437C0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000437C0: ;
    edx = MEM32(eax);
    _fb = (uint32_t)(0x2420) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x2420;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;
    edx = MEM32(eax + 8);
    MEM32(ecx + 8) = edx;
    edx = MEM32(eax + 0xC);
    MEM32(ecx + 0xC) = edx;
    edx = MEM32(eax + 0x10);
    MEM32(ecx + 0x10) = edx;
    eax = MEM32(eax + 0x14);
    MEM32(ecx + 0x14) = eax;
    esp += 4; return; /* ret */

}

/**
 * sub_000437F0
 * Original: 0x000437F0 - 0x00043807 (23 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000437F0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000437F0: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    PUSH32(esp, edi);
    edi = MEM32(ecx);
    MEM32(ecx) = eax;
    if (CMP_EQ(_fa, _fb)) goto loc_000437FC; /* je: equal / zero */

loc_000437F9: ;
    MEM16(eax) = MEM16(eax) + 1;
    _fa = (uint32_t)(MEM16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */

loc_000437FC: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00043805; /* je: equal / zero */

loc_00043800: ;
    PUSH32(esp, 0x00043805u); RECOMP_ABI_CALL_POP(0x00102A90u, sub_00102A90, 0u); /* call 0x00102A90 */

loc_00043805: ;
    POP32(esp, edi);
    esp += 4; return; /* ret */

}

/**
 * sub_00043810
 * Original: 0x00043810 - 0x0004386F (95 bytes, 27 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00043810(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00043810: ;
    eax = ZX16(LO16(edi));
    SET_LO16(ecx, MEM16(esi + eax * 8 + 0xC));
    _fa = (uint32_t)(LO16(ecx)) & 0xFFFFu; _fb = (uint32_t)(0xFFFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ecx), 0xFFFF (16-bit) */
    SET_LO16(edx, MEM16(esi + eax * 8 + 0xE));
    eax = esi + eax * 8 + 0xC;
    PUSH32(esp, ebp);
    if (CMP_EQ(_fa, _fb)) goto loc_00043833; /* je: equal / zero */

loc_00043829: ;
    ebp = ZX16(LO16(ecx));
    MEM16(esi + ebp * 8 + 0xE) = LO16(edx);
    goto loc_0004383B;

loc_00043833: ;
    ebp = MEM32(esp + 8);
    MEM16(ebp) = LO16(edx);

loc_0004383B: ;
    _fa = (uint32_t)(LO16(edx)) & 0xFFFFu; _fb = (uint32_t)(0xFFFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edx), 0xFFFF (16-bit) */
    POP32(esp, ebp);
    if (CMP_EQ(_fa, _fb)) goto loc_0004384B; /* je: equal / zero */

loc_00043843: ;
    edx = ZX16(LO16(edx));
    MEM16(esi + edx * 8 + 0xC) = LO16(ecx);

loc_0004384B: ;
    SET_LO16(ecx, MEM16(ebx));
    _fa = (uint32_t)(LO16(ecx)) & 0xFFFFu; _fb = (uint32_t)(0xFFFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ecx), 0xFFFF (16-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0004385D; /* je: equal / zero */

loc_00043855: ;
    ecx = ZX16(LO16(ecx));
    MEM16(esi + ecx * 8 + 0xC) = LO16(edi);

loc_0004385D: ;
    MEM16(eax) = 0xFFFF;
    SET_LO16(edx, MEM16(ebx));
    MEM16(eax + 2) = LO16(edx);
    MEM16(ebx) = LO16(edi);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00043870
 * Original: 0x00043870 - 0x00043913 (163 bytes, 53 insns)
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00043870(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00043870: ;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = eax;
    eax = ZX16(MEM16(esi + 4));
    ecx = MEM32(esi + eax * 8 + 0x10);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    PUSH32(esp, edi);
    edi = esi + 4;
    if (CMP_NE(_fa, _fb)) goto loc_000438A2; /* jne: not equal / not zero */

loc_00043884: ;
    PUSH32(esp, 0x00043889u); RECOMP_ABI_CALL_POP(0x000FFD80u, sub_000FFD80, 0u); /* call 0x000FFD80 */

loc_00043889: ;
    ecx = ZX16(MEM16(edi));
    MEM32(esi + ecx * 8 + 0x10) = eax;
    SET_LO8(eax, MEM8(esp + 0x14));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000438A2; /* jne: not equal / not zero */

loc_00043898: ;
    edx = ZX16(MEM16(edi));
    eax = MEM32(esi + edx * 8 + 0x10);
    MEM16(eax) = MEM16(eax) + 1;
    _fa = (uint32_t)(MEM16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */

loc_000438A2: ;
    eax = ZX16(MEM16(edi));
    eax = MEM32(esi + eax * 8 + 0x10);
    PUSH32(esp, 0x000438AEu); RECOMP_ABI_CALL_POP(0x000FFE10u, sub_000FFE10, 0u); /* call 0x000FFE10 */

loc_000438AE: ;
    ecx = ZX16(MEM16(edi));
    eax = MEM32(esi + ecx * 8 + 0x10);
    SET_LO8(ecx, MEM8(eax + 4));
    SET_LO8(edx, MEM8(esp + 0x14));
    SET_LO8(edx, (uint32_t)(LO8(edx)) << 3);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    SET_LO8(edx, LO8(edx) ^ LO8(ecx));
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    SET_LO8(edx, LO8(edx) & 8);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    SET_LO8(ecx, LO8(ecx) ^ LO8(edx));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    SET_LO16(edx, MEM16(esp + 0x10));
    MEM8(eax + 4) = LO8(ecx);
    eax = ZX16(MEM16(edi));
    ecx = MEM32(esi + eax * 8 + 0x10);
    MEM16(ecx + 0x14) = LO16(edx);
    SET_LO16(eax, MEM16(edi));
    ecx = ZX16(LO16(eax));
    edx = MEM32(esi + ecx * 8 + 0x10);
    MEM16(edx + 0x16) = LO16(eax);
    PUSH32(esp, edi);
    SET_LO16(edi, MEM16(edi));
    ebx = esi + 6;
    PUSH32(esp, 0x000438F3u); RECOMP_ABI_CALL_POP(0x00043810u, sub_00043810, 4u); /* call 0x00043810 */

loc_000438F3: ;
    MEM16(esi + 8) = MEM16(esi + 8) - 1;
    _fa = (uint32_t)(MEM16(esi + 8)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    SET_LO8(eax, MEM8(esp + 0x14));
    MEM16(esi + 0xA) = MEM16(esi + 0xA) + 1;
    _fa = (uint32_t)(MEM16(esi + 0xA)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    SET_LO16(eax, MEM16(ebx));
    if (CMP_EQ(_fa, _fb)) goto loc_0004390D; /* je: equal / zero */

loc_00043906: ;
    MEM16(esi + 0x200C) = MEM16(esi + 0x200C) + 1;
    _fa = (uint32_t)(MEM16(esi + 0x200C)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */

loc_0004390D: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 12; return; /* ret 8 */

}

/**
 * sub_00043920
 * Original: 0x00043920 - 0x0004394F (47 bytes, 20 insns)
 * CC: cdecl, 0 params, returns int_zero
 * Frame: fpo_leaf
 */
void sub_00043920(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00043920: ;
    eax = MEM32(ecx + 4);
    edx = eax;
    edx = edx >> 8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0004394C; /* je: equal / zero */

loc_0004392D: ;
    eax = eax >> 22;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0004394C; /* je: equal / zero */

loc_00043934: ;
    eax = MEM32(ecx + 0x24);
    eax = MEM32(eax + 8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0004394C; /* je: equal / zero */

loc_0004393E: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(MEM16(eax + 2)) & 0xFFFFu; _fb = (uint32_t)(1) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(eax + 2), 1 (16-bit) */
    SET_LO8(ecx, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    eax = eax & ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    esp += 4; return; /* ret */

loc_0004394C: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esp += 4; return; /* ret */

}

/**
 * sub_00043950
 * Original: 0x00043950 - 0x0004397F (47 bytes, 20 insns)
 * CC: cdecl, 0 params, returns int_zero
 * Frame: fpo_leaf
 */
void sub_00043950(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00043950: ;
    eax = MEM32(ecx + 4);
    edx = eax;
    edx = edx >> 8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0004397C; /* je: equal / zero */

loc_0004395D: ;
    eax = eax >> 22;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0004397C; /* je: equal / zero */

loc_00043964: ;
    eax = MEM32(ecx + 0x24);
    eax = MEM32(eax + 8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0004397C; /* je: equal / zero */

loc_0004396E: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(MEM16(eax + 2)) & 0xFFFFu; _fb = (uint32_t)(2) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(eax + 2), 2 (16-bit) */
    SET_LO8(ecx, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    eax = eax & ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    esp += 4; return; /* ret */

loc_0004397C: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esp += 4; return; /* ret */

}

/**
 * sub_00043980
 * Original: 0x00043980 - 0x000439CF (79 bytes, 30 insns)
 * CC: cdecl, 2 params, returns float_sse
 * Frame: fpo_leaf
 */
void sub_00043980(void)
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

loc_00043980: ;
    eax = MEM32(esi + 0x5C);
    ecx = MEM32(eax + 4);
    edx = ecx;
    edx = edx >> 8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000439B1; /* je: equal / zero */

loc_00043990: ;
    ecx = ecx >> 22;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000439B1; /* je: equal / zero */

loc_00043998: ;
    eax = MEM32(eax + 0x24);
    eax = MEM32(eax + 8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000439B1; /* je: equal / zero */

loc_000439A2: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(MEM16(eax + 2)) & 0xFFFFu; _fb = (uint32_t)(1) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(eax + 2), 1 (16-bit) */
    SET_LO8(ecx, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    eax = eax & ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    goto loc_000439B3;

loc_000439B1: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_000439B3: ;
    SET_LO8(ecx, MEM8(esp + 8));
    fp_push(MEMF(esp + 4)); /* fld float */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000439C7; /* je: equal / zero */

loc_000439BF: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    MEMF(esi) = (float)fp_top(); fp_pop(); /* fstp */
    esp += 12; return; /* ret 8 */

loc_000439C7: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    MEMF(esi) = (float)fp_top(); fp_pop(); /* fstp */
    esp += 12; return; /* ret 8 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000439D0
 * Original: 0x000439D0 - 0x00043A21 (81 bytes, 30 insns)
 * CC: cdecl, 2 params, returns float_sse
 * Frame: fpo_leaf
 */
void sub_000439D0(void)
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

loc_000439D0: ;
    eax = MEM32(esi + 0x5C);
    ecx = MEM32(eax + 4);
    edx = ecx;
    edx = edx >> 8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00043A01; /* je: equal / zero */

loc_000439E0: ;
    ecx = ecx >> 22;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00043A01; /* je: equal / zero */

loc_000439E8: ;
    eax = MEM32(eax + 0x24);
    eax = MEM32(eax + 8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00043A01; /* je: equal / zero */

loc_000439F2: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(MEM16(eax + 2)) & 0xFFFFu; _fb = (uint32_t)(1) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(eax + 2), 1 (16-bit) */
    SET_LO8(ecx, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    eax = eax & ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    goto loc_00043A03;

loc_00043A01: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_00043A03: ;
    SET_LO8(ecx, MEM8(esp + 8));
    fp_push(MEMF(esp + 4)); /* fld float */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00043A18; /* je: equal / zero */

loc_00043A0F: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x2C)); /* fmul dword ptr [eax + 0x2c] */
    MEMF(esi + 4) = (float)fp_top(); fp_pop(); /* fstp */
    esp += 12; return; /* ret 8 */

loc_00043A18: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    MEMF(esi + 4) = (float)fp_top(); fp_pop(); /* fstp */
    esp += 12; return; /* ret 8 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00043A30
 * Original: 0x00043A30 - 0x00043A97 (103 bytes, 38 insns)
 * CC: cdecl, 3 params, returns float_sse
 * Frame: fpo_leaf
 */
void sub_00043A30(void)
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

loc_00043A30: ;
    eax = MEM32(esi + 0x5C);
    ecx = MEM32(eax + 4);
    edx = ecx;
    edx = edx >> 8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00043A61; /* je: equal / zero */

loc_00043A40: ;
    ecx = ecx >> 22;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00043A61; /* je: equal / zero */

loc_00043A48: ;
    eax = MEM32(eax + 0x24);
    eax = MEM32(eax + 8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00043A61; /* je: equal / zero */

loc_00043A52: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(MEM16(eax + 2)) & 0xFFFFu; _fb = (uint32_t)(1) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(eax + 2), 1 (16-bit) */
    SET_LO8(ecx, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    eax = eax & ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    goto loc_00043A63;

loc_00043A61: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_00043A63: ;
    SET_LO8(ecx, MEM8(esp + 0xC));
    fp_push(MEMF(esp + 4)); /* fld float */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00043A83; /* je: equal / zero */

loc_00043A6F: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_push(MEMF(esp + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x2C)); /* fmul dword ptr [eax + 0x2c] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    MEMF(esi) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(esi + 4) = (float)fp_top(); fp_pop(); /* fstp */
    esp += 16; return; /* ret 12 */

loc_00043A83: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    MEMF(esi) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(esi + 4) = (float)fp_top(); fp_pop(); /* fstp */
    esp += 16; return; /* ret 12 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00043AA0
 * Original: 0x00043AA0 - 0x00043B1A (122 bytes, 42 insns)
 * CC: cdecl, 3 params, returns float_sse
 * Frame: fpo_leaf
 */
void sub_00043AA0(void)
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

loc_00043AA0: ;
    eax = MEM32(esi + 0x5C);
    ecx = MEM32(eax + 4);
    edx = ecx;
    edx = edx >> 8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00043AD1; /* je: equal / zero */

loc_00043AB0: ;
    ecx = ecx >> 22;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00043AD1; /* je: equal / zero */

loc_00043AB8: ;
    eax = MEM32(eax + 0x24);
    eax = MEM32(eax + 8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00043AD1; /* je: equal / zero */

loc_00043AC2: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(MEM16(eax + 2)) & 0xFFFFu; _fb = (uint32_t)(1) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(eax + 2), 1 (16-bit) */
    SET_LO8(ecx, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    eax = eax & ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    goto loc_00043AD3;

loc_00043AD1: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_00043AD3: ;
    SET_LO8(ecx, MEM8(esp + 0xC));
    fp_push(MEMF(esp + 4)); /* fld float */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00043AE4; /* je: equal / zero */

loc_00043ADF: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x1C)); /* fmul dword ptr [eax + 0x1c] */
    goto loc_00043AE7;

loc_00043AE4: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */

loc_00043AE7: ;
    edx = MEM32(esi + 0x60);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx)); /* fmul dword ptr [edx] */
    fp_push(MEMF(esp + 8)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df5c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00043B0A; /* jne: not equal / not zero */

loc_00043AFD: ;
    eax = MEM32(esp + 8);
    MEMF(esi + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esi + 0x18) = eax;
    esp += 16; return; /* ret 12 */

loc_00043B0A: ;
    MEMF(esi + 0x10) = (float)fp_top(); /* fst */
    MEM32(esi + 0x18) = 0xBF800000u;
    MEMF(esi + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    esp += 16; return; /* ret 12 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00043B20
 * Original: 0x00043B20 - 0x00043B78 (88 bytes, 23 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00043B20(void)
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

loc_00043B20: ;
    eax = MEM32(esi + 0x60);
    fp_push(MEMF(esp + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x20df5c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00043B51; /* je: equal / zero */

loc_00043B37: ;
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(0x20DF5C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E188)); /* fmul dword ptr [0x20e188] */
    PUSH32(esp, 0x00043B4Au); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_00043B4A: ;
    MEM16(esi + 0x44) = LO16(eax);
    esp += 8; return; /* ret 4 */

loc_00043B51: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF94)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x20df94] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if ((!RECOMP_PARITY8((_fa) & (_fb)))) goto loc_00043B66; /* jnp: not parity */

loc_00043B5E: ;
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(0x20DF94)); /* fld float */

loc_00043B66: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E188)); /* fmul dword ptr [0x20e188] */
    PUSH32(esp, 0x00043B71u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_00043B71: ;
    MEM16(esi + 0x44) = LO16(eax);
    esp += 8; return; /* ret 4 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00043B80
 * Original: 0x00043B80 - 0x00043BEE (110 bytes, 34 insns)
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00043B80(void)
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

loc_00043B80: ;
    fp_push(MEMF(0x20DF5C)); /* fld float */
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    PUSH32(esp, esi);
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fucompp  */
    esi = eax;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x44) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x44 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_00043BA3; /* jp: parity */

loc_00043B99: ;
    eax = MEM32(esp + 0x10);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00043BA3u); RECOMP_ABI_CALL_POP(0x00043B20u, sub_00043B20, 4u); /* call 0x00043B20 */

loc_00043BA3: ;
    ecx = MEM32(esi + 0x60);
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 8)); /* fmul dword ptr [ecx + 8] */
    MEMF(esp + 0x14) = (float)fp_top(); /* fst */
    fp_top() = -fp_top(); /* fchs */
    MEMF(esp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x00043BBCu); RECOMP_ABI_CALL_POP(0x0013577Bu, sub_0013577B, 0u); /* call 0x0013577B */

loc_00043BBC: ;
    MEM32(esp + 8) = eax;
    fp_push((double)SMEM32(esp + 8)); /* fild */
    PUSH32(esp, ecx);
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 8)); /* fsub dword ptr [esp + 8] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFE0)); /* fmul dword ptr [0x20dfe0] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 8)); /* fadd dword ptr [esp + 8] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x14)); /* fadd dword ptr [esp + 0x14] */
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x00043BE7u); RECOMP_ABI_CALL_POP(0x00043B20u, sub_00043B20, 4u); /* call 0x00043B20 */

loc_00043BE7: ;
    POP32(esp, esi);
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
 * sub_00043BF0
 * Original: 0x00043BF0 - 0x00043C7C (140 bytes, 46 insns)
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00043BF0(void)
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

loc_00043BF0: ;
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebx);
    SET_LO8(ebx, LO8(eax));
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), 0 (8-bit) */
    PUSH32(esp, esi);
    esi = ecx;
    if (CMP_NE(_fa, _fb)) goto loc_00043C03; /* jne: not equal / not zero */

loc_00043BFD: ;
    eax = MEM32(esi + 0x60);
    SET_LO8(ebx, MEM8(eax + 0xC));

loc_00043C03: ;
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(0x20) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), 0x20 (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00043C19; /* jb: below (unsigned <) */

loc_00043C08: ;
    ecx = MEM32(esp + 0x1C);
    edx = MEM32(esp + 0x18);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    eax = esi;
    PUSH32(esp, 0x00043C19u); RECOMP_ABI_CALL_POP(0x00043B80u, sub_00043B80, 8u); /* call 0x00043B80 */

loc_00043C19: ;
    eax = MEM32(esi + 0x60);
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    ecx = ZX8(LO8(ebx));
    MEM32(esp + 0xC) = ecx;
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push((double)SMEM32(esp + 0xC)); /* fild */
    MEMF(esp + 8) = (float)fp_top(); /* fst */
    fp_top() = -fp_top(); /* fchs */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x00043C41u); RECOMP_ABI_CALL_POP(0x0013577Bu, sub_0013577B, 0u); /* call 0x0013577B */

loc_00043C41: ;
    MEM32(esp + 0x10) = eax;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    PUSH32(esp, ecx);
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x10)); /* fsub dword ptr [esp + 0x10] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFE0)); /* fmul dword ptr [0x20dfe0] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x10)); /* fadd dword ptr [esp + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esp + 0xC)); /* fdiv dword ptr [esp + 0xc] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x1C)); /* fadd dword ptr [esp + 0x1c] */
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x00043C74u); RECOMP_ABI_CALL_POP(0x00043B20u, sub_00043B20, 4u); /* call 0x00043B20 */

loc_00043C74: ;
    POP32(esp, esi);
    POP32(esp, ebx);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00043C80
 * Original: 0x00043C80 - 0x00043CFE (126 bytes, 51 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00043C80(void)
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

loc_00043C80: ;
    PUSH32(esp, esi);
    esi = eax;
    SET_LO8(eax, MEM8(esi + 0x48));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if ((((uint8_t)((uint8_t)(_fa) - (uint8_t)(_fb)) >> 7) == 0)) goto loc_00043CFA; /* jns: not sign (positive) */

loc_00043C8A: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 2 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00043CB8; /* je: equal / zero */

loc_00043C8E: ;
    esi = MEM32(esi + 0x64);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00043CB4; /* je: equal / zero */

loc_00043C95: ;
    SET_LO8(eax, MEM8(esi + 0x209));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00043CFA; /* jne: not equal / not zero */

loc_00043C9F: ;
    eax = esi;
    PUSH32(esp, 0x00043CA6u); RECOMP_ABI_CALL_POP(0x000433A0u, sub_000433A0, 0u); /* call 0x000433A0 */

loc_00043CA6: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00043CB4; /* jne: not equal / not zero */

loc_00043CAA: ;
    SET_LO8(eax, MEM8(esi + 0xBB));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00043CFA; /* jne: not equal / not zero */

loc_00043CB4: ;
    RECOMP_BACKEDGE();
    SET_LO8(eax, 1);
    POP32(esp, esi);
    esp += 4; return; /* ret */

loc_00043CB8: ;
    eax = MEM32(esi + 0x64);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00043CB4; /* je: equal / zero */

loc_00043CBF: ;
    PUSH32(esp, 0x00043CC4u); RECOMP_ABI_CALL_POP(0x00043270u, sub_00043270, 0u); /* call 0x00043270 */

loc_00043CC4: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00043CB4; /* je: equal / zero */

loc_00043CC8: ;
    fp_push(MEMF(0x20DF5C)); /* fld float */
    fp_push(MEMF(esi + 0x14)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fucompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x44) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x44 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_00043CFA; /* jp: parity */

loc_00043CDA: ;
    eax = MEM32(esi + 0x64);
    fp_push(MEMF(0x20DF5C)); /* fld float */
    fp_push(MEMF(eax + 4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fucompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x44) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x44 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_00043CF6; /* jp: parity */

loc_00043CEF: ;
    eax = 1;
    POP32(esp, esi);
    esp += 4; return; /* ret */

loc_00043CF6: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    POP32(esp, esi);
    esp += 4; return; /* ret */

loc_00043CFA: ;
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    POP32(esp, esi);
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00043D00
 * Original: 0x00043D00 - 0x00043D01 (1 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00043D00(void)
{

loc_00043D00: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00043D10
 * Original: 0x00043D10 - 0x00043E4D (317 bytes, 93 insns)
 * Category: game_audio
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00043D10(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00043D10: ;
    SET_LO8(eax, MEM8(esi + 0x48));
    _fb = (uint32_t)(0x5C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x5C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 2 (8-bit) */
    PUSH32(esp, edi);
    if (TEST_Z(_fa, _fb)) goto loc_00043DDD; /* je: equal / zero */

loc_00043D1F: ;
    eax = MEM32(esi + 0x64);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00043E48; /* je: equal / zero */

loc_00043D2A: ;
    edx = MEM32(eax + 0x248);
    PUSH32(esp, ebp);
    ecx = esp + 0x20;
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    MEM32(esp + 0x28) = 9;
    MEM32(esp + 0x2C) = 0;
    PUSH32(esp, 0x00043D4Cu); RECOMP_ABI_CALL_POP(0x00043310u, sub_00043310, 8u); /* call 0x00043310 */

loc_00043D4C: ;
    ecx = MEM32(esi + 0x64);
    edx = MEM32(ecx + 0x248);
    eax = esp + 0x20;
    PUSH32(esp, eax);
    PUSH32(esp, edx);
    MEM32(esp + 0x28) = 0xC;
    MEM8(esp + 0x2C) = 0;
    PUSH32(esp, 0x00043D6Du); RECOMP_ABI_CALL_POP(0x00043310u, sub_00043310, 8u); /* call 0x00043310 */

loc_00043D6D: ;
    ecx = MEM32(esi + 0x64);
    eax = ecx + 4;
    SET_LO8(ecx, MEM8(ecx + 0x51));
    edx = eax;
    eax = MEM32(edx);
    edi = MEM32(edx + 4);
    MEM32(esp + 0xC) = edi;
    edi = MEM32(edx + 8);
    MEM32(esp + 0x10) = edi;
    edi = MEM32(edx + 0xC);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x14) = edi;
    edi = MEM32(edx + 0x10);
    edx = MEM32(edx + 0x14);
    SET_LO8(eax, (CMP_A(_fa, _fb)) ? 1 : 0); /* seta */
    _fb = (uint32_t)(2) & 0xFFu; _fbs = (int32_t)(int8_t)(_fb); /* add source, before the write */
    SET_LO8(eax, LO8(eax) + 2);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* add result */
    MEM32(esp + 0x1C) = edx;
    edx = ZX8(LO8(eax));
    MEM32(esp + 0x18) = edi;
    edi = MEM32(0x241240);
    ebp = ZX8(MEM8(edx + edi + 0xCC));
    eax = edx + edi;
    edx = edx + ebp * 4 + 0xD8;
    MEM8(edx + edi) = LO8(ecx);
    SET_LO8(ecx, MEM8(eax + 0xCC));
    SET_LO8(ecx, LO8(ecx) + 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    POP32(esp, ebp);
    MEM8(eax + 0xCC) = LO8(ecx);
    MEM32(esi + 0x64) = 0;
    POP32(esp, edi);
    _fb = (uint32_t)(0x5C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x5C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_00043DDD: ;
    ecx = MEM32(esi + 0x64);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00043E48; /* je: equal / zero */

loc_00043DE4: ;
    PUSH32(esp, 0x00043DE9u); RECOMP_ABI_CALL_POP(0x000431D0u, sub_000431D0, 0u); /* call 0x000431D0 */

loc_00043DE9: ;
    eax = MEM32(esi + 0x64);
    edx = MEM32(eax);
    SET_LO8(ecx, MEM8(edx + 0x2C));
    SET_LO8(ecx, ~LO8(ecx));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00043E1A; /* je: equal / zero */

loc_00043DF8: ;
    SET_LO8(ecx, MEM8(eax + 0x68));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00043E1A; /* je: equal / zero */

loc_00043DFF: ;
    MEM8(eax + 0x68) = 0;
    eax = MEM32(eax + 0x18);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00043E1A; /* je: equal / zero */

loc_00043E0A: ;
    eax = MEM32(eax);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00043E1A; /* je: equal / zero */

loc_00043E10: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, 2);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00043E1Au); RECOMP_ICALL_SAFE(0x001689C6u, _icall_esp); /* manual call 0x001689C6 */
    }

loc_00043E1A: ;
    edx = ZX16(MEM16(esi + 0x46));
    eax = MEM32(0x2414DC);
    edi = MEM32(esi + 0x64);
    edx = edx << 4;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = ZX8(MEM8(edx + eax + 0x805));
    eax = edx + eax + 0x7FC;
    edx = MEM32(eax + 4);
    MEM32(edx + ecx * 4) = edi;
    MEM8(eax + 9) = MEM8(eax + 9) + 1;
    _fa = (uint32_t)(MEM8(eax + 9)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM32(esi + 0x64) = 0;

loc_00043E48: ;
    POP32(esp, edi);
    _fb = (uint32_t)(0x5C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x5C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_00043E50
 * Original: 0x00043E50 - 0x00043E54 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00043E50(void)
{

loc_00043E50: ;
    MEM8(eax + 0x4A) = LO8(ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_00043E60
 * Original: 0x00043E60 - 0x00043E79 (25 bytes, 9 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00043E60(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00043E60: ;
    ecx = ZX16(LO16(ecx));
    ecx = (uint32_t)((int32_t)ecx * (int32_t)0x68);
    ecx = ecx + edx + 0x58;
    SET_LO8(edx, MEM8(ecx));
    SET_LO8(eax, ~LO8(eax));
    SET_LO8(eax, LO8(eax) & LO8(edx));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    SET_LO8(eax, LO8(eax) | MEM8(esp + 4));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */
    MEM8(ecx) = LO8(eax);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00043E80
 * Original: 0x00043E80 - 0x00043EEC (108 bytes, 33 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00043E80(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00043E80: ;
    eax = ZX16(LO16(edi));
    eax = (uint32_t)((int32_t)eax * (int32_t)0x68);
    SET_LO16(ecx, MEM16(eax + esi + 0x68));
    _fa = (uint32_t)(LO16(ecx)) & 0xFFFFu; _fb = (uint32_t)(0xFFFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ecx), 0xFFFF (16-bit) */
    SET_LO16(edx, MEM16(eax + esi + 0x6A));
    eax = eax + esi + 0x10;
    PUSH32(esp, ebp);
    if (CMP_EQ(_fa, _fb)) goto loc_00043EA9; /* je: equal / zero */

loc_00043E9C: ;
    ebp = ZX16(LO16(ecx));
    ebp = (uint32_t)((int32_t)ebp * (int32_t)0x68);
    MEM16(esi + ebp + 0x6A) = LO16(edx);
    goto loc_00043EB1;

loc_00043EA9: ;
    ebp = MEM32(esp + 8);
    MEM16(ebp) = LO16(edx);

loc_00043EB1: ;
    _fa = (uint32_t)(LO16(edx)) & 0xFFFFu; _fb = (uint32_t)(0xFFFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edx), 0xFFFF (16-bit) */
    POP32(esp, ebp);
    if (CMP_EQ(_fa, _fb)) goto loc_00043EC4; /* je: equal / zero */

loc_00043EB9: ;
    edx = ZX16(LO16(edx));
    edx++;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    edx = (uint32_t)((int32_t)edx * (int32_t)0x68);
    MEM16(edx + esi) = LO16(ecx);

loc_00043EC4: ;
    SET_LO16(ecx, MEM16(ebx));
    _fa = (uint32_t)(LO16(ecx)) & 0xFFFFu; _fb = (uint32_t)(0xFFFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ecx), 0xFFFF (16-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00043ED9; /* je: equal / zero */

loc_00043ECE: ;
    ecx = ZX16(LO16(ecx));
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    ecx = (uint32_t)((int32_t)ecx * (int32_t)0x68);
    MEM16(ecx + esi) = LO16(edi);

loc_00043ED9: ;
    MEM16(eax + 0x58) = 0xFFFF;
    SET_LO16(edx, MEM16(ebx));
    MEM16(eax + 0x5A) = LO16(edx);
    MEM16(ebx) = LO16(edi);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00043EF0
 * Original: 0x00043EF0 - 0x00043F51 (97 bytes, 37 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00043EF0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00043EF0: ;
    PUSH32(esp, ebx);
    PUSH32(esp, edi);
    edi = eax;
    _fa = (uint32_t)(LO16(edi)) & 0xFFFFu; _fb = (uint32_t)(0xFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edi), 0xFF (16-bit) */
    ebx = ecx;
    if (CMP_B(_fa, _fb)) goto loc_00043F04; /* jb: below (unsigned <) */

loc_00043EFD: ;
    _fa = (uint32_t)(LO16(edi)) & 0xFFFFu; _fb = (uint32_t)(0xFFFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edi), 0xFFFF (16-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00043F4E; /* jb: below (unsigned <) */

loc_00043F04: ;
    eax = ZX16(LO16(edi));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0x68) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0x68))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)0x68);
    PUSH32(esp, ebp);
    ebp = eax + ebx;
    SET_LO8(eax, MEM8(ebp + 0x58));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if ((((uint8_t)((uint8_t)(_fa) - (uint8_t)(_fb)) >> 7) == 0)) goto loc_00043F4D; /* jns: not sign (positive) */

loc_00043F15: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0x40) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 0x40 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00043F4D; /* jne: not equal / not zero */

loc_00043F19: ;
    PUSH32(esp, esi);
    esi = ebp + 0x10;
    PUSH32(esp, 0x00043F22u); RECOMP_ABI_CALL_POP(0x00043D10u, sub_00043D10, 0u); /* call 0x00043D10 */

loc_00043F22: ;
    ecx = ebx + 2;
    PUSH32(esp, ecx);
    esi = ebx;
    MEM8(ebp + 0x58) = 0;
    PUSH32(esp, 0x00043F31u); RECOMP_ABI_CALL_POP(0x00043E80u, sub_00043E80, 4u); /* call 0x00043E80 */

loc_00043F31: ;
    MEM16(ebx + 4) = MEM16(ebx + 4) + 1;
    _fa = (uint32_t)(MEM16(ebx + 4)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    eax = MEM32(ebp + 0x6C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM8(ebp + 0x5A) = 1;
    POP32(esp, esi);
    if (CMP_EQ(_fa, _fb)) goto loc_00043F4D; /* je: equal / zero */

loc_00043F41: ;
    PUSH32(esp, 0x00043F46u); RECOMP_ABI_CALL_POP(0x000DE780u, sub_000DE780, 0u); /* call 0x000DE780 */

loc_00043F46: ;
    MEM32(ebp + 0x6C) = 0;

loc_00043F4D: ;
    POP32(esp, ebp);

loc_00043F4E: ;
    POP32(esp, edi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_00043F60
 * Original: 0x00043F60 - 0x00043F91 (49 bytes, 18 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00043F60(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00043F60: ;
    SET_LO16(eax, MEM16(edi + 2));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0xFFFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0xFFFF (16-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00043F90; /* je: equal / zero */

loc_00043F6A: ;
    PUSH32(esp, esi);
    goto loc_00043F70;

    /* nop */

loc_00043F70: ;
    RECOMP_BACKEDGE();
    ecx = ZX16(LO16(eax));
    ecx = (uint32_t)((int32_t)ecx * (int32_t)0x68);
    esi = ecx + edi;
    _fa = (uint32_t)(MEM32(esi + 0x6C)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(esi + 0x6C), ebx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00043F85; /* jne: not equal / not zero */

loc_00043F7E: ;
    ecx = edi;
    PUSH32(esp, 0x00043F85u); RECOMP_ABI_CALL_POP(0x00043EF0u, sub_00043EF0, 0u); /* call 0x00043EF0 */

loc_00043F85: ;
    SET_LO16(eax, MEM16(esi + 0x6A));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0xFFFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0xFFFF (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00043F70; /* jne: not equal / not zero */

loc_00043F8F: ;
    POP32(esp, esi);

loc_00043F90: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00043FA0
 * Original: 0x00043FA0 - 0x00043FD8 (56 bytes, 25 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00043FA0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00043FA0: ;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0xFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0xFF (16-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00043FAF; /* jb: below (unsigned <) */

loc_00043FA6: ;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0xFFFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0xFFFF (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00043FAF; /* jae: above or equal (unsigned >=) */

loc_00043FAC: ;
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    esp += 4; return; /* ret */

loc_00043FAF: ;
    edx = ZX16(LO16(eax));
    _fa = ((int64_t)(int32_t)(edx) * (int64_t)(int32_t)(0x68) != (int64_t)(int32_t)((uint32_t)(edx) * (uint32_t)(0x68))); /* imul: CF = OF = the product did not fit */
    edx = (uint32_t)((int32_t)edx * (int32_t)0x68);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + ecx;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, ebx);
    SET_LO8(ebx, MEM8(edx + 0x58));
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), 0 (8-bit) */
    if ((((uint8_t)((uint8_t)(_fa) - (uint8_t)(_fb)) >> 7) == 0)) goto loc_00043FD4; /* jns: not sign (positive) */

loc_00043FBF: ;
    edx = MEM32(edx + 0x6C);
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, esi (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00043FD4; /* jne: not equal / not zero */

loc_00043FC6: ;
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(0x40) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ebx), 0x40 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00043FD4; /* jne: not equal / not zero */

loc_00043FCB: ;
    PUSH32(esp, 0x00043FD0u); RECOMP_ABI_CALL_POP(0x00043EF0u, sub_00043EF0, 0u); /* call 0x00043EF0 */

loc_00043FD0: ;
    SET_LO8(eax, 1);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

loc_00043FD4: ;
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_00043FE0
 * Original: 0x00043FE0 - 0x00043FFF (31 bytes, 13 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00043FE0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00043FE0: ;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0xFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0xFF (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00043FF5; /* jae: above or equal (unsigned >=) */

loc_00043FE6: ;
    eax = ZX16(LO16(eax));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0x68) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0x68))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)0x68);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    SET_LO8(ecx, MEM8(eax + 0x58));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if ((((uint8_t)((uint8_t)(_fas) - (uint8_t)(_fbs)) >> 7) != 0)) goto loc_00043FF8; /* js: sign (negative) */

loc_00043FF5: ;
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    esp += 4; return; /* ret */

loc_00043FF8: ;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(MEM32(eax + 0x6C)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, MEM32(eax + 0x6C) (32-bit) */
    SET_LO8(eax, (CMP_EQ(_fa, _fb)) ? 1 : 0); /* sete */
    esp += 4; return; /* ret */

}

/**
 * sub_00044000
 * Original: 0x00044000 - 0x0004402D (45 bytes, 18 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00044000(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00044000: ;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0xFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0xFF (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_0004402C; /* jae: above or equal (unsigned >=) */

loc_00044006: ;
    eax = ZX16(LO16(eax));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0x68) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0x68))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)0x68);
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + eax;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    SET_LO8(eax, MEM8(ecx + 0x58));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if ((((uint8_t)((uint8_t)(_fa) - (uint8_t)(_fb)) >> 7) == 0)) goto loc_0004402C; /* jns: not sign (positive) */

loc_00044015: ;
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00044023; /* je: equal / zero */

loc_00044019: ;
    SET_LO8(eax, LO8(eax) & 0xDF);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    MEM8(ecx + 0x59) = 2;
    MEM8(ecx + 0x58) = LO8(eax);
    esp += 4; return; /* ret */

loc_00044023: ;
    SET_LO8(eax, LO8(eax) | 0x20);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */
    MEM8(ecx + 0x59) = 1;
    MEM8(ecx + 0x58) = LO8(eax);

loc_0004402C: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00044030
 * Original: 0x00044030 - 0x0004407B (75 bytes, 24 insns)
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00044030(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00044030: ;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0xFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0xFF (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00044078; /* jae: above or equal (unsigned >=) */

loc_00044036: ;
    eax = ZX16(LO16(eax));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0x68) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0x68))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)0x68);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    SET_LO8(ecx, MEM8(eax + 0x58));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if ((((uint8_t)((uint8_t)(_fa) - (uint8_t)(_fb)) >> 7) == 0)) goto loc_00044078; /* jns: not sign (positive) */

loc_00044045: ;
    edx = MEM32(eax + 0x20);
    MEM32(eax + 0x24) = edx;
    edx = MEM32(esp + 8);
    MEM32(eax + 0x28) = edx;
    SET_LO8(edx, MEM8(esp + 4));
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), 0 (8-bit) */
    MEM32(eax + 0x20) = 0;
    if (CMP_EQ(_fa, _fb)) goto loc_0004406E; /* je: equal / zero */

loc_00044061: ;
    SET_LO8(ecx, LO8(ecx) & 0xDF);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    MEM8(eax + 0x59) = 2;
    MEM8(eax + 0x58) = LO8(ecx);
    esp += 12; return; /* ret 8 */

loc_0004406E: ;
    SET_LO8(ecx, LO8(ecx) | 0x20);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */
    MEM8(eax + 0x59) = 1;
    MEM8(eax + 0x58) = LO8(ecx);

loc_00044078: ;
    esp += 12; return; /* ret 8 */

}

/**
 * sub_00044080
 * Original: 0x00044080 - 0x000440AC (44 bytes, 15 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00044080(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00044080: ;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0xFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0xFF (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_000440A9; /* jae: above or equal (unsigned >=) */

loc_00044086: ;
    eax = ZX16(LO16(eax));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0x68) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0x68))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)0x68);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    SET_LO8(ecx, MEM8(eax + 0x58));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if ((((uint8_t)((uint8_t)(_fa) - (uint8_t)(_fb)) >> 7) == 0)) goto loc_000440A9; /* jns: not sign (positive) */

loc_00044095: ;
    MEM32(eax + 0x60) = edx;
    edx = MEM32(esp + 4);
    SET_LO8(ecx, LO8(ecx) & 0xDF);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    MEM8(eax + 0x59) = 3;
    MEM32(eax + 0x64) = edx;
    MEM8(eax + 0x58) = LO8(ecx);

loc_000440A9: ;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000440B0
 * Original: 0x000440B0 - 0x000440F4 (68 bytes, 21 insns)
 * CC: cdecl, 3 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000440B0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000440B0: ;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0xFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0xFF (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_000440F1; /* jae: above or equal (unsigned >=) */

loc_000440B6: ;
    eax = ZX16(LO16(eax));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0x68) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0x68))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)0x68);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    SET_LO8(ecx, MEM8(eax + 0x58));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if ((((uint8_t)((uint8_t)(_fa) - (uint8_t)(_fb)) >> 7) == 0)) goto loc_000440F1; /* jns: not sign (positive) */

loc_000440C5: ;
    edx = MEM32(eax + 0x20);
    MEM32(eax + 0x24) = edx;
    edx = MEM32(esp + 0xC);
    MEM32(eax + 0x28) = edx;
    edx = MEM32(esp + 4);
    MEM32(eax + 0x60) = edx;
    edx = MEM32(esp + 8);
    SET_LO8(ecx, LO8(ecx) & 0xDF);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    MEM32(eax + 0x20) = 0;
    MEM8(eax + 0x59) = 3;
    MEM32(eax + 0x64) = edx;
    MEM8(eax + 0x58) = LO8(ecx);

loc_000440F1: ;
    esp += 16; return; /* ret 12 */

}

/**
 * sub_00044100
 * Original: 0x00044100 - 0x0004412A (42 bytes, 13 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00044100(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00044100: ;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0xFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0xFF (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00044129; /* jae: above or equal (unsigned >=) */

loc_00044106: ;
    eax = ZX16(LO16(eax));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0x68) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0x68))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)0x68);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    SET_LO8(ecx, MEM8(eax + 0x58));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if ((((uint8_t)((uint8_t)(_fa) - (uint8_t)(_fb)) >> 7) == 0)) goto loc_00044129; /* jns: not sign (positive) */

loc_00044115: ;
    SET_LO8(ecx, LO8(ecx) | 0x20);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */
    MEM32(eax + 0x24) = 0;
    MEM32(eax + 0x28) = 0xBF800000u;
    MEM8(eax + 0x58) = LO8(ecx);

loc_00044129: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00044130
 * Original: 0x00044130 - 0x0004415C (44 bytes, 14 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00044130(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00044130: ;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0xFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0xFF (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00044159; /* jae: above or equal (unsigned >=) */

loc_00044136: ;
    eax = ZX16(LO16(eax));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0x68) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0x68))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)0x68);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    SET_LO8(ecx, MEM8(eax + 0x58));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if ((((uint8_t)((uint8_t)(_fa) - (uint8_t)(_fb)) >> 7) == 0)) goto loc_00044159; /* jns: not sign (positive) */

loc_00044145: ;
    edx = MEM32(esp + 4);
    SET_LO8(ecx, LO8(ecx) | 0x20);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */
    MEM32(eax + 0x24) = 0;
    MEM32(eax + 0x28) = edx;
    MEM8(eax + 0x58) = LO8(ecx);

loc_00044159: ;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00044160
 * Original: 0x00044160 - 0x00044186 (38 bytes, 16 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00044160(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */

loc_00044160: ;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0xFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0xFF (16-bit) */
    _cf = (int)(_fa < _fb);
    if (CMP_AE(_fa, _fb)) goto loc_00044175; /* jae: above or equal (unsigned >=) */

loc_00044166: ;
    eax = ZX16(LO16(eax));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0x68) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0x68))); /* imul: CF = OF = the product did not fit */
    _cf = (int)_fa;
    eax = (uint32_t)((int32_t)eax * (int32_t)0x68);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(eax) + (uint64_t)(ecx)) >> 32) & 1);
    eax = eax + ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    SET_LO8(ecx, MEM8(eax + 0x58));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    if ((((uint8_t)((uint8_t)(_fas) - (uint8_t)(_fbs)) >> 7) != 0)) goto loc_00044178; /* js: sign (negative) */

loc_00044175: ;
    _cf = 0; /* xor clears CF */
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    esp += 4; return; /* ret */

loc_00044178: ;
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(eax) + (uint64_t)(0x10)) >> 32) & 1);
    eax = eax + 0x10;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, 0x00044180u); RECOMP_ABI_CALL_POP(0x00043C80u, sub_00043C80, 0u); /* call 0x00043C80 */

loc_00044180: ;
    _cf = (int)((LO8(eax)) != 0);
    SET_LO8(eax, (uint32_t)(-(int32_t)LO8(eax)));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* neg result */
    eax = _cf ? 0xFFFFFFFF : 0; /* sbb self (CF extend) */
    _fb = 0; /* sbb self: OF clear */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sbb result */
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    esp += 4; return; /* ret */

}

/**
 * sub_00044190
 * Original: 0x00044190 - 0x000441B8 (40 bytes, 16 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00044190(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00044190: ;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0xFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0xFF (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_000441B5; /* jae: above or equal (unsigned >=) */

loc_00044196: ;
    eax = ZX16(LO16(eax));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0x68) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0x68))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)0x68);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    SET_LO8(ecx, MEM8(eax + 0x58));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if ((((uint8_t)((uint8_t)(_fa) - (uint8_t)(_fb)) >> 7) == 0)) goto loc_000441B5; /* jns: not sign (positive) */

loc_000441A5: ;
    ecx = MEM32(esp + 4);
    PUSH32(esp, esi);
    PUSH32(esp, edx);
    PUSH32(esp, ecx);
    esi = eax + 0x10;
    PUSH32(esp, 0x000441B4u); RECOMP_ABI_CALL_POP(0x00043980u, sub_00043980, 8u); /* call 0x00043980 */

loc_000441B4: ;
    POP32(esp, esi);

loc_000441B5: ;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000441C0
 * Original: 0x000441C0 - 0x000441E8 (40 bytes, 16 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000441C0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000441C0: ;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0xFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0xFF (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_000441E5; /* jae: above or equal (unsigned >=) */

loc_000441C6: ;
    eax = ZX16(LO16(eax));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0x68) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0x68))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)0x68);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    SET_LO8(ecx, MEM8(eax + 0x58));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if ((((uint8_t)((uint8_t)(_fa) - (uint8_t)(_fb)) >> 7) == 0)) goto loc_000441E5; /* jns: not sign (positive) */

loc_000441D5: ;
    ecx = MEM32(esp + 4);
    PUSH32(esp, esi);
    PUSH32(esp, edx);
    PUSH32(esp, ecx);
    esi = eax + 0x10;
    PUSH32(esp, 0x000441E4u); RECOMP_ABI_CALL_POP(0x000439D0u, sub_000439D0, 8u); /* call 0x000439D0 */

loc_000441E4: ;
    POP32(esp, esi);

loc_000441E5: ;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000441F0
 * Original: 0x000441F0 - 0x0004421D (45 bytes, 18 insns)
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000441F0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000441F0: ;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0xFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0xFF (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_0004421A; /* jae: above or equal (unsigned >=) */

loc_000441F6: ;
    eax = ZX16(LO16(eax));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0x68) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0x68))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)0x68);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    SET_LO8(ecx, MEM8(eax + 0x58));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if ((((uint8_t)((uint8_t)(_fa) - (uint8_t)(_fb)) >> 7) == 0)) goto loc_0004421A; /* jns: not sign (positive) */

loc_00044205: ;
    ecx = MEM32(esp + 8);
    PUSH32(esp, esi);
    PUSH32(esp, edx);
    edx = MEM32(esp + 0xC);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    esi = eax + 0x10;
    PUSH32(esp, 0x00044219u); RECOMP_ABI_CALL_POP(0x00043A30u, sub_00043A30, 12u); /* call 0x00043A30 */

loc_00044219: ;
    POP32(esp, esi);

loc_0004421A: ;
    esp += 12; return; /* ret 8 */

}

/**
 * sub_00044220
 * Original: 0x00044220 - 0x00044256 (54 bytes, 20 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00044220(void)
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

loc_00044220: ;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0xFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0xFF (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00044253; /* jae: above or equal (unsigned >=) */

loc_00044226: ;
    eax = ZX16(LO16(eax));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0x68) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0x68))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)0x68);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    SET_LO8(ecx, MEM8(eax + 0x58));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if ((((uint8_t)((uint8_t)(_fa) - (uint8_t)(_fb)) >> 7) == 0)) goto loc_00044253; /* jns: not sign (positive) */

loc_00044235: ;
    fp_push(MEMF(esp + 4)); /* fld float */
    PUSH32(esp, esi);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFDC)); /* fmul dword ptr [0x20dfdc] */
    PUSH32(esp, edx);
    PUSH32(esp, ecx);
    ecx = MEM32(esp + 0x10);
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, ecx);
    esi = eax + 0x10;
    PUSH32(esp, 0x00044252u); RECOMP_ABI_CALL_POP(0x00043A30u, sub_00043A30, 12u); /* call 0x00043A30 */

loc_00044252: ;
    POP32(esp, esi);

loc_00044253: ;
    esp += 8; return; /* ret 4 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00044260
 * Original: 0x00044260 - 0x0004428D (45 bytes, 18 insns)
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00044260(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00044260: ;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0xFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0xFF (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_0004428A; /* jae: above or equal (unsigned >=) */

loc_00044266: ;
    eax = ZX16(LO16(eax));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0x68) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0x68))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)0x68);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    SET_LO8(ecx, MEM8(eax + 0x58));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if ((((uint8_t)((uint8_t)(_fa) - (uint8_t)(_fb)) >> 7) == 0)) goto loc_0004428A; /* jns: not sign (positive) */

loc_00044275: ;
    ecx = MEM32(esp + 8);
    PUSH32(esp, esi);
    PUSH32(esp, edx);
    edx = MEM32(esp + 0xC);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    esi = eax + 0x10;
    PUSH32(esp, 0x00044289u); RECOMP_ABI_CALL_POP(0x00043AA0u, sub_00043AA0, 12u); /* call 0x00043AA0 */

loc_00044289: ;
    POP32(esp, esi);

loc_0004428A: ;
    esp += 12; return; /* ret 8 */

}

/**
 * sub_00044290
 * Original: 0x00044290 - 0x000442A9 (25 bytes, 10 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00044290(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00044290: ;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0xFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0xFF (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_000442A8; /* jae: above or equal (unsigned >=) */

loc_00044296: ;
    eax = ZX16(LO16(eax));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0x68) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0x68))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)0x68);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    SET_LO8(ecx, MEM8(eax + 0x58));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if ((((uint8_t)((uint8_t)(_fa) - (uint8_t)(_fb)) >> 7) == 0)) goto loc_000442A8; /* jns: not sign (positive) */

loc_000442A5: ;
    MEM8(eax + 0x5A) = LO8(edx);

loc_000442A8: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000442B0
 * Original: 0x000442B0 - 0x000442D7 (39 bytes, 15 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000442B0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000442B0: ;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0xFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0xFF (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_000442D4; /* jae: above or equal (unsigned >=) */

loc_000442B6: ;
    eax = ZX16(LO16(eax));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0x68) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0x68))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)0x68);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    SET_LO8(ecx, MEM8(eax + 0x58));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if ((((uint8_t)((uint8_t)(_fa) - (uint8_t)(_fb)) >> 7) == 0)) goto loc_000442D4; /* jns: not sign (positive) */

loc_000442C5: ;
    edx = MEM32(esp + 4);
    PUSH32(esp, esi);
    PUSH32(esp, edx);
    esi = eax + 0x10;
    PUSH32(esp, 0x000442D3u); RECOMP_ABI_CALL_POP(0x00043B20u, sub_00043B20, 4u); /* call 0x00043B20 */

loc_000442D3: ;
    POP32(esp, esi);

loc_000442D4: ;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000442E0
 * Original: 0x000442E0 - 0x00044300 (32 bytes, 11 insns)
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000442E0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000442E0: ;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0xFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0xFF (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_000442FD; /* jae: above or equal (unsigned >=) */

loc_000442E6: ;
    eax = ZX16(LO16(eax));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0x68) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0x68))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)0x68);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    SET_LO8(ecx, MEM8(eax + 0x58));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if ((((uint8_t)((uint8_t)(_fa) - (uint8_t)(_fb)) >> 7) == 0)) goto loc_000442FD; /* jns: not sign (positive) */

loc_000442F5: ;
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x10;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_00043B80(); return; /* tail jmp 0x00043B80 */

loc_000442FD: ;
    esp += 12; return; /* ret 8 */

}

/**
 * sub_00044330
 * Original: 0x00044330 - 0x00044335 (5 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00044330(void)
{

loc_00044330: ;
    MEM8(eax + 0x70) = 0;
    esp += 4; return; /* ret */

}

/**
 * sub_00044340
 * Original: 0x00044340 - 0x00044345 (5 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00044340(void)
{

loc_00044340: ;
    MEM8(eax + 0x70) = 1;
    esp += 4; return; /* ret */

}

/**
 * sub_00044350
 * Original: 0x00044350 - 0x00044354 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00044350(void)
{

loc_00044350: ;
    eax = MEM32(eax + 0x14);
    esp += 4; return; /* ret */

}

/**
 * sub_00044360
 * Original: 0x00044360 - 0x00044364 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00044360(void)
{

loc_00044360: ;
    SET_LO8(eax, MEM8(eax + 0x18));
    esp += 4; return; /* ret */

}

/**
 * sub_00044370
 * Original: 0x00044370 - 0x00044389 (25 bytes, 12 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00044370(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00044370: ;
    ecx = MEM32(eax + 0x38);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0004437B; /* je: equal / zero */

loc_00044377: ;
    SET_LO8(eax, MEM8(eax + 0x34));
    esp += 4; return; /* ret */

loc_0004437B: ;
    ecx = MEM32(eax + 0x44);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00044386; /* je: equal / zero */

loc_00044382: ;
    SET_LO8(eax, MEM8(eax + 0x40));
    esp += 4; return; /* ret */

loc_00044386: ;
    SET_LO8(eax, LO8(eax) | 0xFF);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */
    esp += 4; return; /* ret */

}

/**
 * sub_00044390
 * Original: 0x00044390 - 0x00044395 (5 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00044390(void)
{

loc_00044390: ;
    SET_LO16(eax, MEM16(eax + 0x1A));
    esp += 4; return; /* ret */

}

/**
 * sub_000443A0
 * Original: 0x000443A0 - 0x000443A5 (5 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000443A0(void)
{

loc_000443A0: ;
    MEM16(eax + 2) = LO16(ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_000443B0
 * Original: 0x000443B0 - 0x000443E0 (48 bytes, 14 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000443B0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000443B0: ;
    eax = MEM32(eax + 0x20);
    _fb = (uint32_t)(0x44) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x44;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000443DA; /* je: equal / zero */

loc_000443BA: ;
    eax = MEM32(eax + 0x248);
    ecx = MEM32(esp + 0x48);
    edx = esp;
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    MEM32(esp + 8) = 9;
    MEM32(esp + 0xC) = ecx;
    PUSH32(esp, 0x000443DAu); RECOMP_ABI_CALL_POP(0x00043310u, sub_00043310, 8u); /* call 0x00043310 */

loc_000443DA: ;
    _fb = (uint32_t)(0x44) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x44;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000443F0
 * Original: 0x000443F0 - 0x000443FA (10 bytes, 3 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000443F0(void)
{

loc_000443F0: ;
    eax = MEM32(esp + 4);
    MEM32(ecx + 0x5C) = eax;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00044400
 * Original: 0x00044400 - 0x00044426 (38 bytes, 14 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00044400(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00044400: ;
    edx = MEM32(eax);
    _fb = (uint32_t)(0x74) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x74;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;
    edx = MEM32(eax + 8);
    MEM32(ecx + 8) = edx;
    edx = MEM32(eax + 0xC);
    MEM32(ecx + 0xC) = edx;
    edx = MEM32(eax + 0x10);
    MEM32(ecx + 0x10) = edx;
    eax = MEM32(eax + 0x14);
    MEM32(ecx + 0x14) = eax;
    esp += 4; return; /* ret */

}

/**
 * sub_00044430
 * Original: 0x00044430 - 0x00044434 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00044430(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_00044430: ;
    fp_push(MEMF(eax + 0x60)); /* fld float */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00044440
 * Original: 0x00044440 - 0x0004445C (28 bytes, 10 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00044440(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00044440: ;
    eax = MEM32(ecx);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0004444D; /* jne: not equal / not zero */

loc_00044446: ;
    eax = MEM32(ecx + 0x14);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0004445B; /* je: equal / zero */

loc_0004444D: ;
    ecx = ZX8(LO8(ebx));
    ecx = (uint32_t)((int32_t)ecx * (int32_t)0x30C);
    MEM16(ecx + eax + 0xA) = LO16(edx);

loc_0004445B: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00044460
 * Original: 0x00044460 - 0x000444A1 (65 bytes, 16 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00044460(void)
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

loc_00044460: ;
    fp_push(MEMF(esp + 4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df5c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00044496; /* jne: not equal / not zero */

loc_00044471: ;
    fp_push(MEMF(esp + 4)); /* fld float */
    eax = MEM32(esp + 4);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF98)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df98] */
    MEM32(0x222F38) = eax;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if ((!RECOMP_PARITY8((_fa) & (_fb)))) goto loc_00044495; /* jnp: not parity */

loc_0004448B: ;
    MEM32(0x222F38) = 0x3F800000;

loc_00044495: ;
    esp += 4; return; /* ret */

loc_00044496: ;
    MEM32(0x222F38) = 0;
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000444B0
 * Original: 0x000444B0 - 0x000444B7 (7 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000444B0(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_000444B0: ;
    fp_push(MEMF(0x222F38)); /* fld float */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000444C0
 * Original: 0x000444C0 - 0x000444F5 (53 bytes, 19 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000444C0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000444C0: ;
    eax = MEM32(0x22A6C4);
    ecx = MEM32(eax + 0x14);
    eax = MEM32(ecx + 4);
    edx = eax;
    edx = edx >> 8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000444F4; /* je: equal / zero */

loc_000444D5: ;
    eax = eax >> 22;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000444F4; /* je: equal / zero */

loc_000444DC: ;
    eax = MEM32(ecx + 0x24);
    eax = MEM32(eax + 8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000444F4; /* je: equal / zero */

loc_000444E6: ;
    _fa = (uint32_t)(MEM16(eax + 2)) & 0xFFFFu; _fb = (uint32_t)(1) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(eax + 2), 1 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000444F4; /* jne: not equal / not zero */

loc_000444ED: ;
    ecx = MEM32(esp + 4);
    MEM32(eax + 0x18) = ecx;

loc_000444F4: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00044500
 * Original: 0x00044500 - 0x00044535 (53 bytes, 19 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00044500(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00044500: ;
    eax = MEM32(0x22A6C4);
    ecx = MEM32(eax + 0x14);
    eax = MEM32(ecx + 4);
    edx = eax;
    edx = edx >> 8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00044534; /* je: equal / zero */

loc_00044515: ;
    eax = eax >> 22;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00044534; /* je: equal / zero */

loc_0004451C: ;
    eax = MEM32(ecx + 0x24);
    eax = MEM32(eax + 8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00044534; /* je: equal / zero */

loc_00044526: ;
    _fa = (uint32_t)(MEM16(eax + 2)) & 0xFFFFu; _fb = (uint32_t)(1) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(eax + 2), 1 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00044534; /* jne: not equal / not zero */

loc_0004452D: ;
    ecx = MEM32(esp + 4);
    MEM32(eax + 0x1C) = ecx;

loc_00044534: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00044540
 * Original: 0x00044540 - 0x00044575 (53 bytes, 19 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00044540(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00044540: ;
    eax = MEM32(0x22A6C4);
    ecx = MEM32(eax + 0x14);
    eax = MEM32(ecx + 4);
    edx = eax;
    edx = edx >> 8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00044574; /* je: equal / zero */

loc_00044555: ;
    eax = eax >> 22;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00044574; /* je: equal / zero */

loc_0004455C: ;
    eax = MEM32(ecx + 0x24);
    eax = MEM32(eax + 8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00044574; /* je: equal / zero */

loc_00044566: ;
    _fa = (uint32_t)(MEM16(eax + 2)) & 0xFFFFu; _fb = (uint32_t)(1) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(eax + 2), 1 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00044574; /* jne: not equal / not zero */

loc_0004456D: ;
    ecx = MEM32(esp + 4);
    MEM32(eax + 0x20) = ecx;

loc_00044574: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00044580
 * Original: 0x00044580 - 0x000445B5 (53 bytes, 19 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00044580(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00044580: ;
    eax = MEM32(0x22A6C4);
    ecx = MEM32(eax + 0x14);
    eax = MEM32(ecx + 4);
    edx = eax;
    edx = edx >> 8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000445B4; /* je: equal / zero */

loc_00044595: ;
    eax = eax >> 22;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000445B4; /* je: equal / zero */

loc_0004459C: ;
    eax = MEM32(ecx + 0x24);
    eax = MEM32(eax + 8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000445B4; /* je: equal / zero */

loc_000445A6: ;
    _fa = (uint32_t)(MEM16(eax + 2)) & 0xFFFFu; _fb = (uint32_t)(1) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(eax + 2), 1 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000445B4; /* jne: not equal / not zero */

loc_000445AD: ;
    ecx = MEM32(esp + 4);
    MEM32(eax + 0x28) = ecx;

loc_000445B4: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000445C0
 * Original: 0x000445C0 - 0x000445F5 (53 bytes, 19 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000445C0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000445C0: ;
    eax = MEM32(0x22A6C4);
    ecx = MEM32(eax + 0x14);
    eax = MEM32(ecx + 4);
    edx = eax;
    edx = edx >> 8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000445F4; /* je: equal / zero */

loc_000445D5: ;
    eax = eax >> 22;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000445F4; /* je: equal / zero */

loc_000445DC: ;
    eax = MEM32(ecx + 0x24);
    eax = MEM32(eax + 8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000445F4; /* je: equal / zero */

loc_000445E6: ;
    _fa = (uint32_t)(MEM16(eax + 2)) & 0xFFFFu; _fb = (uint32_t)(1) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(eax + 2), 1 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000445F4; /* jne: not equal / not zero */

loc_000445ED: ;
    ecx = MEM32(esp + 4);
    MEM32(eax + 0x24) = ecx;

loc_000445F4: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00044600
 * Original: 0x00044600 - 0x00044635 (53 bytes, 19 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00044600(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00044600: ;
    eax = MEM32(0x22A6C4);
    ecx = MEM32(eax + 0x14);
    eax = MEM32(ecx + 4);
    edx = eax;
    edx = edx >> 8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00044634; /* je: equal / zero */

loc_00044615: ;
    eax = eax >> 22;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00044634; /* je: equal / zero */

loc_0004461C: ;
    eax = MEM32(ecx + 0x24);
    eax = MEM32(eax + 8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00044634; /* je: equal / zero */

loc_00044626: ;
    _fa = (uint32_t)(MEM16(eax + 2)) & 0xFFFFu; _fb = (uint32_t)(1) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(eax + 2), 1 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00044634; /* jne: not equal / not zero */

loc_0004462D: ;
    ecx = MEM32(esp + 4);
    MEM32(eax + 0x2C) = ecx;

loc_00044634: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00044640
 * Original: 0x00044640 - 0x00044693 (83 bytes, 32 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00044640(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00044640: ;
    eax = MEM32(0x22A6C4);
    ecx = MEM32(eax + 0x14);
    edx = MEM32(ecx + 4);
    eax = edx;
    eax = eax >> 8;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    PUSH32(esp, esi);
    esi = 0xFFFF;
    if (TEST_Z(_fa, _fb)) goto loc_0004468E; /* je: equal / zero */

loc_0004465A: ;
    edx = edx >> 22;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0004468E; /* je: equal / zero */

loc_00044662: ;
    edx = MEM32(ecx + 0x24);
    edx = MEM32(edx + 8);
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0004468E; /* je: equal / zero */

loc_0004466C: ;
    _fa = (uint32_t)(MEM16(edx + 2)) & 0xFFFFu; _fb = (uint32_t)(1) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(edx + 2), 1 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0004468E; /* jne: not equal / not zero */

loc_00044673: ;
    eax = MEM32(esp + 0xC);
    edx = MEM32(0x2414D8);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    ecx = MEM32(esp + 0x14);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    PUSH32(esp, 0x0004468Cu); RECOMP_ABI_CALL_POP(0x00101910u, sub_00101910, 20u); /* call 0x00101910 */

loc_0004468C: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

loc_0004468E: ;
    SET_LO16(eax, LO16(esi));
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000446A0
 * Original: 0x000446A0 - 0x000446B6 (22 bytes, 6 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000446A0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000446A0: ;
    eax = MEM32(esp + 4);
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0xFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0xFF (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_000446B5; /* jae: above or equal (unsigned >=) */

loc_000446AA: ;
    ecx = MEM32(0x2414D8);
    g_seh_ebp = ebp; sub_00043EF0(); return; /* tail jmp 0x00043EF0 */

loc_000446B5: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000446C0
 * Original: 0x000446C0 - 0x00044707 (71 bytes, 29 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000446C0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000446C0: ;
    eax = MEM32(esp + 4);
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0xFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0xFF (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00044704; /* jae: above or equal (unsigned >=) */

loc_000446CA: ;
    ecx = MEM32(0x22A6C4);
    edx = ZX16(LO16(eax));
    _fa = ((int64_t)(int32_t)(edx) * (int64_t)(int32_t)(0x68) != (int64_t)(int32_t)((uint32_t)(edx) * (uint32_t)(0x68))); /* imul: CF = OF = the product did not fit */
    edx = (uint32_t)((int32_t)edx * (int32_t)0x68);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = MEM32(ecx + 0x14);
    ecx = MEM32(0x2414D8);
    SET_LO8(ebx, MEM8(edx + ecx + 0x58));
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + ecx;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), 0 (8-bit) */
    if ((((uint8_t)((uint8_t)(_fa) - (uint8_t)(_fb)) >> 7) == 0)) goto loc_000446FF; /* jns: not sign (positive) */

loc_000446EB: ;
    _fa = (uint32_t)(MEM32(edx + 0x6C)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(edx + 0x6C), esi (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000446FF; /* jne: not equal / not zero */

loc_000446F0: ;
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(0x40) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ebx), 0x40 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_000446FF; /* jne: not equal / not zero */

loc_000446F5: ;
    PUSH32(esp, 0x000446FAu); RECOMP_ABI_CALL_POP(0x00043EF0u, sub_00043EF0, 0u); /* call 0x00043EF0 */

loc_000446FA: ;
    POP32(esp, esi);
    SET_LO8(eax, 1);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

loc_000446FF: ;
    POP32(esp, esi);
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    POP32(esp, ebx);
    esp += 4; return; /* ret */

loc_00044704: ;
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    esp += 4; return; /* ret */

}

/**
 * sub_00044710
 * Original: 0x00044710 - 0x00044728 (24 bytes, 9 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00044710(void)
{

loc_00044710: ;
    eax = MEM32(0x22A6C4);
    PUSH32(esp, ebx);
    ebx = MEM32(eax + 0x14);
    PUSH32(esp, edi);
    edi = MEM32(0x2414D8);
    PUSH32(esp, 0x00044725u); RECOMP_ABI_CALL_POP(0x00043F60u, sub_00043F60, 0u); /* call 0x00043F60 */

loc_00044725: ;
    POP32(esp, edi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_00044730
 * Original: 0x00044730 - 0x00044763 (51 bytes, 17 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00044730(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00044730: ;
    SET_LO16(eax, MEM16(esp + 4));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0xFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0xFF (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00044760; /* jae: above or equal (unsigned >=) */

loc_0004473B: ;
    ecx = MEM32(0x2414D8);
    eax = ZX16(LO16(eax));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0x68) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0x68))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)0x68);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    SET_LO8(ecx, MEM8(eax + 0x58));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if ((((uint8_t)((uint8_t)(_fa) - (uint8_t)(_fb)) >> 7) == 0)) goto loc_00044760; /* jns: not sign (positive) */

loc_00044750: ;
    edx = MEM32(0x22A6C4);
    ecx = MEM32(edx + 0x14);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(MEM32(eax + 0x6C)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, MEM32(eax + 0x6C) (32-bit) */
    SET_LO8(eax, (CMP_EQ(_fa, _fb)) ? 1 : 0); /* sete */
    esp += 4; return; /* ret */

loc_00044760: ;
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    esp += 4; return; /* ret */

}

/**
 * sub_00044770
 * Original: 0x00044770 - 0x0004479B (43 bytes, 14 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00044770(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00044770: ;
    SET_LO16(eax, MEM16(esp + 4));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0xFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0xFF (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_0004479A; /* jae: above or equal (unsigned >=) */

loc_0004477B: ;
    ecx = MEM32(0x2414D8);
    eax = ZX16(LO16(eax));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0x68) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0x68))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)0x68);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    SET_LO8(ecx, MEM8(eax + 0x58));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if ((((uint8_t)((uint8_t)(_fa) - (uint8_t)(_fb)) >> 7) == 0)) goto loc_0004479A; /* jns: not sign (positive) */

loc_00044790: ;
    SET_LO8(ecx, LO8(ecx) | 0x20);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */
    MEM8(eax + 0x59) = 1;
    MEM8(eax + 0x58) = LO8(ecx);

loc_0004479A: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000447A0
 * Original: 0x000447A0 - 0x000447E6 (70 bytes, 22 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000447A0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000447A0: ;
    SET_LO16(eax, MEM16(esp + 4));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0xFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0xFF (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_000447E5; /* jae: above or equal (unsigned >=) */

loc_000447AB: ;
    ecx = MEM32(0x2414D8);
    eax = ZX16(LO16(eax));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0x68) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0x68))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)0x68);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    SET_LO8(ecx, MEM8(eax + 0x58));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if ((((uint8_t)((uint8_t)(_fa) - (uint8_t)(_fb)) >> 7) == 0)) goto loc_000447E5; /* jns: not sign (positive) */

loc_000447C0: ;
    ecx = MEM32(esp + 8);
    edx = MEM32(eax + 0x20);
    MEM32(eax + 0x28) = ecx;
    SET_LO8(ecx, MEM8(eax + 0x58));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    MEM32(eax + 0x24) = edx;
    MEM32(eax + 0x20) = 0;
    if ((((uint8_t)((uint8_t)(_fa) - (uint8_t)(_fb)) >> 7) == 0)) goto loc_000447E5; /* jns: not sign (positive) */

loc_000447DB: ;
    SET_LO8(ecx, LO8(ecx) | 0x20);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */
    MEM8(eax + 0x59) = 1;
    MEM8(eax + 0x58) = LO8(ecx);

loc_000447E5: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000447F0
 * Original: 0x000447F0 - 0x0004481B (43 bytes, 14 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000447F0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000447F0: ;
    SET_LO16(eax, MEM16(esp + 4));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0xFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0xFF (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_0004481A; /* jae: above or equal (unsigned >=) */

loc_000447FB: ;
    ecx = MEM32(0x2414D8);
    eax = ZX16(LO16(eax));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0x68) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0x68))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)0x68);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    SET_LO8(ecx, MEM8(eax + 0x58));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if ((((uint8_t)((uint8_t)(_fa) - (uint8_t)(_fb)) >> 7) == 0)) goto loc_0004481A; /* jns: not sign (positive) */

loc_00044810: ;
    SET_LO8(ecx, LO8(ecx) & 0xDF);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    MEM8(eax + 0x59) = 2;
    MEM8(eax + 0x58) = LO8(ecx);

loc_0004481A: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00044820
 * Original: 0x00044820 - 0x00044866 (70 bytes, 22 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00044820(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00044820: ;
    SET_LO16(eax, MEM16(esp + 4));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0xFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0xFF (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00044865; /* jae: above or equal (unsigned >=) */

loc_0004482B: ;
    ecx = MEM32(0x2414D8);
    eax = ZX16(LO16(eax));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0x68) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0x68))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)0x68);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    SET_LO8(ecx, MEM8(eax + 0x58));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if ((((uint8_t)((uint8_t)(_fa) - (uint8_t)(_fb)) >> 7) == 0)) goto loc_00044865; /* jns: not sign (positive) */

loc_00044840: ;
    ecx = MEM32(esp + 8);
    edx = MEM32(eax + 0x20);
    MEM32(eax + 0x28) = ecx;
    SET_LO8(ecx, MEM8(eax + 0x58));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    MEM32(eax + 0x24) = edx;
    MEM32(eax + 0x20) = 0;
    if ((((uint8_t)((uint8_t)(_fa) - (uint8_t)(_fb)) >> 7) == 0)) goto loc_00044865; /* jns: not sign (positive) */

loc_0004485B: ;
    SET_LO8(ecx, LO8(ecx) & 0xDF);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    MEM8(eax + 0x59) = 2;
    MEM8(eax + 0x58) = LO8(ecx);

loc_00044865: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00044870
 * Original: 0x00044870 - 0x000448AC (60 bytes, 19 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00044870(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00044870: ;
    SET_LO16(eax, MEM16(esp + 4));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0xFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0xFF (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_000448AB; /* jae: above or equal (unsigned >=) */

loc_0004487B: ;
    ecx = MEM32(0x2414D8);
    eax = ZX16(LO16(eax));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0x68) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0x68))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)0x68);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    SET_LO8(ecx, MEM8(eax + 0x58));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if ((((uint8_t)((uint8_t)(_fa) - (uint8_t)(_fb)) >> 7) == 0)) goto loc_000448AB; /* jns: not sign (positive) */

loc_00044890: ;
    ecx = MEM32(esp + 0xC);
    edx = MEM32(esp + 8);
    MEM32(eax + 0x64) = ecx;
    SET_LO8(ecx, MEM8(eax + 0x58));
    SET_LO8(ecx, LO8(ecx) & 0xDF);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    MEM8(eax + 0x59) = 3;
    MEM32(eax + 0x60) = edx;
    MEM8(eax + 0x58) = LO8(ecx);

loc_000448AB: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000448B0
 * Original: 0x000448B0 - 0x00044904 (84 bytes, 26 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000448B0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000448B0: ;
    SET_LO16(eax, MEM16(esp + 4));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0xFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0xFF (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00044903; /* jae: above or equal (unsigned >=) */

loc_000448BB: ;
    ecx = MEM32(0x2414D8);
    eax = ZX16(LO16(eax));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0x68) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0x68))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)0x68);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    SET_LO8(ecx, MEM8(eax + 0x58));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if ((((uint8_t)((uint8_t)(_fa) - (uint8_t)(_fb)) >> 7) == 0)) goto loc_00044903; /* jns: not sign (positive) */

loc_000448D0: ;
    ecx = MEM32(esp + 0x10);
    edx = MEM32(eax + 0x20);
    MEM32(eax + 0x28) = ecx;
    SET_LO8(ecx, MEM8(eax + 0x58));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    MEM32(eax + 0x24) = edx;
    MEM32(eax + 0x20) = 0;
    if ((((uint8_t)((uint8_t)(_fa) - (uint8_t)(_fb)) >> 7) == 0)) goto loc_00044903; /* jns: not sign (positive) */

loc_000448EB: ;
    edx = MEM32(esp + 8);
    MEM32(eax + 0x60) = edx;
    edx = MEM32(esp + 0xC);
    SET_LO8(ecx, LO8(ecx) & 0xDF);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    MEM8(eax + 0x59) = 3;
    MEM32(eax + 0x64) = edx;
    MEM8(eax + 0x58) = LO8(ecx);

loc_00044903: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00044910
 * Original: 0x00044910 - 0x0004494E (62 bytes, 20 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00044910(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00044910: ;
    SET_LO16(eax, MEM16(esp + 4));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0xFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0xFF (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_0004494D; /* jae: above or equal (unsigned >=) */

loc_0004491B: ;
    ecx = MEM32(0x2414D8);
    eax = ZX16(LO16(eax));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0x68) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0x68))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)0x68);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    SET_LO8(ecx, MEM8(eax + 0x58));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if ((((uint8_t)((uint8_t)(_fa) - (uint8_t)(_fb)) >> 7) == 0)) goto loc_0004494D; /* jns: not sign (positive) */

loc_00044930: ;
    ecx = MEM32(esp + 8);
    edx = MEM32(esp + 0xC);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    edx = edx - ecx;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    MEM32(eax + 0x60) = ecx;
    SET_LO8(ecx, MEM8(eax + 0x58));
    SET_LO8(ecx, LO8(ecx) & 0xDF);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    MEM8(eax + 0x59) = 3;
    MEM32(eax + 0x64) = edx;
    MEM8(eax + 0x58) = LO8(ecx);

loc_0004494D: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00044950
 * Original: 0x00044950 - 0x000449A8 (88 bytes, 29 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00044950(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00044950: ;
    SET_LO16(eax, MEM16(esp + 4));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0xFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0xFF (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_000449A7; /* jae: above or equal (unsigned >=) */

loc_0004495B: ;
    ecx = MEM32(0x2414D8);
    eax = ZX16(LO16(eax));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0x68) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0x68))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)0x68);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    SET_LO8(ecx, MEM8(eax + 0x58));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if ((((uint8_t)((uint8_t)(_fa) - (uint8_t)(_fb)) >> 7) == 0)) goto loc_000449A7; /* jns: not sign (positive) */

loc_00044970: ;
    ecx = MEM32(esp + 0x10);
    edx = MEM32(eax + 0x20);
    MEM32(eax + 0x28) = ecx;
    SET_LO8(ecx, MEM8(eax + 0x58));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    MEM32(eax + 0x24) = edx;
    MEM32(eax + 0x20) = 0;
    if ((((uint8_t)((uint8_t)(_fa) - (uint8_t)(_fb)) >> 7) == 0)) goto loc_000449A7; /* jns: not sign (positive) */

loc_0004498B: ;
    edx = MEM32(esp + 8);
    PUSH32(esp, esi);
    esi = MEM32(esp + 0x10);
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esi = esi - edx;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    SET_LO8(ecx, LO8(ecx) & 0xDF);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    MEM32(eax + 0x64) = esi;
    MEM8(eax + 0x59) = 3;
    MEM32(eax + 0x60) = edx;
    MEM8(eax + 0x58) = LO8(ecx);
    POP32(esp, esi);

loc_000449A7: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000449B0
 * Original: 0x000449B0 - 0x000449E5 (53 bytes, 15 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000449B0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000449B0: ;
    SET_LO16(eax, MEM16(esp + 4));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0xFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0xFF (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_000449E4; /* jae: above or equal (unsigned >=) */

loc_000449BB: ;
    ecx = MEM32(0x2414D8);
    eax = ZX16(LO16(eax));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0x68) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0x68))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)0x68);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    SET_LO8(ecx, MEM8(eax + 0x58));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if ((((uint8_t)((uint8_t)(_fa) - (uint8_t)(_fb)) >> 7) == 0)) goto loc_000449E4; /* jns: not sign (positive) */

loc_000449D0: ;
    SET_LO8(ecx, LO8(ecx) | 0x20);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */
    MEM32(eax + 0x24) = 0;
    MEM32(eax + 0x28) = 0xBF800000u;
    MEM8(eax + 0x58) = LO8(ecx);

loc_000449E4: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000449F0
 * Original: 0x000449F0 - 0x00044A25 (53 bytes, 16 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000449F0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000449F0: ;
    SET_LO16(eax, MEM16(esp + 4));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0xFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0xFF (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00044A24; /* jae: above or equal (unsigned >=) */

loc_000449FB: ;
    ecx = MEM32(0x2414D8);
    eax = ZX16(LO16(eax));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0x68) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0x68))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)0x68);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    SET_LO8(ecx, MEM8(eax + 0x58));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if ((((uint8_t)((uint8_t)(_fa) - (uint8_t)(_fb)) >> 7) == 0)) goto loc_00044A24; /* jns: not sign (positive) */

loc_00044A10: ;
    edx = MEM32(esp + 8);
    SET_LO8(ecx, LO8(ecx) | 0x20);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */
    MEM32(eax + 0x24) = 0;
    MEM32(eax + 0x28) = edx;
    MEM8(eax + 0x58) = LO8(ecx);

loc_00044A24: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00044A30
 * Original: 0x00044A30 - 0x00044A97 (103 bytes, 36 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00044A30(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00044A30: ;
    PUSH32(esp, esi);
    SET_LO16(esi, MEM16(esp + 8));
    _fa = (uint32_t)(LO16(esi)) & 0xFFFFu; _fb = (uint32_t)(0xFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(esi), 0xFF (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00044A95; /* jae: above or equal (unsigned >=) */

loc_00044A3D: ;
    eax = MEM32(0x22A6C4);
    eax = MEM32(eax + 0x14);
    ecx = MEM32(eax + 4);
    edx = ecx;
    edx = edx >> 8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00044A95; /* je: equal / zero */

loc_00044A52: ;
    ecx = ecx >> 22;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00044A95; /* je: equal / zero */

loc_00044A5A: ;
    eax = MEM32(eax + 0x24);
    eax = MEM32(eax + 8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00044A95; /* je: equal / zero */

loc_00044A64: ;
    _fa = (uint32_t)(MEM16(eax + 2)) & 0xFFFFu; _fb = (uint32_t)(1) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(eax + 2), 1 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00044A95; /* jne: not equal / not zero */

loc_00044A6B: ;
    edx = MEM32(0x2414D8);
    ecx = ZX16(LO16(esi));
    _fa = ((int64_t)(int32_t)(ecx) * (int64_t)(int32_t)(0x68) != (int64_t)(int32_t)((uint32_t)(ecx) * (uint32_t)(0x68))); /* imul: CF = OF = the product did not fit */
    ecx = (uint32_t)((int32_t)ecx * (int32_t)0x68);
    eax = ecx + edx;
    SET_LO8(ecx, MEM8(eax + 0x58));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if ((((uint8_t)((uint8_t)(_fa) - (uint8_t)(_fb)) >> 7) == 0)) goto loc_00044A95; /* jns: not sign (positive) */

loc_00044A81: ;
    ecx = MEM32(esp + 0x10);
    edx = MEM32(esp + 0xC);
    PUSH32(esp, 0);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    esi = eax + 0x10;
    PUSH32(esp, 0x00044A95u); RECOMP_ABI_CALL_POP(0x00043AA0u, sub_00043AA0, 12u); /* call 0x00043AA0 */

loc_00044A95: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_00044AA0
 * Original: 0x00044AA0 - 0x00044AC8 (40 bytes, 13 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00044AA0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00044AA0: ;
    SET_LO16(eax, MEM16(esp + 4));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0xFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0xFF (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00044AC7; /* jae: above or equal (unsigned >=) */

loc_00044AAB: ;
    ecx = MEM32(0x2414D8);
    eax = ZX16(LO16(eax));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0x68) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0x68))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)0x68);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    SET_LO8(ecx, MEM8(eax + 0x58));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if ((((uint8_t)((uint8_t)(_fa) - (uint8_t)(_fb)) >> 7) == 0)) goto loc_00044AC7; /* jns: not sign (positive) */

loc_00044AC0: ;
    SET_LO8(edx, MEM8(esp + 8));
    MEM8(eax + 0x5A) = LO8(edx);

loc_00044AC7: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00044AD0
 * Original: 0x00044AD0 - 0x00044B00 (48 bytes, 17 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00044AD0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00044AD0: ;
    SET_LO16(eax, MEM16(esp + 4));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0xFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0xFF (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00044AFF; /* jae: above or equal (unsigned >=) */

loc_00044ADB: ;
    ecx = MEM32(0x2414D8);
    eax = ZX16(LO16(eax));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0x68) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0x68))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)0x68);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    SET_LO8(ecx, MEM8(eax + 0x58));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if ((((uint8_t)((uint8_t)(_fa) - (uint8_t)(_fb)) >> 7) == 0)) goto loc_00044AFF; /* jns: not sign (positive) */

loc_00044AF0: ;
    edx = MEM32(esp + 8);
    PUSH32(esp, esi);
    PUSH32(esp, edx);
    esi = eax + 0x10;
    PUSH32(esp, 0x00044AFEu); RECOMP_ABI_CALL_POP(0x00043B20u, sub_00043B20, 4u); /* call 0x00043B20 */

loc_00044AFE: ;
    POP32(esp, esi);

loc_00044AFF: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00044B00
 * Original: 0x00044B00 - 0x00044B33 (51 bytes, 17 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00044B00(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00044B00: ;
    SET_LO16(eax, MEM16(esp + 4));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0xFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0xFF (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00044B32; /* jae: above or equal (unsigned >=) */

loc_00044B0B: ;
    ecx = MEM32(0x2414D8);
    eax = ZX16(LO16(eax));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0x68) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0x68))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)0x68);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    SET_LO8(ecx, MEM8(eax + 0x58));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if ((((uint8_t)((uint8_t)(_fa) - (uint8_t)(_fb)) >> 7) == 0)) goto loc_00044B32; /* jns: not sign (positive) */

loc_00044B20: ;
    edx = MEM32(esp + 0xC);
    ecx = MEM32(esp + 8);
    PUSH32(esp, edx);
    PUSH32(esp, ecx);
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x10;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, 0x00044B32u); RECOMP_ABI_CALL_POP(0x00043B80u, sub_00043B80, 8u); /* call 0x00043B80 */

loc_00044B32: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00044B40
 * Original: 0x00044B40 - 0x00044B77 (55 bytes, 18 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00044B40(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00044B40: ;
    SET_LO16(eax, MEM16(esp + 4));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0xFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0xFF (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00044B76; /* jae: above or equal (unsigned >=) */

loc_00044B4B: ;
    ecx = MEM32(0x2414D8);
    eax = ZX16(LO16(eax));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0x68) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0x68))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)0x68);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    SET_LO8(ecx, MEM8(eax + 0x58));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if ((((uint8_t)((uint8_t)(_fa) - (uint8_t)(_fb)) >> 7) == 0)) goto loc_00044B76; /* jns: not sign (positive) */

loc_00044B60: ;
    edx = MEM32(esp + 0xC);
    ecx = MEM32(esp + 8);
    PUSH32(esp, edx);
    PUSH32(esp, ecx);
    ecx = eax + 0x10;
    SET_LO8(eax, MEM8(esp + 0x18));
    PUSH32(esp, 0x00044B76u); RECOMP_ABI_CALL_POP(0x00043BF0u, sub_00043BF0, 8u); /* call 0x00043BF0 */

loc_00044B76: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00044B80
 * Original: 0x00044B80 - 0x00044C20 (160 bytes, 60 insns)
 * CC: cdecl, 0 params, returns float_sse
 * Frame: fpo_leaf
 */
void sub_00044B80(void)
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

loc_00044B80: ;
    PUSH32(esp, esi);
    SET_LO16(esi, MEM16(esp + 8));
    _fa = (uint32_t)(LO16(esi)) & 0xFFFFu; _fb = (uint32_t)(0xFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(esi), 0xFF (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00044C1E; /* jae: above or equal (unsigned >=) */

loc_00044B91: ;
    eax = MEM32(0x22A6C4);
    eax = MEM32(eax + 0x14);
    ecx = MEM32(eax + 4);
    PUSH32(esp, ebx);
    ebx = ecx;
    ebx = ebx >> 8;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = 1;
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), LO8(ebx) (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00044C1D; /* je: equal / zero */

loc_00044BAB: ;
    ecx = ecx >> 22;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), LO8(ecx) (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00044C1D; /* je: equal / zero */

loc_00044BB2: ;
    ecx = MEM32(eax + 0x24);
    eax = MEM32(ecx + 8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00044C1D; /* je: equal / zero */

loc_00044BBC: ;
    _fa = (uint32_t)(MEM16(eax + 2)) & 0xFFFFu; _fb = (uint32_t)(LO16(edx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(eax + 2), LO16(edx) (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00044C1D; /* jne: not equal / not zero */

loc_00044BC2: ;
    ecx = MEM32(0x2414D8);
    eax = ZX16(LO16(esi));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0x68) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0x68))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)0x68);
    esi = eax + ecx;
    SET_LO8(eax, MEM8(esi + 0x58));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if ((((uint8_t)((uint8_t)(_fa) - (uint8_t)(_fb)) >> 7) == 0)) goto loc_00044C1D; /* jns: not sign (positive) */

loc_00044BD8: ;
    eax = MEM32(esi + 0x6C);
    ecx = MEM32(eax + 4);
    ebx = ecx;
    ebx = ebx >> 8;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), LO8(ebx) (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00044C11; /* je: equal / zero */

loc_00044BE7: ;
    ecx = ecx >> 22;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), LO8(ecx) (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00044C11; /* je: equal / zero */

loc_00044BEE: ;
    eax = MEM32(eax + 0x24);
    eax = MEM32(eax + 8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00044C11; /* je: equal / zero */

loc_00044BF8: ;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(MEM16(eax + 2)) & 0xFFFFu; _fb = (uint32_t)(LO16(edx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(eax + 2), LO16(edx) (16-bit) */
    POP32(esp, ebx);
    SET_LO8(ecx, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    eax = eax & ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    MEMF(esi + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    POP32(esp, esi);
    esp += 4; return; /* ret */

loc_00044C11: ;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    MEMF(esi + 0x10) = (float)fp_top(); fp_pop(); /* fstp */

loc_00044C1D: ;
    POP32(esp, ebx);

loc_00044C1E: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00044C20
 * Original: 0x00044C20 - 0x00044CC0 (160 bytes, 60 insns)
 * CC: cdecl, 0 params, returns float_sse
 * Frame: fpo_leaf
 */
void sub_00044C20(void)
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

loc_00044C20: ;
    PUSH32(esp, esi);
    SET_LO16(esi, MEM16(esp + 8));
    _fa = (uint32_t)(LO16(esi)) & 0xFFFFu; _fb = (uint32_t)(0xFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(esi), 0xFF (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00044CBE; /* jae: above or equal (unsigned >=) */

loc_00044C31: ;
    eax = MEM32(0x22A6C4);
    eax = MEM32(eax + 0x14);
    ecx = MEM32(eax + 4);
    PUSH32(esp, ebx);
    ebx = ecx;
    ebx = ebx >> 8;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = 1;
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), LO8(ebx) (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00044CBD; /* je: equal / zero */

loc_00044C4B: ;
    ecx = ecx >> 22;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), LO8(ecx) (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00044CBD; /* je: equal / zero */

loc_00044C52: ;
    ecx = MEM32(eax + 0x24);
    eax = MEM32(ecx + 8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00044CBD; /* je: equal / zero */

loc_00044C5C: ;
    _fa = (uint32_t)(MEM16(eax + 2)) & 0xFFFFu; _fb = (uint32_t)(LO16(edx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(eax + 2), LO16(edx) (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00044CBD; /* jne: not equal / not zero */

loc_00044C62: ;
    ecx = MEM32(0x2414D8);
    eax = ZX16(LO16(esi));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0x68) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0x68))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)0x68);
    esi = eax + ecx;
    SET_LO8(eax, MEM8(esi + 0x58));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if ((((uint8_t)((uint8_t)(_fa) - (uint8_t)(_fb)) >> 7) == 0)) goto loc_00044CBD; /* jns: not sign (positive) */

loc_00044C78: ;
    eax = MEM32(esi + 0x6C);
    ecx = MEM32(eax + 4);
    ebx = ecx;
    ebx = ebx >> 8;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), LO8(ebx) (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00044CB1; /* je: equal / zero */

loc_00044C87: ;
    ecx = ecx >> 22;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), LO8(ecx) (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00044CB1; /* je: equal / zero */

loc_00044C8E: ;
    eax = MEM32(eax + 0x24);
    eax = MEM32(eax + 8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00044CB1; /* je: equal / zero */

loc_00044C98: ;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(MEM16(eax + 2)) & 0xFFFFu; _fb = (uint32_t)(LO16(edx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(eax + 2), LO16(edx) (16-bit) */
    POP32(esp, ebx);
    SET_LO8(ecx, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    eax = eax & ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    MEMF(esi + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    POP32(esp, esi);
    esp += 4; return; /* ret */

loc_00044CB1: ;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    MEMF(esi + 0x14) = (float)fp_top(); fp_pop(); /* fstp */

loc_00044CBD: ;
    POP32(esp, ebx);

loc_00044CBE: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00044CC0
 * Original: 0x00044CC0 - 0x00044D5F (159 bytes, 58 insns)
 * CC: cdecl, 0 params, returns float_sse
 * Frame: fpo_leaf
 */
void sub_00044CC0(void)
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

loc_00044CC0: ;
    PUSH32(esp, esi);
    SET_LO16(esi, MEM16(esp + 8));
    _fa = (uint32_t)(LO16(esi)) & 0xFFFFu; _fb = (uint32_t)(0xFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(esi), 0xFF (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00044D5D; /* jae: above or equal (unsigned >=) */

loc_00044CD1: ;
    eax = MEM32(0x22A6C4);
    eax = MEM32(eax + 0x14);
    ecx = MEM32(eax + 4);
    PUSH32(esp, ebx);
    ebx = ecx;
    ebx = ebx >> 8;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = 1;
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), LO8(ebx) (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00044D5C; /* je: equal / zero */

loc_00044CEB: ;
    ecx = ecx >> 22;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), LO8(ecx) (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00044D5C; /* je: equal / zero */

loc_00044CF2: ;
    ecx = MEM32(eax + 0x24);
    eax = MEM32(ecx + 8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00044D5C; /* je: equal / zero */

loc_00044CFC: ;
    _fa = (uint32_t)(MEM16(eax + 2)) & 0xFFFFu; _fb = (uint32_t)(LO16(edx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(eax + 2), LO16(edx) (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00044D5C; /* jne: not equal / not zero */

loc_00044D02: ;
    ecx = MEM32(0x2414D8);
    eax = ZX16(LO16(esi));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0x68) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0x68))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)0x68);
    esi = eax + ecx;
    SET_LO8(eax, MEM8(esi + 0x58));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if ((((uint8_t)((uint8_t)(_fa) - (uint8_t)(_fb)) >> 7) == 0)) goto loc_00044D5C; /* jns: not sign (positive) */

loc_00044D18: ;
    eax = MEM32(esi + 0x6C);
    ecx = MEM32(eax + 4);
    ebx = ecx;
    ebx = ebx >> 8;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), LO8(ebx) (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00044D46; /* je: equal / zero */

loc_00044D27: ;
    ecx = ecx >> 22;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), LO8(ecx) (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00044D46; /* je: equal / zero */

loc_00044D2E: ;
    eax = MEM32(eax + 0x24);
    eax = MEM32(eax + 8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00044D46; /* je: equal / zero */

loc_00044D38: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(MEM16(eax + 2)) & 0xFFFFu; _fb = (uint32_t)(LO16(edx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(eax + 2), LO16(edx) (16-bit) */
    SET_LO8(ecx, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    eax = eax & ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    goto loc_00044D48;

loc_00044D46: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_00044D48: ;
    fp_push(MEMF(eax + 0x28)); /* fld float */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    MEMF(esi + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x14)); /* fmul dword ptr [esp + 0x14] */
    MEMF(esi + 0x14) = (float)fp_top(); fp_pop(); /* fstp */

loc_00044D5C: ;
    POP32(esp, ebx);

loc_00044D5D: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00044D60
 * Original: 0x00044D60 - 0x00044E09 (169 bytes, 61 insns)
 * CC: cdecl, 0 params, returns float_sse
 * Frame: fpo_leaf
 */
void sub_00044D60(void)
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

loc_00044D60: ;
    PUSH32(esp, esi);
    SET_LO16(esi, MEM16(esp + 8));
    _fa = (uint32_t)(LO16(esi)) & 0xFFFFu; _fb = (uint32_t)(0xFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(esi), 0xFF (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00044E07; /* jae: above or equal (unsigned >=) */

loc_00044D71: ;
    eax = MEM32(0x22A6C4);
    eax = MEM32(eax + 0x14);
    ecx = MEM32(eax + 4);
    PUSH32(esp, ebx);
    ebx = ecx;
    ebx = ebx >> 8;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = 1;
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), LO8(ebx) (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00044E06; /* je: equal / zero */

loc_00044D8B: ;
    ecx = ecx >> 22;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), LO8(ecx) (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00044E06; /* je: equal / zero */

loc_00044D92: ;
    ecx = MEM32(eax + 0x24);
    eax = MEM32(ecx + 8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00044E06; /* je: equal / zero */

loc_00044D9C: ;
    _fa = (uint32_t)(MEM16(eax + 2)) & 0xFFFFu; _fb = (uint32_t)(LO16(edx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(eax + 2), LO16(edx) (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00044E06; /* jne: not equal / not zero */

loc_00044DA2: ;
    ecx = MEM32(0x2414D8);
    eax = ZX16(LO16(esi));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0x68) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0x68))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)0x68);
    esi = eax + ecx;
    SET_LO8(eax, MEM8(esi + 0x58));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if ((((uint8_t)((uint8_t)(_fa) - (uint8_t)(_fb)) >> 7) == 0)) goto loc_00044E06; /* jns: not sign (positive) */

loc_00044DB8: ;
    eax = MEM32(esi + 0x6C);
    fp_push(MEMF(esp + 0x10)); /* fld float */
    ecx = MEM32(eax + 4);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFDC)); /* fmul dword ptr [0x20dfdc] */
    ebx = ecx;
    ebx = ebx >> 8;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), LO8(ebx) (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00044DF0; /* je: equal / zero */

loc_00044DD1: ;
    ecx = ecx >> 22;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), LO8(ecx) (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00044DF0; /* je: equal / zero */

loc_00044DD8: ;
    eax = MEM32(eax + 0x24);
    eax = MEM32(eax + 8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00044DF0; /* je: equal / zero */

loc_00044DE2: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(MEM16(eax + 2)) & 0xFFFFu; _fb = (uint32_t)(LO16(edx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(eax + 2), LO16(edx) (16-bit) */
    SET_LO8(ecx, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    eax = eax & ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    goto loc_00044DF2;

loc_00044DF0: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_00044DF2: ;
    fp_push(MEMF(eax + 0x28)); /* fld float */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    MEMF(esi + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esi + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */

loc_00044E06: ;
    POP32(esp, ebx);

loc_00044E07: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00044E10
 * Original: 0x00044E10 - 0x00044E42 (50 bytes, 18 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00044E10(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */

loc_00044E10: ;
    SET_LO16(eax, MEM16(esp + 4));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0xFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0xFF (16-bit) */
    _cf = (int)(_fa < _fb);
    if (CMP_AE(_fa, _fb)) goto loc_00044E30; /* jae: above or equal (unsigned >=) */

loc_00044E1B: ;
    ecx = MEM32(0x2414D8);
    eax = ZX16(LO16(eax));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0x68) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0x68))); /* imul: CF = OF = the product did not fit */
    _cf = (int)_fa;
    eax = (uint32_t)((int32_t)eax * (int32_t)0x68);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(eax) + (uint64_t)(ecx)) >> 32) & 1);
    eax = eax + ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    SET_LO8(ecx, MEM8(eax + 0x58));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    if ((((uint8_t)((uint8_t)(_fas) - (uint8_t)(_fbs)) >> 7) != 0)) goto loc_00044E33; /* js: sign (negative) */

loc_00044E30: ;
    _cf = 0; /* xor clears CF */
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    esp += 4; return; /* ret */

loc_00044E33: ;
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(eax) + (uint64_t)(0x10)) >> 32) & 1);
    eax = eax + 0x10;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, 0x00044E3Bu); RECOMP_ABI_CALL_POP(0x00043C80u, sub_00043C80, 0u); /* call 0x00043C80 */

loc_00044E3B: ;
    _cf = (int)((LO8(eax)) != 0);
    SET_LO8(eax, (uint32_t)(-(int32_t)LO8(eax)));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* neg result */
    SET_LO8(eax, _cf ? 0xFFFFFFFF : 0); /* sbb self (CF extend) */
    _fb = 0; /* sbb self: OF clear */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* sbb result */
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    esp += 4; return; /* ret */

}

/**
 * sub_00044E50
 * Original: 0x00044E50 - 0x00044E5A (10 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00044E50(void)
{

loc_00044E50: ;
    eax = MEM32(0x2414D8);
    SET_LO16(eax, MEM16(eax + 6));
    esp += 4; return; /* ret */

}

/**
 * sub_00044E60
 * Original: 0x00044E60 - 0x00044E6A (10 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00044E60(void)
{

loc_00044E60: ;
    eax = MEM32(0x2414D8);
    SET_LO16(eax, MEM16(eax + 8));
    esp += 4; return; /* ret */

}

/**
 * sub_00044E70
 * Original: 0x00044E70 - 0x00044E71 (1 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00044E70(void)
{

loc_00044E70: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00044E80
 * Original: 0x00044E80 - 0x00044E8E (14 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00044E80(void)
{

loc_00044E80: ;
    eax = ZX8(MEM8(esp + 4));
    ecx = MEM32(0x24143C);
    MEM32(ecx) = eax;
    esp += 4; return; /* ret */

}

/**
 * sub_00044E90
 * Original: 0x00044E90 - 0x00044EA9 (25 bytes, 9 insns)
 * Category: game_audio
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00044E90(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00044E90: ;
    eax = MEM32(0x24143C);
    eax = MEM32(eax + 0x54);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00044EA8; /* je: equal / zero */

loc_00044E9C: ;
    ecx = ZX8(MEM8(esp + 4));
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00044EA8u); RECOMP_ABI_CALL_POP(0x001668DCu, sub_001668DC, 8u); /* call 0x001668DC */

loc_00044EA8: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00044EB0
 * Original: 0x00044EB0 - 0x00044F37 (135 bytes, 55 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00044EB0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00044EB0: ;
    eax = MEM32(0x22A6C4);
    ecx = MEM32(eax + 0x14);
    eax = MEM32(0x241240);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    if (CMP_EQ(_fa, _fb)) goto loc_00044F32; /* je: equal / zero */

loc_00044EC3: ;
    esi = MEM32(0x2414E0);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00044F32; /* je: equal / zero */

loc_00044ECD: ;
    eax = MEM32(ecx + 4);
    edx = eax;
    edx = edx >> 8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00044F32; /* je: equal / zero */

loc_00044EDA: ;
    eax = eax >> 22;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00044F32; /* je: equal / zero */

loc_00044EE1: ;
    eax = MEM32(ecx + 0x24);
    eax = MEM32(eax + 8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00044F32; /* je: equal / zero */

loc_00044EEB: ;
    _fa = (uint32_t)(MEM16(eax + 2)) & 0xFFFFu; _fb = (uint32_t)(2) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(eax + 2), 2 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00044F32; /* jne: not equal / not zero */

loc_00044EF2: ;
    ecx = MEM32(esi + 0x14);
    edx = MEM32(esp + 0x10);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    ecx = MEM32(esp + 0xC);
    if (CMP_NE(_fa, _fb)) goto loc_00044F0C; /* jne: not equal / not zero */

loc_00044F01: ;
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(MEM8(esi + 0x18)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), MEM8(esi + 0x18) (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00044F0C; /* jne: not equal / not zero */

loc_00044F06: ;
    _fa = (uint32_t)(LO16(edx)) & 0xFFFFu; _fb = (uint32_t)(MEM16(esi + 0x1A)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edx), MEM16(esi + 0x1A) (16-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00044F32; /* je: equal / zero */

loc_00044F0C: ;
    SET_LO8(ebx, MEM8(eax + 4));
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00044F32; /* je: equal / zero */

loc_00044F13: ;
    PUSH32(esp, edi);
    edi = MEM32(esp + 0x1C);
    PUSH32(esp, 0xBF800000u);
    PUSH32(esp, 0);
    PUSH32(esp, edi);
    edi = MEM32(esp + 0x24);
    PUSH32(esp, edi);
    PUSH32(esp, edx);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x00044F2Cu); RECOMP_ABI_CALL_POP(0x001045B0u, sub_001045B0, 24u); /* call 0x001045B0 */

loc_00044F2C: ;
    POP32(esp, edi);
    POP32(esp, esi);
    SET_LO8(eax, 1);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

loc_00044F32: ;
    POP32(esp, esi);
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_00044F40
 * Original: 0x00044F40 - 0x00044FC1 (129 bytes, 54 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00044F40(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00044F40: ;
    eax = MEM32(0x22A6C4);
    ecx = MEM32(eax + 0x14);
    eax = MEM32(0x241240);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    if (CMP_EQ(_fa, _fb)) goto loc_00044FBC; /* je: equal / zero */

loc_00044F53: ;
    esi = MEM32(0x2414E0);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00044FBC; /* je: equal / zero */

loc_00044F5D: ;
    eax = MEM32(ecx + 4);
    edx = eax;
    edx = edx >> 8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00044FBC; /* je: equal / zero */

loc_00044F6A: ;
    eax = eax >> 22;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00044FBC; /* je: equal / zero */

loc_00044F71: ;
    eax = MEM32(ecx + 0x24);
    eax = MEM32(eax + 8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00044FBC; /* je: equal / zero */

loc_00044F7B: ;
    _fa = (uint32_t)(MEM16(eax + 2)) & 0xFFFFu; _fb = (uint32_t)(2) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(eax + 2), 2 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00044FBC; /* jne: not equal / not zero */

loc_00044F82: ;
    ecx = MEM32(esi + 0x14);
    edx = MEM32(esp + 0x10);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    ecx = MEM32(esp + 0xC);
    if (CMP_NE(_fa, _fb)) goto loc_00044F9C; /* jne: not equal / not zero */

loc_00044F91: ;
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(MEM8(esi + 0x18)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), MEM8(esi + 0x18) (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00044F9C; /* jne: not equal / not zero */

loc_00044F96: ;
    _fa = (uint32_t)(LO16(edx)) & 0xFFFFu; _fb = (uint32_t)(MEM16(esi + 0x1A)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edx), MEM16(esi + 0x1A) (16-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00044FBC; /* je: equal / zero */

loc_00044F9C: ;
    SET_LO8(ebx, MEM8(eax + 4));
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00044FBC; /* je: equal / zero */

loc_00044FA3: ;
    PUSH32(esp, edi);
    edi = MEM32(esp + 0x18);
    PUSH32(esp, 0);
    PUSH32(esp, 1);
    PUSH32(esp, edi);
    PUSH32(esp, 0);
    PUSH32(esp, edx);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x00044FB6u); RECOMP_ABI_CALL_POP(0x001045B0u, sub_001045B0, 24u); /* call 0x001045B0 */

loc_00044FB6: ;
    POP32(esp, edi);
    POP32(esp, esi);
    SET_LO8(eax, 1);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

loc_00044FBC: ;
    POP32(esp, esi);
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_00044FD0
 * Original: 0x00044FD0 - 0x00044FE7 (23 bytes, 8 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00044FD0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00044FD0: ;
    eax = MEM32(0x241240);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00044FE6; /* je: equal / zero */

loc_00044FD9: ;
    eax = MEM32(0x2414E0);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00044FE6; /* je: equal / zero */

loc_00044FE2: ;
    MEM8(eax + 0x70) = 0;

loc_00044FE6: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00044FF0
 * Original: 0x00044FF0 - 0x00045007 (23 bytes, 8 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00044FF0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00044FF0: ;
    eax = MEM32(0x241240);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00045006; /* je: equal / zero */

loc_00044FF9: ;
    eax = MEM32(0x2414E0);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00045006; /* je: equal / zero */

loc_00045002: ;
    MEM8(eax + 0x70) = 1;

loc_00045006: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00045010
 * Original: 0x00045010 - 0x00045050 (64 bytes, 20 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00045010(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00045010: ;
    eax = MEM32(0x241240);
    _fb = (uint32_t)(0x44) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x44;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0004504C; /* je: equal / zero */

loc_0004501C: ;
    eax = MEM32(0x2414E0);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0004504C; /* je: equal / zero */

loc_00045025: ;
    eax = MEM32(eax + 0x20);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0004504C; /* je: equal / zero */

loc_0004502C: ;
    eax = MEM32(eax + 0x248);
    ecx = MEM32(esp + 0x48);
    edx = esp;
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    MEM32(esp + 8) = 9;
    MEM32(esp + 0xC) = ecx;
    PUSH32(esp, 0x0004504Cu); RECOMP_ABI_CALL_POP(0x00043310u, sub_00043310, 8u); /* call 0x00043310 */

loc_0004504C: ;
    _fb = (uint32_t)(0x44) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x44;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_00045050
 * Original: 0x00045050 - 0x000450AD (93 bytes, 28 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00045050(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00045050: ;
    eax = MEM32(0x2414E0);
    _fb = (uint32_t)(0x44) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x44;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000450A9; /* je: equal / zero */

loc_0004505C: ;
    edx = MEM32(eax + 0x20);
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0 (32-bit) */
    ecx = eax + 0x20;
    PUSH32(esp, esi);
    esi = eax;
    if (CMP_EQ(_fa, _fb)) goto loc_000450A8; /* je: equal / zero */

loc_00045069: ;
    SET_LO16(edx, MEM16(eax + 0x1A));
    ecx = MEM32(ecx);
    MEM16(eax + 0x1E) = LO16(edx);
    SET_LO8(eax, MEM8(esp + 0x4C));
    SET_LO16(edx, MEM16(esp + 0x50));
    MEM8(esi + 0x19) = LO8(eax);
    eax = esp + 4;
    MEM16(esi + 0x1C) = LO16(edx);
    ecx = MEM32(ecx + 0x248);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    MEM32(esp + 0xC) = 6;
    MEM32(esp + 0x10) = 0;
    PUSH32(esp, 0x000450A4u); RECOMP_ABI_CALL_POP(0x00043310u, sub_00043310, 8u); /* call 0x00043310 */

loc_000450A4: ;
    MEM8(esi + 0x70) = 0;

loc_000450A8: ;
    POP32(esp, esi);

loc_000450A9: ;
    _fb = (uint32_t)(0x44) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x44;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000450B0
 * Original: 0x000450B0 - 0x000450EE (62 bytes, 21 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000450B0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000450B0: ;
    PUSH32(esp, esi);
    esi = MEM32(0x2414E0);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000450EC; /* je: equal / zero */

loc_000450BB: ;
    eax = MEM32(esi + 0x14);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000450EC; /* je: equal / zero */

loc_000450C2: ;
    ecx = ZX8(MEM8(esi + 0x18));
    ecx = (uint32_t)((int32_t)ecx * (int32_t)0x30C);
    SET_LO8(eax, MEM8(ecx + eax + 8));
    SET_LO8(eax, LO8(eax) - 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x7Fu); /* dec result/SF/OF; CF unchanged */
    SET_LO16(ecx, ZX8(LO8(eax)));
    _fa = (uint32_t)(LO16(ecx)) & 0xFFFFu; _fb = (uint32_t)(MEM16(esi + 0x1A)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ecx), MEM16(esi + 0x1A) (16-bit) */
    eax = MEM32(esp + 0xC);
    SET_LO8(edx, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    PUSH32(esp, edx);
    SET_LO8(edx, MEM8(esp + 0xC));
    PUSH32(esp, eax);
    PUSH32(esp, 0x000450ECu); RECOMP_ABI_CALL_POP(0x00104770u, sub_00104770, 8u); /* call 0x00104770 */

loc_000450EC: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000450F0
 * Original: 0x000450F0 - 0x00045119 (41 bytes, 16 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000450F0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000450F0: ;
    eax = MEM32(0x2414E0);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00045116; /* je: equal / zero */

loc_000450F9: ;
    ecx = MEM32(eax + 0x14);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00045116; /* je: equal / zero */

loc_00045100: ;
    SET_LO8(edx, MEM8(esp + 4));
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(MEM8(eax + 0x18)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), MEM8(eax + 0x18) (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00045116; /* je: equal / zero */

loc_00045109: ;
    ecx = MEM32(esp + 8);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x00045113u); RECOMP_ABI_CALL_POP(0x00104890u, sub_00104890, 4u); /* call 0x00104890 */

loc_00045113: ;
    SET_LO8(eax, 1);
    esp += 4; return; /* ret */

loc_00045116: ;
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    esp += 4; return; /* ret */

}

/**
 * sub_00045120
 * Original: 0x00045120 - 0x00045130 (16 bytes, 7 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00045120(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00045120: ;
    eax = MEM32(0x2414E0);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0004512D; /* je: equal / zero */

loc_00045129: ;
    SET_LO8(eax, MEM8(eax + 0x18));
    esp += 4; return; /* ret */

loc_0004512D: ;
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    esp += 4; return; /* ret */

}

/**
 * sub_00045130
 * Original: 0x00045130 - 0x00045152 (34 bytes, 15 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00045130(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00045130: ;
    eax = MEM32(0x2414E0);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0004514F; /* je: equal / zero */

loc_00045139: ;
    ecx = MEM32(eax + 0x38);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00045144; /* je: equal / zero */

loc_00045140: ;
    SET_LO8(eax, MEM8(eax + 0x34));
    esp += 4; return; /* ret */

loc_00045144: ;
    ecx = MEM32(eax + 0x44);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0004514F; /* je: equal / zero */

loc_0004514B: ;
    SET_LO8(eax, MEM8(eax + 0x40));
    esp += 4; return; /* ret */

loc_0004514F: ;
    SET_LO8(eax, LO8(eax) | 0xFF);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */
    esp += 4; return; /* ret */

}

/**
 * sub_00045160
 * Original: 0x00045160 - 0x00045172 (18 bytes, 7 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00045160(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00045160: ;
    eax = MEM32(0x2414E0);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0004516E; /* je: equal / zero */

loc_00045169: ;
    SET_LO16(eax, MEM16(eax + 0x1A));
    esp += 4; return; /* ret */

loc_0004516E: ;
    SET_LO16(eax, 0); /* xor self */
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fas = (int32_t)(int16_t)(_fa); /* xor result */
    esp += 4; return; /* ret */

}

/**
 * sub_00045180
 * Original: 0x00045180 - 0x00045194 (20 bytes, 7 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00045180(void)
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

loc_00045180: ;
    eax = MEM32(0x2414E0);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0004518D; /* je: equal / zero */

loc_00045189: ;
    fp_push(MEMF(eax + 0x60)); /* fld float */
    esp += 4; return; /* ret */

loc_0004518D: ;
    fp_push(MEMF(0x20DF5C)); /* fld float */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000451A0
 * Original: 0x000451A0 - 0x000451DC (60 bytes, 18 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000451A0(void)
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

loc_000451A0: ;
    ecx = MEM32(0x2414E0);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000451DB; /* je: equal / zero */

loc_000451AA: ;
    fp_push(MEMF(esp + 8)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df5c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    eax = MEM32(esp + 4);
    if (TEST_NZ(_fa, _fb)) goto loc_000451CA; /* jne: not equal / not zero */

loc_000451BF: ;
    edx = MEM32(esp + 8);
    MEM32(ecx + 0x64) = eax;
    MEM32(ecx + 0x68) = edx;
    esp += 4; return; /* ret */

loc_000451CA: ;
    edx = MEM32(esp + 4);
    MEM32(ecx + 0x60) = eax;
    MEM32(ecx + 0x64) = edx;
    MEM32(ecx + 0x68) = 0xBF800000u;

loc_000451DB: ;
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000451E0
 * Original: 0x000451E0 - 0x000451F1 (17 bytes, 6 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000451E0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000451E0: ;
    eax = MEM32(0x2414E0);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000451F0; /* je: equal / zero */

loc_000451E9: ;
    ecx = MEM32(esp + 4);
    MEM32(eax + 0x5C) = ecx;

loc_000451F0: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00045200
 * Original: 0x00045200 - 0x00045214 (20 bytes, 7 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00045200(void)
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

loc_00045200: ;
    eax = MEM32(0x2414E0);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0004520D; /* je: equal / zero */

loc_00045209: ;
    fp_push(MEMF(eax + 0x5C)); /* fld float */
    esp += 4; return; /* ret */

loc_0004520D: ;
    fp_push(MEMF(0x20DF5C)); /* fld float */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00045220
 * Original: 0x00045220 - 0x0004526D (77 bytes, 24 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00045220(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00045220: ;
    eax = MEM32(0x2414E0);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0004526C; /* je: equal / zero */

loc_00045229: ;
    SET_LO8(edx, MEM8(esp + 4));
    ecx = ZX8(LO8(edx));
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0xFFFFFFFFu (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00045238; /* jne: not equal / not zero */

loc_00045235: ;
    SET_LO8(edx, MEM8(eax + 0x18));

loc_00045238: ;
    ecx = MEM32(eax);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00045252; /* je: equal / zero */

loc_0004523E: ;
    SET_LO16(eax, MEM16(esp + 8));
    edx = ZX8(LO8(edx));
    edx = (uint32_t)((int32_t)edx * (int32_t)0x30C);
    MEM16(edx + ecx + 0xA) = LO16(eax);
    esp += 4; return; /* ret */

loc_00045252: ;
    eax = MEM32(eax + 0x14);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0004526C; /* je: equal / zero */

loc_00045259: ;
    ecx = ZX8(LO8(edx));
    SET_LO16(edx, MEM16(esp + 8));
    ecx = (uint32_t)((int32_t)ecx * (int32_t)0x30C);
    MEM16(ecx + eax + 0xA) = LO16(edx);

loc_0004526C: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00045270
 * Original: 0x00045270 - 0x000452DA (106 bytes, 31 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00045270(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00045270: ;
    eax = MEM32(0x2414E0);
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x18;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000452D6; /* je: equal / zero */

loc_0004527C: ;
    ecx = MEM32(esp + 0x1C);
    edx = MEM32(esp + 0x20);
    MEM32(esp) = ecx;
    ecx = MEM32(esp + 0x24);
    MEM32(esp + 4) = edx;
    edx = MEM32(esp + 0x28);
    MEM32(esp + 8) = ecx;
    ecx = MEM32(esp + 0x2C);
    MEM32(esp + 0xC) = edx;
    edx = MEM32(esp + 0x30);
    _fb = (uint32_t)(0x74) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x74;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(esp + 0x10) = ecx;
    ecx = MEM32(esp);
    MEM32(eax) = ecx;
    ecx = MEM32(esp + 8);
    MEM32(esp + 0x14) = edx;
    edx = MEM32(esp + 4);
    MEM32(eax + 4) = edx;
    edx = MEM32(esp + 0xC);
    MEM32(eax + 8) = ecx;
    ecx = MEM32(esp + 0x10);
    MEM32(eax + 0xC) = edx;
    edx = MEM32(esp + 0x14);
    MEM32(eax + 0x10) = ecx;
    MEM32(eax + 0x14) = edx;

loc_000452D6: ;
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x18;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000452E0
 * Original: 0x000452E0 - 0x000452EA (10 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000452E0(void)
{

loc_000452E0: ;
    eax = MEM32(esp + 4);
    MEM32(0x224BBC) = eax;
    esp += 4; return; /* ret */

}

/**
 * sub_000452F0
 * Original: 0x000452F0 - 0x000452F7 (7 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000452F0(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_000452F0: ;
    fp_push(MEMF(0x224BBC)); /* fld float */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00045300
 * Original: 0x00045300 - 0x00045355 (85 bytes, 34 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00045300(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00045300: ;
    eax = MEM32(0x2414D4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00045354; /* je: equal / zero */

loc_00045309: ;
    ecx = MEM32(0x22A6C4);
    ecx = MEM32(ecx + 0x14);
    PUSH32(esp, esi);
    esi = MEM32(ecx + 4);
    edx = esi;
    edx = edx >> 8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00045353; /* je: equal / zero */

loc_00045320: ;
    edx = esi;
    edx = edx >> 22;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00045353; /* je: equal / zero */

loc_0004532A: ;
    ecx = MEM32(ecx + 0x24);
    ecx = MEM32(ecx + 8);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00045353; /* je: equal / zero */

loc_00045334: ;
    _fa = (uint32_t)(MEM16(ecx + 2)) & 0xFFFFu; _fb = (uint32_t)(1) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(ecx + 2), 1 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00045353; /* jne: not equal / not zero */

loc_0004533B: ;
    PUSH32(esp, edi);
    edi = MEM32(eax);
    MEM32(eax) = ecx;
    eax = MEM32(eax);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00045349; /* je: equal / zero */

loc_00045346: ;
    MEM16(eax) = MEM16(eax) + 1;
    _fa = (uint32_t)(MEM16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */

loc_00045349: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00045352; /* je: equal / zero */

loc_0004534D: ;
    PUSH32(esp, 0x00045352u); RECOMP_ABI_CALL_POP(0x00102A90u, sub_00102A90, 0u); /* call 0x00102A90 */

loc_00045352: ;
    POP32(esp, edi);

loc_00045353: ;
    POP32(esp, esi);

loc_00045354: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00045360
 * Original: 0x00045360 - 0x0004537B (27 bytes, 10 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00045360(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00045360: ;
    eax = MEM32(0x2414D4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00045376; /* je: equal / zero */

loc_00045369: ;
    ecx = MEM32(esp + 4);
    PUSH32(esp, 0);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x00045375u); RECOMP_ABI_CALL_POP(0x00043870u, sub_00043870, 8u); /* call 0x00043870 */

loc_00045375: ;
    esp += 4; return; /* ret */

loc_00045376: ;
    SET_LO16(eax, LO16(eax) | 0xFFFF);
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fas = (int32_t)(int16_t)(_fa); /* or result */
    esp += 4; return; /* ret */

}

/**
 * sub_00045380
 * Original: 0x00045380 - 0x00045395 (21 bytes, 8 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00045380(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00045380: ;
    eax = MEM32(0x2414D4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00045394; /* je: equal / zero */

loc_00045389: ;
    ecx = MEM32(esp + 4);
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00045394u); RECOMP_ABI_CALL_POP(0x00100490u, sub_00100490, 8u); /* call 0x00100490 */

loc_00045394: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000453A0
 * Original: 0x000453A0 - 0x000453B2 (18 bytes, 7 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000453A0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000453A0: ;
    eax = MEM32(0x2414D4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000453AE; /* je: equal / zero */

loc_000453A9: ;
    SET_LO16(eax, MEM16(eax + 0xA));
    esp += 4; return; /* ret */

loc_000453AE: ;
    SET_LO16(eax, 0); /* xor self */
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fas = (int32_t)(int16_t)(_fa); /* xor result */
    esp += 4; return; /* ret */

}

/**
 * sub_000453C0
 * Original: 0x000453C0 - 0x000453DB (27 bytes, 10 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000453C0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000453C0: ;
    eax = MEM32(0x2414D4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000453D8; /* je: equal / zero */

loc_000453C9: ;
    ecx = ZX16(MEM16(esp + 4));
    edx = MEM32(eax + ecx * 8 + 0x10);
    SET_LO8(eax, MEM8(edx + 4));
    SET_LO8(eax, LO8(eax) & 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    esp += 4; return; /* ret */

loc_000453D8: ;
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    esp += 4; return; /* ret */

}

/**
 * sub_000453E0
 * Original: 0x000453E0 - 0x0004541E (62 bytes, 24 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000453E0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000453E0: ;
    eax = MEM32(0x2414D4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0004541D; /* je: equal / zero */

loc_000453E9: ;
    ecx = ZX16(MEM16(esp + 4));
    ecx = MEM32(eax + ecx * 8 + 0x10);
    SET_LO8(eax, MEM8(ecx + 4));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 2 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0004540B; /* je: equal / zero */

loc_000453F9: ;
    SET_LO8(edx, MEM8(esp + 8));
    SET_LO8(edx, (uint32_t)(LO8(edx)) << 2);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    SET_LO8(edx, LO8(edx) ^ LO8(eax));
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    SET_LO8(edx, LO8(edx) & 4);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    SET_LO8(edx, LO8(edx) ^ LO8(eax));
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    MEM8(ecx + 4) = LO8(edx);
    esp += 4; return; /* ret */

loc_0004540B: ;
    PUSH32(esp, ebx);
    SET_LO8(ebx, MEM8(esp + 0xC));
    SET_LO8(edx, LO8(eax));
    SET_LO8(edx, LO8(edx) ^ LO8(ebx));
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    SET_LO8(edx, LO8(edx) & 1);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    SET_LO8(edx, LO8(edx) ^ LO8(eax));
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    POP32(esp, ebx);
    MEM8(ecx + 4) = LO8(edx);

loc_0004541D: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00045420
 * Original: 0x00045420 - 0x00045464 (68 bytes, 20 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00045420(void)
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

loc_00045420: ;
    eax = MEM32(0x2414D4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00045463; /* je: equal / zero */

loc_00045429: ;
    fp_push(MEMF(esp + 0xC)); /* fld float */
    ecx = ZX16(MEM16(esp + 4));
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df5c] */
    ecx = MEM32(eax + ecx * 8 + 0x10);
    edx = MEM32(esp + 8);
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00045452; /* jne: not equal / not zero */

loc_00045447: ;
    eax = MEM32(esp + 0xC);
    MEM32(ecx + 0x3C) = edx;
    MEM32(ecx + 0x40) = eax;
    esp += 4; return; /* ret */

loc_00045452: ;
    eax = MEM32(esp + 8);
    MEM32(ecx + 0x38) = edx;
    MEM32(ecx + 0x3C) = eax;
    MEM32(ecx + 0x40) = 0xBF800000u;

loc_00045463: ;
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00045470
 * Original: 0x00045470 - 0x0004548C (28 bytes, 8 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00045470(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00045470: ;
    eax = MEM32(0x2414D4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0004548B; /* je: equal / zero */

loc_00045479: ;
    ecx = ZX16(MEM16(esp + 4));
    edx = MEM32(eax + ecx * 8 + 0x10);
    SET_LO16(eax, MEM16(esp + 8));
    MEM16(edx + 0x14) = LO16(eax);

loc_0004548B: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00045490
 * Original: 0x00045490 - 0x000454BA (42 bytes, 14 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00045490(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00045490: ;
    eax = MEM32(0x2414D4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000454B9; /* je: equal / zero */

loc_00045499: ;
    ecx = ZX16(MEM16(esp + 4));
    edx = MEM32(eax + ecx * 8 + 0x10);
    eax = MEM32(esp + 8);
    ecx = MEM32(eax);
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 0x18;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(edx) = ecx;
    ecx = MEM32(eax + 4);
    MEM32(edx + 4) = ecx;
    eax = MEM32(eax + 8);
    MEM32(edx + 8) = eax;

loc_000454B9: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000454C0
 * Original: 0x000454C0 - 0x000454EF (47 bytes, 14 insns)
 * CC: cdecl, 0 params, returns float_sse
 * Frame: fpo_leaf
 */
void sub_000454C0(void)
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

loc_000454C0: ;
    eax = MEM32(0x2414D4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000454EE; /* je: equal / zero */

loc_000454C9: ;
    ecx = ZX16(MEM16(esp + 4));
    fp_push(MEMF(esp + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 8)); /* fmul dword ptr [esp + 8] */
    eax = MEM32(eax + ecx * 8 + 0x10);
    edx = MEM32(esp + 8);
    MEM32(eax + 0x24) = edx;
    MEMF(eax + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 8)); /* fsub dword ptr [esp + 8] */
    MEMF(eax + 0x34) = (float)fp_top(); fp_pop(); /* fstp */

loc_000454EE: ;
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000454F0
 * Original: 0x000454F0 - 0x0004551F (47 bytes, 14 insns)
 * CC: cdecl, 0 params, returns float_sse
 * Frame: fpo_leaf
 */
void sub_000454F0(void)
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

loc_000454F0: ;
    eax = MEM32(0x2414D4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0004551E; /* je: equal / zero */

loc_000454F9: ;
    ecx = ZX16(MEM16(esp + 4));
    fp_push(MEMF(esp + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 8)); /* fmul dword ptr [esp + 8] */
    eax = MEM32(eax + ecx * 8 + 0x10);
    edx = MEM32(esp + 8);
    MEM32(eax + 0x28) = edx;
    MEMF(eax + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x24)); /* fsub dword ptr [eax + 0x24] */
    MEMF(eax + 0x34) = (float)fp_top(); fp_pop(); /* fstp */

loc_0004551E: ;
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00045520
 * Original: 0x00045520 - 0x0004553D (29 bytes, 9 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00045520(void)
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

loc_00045520: ;
    eax = MEM32(0x2414D4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00045536; /* je: equal / zero */

loc_00045529: ;
    ecx = ZX16(MEM16(esp + 4));
    edx = MEM32(eax + ecx * 8 + 0x10);
    fp_push(MEMF(edx + 0x38)); /* fld float */
    esp += 4; return; /* ret */

loc_00045536: ;
    fp_push(MEMF(0x20DF5C)); /* fld float */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00045540
 * Original: 0x00045540 - 0x0004555D (29 bytes, 9 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00045540(void)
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

loc_00045540: ;
    eax = MEM32(0x2414D4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00045556; /* je: equal / zero */

loc_00045549: ;
    ecx = ZX16(MEM16(esp + 4));
    edx = MEM32(eax + ecx * 8 + 0x10);
    fp_push(MEMF(edx + 0x3C)); /* fld float */
    esp += 4; return; /* ret */

loc_00045556: ;
    fp_push(MEMF(0x20DF5C)); /* fld float */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00045560
 * Original: 0x00045560 - 0x000455CC (108 bytes, 31 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00045560(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00045560: ;
    eax = MEM32(0x2414D4);
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x18;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000455C8; /* je: equal / zero */

loc_0004556C: ;
    ecx = MEM32(esp + 0x1C);
    edx = MEM32(esp + 0x20);
    MEM32(esp) = ecx;
    ecx = MEM32(esp + 0x24);
    MEM32(esp + 4) = edx;
    edx = MEM32(esp + 0x28);
    MEM32(esp + 8) = ecx;
    ecx = MEM32(esp + 0x2C);
    MEM32(esp + 0xC) = edx;
    edx = MEM32(esp + 0x30);
    _fb = (uint32_t)(0x2420) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x2420;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(esp + 0x10) = ecx;
    ecx = MEM32(esp);
    MEM32(eax) = ecx;
    ecx = MEM32(esp + 8);
    MEM32(esp + 0x14) = edx;
    edx = MEM32(esp + 4);
    MEM32(eax + 4) = edx;
    edx = MEM32(esp + 0xC);
    MEM32(eax + 8) = ecx;
    ecx = MEM32(esp + 0x10);
    MEM32(eax + 0xC) = edx;
    edx = MEM32(esp + 0x14);
    MEM32(eax + 0x10) = ecx;
    MEM32(eax + 0x14) = edx;

loc_000455C8: ;
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x18;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000455D0
 * Original: 0x000455D0 - 0x000455E9 (25 bytes, 8 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000455D0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000455D0: ;
    edx = MEM32(0x2414E4);
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000455E8; /* je: equal / zero */

loc_000455DA: ;
    eax = MEM32(esp + 8);
    SET_LO8(ecx, MEM8(esp + 4));
    PUSH32(esp, eax);
    PUSH32(esp, 0x000455E8u); RECOMP_ABI_CALL_POP(0x00105A50u, sub_00105A50, 4u); /* call 0x00105A50 */

loc_000455E8: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000455F0
 * Original: 0x000455F0 - 0x000455F9 (9 bytes, 5 insns)
 * Category: game_audio
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000455F0(void)
{

loc_000455F0: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000455F8u); RECOMP_ICALL_SAFE(0x001689C6u, _icall_esp); /* manual call 0x001689C6 */
    }

loc_000455F8: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00045600
 * Original: 0x00045600 - 0x00045608 (8 bytes, 4 insns)
 * Category: game_audio
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00045600(void)
{

loc_00045600: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x00045607u); RECOMP_ICALL_SAFE(0x00166BBEu, _icall_esp); /* manual call 0x00166BBE */
    }

loc_00045607: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00045610
 * Original: 0x00045610 - 0x00045619 (9 bytes, 5 insns)
 * Category: game_audio
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00045610(void)
{

loc_00045610: ;
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    PUSH32(esp, 0x00045618u); RECOMP_ABI_CALL_POP(0x00166B62u, sub_00166B62, 12u); /* call 0x00166B62 */

loc_00045618: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00045620
 * Original: 0x00045620 - 0x00045625 (5 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00045620(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00045620: ;
    g_seh_ebp = ebp; RECOMP_ITAIL(0x00166A9Eu); return; /* manual tail jmp 0x00166A9E */

}

/**
 * sub_00045630
 * Original: 0x00045630 - 0x00045635 (5 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00045630(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00045630: ;
    g_seh_ebp = ebp; RECOMP_ITAIL(0x00166B82u); return; /* manual tail jmp 0x00166B82 */

}

/**
 * sub_00045640
 * Original: 0x00045640 - 0x00045645 (5 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00045640(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00045640: ;
    g_seh_ebp = ebp; RECOMP_ITAIL(0x00166AE6u); return; /* manual tail jmp 0x00166AE6 */

}

/**
 * sub_00045650
 * Original: 0x00045650 - 0x00045658 (8 bytes, 4 insns)
 * Category: game_audio
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00045650(void)
{

loc_00045650: ;
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x00045657u); RECOMP_ABI_CALL_POP(0x001668DCu, sub_001668DC, 8u); /* call 0x001668DC */

loc_00045657: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00045660
 * Original: 0x00045660 - 0x0004568C (44 bytes, 22 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00045660(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00045660: ;
    ecx = MEM32(edx);
    edx = MEM32(edx + 0xC);
    eax = ecx;
    edx = ecx + edx * 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edx (32-bit) */
    PUSH32(esp, edi);
    if (CMP_AE(_fa, _fb)) goto loc_0004567D; /* jae: above or equal (unsigned >=) */

loc_0004566F: ;
    /* nop */

loc_00045670: ;
    RECOMP_BACKEDGE();
    edi = MEM32(eax);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00045682; /* je: equal / zero */

loc_00045679: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edx (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00045670; /* jb: below (unsigned <) */

loc_0004567D: ;
    eax = eax | 0xFFFFFFFFu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    POP32(esp, edi);
    esp += 4; return; /* ret */

loc_00045682: ;
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = (uint32_t)(((int32_t)(int32_t)(eax)) >> ((2) & 31u));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    POP32(esp, edi);
    esp += 4; return; /* ret */

}

/**
 * sub_00045690
 * Original: 0x00045690 - 0x00045697 (7 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00045690(void)
{

loc_00045690: ;
    ecx = MEM32(eax + 0x24);
    eax = MEM32(ecx + 0x28);
    esp += 4; return; /* ret */

}

/**
 * sub_000456A0
 * Original: 0x000456A0 - 0x000456A1 (1 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000456A0(void)
{

loc_000456A0: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000456B0
 * Original: 0x000456B0 - 0x000456B7 (7 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000456B0(void)
{

loc_000456B0: ;
    eax = MEM32(eax + 0xC4);
    esp += 4; return; /* ret */

}

/**
 * sub_000456C0
 * Original: 0x000456C0 - 0x000456C4 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000456C0(void)
{

loc_000456C0: ;
    SET_LO16(eax, MEM16(eax));
    esp += 4; return; /* ret */

}

/**
 * sub_000456D0
 * Original: 0x000456D0 - 0x000456D4 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000456D0(void)
{

loc_000456D0: ;
    SET_LO16(eax, MEM16(eax));
    esp += 4; return; /* ret */

}

/**
 * sub_000456E0
 * Original: 0x000456E0 - 0x000456E5 (5 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000456E0(void)
{

loc_000456E0: ;
    SET_LO16(eax, MEM16(eax + 2));
    esp += 4; return; /* ret */

}

/**
 * sub_000456F0
 * Original: 0x000456F0 - 0x000456F4 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000456F0(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_000456F0: ;
    fp_push(MEMF(eax + 0x10)); /* fld float */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00045700
 * Original: 0x00045700 - 0x00045705 (5 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00045700(void)
{

loc_00045700: ;
    MEM16(eax + 2) = LO16(ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_00045710
 * Original: 0x00045710 - 0x0004571A (10 bytes, 3 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00045710(void)
{

loc_00045710: ;
    eax = MEM32(esp + 4);
    MEM32(ecx + 0x10) = eax;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00045720
 * Original: 0x00045720 - 0x0004572A (10 bytes, 3 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00045720(void)
{

loc_00045720: ;
    eax = MEM32(esp + 4);
    MEM32(ecx + 0x14) = eax;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00045730
 * Original: 0x00045730 - 0x00045734 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00045730(void)
{

loc_00045730: ;
    MEM8(eax + 0x21) = LO8(ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_00045740
 * Original: 0x00045740 - 0x0004574A (10 bytes, 3 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00045740(void)
{

loc_00045740: ;
    eax = MEM32(esp + 4);
    MEM32(ecx + 0x24) = eax;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00045750
 * Original: 0x00045750 - 0x0004575E (14 bytes, 4 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00045750(void)
{

loc_00045750: ;
    ecx = MEM32(esp + 4);
    MEM32(eax + 0x18) = ecx;
    MEM8(eax + 0x20) = 0;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00045760
 * Original: 0x00045760 - 0x0004576E (14 bytes, 4 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00045760(void)
{

loc_00045760: ;
    ecx = MEM32(esp + 4);
    MEM32(eax + 0x1C) = ecx;
    MEM8(eax + 0x20) = 0;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00045770
 * Original: 0x00045770 - 0x00045774 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00045770(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_00045770: ;
    fp_push(MEMF(eax + 0x18)); /* fld float */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00045780
 * Original: 0x00045780 - 0x00045784 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00045780(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_00045780: ;
    fp_push(MEMF(eax + 0x1C)); /* fld float */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00045790
 * Original: 0x00045790 - 0x000457A9 (25 bytes, 7 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00045790(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_00045790: ;
    fp_push(MEMF(0x20DF98)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 4)); /* fsub dword ptr [esp + 4] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    fp_push(MEMF(esp + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x1C)); /* fmul dword ptr [eax + 0x1c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    esp += 8; return; /* ret 4 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000457B0
 * Original: 0x000457B0 - 0x000457B4 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000457B0(void)
{

loc_000457B0: ;
    SET_LO8(eax, MEM8(eax + 0x20));
    esp += 4; return; /* ret */

}

/**
 * sub_000457C0
 * Original: 0x000457C0 - 0x000457C4 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000457C0(void)
{

loc_000457C0: ;
    MEM32(eax + 8) = ecx;
    esp += 4; return; /* ret */

}

/**
 * sub_000457D0
 * Original: 0x000457D0 - 0x000457D4 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000457D0(void)
{

loc_000457D0: ;
    MEM32(eax + 0xC) = ecx;
    esp += 4; return; /* ret */

}

/**
 * sub_000457E0
 * Original: 0x000457E0 - 0x000457E4 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000457E0(void)
{

loc_000457E0: ;
    MEM32(eax + 0x10) = ecx;
    esp += 4; return; /* ret */

}

/**
 * sub_000457F0
 * Original: 0x000457F0 - 0x000457F4 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000457F0(void)
{

loc_000457F0: ;
    eax = MEM32(eax + 0x10);
    esp += 4; return; /* ret */

}

/**
 * sub_00045800
 * Original: 0x00045800 - 0x00045804 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00045800(void)
{

loc_00045800: ;
    MEM32(eax + 0x14) = ecx;
    esp += 4; return; /* ret */

}

/**
 * sub_00045810
 * Original: 0x00045810 - 0x00045814 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00045810(void)
{

loc_00045810: ;
    eax = MEM32(eax + 0x14);
    esp += 4; return; /* ret */

}

/**
 * sub_00045820
 * Original: 0x00045820 - 0x00045855 (53 bytes, 20 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00045820(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00045820: ;
    PUSH32(esp, ebx);
    ebx = eax;
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + 0x10;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(eax, MEM16(ebx + 6));
    SET_LO16(eax, LO16(eax) + 1);
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    PUSH32(esp, 0x00045833u); RECOMP_ABI_CALL_POP(0x00045F50u, sub_00045F50, 0u); /* call 0x00045F50 */

loc_00045833: ;
    eax = ZX16(MEM16(ebx + 6));
    ecx = MEM32(ebx);
    eax = eax + eax * 2;
    edx = ecx + eax * 4;
    eax = MEM32(esi);
    MEM32(edx) = eax;
    ecx = MEM32(esi + 4);
    MEM32(edx + 4) = ecx;
    eax = MEM32(esi + 8);
    MEM32(edx + 8) = eax;
    MEM16(ebx + 6) = MEM16(ebx + 6) + 1;
    _fa = (uint32_t)(MEM16(ebx + 6)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_00045860
 * Original: 0x00045860 - 0x000458C9 (105 bytes, 38 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00045860(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00045860: ;
    eax = MEM32(0x22A6C4);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 8);
    PUSH32(esp, edi);
    edi = MEM32(eax + 0x14);
    eax = MEM32(edi + 4);
    ecx = eax;
    ecx = ecx >> 17;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00045893; /* jne: not equal / not zero */

loc_0004587B: ;
    eax = eax | 0x20000;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    PUSH32(esp, eax);
    ecx = edi;
    PUSH32(esp, 0x00045888u); RECOMP_ABI_CALL_POP(0x000DEA30u, sub_000DEA30, 4u); /* call 0x000DEA30 */

loc_00045888: ;
    edx = MEM32(edi + 0x24);
    eax = MEM32(edx + 0x28);
    MEM32(eax + 8) = ebp;
    goto loc_000458B0;

loc_00045893: ;
    ecx = MEM32(edi + 0x24);
    PUSH32(esp, ebx);
    ebx = MEM32(ecx + 0x28);
    PUSH32(esp, esi);
    esi = MEM32(ebx + 0x14);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000458AE; /* je: equal / zero */

loc_000458A2: ;
    PUSH32(esp, 0x000458A7u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_000458A7: ;
    MEM32(ebx + 0x14) = 0;

loc_000458AE: ;
    POP32(esp, esi);
    POP32(esp, ebx);

loc_000458B0: ;
    edx = MEM32(edi + 0x24);
    eax = MEM32(edx + 0x28);
    MEM32(eax + 0x10) = ebp;
    ecx = MEM32(edi + 0x24);
    edx = MEM32(ecx + 0x28);
    POP32(esp, edi);
    MEM32(edx + 0xC) = 0;
    POP32(esp, ebp);
    esp += 4; return; /* ret */

}

/**
 * sub_000458D0
 * Original: 0x000458D0 - 0x000458F4 (36 bytes, 13 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000458D0(void)
{

loc_000458D0: ;
    ecx = MEM32(esp + 0x10);
    edx = MEM32(esp + 0xC);
    eax = MEM32(0x22A6C4);
    eax = MEM32(eax + 0x14);
    PUSH32(esp, ecx);
    ecx = ZX8(MEM8(esp + 0xC));
    PUSH32(esp, edx);
    edx = MEM32(esp + 0xC);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000458F3u); RECOMP_ABI_CALL_POP(0x00106210u, sub_00106210, 20u); /* call 0x00106210 */

loc_000458F3: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00045900
 * Original: 0x00045900 - 0x00045912 (18 bytes, 6 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00045900(void)
{

loc_00045900: ;
    eax = MEM32(0x22A6C4);
    ecx = MEM32(eax + 0x14);
    edx = MEM32(ecx + 0x24);
    eax = MEM32(edx + 0x28);
    eax = MEM32(eax + 0x10);
    esp += 4; return; /* ret */

}

/**
 * sub_00045920
 * Original: 0x00045920 - 0x0004598E (110 bytes, 46 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00045920(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00045920: ;
    eax = MEM32(0x22A6C4);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = MEM32(eax + 0x14);
    ecx = MEM32(esi + 0x24);
    edx = MEM32(ecx + 0x28);
    eax = MEM32(edx + 0x14);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    PUSH32(esp, edi);
    if (CMP_NE(_fa, _fb)) goto loc_0004594B; /* jne: not equal / not zero */

loc_00045938: ;
    PUSH32(esp, 0x28);
    PUSH32(esp, 0x0004593Fu); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_0004593F: ;
    ecx = MEM32(esi + 0x24);
    edx = MEM32(ecx + 0x28);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(edx + 0x14) = eax;

loc_0004594B: ;
    ecx = MEM32(esi + 0x24);
    edx = MEM32(ecx + 0x28);
    edx = MEM32(edx + 0x10);
    esi = MEM32(edx);
    edx = MEM32(edx + 0xC);
    ecx = esi;
    edx = esi + edx * 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edx (32-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00045973; /* jae: above or equal (unsigned >=) */

loc_00045962: ;
    edi = MEM32(esp + 0x10);

loc_00045966: ;
    RECOMP_BACKEDGE();
    ebx = MEM32(ecx);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0004597E; /* je: equal / zero */

loc_0004596F: ;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edx (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00045966; /* jb: below (unsigned <) */

loc_00045973: ;
    POP32(esp, edi);
    ecx = ecx | 0xFFFFFFFFu;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    POP32(esp, esi);
    MEM16(eax + 2) = LO16(ecx);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

loc_0004597E: ;
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ecx = ecx - esi;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    POP32(esp, edi);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ecx = ecx - 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    ecx = (uint32_t)(((int32_t)(int32_t)(ecx)) >> ((2) & 31u));
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    POP32(esp, esi);
    MEM16(eax + 2) = LO16(ecx);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_00045990
 * Original: 0x00045990 - 0x000459AE (30 bytes, 10 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00045990(void)
{

loc_00045990: ;
    eax = MEM32(0x22A6C4);
    eax = MEM32(eax + 0x14);
    ecx = MEM32(eax + 0x24);
    eax = MEM32(ecx + 0x28);
    edx = MEM32(eax + 0x14);
    ecx = ZX16(MEM16(edx + 2));
    edx = MEM32(eax + 0x10);
    eax = MEM32(edx);
    eax = MEM32(eax + ecx * 4);
    esp += 4; return; /* ret */

}

/**
 * sub_000459B0
 * Original: 0x000459B0 - 0x00045A4A (154 bytes, 68 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000459B0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000459B0: ;
    PUSH32(esp, ebx);
    ebx = MEM32(esp + 8);
    ecx = MEM32(ebx);
    edx = MEM32(ebx + 0xC);
    eax = ecx;
    edx = ecx + edx * 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edx (32-bit) */
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    if (CMP_AE(_fa, _fb)) goto loc_000459DD; /* jae: above or equal (unsigned >=) */

loc_000459C5: ;
    esi = MEM32(esp + 0x14);
    /* nop */

loc_000459D0: ;
    RECOMP_BACKEDGE();
    edi = MEM32(eax);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00045A2B; /* je: equal / zero */

loc_000459D9: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edx (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_000459D0; /* jb: below (unsigned <) */

loc_000459DD: ;
    edi = edi | 0xFFFFFFFFu;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */

loc_000459E0: ;
    RECOMP_BACKEDGE();
    eax = ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edx (32-bit) */
    PUSH32(esp, ebp);
    if (CMP_AE(_fa, _fb)) goto loc_000459FD; /* jae: above or equal (unsigned >=) */

loc_000459E7: ;
    esi = MEM32(esp + 0x1C);
    goto loc_000459F0;

    /* nop */

loc_000459F0: ;
    RECOMP_BACKEDGE();
    ebp = MEM32(eax);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00045A37; /* je: equal / zero */

loc_000459F9: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edx (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_000459F0; /* jb: below (unsigned <) */

loc_000459FD: ;
    esi = esi | 0xFFFFFFFFu;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */

loc_00045A00: ;
    RECOMP_BACKEDGE();
    eax = ZX16(LO16(edi));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    POP32(esp, ebp);
    if (CMP_EQ(_fa, _fb)) goto loc_00045A23; /* je: equal / zero */

loc_00045A09: ;
    PUSH32(esp, esi);
    eax = ebx;
    PUSH32(esp, 0x00045A11u); RECOMP_ABI_CALL_POP(0x00108610u, sub_00108610, 4u); /* call 0x00108610 */

loc_00045A11: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00045A43; /* jne: not equal / not zero */

loc_00045A15: ;
    PUSH32(esp, edi);
    edi = esi;
    eax = ebx;
    PUSH32(esp, 0x00045A1Fu); RECOMP_ABI_CALL_POP(0x00108610u, sub_00108610, 4u); /* call 0x00108610 */

loc_00045A1F: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00045A43; /* jne: not equal / not zero */

loc_00045A23: ;
    POP32(esp, edi);
    POP32(esp, esi);
    SET_LO16(eax, LO16(eax) | 0xFFFF);
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fas = (int32_t)(int16_t)(_fa); /* or result */
    POP32(esp, ebx);
    esp += 4; return; /* ret */

loc_00045A2B: ;
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = (uint32_t)(((int32_t)(int32_t)(eax)) >> ((2) & 31u));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    edi = eax;
    goto loc_000459E0;

loc_00045A37: ;
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = (uint32_t)(((int32_t)(int32_t)(eax)) >> ((2) & 31u));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    esi = eax;
    goto loc_00045A00;

loc_00045A43: ;
    SET_LO16(eax, MEM16(eax));
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_00045A50
 * Original: 0x00045A50 - 0x00045A76 (38 bytes, 14 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00045A50(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00045A50: ;
    eax = MEM32(0x22A6C4);
    ecx = MEM32(eax + 0x14);
    edx = MEM32(ecx + 0x24);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(edx + 0x28);
    esi = MEM32(edi + 0x14);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00045A73; /* je: equal / zero */

loc_00045A67: ;
    PUSH32(esp, 0x00045A6Cu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00045A6C: ;
    MEM32(edi + 0x14) = 0;

loc_00045A73: ;
    POP32(esp, edi);
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_00045A80
 * Original: 0x00045A80 - 0x00045ACB (75 bytes, 26 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00045A80(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00045A80: ;
    eax = MEM32(0x22A6C4);
    eax = MEM32(eax + 0x14);
    ecx = MEM32(eax + 0x24);
    edx = MEM32(ecx + 0x28);
    ecx = MEM32(edx + 0x14);
    edx = MEM32(esp + 4);
    MEM32(ecx + 0x18) = edx;
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM8(ecx + 0x20) = LO8(edx);
    ecx = MEM32(eax + 0x24);
    ecx = MEM32(ecx + 0x28);
    ecx = MEM32(ecx + 0x14);
    MEM8(ecx + 0x20) = LO8(edx);
    PUSH32(esp, esi);
    esi = MEM32(esp + 0xC);
    MEM32(ecx + 0x1C) = esi;
    ecx = MEM32(eax + 0x24);
    ecx = MEM32(ecx + 0x28);
    ecx = MEM32(ecx + 0x14);
    MEM32(ecx + 0x10) = edx;
    eax = MEM32(eax + 0x24);
    ecx = MEM32(eax + 0x28);
    eax = MEM32(ecx + 0x14);
    MEM32(eax + 0x14) = edx;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_00045AD0
 * Original: 0x00045AD0 - 0x00045AE5 (21 bytes, 7 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00045AD0(void)
{

loc_00045AD0: ;
    eax = MEM32(0x22A6C4);
    ecx = MEM32(eax + 0x14);
    edx = MEM32(ecx + 0x24);
    eax = MEM32(edx + 0x28);
    ecx = MEM32(eax + 0x14);
    SET_LO8(eax, MEM8(ecx + 0x20));
    esp += 4; return; /* ret */

}

/**
 * sub_00045AF0
 * Original: 0x00045AF0 - 0x00045BD2 (226 bytes, 84 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00045AF0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00045AF0: ;
    eax = MEM32(0x22A6C4);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(eax + 0x14);
    eax = MEM32(edi + 4);
    ecx = eax;
    ecx = ecx >> 17;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ebp = 0; /* xor self */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00045B27; /* jne: not equal / not zero */

loc_00045B0B: ;
    eax = eax | 0x20000;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    PUSH32(esp, eax);
    ecx = edi;
    PUSH32(esp, 0x00045B18u); RECOMP_ABI_CALL_POP(0x000DEA30u, sub_000DEA30, 4u); /* call 0x000DEA30 */

loc_00045B18: ;
    edx = MEM32(edi + 0x24);
    eax = MEM32(edx + 0x28);
    ecx = MEM32(esp + 0x14);
    MEM32(eax + 8) = ecx;
    goto loc_00045B3C;

loc_00045B27: ;
    edx = MEM32(edi + 0x24);
    ebx = MEM32(edx + 0x28);
    esi = MEM32(ebx + 0x14);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, ebp (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00045B3C; /* je: equal / zero */

loc_00045B34: ;
    PUSH32(esp, 0x00045B39u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00045B39: ;
    MEM32(ebx + 0x14) = ebp;

loc_00045B3C: ;
    eax = MEM32(edi + 4);
    eax = eax | 0x40;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    PUSH32(esp, eax);
    ecx = edi;
    PUSH32(esp, 0x00045B4Au); RECOMP_ABI_CALL_POP(0x000DEA30u, sub_000DEA30, 4u); /* call 0x000DEA30 */

loc_00045B4A: ;
    ecx = MEM32(edi + 0x24);
    ebx = MEM32(ecx + 0x28);
    esi = MEM32(ebx + 0x14);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, ebp (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00045B5F; /* je: equal / zero */

loc_00045B57: ;
    PUSH32(esp, 0x00045B5Cu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00045B5C: ;
    MEM32(ebx + 0x14) = ebp;

loc_00045B5F: ;
    edx = MEM32(edi + 0x24);
    eax = MEM32(edx + 0x28);
    ecx = MEM32(esp + 0x14);
    PUSH32(esp, 1);
    PUSH32(esp, ebp);
    MEM32(eax + 0x10) = ecx;
    edx = MEM32(edi + 0x24);
    eax = MEM32(edx + 0x28);
    PUSH32(esp, 1);
    PUSH32(esp, ebp);
    PUSH32(esp, edi);
    MEM32(eax + 0xC) = ebp;
    PUSH32(esp, 0x00045B81u); RECOMP_ABI_CALL_POP(0x00106210u, sub_00106210, 20u); /* call 0x00106210 */

loc_00045B81: ;
    PUSH32(esp, 1);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, 1);
    PUSH32(esp, edi);
    PUSH32(esp, 0x00045B8Du); RECOMP_ABI_CALL_POP(0x00106210u, sub_00106210, 20u); /* call 0x00106210 */

loc_00045B8D: ;
    ecx = MEM32(edi + 0x24);
    edx = MEM32(ecx + 0x28);
    eax = MEM32(edx + 0x14);
    MEM32(eax + 0x10) = ebp;
    ecx = MEM32(edi + 0x24);
    edx = MEM32(ecx + 0x28);
    eax = MEM32(edx + 0x14);
    MEM32(eax + 0x14) = ebp;
    PUSH32(esp, 0x00045BAAu); RECOMP_ABI_CALL_POP(0x00064CB0u, sub_00064CB0, 0u); /* call 0x00064CB0 */

loc_00045BAA: ;
    ecx = MEM32(edi + 0x24);
    edx = MEM32(ecx + 0x28);
    ecx = MEM32(edx + 0x10);
    MEM32(ecx + 0xC4) = eax;
    MEM16(eax + 0x28) = MEM16(eax + 0x28) + 1;
    _fa = (uint32_t)(MEM16(eax + 0x28)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    edx = MEM32(edi + 0x24);
    eax = MEM32(edx + 0x28);
    ecx = MEM32(eax + 0x10);
    PUSH32(esp, edi);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x00045BCDu); RECOMP_ABI_CALL_POP(0x001084B0u, sub_001084B0, 8u); /* call 0x001084B0 */

loc_00045BCD: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}
