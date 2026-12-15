/**
 * Tork: Prehistoric Punk - Recompiled code chunk 23
 * Functions: 218 (0x000C89C0 - 0x000D3F60)
 */

#define RECOMP_GENERATED_CODE
#include "recomp_funcs.h"
#include <math.h>

/**
 * sub_000C89C0
 * Original: 0x000C89C0 - 0x000C89C7 (7 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C89C0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C89C0: ;
    MEM32(eax) = MEM32(eax) & 0x7FFFFFFF;
    _fa = (uint32_t)(MEM32(eax)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    esp += 4; return; /* ret */

}

/**
 * sub_000C89D0
 * Original: 0x000C89D0 - 0x000C8A19 (73 bytes, 21 insns)
 * CC: cdecl, 5 params, returns float_sse
 * Frame: fpo_leaf
 */
void sub_000C89D0(void)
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

loc_000C89D0: ;
    eax = MEM32(edx + 0x3C);
    fp_push(MEMF(esp + 0x10)); /* fld float */
    ecx = MEM32(eax + 8);
    eax = MEM32(esp + 4);
    eax = (uint32_t)(int32_t)SMEM8(ecx + eax + 0x10);
    _fb = (uint32_t)(0x60) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x60;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = eax;
    PUSH32(esp, esi);
    esi = MEM32(esp + 0xC);
    ecx = ecx << 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + edx;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(9) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 9;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ecx + 0x88) = esi;
    esi = MEM32(esp + 0x10);
    eax = eax << 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEM32(ecx + 0x8C) = esi;
    POP32(esp, esi);
    MEMF(eax + edx) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x14);
    MEM32(ecx + 0x94) = edx;
    esp += 24; return; /* ret 20 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000C8A20
 * Original: 0x000C8A20 - 0x000C8A2B (11 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C8A20(void)
{

loc_000C8A20: ;
    PUSH32(esp, 0xC8A30);
    PUSH32(esp, 0x000C8A2Au); RECOMP_ABI_CALL_POP(0x000AB860u, sub_000AB860, 4u); /* call 0x000AB860 */

loc_000C8A2A: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000C8A30
 * Original: 0x000C8A30 - 0x000C8BE4 (436 bytes, 152 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C8A30(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000C8A30: ;
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x10;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    ebx = ecx;
    esi = MEM32(ebx);
    PUSH32(esp, edi);
    MEM32(esp + 0x14) = ebx;
    PUSH32(esp, 0x000C8A44u); RECOMP_ABI_CALL_POP(0x000B6210u, sub_000B6210, 0u); /* call 0x000B6210 */

loc_000C8A44: ;
    eax = MEM32(ebx + 0x38);
    ecx = MEM32(eax + 0x94);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x12) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0x12 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C8A5B; /* je: equal / zero */

loc_000C8A52: ;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x17) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0x17 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C8B1B; /* jne: not equal / not zero */

loc_000C8A5B: ;
    esi = ZX8(MEM8(eax + 0x79));
    esi--;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    MEM32(esp + 0x1C) = esi;
    MEM8(esp + 0x13) = 0;
    if (CMP_LE(_fas, _fbs)) goto loc_000C8AFE; /* jle: less or equal (signed <=) */

loc_000C8A71: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_000C8A73: ;
    RECOMP_BACKEDGE();
    ecx = MEM32(ebx + 0x38);
    ebp = MEM32(ebx);
    eax = eax << 5;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = eax + ecx + 0x98;
    eax = esp + 0x18;
    PUSH32(esp, eax);
    edi = ebp + 8;
    MEM32(esp + 0x1C) = edx;
    PUSH32(esp, 0x000C8A93u); RECOMP_ABI_CALL_POP(0x000ADA80u, sub_000ADA80, 4u); /* call 0x000ADA80 */

loc_000C8A93: ;
    SET_LO8(eax, MEM8(ebp + 0x15));
    SET_LO8(ecx, MEM8(ebp + 0x14));
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_000C8ADB; /* jbe: below or equal (unsigned <=) */

loc_000C8A9F: ;
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C8AA9; /* je: equal / zero */

loc_000C8AA3: ;
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) << 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    SET_LO8(ebx, LO8(ecx));
    goto loc_000C8AAB;

loc_000C8AA9: ;
    SET_LO8(ebx, LO8(eax));

loc_000C8AAB: ;
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), LO8(eax) (8-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_000C8AB6; /* jae: above or equal (unsigned >=) */

loc_000C8AAF: ;
    /* nop */

loc_000C8AB0: ;
    RECOMP_BACKEDGE();
    SET_LO8(ebx, (uint32_t)(LO8(ebx)) << 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), LO8(eax) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_000C8AB0; /* jb: below (unsigned <) */

loc_000C8AB6: ;
    ecx = MEM32(ebp + 0x10);
    esi = ZX8(LO8(ebx));
    PUSH32(esp, 0x000C8AC1u); RECOMP_ABI_CALL_POP(0x00058070u, sub_00058070, 0u); /* call 0x00058070 */

loc_000C8AC1: ;
    MEM32(ebp + 0x10) = eax;
    SET_LO8(eax, MEM8(ebp + 0x15));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ebx) (8-bit) */
    MEM8(ebp + 0x14) = LO8(ebx);
    if (CMP_B(_fa, _fb)) goto loc_000C8AD0; /* jb: below (unsigned <) */

loc_000C8ACE: ;
    SET_LO8(eax, LO8(ebx));

loc_000C8AD0: ;
    esi = MEM32(esp + 0x1C);
    ebx = MEM32(esp + 0x14);
    MEM8(ebp + 0x15) = LO8(eax);

loc_000C8ADB: ;
    ecx = ZX8(MEM8(ebp + 0x15));
    edx = MEM32(ebp + 0x10);
    MEM8(ecx + edx) = 0;
    MEM8(ebp + 0x15) = MEM8(ebp + 0x15) + 1;
    _fa = (uint32_t)(MEM8(ebp + 0x15)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    SET_LO8(eax, MEM8(esp + 0x13));
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM8(esp + 0x13) = LO8(eax);
    eax = ZX8(LO8(eax));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, esi (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000C8A73; /* jl: less (signed <) */

loc_000C8AFE: ;
    eax = MEM32(ebx);
    MEM32(eax + 0x1C) = 0;
    eax = MEM32(ebx);
    PUSH32(esp, 0x000C8B0Eu); RECOMP_ABI_CALL_POP(0x000B6270u, sub_000B6270, 0u); /* call 0x000B6270 */

loc_000C8B0E: ;
    eax = MEM32(ebx);
    eax = ZX8(MEM8(eax));
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x10;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000C8B1B: ;
    SET_LO8(ecx, MEM8(eax + 0x79));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    MEM8(esp + 0x13) = 0;
    if (CMP_BE(_fa, _fb)) goto loc_000C8BC2; /* jbe: below or equal (unsigned <=) */

loc_000C8B2B: ;
    goto loc_000C8B30;

    /* nop */

loc_000C8B30: ;
    RECOMP_BACKEDGE();
    ecx = ZX8(MEM8(esp + 0x13));
    ebp = MEM32(ebx);
    ecx = ecx << 5;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = ecx + eax + 0x98;
    eax = esp + 0x1C;
    PUSH32(esp, eax);
    edi = ebp + 8;
    MEM32(esp + 0x20) = edx;
    PUSH32(esp, 0x000C8B52u); RECOMP_ABI_CALL_POP(0x000ADA80u, sub_000ADA80, 4u); /* call 0x000ADA80 */

loc_000C8B52: ;
    SET_LO8(eax, MEM8(ebp + 0x15));
    SET_LO8(ecx, MEM8(ebp + 0x14));
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_000C8B97; /* jbe: below or equal (unsigned <=) */

loc_000C8B5E: ;
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C8B68; /* je: equal / zero */

loc_000C8B62: ;
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) << 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    SET_LO8(ebx, LO8(ecx));
    goto loc_000C8B6A;

loc_000C8B68: ;
    SET_LO8(ebx, LO8(eax));

loc_000C8B6A: ;
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), LO8(eax) (8-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_000C8B76; /* jae: above or equal (unsigned >=) */

loc_000C8B6E: ;
    edi = edi;

loc_000C8B70: ;
    RECOMP_BACKEDGE();
    SET_LO8(ebx, (uint32_t)(LO8(ebx)) << 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), LO8(eax) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_000C8B70; /* jb: below (unsigned <) */

loc_000C8B76: ;
    ecx = MEM32(ebp + 0x10);
    esi = ZX8(LO8(ebx));
    PUSH32(esp, 0x000C8B81u); RECOMP_ABI_CALL_POP(0x00058070u, sub_00058070, 0u); /* call 0x00058070 */

loc_000C8B81: ;
    MEM32(ebp + 0x10) = eax;
    SET_LO8(eax, MEM8(ebp + 0x15));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ebx) (8-bit) */
    MEM8(ebp + 0x14) = LO8(ebx);
    if (CMP_B(_fa, _fb)) goto loc_000C8B90; /* jb: below (unsigned <) */

loc_000C8B8E: ;
    SET_LO8(eax, LO8(ebx));

loc_000C8B90: ;
    ebx = MEM32(esp + 0x14);
    MEM8(ebp + 0x15) = LO8(eax);

loc_000C8B97: ;
    ecx = ZX8(MEM8(ebp + 0x15));
    edx = MEM32(ebp + 0x10);
    MEM8(ecx + edx) = 0;
    SET_LO8(eax, MEM8(ebp + 0x15));
    SET_LO8(ecx, MEM8(esp + 0x13));
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM8(ebp + 0x15) = LO8(eax);
    eax = MEM32(ebx + 0x38);
    SET_LO8(edx, MEM8(eax + 0x79));
    SET_LO8(ecx, LO8(ecx) + 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), LO8(edx) (8-bit) */
    MEM8(esp + 0x13) = LO8(ecx);
    if (CMP_B(_fa, _fb)) goto loc_000C8B30; /* jb: below (unsigned <) */

loc_000C8BC2: ;
    eax = MEM32(ebx + 0x38);
    edx = MEM32(eax + 0x94);
    ecx = MEM32(ebx);
    MEM32(ecx + 0x1C) = edx;
    eax = MEM32(ebx);
    PUSH32(esp, 0x000C8BD7u); RECOMP_ABI_CALL_POP(0x000B6270u, sub_000B6270, 0u); /* call 0x000B6270 */

loc_000C8BD7: ;
    eax = MEM32(ebx);
    eax = ZX8(MEM8(eax));
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x10;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000C8BF0
 * Original: 0x000C8BF0 - 0x000C8CFB (267 bytes, 97 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C8BF0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000C8BF0: ;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    eax = eax | 0x80;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    PUSH32(esp, esi);
    esi = edx;
    MEM32(esi + 4) = eax;
    eax = MEM32(esp + 0x10);
    MEM32(esi + 0x10) = eax;
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esi + 0xC) = ebx;
    MEM32(esi + 0x18) = ecx;
    MEM32(esi + 0x54) = 0x3F800000;
    edx = MEM32(ecx);
    MEM32(esi + 0x1C) = edx;
    SET_LO16(eax, MEM16(ecx + 0x28));
    MEM16(esi + 0x20) = LO16(eax);
    PUSH32(esp, edi);
    eax = esi;
    PUSH32(esp, 0x000C8C28u); RECOMP_ABI_CALL_POP(0x000AAF50u, sub_000AAF50, 0u); /* call 0x000AAF50 */

loc_000C8C28: ;
    eax = MEM32(esi + 0x18);
    edi = MEM32(eax + 4);
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(ecx, MEM16(edi + 0xE));
    _fa = (uint32_t)(LO16(ecx)) & 0xFFFFu; _fb = (uint32_t)(LO16(ebx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ecx), LO16(ebx) (16-bit) */
    if (CMP_A(_fa, _fb)) goto loc_000C8C3E; /* ja: above (unsigned >) */

loc_000C8C39: ;
    ecx = 1;

loc_000C8C3E: ;
    SET_LO8(edx, MEM8(eax + 0x1B));
    ebp = ZX8(LO8(edx));
    ecx = ZX16(LO16(ecx));
    ebp++;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, ecx (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000C8C54; /* jge: greater or equal (signed >=) */

loc_000C8C4C: ;
    _fa = (uint32_t)(MEM8(esi + 4)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(esi + 4), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000C8C54; /* je: equal / zero */

loc_000C8C52: ;
    SET_LO8(edx, LO8(edx) + 1);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */

loc_000C8C54: ;
    _fa = (uint32_t)(MEM8(esi + 0x1C)) & 0xFFu; _fb = (uint32_t)(0x10) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(esi + 0x1C), 0x10 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000C8C85; /* je: equal / zero */

loc_000C8C5A: ;
    ecx = MEM32(eax);
    ecx = ecx >> 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000C8C85; /* je: equal / zero */

loc_000C8C64: ;
    ecx = MEM32(eax + 0x10);
    ecx = ZX8(MEM8(ecx + 2));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C8C85; /* je: equal / zero */

loc_000C8C6F: ;
    SET_LO16(edx, ZX8(LO8(edx)));
    PUSH32(esp, edx);
    PUSH32(esp, 0xC8D00);
    PUSH32(esp, 0x000C8C7Eu); RECOMP_ABI_CALL_POP(0x000AD020u, sub_000AD020, 8u); /* call 0x000AD020 */

loc_000C8C7E: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 8; return; /* ret 4 */

loc_000C8C85: ;
    MEM8(esi + 0x41) = 0xFF;
    MEM8(esi + 0x42) = 0;
    eax = MEM32(eax + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C8C99; /* je: equal / zero */

loc_000C8C94: ;
    SET_LO8(eax, MEM8(eax + 2));
    goto loc_000C8C9B;

loc_000C8C99: ;
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */

loc_000C8C9B: ;
    ebp = ZX8(LO8(eax));
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, 0 (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_000C8CF4; /* jle: less or equal (signed <=) */

loc_000C8CA2: ;
    SET_LO16(eax, ZX8(LO8(edx)));
    MEM16(esp + 0x14) = LO16(eax);
    goto loc_000C8CB0;

    /* nop */

loc_000C8CB0: ;
    RECOMP_BACKEDGE();
    edx = MEM32(esi + 0x18);
    MEM8(esi + 0x23) = LO8(ebx);
    eax = MEM32(edx + 4);
    ecx = ZX8(LO8(ebx));
    edx = MEM32(eax + ecx * 4 + 0x10);
    eax = MEM32(esp + 0x14);
    MEM32(esi + 0x24) = edx;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(MEM16(edi + 0xE)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), MEM16(edi + 0xE) (16-bit) */
    if (CMP_B(_fa, _fb)) goto loc_000C8CCF; /* jb: below (unsigned <) */

loc_000C8CCD: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_000C8CCF: ;
    edx = ZX8(MEM8(edi + 2));
    eax = ZX16(LO16(eax));
    _fa = ((int64_t)(int32_t)(edx) * (int64_t)(int32_t)(eax) != (int64_t)(int32_t)((uint32_t)(edx) * (uint32_t)(eax))); /* imul: CF = OF = the product did not fit */
    edx = (uint32_t)((int32_t)edx * (int32_t)eax);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + ecx;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = MEM32(edi + edx * 4 + 0x10);
    MEM32(esi + 0x2C) = eax;
    ecx = MEM32(eax + 4);
    MEM32(esi + 0x30) = ecx;
    ecx = esi;
    PUSH32(esp, 0x000C8CEFu); RECOMP_ABI_CALL_POP(0x000C8D00u, sub_000C8D00, 0u); /* call 0x000C8D00 */

loc_000C8CEF: ;
    ebx++;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, ebp (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000C8CB0; /* jl: less (signed <) */

loc_000C8CF4: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000C8D00
 * Original: 0x000C8D00 - 0x000C8E60 (352 bytes, 109 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C8D00(void)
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

loc_000C8D00: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, esi);
    esi = ecx;
    eax = MEM32(esi + 0x18);
    ecx = MEM32(eax);
    ecx = ecx >> 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000C8D36; /* je: equal / zero */

loc_000C8D13: ;
    edx = MEM32(eax + 0x10);
    ecx = MEM32(edx + 0xC);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C8D36; /* je: equal / zero */

loc_000C8D1D: ;
    edx = ZX8(MEM8(esi + 0x23));
    ecx = ZX16(MEM16(ecx + edx * 4 + 2));
    MEM32(esp + 8) = ecx;
    fp_push((double)SMEM32(esp + 8)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E0B0)); /* fmul dword ptr [0x20e0b0] */
    goto loc_000C8D3C;

loc_000C8D36: ;
    fp_push(MEMF(0x20DF98)); /* fld float */

loc_000C8D3C: ;
    edx = ZX8(MEM8(eax + 0x15));
    eax = ZX8(MEM8(eax + 0x14));
    MEM32(esp + 8) = edx;
    fp_push((double)SMEM32(esp + 8)); /* fild */
    MEM32(esp + 8) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * (double)SMEM32(esp + 8)); /* fimul dword ptr [esp + 8] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E2AC)); /* fmul dword ptr [0x20e2ac] */
    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(0x20DF5C)); /* fld float */
    fp_push(MEMF(esp + 8)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fucompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x44) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x44 (8-bit) */
    if ((!RECOMP_PARITY8((_fa) & (_fb)))) goto loc_000C8E5B; /* jnp: not parity */

loc_000C8D79: ;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, edi);
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edi = esi;
    MEM32(esi + 8) = ebx;
    PUSH32(esp, 0x000C8D88u); RECOMP_ABI_CALL_POP(0x000AD350u, sub_000AD350, 0u); /* call 0x000AD350 */

loc_000C8D88: ;
    eax = MEM32(esi + 0x2C);
    ecx = MEM32(eax + 4);
    ebp = ZX8(MEM8(eax + 2));
    ecx = ecx & 0x280;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x80) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0x80 (32-bit) */
    MEM8(esp + 0x13) = (CMP_EQ(_fa, _fb)) ? 1 : 0; /* sete */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, 0 (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_000C8E58; /* jle: less or equal (signed <=) */

loc_000C8DAB: ;
    goto loc_000C8DB0;

    /* nop */

loc_000C8DB0: ;
    RECOMP_BACKEDGE();
    eax = ZX8(LO8(ebx));
    edx = eax + eax * 2;
    eax = MEM32(esi + 0x2C);
    eax = eax + edx * 8 + 0x38;
    edx = MEM32(esi + 0x18);
    MEM8(esi + 0x40) = LO8(ebx);
    MEM32(esi + 0x3C) = eax;
    ecx = MEM32(eax + 0x14);
    MEM32(esi + 0x38) = ecx;
    ecx = MEM32(edx + 0x24);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C8DE3; /* je: equal / zero */

loc_000C8DD3: ;
    edi = ZX16(MEM16(eax + 0xA));
    ecx = ZX16(MEM16(ecx + edi * 2));
    ecx = ecx & 0x3FF;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    goto loc_000C8DE8;

loc_000C8DE3: ;
    ecx = 0x3FF;

loc_000C8DE8: ;
    MEM16(esi + 0x86) = LO16(ecx);
    edx = MEM32(edx + 0x24);
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C8E06; /* je: equal / zero */

loc_000C8DF6: ;
    eax = ZX16(MEM16(eax + 0xA));
    eax = ZX16(MEM16(edx + eax * 2));
    eax = eax >> 10;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = eax & 0x3F;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    goto loc_000C8E08;

loc_000C8E06: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_000C8E08: ;
    SET_LO16(ecx, ZX8(LO8(eax)));
    edi = esi;
    MEM16(esi + 0x88) = LO16(ecx);
    PUSH32(esp, 0x000C8E1Au); RECOMP_ABI_CALL_POP(0x000AAB30u, sub_000AAB30, 0u); /* call 0x000AAB30 */

loc_000C8E1A: ;
    edi = MEM32(esi + 0x38);
    PUSH32(esp, 0x000C8E22u); RECOMP_ABI_CALL_POP(0x000AA260u, sub_000AA260, 0u); /* call 0x000AA260 */

loc_000C8E22: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x14)); /* fmul dword ptr [esp + 0x14] */
    MEMF(esi + 0x54) = (float)fp_top(); /* fst */
    fp_push(MEMF(0x20DF5C)); /* fld float */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fucompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x44) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x44 (8-bit) */
    if ((!RECOMP_PARITY8((_fa) & (_fb)))) goto loc_000C8E4F; /* jnp: not parity */

loc_000C8E3A: ;
    SET_LO8(eax, MEM8(esp + 0x13));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    PUSH32(esp, esi);
    if (CMP_EQ(_fa, _fb)) goto loc_000C8E4A; /* je: equal / zero */

loc_000C8E43: ;
    PUSH32(esp, 0x000C8E48u); RECOMP_ABI_CALL_POP(0x000C8E60u, sub_000C8E60, 4u); /* call 0x000C8E60 */

loc_000C8E48: ;
    goto loc_000C8E4F;

loc_000C8E4A: ;
    PUSH32(esp, 0x000C8E4Fu); RECOMP_ABI_CALL_POP(0x000C91E0u, sub_000C91E0, 4u); /* call 0x000C91E0 */

loc_000C8E4F: ;
    ebx++;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, ebp (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000C8DB0; /* jl: less (signed <) */

loc_000C8E58: ;
    POP32(esp, edi);
    POP32(esp, ebp);
    POP32(esp, ebx);

loc_000C8E5B: ;
    POP32(esp, esi);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000C8E60
 * Original: 0x000C8E60 - 0x000C90A9 (585 bytes, 160 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C8E60(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000C8E60: ;
    PUSH32(esp, ecx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0xC);
    ecx = ebp;
    PUSH32(esp, 0x000C8E6Du); RECOMP_ABI_CALL_POP(0x000C8A30u, sub_000C8A30, 0u); /* call 0x000C8A30 */

loc_000C8E6D: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(esp + 4) = eax;
    MEM32(esp + 0xC) = 0;
    if (CMP_LE(_fas, _fbs)) goto loc_000C90A4; /* jle: less or equal (signed <=) */

loc_000C8E81: ;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    ebx = 1;
    /* nop */

loc_000C8E90: ;
    RECOMP_BACKEDGE();
    edx = MEM32(0x2387E8);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(edx + 0x30) = 0x7FFFFFFF;
    MEM32(edx) = 0;
    MEM32(edx + 4) = 0x11000;
    edi = edx + 8;
    ecx = 9;
    { uint32_t _i; int32_t _st = RECOMP_DF_STEP(4); for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*_st) = eax; edi += ecx * _st; }
    ecx = 0; /* rep stosd */
    MEM16(edi) = LO16(eax); edi += RECOMP_DF_STEP(2); /* stosw */
    MEM8(edi) = LO8(eax); edi += RECOMP_DF_STEP(1); /* stosb */
    eax = ebp;
    PUSH32(esp, 0x000C8EC0u); RECOMP_ABI_CALL_POP(0x000AB2F0u, sub_000AB2F0, 0u); /* call 0x000AB2F0 */

loc_000C8EC0: ;
    eax = MEM32(ebp + 0x3C);
    ecx = MEM32(eax + 0xC);
    _fa = (uint32_t)(MEM8(ecx + 1)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(ecx + 1), LO8(ebx) (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C8ED7; /* jne: not equal / not zero */

loc_000C8ECB: ;
    eax = MEM32(0x2387E8);
    MEM32(eax + 4) = MEM32(eax + 4) | 0x10000000;
    _fa = (uint32_t)(MEM32(eax + 4)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */

loc_000C8ED7: ;
    edx = MEM32(ebp + 0x38);
    _fa = (uint32_t)(MEM8(edx + 0x7A)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edx + 0x7A), LO8(ebx) (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000C8EEA; /* je: equal / zero */

loc_000C8EDF: ;
    eax = MEM32(0x2387E8);
    MEM32(eax) = MEM32(eax) | 0x800000;
    _fa = (uint32_t)(MEM32(eax)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */

loc_000C8EEA: ;
    eax = MEM32(ebp + 0x38);
    eax = MEM32(eax + 0x90);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C8F21; /* je: equal / zero */

loc_000C8EF7: ;
    eax = ZX16(MEM16(eax));
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000C8F15; /* je: equal / zero */

loc_000C8EFD: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_000C8F21; /* jne: not equal / not zero */

loc_000C8F00: ;
    eax = MEM32(ebp + 4);
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000C8F21; /* je: equal / zero */

loc_000C8F08: ;
    eax = MEM32(0x2387E8);
    MEM32(eax) = MEM32(eax) | 0x1000000;
    _fa = (uint32_t)(MEM32(eax)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    goto loc_000C8F21;

loc_000C8F15: ;
    eax = MEM32(0x2387E8);
    MEM32(eax + 4) = MEM32(eax + 4) | 0x100000;
    _fa = (uint32_t)(MEM32(eax + 4)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */

loc_000C8F21: ;
    _fa = (uint32_t)(MEM8(ebp + 8)) & 0xFFu; _fb = (uint32_t)(4) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 8), 4 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000C8F38; /* je: equal / zero */

loc_000C8F27: ;
    eax = MEM32(0x2387E8);
    MEM32(eax) = MEM32(eax) | 0x80000000u;
    _fa = (uint32_t)(MEM32(eax)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM32(eax) = MEM32(eax) | 0x40000000;
    _fa = (uint32_t)(MEM32(eax)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */

loc_000C8F38: ;
    esi = ebp;
    PUSH32(esp, 0x000C8F3Fu); RECOMP_ABI_CALL_POP(0x000CE5D0u, sub_000CE5D0, 0u); /* call 0x000CE5D0 */

loc_000C8F3F: ;
    ecx = ebp;
    PUSH32(esp, 0x000C8F46u); RECOMP_ABI_CALL_POP(0x000AB410u, sub_000AB410, 0u); /* call 0x000AB410 */

loc_000C8F46: ;
    eax = MEM32(0x2387E8);
    MEM32(eax) = MEM32(eax) & 0x7FFFFFFF;
    _fa = (uint32_t)(MEM32(eax)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    eax = MEM32(0x2387E8);
    PUSH32(esp, 0x000C8F5Bu); RECOMP_ABI_CALL_POP(0x000BAFE0u, sub_000BAFE0, 0u); /* call 0x000BAFE0 */

loc_000C8F5B: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C908C; /* je: equal / zero */

loc_000C8F63: ;
    ecx = MEM32(0x2387E8);
    edx = MEM32(ecx + 0x3C);
    SET_LO16(eax, MEM16(edx + 0xC));
    MEM16(ebp + 0x84) = LO16(eax);
    ecx = MEM32(0x2387E8);
    edx = MEM32(ecx + 0x3C);
    eax = MEM32(edx + 8);
    MEM32(ebp + 0x80) = eax;
    ecx = MEM32(0x2387E8);
    edx = MEM32(ecx + 0x3C);
    eax = MEM32(edx);
    edi = ebp;
    MEM32(0x238778) = eax;
    PUSH32(esp, 0x000C8FA0u); RECOMP_ABI_CALL_POP(0x000ABD50u, sub_000ABD50, 0u); /* call 0x000ABD50 */

loc_000C8FA0: ;
    eax = ebp;
    PUSH32(esp, 0x000C8FA7u); RECOMP_ABI_CALL_POP(0x000AAA60u, sub_000AAA60, 0u); /* call 0x000AAA60 */

loc_000C8FA7: ;
    PUSH32(esp, 0x000C8FACu); RECOMP_ABI_CALL_POP(0x000AB930u, sub_000AB930, 0u); /* call 0x000AB930 */

loc_000C8FAC: ;
    PUSH32(esp, 0x000C8FB1u); RECOMP_ABI_CALL_POP(0x000CE840u, sub_000CE840, 0u); /* call 0x000CE840 */

loc_000C8FB1: ;
    ecx = MEM32(0x2387E8);
    edx = MEM32(ecx + 4);
    edx = edx >> 27;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ebx), LO8(edx) (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000C8FD0; /* je: equal / zero */

loc_000C8FC1: ;
    eax = MEM32(0x22DDC8);
    _fb = (uint32_t)(0x24) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x24;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, eax);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x000C8FD0u); RECOMP_ABI_CALL_POP(0x000AA7A0u, sub_000AA7A0, 8u); /* call 0x000AA7A0 */

loc_000C8FD0: ;
    ecx = MEM32(ebp + 0x98);
    edx = MEM32(esp + 0x18);
    eax = MEM32(ebp);
    PUSH32(esp, 0);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C8FE6u); RECOMP_ABI_CALL_POP(0x000B6700u, sub_000B6700, 12u); /* call 0x000B6700 */

loc_000C8FE6: ;
    _fa = (uint32_t)(MEM32(0x23715C)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23715C), ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C901B; /* je: equal / zero */

loc_000C8FEE: ;
    eax = MEM32(0x237164);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(0x23715C) = ebx;
    if (CMP_NE(_fa, _fb)) goto loc_000C901B; /* jne: not equal / not zero */

loc_000C8FFD: ;
    ecx = MEM32(0x236AE0);
    eax = 0x237158;
    MEM32(ecx * 4 + 0x236AE8) = eax;
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237164) = eax;
    MEM32(0x236AE0) = ecx;

loc_000C901B: ;
    eax = MEM32(0x23714C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C9055; /* je: equal / zero */

loc_000C9024: ;
    eax = MEM32(0x237154);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(0x23714C) = 0;
    if (CMP_NE(_fa, _fb)) goto loc_000C9055; /* jne: not equal / not zero */

loc_000C9037: ;
    ecx = MEM32(0x236AE0);
    eax = 0x237148;
    MEM32(ecx * 4 + 0x236AE8) = eax;
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237154) = eax;
    MEM32(0x236AE0) = ecx;

loc_000C9055: ;
    edi = MEM32(0x2387E8);
    PUSH32(esp, 0x000C9060u); RECOMP_ABI_CALL_POP(0x00083B20u, sub_00083B20, 0u); /* call 0x00083B20 */

loc_000C9060: ;
    eax = MEM32(ebp + 0x2C);
    ecx = MEM32(eax + 0x28);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    esi = MEM32(ebp + 0x68);
    if (CMP_EQ(_fa, _fb)) goto loc_000C907C; /* je: equal / zero */

loc_000C906D: ;
    ecx = MEM32(ebp + 0x64);
    edx = MEM32(ebp + 0x5C);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C907Au); RECOMP_ABI_CALL_POP(0x00083190u, sub_00083190, 0u); /* call 0x00083190 */

loc_000C907A: ;
    goto loc_000C9089;

loc_000C907C: ;
    eax = MEM32(ebp + 0x64);
    ecx = MEM32(ebp + 0x60);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000C9089u); RECOMP_ABI_CALL_POP(0x00083240u, sub_00083240, 0u); /* call 0x00083240 */

loc_000C9089: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000C908C: ;
    eax = MEM32(esp + 0x18);
    ecx = MEM32(esp + 0x10);
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    MEM32(esp + 0x18) = eax;
    if (CMP_L(_fas, _fbs)) goto loc_000C8E90; /* jl: less (signed <) */

loc_000C90A1: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);

loc_000C90A4: ;
    POP32(esp, ebp);
    POP32(esp, ecx);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000C90B0
 * Original: 0x000C90B0 - 0x000C91DF (303 bytes, 90 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C90B0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000C90B0: ;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0xC);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    PUSH32(esp, 0xC8A30);
    edi = ebp;
    PUSH32(esp, 0x000C90C4u); RECOMP_ABI_CALL_POP(0x000AB860u, sub_000AB860, 4u); /* call 0x000AB860 */

loc_000C90C4: ;
    esi = eax;
    MEM32(esp + 0x14) = esi;
    PUSH32(esp, 0x000C90CFu); RECOMP_ABI_CALL_POP(0x000ABD50u, sub_000ABD50, 0u); /* call 0x000ABD50 */

loc_000C90CF: ;
    eax = ebp;
    PUSH32(esp, 0x000C90D6u); RECOMP_ABI_CALL_POP(0x000AAA60u, sub_000AAA60, 0u); /* call 0x000AAA60 */

loc_000C90D6: ;
    PUSH32(esp, 0x000C90DBu); RECOMP_ABI_CALL_POP(0x000AB930u, sub_000AB930, 0u); /* call 0x000AB930 */

loc_000C90DB: ;
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_000C91D8; /* jle: less or equal (signed <=) */

loc_000C90E5: ;
    RECOMP_BACKEDGE();
    esi = ebp;
    PUSH32(esp, 0x000C90ECu); RECOMP_ABI_CALL_POP(0x000CE840u, sub_000CE840, 0u); /* call 0x000CE840 */

loc_000C90EC: ;
    ecx = MEM32(0x2387E8);
    eax = MEM32(ecx + 4);
    eax = eax >> 27;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000C910D; /* je: equal / zero */

loc_000C90FC: ;
    edx = MEM32(0x22DDC8);
    _fb = (uint32_t)(0x24) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 0x24;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, edx);
    PUSH32(esp, 1);
    PUSH32(esp, 0x000C910Du); RECOMP_ABI_CALL_POP(0x000AA7A0u, sub_000AA7A0, 8u); /* call 0x000AA7A0 */

loc_000C910D: ;
    eax = MEM32(ebp + 0x98);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    eax = MEM32(ebp);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x000C911Fu); RECOMP_ABI_CALL_POP(0x000B6700u, sub_000B6700, 12u); /* call 0x000B6700 */

loc_000C911F: ;
    edi = MEM32(0x2387E8);
    PUSH32(esp, 0x000C912Au); RECOMP_ABI_CALL_POP(0x00083B20u, sub_00083B20, 0u); /* call 0x00083B20 */

loc_000C912A: ;
    ecx = MEM32(0x23715C);
    eax = 1;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, eax (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C9165; /* je: equal / zero */

loc_000C9139: ;
    MEM32(0x23715C) = eax;
    eax = MEM32(0x237164);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C9165; /* jne: not equal / not zero */

loc_000C9147: ;
    ecx = MEM32(0x236AE0);
    eax = 0x237158;
    MEM32(ecx * 4 + 0x236AE8) = eax;
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237164) = eax;
    MEM32(0x236AE0) = ecx;

loc_000C9165: ;
    eax = MEM32(0x23714C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C919F; /* je: equal / zero */

loc_000C916E: ;
    eax = MEM32(0x237154);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(0x23714C) = 0;
    if (CMP_NE(_fa, _fb)) goto loc_000C919F; /* jne: not equal / not zero */

loc_000C9181: ;
    ecx = MEM32(0x236AE0);
    eax = 0x237148;
    MEM32(ecx * 4 + 0x236AE8) = eax;
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237154) = eax;
    MEM32(0x236AE0) = ecx;

loc_000C919F: ;
    ecx = MEM32(ebp + 0x2C);
    eax = MEM32(ecx + 0x28);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    esi = MEM32(ebp + 0x68);
    if (CMP_EQ(_fa, _fb)) goto loc_000C91BB; /* je: equal / zero */

loc_000C91AC: ;
    edx = MEM32(ebp + 0x64);
    eax = MEM32(ebp + 0x5C);
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000C91B9u); RECOMP_ABI_CALL_POP(0x00083190u, sub_00083190, 0u); /* call 0x00083190 */

loc_000C91B9: ;
    goto loc_000C91C8;

loc_000C91BB: ;
    ecx = MEM32(ebp + 0x64);
    edx = MEM32(ebp + 0x60);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C91C8u); RECOMP_ABI_CALL_POP(0x00083240u, sub_00083240, 0u); /* call 0x00083240 */

loc_000C91C8: ;
    eax = MEM32(esp + 0x1C);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ebx++;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, eax (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000C90E5; /* jl: less (signed <) */

loc_000C91D8: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000C91E0
 * Original: 0x000C91E0 - 0x000C940C (556 bytes, 152 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C91E0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000C91E0: ;
    PUSH32(esp, ecx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0xC);
    ecx = ebp;
    PUSH32(esp, 0x000C91EDu); RECOMP_ABI_CALL_POP(0x000C8A30u, sub_000C8A30, 0u); /* call 0x000C8A30 */

loc_000C91ED: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(esp + 4) = eax;
    MEM32(esp + 0xC) = 0;
    if (CMP_LE(_fas, _fbs)) goto loc_000C9407; /* jle: less or equal (signed <=) */

loc_000C9201: ;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    ebx = 1;
    /* nop */

loc_000C9210: ;
    RECOMP_BACKEDGE();
    edx = MEM32(0x2387E8);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(edx + 0x30) = 0x7FFFFFFF;
    MEM32(edx) = 0;
    MEM32(edx + 4) = 0x11000;
    edi = edx + 8;
    ecx = 9;
    { uint32_t _i; int32_t _st = RECOMP_DF_STEP(4); for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*_st) = eax; edi += ecx * _st; }
    ecx = 0; /* rep stosd */
    MEM16(edi) = LO16(eax); edi += RECOMP_DF_STEP(2); /* stosw */
    MEM8(edi) = LO8(eax); edi += RECOMP_DF_STEP(1); /* stosb */
    eax = ebp;
    PUSH32(esp, 0x000C9240u); RECOMP_ABI_CALL_POP(0x000AB2F0u, sub_000AB2F0, 0u); /* call 0x000AB2F0 */

loc_000C9240: ;
    eax = MEM32(ebp + 0x38);
    _fa = (uint32_t)(MEM8(eax + 0x7A)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(eax + 0x7A), LO8(ebx) (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000C9253; /* je: equal / zero */

loc_000C9248: ;
    eax = MEM32(0x2387E8);
    MEM32(eax) = MEM32(eax) | 0x800000;
    _fa = (uint32_t)(MEM32(eax)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */

loc_000C9253: ;
    ecx = MEM32(ebp + 0x38);
    eax = MEM32(ecx + 0x90);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C928A; /* je: equal / zero */

loc_000C9260: ;
    eax = ZX16(MEM16(eax));
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000C927E; /* je: equal / zero */

loc_000C9266: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_000C928A; /* jne: not equal / not zero */

loc_000C9269: ;
    eax = MEM32(ebp + 4);
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000C928A; /* je: equal / zero */

loc_000C9271: ;
    eax = MEM32(0x2387E8);
    MEM32(eax) = MEM32(eax) | 0x1000000;
    _fa = (uint32_t)(MEM32(eax)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    goto loc_000C928A;

loc_000C927E: ;
    eax = MEM32(0x2387E8);
    MEM32(eax + 4) = MEM32(eax + 4) | 0x100000;
    _fa = (uint32_t)(MEM32(eax + 4)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */

loc_000C928A: ;
    _fa = (uint32_t)(MEM8(ebp + 8)) & 0xFFu; _fb = (uint32_t)(4) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 8), 4 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000C92A1; /* je: equal / zero */

loc_000C9290: ;
    eax = MEM32(0x2387E8);
    MEM32(eax) = MEM32(eax) | 0x80000000u;
    _fa = (uint32_t)(MEM32(eax)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM32(eax) = MEM32(eax) | 0x40000000;
    _fa = (uint32_t)(MEM32(eax)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */

loc_000C92A1: ;
    esi = ebp;
    PUSH32(esp, 0x000C92A8u); RECOMP_ABI_CALL_POP(0x000CE5D0u, sub_000CE5D0, 0u); /* call 0x000CE5D0 */

loc_000C92A8: ;
    ecx = ebp;
    PUSH32(esp, 0x000C92AFu); RECOMP_ABI_CALL_POP(0x000AB410u, sub_000AB410, 0u); /* call 0x000AB410 */

loc_000C92AF: ;
    eax = MEM32(0x2387E8);
    MEM32(eax) = MEM32(eax) & 0x7FFFFFFF;
    _fa = (uint32_t)(MEM32(eax)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    eax = MEM32(0x2387E8);
    PUSH32(esp, 0x000C92C4u); RECOMP_ABI_CALL_POP(0x000BAFE0u, sub_000BAFE0, 0u); /* call 0x000BAFE0 */

loc_000C92C4: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C93EF; /* je: equal / zero */

loc_000C92CC: ;
    edx = MEM32(0x2387E8);
    eax = MEM32(edx + 0x3C);
    SET_LO16(ecx, MEM16(eax + 0xC));
    MEM16(ebp + 0x84) = LO16(ecx);
    edx = MEM32(0x2387E8);
    eax = MEM32(edx + 0x3C);
    ecx = MEM32(eax + 8);
    MEM32(ebp + 0x80) = ecx;
    edx = MEM32(0x2387E8);
    eax = MEM32(edx + 0x3C);
    ecx = MEM32(eax);
    edi = ebp;
    MEM32(0x238778) = ecx;
    PUSH32(esp, 0x000C930Au); RECOMP_ABI_CALL_POP(0x000ABD50u, sub_000ABD50, 0u); /* call 0x000ABD50 */

loc_000C930A: ;
    PUSH32(esp, 0x000C930Fu); RECOMP_ABI_CALL_POP(0x000AB930u, sub_000AB930, 0u); /* call 0x000AB930 */

loc_000C930F: ;
    PUSH32(esp, 0x000C9314u); RECOMP_ABI_CALL_POP(0x000CE840u, sub_000CE840, 0u); /* call 0x000CE840 */

loc_000C9314: ;
    ecx = MEM32(0x2387E8);
    edx = MEM32(ecx + 4);
    edx = edx >> 27;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ebx), LO8(edx) (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000C9333; /* je: equal / zero */

loc_000C9324: ;
    eax = MEM32(0x22DDC8);
    _fb = (uint32_t)(0x24) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x24;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, eax);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x000C9333u); RECOMP_ABI_CALL_POP(0x000AA7A0u, sub_000AA7A0, 8u); /* call 0x000AA7A0 */

loc_000C9333: ;
    ecx = MEM32(ebp + 0x98);
    edx = MEM32(esp + 0x18);
    eax = MEM32(ebp);
    PUSH32(esp, 0);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C9349u); RECOMP_ABI_CALL_POP(0x000B6700u, sub_000B6700, 12u); /* call 0x000B6700 */

loc_000C9349: ;
    _fa = (uint32_t)(MEM32(0x23715C)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23715C), ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C937E; /* je: equal / zero */

loc_000C9351: ;
    eax = MEM32(0x237164);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(0x23715C) = ebx;
    if (CMP_NE(_fa, _fb)) goto loc_000C937E; /* jne: not equal / not zero */

loc_000C9360: ;
    ecx = MEM32(0x236AE0);
    eax = 0x237158;
    MEM32(ecx * 4 + 0x236AE8) = eax;
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237164) = eax;
    MEM32(0x236AE0) = ecx;

loc_000C937E: ;
    eax = MEM32(0x23714C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C93B8; /* je: equal / zero */

loc_000C9387: ;
    eax = MEM32(0x237154);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(0x23714C) = 0;
    if (CMP_NE(_fa, _fb)) goto loc_000C93B8; /* jne: not equal / not zero */

loc_000C939A: ;
    ecx = MEM32(0x236AE0);
    eax = 0x237148;
    MEM32(ecx * 4 + 0x236AE8) = eax;
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237154) = eax;
    MEM32(0x236AE0) = ecx;

loc_000C93B8: ;
    edi = MEM32(0x2387E8);
    PUSH32(esp, 0x000C93C3u); RECOMP_ABI_CALL_POP(0x00083B20u, sub_00083B20, 0u); /* call 0x00083B20 */

loc_000C93C3: ;
    eax = MEM32(ebp + 0x2C);
    ecx = MEM32(eax + 0x28);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    esi = MEM32(ebp + 0x68);
    if (CMP_EQ(_fa, _fb)) goto loc_000C93DF; /* je: equal / zero */

loc_000C93D0: ;
    ecx = MEM32(ebp + 0x64);
    edx = MEM32(ebp + 0x5C);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C93DDu); RECOMP_ABI_CALL_POP(0x00083190u, sub_00083190, 0u); /* call 0x00083190 */

loc_000C93DD: ;
    goto loc_000C93EC;

loc_000C93DF: ;
    eax = MEM32(ebp + 0x64);
    ecx = MEM32(ebp + 0x60);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000C93ECu); RECOMP_ABI_CALL_POP(0x00083240u, sub_00083240, 0u); /* call 0x00083240 */

loc_000C93EC: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000C93EF: ;
    eax = MEM32(esp + 0x18);
    ecx = MEM32(esp + 0x10);
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    MEM32(esp + 0x18) = eax;
    if (CMP_L(_fas, _fbs)) goto loc_000C9210; /* jl: less (signed <) */

loc_000C9404: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);

loc_000C9407: ;
    POP32(esp, ebp);
    POP32(esp, ecx);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000C9410
 * Original: 0x000C9410 - 0x000C953A (298 bytes, 89 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C9410(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000C9410: ;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0xC);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    PUSH32(esp, 0xC8A30);
    edi = ebp;
    PUSH32(esp, 0x000C9424u); RECOMP_ABI_CALL_POP(0x000AB860u, sub_000AB860, 4u); /* call 0x000AB860 */

loc_000C9424: ;
    esi = eax;
    MEM32(esp + 0x14) = esi;
    PUSH32(esp, 0x000C942Fu); RECOMP_ABI_CALL_POP(0x000ABD50u, sub_000ABD50, 0u); /* call 0x000ABD50 */

loc_000C942F: ;
    PUSH32(esp, 0x000C9434u); RECOMP_ABI_CALL_POP(0x000AB930u, sub_000AB930, 0u); /* call 0x000AB930 */

loc_000C9434: ;
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_000C9533; /* jle: less or equal (signed <=) */

loc_000C943E: ;
    edi = edi;

loc_000C9440: ;
    RECOMP_BACKEDGE();
    esi = ebp;
    PUSH32(esp, 0x000C9447u); RECOMP_ABI_CALL_POP(0x000CE840u, sub_000CE840, 0u); /* call 0x000CE840 */

loc_000C9447: ;
    ecx = MEM32(0x2387E8);
    eax = MEM32(ecx + 4);
    eax = eax >> 27;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000C9468; /* je: equal / zero */

loc_000C9457: ;
    edx = MEM32(0x22DDC8);
    _fb = (uint32_t)(0x24) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 0x24;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, edx);
    PUSH32(esp, 1);
    PUSH32(esp, 0x000C9468u); RECOMP_ABI_CALL_POP(0x000AA7A0u, sub_000AA7A0, 8u); /* call 0x000AA7A0 */

loc_000C9468: ;
    eax = MEM32(ebp + 0x98);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    eax = MEM32(ebp);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x000C947Au); RECOMP_ABI_CALL_POP(0x000B6700u, sub_000B6700, 12u); /* call 0x000B6700 */

loc_000C947A: ;
    edi = MEM32(0x2387E8);
    PUSH32(esp, 0x000C9485u); RECOMP_ABI_CALL_POP(0x00083B20u, sub_00083B20, 0u); /* call 0x00083B20 */

loc_000C9485: ;
    ecx = MEM32(0x23715C);
    eax = 1;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, eax (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C94C0; /* je: equal / zero */

loc_000C9494: ;
    MEM32(0x23715C) = eax;
    eax = MEM32(0x237164);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C94C0; /* jne: not equal / not zero */

loc_000C94A2: ;
    ecx = MEM32(0x236AE0);
    eax = 0x237158;
    MEM32(ecx * 4 + 0x236AE8) = eax;
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237164) = eax;
    MEM32(0x236AE0) = ecx;

loc_000C94C0: ;
    eax = MEM32(0x23714C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C94FA; /* je: equal / zero */

loc_000C94C9: ;
    eax = MEM32(0x237154);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(0x23714C) = 0;
    if (CMP_NE(_fa, _fb)) goto loc_000C94FA; /* jne: not equal / not zero */

loc_000C94DC: ;
    ecx = MEM32(0x236AE0);
    eax = 0x237148;
    MEM32(ecx * 4 + 0x236AE8) = eax;
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237154) = eax;
    MEM32(0x236AE0) = ecx;

loc_000C94FA: ;
    ecx = MEM32(ebp + 0x2C);
    eax = MEM32(ecx + 0x28);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    esi = MEM32(ebp + 0x68);
    if (CMP_EQ(_fa, _fb)) goto loc_000C9516; /* je: equal / zero */

loc_000C9507: ;
    edx = MEM32(ebp + 0x64);
    eax = MEM32(ebp + 0x5C);
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000C9514u); RECOMP_ABI_CALL_POP(0x00083190u, sub_00083190, 0u); /* call 0x00083190 */

loc_000C9514: ;
    goto loc_000C9523;

loc_000C9516: ;
    ecx = MEM32(ebp + 0x64);
    edx = MEM32(ebp + 0x60);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C9523u); RECOMP_ABI_CALL_POP(0x00083240u, sub_00083240, 0u); /* call 0x00083240 */

loc_000C9523: ;
    eax = MEM32(esp + 0x1C);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ebx++;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, eax (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000C9440; /* jl: less (signed <) */

loc_000C9533: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000C9540
 * Original: 0x000C9540 - 0x000C95E8 (168 bytes, 61 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C9540(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000C9540: ;
    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esi + 0x18) = eax;
    MEM32(esi + 4) = 0x20;
    MEM32(esi + 0xC) = ebx;
    MEM32(esi + 0x10) = ebx;
    MEM32(esi + 0x54) = 0x3F800000;
    ecx = MEM32(eax);
    PUSH32(esp, ebp);
    MEM32(esi + 0x1C) = ecx;
    SET_LO16(edx, MEM16(eax + 0x28));
    PUSH32(esp, edi);
    eax = esi;
    MEM16(esi + 0x20) = LO16(edx);
    MEM8(esi + 0x41) = 0xFF;
    MEM8(esi + 0x42) = LO8(ebx);
    PUSH32(esp, 0x000C9578u); RECOMP_ABI_CALL_POP(0x000AAF50u, sub_000AAF50, 0u); /* call 0x000AAF50 */

loc_000C9578: ;
    eax = MEM32(esi + 0x18);
    ecx = MEM32(eax + 4);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C9587; /* je: equal / zero */

loc_000C9582: ;
    SET_LO8(ecx, MEM8(ecx + 2));
    goto loc_000C9589;

loc_000C9587: ;
    SET_LO8(ecx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */

loc_000C9589: ;
    edi = MEM32(eax + 4);
    SET_LO8(eax, MEM8(eax + 0x1B));
    ebp = ZX8(LO8(ecx));
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, 0 (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_000C95E3; /* jle: less or equal (signed <=) */

loc_000C9596: ;
    SET_LO16(eax, ZX8(LO8(eax)));
    MEM16(esp + 0xC) = LO16(eax);
    /* nop */

loc_000C95A0: ;
    RECOMP_BACKEDGE();
    edx = MEM32(esi + 0x18);
    MEM8(esi + 0x23) = LO8(ebx);
    eax = MEM32(edx + 4);
    ecx = ZX8(LO8(ebx));
    edx = MEM32(eax + ecx * 4 + 0x10);
    eax = MEM32(esp + 0xC);
    MEM32(esi + 0x24) = edx;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(MEM16(edi + 0xE)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), MEM16(edi + 0xE) (16-bit) */
    if (CMP_B(_fa, _fb)) goto loc_000C95BF; /* jb: below (unsigned <) */

loc_000C95BD: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_000C95BF: ;
    edx = ZX8(MEM8(edi + 2));
    eax = ZX16(LO16(eax));
    _fa = ((int64_t)(int32_t)(edx) * (int64_t)(int32_t)(eax) != (int64_t)(int32_t)((uint32_t)(edx) * (uint32_t)(eax))); /* imul: CF = OF = the product did not fit */
    edx = (uint32_t)((int32_t)edx * (int32_t)eax);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + ecx;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = MEM32(edi + edx * 4 + 0x10);
    MEM32(esi + 0x2C) = eax;
    ecx = MEM32(eax + 4);
    PUSH32(esp, esi);
    MEM32(esi + 0x30) = ecx;
    PUSH32(esp, 0x000C95DEu); RECOMP_ABI_CALL_POP(0x000C95F0u, sub_000C95F0, 4u); /* call 0x000C95F0 */

loc_000C95DE: ;
    ebx++;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, ebp (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000C95A0; /* jl: less (signed <) */

loc_000C95E3: ;
    POP32(esp, edi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_000C95F0
 * Original: 0x000C95F0 - 0x000C96FC (268 bytes, 85 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C95F0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000C95F0: ;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0xC);
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(ebp + 8) = ebx;
    edx = MEM32(0x2387E8);
    PUSH32(esp, edi);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(edx + 0x30) = 0x7FFFFFFF;
    MEM32(edx) = ebx;
    MEM32(edx + 4) = 0x11000;
    edi = edx + 8;
    ecx = 9;
    { uint32_t _i; int32_t _st = RECOMP_DF_STEP(4); for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*_st) = eax; edi += ecx * _st; }
    ecx = 0; /* rep stosd */
    MEM16(edi) = LO16(eax); edi += RECOMP_DF_STEP(2); /* stosw */
    MEM8(edi) = LO8(eax); edi += RECOMP_DF_STEP(1); /* stosb */
    eax = ebp;
    PUSH32(esp, 0x000C9628u); RECOMP_ABI_CALL_POP(0x000AB2F0u, sub_000AB2F0, 0u); /* call 0x000AB2F0 */

loc_000C9628: ;
    eax = MEM32(0x2387E8);
    PUSH32(esp, 0x000C9632u); RECOMP_ABI_CALL_POP(0x000BAFE0u, sub_000BAFE0, 0u); /* call 0x000BAFE0 */

loc_000C9632: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C96F6; /* je: equal / zero */

loc_000C963A: ;
    eax = MEM32(0x2387E8);
    ecx = MEM32(eax + 0x3C);
    SET_LO16(edx, MEM16(ecx + 0xC));
    MEM16(ebp + 0x84) = LO16(edx);
    eax = MEM32(0x2387E8);
    ecx = MEM32(eax + 0x3C);
    edx = MEM32(ecx + 8);
    MEM32(ebp + 0x80) = edx;
    eax = MEM32(0x2387E8);
    ecx = MEM32(eax + 0x3C);
    edx = MEM32(ecx);
    edi = ebp;
    MEM32(0x238778) = edx;
    PUSH32(esp, 0x000C9675u); RECOMP_ABI_CALL_POP(0x000ABD50u, sub_000ABD50, 0u); /* call 0x000ABD50 */

loc_000C9675: ;
    PUSH32(esp, ebp);
    PUSH32(esp, 0x000C967Bu); RECOMP_ABI_CALL_POP(0x000C9700u, sub_000C9700, 4u); /* call 0x000C9700 */

loc_000C967B: ;
    edi = MEM32(0x2387E8);
    PUSH32(esp, 0x000C9686u); RECOMP_ABI_CALL_POP(0x00083B20u, sub_00083B20, 0u); /* call 0x00083B20 */

loc_000C9686: ;
    edi = ebp;
    PUSH32(esp, 0x000C968Du); RECOMP_ABI_CALL_POP(0x000AD350u, sub_000AD350, 0u); /* call 0x000AD350 */

loc_000C968D: ;
    eax = MEM32(ebp + 0x2C);
    eax = ZX8(MEM8(eax + 2));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebx (32-bit) */
    MEM32(esp + 0x10) = eax;
    if (CMP_LE(_fas, _fbs)) goto loc_000C96F6; /* jle: less or equal (signed <=) */

loc_000C969C: ;
    PUSH32(esp, esi);
    /* nop */

loc_000C96A0: ;
    RECOMP_BACKEDGE();
    edx = MEM32(ebp + 0x2C);
    eax = ZX8(LO8(ebx));
    ecx = eax + eax * 2;
    eax = edx + ecx * 8 + 0x38;
    MEM8(ebp + 0x40) = LO8(ebx);
    MEM32(ebp + 0x3C) = eax;
    eax = MEM32(eax + 0x14);
    edi = ebp;
    MEM32(ebp + 0x38) = eax;
    PUSH32(esp, 0x000C96C0u); RECOMP_ABI_CALL_POP(0x000AAB30u, sub_000AAB30, 0u); /* call 0x000AAB30 */

loc_000C96C0: ;
    ecx = MEM32(ebp + 0x2C);
    eax = MEM32(ecx + 0x28);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    esi = MEM32(ebp + 0x68);
    if (CMP_EQ(_fa, _fb)) goto loc_000C96DC; /* je: equal / zero */

loc_000C96CD: ;
    edx = MEM32(ebp + 0x64);
    eax = MEM32(ebp + 0x5C);
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000C96DAu); RECOMP_ABI_CALL_POP(0x00083190u, sub_00083190, 0u); /* call 0x00083190 */

loc_000C96DA: ;
    goto loc_000C96E9;

loc_000C96DC: ;
    ecx = MEM32(ebp + 0x64);
    edx = MEM32(ebp + 0x60);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C96E9u); RECOMP_ABI_CALL_POP(0x00083240u, sub_00083240, 0u); /* call 0x00083240 */

loc_000C96E9: ;
    eax = MEM32(esp + 0x1C);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ebx++;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, eax (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000C96A0; /* jl: less (signed <) */

loc_000C96F5: ;
    POP32(esp, esi);

loc_000C96F6: ;
    POP32(esp, edi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000C9700
 * Original: 0x000C9700 - 0x000C9DCD (1741 bytes, 402 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: standard_frame
 */
void sub_000C9700(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* prologue saves caller's frame */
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

loc_000C9700: ;
    PUSH32(esp, ebp);
    ebp = esp;
    g_ebp = ebp; /* publish frame for frameless callees */
    g_seh_ebp = ebp;
    esp = esp & 0xFFFFFFF8u;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fb = (uint32_t)(0xEC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0xEC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    edx = MEM32(0x22DDC8);
    eax = MEM32(ebp + 8);
    ecx = MEM32(eax + 0x18);
    PUSH32(esp, ebx);
    ebx = MEM32(ecx + 0x38);
    ecx = MEM32(0x2387E8);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    _fb = (uint32_t)(0xE4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 0xE4;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, edx);
    PUSH32(esp, 0x25);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000C9732u); RECOMP_ABI_CALL_POP(0x000AA7A0u, sub_000AA7A0, 8u); /* call 0x000AA7A0 */

loc_000C9732: ;
    edx = MEM32(0x22DDC8);
    ecx = 0x35;
    esi = 0x2263D0;
    edi = esp + 0x20;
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
    _fa = (uint32_t)(MEM32(esp + 0xB0)) & 0xFFFFFFFFu; _fb = (uint32_t)(0x600000) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test MEM32(esp + 0xB0), 0x600000 (32-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000C97A6; /* je: equal / zero */

loc_000C9755: ;
    _fa = (uint32_t)(MEM32(esp + 0xB4)) & 0xFFFFFFFFu; _fb = (uint32_t)(3) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(esp + 0xB4), 3 (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_000C97A6; /* jb: below (unsigned <) */

loc_000C975F: ;
    eax = MEM32(edx + 0x2BC);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(MEM32(0x238794)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, MEM32(0x238794) (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C97E9; /* je: equal / zero */

loc_000C976D: ;
    MEM32(0x238794) = eax;
    eax = MEM32(0x23879C);
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edi (32-bit) */
    MEM16(0x238792) = 1;
    if (CMP_NE(_fa, _fb)) goto loc_000C97EB; /* jne: not equal / not zero */

loc_000C9786: ;
    ecx = MEM32(0x23877C);
    eax = 0x238790;
    MEM32(ecx * 4 + 0x238780) = eax;
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x23879C) = eax;
    MEM32(0x23877C) = ecx;
    goto loc_000C97EB;

loc_000C97A6: ;
    eax = MEM32(0x238794);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C97E9; /* je: equal / zero */

loc_000C97AF: ;
    eax = MEM32(0x23879C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(0x238794) = 0;
    MEM16(0x238792) = 1;
    if (CMP_NE(_fa, _fb)) goto loc_000C97E9; /* jne: not equal / not zero */

loc_000C97CB: ;
    ecx = MEM32(0x23877C);
    eax = 0x238790;
    MEM32(ecx * 4 + 0x238780) = eax;
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x23879C) = eax;
    MEM32(0x23877C) = ecx;

loc_000C97E9: ;
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_000C97EB: ;
    eax = MEM32(edx + 0x2B0);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(MEM32(0x2387A4)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, MEM32(0x2387A4) (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C982D; /* je: equal / zero */

loc_000C97F9: ;
    MEM32(0x2387A4) = eax;
    _fa = (uint32_t)(MEM32(0x2387AC)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2387AC), edi (32-bit) */
    MEM16(0x2387A2) = 1;
    if (CMP_NE(_fa, _fb)) goto loc_000C982D; /* jne: not equal / not zero */

loc_000C980F: ;
    ecx = MEM32(0x23877C);
    eax = 0x2387A0;
    MEM32(ecx * 4 + 0x238780) = eax;
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2387AC) = eax;
    MEM32(0x23877C) = ecx;

loc_000C982D: ;
    eax = MEM32(0x237A54);
    esi = 2;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C9868; /* je: equal / zero */

loc_000C983B: ;
    _fa = (uint32_t)(MEM32(0x237A5C)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237A5C), edi (32-bit) */
    MEM32(0x237A54) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000C9868; /* jne: not equal / not zero */

loc_000C9849: ;
    eax = MEM32(0x23784C);
    ecx = 0x237A50;
    MEM32(eax * 4 + 0x237850) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237A5C) = ecx;
    MEM32(0x23784C) = eax;
    goto loc_000C986D;

loc_000C9868: ;
    eax = MEM32(0x23784C);

loc_000C986D: ;
    _fa = (uint32_t)(MEM32(0x237A64)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237A64), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C989B; /* je: equal / zero */

loc_000C9875: ;
    _fa = (uint32_t)(MEM32(0x237A6C)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237A6C), edi (32-bit) */
    MEM32(0x237A64) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000C989B; /* jne: not equal / not zero */

loc_000C9883: ;
    ecx = 0x237A60;
    MEM32(eax * 4 + 0x237850) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237A6C) = ecx;
    MEM32(0x23784C) = eax;

loc_000C989B: ;
    ecx = 0x19;
    _fa = (uint32_t)(MEM32(0x237B14)) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237B14), ecx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C98CE; /* je: equal / zero */

loc_000C98A8: ;
    MEM32(0x237B14) = ecx;
    _fa = (uint32_t)(MEM32(0x237B1C)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237B1C), edi (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C98CE; /* jne: not equal / not zero */

loc_000C98B6: ;
    ecx = 0x237B10;
    MEM32(eax * 4 + 0x237850) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237B1C) = ecx;
    MEM32(0x23784C) = eax;

loc_000C98CE: ;
    _fa = (uint32_t)(MEM32(0x237B34)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237B34), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C98FC; /* je: equal / zero */

loc_000C98D6: ;
    _fa = (uint32_t)(MEM32(0x237B3C)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237B3C), edi (32-bit) */
    MEM32(0x237B34) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000C98FC; /* jne: not equal / not zero */

loc_000C98E4: ;
    ecx = 0x237B30;
    MEM32(eax * 4 + 0x237850) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237B3C) = ecx;
    MEM32(0x23784C) = eax;

loc_000C98FC: ;
    _fa = (uint32_t)(MEM32(0x237B44)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237B44), edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C992A; /* je: equal / zero */

loc_000C9904: ;
    _fa = (uint32_t)(MEM32(0x237B4C)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237B4C), edi (32-bit) */
    MEM32(0x237B44) = edi;
    if (CMP_NE(_fa, _fb)) goto loc_000C992A; /* jne: not equal / not zero */

loc_000C9912: ;
    ecx = 0x237B40;
    MEM32(eax * 4 + 0x237850) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237B4C) = ecx;
    MEM32(0x23784C) = eax;

loc_000C992A: ;
    _fa = (uint32_t)(MEM32(0x237A94)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237A94), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C9958; /* je: equal / zero */

loc_000C9932: ;
    _fa = (uint32_t)(MEM32(0x237A9C)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237A9C), edi (32-bit) */
    MEM32(0x237A94) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000C9958; /* jne: not equal / not zero */

loc_000C9940: ;
    ecx = 0x237A90;
    MEM32(eax * 4 + 0x237850) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237A9C) = ecx;
    MEM32(0x23784C) = eax;

loc_000C9958: ;
    _fa = (uint32_t)(MEM32(0x237A84)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237A84), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C9986; /* je: equal / zero */

loc_000C9960: ;
    _fa = (uint32_t)(MEM32(0x237A8C)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237A8C), edi (32-bit) */
    MEM32(0x237A84) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000C9986; /* jne: not equal / not zero */

loc_000C996E: ;
    ecx = 0x237A80;
    MEM32(eax * 4 + 0x237850) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237A8C) = ecx;
    MEM32(0x23784C) = eax;

loc_000C9986: ;
    _fa = (uint32_t)(MEM32(0x237AA4)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237AA4), edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C99B4; /* je: equal / zero */

loc_000C998E: ;
    _fa = (uint32_t)(MEM32(0x237AAC)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237AAC), edi (32-bit) */
    MEM32(0x237AA4) = edi;
    if (CMP_NE(_fa, _fb)) goto loc_000C99B4; /* jne: not equal / not zero */

loc_000C999C: ;
    ecx = 0x237AA0;
    MEM32(eax * 4 + 0x237850) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237AAC) = ecx;
    MEM32(0x23784C) = eax;

loc_000C99B4: ;
    fp_push(MEMF(ebx + 4)); /* fld float */
    ecx = MEM32(ebx);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 0x2C8)); /* fmul dword ptr [edx + 0x2c8] */
    MEM32(esp + 0x14) = ecx;
    edx = MEM32(0x237BB4);
    MEMF(esp + 0x10) = (float)fp_top(); /* fst */
    fp_top() = sin(fp_top()); g_fp_cc &= (uint16_t)~0x0400u; /* fsin */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x14)); /* fmul dword ptr [esp + 0x14] */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = cos(fp_top()); g_fp_cc &= (uint16_t)~0x0400u; /* fcos */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x14)); /* fmul dword ptr [esp + 0x14] */
    MEMF(esp + 0x14) = (float)fp_top(); /* fst */
    ecx = MEM32(esp + 0x14);
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edx (32-bit) */
    fp_top() = -fp_top(); /* fchs */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    if (CMP_EQ(_fa, _fb)) goto loc_000C9A21; /* je: equal / zero */

loc_000C99FB: ;
    MEM32(0x237BB4) = ecx;
    _fa = (uint32_t)(MEM32(0x237BBC)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237BBC), edi (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C9A21; /* jne: not equal / not zero */

loc_000C9A09: ;
    ecx = 0x237BB0;
    MEM32(eax * 4 + 0x237850) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237BBC) = ecx;
    MEM32(0x23784C) = eax;

loc_000C9A21: ;
    ecx = MEM32(esp + 0x10);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(MEM32(0x237BC4)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, MEM32(0x237BC4) (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C9A53; /* je: equal / zero */

loc_000C9A2D: ;
    MEM32(0x237BC4) = ecx;
    _fa = (uint32_t)(MEM32(0x237BCC)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237BCC), edi (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C9A53; /* jne: not equal / not zero */

loc_000C9A3B: ;
    ecx = 0x237BC0;
    MEM32(eax * 4 + 0x237850) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237BCC) = ecx;
    MEM32(0x23784C) = eax;

loc_000C9A53: ;
    ecx = MEM32(esp + 0x18);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(MEM32(0x237BE4)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, MEM32(0x237BE4) (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C9A85; /* je: equal / zero */

loc_000C9A5F: ;
    MEM32(0x237BE4) = ecx;
    _fa = (uint32_t)(MEM32(0x237BEC)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237BEC), edi (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C9A85; /* jne: not equal / not zero */

loc_000C9A6D: ;
    ecx = 0x237BE0;
    MEM32(eax * 4 + 0x237850) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237BEC) = ecx;
    MEM32(0x23784C) = eax;

loc_000C9A85: ;
    ecx = MEM32(esp + 0x1C);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(MEM32(0x237BD4)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, MEM32(0x237BD4) (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C9AB7; /* je: equal / zero */

loc_000C9A91: ;
    MEM32(0x237BD4) = ecx;
    _fa = (uint32_t)(MEM32(0x237BDC)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237BDC), edi (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C9AB7; /* jne: not equal / not zero */

loc_000C9A9F: ;
    ecx = 0x237BD0;
    MEM32(eax * 4 + 0x237850) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237BDC) = ecx;
    MEM32(0x23784C) = eax;

loc_000C9AB7: ;
    edx = MEM32(0x237D14);
    ecx = 0xC;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C9AEC; /* je: equal / zero */

loc_000C9AC6: ;
    MEM32(0x237D14) = ecx;
    _fa = (uint32_t)(MEM32(0x237D1C)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237D1C), edi (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C9AEC; /* jne: not equal / not zero */

loc_000C9AD4: ;
    ecx = 0x237D10;
    MEM32(eax * 4 + 0x237850) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237D1C) = ecx;
    MEM32(0x23784C) = eax;

loc_000C9AEC: ;
    _fa = (uint32_t)(MEM32(0x237D34)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237D34), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C9B1A; /* je: equal / zero */

loc_000C9AF4: ;
    _fa = (uint32_t)(MEM32(0x237D3C)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237D3C), edi (32-bit) */
    MEM32(0x237D34) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000C9B1A; /* jne: not equal / not zero */

loc_000C9B02: ;
    ecx = 0x237D30;
    MEM32(eax * 4 + 0x237850) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237D3C) = ecx;
    MEM32(0x23784C) = eax;

loc_000C9B1A: ;
    _fa = (uint32_t)(MEM32(0x237D44)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237D44), edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C9B48; /* je: equal / zero */

loc_000C9B22: ;
    _fa = (uint32_t)(MEM32(0x237D4C)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237D4C), edi (32-bit) */
    MEM32(0x237D44) = edi;
    if (CMP_NE(_fa, _fb)) goto loc_000C9B48; /* jne: not equal / not zero */

loc_000C9B30: ;
    ecx = 0x237D40;
    MEM32(eax * 4 + 0x237850) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237D4C) = ecx;
    MEM32(0x23784C) = eax;

loc_000C9B48: ;
    edx = MEM32(0x237D54);
    ecx = 1;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C9B7D; /* je: equal / zero */

loc_000C9B57: ;
    MEM32(0x237D54) = ecx;
    _fa = (uint32_t)(MEM32(0x237D5C)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237D5C), edi (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C9B7D; /* jne: not equal / not zero */

loc_000C9B65: ;
    ecx = 0x237D50;
    MEM32(eax * 4 + 0x237850) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237D5C) = ecx;
    MEM32(0x23784C) = eax;

loc_000C9B7D: ;
    _fa = (uint32_t)(MEM32(0x237C94)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237C94), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C9BAB; /* je: equal / zero */

loc_000C9B85: ;
    _fa = (uint32_t)(MEM32(0x237C9C)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237C9C), edi (32-bit) */
    MEM32(0x237C94) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000C9BAB; /* jne: not equal / not zero */

loc_000C9B93: ;
    ecx = 0x237C90;
    MEM32(eax * 4 + 0x237850) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237C9C) = ecx;
    MEM32(0x23784C) = eax;

loc_000C9BAB: ;
    _fa = (uint32_t)(MEM32(0x237C84)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237C84), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C9BD9; /* je: equal / zero */

loc_000C9BB3: ;
    _fa = (uint32_t)(MEM32(0x237C8C)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237C8C), edi (32-bit) */
    MEM32(0x237C84) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000C9BD9; /* jne: not equal / not zero */

loc_000C9BC1: ;
    ecx = 0x237C80;
    MEM32(eax * 4 + 0x237850) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237C8C) = ecx;
    MEM32(0x23784C) = eax;

loc_000C9BD9: ;
    _fa = (uint32_t)(MEM32(0x237CA4)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237CA4), edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C9C07; /* je: equal / zero */

loc_000C9BE1: ;
    _fa = (uint32_t)(MEM32(0x237CAC)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237CAC), edi (32-bit) */
    MEM32(0x237CA4) = edi;
    if (CMP_NE(_fa, _fb)) goto loc_000C9C07; /* jne: not equal / not zero */

loc_000C9BEF: ;
    ecx = 0x237CA0;
    MEM32(eax * 4 + 0x237850) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237CAC) = ecx;
    MEM32(0x23784C) = eax;

loc_000C9C07: ;
    edx = MEM32(0x237E24);
    ecx = 0xFFFFFF;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C9C3C; /* je: equal / zero */

loc_000C9C16: ;
    MEM32(0x237E24) = ecx;
    _fa = (uint32_t)(MEM32(0x237E2C)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237E2C), edi (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C9C3C; /* jne: not equal / not zero */

loc_000C9C24: ;
    ecx = 0x237E20;
    MEM32(eax * 4 + 0x237850) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237E2C) = ecx;
    MEM32(0x23784C) = eax;

loc_000C9C3C: ;
    edx = MEM32(0x237C54);
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, esi (32-bit) */
    edi = 0x237C50;
    if (CMP_EQ(_fa, _fb)) goto loc_000C9C70; /* je: equal / zero */

loc_000C9C4B: ;
    ecx = MEM32(0x237C5C);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    edx = esi;
    MEM32(0x237C54) = edx;
    if (CMP_NE(_fa, _fb)) goto loc_000C9C70; /* jne: not equal / not zero */

loc_000C9C5D: ;
    MEM32(eax * 4 + 0x237850) = edi;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237C5C) = edi;
    MEM32(0x23784C) = eax;

loc_000C9C70: ;
    ecx = MEM32(0x237C64);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(2) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 2 (32-bit) */
    esi = 0x237C60;
    if (CMP_EQ(_fa, _fb)) goto loc_000C9CA8; /* je: equal / zero */

loc_000C9C80: ;
    ebx = MEM32(0x237C6C);
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, 0 (32-bit) */
    ecx = 2;
    MEM32(0x237C64) = ecx;
    if (CMP_NE(_fa, _fb)) goto loc_000C9CA8; /* jne: not equal / not zero */

loc_000C9C95: ;
    MEM32(eax * 4 + 0x237850) = esi;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237C6C) = esi;
    MEM32(0x23784C) = eax;

loc_000C9CA8: ;
    ebx = 3;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C9CD4; /* je: equal / zero */

loc_000C9CB1: ;
    edx = MEM32(0x237C5C);
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0 (32-bit) */
    MEM32(0x237C54) = ebx;
    if (CMP_NE(_fa, _fb)) goto loc_000C9CD4; /* jne: not equal / not zero */

loc_000C9CC1: ;
    MEM32(eax * 4 + 0x237850) = edi;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237C5C) = edi;
    MEM32(0x23784C) = eax;

loc_000C9CD4: ;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C9CFB; /* je: equal / zero */

loc_000C9CD8: ;
    ecx = MEM32(0x237C6C);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(0x237C64) = ebx;
    if (CMP_NE(_fa, _fb)) goto loc_000C9CFB; /* jne: not equal / not zero */

loc_000C9CE8: ;
    MEM32(eax * 4 + 0x237850) = esi;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237C6C) = esi;
    MEM32(0x23784C) = eax;

loc_000C9CFB: ;
    eax = MEM32(0x2387B4);
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C9D3B; /* je: equal / zero */

loc_000C9D06: ;
    _fa = (uint32_t)(MEM32(0x2387BC)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2387BC), edx (32-bit) */
    MEM32(0x2387B4) = edx;
    MEM16(0x2387B2) = 1;
    if (CMP_NE(_fa, _fb)) goto loc_000C9D3B; /* jne: not equal / not zero */

loc_000C9D1D: ;
    ecx = MEM32(0x23877C);
    eax = 0x2387B0;
    MEM32(ecx * 4 + 0x238780) = eax;
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2387BC) = eax;
    MEM32(0x23877C) = ecx;

loc_000C9D3B: ;
    _fa = (uint32_t)(MEM32(0x2387C4)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2387C4), edx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C9D78; /* je: equal / zero */

loc_000C9D43: ;
    _fa = (uint32_t)(MEM32(0x2387CC)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2387CC), edx (32-bit) */
    MEM32(0x2387C4) = edx;
    MEM16(0x2387C2) = 1;
    if (CMP_NE(_fa, _fb)) goto loc_000C9D78; /* jne: not equal / not zero */

loc_000C9D5A: ;
    ecx = MEM32(0x23877C);
    eax = 0x2387C0;
    MEM32(ecx * 4 + 0x238780) = eax;
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2387CC) = eax;
    MEM32(0x23877C) = ecx;

loc_000C9D78: ;
    edx = MEM32(ebp + 8);
    eax = MEM32(edx + 0x18);
    ecx = MEM32(eax + 0x38);
    fp_push(MEMF(ecx + 8)); /* fld float */
    ecx = MEM32(0x2387E8);
    eax = MEM32(ecx + 0x3C);
    eax = MEM32(eax + 8);
    eax = (uint32_t)(int32_t)SMEM8(eax + 0x34);
    _fb = (uint32_t)(0x60) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x60;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esi = eax;
    esi = esi << 4;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = ecx;
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + esi;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esi = 0x3F800000;
    POP32(esp, edi);
    _fb = (uint32_t)(9) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 9;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ecx + 0x88) = esi;
    MEM32(ecx + 0x8C) = esi;
    eax = eax << 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    POP32(esp, esi);
    MEM32(ecx + 0x94) = 0x3F000000;
    MEMF(eax + edx) = (float)fp_top(); fp_pop(); /* fstp */
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 8; return; /* ret 4 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000C9DD0
 * Original: 0x000C9DD0 - 0x000C9DD6 (6 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C9DD0(void)
{

loc_000C9DD0: ;
    MEM32(0x1D6170) = eax;
    esp += 4; return; /* ret */

}

/**
 * sub_000C9DE0
 * Original: 0x000C9DE0 - 0x000C9E43 (99 bytes, 36 insns)
 * Category: game_render
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C9DE0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C9DE0: ;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x80) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0x80 (32-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_000C9E04; /* jae: above or equal (unsigned >=) */

loc_000C9DE8: ;
    eax = MEM32(0x1D6170);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(MEM32(0x1D6174)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, MEM32(0x1D6174) (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_000C9E42; /* jb: below (unsigned <) */

loc_000C9DF5: ;
    eax = MEM32(0x1D94D0);
    PUSH32(esp, eax);
    eax = eax >> 1;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, eax);
    PUSH32(esp, 0x000C9E03u); RECOMP_ABI_CALL_POP(0x001B7760u, sub_001B7760, 8u); /* call 0x001B7760 */

loc_000C9E03: ;
    esp += 4; return; /* ret */

loc_000C9E04: ;
    eax = MEM32(0x1D8618);
    edx = MEM32(eax);
    eax = MEM32(eax + 4);
    PUSH32(esp, esi);
    esi = edx + ecx * 4;
    _fb = (uint32_t)(0x200) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x200;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, eax (32-bit) */
    POP32(esp, esi);
    if (CMP_AE(_fa, _fb)) goto loc_000C9E1F; /* jae: above or equal (unsigned >=) */

loc_000C9E1C: ;
    eax = edx;
    esp += 4; return; /* ret */

loc_000C9E1F: ;
    eax = MEM32(0x1D94D0);
    edx = eax;
    eax = eax >> 1;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = ecx * 4 + 0x204;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, eax (32-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_000C9E35; /* jbe: below or equal (unsigned <=) */

loc_000C9E33: ;
    eax = ecx;

loc_000C9E35: ;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edx (32-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_000C9E3B; /* jbe: below or equal (unsigned <=) */

loc_000C9E39: ;
    edx = ecx;

loc_000C9E3B: ;
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000C9E42u); RECOMP_ABI_CALL_POP(0x001B7760u, sub_001B7760, 8u); /* call 0x001B7760 */

loc_000C9E42: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000C9E50
 * Original: 0x000C9E50 - 0x000CA031 (481 bytes, 161 insns)
 * Category: game_render
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C9E50(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000C9E50: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x5C) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x5C (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000C9E61; /* jge: greater or equal (signed >=) */

loc_000C9E55: ;
    ecx = MEM32(eax * 4 + 0x207E50);
    g_seh_ebp = ebp; RECOMP_ITAIL(0x001BBA80u); return; /* manual tail jmp 0x001BBA80 */

loc_000C9E61: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x88) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x88 (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000C9E7D; /* jge: greater or equal (signed >=) */

loc_000C9E68: ;
    ecx = MEM32(eax * 4 + 0x207C20);
    MEM32(0x1D8620) = MEM32(0x1D8620) | ecx;
    _fa = (uint32_t)(MEM32(0x1D8620)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM32(eax * 4 + 0x1D8628) = edx;
    esp += 4; return; /* ret */

loc_000C9E7D: ;
    if (CMP_NE(_fa, _fb)) goto loc_000C9E9B; /* jne: not equal / not zero */

loc_000C9E7F: ;
    eax = MEM32(0x1D8618);
    MEM32(eax + 0x790) = edx;
    MEM32(0x1D8620) = MEM32(0x1D8620) | 0x4000;
    _fa = (uint32_t)(MEM32(0x1D8620)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM32(0x1D8848) = edx;
    esp += 4; return; /* ret */

loc_000C9E9B: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x89) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x89 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C9EA9; /* jne: not equal / not zero */

loc_000C9EA2: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C9EA8u); RECOMP_ABI_CALL_POP(0x001BBA00u, sub_001BBA00, 4u); /* call 0x001BBA00 */

loc_000C9EA8: ;
    esp += 4; return; /* ret */

loc_000C9EA9: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x8A) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x8A (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C9EB7; /* jne: not equal / not zero */

loc_000C9EB0: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C9EB6u); RECOMP_ABI_CALL_POP(0x001BB120u, sub_001BB120, 4u); /* call 0x001BB120 */

loc_000C9EB6: ;
    esp += 4; return; /* ret */

loc_000C9EB7: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x8B) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x8B (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C9EC5; /* jne: not equal / not zero */

loc_000C9EBE: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C9EC4u); RECOMP_ABI_CALL_POP(0x001BB930u, sub_001BB930, 4u); /* call 0x001BB930 */

loc_000C9EC4: ;
    esp += 4; return; /* ret */

loc_000C9EC5: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x8C) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x8C (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C9ED3; /* jne: not equal / not zero */

loc_000C9ECC: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C9ED2u); RECOMP_ABI_CALL(0x001BB980u, sub_001BB980); /* call 0x001BB980 */

loc_000C9ED2: ;
    esp += 4; return; /* ret */

loc_000C9ED3: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x8D) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x8D (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C9EE1; /* jne: not equal / not zero */

loc_000C9EDA: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C9EE0u); RECOMP_ABI_CALL(0x001BB9A0u, sub_001BB9A0); /* call 0x001BB9A0 */

loc_000C9EE0: ;
    esp += 4; return; /* ret */

loc_000C9EE1: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x8E) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x8E (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C9EEF; /* jne: not equal / not zero */

loc_000C9EE8: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C9EEEu); RECOMP_ABI_CALL_POP(0x001BB250u, sub_001BB250, 4u); /* call 0x001BB250 */

loc_000C9EEE: ;
    esp += 4; return; /* ret */

loc_000C9EEF: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x8F) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x8F (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C9EFD; /* jne: not equal / not zero */

loc_000C9EF6: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C9EFCu); RECOMP_ABI_CALL_POP(0x001BB2A0u, sub_001BB2A0, 4u); /* call 0x001BB2A0 */

loc_000C9EFC: ;
    esp += 4; return; /* ret */

loc_000C9EFD: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x90) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x90 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C9F0B; /* jne: not equal / not zero */

loc_000C9F04: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C9F0Au); RECOMP_ABI_CALL_POP(0x001BB340u, sub_001BB340, 4u); /* call 0x001BB340 */

loc_000C9F0A: ;
    esp += 4; return; /* ret */

loc_000C9F0B: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x91) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x91 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C9F19; /* jne: not equal / not zero */

loc_000C9F12: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C9F18u); RECOMP_ABI_CALL_POP(0x001BB3F0u, sub_001BB3F0, 4u); /* call 0x001BB3F0 */

loc_000C9F18: ;
    esp += 4; return; /* ret */

loc_000C9F19: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x93) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x93 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C9F27; /* jne: not equal / not zero */

loc_000C9F20: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C9F26u); RECOMP_ABI_CALL_POP(0x001BB180u, sub_001BB180, 4u); /* call 0x001BB180 */

loc_000C9F26: ;
    esp += 4; return; /* ret */

loc_000C9F27: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x92) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x92 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C9F35; /* jne: not equal / not zero */

loc_000C9F2E: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C9F34u); RECOMP_ABI_CALL(0x001BB200u, sub_001BB200); /* call 0x001BB200 */

loc_000C9F34: ;
    esp += 4; return; /* ret */

loc_000C9F35: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x94) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x94 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C9F43; /* jne: not equal / not zero */

loc_000C9F3C: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C9F42u); RECOMP_ABI_CALL_POP(0x001BB470u, sub_001BB470, 4u); /* call 0x001BB470 */

loc_000C9F42: ;
    esp += 4; return; /* ret */

loc_000C9F43: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x95) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x95 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C9F51; /* jne: not equal / not zero */

loc_000C9F4A: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C9F50u); RECOMP_ABI_CALL_POP(0x001BB740u, sub_001BB740, 4u); /* call 0x001BB740 */

loc_000C9F50: ;
    esp += 4; return; /* ret */

loc_000C9F51: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x96) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x96 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C9F5F; /* jne: not equal / not zero */

loc_000C9F58: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C9F5Eu); RECOMP_ABI_CALL_POP(0x001BB8D0u, sub_001BB8D0, 4u); /* call 0x001BB8D0 */

loc_000C9F5E: ;
    esp += 4; return; /* ret */

loc_000C9F5F: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x97) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x97 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C9F6D; /* jne: not equal / not zero */

loc_000C9F66: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C9F6Cu); RECOMP_ABI_CALL_POP(0x001BB0A0u, sub_001BB0A0, 4u); /* call 0x001BB0A0 */

loc_000C9F6C: ;
    esp += 4; return; /* ret */

loc_000C9F6D: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x98) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x98 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C9F7B; /* jne: not equal / not zero */

loc_000C9F74: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C9F7Au); RECOMP_ABI_CALL_POP(0x001BB850u, sub_001BB850, 4u); /* call 0x001BB850 */

loc_000C9F7A: ;
    esp += 4; return; /* ret */

loc_000C9F7B: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x99) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x99 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C9F89; /* jne: not equal / not zero */

loc_000C9F82: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C9F88u); RECOMP_ABI_CALL_POP(0x001BB890u, sub_001BB890, 4u); /* call 0x001BB890 */

loc_000C9F88: ;
    esp += 4; return; /* ret */

loc_000C9F89: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x9A) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x9A (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C9F97; /* jne: not equal / not zero */

loc_000C9F90: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C9F96u); RECOMP_ABI_CALL_POP(0x001BB7F0u, sub_001BB7F0, 4u); /* call 0x001BB7F0 */

loc_000C9F96: ;
    esp += 4; return; /* ret */

loc_000C9F97: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x9B) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x9B (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C9FA5; /* jne: not equal / not zero */

loc_000C9F9E: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C9FA4u); RECOMP_ABI_CALL_POP(0x001BB820u, sub_001BB820, 4u); /* call 0x001BB820 */

loc_000C9FA4: ;
    esp += 4; return; /* ret */

loc_000C9FA5: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x9C) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x9C (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C9FB3; /* jne: not equal / not zero */

loc_000C9FAC: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C9FB2u); RECOMP_ABI_CALL_POP(0x001BB0E0u, sub_001BB0E0, 4u); /* call 0x001BB0E0 */

loc_000C9FB2: ;
    esp += 4; return; /* ret */

loc_000C9FB3: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x9D) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x9D (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C9FC1; /* jne: not equal / not zero */

loc_000C9FBA: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C9FC0u); RECOMP_ABI_CALL_POP(0x001BB4D0u, sub_001BB4D0, 4u); /* call 0x001BB4D0 */

loc_000C9FC0: ;
    esp += 4; return; /* ret */

loc_000C9FC1: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x9E) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x9E (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C9FCF; /* jne: not equal / not zero */

loc_000C9FC8: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C9FCEu); RECOMP_ABI_CALL_POP(0x001BB8B0u, sub_001BB8B0, 4u); /* call 0x001BB8B0 */

loc_000C9FCE: ;
    esp += 4; return; /* ret */

loc_000C9FCF: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x9F) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x9F (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C9FDD; /* jne: not equal / not zero */

loc_000C9FD6: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C9FDCu); RECOMP_ABI_CALL_POP(0x001BB540u, sub_001BB540, 4u); /* call 0x001BB540 */

loc_000C9FDC: ;
    esp += 4; return; /* ret */

loc_000C9FDD: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xA0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xA0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C9FEB; /* jne: not equal / not zero */

loc_000C9FE4: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C9FEAu); RECOMP_ABI_CALL_POP(0x001BB5C0u, sub_001BB5C0, 4u); /* call 0x001BB5C0 */

loc_000C9FEA: ;
    esp += 4; return; /* ret */

loc_000C9FEB: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xA1) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xA1 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C9FF9; /* jne: not equal / not zero */

loc_000C9FF2: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C9FF8u); RECOMP_ABI_CALL_POP(0x001BB600u, sub_001BB600, 4u); /* call 0x001BB600 */

loc_000C9FF8: ;
    esp += 4; return; /* ret */

loc_000C9FF9: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xA2) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xA2 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CA007; /* jne: not equal / not zero */

loc_000CA000: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CA006u); RECOMP_ABI_CALL_POP(0x001BB670u, sub_001BB670, 4u); /* call 0x001BB670 */

loc_000CA006: ;
    esp += 4; return; /* ret */

loc_000CA007: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xA3) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xA3 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CA015; /* jne: not equal / not zero */

loc_000CA00E: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CA014u); RECOMP_ABI_CALL_POP(0x001BB6E0u, sub_001BB6E0, 4u); /* call 0x001BB6E0 */

loc_000CA014: ;
    esp += 4; return; /* ret */

loc_000CA015: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xA4) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xA4 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CA023; /* jne: not equal / not zero */

loc_000CA01C: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CA022u); RECOMP_ABI_CALL_POP(0x001BB700u, sub_001BB700, 4u); /* call 0x001BB700 */

loc_000CA022: ;
    esp += 4; return; /* ret */

loc_000CA023: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xA5) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xA5 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CA030; /* jne: not equal / not zero */

loc_000CA02A: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CA030u); RECOMP_ABI_CALL_POP(0x001BB720u, sub_001BB720, 4u); /* call 0x001BB720 */

loc_000CA030: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000CA040
 * Original: 0x000CA040 - 0x000CA0D1 (145 bytes, 57 insns)
 * Category: game_render
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CA040(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000CA040: ;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0xC) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0xC (32-bit) */
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    ebx = ecx;
    if (CMP_GE(_fas, _fbs)) goto loc_000CA06F; /* jge: greater or equal (signed >=) */

loc_000CA049: ;
    ecx = eax;
    esi = 1;
    esi = esi << ((LO8(ecx)) & 31u);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = MEM32(0x1D8620);
    eax = eax << 5;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = ecx | esi;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + edx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, esi);
    MEM32(eax * 4 + 0x1D5F68) = ebx;
    MEM32(0x1D8620) = ecx;
    POP32(esp, ebx);
    esp += 4; return; /* ret */

loc_000CA06F: ;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x16) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0x16 (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000CA098; /* jge: greater or equal (signed >=) */

loc_000CA074: ;
    esi = MEM32(0x1D8620);
    ecx = MEM32(edx * 4 + 0x207D38);
    esi = esi | ecx;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    eax = eax << 5;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEM32(0x1D8620) = esi;
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + edx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, esi);
    MEM32(eax * 4 + 0x1D5F68) = ebx;
    POP32(esp, ebx);
    esp += 4; return; /* ret */

loc_000CA098: ;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0x1C (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CA0A8; /* jne: not equal / not zero */

loc_000CA09D: ;
    PUSH32(esp, ebx);
    esi = eax;
    PUSH32(esp, 0x000CA0A5u); RECOMP_ABI_CALL_POP(0x001BBB00u, sub_001BBB00, 4u); /* call 0x001BBB00 */

loc_000CA0A5: ;
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

loc_000CA0A8: ;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x1D) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0x1D (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CA0B5; /* jne: not equal / not zero */

loc_000CA0AD: ;
    PUSH32(esp, 0x000CA0B2u); RECOMP_ABI_CALL_POP(0x001BBC80u, sub_001BBC80, 0u); /* call 0x001BBC80 */

loc_000CA0B2: ;
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

loc_000CA0B5: ;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x1E) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0x1E (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CA0C2; /* jne: not equal / not zero */

loc_000CA0BA: ;
    PUSH32(esp, 0x000CA0BFu); RECOMP_ABI_CALL_POP(0x001BBCD0u, sub_001BBCD0, 0u); /* call 0x001BBCD0 */

loc_000CA0BF: ;
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

loc_000CA0C2: ;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x1B) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0x1B (32-bit) */
    if (CMP_G(_fas, _fbs)) goto loc_000CA0CE; /* jg: greater (signed >) */

loc_000CA0C7: ;
    PUSH32(esp, ebx);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CA0CEu); RECOMP_ABI_CALL_POP(0x001BBC10u, sub_001BBC10, 8u); /* call 0x001BBC10 */

loc_000CA0CE: ;
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_000CA0E0
 * Original: 0x000CA0E0 - 0x000CA0FF (31 bytes, 7 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CA0E0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000CA0E0: ;
    PUSH32(esp, 0x1C);
    PUSH32(esp, 0x000CA0E7u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_000CA0E7: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax) = 0x3CA3D70A;
    MEM32(eax + 4) = 0x40400000;
    MEM32(eax + 8) = 0x3F800000;
    esp += 4; return; /* ret */

}

/**
 * sub_000CA100
 * Original: 0x000CA100 - 0x000CA105 (5 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CA100(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000CA100: ;
    g_seh_ebp = ebp; sub_00058010(); return; /* tail jmp 0x00058010 */

}

/**
 * sub_000CA110
 * Original: 0x000CA110 - 0x000CA121 (17 bytes, 7 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CA110(void)
{

loc_000CA110: ;
    edx = MEM32(eax);
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;
    eax = MEM32(eax + 8);
    MEM32(ecx + 8) = eax;
    esp += 4; return; /* ret */

}

/**
 * sub_000CA130
 * Original: 0x000CA130 - 0x000CA147 (23 bytes, 12 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CA130(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000CA130: ;
    PUSH32(esp, esi);
    esi = MEM32(eax);
    PUSH32(esp, edi);
    ecx = 7;
    edi = edx;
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
    ecx = MEM32(eax);
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x1C;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, edi);
    MEM32(eax) = ecx;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000CA150
 * Original: 0x000CA150 - 0x000CA167 (23 bytes, 12 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CA150(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000CA150: ;
    PUSH32(esp, esi);
    esi = MEM32(eax);
    PUSH32(esp, edi);
    ecx = 7;
    edi = edx;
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
    ecx = MEM32(eax);
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x1C;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, edi);
    MEM32(eax) = ecx;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000CA170
 * Original: 0x000CA170 - 0x000CA18C (28 bytes, 9 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CA170(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000CA170: ;
    PUSH32(esp, 0x10);
    PUSH32(esp, 0x000CA177u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_000CA177: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax) = ecx;
    MEM32(eax + 4) = ecx;
    MEM32(eax + 8) = ecx;
    MEM32(eax + 0xC) = 0x3F000000;
    esp += 4; return; /* ret */

}

/**
 * sub_000CA190
 * Original: 0x000CA190 - 0x000CA195 (5 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CA190(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000CA190: ;
    g_seh_ebp = ebp; sub_00058010(); return; /* tail jmp 0x00058010 */

}

/**
 * sub_000CA1A0
 * Original: 0x000CA1A0 - 0x000CA1B7 (23 bytes, 9 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CA1A0(void)
{

loc_000CA1A0: ;
    edx = MEM32(eax);
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;
    edx = MEM32(eax + 8);
    MEM32(ecx + 8) = edx;
    eax = MEM32(eax + 0xC);
    MEM32(ecx + 0xC) = eax;
    esp += 4; return; /* ret */

}

/**
 * sub_000CA1C0
 * Original: 0x000CA1C0 - 0x000CA1CB (11 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CA1C0(void)
{

loc_000CA1C0: ;
    eax = ZX8(LO8(eax));
    eax = eax * 8 + 4;
    esp += 4; return; /* ret */

}

/**
 * sub_000CA1D0
 * Original: 0x000CA1D0 - 0x000CA31E (334 bytes, 102 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CA1D0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000CA1D0: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x2264B0);
    PUSH32(esp, ebx);
    SET_LO8(ebx, MEM8(esp + 0x1C));
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = ZX8(LO8(ebx));
    MEM32(esp + 0x1C) = eax;
    eax = esi * 8 + 4;
    PUSH32(esp, eax);
    PUSH32(esp, 0x000CA1F3u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_000CA1F3: ;
    SET_LO8(edx, MEM8(esp + 0x30));
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM8(eax + 2) = LO8(ebx);
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), LO8(ebx) (8-bit) */
    SET_LO8(ecx, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    MEM32(esp + 0xC) = eax;
    MEM16(eax) = LO16(ebx);
    MEM32(esp + 0x10) = ebx;
    MEM8(esp + 0x14) = 0xFF;
    MEM32(esp + 0x18) = 1;
    ebp = ecx;
    _fa = (uint32_t)(MEM8(esp + 0x24)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(esp + 0x24), LO8(ebx) (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000CA30E; /* je: equal / zero */

loc_000CA22A: ;
    edx = eax + esi * 8 + 4;
    MEM32(esp + 0x24) = edx;
    MEM32(esp + 0x2C) = esi;
    PUSH32(esp, edi);

loc_000CA237: ;
    RECOMP_BACKEDGE();
    edi = MEM32(esp + 0x28);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    edi = edi - 8;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, 0x18);
    MEM32(esp + 0x2C) = edi;
    PUSH32(esp, 0x000CA249u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_000CA249: ;
    edx = MEM32(esp + 0x18);
    esi = eax;
    SET_LO16(eax, MEM16(esp + 0x30));
    MEM16(esi + 4) = LO16(eax);
    eax = MEM32(esp + 0x1C);
    ecx = esi + 8;
    MEM32(ecx) = edx;
    edx = MEM32(esp + 0x20);
    MEM32(ecx + 4) = eax;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, ebx (32-bit) */
    SET_LO8(eax, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    MEM16(esi + 2) = LO16(ebx);
    edi = esp + 0x14;
    MEM16(esi) = LO16(ebx);
    MEM32(ecx + 8) = edx;
    MEM8(esi + 6) = 0x34;
    MEM32(esi + 0x14) = ebx;
    MEM16(esi + 2) = LO16(eax);
    PUSH32(esp, 0x000CA290u); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_000CA290: ;
    edi = ZX8(LO8(eax));
    eax = ZX16(MEM16(esp + 0x2C));
    edi = (uint32_t)((int32_t)edi * (int32_t)eax);
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, ebx (32-bit) */
    MEM32(esi + 0x14) = ebx;
    if (CMP_NE(_fa, _fb)) goto loc_000CA2B0; /* jne: not equal / not zero */

loc_000CA2A2: ;
    PUSH32(esp, edi);
    PUSH32(esp, 0x000CA2A8u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_000CA2A8: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(esi + 0x14) = eax;
    goto loc_000CA2EF;

loc_000CA2B0: ;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(1) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, 1 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CA2EF; /* jne: not equal / not zero */

loc_000CA2B5: ;
    PUSH32(esp, 0xC);
    PUSH32(esp, 0x000CA2BCu); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_000CA2BC: ;
    MEM32(esi + 0x14) = eax;
    PUSH32(esp, edi);
    MEM32(eax) = ebp;
    MEM32(eax + 4) = ebx;
    MEM32(eax + 8) = ebx;
    PUSH32(esp, 0x000CA2CDu); RECOMP_ABI_CALL_POP(0x00073A30u, sub_00073A30, 0u); /* call 0x00073A30 */

loc_000CA2CD: ;
    edx = MEM32(esi + 0x14);
    ecx = MEM32(edx + 4);
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + eax;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = MEM32(edx);
    eax = eax & 0x70000;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x20000) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x20000 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000CA2EC; /* je: equal / zero */

loc_000CA2E6: ;
    ecx = ecx & 0xFFFFFFF;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */

loc_000CA2EC: ;
    MEM32(edx + 4) = ecx;

loc_000CA2EF: ;
    eax = MEM32(esp + 0x28);
    MEM32(eax + 4) = esi;
    MEM16(esi) = MEM16(esi) + 1;
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    MEM32(eax) = 0xFFFFFFFFu;
    MEM32(esp + 0x30) = MEM32(esp + 0x30) - 1;
    _fa = (uint32_t)(MEM32(esp + 0x30)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_000CA237; /* jne: not equal / not zero */

loc_000CA309: ;
    eax = MEM32(esp + 0x10);
    POP32(esp, edi);

loc_000CA30E: ;
    ecx = MEM32(esp + 0x1C);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    PUSH32(esp, 0x000CA31Au); RECOMP_ABI_CALL_POP(0x0014257Bu, sub_0014257B, 0u); /* call 0x0014257B */

loc_000CA31A: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000CA320
 * Original: 0x000CA320 - 0x000CA37A (90 bytes, 34 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CA320(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000CA320: ;
    PUSH32(esp, ecx);
    MEM16(edi) = MEM16(edi) - 1;
    _fa = (uint32_t)(MEM16(edi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    SET_LO16(eax, MEM16(edi));
    if ((_fa != 0)) goto loc_000CA376; /* jne: not equal / not zero */

loc_000CA329: ;
    SET_LO8(eax, MEM8(edi + 2));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    PUSH32(esp, esi);
    MEM32(esp + 4) = 0;
    if (CMP_BE(_fa, _fb)) goto loc_000CA36E; /* jbe: below or equal (unsigned <=) */

loc_000CA339: ;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = edi + 8;
    edi = edi;

loc_000CA340: ;
    RECOMP_BACKEDGE();
    esi = MEM32(ebp);
    MEM16(esi) = MEM16(esi) - 1;
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esi), 0 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CA358; /* jne: not equal / not zero */

loc_000CA34C: ;
    ebx = esi;
    PUSH32(esp, 0x000CA353u); RECOMP_ABI_CALL_POP(0x000C66A0u, sub_000C66A0, 0u); /* call 0x000C66A0 */

loc_000CA353: ;
    PUSH32(esp, 0x000CA358u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_000CA358: ;
    eax = MEM32(esp + 0xC);
    ecx = ZX8(MEM8(edi + 2));
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebp = ebp + 8;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    MEM32(esp + 0xC) = eax;
    if (CMP_L(_fas, _fbs)) goto loc_000CA340; /* jl: less (signed <) */

loc_000CA36C: ;
    POP32(esp, ebp);
    POP32(esp, ebx);

loc_000CA36E: ;
    esi = edi;
    PUSH32(esp, 0x000CA375u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_000CA375: ;
    POP32(esp, esi);

loc_000CA376: ;
    POP32(esp, ecx);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000CA380
 * Original: 0x000CA380 - 0x000CA405 (133 bytes, 49 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: standard_frame
 */
void sub_000CA380(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000CA380: ;
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 8);
    eax = MEM32(ebp + -4);
    eax = eax >> 30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_000CA401; /* jne: not equal / not zero */

loc_000CA38F: ;
    MEM32(ebp + -4) = MEM32(ebp + -4) | 0x40000000;
    _fa = (uint32_t)(MEM32(ebp + -4)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    SET_LO8(eax, MEM8(ebp + 2));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    MEM32(esp + 8) = 0;
    if (CMP_BE(_fa, _fb)) goto loc_000CA401; /* jbe: below or equal (unsigned <=) */

loc_000CA3A5: ;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    ebx = ebp + 8;
    goto loc_000CA3B0;

    /* nop */

loc_000CA3B0: ;
    RECOMP_BACKEDGE();
    esi = MEM32(ebx);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000CA3EA; /* je: equal / zero */

loc_000CA3B6: ;
    eax = esi;
    PUSH32(esp, 0x000CA3BDu); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_000CA3BD: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000CA3E3; /* je: equal / zero */

loc_000CA3C2: ;
    ecx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CA3E3; /* jne: not equal / not zero */

loc_000CA3D2: ;
    edx = MEM32(0x24120C);
    eax = MEM32(edx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_000CA3E3; /* je: equal / zero */

loc_000CA3E1: ;
    MEM32(ebx) = eax;

loc_000CA3E3: ;
    edi = MEM32(ebx);
    PUSH32(esp, 0x000CA3EAu); RECOMP_ABI_CALL_POP(0x000C65E0u, sub_000C65E0, 0u); /* call 0x000C65E0 */

loc_000CA3EA: ;
    eax = MEM32(esp + 0x14);
    ecx = ZX8(MEM8(ebp + 2));
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + 8;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    MEM32(esp + 0x14) = eax;
    if (CMP_L(_fas, _fbs)) goto loc_000CA3B0; /* jl: less (signed <) */

loc_000CA3FE: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);

loc_000CA401: ;
    POP32(esp, ebp);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000CA410
 * Original: 0x000CA410 - 0x000CA529 (281 bytes, 91 insns)
 * Category: game_render
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CA410(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000CA410: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    PUSH32(esp, ebx);
    SET_LO8(ebx, MEM8(ecx));
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(eax + 0x28) = ecx;
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    edx = eax + eax * 2;
    eax = MEM32(ecx + edx * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    PUSH32(esp, esi);
    esi = 0; /* xor self */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(esi, MEM16(ecx));
    _fb = (uint32_t)(2) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 2;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, 1);
    MEM8(esp + 0xC) = LO8(ebx);
    MEM32(eax + 0x28) = ecx;
    eax = MEM32(esp + 0xC);
    PUSH32(esp, esi);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000CA463u); RECOMP_ABI_CALL_POP(0x000CA1D0u, sub_000CA1D0, 0u); /* call 0x000CA1D0 */

loc_000CA463: ;
    ecx = ZX8(LO8(ebx));
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(esp + 0xC) = eax;
    if (CMP_LE(_fas, _fbs)) goto loc_000CA520; /* jle: less or equal (signed <=) */

loc_000CA475: ;
    PUSH32(esp, ebp);
    ebp = ZX16(LO16(esi));
    ebp = ebp + ebp * 2;
    PUSH32(esp, edi);
    ebp = ebp << 2;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ebx = eax + 8;
    MEM32(esp + 0x10) = ecx;
    goto loc_000CA490;

    /* nop */

loc_000CA490: ;
    RECOMP_BACKEDGE();
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    edx = eax + eax * 2;
    eax = MEM32(ecx + edx * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    edx = MEM32(ecx);
    MEM32(ebx + -4) = edx;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + 4;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esi = MEM32(ebx);
    SET_LO8(eax, MEM8(esi + 2));
    SET_LO8(eax, ~LO8(eax));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000CA4BF; /* je: equal / zero */

loc_000CA4BA: ;
    eax = MEM32(esi + 0x14);
    goto loc_000CA4D8;

loc_000CA4BF: ;
    edi = esi + 8;
    PUSH32(esp, 0x000CA4C7u); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_000CA4C7: ;
    PUSH32(esp, 0x000CA4CCu); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_000CA4CC: ;
    esi = MEM32(esi + 0x14);
    PUSH32(esp, 0);
    edi = esi;
    PUSH32(esp, 0x000CA4D8u); RECOMP_ABI_CALL_POP(0x001B6440u, sub_001B6440, 4u); /* call 0x001B6440 */

loc_000CA4D8: ;
    edx = MEM32(0x22D4C0);
    ecx = MEM32(edx + 0x281C);
    ecx = ecx + ecx * 2;
    edx = MEM32(edx + ecx * 8 + 0xC);
    esi = MEM32(edx + 0x28);
    edi = eax;
    ecx = ebp;
    eax = ecx;
    ecx = ecx >> 2;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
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
    ecx = eax;
    eax = MEM32(esp + 0x10);
    ecx = ecx & 3;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    { uint64_t _n = (uint64_t)ecx * 1u;
    if (!g_df && esi < 0xFD000000u && edi < 0xFD000000u && (uint64_t)esi + _n <= 0xFD000000u && (uint64_t)edi + _n <= 0xFD000000u) {
      uint8_t *_d = (uint8_t*)XBOX_PTR(edi), *_s = (uint8_t*)XBOX_PTR(esi);
      if ((uint64_t)edi + _n <= esi || (uint64_t)esi + _n <= edi) memcpy(_d, _s, (size_t)_n);
      else { uint32_t _i; for (_i = 0; _i < ecx; _i++) MEM8(edi + _i*1u) = MEM8(esi + _i*1u); }
      esi += ecx * 1u; edi += ecx * 1u; }
    else { uint32_t _i; int32_t _st = RECOMP_DF_STEP(1);
      for (_i = 0; _i < ecx; _i++) MEM8(edi + _i*_st) = MEM8(esi + _i*_st);
      esi += ecx * _st; edi += ecx * _st; }
    ecx = 0; } /* rep movsb */
    esi = MEM32(edx + 0x28);
    _fb = (uint32_t)(ebp) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + ebp;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + 8;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM32(edx + 0x28) = esi;
    MEM32(esp + 0x10) = eax;
    if ((_fa != 0)) goto loc_000CA490; /* jne: not equal / not zero */

loc_000CA51A: ;
    eax = MEM32(esp + 0x14);
    POP32(esp, edi);
    POP32(esp, ebp);

loc_000CA520: ;
    MEM16(eax) = MEM16(eax) + 1;
    _fa = (uint32_t)(MEM16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    POP32(esp, esi);
    POP32(esp, ebx);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000CA530
 * Original: 0x000CA530 - 0x000CA534 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CA530(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_000CA530: ;
    fp_push(MEMF(eax + 0x58)); /* fld float */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000CA540
 * Original: 0x000CA540 - 0x000CA544 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CA540(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_000CA540: ;
    fp_push(MEMF(eax + 0x3C)); /* fld float */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000CA550
 * Original: 0x000CA550 - 0x000CA554 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CA550(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_000CA550: ;
    fp_push(MEMF(eax + 0x50)); /* fld float */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000CA560
 * Original: 0x000CA560 - 0x000CA564 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CA560(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_000CA560: ;
    fp_push(MEMF(eax + 0x54)); /* fld float */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000CA570
 * Original: 0x000CA570 - 0x000CA57E (14 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CA570(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000CA570: ;
    PUSH32(esp, 0x8C);
    PUSH32(esp, 0x000CA57Au); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_000CA57A: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000CA580
 * Original: 0x000CA580 - 0x000CA585 (5 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CA580(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000CA580: ;
    g_seh_ebp = ebp; sub_00058010(); return; /* tail jmp 0x00058010 */

}

/**
 * sub_000CA590
 * Original: 0x000CA590 - 0x000CA7EA (602 bytes, 183 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CA590(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000CA590: ;
    edx = MEM32(0x22D4C0);
    ecx = MEM32(edx + 0x281C);
    ecx = ecx + ecx * 2;
    edx = MEM32(edx + ecx * 8 + 0xC);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = MEM32(edx + 0x28);
    PUSH32(esp, edi);
    ecx = 0xD;
    edi = eax;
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
    _fb = (uint32_t)(0x34) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(edx + 0x28) = MEM32(edx + 0x28) + 0x34;
    _fa = (uint32_t)(MEM32(edx + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(eax);
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000CA6AB; /* je: equal / zero */

loc_000CA5BF: ;
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000CA5FF; /* je: equal / zero */

loc_000CA5C2: ;
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000CA5CB; /* je: equal / zero */

loc_000CA5C5: ;
    POP32(esp, edi);
    POP32(esp, esi);
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    POP32(esp, ebx);
    esp += 4; return; /* ret */

loc_000CA5CB: ;
    edx = MEM32(0x22D4C0);
    ecx = MEM32(edx + 0x281C);
    esi = MEM32(eax + 0x38);
    ecx = ecx + ecx * 2;
    ecx = MEM32(edx + ecx * 8 + 0xC);
    edx = MEM32(ecx + 0x28);
    edi = MEM32(edx);
    MEM32(esi) = edi;
    edi = MEM32(edx + 4);
    MEM32(esi + 4) = edi;
    edx = MEM32(edx + 8);
    MEM32(esi + 8) = edx;
    edx = MEM32(ecx + 0x28);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 0xC;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    goto loc_000CA757;

loc_000CA5FF: ;
    edx = MEM32(0x22D4C0);
    ecx = MEM32(edx + 0x281C);
    esi = MEM32(eax + 0x34);
    ecx = ecx + ecx * 2;
    ecx = MEM32(edx + ecx * 8 + 0xC);
    edx = MEM32(ecx + 0x28);
    edi = MEM32(edx);
    MEM32(esi) = edi;
    edi = MEM32(edx + 4);
    MEM32(esi + 4) = edi;
    edx = MEM32(edx + 8);
    MEM32(esi + 8) = edx;
    ebx = MEM32(ecx + 0x28);
    esi = 0xC;
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + esi;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ecx + 0x28) = ebx;
    edx = MEM32(0x22D4C0);
    ecx = MEM32(edx + 0x281C);
    edi = MEM32(eax + 0x38);
    ecx = ecx + ecx * 2;
    ecx = MEM32(edx + ecx * 8 + 0xC);
    edx = MEM32(ecx + 0x28);
    ebx = MEM32(edx);
    MEM32(edi) = ebx;
    ebx = MEM32(edx + 4);
    MEM32(edi + 4) = ebx;
    edx = MEM32(edx + 8);
    MEM32(edi + 8) = edx;
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(ecx + 0x28) = MEM32(ecx + 0x28) + esi;
    _fa = (uint32_t)(MEM32(ecx + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edx = MEM32(0x22D4C0);
    ecx = MEM32(edx + 0x281C);
    ecx = ecx + ecx * 2;
    edx = MEM32(edx + ecx * 8 + 0xC);
    esi = MEM32(edx + 0x28);
    ecx = 7;
    edi = eax + 0x3C;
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
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(edx + 0x28) = MEM32(edx + 0x28) + 0x1C;
    _fa = (uint32_t)(MEM32(edx + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edx = MEM32(0x22D4C0);
    ecx = MEM32(edx + 0x281C);
    ecx = ecx + ecx * 2;
    ecx = MEM32(edx + ecx * 8 + 0xC);
    edx = MEM32(ecx + 0x28);
    edx = MEM32(edx);
    MEM32(eax + 0x58) = edx;
    edx = MEM32(ecx + 0x28);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 4;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    goto loc_000CA757;

loc_000CA6AB: ;
    edx = MEM32(0x22D4C0);
    ecx = MEM32(edx + 0x281C);
    esi = MEM32(eax + 0x34);
    ecx = ecx + ecx * 2;
    ecx = MEM32(edx + ecx * 8 + 0xC);
    edx = MEM32(ecx + 0x28);
    edi = MEM32(edx);
    MEM32(esi) = edi;
    edi = MEM32(edx + 4);
    MEM32(esi + 4) = edi;
    edx = MEM32(edx + 8);
    MEM32(esi + 8) = edx;
    edx = MEM32(ecx + 0x28);
    esi = 0xC;
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + esi;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ecx + 0x28) = edx;
    edx = MEM32(0x22D4C0);
    ecx = MEM32(edx + 0x281C);
    ecx = ecx + ecx * 2;
    ecx = MEM32(edx + ecx * 8 + 0xC);
    edx = MEM32(ecx + 0x28);
    edx = MEM32(edx);
    MEM32(eax + 0x3C) = edx;
    PUSH32(esp, ebp);
    ebp = MEM32(ecx + 0x28);
    edi = 4;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebp = ebp + edi;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ecx + 0x28) = ebp;
    edx = MEM32(0x22D4C0);
    ecx = MEM32(edx + 0x281C);
    ecx = ecx + ecx * 2;
    ecx = MEM32(edx + ecx * 8 + 0xC);
    edx = MEM32(ecx + 0x28);
    ebp = MEM32(edx);
    ebx = eax + 0x44;
    MEM32(ebx) = ebp;
    ebp = MEM32(edx + 4);
    MEM32(ebx + 4) = ebp;
    edx = MEM32(edx + 8);
    MEM32(ebx + 8) = edx;
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(ecx + 0x28) = MEM32(ecx + 0x28) + esi;
    _fa = (uint32_t)(MEM32(ecx + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edx = MEM32(0x22D4C0);
    ecx = MEM32(edx + 0x281C);
    ecx = ecx + ecx * 2;
    ecx = MEM32(edx + ecx * 8 + 0xC);
    edx = MEM32(ecx + 0x28);
    edx = MEM32(edx);
    MEM32(eax + 0x58) = edx;
    edx = MEM32(ecx + 0x28);
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + edi;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, ebp);

loc_000CA757: ;
    MEM32(ecx + 0x28) = edx;
    edx = MEM32(0x22D4C0);
    ecx = MEM32(edx + 0x281C);
    ecx = ecx + ecx * 2;
    ecx = MEM32(edx + ecx * 8 + 0xC);
    edx = MEM32(ecx + 0x28);
    SET_LO16(edx, MEM16(edx));
    MEM16(eax + 0x5E) = LO16(edx);
    esi = MEM32(ecx + 0x28);
    ebx = 2;
    _fb = (uint32_t)(ebx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + ebx;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ecx + 0x28) = esi;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(ecx, MEM16(eax + 0x5E));
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ebx), LO8(ecx) (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000CA79A; /* je: equal / zero */

loc_000CA78E: ;
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0x20) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 0x20 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_000CA79A; /* jne: not equal / not zero */

loc_000CA793: ;
    ecx = ecx | 0x20;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM16(eax + 0x5E) = LO16(ecx);

loc_000CA79A: ;
    _fa = (uint32_t)(MEM8(eax + 0x5E)) & 0xFFu; _fb = (uint32_t)(0x40) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(eax + 0x5E), 0x40 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000CA7C0; /* je: equal / zero */

loc_000CA7A0: ;
    edx = MEM32(0x22D4C0);
    ecx = MEM32(edx + 0x281C);
    ecx = ecx + ecx * 2;
    ecx = MEM32(edx + ecx * 8 + 0xC);
    edx = MEM32(ecx + 0x28);
    SET_LO16(edx, MEM16(edx));
    MEM16(eax + 0x60) = LO16(edx);
    _fb = (uint32_t)(ebx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(ecx + 0x28) = MEM32(ecx + 0x28) + ebx;
    _fa = (uint32_t)(MEM32(ecx + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000CA7C0: ;
    _fa = (uint32_t)(MEM8(eax + 0x5F)) & 0xFFu; _fb = (uint32_t)(4) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(eax + 0x5F), 4 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000CA7E4; /* je: equal / zero */

loc_000CA7C6: ;
    edx = MEM32(0x22D4C0);
    ecx = MEM32(edx + 0x281C);
    ecx = ecx + ecx * 2;
    ecx = MEM32(edx + ecx * 8 + 0xC);
    edx = MEM32(ecx + 0x28);
    SET_LO8(edx, MEM8(edx));
    MEM8(eax + 0x62) = LO8(edx);
    MEM32(ecx + 0x28) = MEM32(ecx + 0x28) + 1;
    _fa = (uint32_t)(MEM32(ecx + 0x28)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */

loc_000CA7E4: ;
    POP32(esp, edi);
    POP32(esp, esi);
    SET_LO8(eax, 1);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_000CA7F0
 * Original: 0x000CA7F0 - 0x000CA99F (431 bytes, 171 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CA7F0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000CA7F0: ;
    edx = MEM32(eax);
    edx = MEM32(edx);
    MEM32(ecx) = edx;
    edx = MEM32(eax);
    PUSH32(esp, esi);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 4;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax) = edx;
    PUSH32(esp, edi);
    edi = MEM32(edx);
    esi = ecx + 4;
    MEM32(esi) = edi;
    edi = MEM32(edx + 4);
    MEM32(esi + 4) = edi;
    edi = MEM32(edx + 8);
    MEM32(esi + 8) = edi;
    edx = MEM32(edx + 0xC);
    MEM32(esi + 0xC) = edx;
    edi = MEM32(eax);
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 0x10;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax) = edi;
    edx = edi;
    edi = MEM32(edx);
    esi = ecx + 0x14;
    MEM32(esi) = edi;
    edi = MEM32(edx + 4);
    MEM32(esi + 4) = edi;
    edi = MEM32(edx + 8);
    MEM32(esi + 8) = edi;
    edx = MEM32(edx + 0xC);
    MEM32(esi + 0xC) = edx;
    esi = MEM32(eax);
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x10;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax) = esi;
    edx = esi;
    edi = MEM32(edx);
    esi = ecx + 0x24;
    MEM32(esi) = edi;
    edi = MEM32(edx + 4);
    MEM32(esi + 4) = edi;
    edi = MEM32(edx + 8);
    MEM32(esi + 8) = edi;
    edx = MEM32(edx + 0xC);
    MEM32(esi + 0xC) = edx;
    edx = MEM32(eax);
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 0x10;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax) = edx;
    esi = MEM32(ecx);
    esi--;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000CA919; /* je: equal / zero */

loc_000CA86C: ;
    esi--;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000CA893; /* je: equal / zero */

loc_000CA86F: ;
    esi--;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_000CA969; /* jne: not equal / not zero */

loc_000CA876: ;
    edi = MEM32(edx);
    esi = MEM32(ecx + 0x38);
    MEM32(esi) = edi;
    edi = MEM32(edx + 4);
    MEM32(esi + 4) = edi;
    edx = MEM32(edx + 8);
    MEM32(esi + 8) = edx;
    edx = MEM32(eax);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 0xC;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    goto loc_000CA967;

loc_000CA893: ;
    edi = MEM32(edx);
    esi = MEM32(ecx + 0x34);
    MEM32(esi) = edi;
    edi = MEM32(edx + 4);
    MEM32(esi + 4) = edi;
    edx = MEM32(edx + 8);
    MEM32(esi + 8) = edx;
    esi = MEM32(eax);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0xC;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax) = esi;
    edx = esi;
    edi = MEM32(edx);
    esi = MEM32(ecx + 0x38);
    MEM32(esi) = edi;
    edi = MEM32(edx + 4);
    MEM32(esi + 4) = edi;
    edx = MEM32(edx + 8);
    MEM32(esi + 8) = edx;
    edx = MEM32(eax);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 0xC;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax) = edx;
    edx = MEM32(edx);
    MEM32(ecx + 0x3C) = edx;
    edi = MEM32(eax);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 4;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax) = edi;
    edx = edi;
    edx = MEM32(edx);
    MEM32(ecx + 0x40) = edx;
    esi = MEM32(eax);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 4;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax) = esi;
    edx = esi;
    edi = MEM32(edx);
    esi = ecx + 0x44;
    MEM32(esi) = edi;
    edi = MEM32(edx + 4);
    MEM32(esi + 4) = edi;
    edx = MEM32(edx + 8);
    MEM32(esi + 8) = edx;
    edx = MEM32(eax);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 0xC;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax) = edx;
    edx = MEM32(edx);
    MEM32(ecx + 0x50) = edx;
    edi = MEM32(eax);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 4;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax) = edi;
    edx = edi;
    edx = MEM32(edx);
    MEM32(ecx + 0x54) = edx;
    esi = MEM32(eax);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 4;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    goto loc_000CA959;

loc_000CA919: ;
    edi = MEM32(edx);
    esi = MEM32(ecx + 0x34);
    MEM32(esi) = edi;
    edi = MEM32(edx + 4);
    MEM32(esi + 4) = edi;
    edx = MEM32(edx + 8);
    MEM32(esi + 8) = edx;
    edx = MEM32(eax);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 0xC;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax) = edx;
    edx = MEM32(edx);
    MEM32(ecx + 0x3C) = edx;
    edi = MEM32(eax);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 4;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax) = edi;
    edx = edi;
    edi = MEM32(edx);
    esi = ecx + 0x44;
    MEM32(esi) = edi;
    edi = MEM32(edx + 4);
    MEM32(esi + 4) = edi;
    edx = MEM32(edx + 8);
    MEM32(esi + 8) = edx;
    esi = MEM32(eax);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0xC;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000CA959: ;
    MEM32(eax) = esi;
    edx = esi;
    edx = MEM32(edx);
    MEM32(ecx + 0x58) = edx;
    edx = MEM32(eax);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 4;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000CA967: ;
    MEM32(eax) = edx;

loc_000CA969: ;
    edx = MEM32(eax);
    SET_LO16(edx, MEM16(edx));
    MEM16(ecx + 0x5E) = LO16(edx);
    esi = MEM32(eax);
    _fb = (uint32_t)(2) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 2;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax) = esi;
    _fa = (uint32_t)(MEM8(ecx + 0x5E)) & 0xFFu; _fb = (uint32_t)(0x40) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ecx + 0x5E), 0x40 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000CA98F; /* je: equal / zero */

loc_000CA97F: ;
    SET_LO16(edx, MEM16(esi));
    MEM16(ecx + 0x60) = LO16(edx);
    edx = MEM32(eax);
    _fb = (uint32_t)(2) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 2;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax) = edx;
    esi = edx;

loc_000CA98F: ;
    _fa = (uint32_t)(MEM8(ecx + 0x5F)) & 0xFFu; _fb = (uint32_t)(4) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ecx + 0x5F), 4 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000CA99C; /* je: equal / zero */

loc_000CA995: ;
    SET_LO8(edx, MEM8(esi));
    MEM8(ecx + 0x62) = LO8(edx);
    MEM32(eax) = MEM32(eax) + 1;
    _fa = (uint32_t)(MEM32(eax)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */

loc_000CA99C: ;
    POP32(esp, edi);
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000CA9A0
 * Original: 0x000CA9A0 - 0x000CAA4D (173 bytes, 63 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CA9A0(void)
{

loc_000CA9A0: ;
    edx = MEM32(eax);
    MEM32(ecx) = edx;
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edx = eax + 4;
    edi = MEM32(edx);
    esi = ecx + 4;
    MEM32(esi) = edi;
    edi = MEM32(edx + 4);
    MEM32(esi + 4) = edi;
    edi = MEM32(edx + 8);
    MEM32(esi + 8) = edi;
    edx = MEM32(edx + 0xC);
    MEM32(esi + 0xC) = edx;
    edx = eax + 0x14;
    edi = MEM32(edx);
    esi = ecx + 0x14;
    MEM32(esi) = edi;
    edi = MEM32(edx + 4);
    MEM32(esi + 4) = edi;
    edi = MEM32(edx + 8);
    MEM32(esi + 8) = edi;
    edx = MEM32(edx + 0xC);
    MEM32(esi + 0xC) = edx;
    edx = eax + 0x24;
    edi = MEM32(edx);
    esi = ecx + 0x24;
    MEM32(esi) = edi;
    edi = MEM32(edx + 4);
    MEM32(esi + 4) = edi;
    edi = MEM32(edx + 8);
    MEM32(esi + 8) = edi;
    edx = MEM32(edx + 0xC);
    MEM32(esi + 0xC) = edx;
    edx = MEM32(eax + 0x34);
    MEM32(ecx + 0x34) = edx;
    edx = MEM32(eax + 0x38);
    MEM32(ecx + 0x38) = edx;
    edx = MEM32(eax + 0x3C);
    MEM32(ecx + 0x3C) = edx;
    edx = MEM32(eax + 0x40);
    MEM32(ecx + 0x40) = edx;
    edx = eax + 0x44;
    edi = MEM32(edx);
    esi = ecx + 0x44;
    MEM32(esi) = edi;
    edi = MEM32(edx + 4);
    MEM32(esi + 4) = edi;
    edx = MEM32(edx + 8);
    MEM32(esi + 8) = edx;
    edx = MEM32(eax + 0x50);
    MEM32(ecx + 0x50) = edx;
    edx = MEM32(eax + 0x54);
    MEM32(ecx + 0x54) = edx;
    edx = MEM32(eax + 0x58);
    MEM32(ecx + 0x58) = edx;
    SET_LO16(edx, MEM16(eax + 0x5E));
    MEM16(ecx + 0x5E) = LO16(edx);
    SET_LO16(eax, MEM16(eax + 0x60));
    POP32(esp, edi);
    MEM16(ecx + 0x60) = LO16(eax);
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000CAA50
 * Original: 0x000CAA50 - 0x000CABB2 (354 bytes, 110 insns)
 * CC: cdecl, 0 params, returns float_sse
 * Frame: fpo_leaf
 */
void sub_000CAA50(void)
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

loc_000CAA50: ;
    ecx = MEM32(eax);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    PUSH32(esp, esi);
    if ((_fa == 0)) goto loc_000CAB6F; /* je: equal / zero */

loc_000CAA5D: ;
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000CAAA3; /* je: equal / zero */

loc_000CAA60: ;
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_000CABAD; /* jne: not equal / not zero */

loc_000CAA67: ;
    ecx = MEM32(eax + 0x38);
    edx = MEM32(ecx);
    MEM32(esp + 4) = edx;
    esi = edx;
    edx = 0x80000000u;
    esi = esi ^ edx;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(eax + 0x64) = esi;
    esi = MEM32(ecx + 4);
    MEM32(esp + 4) = esi;
    esi = esi ^ edx;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(eax + 0x68) = esi;
    ecx = MEM32(ecx + 8);
    MEM32(esp + 4) = esi;
    MEM32(esp + 4) = ecx;
    ecx = ecx ^ edx;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edx = ecx;
    MEM32(esp + 4) = ecx;
    MEM32(eax + 0x6C) = edx;
    POP32(esp, esi);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000CAAA3: ;
    edx = MEM32(eax + 0x34);
    esi = MEM32(edx);
    ecx = eax + 0x70;
    MEM32(ecx) = esi;
    esi = MEM32(edx + 4);
    MEM32(ecx + 4) = esi;
    edx = MEM32(edx + 8);
    MEM32(ecx + 8) = edx;
    ecx = MEM32(eax + 0x38);
    edx = MEM32(ecx);
    MEM32(esp + 4) = edx;
    esi = edx;
    edx = 0x80000000u;
    esi = esi ^ edx;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(eax + 0x64) = esi;
    esi = MEM32(ecx + 4);
    MEM32(esp + 4) = esi;
    esi = esi ^ edx;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(eax + 0x68) = esi;
    ecx = MEM32(ecx + 8);
    MEM32(esp + 4) = esi;
    MEM32(esp + 4) = ecx;
    ecx = ecx ^ edx;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edx = ecx;
    MEM32(eax + 0x6C) = edx;
    fp_push(MEMF(eax + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x58)); /* fsub dword ptr [eax + 0x58] */
    MEM32(esp + 4) = ecx;
    MEM32(esp + 8) = 0x38D1B717;
    edx = MEM32(esp + 8);
    fp_top() = RECOMP_FP_PC(MEMF(0x20E010) / fp_top()); /* fdivr dword ptr [0x20e010] */
    MEMF(eax + 0x7C) = (float)fp_top(); /* fst */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x3C)); /* fmul dword ptr [eax + 0x3c] */
    fp_top() = -fp_top(); /* fchs */
    MEMF(eax + 0x80) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + 0x54)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    fp_top() = cos(fp_top()); g_fp_cc &= (uint16_t)~0x0400u; /* fcos */
    fp_push(MEMF(eax + 0x50)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    fp_top() = cos(fp_top()); g_fp_cc &= (uint16_t)~0x0400u; /* fcos */
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    MEMF(esp + 4) = (float)fp_top(); /* fst */
    ecx = MEM32(esp + 4);
    ecx = ecx & 0x7FFFFFFF;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edx (32-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_000CAB4C; /* jae: above or equal (unsigned >=) */

loc_000CAB40: ;
    MEM32(eax + 0x84) = 0x38D1B717;
    goto loc_000CAB5A;

loc_000CAB4C: ;
    fp_push(MEMF(0x20DF98)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() / fp_st1()); /* fdiv st(1) */
    MEMF(eax + 0x84) = (float)fp_top(); fp_pop(); /* fstp */

loc_000CAB5A: ;
    fp_pop(); /* fstp st(0) */
    POP32(esp, esi);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x84)); /* fmul dword ptr [eax + 0x84] */
    fp_top() = -fp_top(); /* fchs */
    MEMF(eax + 0x88) = (float)fp_top(); fp_pop(); /* fstp */
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000CAB6F: ;
    fp_push(MEMF(eax + 0x3C)); /* fld float */
    ecx = MEM32(eax + 0x34);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x58)); /* fsub dword ptr [eax + 0x58] */
    esi = MEM32(ecx);
    edx = eax + 0x70;
    MEM32(edx) = esi;
    fp_top() = RECOMP_FP_PC(MEMF(0x20E010) / fp_top()); /* fdivr dword ptr [0x20e010] */
    esi = MEM32(ecx + 4);
    MEM32(edx + 4) = esi;
    ecx = MEM32(ecx + 8);
    MEM32(edx + 8) = ecx;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(eax + 0x84) = ecx;
    MEM32(eax + 0x88) = ecx;
    MEMF(eax + 0x7C) = (float)fp_top(); /* fst */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x3C)); /* fmul dword ptr [eax + 0x3c] */
    fp_top() = -fp_top(); /* fchs */
    MEMF(eax + 0x80) = (float)fp_top(); fp_pop(); /* fstp */

loc_000CABAD: ;
    POP32(esp, esi);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000CABC0
 * Original: 0x000CABC0 - 0x000CABC4 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CABC0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000CABC0: ;
    _fb = (uint32_t)(0x64) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x64;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000CABD0
 * Original: 0x000CABD0 - 0x000CABD4 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CABD0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000CABD0: ;
    _fb = (uint32_t)(0x70) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x70;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000CABE0
 * Original: 0x000CABE0 - 0x000CABE4 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CABE0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000CABE0: ;
    _fb = (uint32_t)(0x7C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x7C;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000CABF0
 * Original: 0x000CABF0 - 0x000CAFE4 (1012 bytes, 288 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CABF0(void)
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

loc_000CABF0: ;
    eax = MEM32(ecx);
    _fb = (uint32_t)(0x60) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x60;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000CAF84; /* je: equal / zero */

loc_000CABFC: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000CAC50; /* je: equal / zero */

loc_000CABFF: ;
    MEM32(esp + 4) = 0xBF800000u;
    eax = MEM32(esp + 4);
    MEM32(esp) = 0xBF800000u;
    ecx = MEM32(esp);
    MEM32(esi + 4) = eax;
    MEM32(esi + 8) = ecx;
    MEM32(esp + 4) = 0x3F800000;
    edx = MEM32(esp + 4);
    MEM32(esi) = 0xBF800000u;
    MEM32(esp + 8) = 0x3F800000;
    ecx = MEM32(esp + 8);
    MEM32(esp) = 0x3F800000;
    eax = MEM32(esp);
    MEM32(esi + 0xC) = edx;
    MEM32(esi + 0x10) = eax;
    MEM32(esi + 0x14) = ecx;
    _fb = (uint32_t)(0x60) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x60;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000CAC50: ;
    edx = MEM32(ecx + 0x3C);
    eax = MEM32(ecx + 0x38);
    MEM32(esp + 4) = edx;
    fp_push(MEMF(esp + 4)); /* fld float */
    PUSH32(esp, edi);
    edi = MEM32(ecx + 0x34);
    fp_top() = -fp_top(); /* fchs */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    ecx = MEM32(ecx + 0x54);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    edx = esp + 0x58;
    MEM32(esp + 0x18) = ecx;
    MEM32(esp + 0xC) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi)); /* fadd dword ptr [edi] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 4)); /* fadd dword ptr [edi + 4] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 8)); /* fadd dword ptr [edi + 8] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF5C)); /* fmul dword ptr [0x20df5c] */
    fp_push(MEMF(eax + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF5C)); /* fmul dword ptr [0x20df5c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    fp_push(MEMF(eax + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF5C)); /* fmul dword ptr [0x20df5c] */
    fp_push(MEMF(eax)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E010)); /* fmul dword ptr [0x20e010] */
    fp_top() = RECOMP_FP_PC(fp_st1() - fp_top()); /* fsubr st(1) */
    fp_push(MEMF(eax + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E010)); /* fmul dword ptr [0x20e010] */
    fp_top() = RECOMP_FP_PC(fp_top() - g_fp_stack[(g_fp_top + 2) & 7]); /* fsub st(2) */
    MEMF(esp + 0x58) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(esp + 0x5C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    MEMF(esp + 0x60) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0xC);
    xmm1 = XMM_SCALAR(MEMF(edx)); /* movss */
    XMM_LOAD_HIGH(xmm1, edx + 4); /* movhps */
    xmm2 = xmm1; /* movaps */
    xmm1 = XMM_MUL(xmm1, xmm2); /* mulps */
    xmm0 = xmm1; /* movaps */
    xmm0 = XMM_SHUFFLE(xmm0, xmm0, 0x32); /* shufps */
    xmm1 = XMM_ADD(xmm1, xmm0); /* addps */
    xmm0 = XMM_SHUFFLE(xmm0, xmm0, 0x32); /* shufps */
    xmm1 = XMM_ADD(xmm1, xmm0); /* addps */
    xmm1.f[0] = sqrtf(xmm1.f[0]); /* sqrtss */
    MEMF(esp + 0x14) = xmm1.f[0]; /* movss */
    fp_push(MEMF(eax + 4)); /* fld float */
    ecx = esp + 0x4C;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF5C)); /* fmul dword ptr [0x20df5c] */
    MEM32(esp + 0xC) = ecx;
    MEMF(esp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E010)); /* fmul dword ptr [0x20e010] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 4)); /* fsub dword ptr [esp + 4] */
    fp_push(MEMF(eax + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF5C)); /* fmul dword ptr [0x20df5c] */
    fp_push(MEMF(eax)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF5C)); /* fmul dword ptr [0x20df5c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    fp_push(MEMF(eax + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E010)); /* fmul dword ptr [0x20e010] */
    fp_top() = RECOMP_FP_PC(MEMF(esp + 4) - fp_top()); /* fsubr dword ptr [esp + 4] */
    MEMF(esp + 0x4C) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(esp + 0x50) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(esp + 0x54) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0xC);
    xmm1 = XMM_SCALAR(MEMF(edx)); /* movss */
    XMM_LOAD_HIGH(xmm1, edx + 4); /* movhps */
    xmm2 = xmm1; /* movaps */
    xmm1 = XMM_MUL(xmm1, xmm2); /* mulps */
    xmm0 = xmm1; /* movaps */
    xmm0 = XMM_SHUFFLE(xmm0, xmm0, 0x32); /* shufps */
    xmm1 = XMM_ADD(xmm1, xmm0); /* addps */
    xmm0 = XMM_SHUFFLE(xmm0, xmm0, 0x32); /* shufps */
    xmm1 = XMM_ADD(xmm1, xmm0); /* addps */
    xmm1.f[0] = sqrtf(xmm1.f[0]); /* sqrtss */
    MEMF(esp + 0x10) = xmm1.f[0]; /* movss */
    fp_push(MEMF(eax)); /* fld float */
    edx = esp + 0x40;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF5C)); /* fmul dword ptr [0x20df5c] */
    MEM32(esp + 0xC) = edx;
    MEMF(esp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E010)); /* fmul dword ptr [0x20e010] */
    fp_top() = RECOMP_FP_PC(MEMF(esp + 4) - fp_top()); /* fsubr dword ptr [esp + 4] */
    fp_push(MEMF(eax + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E010)); /* fmul dword ptr [0x20e010] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 4)); /* fsub dword ptr [esp + 4] */
    fp_push(MEMF(eax + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF5C)); /* fmul dword ptr [0x20df5c] */
    fp_push(MEMF(eax + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF5C)); /* fmul dword ptr [0x20df5c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(esp + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(esp + 0x48) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0xC);
    xmm1 = XMM_SCALAR(MEMF(edx)); /* movss */
    XMM_LOAD_HIGH(xmm1, edx + 4); /* movhps */
    xmm2 = xmm1; /* movaps */
    xmm1 = XMM_MUL(xmm1, xmm2); /* mulps */
    xmm0 = xmm1; /* movaps */
    xmm0 = XMM_SHUFFLE(xmm0, xmm0, 0x32); /* shufps */
    xmm1 = XMM_ADD(xmm1, xmm0); /* addps */
    xmm0 = XMM_SHUFFLE(xmm0, xmm0, 0x32); /* shufps */
    xmm1 = XMM_ADD(xmm1, xmm0); /* addps */
    xmm1.f[0] = sqrtf(xmm1.f[0]); /* sqrtss */
    MEMF(esp + 4) = xmm1.f[0]; /* movss */
    eax = MEM32(esp + 4);
    fp_push(MEMF(esp + 0x18)); /* fld float */
    ecx = MEM32(esp + 0x10);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    edx = MEM32(esp + 0x14);
    MEM32(esp + 0x28) = eax;
    eax = esp + 0x28;
    { fp_top() = tan(fp_top()); fp_push(1.0); } g_fp_cc &= (uint16_t)~0x0400u; /* fptan */
    MEM32(esp + 0x2C) = ecx;
    ecx = eax;
    MEM32(esp + 0x30) = edx;
    MEM32(esp + 0x14) = eax;
    MEM32(esp + 0x18) = ecx;
    fp_pop(); /* fstp st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 8)); /* fmul dword ptr [esp + 8] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    xmm0 = XMM_SCALAR(MEMF(esp + 0x10)); /* movss */
    xmm0 = XMM_SHUFFLE(xmm0, xmm0, 0); /* shufps */
    edx = MEM32(esp + 0x14);
    xmm1 = XMM_SCALAR(MEMF(edx)); /* movss */
    XMM_LOAD_HIGH(xmm1, edx + 4); /* movhps */
    xmm0 = XMM_MUL(xmm0, xmm1); /* mulps */
    eax = MEM32(esp + 0x18);
    MEMF(eax) = xmm0.f[0]; /* movss */
    XMM_STORE_HIGH(eax + 4, xmm0); /* movhps */
    edx = esp + 0x28;
    eax = esp + 0x1C;
    ecx = esp + 0x34;
    MEM32(esp + 0x14) = edx;
    MEM32(esp + 0x10) = eax;
    MEM32(esp + 0x18) = ecx;
    ecx = MEM32(esp + 0x10);
    xmm0 = XMM_SCALAR(MEMF(ecx)); /* movss */
    XMM_LOAD_HIGH(xmm0, ecx + 4); /* movhps */
    edx = MEM32(esp + 0x14);
    xmm1 = XMM_SCALAR(MEMF(edx)); /* movss */
    XMM_LOAD_HIGH(xmm1, edx + 4); /* movhps */
    xmm0 = XMM_SUB(xmm0, xmm1); /* subps */
    eax = MEM32(esp + 0x18);
    MEMF(eax) = xmm0.f[0]; /* movss */
    XMM_STORE_HIGH(eax + 4, xmm0); /* movhps */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x1C)); /* fadd dword ptr [esp + 0x1c] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x20)); /* fadd dword ptr [esp + 0x20] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x24)); /* fadd dword ptr [esp + 0x24] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 8)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x3C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x3c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if ((!RECOMP_PARITY8((_fa) & (_fb)))) goto loc_000CAECC; /* jnp: not parity */

loc_000CAEC6: ;
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x3C)); /* fld float */

loc_000CAECC: ;
    fp_push(MEMF(edi + 4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x38)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x38] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if ((!RECOMP_PARITY8((_fa) & (_fb)))) goto loc_000CAEE0; /* jnp: not parity */

loc_000CAEDA: ;
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x38)); /* fld float */

loc_000CAEE0: ;
    fp_push(MEMF(edi)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x34)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x34] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_000CAEF3; /* jp: parity */

loc_000CAEED: ;
    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_000CAEFD;

loc_000CAEF3: ;
    edx = MEM32(esp + 0x34);
    fp_pop(); /* fstp st(0) */
    MEM32(esp + 8) = edx;

loc_000CAEFD: ;
    eax = MEM32(esp + 8);
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x14);
    MEM32(esi) = eax;
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x18);
    MEM32(esi + 4) = ecx;
    MEM32(esi + 8) = edx;
    fp_push(MEMF(edi + 8)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x24)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x24] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000CAF2F; /* je: equal / zero */

loc_000CAF29: ;
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x24)); /* fld float */

loc_000CAF2F: ;
    fp_push(MEMF(edi + 4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x20)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x20] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000CAF43; /* je: equal / zero */

loc_000CAF3D: ;
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x20)); /* fld float */

loc_000CAF43: ;
    fp_push(MEMF(edi)); /* fld float */
    POP32(esp, edi);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_000CAF57; /* jne: not equal / not zero */

loc_000CAF51: ;
    MEMF(esp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_000CAF61;

loc_000CAF57: ;
    eax = MEM32(esp + 0x18);
    fp_pop(); /* fstp st(0) */
    MEM32(esp + 4) = eax;

loc_000CAF61: ;
    ecx = MEM32(esp + 4);
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x10);
    MEM32(esi + 0xC) = ecx;
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x14);
    MEM32(esi + 0x10) = edx;
    MEM32(esi + 0x14) = eax;
    _fb = (uint32_t)(0x60) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x60;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000CAF84: ;
    eax = MEM32(ecx + 0x34);
    fp_push(MEMF(ecx + 0x3C)); /* fld float */
    fp_push(MEMF(eax + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x14);
    fp_push(MEMF(eax)); /* fld float */
    eax = MEM32(esp + 0x10);
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    MEM32(esi + 4) = edx;
    MEM32(esi + 8) = eax;
    MEMF(esi) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(ecx + 0x34);
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 8)); /* fadd dword ptr [ecx + 8] */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0xC);
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 4)); /* fadd dword ptr [ecx + 4] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x10);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx)); /* fadd dword ptr [ecx] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x14);
    MEM32(esi + 0xC) = ecx;
    MEM32(esi + 0x10) = edx;
    MEM32(esi + 0x14) = eax;
    _fb = (uint32_t)(0x60) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x60;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000CAFF0
 * Original: 0x000CAFF0 - 0x000CAFFB (11 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CAFF0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000CAFF0: ;
    PUSH32(esp, 0x54);
    PUSH32(esp, 0x000CAFF7u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_000CAFF7: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000CB000
 * Original: 0x000CB000 - 0x000CB005 (5 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CB000(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000CB000: ;
    g_seh_ebp = ebp; sub_00058010(); return; /* tail jmp 0x00058010 */

}

/**
 * sub_000CB010
 * Original: 0x000CB010 - 0x000CB122 (274 bytes, 96 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CB010(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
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

loc_000CB010: ;
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    ebp = edi + 0x18;
    edx = ebp;
    esi = MEM32(edx);
    ecx = edi + 0x24;
    MEM32(ecx) = esi;
    esi = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    MEM32(ecx + 4) = esi;
    MEM32(ecx + 8) = edx;
    ebx = edi + 0xC;
    ecx = ebx;
    esi = MEM32(ecx);
    edx = ebp;
    MEM32(edx) = esi;
    esi = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(edx + 4) = esi;
    MEM32(edx + 8) = ecx;
    edx = edi;
    esi = MEM32(edx);
    ecx = ebx;
    MEM32(ecx) = esi;
    esi = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    MEM32(ecx + 4) = esi;
    MEM32(ecx + 8) = edx;
    edx = MEM32(eax);
    ecx = edi;
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;
    eax = MEM32(eax + 8);
    MEM32(ecx + 8) = eax;
    fp_push(MEMF(edi)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx)); /* fsub dword ptr [ebx] */
    esi = edi + 0x30;
    ecx = esi;
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0xC);
    fp_push(MEMF(edi + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 4)); /* fsub dword ptr [ebx + 4] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x10);
    fp_push(MEMF(edi + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 8)); /* fsub dword ptr [ebx + 8] */
    MEM32(ecx) = edx;
    MEM32(ecx + 4) = eax;
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x14);
    MEM32(ecx + 8) = edx;
    PUSH32(esp, 0x000CB0A5u); RECOMP_ABI_CALL_POP(0x0006D7D0u, sub_0006D7D0, 0u); /* call 0x0006D7D0 */

loc_000CB0A5: ;
    fp_push(MEMF(edi)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp)); /* fsub dword ptr [ebp] */
    esi = edi + 0x3C;
    eax = esi;
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0xC);
    fp_push(MEMF(edi + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp + 4)); /* fsub dword ptr [ebp + 4] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x10);
    fp_push(MEMF(edi + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp + 8)); /* fsub dword ptr [ebp + 8] */
    MEM32(eax) = ecx;
    MEM32(eax + 4) = edx;
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x14);
    MEM32(eax + 8) = ecx;
    PUSH32(esp, 0x000CB0E0u); RECOMP_ABI_CALL_POP(0x0006D7D0u, sub_0006D7D0, 0u); /* call 0x0006D7D0 */

loc_000CB0E0: ;
    fp_push(MEMF(ebx)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x24)); /* fsub dword ptr [edi + 0x24] */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebx + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x28)); /* fsub dword ptr [edi + 0x28] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebx + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x2C)); /* fsub dword ptr [edi + 0x2c] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0xC);
    ecx = MEM32(esp + 0x10);
    esi = edi + 0x48;
    edx = esi;
    MEM32(edx) = eax;
    eax = MEM32(esp + 0x14);
    MEM32(edx + 4) = ecx;
    MEM32(edx + 8) = eax;
    PUSH32(esp, 0x000CB11Bu); RECOMP_ABI_CALL_POP(0x0006D7D0u, sub_0006D7D0, 0u); /* call 0x0006D7D0 */

loc_000CB11B: ;
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000CB130
 * Original: 0x000CB130 - 0x000CB13A (10 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CB130(void)
{

loc_000CB130: ;
    eax = ZX16(LO16(eax));
    eax = eax + eax * 2;
    eax = ecx + eax * 4;
    esp += 4; return; /* ret */

}

/**
 * sub_000CB140
 * Original: 0x000CB140 - 0x000CB14D (13 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CB140(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000CB140: ;
    eax = ZX16(LO16(eax));
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = eax + eax * 2;
    eax = ecx + eax * 4;
    esp += 4; return; /* ret */

}

/**
 * sub_000CB150
 * Original: 0x000CB150 - 0x000CB214 (196 bytes, 80 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CB150(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000CB150: ;
    edx = MEM32(eax);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(edx);
    esi = ecx;
    MEM32(esi) = edi;
    edi = MEM32(edx + 4);
    MEM32(esi + 4) = edi;
    edx = MEM32(edx + 8);
    MEM32(esi + 8) = edx;
    edi = MEM32(eax);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 0xC;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax) = edi;
    edx = edi;
    edi = MEM32(edx);
    esi = ecx + 0xC;
    MEM32(esi) = edi;
    edi = MEM32(edx + 4);
    MEM32(esi + 4) = edi;
    edx = MEM32(edx + 8);
    MEM32(esi + 8) = edx;
    esi = MEM32(eax);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0xC;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax) = esi;
    edx = esi;
    edi = MEM32(edx);
    esi = ecx + 0x18;
    MEM32(esi) = edi;
    edi = MEM32(edx + 4);
    MEM32(esi + 4) = edi;
    edx = MEM32(edx + 8);
    MEM32(esi + 8) = edx;
    edx = MEM32(eax);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 0xC;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax) = edx;
    edi = MEM32(edx);
    esi = ecx + 0x24;
    MEM32(esi) = edi;
    edi = MEM32(edx + 4);
    MEM32(esi + 4) = edi;
    edx = MEM32(edx + 8);
    MEM32(esi + 8) = edx;
    edi = MEM32(eax);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 0xC;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax) = edi;
    edx = edi;
    edi = MEM32(edx);
    esi = ecx + 0x30;
    MEM32(esi) = edi;
    edi = MEM32(edx + 4);
    MEM32(esi + 4) = edi;
    edx = MEM32(edx + 8);
    MEM32(esi + 8) = edx;
    esi = MEM32(eax);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0xC;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax) = esi;
    edx = esi;
    edi = MEM32(edx);
    esi = ecx + 0x3C;
    MEM32(esi) = edi;
    edi = MEM32(edx + 4);
    MEM32(esi + 4) = edi;
    edx = MEM32(edx + 8);
    MEM32(esi + 8) = edx;
    edx = MEM32(eax);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 0xC;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax) = edx;
    esi = MEM32(edx);
    _fb = (uint32_t)(0x48) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x48;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ecx) = esi;
    esi = MEM32(edx + 4);
    MEM32(ecx + 4) = esi;
    edx = MEM32(edx + 8);
    MEM32(ecx + 8) = edx;
    ecx = MEM32(eax);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0xC;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, edi);
    MEM32(eax) = ecx;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000CB220
 * Original: 0x000CB220 - 0x000CB221 (1 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CB220(void)
{

loc_000CB220: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000CB230
 * Original: 0x000CB230 - 0x000CB2AD (125 bytes, 42 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CB230(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000CB230: ;
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    ecx = eax + 0x48;
    edi = ecx;
    MEM32(esp + 8) = 0;
    ecx = MEM32(esp + 8);
    MEM32(edi) = ecx;
    MEM32(esp + 0xC) = 0;
    edx = MEM32(esp + 0xC);
    MEM32(edi + 4) = edx;
    MEM32(esp + 0x10) = 0;
    esi = MEM32(esp + 0x10);
    MEM32(edi + 8) = esi;
    edi = eax + 0x3C;
    MEM32(edi) = ecx;
    MEM32(edi + 4) = edx;
    MEM32(edi + 8) = esi;
    edi = eax + 0x30;
    MEM32(edi) = ecx;
    MEM32(edi + 4) = edx;
    MEM32(edi + 8) = esi;
    edi = eax;
    MEM32(edi) = ecx;
    MEM32(edi + 4) = edx;
    MEM32(edi + 8) = esi;
    edi = eax + 0xC;
    MEM32(edi) = ecx;
    MEM32(edi + 4) = edx;
    MEM32(edi + 8) = esi;
    edi = eax + 0x18;
    MEM32(edi) = ecx;
    _fb = (uint32_t)(0x24) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x24;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(edi + 4) = edx;
    MEM32(eax) = ecx;
    MEM32(edi + 8) = esi;
    MEM32(eax + 4) = edx;
    POP32(esp, edi);
    MEM32(eax + 8) = esi;
    POP32(esp, esi);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000CB2B0
 * Original: 0x000CB2B0 - 0x000CB81B (1387 bytes, 321 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CB2B0(void)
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

loc_000CB2B0: ;
    _fb = (uint32_t)(0x148) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x148;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(esp + 0x164);
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esi = edi;
    MEM8(esp + 0x1B) = LO8(ebx);
    PUSH32(esp, 0x000CB2CEu); RECOMP_ABI_CALL_POP(0x00028790u, sub_00028790, 0u); /* call 0x00028790 */

loc_000CB2CE: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000CB37B; /* je: equal / zero */

loc_000CB2D6: ;
    esi = esp + 0x118;
    PUSH32(esp, 0x000CB2E2u); RECOMP_ABI_CALL_POP(0x0006DBA0u, sub_0006DBA0, 0u); /* call 0x0006DBA0 */

loc_000CB2E2: ;
    eax = esp + 0x58;
    PUSH32(esp, eax);
    eax = edi;
    PUSH32(esp, 0x000CB2EEu); RECOMP_ABI_CALL_POP(0x0006D8C0u, sub_0006D8C0, 4u); /* call 0x0006D8C0 */

loc_000CB2EE: ;
    ecx = MEM32(esp + 0x58);
    edx = MEM32(esp + 0x5C);
    eax = MEM32(esp + 0x60);
    MEM32(esp + 0xD8) = ecx;
    ecx = MEM32(esp + 0x68);
    MEM32(esp + 0xDC) = edx;
    edx = MEM32(esp + 0x6C);
    MEM32(esp + 0xE0) = eax;
    eax = MEM32(esp + 0x70);
    MEM32(esp + 0xE8) = ecx;
    ecx = MEM32(esp + 0x78);
    MEM32(esp + 0xEC) = edx;
    edx = MEM32(esp + 0x7C);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 0x30;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(esp + 0xF0) = eax;
    eax = MEM32(esp + 0x80);
    MEM32(esp + 0xF8) = ecx;
    ecx = MEM32(edi);
    MEM32(esp + 0xFC) = edx;
    edx = MEM32(edi + 4);
    MEM32(esp + 0x100) = eax;
    eax = MEM32(edi + 8);
    MEM32(esp + 0x108) = ecx;
    MEM32(esp + 0x10C) = edx;
    MEM32(esp + 0x110) = eax;
    MEM8(esp + 0x1B) = 1;
    goto loc_000CB38B;

loc_000CB37B: ;
    esi = edi;
    ecx = 0x10;
    edi = esp + 0xD8;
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

loc_000CB38B: ;
    ecx = MEM32(0x22DDCC);
    fp_push(MEMF(esp + 0x108)); /* fld float */
    edx = MEM32(ecx + 0x14);
    eax = MEM32(edx + 4);
    ecx = MEM32(eax + 0x10);
    edx = ecx;
    edx = edx ^ 0x80000000u;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esp + 0x1C) = edx;
    MEM32(esp + 0x14) = ecx;
    ecx = MEM32(eax + 0x14);
    edx = ecx;
    edx = edx ^ 0x80000000u;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esp + 0x20) = edx;
    MEM32(esp + 0x14) = ecx;
    ecx = MEM32(eax + 0x18);
    edx = ecx;
    MEM32(esp + 0x14) = ecx;
    edx = edx ^ 0x80000000u;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esp + 0x24) = edx;
    ecx = eax + 0x20;
    edx = MEM32(ecx);
    MEM32(esp + 0x4C) = edx;
    edx = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x50) = edx;
    edx = MEM32(esp + 0xE8);
    MEM32(esp + 0x14) = edx;
    ebp = edx;
    edx = MEM32(esp + 0xF0);
    MEM32(esp + 0x54) = ecx;
    ecx = MEM32(esp + 0xEC);
    esi = ecx;
    edi = edx;
    ebp = ebp ^ 0x80000000u;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esp + 0x34) = ebp;
    esi = esi ^ 0x80000000u;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esp + 0x38) = esi;
    edi = edi ^ 0x80000000u;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esp + 0x3C) = edi;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x30)); /* fsub dword ptr [eax + 0x30] */
    MEM32(esp + 0x14) = ecx;
    MEM32(esp + 0x14) = edx;
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x10C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x34)); /* fsub dword ptr [eax + 0x34] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x2C);
    fp_push(MEMF(esp + 0x110)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x38)); /* fsub dword ptr [eax + 0x38] */
    eax = MEM32(esp + 0x28);
    MEM32(esp + 0x1C) = eax;
    eax = esp + 0x1C;
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x30);
    MEM32(esp + 0x20) = ecx;
    MEM32(esp + 0x24) = edx;
    PUSH32(esp, 0x000CB477u); RECOMP_ABI_CALL_POP(0x00023F10u, sub_00023F10, 0u); /* call 0x00023F10 */

loc_000CB477: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20E1A8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20e1a8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if ((!RECOMP_PARITY8((_fa) & (_fb)))) goto loc_000CB509; /* jnp: not parity */

loc_000CB488: ;
    eax = esp + 0x1C;
    MEM32(esp + 0x14) = eax;
    edx = MEM32(esp + 0x14);
    xmm1 = XMM_SCALAR(MEMF(edx)); /* movss */
    XMM_LOAD_HIGH(xmm1, edx + 4); /* movhps */
    xmm2 = xmm1; /* movaps */
    xmm1 = XMM_MUL(xmm1, xmm2); /* mulps */
    xmm0 = xmm1; /* movaps */
    xmm0 = XMM_SHUFFLE(xmm0, xmm0, 0x32); /* shufps */
    xmm1 = XMM_ADD(xmm1, xmm0); /* addps */
    xmm0 = XMM_SHUFFLE(xmm0, xmm0, 0x32); /* shufps */
    xmm1 = XMM_ADD(xmm1, xmm0); /* addps */
    MEMF(esp + 0x10) = xmm1.f[0]; /* movss */
    fp_push(MEMF(0x20DF98)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esp + 0x10)); /* fdiv dword ptr [esp + 0x10] */
    esi = MEM32(esp + 0x38);
    edi = MEM32(esp + 0x3C);
    ebp = MEM32(esp + 0x34);
    fp_top() = RECOMP_FP_PC(sqrt(fp_top())); /* fsqrt */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x28);
    fp_push(MEMF(esp + 0x20)); /* fld float */
    MEM32(esp + 0x1C) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x2C);
    fp_push(MEMF(esp + 0x24)); /* fld float */
    MEM32(esp + 0x20) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x30);
    MEM32(esp + 0x24) = eax;
    fp_pop(); /* fstp st(0) */

loc_000CB509: ;
    SET_LO8(eax, MEM8(esp + 0x15C));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000CB6FE; /* je: equal / zero */

loc_000CB518: ;
    ecx = MEM32(esp + 0xFC);
    edx = MEM32(esp + 0xF8);
    MEM32(esp + 0x44) = ecx;
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x3C)); /* fmul dword ptr [esp + 0x3c] */
    eax = 0x3F800000;
    MEM32(esp + 0xD4) = eax;
    MEM32(esp + 0x94) = eax;
    eax = MEM32(esp + 0x100);
    MEM32(esp + 0x48) = eax;
    fp_push(MEMF(esp + 0x48)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x38)); /* fmul dword ptr [esp + 0x38] */
    MEM32(esp + 0x40) = edx;
    MEM32(esp + 0x9C) = esi;
    MEM32(esp + 0xBC) = ecx;
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    ecx = edx;
    fp_push(MEMF(esp + 0x48)); /* fld float */
    MEM32(esp + 0xC0) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x34)); /* fmul dword ptr [esp + 0x34] */
    eax = MEM32(esp + 0x1C);
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    MEM32(esp + 0xA0) = edi;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x40)); /* fmul dword ptr [esp + 0x40] */
    MEM32(esp + 0xB8) = edx;
    edx = MEM32(esp + 0xBC);
    MEM32(esp + 0xB0) = edx;
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    edx = MEM32(esp + 0x20);
    MEM32(esp + 0x10) = eax;
    MEM32(esp + 0x10) = edx;
    MEMF(esp + 0xAC) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0xD0) = ebx;
    fp_push(MEMF(esp + 0x38)); /* fld float */
    MEM32(esp + 0xCC) = ebx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x40)); /* fmul dword ptr [esp + 0x40] */
    MEM32(esp + 0xC8) = ebx;
    fp_push(MEMF(esp + 0x44)); /* fld float */
    MEM32(esp + 0xC4) = ebx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x34)); /* fmul dword ptr [esp + 0x34] */
    MEM32(esp + 0xB4) = ebx;
    MEM32(esp + 0xA4) = ebx;
    MEM32(esp + 0x90) = ebx;
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEM32(esp + 0x8C) = ebx;
    fp_push(MEMF(esp + 0x9C)); /* fld float */
    MEM32(esp + 0x88) = ebx;
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    MEM32(esp + 0x84) = ebx;
    MEMF(esp + 0x9C) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x74) = ebx;
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    MEM32(esp + 0x64) = ebx;
    MEMF(esp + 0xA8) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x98) = ebp;
    fp_push(MEMF(esp + 0xA0)); /* fld float */
    MEM32(esp + 0xA0) = ecx;
    MEMF(esp + 0xB8) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = eax;
    ecx = ecx ^ 0x80000000u;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEMF(esp + 0xBC) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x58) = ecx;
    ecx = MEM32(esp + 0x24);
    fp_push(MEMF(esp + 0x50)); /* fld float */
    eax = edx;
    eax = eax ^ 0x80000000u;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edx = ecx;
    edx = edx ^ 0x80000000u;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esp + 0x60) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x60)); /* fmul dword ptr [esp + 0x60] */
    fp_push(MEMF(esp + 0x54)); /* fld float */
    MEM32(esp + 0x5C) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x5C)); /* fmul dword ptr [esp + 0x5c] */
    MEM32(esp + 0x10) = ecx;
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp + 0x68) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x54)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x58)); /* fmul dword ptr [esp + 0x58] */
    fp_push(MEMF(esp + 0x60)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x4C)); /* fmul dword ptr [esp + 0x4c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    eax = MEM32(esp + 0x4C);
    MEMF(esp + 0x6C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    ecx = MEM32(esp + 0x50);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x4C)); /* fmul dword ptr [esp + 0x4c] */
    edx = MEM32(esp + 0x54);
    fp_push(MEMF(esp + 0x50)); /* fld float */
    esi = MEM32(esp + 0x160);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x58)); /* fmul dword ptr [esp + 0x58] */
    MEM32(esp + 0x78) = eax;
    MEM32(esp + 0x7C) = ecx;
    eax = esp + 0x58;
    PUSH32(esp, eax);
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    ecx = esp + 0x9C;
    PUSH32(esp, ecx);
    ecx = esi;
    MEMF(esp + 0x78) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x88) = edx;
    PUSH32(esp, 0x000CB6F9u); RECOMP_ABI_CALL_POP(0x000286C0u, sub_000286C0, 8u); /* call 0x000286C0 */

loc_000CB6F9: ;
    goto loc_000CB7CE;

loc_000CB6FE: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 2 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000CB7C7; /* je: equal / zero */

loc_000CB706: ;
    edx = MEM32(esp + 0x1C);
    ecx = MEM32(esp + 0x20);
    eax = edx;
    eax = eax ^ 0x80000000u;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esp + 0x10) = edx;
    MEM32(esp + 0x28) = eax;
    eax = MEM32(esp + 0x24);
    MEM32(esp + 0x10) = ecx;
    edx = ecx;
    ecx = eax;
    MEM32(esp + 0x10) = eax;
    edx = edx ^ 0x80000000u;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ecx = ecx ^ 0x80000000u;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esp + 0x14) = 0x3F800000;
    eax = MEM32(esp + 0x14);
    MEM32(esp + 0x2C) = edx;
    MEM32(esp + 0x30) = ecx;
    MEM32(esp + 0x10) = 0;
    edx = MEM32(esp + 0x10);
    MEM32(esp + 0x48) = eax;
    eax = esp + 0xF8;
    ecx = esp + 0x40;
    edi = esp + 0x58;
    MEM32(esp + 0x40) = 0;
    MEM32(esp + 0x44) = edx;
    PUSH32(esp, 0x000CB77Du); RECOMP_ABI_CALL_POP(0x0006EE10u, sub_0006EE10, 0u); /* call 0x0006EE10 */

loc_000CB77D: ;
    eax = esp + 0x58;
    ecx = esp + 0x34;
    PUSH32(esp, 0x000CB78Au); RECOMP_ABI_CALL_POP(0x000284A0u, sub_000284A0, 0u); /* call 0x000284A0 */

loc_000CB78A: ;
    edi = esp + 0xF8;
    esi = esp + 0x28;
    PUSH32(esp, 0x000CB79Au); RECOMP_ABI_CALL_POP(0x000239E0u, sub_000239E0, 0u); /* call 0x000239E0 */

loc_000CB79A: ;
    eax = esp + 0x28;
    ecx = esp + 0x34;
    edi = esp + 0x98;
    PUSH32(esp, 0x000CB7AEu); RECOMP_ABI_CALL_POP(0x0006EE10u, sub_0006EE10, 0u); /* call 0x0006EE10 */

loc_000CB7AE: ;
    ecx = esp + 0x98;
    PUSH32(esp, ecx);
    ecx = MEM32(esp + 0x164);
    edx = esp + 0x5C;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CB7C7u); RECOMP_ABI_CALL_POP(0x000286C0u, sub_000286C0, 8u); /* call 0x000286C0 */

loc_000CB7C7: ;
    esi = MEM32(esp + 0x160);

loc_000CB7CE: ;
    _fa = (uint32_t)(MEM8(esp + 0x1B)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(esp + 0x1B), LO8(ebx) (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000CB7F3; /* je: equal / zero */

loc_000CB7D4: ;
    ecx = esi;
    eax = esp + 0x58;
    PUSH32(esp, 0x000CB7DFu); RECOMP_ABI_CALL_POP(0x000479C0u, sub_000479C0, 0u); /* call 0x000479C0 */

loc_000CB7DF: ;
    eax = esp + 0x58;
    PUSH32(esp, eax);
    ecx = esp + 0x11C;
    PUSH32(esp, ecx);
    ecx = esi;
    PUSH32(esp, 0x000CB7F3u); RECOMP_ABI_CALL_POP(0x000286C0u, sub_000286C0, 8u); /* call 0x000286C0 */

loc_000CB7F3: ;
    edx = MEM32(esp + 0x164);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 0x30;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = MEM32(edx);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x30;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(esi) = eax;
    ecx = MEM32(edx + 4);
    MEM32(esi + 4) = ecx;
    edx = MEM32(edx + 8);
    POP32(esp, edi);
    MEM32(esi + 8) = edx;
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    _fb = (uint32_t)(0x148) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x148;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000CB820
 * Original: 0x000CB820 - 0x000CBCCD (1197 bytes, 268 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CB820(void)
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

loc_000CB820: ;
    _fb = (uint32_t)(0x104) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x104;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    ecx = MEM32(esp + 0x120);
    edx = MEM32(ecx);
    MEM32(esp + 0x84) = edx;
    fp_push(MEMF(esp + 0x84)); /* fld float */
    edx = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x88) = edx;
    edx = MEM32(0x22DDCC);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esp + 0x8C) = ecx;
    MEM32(esp + 0x78) = eax;
    MEM32(esp + 0x74) = eax;
    MEM32(esp + 0x6C) = eax;
    MEM32(esp + 0x64) = eax;
    MEM32(esp + 0x5C) = eax;
    MEM32(esp + 0x58) = eax;
    MEM32(esp + 0x80) = eax;
    MEM32(esp + 0x70) = eax;
    MEM32(esp + 0x60) = eax;
    esi = 0x3F800000;
    MEM32(esp + 0x7C) = esi;
    MEM32(esp + 0x68) = esi;
    MEM32(esp + 0x54) = esi;
    MEM32(esp + 0x90) = esi;
    ecx = MEM32(edx + 0x14);
    ecx = MEM32(ecx + 4);
    edx = MEM32(ecx + 0x10);
    MEM32(esp + 0x10) = edx;
    edx = edx ^ 0x80000000u;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esp + 0x24) = edx;
    edx = MEM32(ecx + 0x14);
    MEM32(esp + 0x10) = edx;
    edx = edx ^ 0x80000000u;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esp + 0x28) = edx;
    edx = MEM32(ecx + 0x18);
    MEM32(esp + 0x10) = edx;
    edx = edx ^ 0x80000000u;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esp + 0x2C) = edx;
    edx = ecx + 0x20;
    edi = MEM32(edx);
    ebp = MEM32(edx + 4);
    ebx = MEM32(edx + 8);
    edx = eax;
    MEM32(esp + 0x10) = edx;
    edx = edx ^ 0x80000000u;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esp + 0x30) = edx;
    edx = esi;
    MEM32(esp + 0x10) = edx;
    edx = edx ^ 0x80000000u;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esp + 0x34) = edx;
    edx = eax;
    MEM32(esp + 0x10) = edx;
    edx = edx ^ 0x80000000u;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esp + 0x38) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 0x30)); /* fsub dword ptr [ecx + 0x30] */
    MEM32(esp + 0x48) = edi;
    MEM32(esp + 0x4C) = ebp;
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x50) = ebx;
    fp_push(MEMF(esp + 0x88)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 0x34)); /* fsub dword ptr [ecx + 0x34] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1C);
    fp_push(MEMF(esp + 0x8C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 0x38)); /* fsub dword ptr [ecx + 0x38] */
    ecx = MEM32(esp + 0x18);
    MEM32(esp + 0x24) = ecx;
    MEM32(esp + 0x28) = edx;
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x20);
    edx = esp + 0x24;
    MEM32(esp + 0x2C) = ecx;
    MEM32(esp + 0x10) = edx;
    edx = MEM32(esp + 0x10);
    xmm1 = XMM_SCALAR(MEMF(edx)); /* movss */
    XMM_LOAD_HIGH(xmm1, edx + 4); /* movhps */
    xmm2 = xmm1; /* movaps */
    xmm1 = XMM_MUL(xmm1, xmm2); /* mulps */
    xmm0 = xmm1; /* movaps */
    xmm0 = XMM_SHUFFLE(xmm0, xmm0, 0x32); /* shufps */
    xmm1 = XMM_ADD(xmm1, xmm0); /* addps */
    xmm0 = XMM_SHUFFLE(xmm0, xmm0, 0x32); /* shufps */
    xmm1 = XMM_ADD(xmm1, xmm0); /* addps */
    MEMF(esp + 0x14) = xmm1.f[0]; /* movss */
    fp_push(MEMF(0x20DF98)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esp + 0x14)); /* fdiv dword ptr [esp + 0x14] */
    fp_top() = RECOMP_FP_PC(sqrt(fp_top())); /* fsqrt */
    fp_push(MEMF(esp + 0x24)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x3C);
    fp_push(MEMF(esp + 0x28)); /* fld float */
    MEM32(esp + 0x24) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x40);
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    MEM32(esp + 0x28) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x44);
    MEM32(esp + 0x2C) = ecx;
    SET_LO8(ecx, MEM8(esp + 0x118));
    fp_pop(); /* fstp st(0) */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000CBBD4; /* je: equal / zero */

loc_000CB9DC: ;
    ecx = MEM32(esp + 0x78);
    edx = MEM32(esp + 0x7C);
    MEM32(esp + 0x1C) = ecx;
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x38)); /* fmul dword ptr [esp + 0x38] */
    MEM32(esp + 0x20) = edx;
    fp_push(MEMF(esp + 0x20)); /* fld float */
    MEM32(esp + 0xCC) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x34)); /* fmul dword ptr [esp + 0x34] */
    MEM32(esp + 0xC8) = eax;
    MEM32(esp + 0xC4) = eax;
    MEM32(esp + 0xC0) = eax;
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEM32(esp + 0xB0) = eax;
    fp_push(MEMF(esp + 0x20)); /* fld float */
    MEM32(esp + 0xA0) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x30)); /* fmul dword ptr [esp + 0x30] */
    MEM32(esp + 0x10C) = eax;
    fp_push(MEMF(esp + 0x38)); /* fld float */
    MEM32(esp + 0x108) = eax;
    MEM32(esp + 0x104) = eax;
    MEM32(esp + 0x100) = eax;
    MEM32(esp + 0xF0) = eax;
    MEM32(esp + 0xE0) = eax;
    eax = MEM32(esp + 0x74);
    MEM32(esp + 0x18) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x18)); /* fmul dword ptr [esp + 0x18] */
    MEM32(esp + 0xD0) = esi;
    MEM32(esp + 0x110) = esi;
    esi = MEM32(esp + 0x30);
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEM32(esp + 0x94) = esi;
    esi = MEM32(esp + 0x34);
    MEMF(esp + 0xA8) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x98) = esi;
    fp_push(MEMF(esp + 0x34)); /* fld float */
    esi = MEM32(esp + 0x38);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x18)); /* fmul dword ptr [esp + 0x18] */
    MEM32(esp + 0xB4) = eax;
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    MEM32(esp + 0xBC) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x30)); /* fmul dword ptr [esp + 0x30] */
    edx = eax;
    eax = ecx;
    MEM32(esp + 0xB8) = ecx;
    ecx = MEM32(esp + 0x24);
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    fp_push(MEMF(esp + 0x98)); /* fld float */
    MEM32(esp + 0x9C) = esi;
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    MEM32(esp + 0xAC) = eax;
    eax = MEM32(esp + 0x28);
    MEMF(esp + 0x98) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    MEM32(esp + 0x14) = ecx;
    MEMF(esp + 0xA4) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x14) = eax;
    fp_push(MEMF(esp + 0x9C)); /* fld float */
    MEM32(esp + 0x9C) = edx;
    MEMF(esp + 0xB4) = (float)fp_top(); fp_pop(); /* fstp */
    edx = ecx;
    edx = edx ^ 0x80000000u;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEMF(esp + 0xB8) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0xD4) = edx;
    edx = MEM32(esp + 0x2C);
    fp_push(MEMF(esp + 0x4C)); /* fld float */
    ecx = eax;
    ecx = ecx ^ 0x80000000u;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    eax = edx;
    eax = eax ^ 0x80000000u;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esp + 0xDC) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xDC)); /* fmul dword ptr [esp + 0xdc] */
    fp_push(MEMF(esp + 0x50)); /* fld float */
    MEM32(esp + 0xD8) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xD8)); /* fmul dword ptr [esp + 0xd8] */
    MEM32(esp + 0x14) = edx;
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp + 0xE4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x50)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xD4)); /* fmul dword ptr [esp + 0xd4] */
    fp_push(MEMF(esp + 0xDC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x48)); /* fmul dword ptr [esp + 0x48] */
    ecx = esp + 0xD4;
    PUSH32(esp, ecx);
    edx = esp + 0x98;
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEM32(esp + 0xF8) = edi;
    MEM32(esp + 0xFC) = ebp;
    MEM32(esp + 0x100) = ebx;
    MEMF(esp + 0xEC) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, edx);
    fp_push(MEMF(esp + 0xE0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x50)); /* fmul dword ptr [esp + 0x50] */
    fp_push(MEMF(esp + 0x54)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xDC)); /* fmul dword ptr [esp + 0xdc] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp + 0xF4) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_000CBC95;

loc_000CBBD4: ;
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 2 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000CBCA1; /* je: equal / zero */

loc_000CBBDD: ;
    eax = MEM32(esp + 0x24);
    edx = MEM32(esp + 0x28);
    ecx = eax;
    MEM32(esp + 0x14) = eax;
    ecx = ecx ^ 0x80000000u;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esp + 0x3C) = ecx;
    ecx = MEM32(esp + 0x2C);
    eax = edx;
    MEM32(esp + 0x14) = edx;
    eax = eax ^ 0x80000000u;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esp + 0x14) = ecx;
    edx = ecx;
    MEM32(esp + 0x40) = eax;
    MEM32(esp + 0x10) = 0x3F800000;
    ecx = MEM32(esp + 0x10);
    MEM32(esp + 0x14) = 0;
    eax = MEM32(esp + 0x14);
    edx = edx ^ 0x80000000u;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esp + 0x1C) = eax;
    MEM32(esp + 0x20) = ecx;
    eax = esp + 0x74;
    ecx = esp + 0x18;
    edi = esp + 0xD4;
    MEM32(esp + 0x44) = edx;
    MEM32(esp + 0x18) = 0;
    PUSH32(esp, 0x000CBC54u); RECOMP_ABI_CALL_POP(0x0006EE10u, sub_0006EE10, 0u); /* call 0x0006EE10 */

loc_000CBC54: ;
    eax = esp + 0xD4;
    ecx = esp + 0x30;
    PUSH32(esp, 0x000CBC64u); RECOMP_ABI_CALL_POP(0x000284A0u, sub_000284A0, 0u); /* call 0x000284A0 */

loc_000CBC64: ;
    edi = esp + 0x74;
    esi = esp + 0x3C;
    PUSH32(esp, 0x000CBC71u); RECOMP_ABI_CALL_POP(0x000239E0u, sub_000239E0, 0u); /* call 0x000239E0 */

loc_000CBC71: ;
    eax = esp + 0x3C;
    ecx = esp + 0x30;
    edi = esp + 0x94;
    PUSH32(esp, 0x000CBC85u); RECOMP_ABI_CALL_POP(0x0006EE10u, sub_0006EE10, 0u); /* call 0x0006EE10 */

loc_000CBC85: ;
    edx = esp + 0x94;
    PUSH32(esp, edx);
    eax = esp + 0xD8;
    PUSH32(esp, eax);

loc_000CBC95: ;
    ecx = MEM32(esp + 0x124);
    PUSH32(esp, 0x000CBCA1u); RECOMP_ABI_CALL_POP(0x000286C0u, sub_000286C0, 8u); /* call 0x000286C0 */

loc_000CBCA1: ;
    eax = MEM32(esp + 0x120);
    edx = MEM32(eax);
    ecx = MEM32(esp + 0x11C);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x30;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    POP32(esp, edi);
    POP32(esp, esi);
    MEM32(ecx + 4) = edx;
    eax = MEM32(eax + 8);
    POP32(esp, ebp);
    MEM32(ecx + 8) = eax;
    POP32(esp, ebx);
    _fb = (uint32_t)(0x104) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x104;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000CBCD0
 * Original: 0x000CBCD0 - 0x000CBD02 (50 bytes, 15 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CBCD0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000CBCD0: ;
    SET_LO8(edx, 2);
    SET_LO8(ecx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    eax = esi;
    MEM32(esi) = 0;
    MEM8(esi + 4) = 0xFF;
    MEM32(esi + 8) = 0x2300047;
    PUSH32(esp, 0x000CBCECu); RECOMP_ABI_CALL_POP(0x000C0200u, sub_000C0200, 0u); /* call 0x000C0200 */

loc_000CBCEC: ;
    SET_LO8(edx, 2);
    SET_LO8(ecx, 1);
    eax = esi;
    PUSH32(esp, 0x000CBCF7u); RECOMP_ABI_CALL_POP(0x000C0200u, sub_000C0200, 0u); /* call 0x000C0200 */

loc_000CBCF7: ;
    SET_LO8(edx, 2);
    SET_LO8(ecx, LO8(edx));
    eax = esi;
    g_seh_ebp = ebp; sub_000C0200(); return; /* tail jmp 0x000C0200 */

}

/**
 * sub_000CBD10
 * Original: 0x000CBD10 - 0x000CBD4D (61 bytes, 19 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CBD10(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000CBD10: ;
    SET_LO8(edx, 2);
    SET_LO8(ecx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    eax = esi;
    MEM32(esi) = 0;
    MEM8(esi + 4) = 0xFF;
    MEM32(esi + 8) = 0xC00007;
    PUSH32(esp, 0x000CBD2Cu); RECOMP_ABI_CALL_POP(0x000C0200u, sub_000C0200, 0u); /* call 0x000C0200 */

loc_000CBD2C: ;
    SET_LO8(edx, 2);
    SET_LO8(ecx, 1);
    eax = esi;
    PUSH32(esp, 0x000CBD37u); RECOMP_ABI_CALL_POP(0x000C0200u, sub_000C0200, 0u); /* call 0x000C0200 */

loc_000CBD37: ;
    SET_LO8(edx, 2);
    SET_LO8(ecx, LO8(edx));
    eax = esi;
    PUSH32(esp, 0x000CBD42u); RECOMP_ABI_CALL_POP(0x000C0200u, sub_000C0200, 0u); /* call 0x000C0200 */

loc_000CBD42: ;
    SET_LO8(edx, 2);
    SET_LO8(ecx, 3);
    eax = esi;
    g_seh_ebp = ebp; sub_000C0200(); return; /* tail jmp 0x000C0200 */

}

/**
 * sub_000CBD50
 * Original: 0x000CBD50 - 0x000CBD61 (17 bytes, 7 insns)
 * CC: cdecl, 0 params, returns float_sse
 * Frame: fpo_leaf
 */
void sub_000CBD50(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_000CBD50: ;
    PUSH32(esp, edi);
    edi = MEM32(esi + 0x38);
    PUSH32(esp, 0x000CBD59u); RECOMP_ABI_CALL_POP(0x000AA260u, sub_000AA260, 0u); /* call 0x000AA260 */

loc_000CBD59: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x54)); /* fmul dword ptr [esi + 0x54] */
    POP32(esp, edi);
    MEMF(esi + 0x54) = (float)fp_top(); fp_pop(); /* fstp */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000CBD70
 * Original: 0x000CBD70 - 0x000CBE0E (158 bytes, 54 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CBD70(void)
{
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

loc_000CBD70: ;
    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = edx;
    _cf = 0; /* xor clears CF */
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edx = eax;
    _cf = (int)(((edx) >> 23) & 1);
    edx = edx >> 24;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0 (32-bit) */
    _cf = 0; /* nothing borrows from zero */
    MEM32(esp + 8) = edx;
    fp_push((double)SMEM32(esp + 8)); /* fild */
    MEM32(esi + 4) = ebx;
    MEM32(esi + 0xC) = ebx;
    MEM32(esi + 0x10) = ebx;
    MEM32(esi + 0x18) = ebx;
    MEM8(esi + 0x41) = 0xFF;
    if (CMP_GE(_fas, _fbs)) goto loc_000CBD9E; /* jge: greater or equal (signed >=) */

loc_000CBD98: ;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x20DFB4)); /* fadd dword ptr [0x20dfb4] */

loc_000CBD9E: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFB0)); /* fmul dword ptr [0x20dfb0] */
    _cf = (int)((LO8(ecx)) != 0);
    SET_LO8(ecx, (uint32_t)(-(int32_t)LO8(ecx)));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* neg result */
    MEM16(esi + 0x20) = LO16(ebx);
    MEM32(esi + 8) = ebx;
    MEMF(esi + 0x54) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = _cf ? 0xFFFFFFFF : 0; /* sbb self (CF extend) */
    _fb = 0; /* sbb self: OF clear */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sbb result */
    _cf = 0; /* logical op clears CF */
    ecx = ecx & 0x400;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    MEM32(esi + 0x1C) = ecx;
    ecx = MEM32(esp + 0x10);
    MEM32(esi + 0x6C) = ecx;
    ecx = esi + 0x70;
    PUSH32(esp, 0x000CBDCAu); RECOMP_ABI_CALL_POP(0x00049C90u, sub_00049C90, 0u); /* call 0x00049C90 */

loc_000CBDCA: ;
    MEM8(esi + 0x42) = LO8(ebx);
    MEM8(esi + 0x23) = LO8(ebx);
    MEM32(esi + 0x24) = edi;
    MEM32(esi + 0x2C) = edi;
    edx = MEM32(edi + 4);
    MEM32(esi + 0x30) = edx;
    _fa = (uint32_t)(MEM8(edi + 2)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(edi + 2), LO8(ebx) (8-bit) */
    _cf = (int)(_fa < _fb);
    if (CMP_BE(_fa, _fb)) goto loc_000CBE08; /* jbe: below or equal (unsigned <=) */

loc_000CBDE1: ;
    RECOMP_BACKEDGE();
    ecx = MEM32(esi + 0x2C);
    eax = ZX8(LO8(ebx));
    eax = eax + eax * 2;
    eax = ecx + eax * 8 + 0x38;
    MEM8(esi + 0x40) = LO8(ebx);
    MEM32(esi + 0x3C) = eax;
    edx = MEM32(eax + 0x14);
    MEM32(esi + 0x38) = edx;
    PUSH32(esp, 0x000CBDFFu); RECOMP_ABI_CALL_POP(0x000CBE10u, sub_000CBE10, 0u); /* call 0x000CBE10 */

loc_000CBDFF: ;
    SET_LO8(eax, MEM8(edi + 2));
    SET_LO8(ebx, LO8(ebx) + 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), LO8(eax) (8-bit) */
    _cf = (int)(_fa < _fb);
    if (CMP_B(_fa, _fb)) goto loc_000CBDE1; /* jb: below (unsigned <) */

loc_000CBE08: ;
    POP32(esp, esi);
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
 * sub_000CBE10
 * Original: 0x000CBE10 - 0x000CBE90 (128 bytes, 41 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CBE10(void)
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

loc_000CBE10: ;
    PUSH32(esp, ebx);
    PUSH32(esp, edi);
    edi = esi;
    PUSH32(esp, 0x000CBE19u); RECOMP_ABI_CALL_POP(0x000AAB30u, sub_000AAB30, 0u); /* call 0x000AAB30 */

loc_000CBE19: ;
    PUSH32(esp, 0x000CBE1Eu); RECOMP_ABI_CALL_POP(0x000AD350u, sub_000AD350, 0u); /* call 0x000AD350 */

loc_000CBE1E: ;
    edi = MEM32(esi + 0x38);
    PUSH32(esp, 0x000CBE26u); RECOMP_ABI_CALL_POP(0x000AA260u, sub_000AA260, 0u); /* call 0x000AA260 */

loc_000CBE26: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x54)); /* fmul dword ptr [esi + 0x54] */
    eax = 1;
    MEMF(esi + 0x54) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(0x23735C);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, eax (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000CBE66; /* je: equal / zero */

loc_000CBE3B: ;
    MEM32(0x23735C) = eax;
    eax = MEM32(0x237364);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CBE66; /* jne: not equal / not zero */

loc_000CBE49: ;
    eax = MEM32(0x236AE0);
    ecx = 0x237358;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237364) = ecx;
    MEM32(0x236AE0) = eax;

loc_000CBE66: ;
    eax = MEM32(0x22DDC8);
    PUSH32(esp, 0x000CBE70u); RECOMP_ABI_CALL_POP(0x00089A10u, sub_00089A10, 0u); /* call 0x00089A10 */

loc_000CBE70: ;
    ecx = esi;
    PUSH32(esp, 0x000CBE77u); RECOMP_ABI_CALL_POP(0x000AD3C0u, sub_000AD3C0, 0u); /* call 0x000AD3C0 */

loc_000CBE77: ;
    ebx = eax;
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, 0 (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_000CBE8D; /* jle: less or equal (signed <=) */

loc_000CBE7F: ;
    /* nop */

loc_000CBE80: ;
    RECOMP_BACKEDGE();
    PUSH32(esp, edi);
    eax = esi;
    PUSH32(esp, 0x000CBE88u); RECOMP_ABI_CALL_POP(0x000CBE90u, sub_000CBE90, 4u); /* call 0x000CBE90 */

loc_000CBE88: ;
    edi++;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, ebx (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000CBE80; /* jl: less (signed <) */

loc_000CBE8D: ;
    POP32(esp, edi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000CBE90
 * Original: 0x000CBE90 - 0x000CBFBD (301 bytes, 91 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CBE90(void)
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

loc_000CBE90: ;
    PUSH32(esp, ecx);
    edx = MEM32(0x2387E8);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    esi = eax;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(edx + 0x30) = 0x7FFFFFFF;
    MEM32(edx) = 0;
    MEM32(edx + 4) = 0x11000;
    edi = edx + 8;
    ecx = 9;
    { uint32_t _i; int32_t _st = RECOMP_DF_STEP(4); for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*_st) = eax; edi += ecx * _st; }
    ecx = 0; /* rep stosd */
    MEM16(edi) = LO16(eax); edi += RECOMP_DF_STEP(2); /* stosw */
    MEM8(edi) = LO8(eax); edi += RECOMP_DF_STEP(1); /* stosb */
    eax = esi;
    PUSH32(esp, 0x000CBEC5u); RECOMP_ABI_CALL_POP(0x000AB2F0u, sub_000AB2F0, 0u); /* call 0x000AB2F0 */

loc_000CBEC5: ;
    ecx = esi;
    PUSH32(esp, 0x000CBECCu); RECOMP_ABI_CALL_POP(0x000AB7A0u, sub_000AB7A0, 0u); /* call 0x000AB7A0 */

loc_000CBECC: ;
    PUSH32(esp, 0x000CBED1u); RECOMP_ABI_CALL_POP(0x000AB410u, sub_000AB410, 0u); /* call 0x000AB410 */

loc_000CBED1: ;
    eax = MEM32(0x2387E8);
    PUSH32(esp, 0x000CBEDBu); RECOMP_ABI_CALL_POP(0x000BAFE0u, sub_000BAFE0, 0u); /* call 0x000BAFE0 */

loc_000CBEDB: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000CBFB7; /* je: equal / zero */

loc_000CBEE3: ;
    eax = MEM32(0x2387E8);
    ecx = MEM32(eax + 0x3C);
    SET_LO16(edx, MEM16(ecx + 0xC));
    MEM16(esi + 0x84) = LO16(edx);
    eax = MEM32(0x2387E8);
    ecx = MEM32(eax + 0x3C);
    edx = MEM32(ecx + 8);
    MEM32(esi + 0x80) = edx;
    eax = MEM32(0x2387E8);
    ecx = MEM32(eax + 0x3C);
    edx = MEM32(ecx);
    MEM32(0x238778) = edx;
    PUSH32(esp, 0x000CBF1Cu); RECOMP_ABI_CALL_POP(0x000CC0F0u, sub_000CC0F0, 0u); /* call 0x000CC0F0 */

loc_000CBF1C: ;
    edi = esi;
    PUSH32(esp, 0x000CBF23u); RECOMP_ABI_CALL_POP(0x000AB930u, sub_000AB930, 0u); /* call 0x000AB930 */

loc_000CBF23: ;
    fp_push(MEMF(esi + 0x54)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF98)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df98] */
    MEM8(esp + 8) = 1;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if ((!RECOMP_PARITY8((_fa) & (_fb)))) goto loc_000CBF3D; /* jnp: not parity */

loc_000CBF38: ;
    MEM8(esp + 8) = 0;

loc_000CBF3D: ;
    ecx = MEM32(0x2387E8);
    eax = MEM32(ecx + 4);
    eax = eax >> 27;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000CBF5E; /* je: equal / zero */

loc_000CBF4D: ;
    edx = MEM32(0x22DDC8);
    _fb = (uint32_t)(0x24) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 0x24;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, edx);
    PUSH32(esp, 1);
    PUSH32(esp, 0x000CBF5Eu); RECOMP_ABI_CALL_POP(0x000AA7A0u, sub_000AA7A0, 8u); /* call 0x000AA7A0 */

loc_000CBF5E: ;
    eax = MEM32(esp + 8);
    ecx = MEM32(esi + 0x98);
    edx = MEM32(esp + 0x10);
    PUSH32(esp, eax);
    eax = MEM32(esi);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CBF76u); RECOMP_ABI_CALL_POP(0x000B6700u, sub_000B6700, 12u); /* call 0x000B6700 */

loc_000CBF76: ;
    edi = MEM32(0x2387E8);
    PUSH32(esp, 0x000CBF81u); RECOMP_ABI_CALL_POP(0x00083B20u, sub_00083B20, 0u); /* call 0x00083B20 */

loc_000CBF81: ;
    eax = MEM32(esi + 0x2C);
    ecx = MEM32(eax + 0x28);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000CBFA4; /* je: equal / zero */

loc_000CBF8B: ;
    ecx = MEM32(esi + 0x64);
    edx = MEM32(esi + 0x5C);
    esi = MEM32(esi + 0x68);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CBF9Bu); RECOMP_ABI_CALL_POP(0x00083190u, sub_00083190, 0u); /* call 0x00083190 */

loc_000CBF9B: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ecx);
    esp += 8; return; /* ret 4 */

loc_000CBFA4: ;
    eax = MEM32(esi + 0x64);
    ecx = MEM32(esi + 0x60);
    esi = MEM32(esi + 0x68);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000CBFB4u); RECOMP_ABI_CALL_POP(0x00083240u, sub_00083240, 0u); /* call 0x00083240 */

loc_000CBFB4: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000CBFB7: ;
    POP32(esp, edi);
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
 * sub_000CBFC0
 * Original: 0x000CBFC0 - 0x000CC0E6 (294 bytes, 95 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CBFC0(void)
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

loc_000CBFC0: ;
    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x10);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = ebp;
    PUSH32(esp, 0x000CBFD0u); RECOMP_ABI_CALL_POP(0x000AAB30u, sub_000AAB30, 0u); /* call 0x000AAB30 */

loc_000CBFD0: ;
    PUSH32(esp, 0x000CBFD5u); RECOMP_ABI_CALL_POP(0x000AD350u, sub_000AD350, 0u); /* call 0x000AD350 */

loc_000CBFD5: ;
    edi = MEM32(ebp + 0x38);
    PUSH32(esp, 0x000CBFDDu); RECOMP_ABI_CALL_POP(0x000AA260u, sub_000AA260, 0u); /* call 0x000AA260 */

loc_000CBFDD: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + 0x54)); /* fmul dword ptr [ebp + 0x54] */
    ebx = 1;
    MEMF(ebp + 0x54) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(0x23735C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000CC01D; /* je: equal / zero */

loc_000CBFF1: ;
    eax = MEM32(0x237364);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(0x23735C) = ebx;
    if (CMP_NE(_fa, _fb)) goto loc_000CC01D; /* jne: not equal / not zero */

loc_000CC000: ;
    eax = MEM32(0x236AE0);
    ecx = 0x237358;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237364) = ecx;
    MEM32(0x236AE0) = eax;

loc_000CC01D: ;
    eax = MEM32(0x22DDC8);
    PUSH32(esp, 0x000CC027u); RECOMP_ABI_CALL_POP(0x00089A10u, sub_00089A10, 0u); /* call 0x00089A10 */

loc_000CC027: ;
    PUSH32(esp, 0xAD3C0);
    edi = ebp;
    PUSH32(esp, 0x000CC033u); RECOMP_ABI_CALL_POP(0x000AB860u, sub_000AB860, 4u); /* call 0x000AB860 */

loc_000CC033: ;
    fp_push(MEMF(ebp + 0x54)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF98)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df98] */
    MEM32(esp + 0x10) = eax;
    MEM8(esp + 0x18) = LO8(ebx);
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if ((!RECOMP_PARITY8((_fa) & (_fb)))) goto loc_000CC050; /* jnp: not parity */

loc_000CC04B: ;
    MEM8(esp + 0x18) = 0;

loc_000CC050: ;
    esi = ebp;
    PUSH32(esp, 0x000CC057u); RECOMP_ABI_CALL_POP(0x000CC0F0u, sub_000CC0F0, 0u); /* call 0x000CC0F0 */

loc_000CC057: ;
    edi = ebp;
    PUSH32(esp, 0x000CC05Eu); RECOMP_ABI_CALL_POP(0x000AB930u, sub_000AB930, 0u); /* call 0x000AB930 */

loc_000CC05E: ;
    edi = MEM32(0x2387E8);
    PUSH32(esp, 0x000CC069u); RECOMP_ABI_CALL_POP(0x00083B20u, sub_00083B20, 0u); /* call 0x00083B20 */

loc_000CC069: ;
    eax = MEM32(esp + 0x10);
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_000CC0DE; /* jle: less or equal (signed <=) */

loc_000CC073: ;
    RECOMP_BACKEDGE();
    eax = MEM32(esp + 0x18);
    ecx = MEM32(ebp + 0x98);
    PUSH32(esp, eax);
    eax = MEM32(ebp);
    PUSH32(esp, ecx);
    PUSH32(esp, edi);
    PUSH32(esp, 0x000CC088u); RECOMP_ABI_CALL_POP(0x000B6700u, sub_000B6700, 12u); /* call 0x000B6700 */

loc_000CC088: ;
    eax = MEM32(ebp);
    SET_LO8(ecx, MEM8(eax + 0x46));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000CC0A9; /* je: equal / zero */

loc_000CC092: ;
    edx = MEM32(eax + 0x48);
    SET_LO8(ecx, MEM8(eax + 0x4C));
    ebx = MEM32(0x2387E8);
    _fb = (uint32_t)(LO8(edx)) & 0xFFu; _fbs = (int32_t)(int8_t)(_fb); /* sub source, before the write */
    SET_LO8(ecx, LO8(ecx) - LO8(edx));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* sub result */
    _fb = (uint32_t)(2) & 0xFFu; _fbs = (int32_t)(int8_t)(_fb); /* add source, before the write */
    SET_LO8(ecx, LO8(ecx) + 2);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* add result */
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CC0A9u); RECOMP_ABI_CALL_POP(0x000AA8A0u, sub_000AA8A0, 4u); /* call 0x000AA8A0 */

loc_000CC0A9: ;
    edx = MEM32(ebp + 0x2C);
    eax = MEM32(edx + 0x28);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    esi = MEM32(ebp + 0x68);
    if (CMP_EQ(_fa, _fb)) goto loc_000CC0C5; /* je: equal / zero */

loc_000CC0B6: ;
    eax = MEM32(ebp + 0x64);
    ecx = MEM32(ebp + 0x5C);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000CC0C3u); RECOMP_ABI_CALL_POP(0x00083190u, sub_00083190, 0u); /* call 0x00083190 */

loc_000CC0C3: ;
    goto loc_000CC0D2;

loc_000CC0C5: ;
    edx = MEM32(ebp + 0x64);
    eax = MEM32(ebp + 0x60);
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000CC0D2u); RECOMP_ABI_CALL_POP(0x00083240u, sub_00083240, 0u); /* call 0x00083240 */

loc_000CC0D2: ;
    eax = MEM32(esp + 0x18);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi++;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, eax (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000CC073; /* jl: less (signed <) */

loc_000CC0DE: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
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
 * sub_000CC0F0
 * Original: 0x000CC0F0 - 0x000CC1EC (252 bytes, 62 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CC0F0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000CC0F0: ;
    eax = MEM32(esi + 0x80);
    eax = (uint32_t)(int32_t)SMEM8(eax + 0x13);
    _fb = (uint32_t)(0x60) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x60;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xDF) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xDF (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000CC166; /* je: equal / zero */

loc_000CC104: ;
    MEM32(0x241A58) = 0x3F800000;
    MEM32(0x241A5C) = 0;
    _fa = (uint32_t)(MEM32(esi + 0x30)) & 0xFFFFFFFFu; _fb = (uint32_t)(0x10000) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test MEM32(esi + 0x30), 0x10000 (32-bit) */
    MEM32(0x241A54) = 0x3A800000;
    if (TEST_NZ(_fa, _fb)) goto loc_000CC135; /* jne: not equal / not zero */

loc_000CC12B: ;
    MEM32(0x241A54) = 0x3F800000;

loc_000CC135: ;
    ecx = MEM32(0x2387E8);
    eax = eax << 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = eax + ecx + 0x88;
    eax = MEM32(0x241A50);
    MEM32(edx) = eax;
    ecx = MEM32(0x241A54);
    MEM32(edx + 4) = ecx;
    eax = MEM32(0x241A58);
    MEM32(edx + 8) = eax;
    ecx = MEM32(0x241A5C);
    MEM32(edx + 0xC) = ecx;

loc_000CC166: ;
    ecx = MEM32(0x2387E8);
    eax = MEM32(ecx + 0x3C);
    eax = MEM32(eax + 8);
    eax = (uint32_t)(int32_t)SMEM8(eax + 0x19);
    PUSH32(esp, edi);
    _fb = (uint32_t)(0x60) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x60;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = eax;
    edi = edi << 4;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = ecx;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + edi;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = MEM32(esi + 0x70);
    MEM32(ecx + 0x88) = edi;
    edi = MEM32(esi + 0x74);
    MEM32(ecx + 0x8C) = edi;
    edi = MEM32(esi + 0x78);
    _fb = (uint32_t)(9) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 9;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = eax << 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEM32(eax + edx) = edi;
    edx = MEM32(esi + 0x7C);
    MEM32(ecx + 0x94) = edx;
    eax = MEM32(esi + 0x1C);
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(4) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 4 (8-bit) */
    POP32(esp, edi);
    if (TEST_Z(_fa, _fb)) goto loc_000CC1C0; /* je: equal / zero */

loc_000CC1B3: ;
    eax = MEM32(0x22DDC8);
    _fb = (uint32_t)(0x1E4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x1E4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, eax);
    goto loc_000CC1CD;

loc_000CC1C0: ;
    ecx = MEM32(0x22DDC8);
    _fb = (uint32_t)(0xA4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0xA4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, ecx);

loc_000CC1CD: ;
    ecx = MEM32(0x2387E8);
    PUSH32(esp, 2);
    PUSH32(esp, 0x000CC1DAu); RECOMP_ABI_CALL_POP(0x000AA7A0u, sub_000AA7A0, 8u); /* call 0x000AA7A0 */

loc_000CC1DA: ;
    edx = MEM32(esi + 0x6C);
    ecx = MEM32(0x2387E8);
    PUSH32(esp, edx);
    PUSH32(esp, 0);
    PUSH32(esp, 0x000CC1EBu); RECOMP_ABI_CALL_POP(0x000AA7A0u, sub_000AA7A0, 8u); /* call 0x000AA7A0 */

loc_000CC1EB: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000CC1F0
 * Original: 0x000CC1F0 - 0x000CC1F6 (6 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CC1F0(void)
{

loc_000CC1F0: ;
    MEM32(0x1D6170) = eax;
    esp += 4; return; /* ret */

}

/**
 * sub_000CC200
 * Original: 0x000CC200 - 0x000CC263 (99 bytes, 36 insns)
 * Category: game_render
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CC200(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000CC200: ;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x80) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0x80 (32-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_000CC224; /* jae: above or equal (unsigned >=) */

loc_000CC208: ;
    eax = MEM32(0x1D6170);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(MEM32(0x1D6174)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, MEM32(0x1D6174) (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_000CC262; /* jb: below (unsigned <) */

loc_000CC215: ;
    eax = MEM32(0x1D94D0);
    PUSH32(esp, eax);
    eax = eax >> 1;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, eax);
    PUSH32(esp, 0x000CC223u); RECOMP_ABI_CALL_POP(0x001B7760u, sub_001B7760, 8u); /* call 0x001B7760 */

loc_000CC223: ;
    esp += 4; return; /* ret */

loc_000CC224: ;
    eax = MEM32(0x1D8618);
    edx = MEM32(eax);
    eax = MEM32(eax + 4);
    PUSH32(esp, esi);
    esi = edx + ecx * 4;
    _fb = (uint32_t)(0x200) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x200;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, eax (32-bit) */
    POP32(esp, esi);
    if (CMP_AE(_fa, _fb)) goto loc_000CC23F; /* jae: above or equal (unsigned >=) */

loc_000CC23C: ;
    eax = edx;
    esp += 4; return; /* ret */

loc_000CC23F: ;
    eax = MEM32(0x1D94D0);
    edx = eax;
    eax = eax >> 1;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = ecx * 4 + 0x204;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, eax (32-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_000CC255; /* jbe: below or equal (unsigned <=) */

loc_000CC253: ;
    eax = ecx;

loc_000CC255: ;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edx (32-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_000CC25B; /* jbe: below or equal (unsigned <=) */

loc_000CC259: ;
    edx = ecx;

loc_000CC25B: ;
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000CC262u); RECOMP_ABI_CALL_POP(0x001B7760u, sub_001B7760, 8u); /* call 0x001B7760 */

loc_000CC262: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000CC270
 * Original: 0x000CC270 - 0x000CC451 (481 bytes, 161 insns)
 * Category: game_render
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CC270(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000CC270: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x5C) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x5C (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000CC281; /* jge: greater or equal (signed >=) */

loc_000CC275: ;
    ecx = MEM32(eax * 4 + 0x207E50);
    g_seh_ebp = ebp; RECOMP_ITAIL(0x001BBA80u); return; /* manual tail jmp 0x001BBA80 */

loc_000CC281: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x88) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x88 (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000CC29D; /* jge: greater or equal (signed >=) */

loc_000CC288: ;
    ecx = MEM32(eax * 4 + 0x207C20);
    MEM32(0x1D8620) = MEM32(0x1D8620) | ecx;
    _fa = (uint32_t)(MEM32(0x1D8620)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM32(eax * 4 + 0x1D8628) = edx;
    esp += 4; return; /* ret */

loc_000CC29D: ;
    if (CMP_NE(_fa, _fb)) goto loc_000CC2BB; /* jne: not equal / not zero */

loc_000CC29F: ;
    eax = MEM32(0x1D8618);
    MEM32(eax + 0x790) = edx;
    MEM32(0x1D8620) = MEM32(0x1D8620) | 0x4000;
    _fa = (uint32_t)(MEM32(0x1D8620)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM32(0x1D8848) = edx;
    esp += 4; return; /* ret */

loc_000CC2BB: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x89) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x89 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CC2C9; /* jne: not equal / not zero */

loc_000CC2C2: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CC2C8u); RECOMP_ABI_CALL_POP(0x001BBA00u, sub_001BBA00, 4u); /* call 0x001BBA00 */

loc_000CC2C8: ;
    esp += 4; return; /* ret */

loc_000CC2C9: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x8A) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x8A (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CC2D7; /* jne: not equal / not zero */

loc_000CC2D0: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CC2D6u); RECOMP_ABI_CALL_POP(0x001BB120u, sub_001BB120, 4u); /* call 0x001BB120 */

loc_000CC2D6: ;
    esp += 4; return; /* ret */

loc_000CC2D7: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x8B) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x8B (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CC2E5; /* jne: not equal / not zero */

loc_000CC2DE: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CC2E4u); RECOMP_ABI_CALL_POP(0x001BB930u, sub_001BB930, 4u); /* call 0x001BB930 */

loc_000CC2E4: ;
    esp += 4; return; /* ret */

loc_000CC2E5: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x8C) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x8C (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CC2F3; /* jne: not equal / not zero */

loc_000CC2EC: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CC2F2u); RECOMP_ABI_CALL(0x001BB980u, sub_001BB980); /* call 0x001BB980 */

loc_000CC2F2: ;
    esp += 4; return; /* ret */

loc_000CC2F3: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x8D) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x8D (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CC301; /* jne: not equal / not zero */

loc_000CC2FA: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CC300u); RECOMP_ABI_CALL(0x001BB9A0u, sub_001BB9A0); /* call 0x001BB9A0 */

loc_000CC300: ;
    esp += 4; return; /* ret */

loc_000CC301: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x8E) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x8E (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CC30F; /* jne: not equal / not zero */

loc_000CC308: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CC30Eu); RECOMP_ABI_CALL_POP(0x001BB250u, sub_001BB250, 4u); /* call 0x001BB250 */

loc_000CC30E: ;
    esp += 4; return; /* ret */

loc_000CC30F: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x8F) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x8F (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CC31D; /* jne: not equal / not zero */

loc_000CC316: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CC31Cu); RECOMP_ABI_CALL_POP(0x001BB2A0u, sub_001BB2A0, 4u); /* call 0x001BB2A0 */

loc_000CC31C: ;
    esp += 4; return; /* ret */

loc_000CC31D: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x90) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x90 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CC32B; /* jne: not equal / not zero */

loc_000CC324: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CC32Au); RECOMP_ABI_CALL_POP(0x001BB340u, sub_001BB340, 4u); /* call 0x001BB340 */

loc_000CC32A: ;
    esp += 4; return; /* ret */

loc_000CC32B: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x91) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x91 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CC339; /* jne: not equal / not zero */

loc_000CC332: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CC338u); RECOMP_ABI_CALL_POP(0x001BB3F0u, sub_001BB3F0, 4u); /* call 0x001BB3F0 */

loc_000CC338: ;
    esp += 4; return; /* ret */

loc_000CC339: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x93) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x93 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CC347; /* jne: not equal / not zero */

loc_000CC340: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CC346u); RECOMP_ABI_CALL_POP(0x001BB180u, sub_001BB180, 4u); /* call 0x001BB180 */

loc_000CC346: ;
    esp += 4; return; /* ret */

loc_000CC347: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x92) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x92 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CC355; /* jne: not equal / not zero */

loc_000CC34E: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CC354u); RECOMP_ABI_CALL(0x001BB200u, sub_001BB200); /* call 0x001BB200 */

loc_000CC354: ;
    esp += 4; return; /* ret */

loc_000CC355: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x94) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x94 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CC363; /* jne: not equal / not zero */

loc_000CC35C: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CC362u); RECOMP_ABI_CALL_POP(0x001BB470u, sub_001BB470, 4u); /* call 0x001BB470 */

loc_000CC362: ;
    esp += 4; return; /* ret */

loc_000CC363: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x95) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x95 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CC371; /* jne: not equal / not zero */

loc_000CC36A: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CC370u); RECOMP_ABI_CALL_POP(0x001BB740u, sub_001BB740, 4u); /* call 0x001BB740 */

loc_000CC370: ;
    esp += 4; return; /* ret */

loc_000CC371: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x96) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x96 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CC37F; /* jne: not equal / not zero */

loc_000CC378: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CC37Eu); RECOMP_ABI_CALL_POP(0x001BB8D0u, sub_001BB8D0, 4u); /* call 0x001BB8D0 */

loc_000CC37E: ;
    esp += 4; return; /* ret */

loc_000CC37F: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x97) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x97 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CC38D; /* jne: not equal / not zero */

loc_000CC386: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CC38Cu); RECOMP_ABI_CALL_POP(0x001BB0A0u, sub_001BB0A0, 4u); /* call 0x001BB0A0 */

loc_000CC38C: ;
    esp += 4; return; /* ret */

loc_000CC38D: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x98) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x98 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CC39B; /* jne: not equal / not zero */

loc_000CC394: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CC39Au); RECOMP_ABI_CALL_POP(0x001BB850u, sub_001BB850, 4u); /* call 0x001BB850 */

loc_000CC39A: ;
    esp += 4; return; /* ret */

loc_000CC39B: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x99) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x99 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CC3A9; /* jne: not equal / not zero */

loc_000CC3A2: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CC3A8u); RECOMP_ABI_CALL_POP(0x001BB890u, sub_001BB890, 4u); /* call 0x001BB890 */

loc_000CC3A8: ;
    esp += 4; return; /* ret */

loc_000CC3A9: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x9A) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x9A (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CC3B7; /* jne: not equal / not zero */

loc_000CC3B0: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CC3B6u); RECOMP_ABI_CALL_POP(0x001BB7F0u, sub_001BB7F0, 4u); /* call 0x001BB7F0 */

loc_000CC3B6: ;
    esp += 4; return; /* ret */

loc_000CC3B7: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x9B) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x9B (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CC3C5; /* jne: not equal / not zero */

loc_000CC3BE: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CC3C4u); RECOMP_ABI_CALL_POP(0x001BB820u, sub_001BB820, 4u); /* call 0x001BB820 */

loc_000CC3C4: ;
    esp += 4; return; /* ret */

loc_000CC3C5: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x9C) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x9C (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CC3D3; /* jne: not equal / not zero */

loc_000CC3CC: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CC3D2u); RECOMP_ABI_CALL_POP(0x001BB0E0u, sub_001BB0E0, 4u); /* call 0x001BB0E0 */

loc_000CC3D2: ;
    esp += 4; return; /* ret */

loc_000CC3D3: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x9D) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x9D (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CC3E1; /* jne: not equal / not zero */

loc_000CC3DA: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CC3E0u); RECOMP_ABI_CALL_POP(0x001BB4D0u, sub_001BB4D0, 4u); /* call 0x001BB4D0 */

loc_000CC3E0: ;
    esp += 4; return; /* ret */

loc_000CC3E1: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x9E) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x9E (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CC3EF; /* jne: not equal / not zero */

loc_000CC3E8: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CC3EEu); RECOMP_ABI_CALL_POP(0x001BB8B0u, sub_001BB8B0, 4u); /* call 0x001BB8B0 */

loc_000CC3EE: ;
    esp += 4; return; /* ret */

loc_000CC3EF: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x9F) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x9F (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CC3FD; /* jne: not equal / not zero */

loc_000CC3F6: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CC3FCu); RECOMP_ABI_CALL_POP(0x001BB540u, sub_001BB540, 4u); /* call 0x001BB540 */

loc_000CC3FC: ;
    esp += 4; return; /* ret */

loc_000CC3FD: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xA0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xA0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CC40B; /* jne: not equal / not zero */

loc_000CC404: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CC40Au); RECOMP_ABI_CALL_POP(0x001BB5C0u, sub_001BB5C0, 4u); /* call 0x001BB5C0 */

loc_000CC40A: ;
    esp += 4; return; /* ret */

loc_000CC40B: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xA1) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xA1 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CC419; /* jne: not equal / not zero */

loc_000CC412: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CC418u); RECOMP_ABI_CALL_POP(0x001BB600u, sub_001BB600, 4u); /* call 0x001BB600 */

loc_000CC418: ;
    esp += 4; return; /* ret */

loc_000CC419: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xA2) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xA2 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CC427; /* jne: not equal / not zero */

loc_000CC420: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CC426u); RECOMP_ABI_CALL_POP(0x001BB670u, sub_001BB670, 4u); /* call 0x001BB670 */

loc_000CC426: ;
    esp += 4; return; /* ret */

loc_000CC427: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xA3) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xA3 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CC435; /* jne: not equal / not zero */

loc_000CC42E: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CC434u); RECOMP_ABI_CALL_POP(0x001BB6E0u, sub_001BB6E0, 4u); /* call 0x001BB6E0 */

loc_000CC434: ;
    esp += 4; return; /* ret */

loc_000CC435: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xA4) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xA4 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CC443; /* jne: not equal / not zero */

loc_000CC43C: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CC442u); RECOMP_ABI_CALL_POP(0x001BB700u, sub_001BB700, 4u); /* call 0x001BB700 */

loc_000CC442: ;
    esp += 4; return; /* ret */

loc_000CC443: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xA5) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xA5 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CC450; /* jne: not equal / not zero */

loc_000CC44A: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CC450u); RECOMP_ABI_CALL_POP(0x001BB720u, sub_001BB720, 4u); /* call 0x001BB720 */

loc_000CC450: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000CC460
 * Original: 0x000CC460 - 0x000CC4F1 (145 bytes, 57 insns)
 * Category: game_render
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CC460(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000CC460: ;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0xC) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0xC (32-bit) */
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    ebx = ecx;
    if (CMP_GE(_fas, _fbs)) goto loc_000CC48F; /* jge: greater or equal (signed >=) */

loc_000CC469: ;
    ecx = eax;
    esi = 1;
    esi = esi << ((LO8(ecx)) & 31u);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = MEM32(0x1D8620);
    eax = eax << 5;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = ecx | esi;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + edx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, esi);
    MEM32(eax * 4 + 0x1D5F68) = ebx;
    MEM32(0x1D8620) = ecx;
    POP32(esp, ebx);
    esp += 4; return; /* ret */

loc_000CC48F: ;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x16) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0x16 (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000CC4B8; /* jge: greater or equal (signed >=) */

loc_000CC494: ;
    esi = MEM32(0x1D8620);
    ecx = MEM32(edx * 4 + 0x207D38);
    esi = esi | ecx;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    eax = eax << 5;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEM32(0x1D8620) = esi;
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + edx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, esi);
    MEM32(eax * 4 + 0x1D5F68) = ebx;
    POP32(esp, ebx);
    esp += 4; return; /* ret */

loc_000CC4B8: ;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0x1C (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CC4C8; /* jne: not equal / not zero */

loc_000CC4BD: ;
    PUSH32(esp, ebx);
    esi = eax;
    PUSH32(esp, 0x000CC4C5u); RECOMP_ABI_CALL_POP(0x001BBB00u, sub_001BBB00, 4u); /* call 0x001BBB00 */

loc_000CC4C5: ;
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

loc_000CC4C8: ;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x1D) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0x1D (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CC4D5; /* jne: not equal / not zero */

loc_000CC4CD: ;
    PUSH32(esp, 0x000CC4D2u); RECOMP_ABI_CALL_POP(0x001BBC80u, sub_001BBC80, 0u); /* call 0x001BBC80 */

loc_000CC4D2: ;
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

loc_000CC4D5: ;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x1E) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0x1E (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CC4E2; /* jne: not equal / not zero */

loc_000CC4DA: ;
    PUSH32(esp, 0x000CC4DFu); RECOMP_ABI_CALL_POP(0x001BBCD0u, sub_001BBCD0, 0u); /* call 0x001BBCD0 */

loc_000CC4DF: ;
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

loc_000CC4E2: ;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x1B) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0x1B (32-bit) */
    if (CMP_G(_fas, _fbs)) goto loc_000CC4EE; /* jg: greater (signed >) */

loc_000CC4E7: ;
    PUSH32(esp, ebx);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CC4EEu); RECOMP_ABI_CALL_POP(0x001BBC10u, sub_001BBC10, 8u); /* call 0x001BBC10 */

loc_000CC4EE: ;
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_000CC500
 * Original: 0x000CC500 - 0x000CC5C8 (200 bytes, 95 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CC500(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000CC500: ;
    edx = MEM32(eax);
    edx = MEM32(edx);
    MEM32(ecx) = edx;
    edx = MEM32(eax);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 4;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax) = edx;
    PUSH32(esp, esi);
    esi = edx;
    SET_LO8(edx, MEM8(esi));
    MEM8(ecx + 0x24) = LO8(edx);
    PUSH32(esp, edi);
    edi = MEM32(eax);
    edi++;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(eax) = edi;
    esi = edi;
    SET_LO8(edx, MEM8(esi));
    MEM8(ecx + 0x25) = LO8(edx);
    esi = MEM32(eax);
    esi++;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(eax) = esi;
    SET_LO8(edx, MEM8(esi));
    MEM8(ecx + 0x29) = LO8(edx);
    edx = MEM32(eax);
    edx++;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(eax) = edx;
    esi = edx;
    SET_LO8(edx, MEM8(esi));
    MEM8(ecx + 0x20) = LO8(edx);
    edi = MEM32(eax);
    edi++;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(eax) = edi;
    esi = edi;
    SET_LO8(edx, MEM8(esi));
    MEM8(ecx + 0x26) = LO8(edx);
    esi = MEM32(eax);
    esi++;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(eax) = esi;
    SET_LO8(edx, MEM8(esi));
    MEM8(ecx + 0x27) = LO8(edx);
    edx = MEM32(eax);
    edx++;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(eax) = edx;
    esi = edx;
    SET_LO8(edx, MEM8(esi));
    MEM8(ecx + 0x28) = LO8(edx);
    edi = MEM32(eax);
    edi++;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(eax) = edi;
    edx = edi;
    edi = MEM32(edx);
    esi = ecx + 4;
    MEM32(esi) = edi;
    edi = MEM32(edx + 4);
    MEM32(esi + 4) = edi;
    edx = MEM32(edx + 8);
    MEM32(esi + 8) = edx;
    esi = MEM32(eax);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0xC;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax) = esi;
    edx = esi;
    edi = MEM32(edx);
    esi = ecx + 0x10;
    MEM32(esi) = edi;
    edi = MEM32(edx + 4);
    MEM32(esi + 4) = edi;
    edx = MEM32(edx + 8);
    MEM32(esi + 8) = edx;
    edx = MEM32(eax);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 0xC;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax) = edx;
    edx = MEM32(edx);
    MEM32(ecx + 0x1C) = edx;
    edi = MEM32(eax);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 4;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax) = edi;
    esi = edi;
    SET_LO8(edx, MEM8(esi));
    MEM8(ecx + 0x21) = LO8(edx);
    esi = MEM32(eax);
    esi++;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(eax) = esi;
    SET_LO8(edx, MEM8(esi));
    MEM8(ecx + 0x22) = LO8(edx);
    edx = MEM32(eax);
    edx++;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(eax) = edx;
    esi = edx;
    SET_LO8(edx, MEM8(esi));
    MEM8(ecx + 0x23) = LO8(edx);
    ecx = MEM32(eax);
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    POP32(esp, edi);
    MEM32(eax) = ecx;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000CC5D0
 * Original: 0x000CC5D0 - 0x000CC5E7 (23 bytes, 12 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CC5D0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000CC5D0: ;
    PUSH32(esp, esi);
    esi = MEM32(eax);
    PUSH32(esp, edi);
    ecx = 0xF;
    edi = edx;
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
    ecx = MEM32(eax);
    _fb = (uint32_t)(0x3C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x3C;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, edi);
    MEM32(eax) = ecx;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000CC5F0
 * Original: 0x000CC5F0 - 0x000CC607 (23 bytes, 12 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CC5F0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000CC5F0: ;
    PUSH32(esp, esi);
    esi = MEM32(eax);
    PUSH32(esp, edi);
    ecx = 0xF;
    edi = edx;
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
    ecx = MEM32(eax);
    _fb = (uint32_t)(0x3C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x3C;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, edi);
    MEM32(eax) = ecx;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000CC610
 * Original: 0x000CC610 - 0x000CC617 (7 bytes, 3 insns)
 * Category: game_video
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CC610(void)
{

loc_000CC610: ;
    PUSH32(esp, eax);
    PUSH32(esp, 0x000CC616u); RECOMP_ABI_CALL_POP(0x0018AB51u, sub_0018AB51, 4u); /* call 0x0018AB51 */

loc_000CC616: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000CC620
 * Original: 0x000CC620 - 0x000CC628 (8 bytes, 4 insns)
 * Category: game_video
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CC620(void)
{

loc_000CC620: ;
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000CC627u); RECOMP_ABI_CALL_POP(0x0018AC35u, sub_0018AC35, 8u); /* call 0x0018AC35 */

loc_000CC627: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000CC630
 * Original: 0x000CC630 - 0x000CC645 (21 bytes, 9 insns)
 * Category: game_video
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CC630(void)
{

loc_000CC630: ;
    PUSH32(esp, eax);
    eax = MEM32(esp + 0xC);
    PUSH32(esp, ecx);
    ecx = MEM32(esp + 0xC);
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000CC642u); RECOMP_ABI_CALL_POP(0x0018ACE9u, sub_0018ACE9, 20u); /* call 0x0018ACE9 */

loc_000CC642: ;
    esp += 12; return; /* ret 8 */

}

/**
 * sub_000CC650
 * Original: 0x000CC650 - 0x000CC658 (8 bytes, 4 insns)
 * Category: game_video
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CC650(void)
{

loc_000CC650: ;
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000CC657u); RECOMP_ABI_CALL_POP(0x0018AE68u, sub_0018AE68, 8u); /* call 0x0018AE68 */

loc_000CC657: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000CC660
 * Original: 0x000CC660 - 0x000CC670 (16 bytes, 7 insns)
 * Category: game_video
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CC660(void)
{

loc_000CC660: ;
    PUSH32(esp, eax);
    eax = MEM32(esp + 8);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000CC66Du); RECOMP_ABI_CALL_POP(0x0018B2E2u, sub_0018B2E2, 16u); /* call 0x0018B2E2 */

loc_000CC66D: ;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000CC690
 * Original: 0x000CC690 - 0x000CC6AC (28 bytes, 11 insns)
 * Category: game_video
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CC690(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000CC690: ;
    PUSH32(esp, esi);
    esi = eax;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000CC6A5; /* je: equal / zero */

loc_000CC699: ;
    PUSH32(esp, eax);
    PUSH32(esp, 0x000CC69Fu); RECOMP_ABI_CALL_POP(0x0018AB51u, sub_0018AB51, 4u); /* call 0x0018AB51 */

loc_000CC69F: ;
    MEM32(esi) = 0;

loc_000CC6A5: ;
    PUSH32(esp, 0x000CC6AAu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_000CC6AA: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000CC6B0
 * Original: 0x000CC6B0 - 0x000CC6B1 (1 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CC6B0(void)
{

loc_000CC6B0: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000CC6C0
 * Original: 0x000CC6C0 - 0x000CC6D5 (21 bytes, 8 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CC6C0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000CC6C0: ;
    MEM8(eax + 0x2D) = LO8(ecx);
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM8(eax + 0x2E) = 1;
    MEM8(eax + 0x2C) = LO8(ecx);
    MEM32(eax + 0x28) = edx;
    MEM32(eax + 0x24) = ecx;
    SET_LO8(eax, 1);
    esp += 4; return; /* ret */

}

/**
 * sub_000CC6E0
 * Original: 0x000CC6E0 - 0x000CC768 (136 bytes, 47 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CC6E0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000CC6E0: ;
    PUSH32(esp, ebx);
    MEM8(esi + 0x2D) = LO8(eax);
    MEM8(esi + 0x2E) = 0;
    MEM8(esi + 0x2C) = 1;
    ebx = ecx;
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 4);
    PUSH32(esp, 0x000CC6FCu); RECOMP_ABI_CALL_POP(0x0005ABA0u, sub_0005ABA0, 0u); /* call 0x0005ABA0 */

loc_000CC6FC: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    MEM32(esi + 0x28) = eax;
    MEM32(esi + 0x24) = 0;
    if (CMP_NE(_fa, _fb)) goto loc_000CC70F; /* jne: not equal / not zero */

loc_000CC70B: ;
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    POP32(esp, ebx);
    esp += 4; return; /* ret */

loc_000CC70F: ;
    PUSH32(esp, ebp);
    PUSH32(esp, edi);
    PUSH32(esp, 4);
    PUSH32(esp, 1);
    PUSH32(esp, 0xFFFFFFFFu);
    PUSH32(esp, 0x10000);
    PUSH32(esp, 0x000CC721u); RECOMP_ABI_CALL_POP(0x0012C7CCu, sub_0012C7CC, 16u); /* call 0x0012C7CC */

loc_000CC721: ;
    ebp = MEM32(esi + 0x28);
    edi = eax;
    MEM32(esi + 0x1C) = edi;
    ebx = MEM32(0x22D4C8);
    _fb = (uint32_t)(0x4008) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + 0x4008;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    { uint32_t _icall_target = MEM32(0x206020); PUSH32(esp, 0x000CC73Cu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000CC736u); } /* indirect call */
    }

loc_000CC73C: ;
    edx = MEM32(0x22D4C0);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, esi);
    PUSH32(esp, 0xCCA20);
    PUSH32(esp, 0x10000);
    PUSH32(esp, 0);
    PUSH32(esp, edi);
    PUSH32(esp, ebp);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CC75Bu); RECOMP_ABI_CALL_POP(0x0005E280u, sub_0005E280, 36u); /* call 0x0005E280 */

loc_000CC75B: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    { uint32_t _icall_target = MEM32(0x206024); PUSH32(esp, 0x000CC762u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000CC75Cu); } /* indirect call */
    }

loc_000CC762: ;
    POP32(esp, edi);
    POP32(esp, ebp);
    SET_LO8(eax, 1);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_000CC770
 * Original: 0x000CC770 - 0x000CC7B7 (71 bytes, 32 insns)
 * Category: game_video
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CC770(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */

loc_000CC770: ;
    PUSH32(esp, esi);
    esi = eax;
    SET_LO8(eax, MEM8(esi + 0x2E));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (CMP_EQ(_fa, _fb)) goto loc_000CC7B2; /* je: equal / zero */

loc_000CC77A: ;
    SET_LO8(eax, MEM8(esi + 0x2C));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (CMP_EQ(_fa, _fb)) goto loc_000CC791; /* je: equal / zero */

loc_000CC781: ;
    PUSH32(esp, 0x000CC786u); RECOMP_ABI_CALL_POP(0x000CC800u, sub_000CC800, 0u); /* call 0x000CC800 */

loc_000CC786: ;
    _cf = (int)((LO8(eax)) != 0);
    SET_LO8(eax, (uint32_t)(-(int32_t)LO8(eax)));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* neg result */
    eax = _cf ? 0xFFFFFFFF : 0; /* sbb self (CF extend) */
    _fb = 0; /* sbb self: OF clear */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sbb result */
    _cf = (int)((eax) != 0);
    eax = (uint32_t)(-(int32_t)eax);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* neg result */
    MEM8(esi + 0x2E) = LO8(eax);
    POP32(esp, esi);
    esp += 4; return; /* ret */

loc_000CC791: ;
    SET_LO8(ecx, MEM8(esi + 0x2D));
    _cf = 0; /* xor clears CF */
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (CMP_EQ(_fa, _fb)) goto loc_000CC79F; /* je: equal / zero */

loc_000CC79A: ;
    eax = 2;

loc_000CC79F: ;
    ecx = MEM32(esi + 0x28);
    PUSH32(esp, esi);
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000CC7AAu); RECOMP_ABI_CALL_POP(0x0018A60Du, sub_0018A60D, 12u); /* call 0x0018A60D */

loc_000CC7AA: ;
    _cf = (int)((eax) != 0);
    eax = (uint32_t)(-(int32_t)eax);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* neg result */
    eax = _cf ? 0xFFFFFFFF : 0; /* sbb self (CF extend) */
    _fb = 0; /* sbb self: OF clear */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sbb result */
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM8(esi + 0x2E) = LO8(eax);

loc_000CC7B2: ;
    SET_LO8(eax, MEM8(esi + 0x2E));
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000CC7C0
 * Original: 0x000CC7C0 - 0x000CC7E0 (32 bytes, 16 insns)
 * Category: game_video
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CC7C0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000CC7C0: ;
    eax = MEM32(eax);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000CC7DF; /* je: equal / zero */

loc_000CC7C6: ;
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000CC7D8; /* je: equal / zero */

loc_000CC7CA: ;
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000CC7D7u); RECOMP_ABI_CALL_POP(0x0018ACE9u, sub_0018ACE9, 20u); /* call 0x0018ACE9 */

loc_000CC7D7: ;
    esp += 4; return; /* ret */

loc_000CC7D8: ;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000CC7DFu); RECOMP_ABI_CALL_POP(0x0018AE68u, sub_0018AE68, 8u); /* call 0x0018AE68 */

loc_000CC7DF: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000CC800
 * Original: 0x000CC800 - 0x000CC8E6 (230 bytes, 80 insns)
 * Category: game_video
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CC800(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000CC800: ;
    SET_LO8(ecx, MEM8(esi + 0x2D));
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000CC811; /* je: equal / zero */

loc_000CC80C: ;
    eax = 2;

loc_000CC811: ;
    ecx = MEM32(esi + 0x1C);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, edi);
    PUSH32(esp, esi);
    PUSH32(esp, 0xCC980);
    PUSH32(esp, 0xCC930);
    PUSH32(esp, esi);
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000CC82Au); RECOMP_ABI_CALL_POP(0x0018A83Au, sub_0018A83A, 24u); /* call 0x0018A83A */

loc_000CC82A: ;
    PUSH32(esp, 4);
    ebp = eax;
    eax = MEM32(esi + 0x1C);
    edi = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    PUSH32(esp, 1);
    PUSH32(esp, 0xFFFFFFFFu);
    PUSH32(esp, eax);
    MEM32(esi + 0x20) = eax;
    PUSH32(esp, 0x000CC844u); RECOMP_ABI_CALL_POP(0x0012C7CCu, sub_0012C7CC, 16u); /* call 0x0012C7CC */

loc_000CC844: ;
    edx = MEM32(esi + 0x20);
    PUSH32(esp, 4);
    PUSH32(esp, 1);
    PUSH32(esp, 0xFFFFFFFFu);
    PUSH32(esp, edx);
    MEM32(esi + 0xC) = eax;
    PUSH32(esp, 0x000CC856u); RECOMP_ABI_CALL_POP(0x0012C7CCu, sub_0012C7CC, 16u); /* call 0x0012C7CC */

loc_000CC856: ;
    MEM32(esi + 0x18) = eax;
    eax = MEM32(esi + 0x24);
    eax = eax + eax * 2;
    MEM32(esi + eax * 4 + 4) = 0;
    eax = MEM32(esi + 0x24);
    ecx = eax + eax * 2;
    MEM32(esi + ecx * 4 + 8) = edi;
    eax = MEM32(esi + 0x24);
    MEM8(esi + 0x2F) = 0;
    edi = MEM32(0x22D4C8);
    edx = eax + eax * 2;
    ecx = MEM32(esi + edx * 4 + 4);
    ebx = MEM32(esi + edx * 4 + 8);
    eax = esi + edx * 4;
    edx = MEM32(eax + 0xC);
    eax = MEM32(esi + 0x28);
    _fb = (uint32_t)(0x4008) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 0x4008;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edi);
    MEM32(esp + 0x10) = ecx;
    MEM32(esp + 0x14) = edx;
    MEM32(esp + 0x18) = eax;
    { uint32_t _icall_target = MEM32(0x206020); PUSH32(esp, 0x000CC8ABu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000CC8A5u); } /* indirect call */
    }

loc_000CC8AB: ;
    ecx = MEM32(esp + 0xC);
    edx = MEM32(esp + 0x10);
    eax = MEM32(esp + 0x14);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, esi);
    PUSH32(esp, 0xCCA40);
    PUSH32(esp, ebx);
    PUSH32(esp, ecx);
    ecx = MEM32(0x22D4C0);
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000CC8D1u); RECOMP_ABI_CALL_POP(0x0005E280u, sub_0005E280, 36u); /* call 0x0005E280 */

loc_000CC8D1: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edi);
    { uint32_t _icall_target = MEM32(0x206024); PUSH32(esp, 0x000CC8D8u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000CC8D2u); } /* indirect call */
    }

loc_000CC8D8: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    POP32(esp, edi);
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, 0 (32-bit) */
    POP32(esp, ebp);
    SET_LO8(eax, (CMP_EQ(_fa, _fb)) ? 1 : 0); /* sete */
    POP32(esp, ebx);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000CC8F0
 * Original: 0x000CC8F0 - 0x000CC922 (50 bytes, 17 insns)
 * Category: game_video
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CC8F0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000CC8F0: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000CC91D; /* je: equal / zero */

loc_000CC8F6: ;
    PUSH32(esp, eax);
    PUSH32(esp, 0x000CC8FCu); RECOMP_ABI_CALL_POP(0x0018AB51u, sub_0018AB51, 4u); /* call 0x0018AB51 */

loc_000CC8FC: ;
    eax = MEM32(esi + 0x1C);
    PUSH32(esp, eax);
    MEM32(esi) = 0;
    PUSH32(esp, 0x000CC90Bu); RECOMP_ABI_CALL(0x0012C852u, sub_0012C852); /* call 0x0012C852 */

loc_000CC90B: ;
    ecx = MEM32(esi + 0xC);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000CC914u); RECOMP_ABI_CALL(0x0012C852u, sub_0012C852); /* call 0x0012C852 */

loc_000CC914: ;
    edx = MEM32(esi + 0x18);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CC91Du); RECOMP_ABI_CALL(0x0012C852u, sub_0012C852); /* call 0x0012C852 */

loc_000CC91D: ;
    MEM8(esi + 0x2E) = 0;
    esp += 4; return; /* ret */

}

/**
 * sub_000CC930
 * Original: 0x000CC930 - 0x000CC979 (73 bytes, 23 insns)
 * CC: cdecl, 3 params, returns int_zero
 * Frame: fpo_leaf
 */
void sub_000CC930(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000CC930: ;
    ecx = MEM32(esp + 4);
    SET_LO8(eax, MEM8(ecx + 0x2F));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000CC960; /* je: equal / zero */

loc_000CC93B: ;
    eax = MEM32(ecx + 0x24);
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    eax = eax + eax * 2;
    edx = MEM32(ecx + eax * 4);
    eax = MEM32(esp + 8);
    MEM32(eax) = edx;
    eax = MEM32(ecx + 0x24);
    edx = eax + eax * 2;
    eax = MEM32(ecx + edx * 4 + 8);
    ecx = MEM32(esp + 0xC);
    MEM32(ecx) = eax;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esp += 16; return; /* ret 12 */

loc_000CC960: ;
    edx = MEM32(esp + 8);
    eax = MEM32(esp + 0xC);
    MEM32(edx) = 0;
    MEM32(eax) = 0;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esp += 16; return; /* ret 12 */

}

/**
 * sub_000CC980
 * Original: 0x000CC980 - 0x000CCA14 (148 bytes, 51 insns)
 * CC: cdecl, 4 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CC980(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000CC980: ;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = MEM32(esp + 0x10);
    ecx = MEM32(esi + 0x24);
    ecx = ecx ^ 1;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esi + 0x24) = ecx;
    eax = ecx;
    ecx = MEM32(esp + 0x1C);
    eax = eax + eax * 2;
    MEM32(esi + eax * 4 + 8) = ecx;
    eax = MEM32(esi + 0x24);
    edx = eax + eax * 2;
    eax = MEM32(esp + 0x14);
    MEM32(esi + edx * 4 + 4) = eax;
    eax = MEM32(esi + 0x24);
    MEM8(esi + 0x2F) = 0;
    PUSH32(esp, edi);
    edi = MEM32(0x22D4C8);
    ecx = eax + eax * 2;
    edx = MEM32(esi + ecx * 4 + 0xC);
    ebx = MEM32(esi + ecx * 4 + 8);
    ebp = MEM32(esi + ecx * 4 + 4);
    eax = esi + ecx * 4;
    eax = MEM32(esi + 0x28);
    _fb = (uint32_t)(0x4008) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 0x4008;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edi);
    MEM32(esp + 0x18) = edx;
    MEM32(esp + 0x24) = eax;
    { uint32_t _icall_target = MEM32(0x206020); PUSH32(esp, 0x000CC9E3u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000CC9DDu); } /* indirect call */
    }

loc_000CC9E3: ;
    ecx = MEM32(esp + 0x14);
    edx = MEM32(esp + 0x20);
    eax = MEM32(0x22D4C0);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, esi);
    PUSH32(esp, 0xCCA40);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000CCA04u); RECOMP_ABI_CALL_POP(0x0005E280u, sub_0005E280, 36u); /* call 0x0005E280 */

loc_000CCA04: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edi);
    { uint32_t _icall_target = MEM32(0x206024); PUSH32(esp, 0x000CCA0Bu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000CCA05u); } /* indirect call */
    }

loc_000CCA0B: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    POP32(esp, ebx);
    esp += 20; return; /* ret 16 */

}

/**
 * sub_000CCA20
 * Original: 0x000CCA20 - 0x000CCA31 (17 bytes, 6 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CCA20(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000CCA20: ;
    eax = MEM32(esp + 0x10);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CCA30; /* jne: not equal / not zero */

loc_000CCA28: ;
    eax = MEM32(esp + 4);
    MEM8(eax + 0x2E) = 1;

loc_000CCA30: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000CCA40
 * Original: 0x000CCA40 - 0x000CCA51 (17 bytes, 6 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CCA40(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000CCA40: ;
    eax = MEM32(esp + 0x10);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CCA50; /* jne: not equal / not zero */

loc_000CCA48: ;
    eax = MEM32(esp + 4);
    MEM8(eax + 0x2F) = 1;

loc_000CCA50: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000CCA60
 * Original: 0x000CCA60 - 0x000CCA8D (45 bytes, 16 insns)
 * Category: game_video
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CCA60(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000CCA60: ;
    edx = MEM32(ecx);
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x10;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = esp;
    PUSH32(esp, eax);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CCA6Fu); RECOMP_ABI_CALL_POP(0x0018AC35u, sub_0018AC35, 8u); /* call 0x0018AC35 */

loc_000CCA6F: ;
    eax = MEM32(esp);
    ecx = MEM32(esp + 4);
    edx = MEM32(esp + 8);
    MEM32(esi) = eax;
    eax = MEM32(esp + 0xC);
    MEM32(esi + 4) = ecx;
    MEM32(esi + 8) = edx;
    MEM32(esi + 0xC) = eax;
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x10;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000CCA90
 * Original: 0x000CCA90 - 0x000CCAAA (26 bytes, 10 insns)
 * Category: game_video
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CCA90(void)
{

loc_000CCA90: ;
    PUSH32(esp, eax);
    eax = MEM32(esp + 8);
    ecx = esp + 8;
    PUSH32(esp, ecx);
    ecx = MEM32(eax);
    PUSH32(esp, edx);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000CCAA3u); RECOMP_ABI_CALL_POP(0x0018B2E2u, sub_0018B2E2, 16u); /* call 0x0018B2E2 */

loc_000CCAA3: ;
    eax = MEM32(esp + 4);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000CCAB0
 * Original: 0x000CCAB0 - 0x000CCAC7 (23 bytes, 6 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CCAB0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000CCAB0: ;
    PUSH32(esp, 0x18);
    PUSH32(esp, 0x000CCAB7u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_000CCAB7: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax + 8) = 0;
    MEM16(eax) = 0;
    esp += 4; return; /* ret */

}

/**
 * sub_000CCAD0
 * Original: 0x000CCAD0 - 0x000CCAE6 (22 bytes, 9 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CCAD0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000CCAD0: ;
    PUSH32(esp, esi);
    esi = MEM32(edi + 8);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000CCADD; /* je: equal / zero */

loc_000CCAD8: ;
    PUSH32(esp, 0x000CCADDu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_000CCADD: ;
    esi = edi;
    PUSH32(esp, 0x000CCAE4u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_000CCAE4: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000CCAF0
 * Original: 0x000CCAF0 - 0x000CCCBB (459 bytes, 155 insns)
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CCAF0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000CCAF0: ;
    _fb = (uint32_t)(0x24) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x24;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x2264B0);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x2C);
    PUSH32(esp, edi);
    MEM32(esp + 0x28) = eax;
    eax = MEM32(esp + 0x34);
    PUSH32(esp, 0x20A890);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000CCB11u); RECOMP_ABI_CALL_POP(0x00135660u, sub_00135660, 0u); /* call 0x00135660 */

loc_000CCB11: ;
    edi = eax;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    MEM32(esp + 0x10) = edi;
    if (CMP_EQ(_fa, _fb)) goto loc_000CCCAA; /* je: equal / zero */

loc_000CCB22: ;
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, edi);
    PUSH32(esp, 0x000CCB2Cu); RECOMP_ABI_CALL_POP(0x001381ADu, sub_001381AD, 0u); /* call 0x001381AD */

loc_000CCB2C: ;
    PUSH32(esp, edi);
    PUSH32(esp, 0x12);
    ecx = esp + 0x28;
    PUSH32(esp, 1);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000CCB3Bu); RECOMP_ABI_CALL_POP(0x001382EEu, sub_001382EE, 0u); /* call 0x001382EE */

loc_000CCB3B: ;
    SET_LO16(eax, MEM16(esp + 0x3E));
    SET_LO16(edx, MEM16(esp + 0x3C));
    MEM16(ebp + 2) = LO16(eax);
    SET_LO16(eax, MEM16(esp + 0x40));
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x1C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0x18) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0x18 (8-bit) */
    MEM16(ebp + 4) = LO16(edx);
    if (CMP_EQ(_fa, _fb)) goto loc_000CCB74; /* je: equal / zero */

loc_000CCB59: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0x20) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0x20 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CCB7C; /* jne: not equal / not zero */

loc_000CCB5D: ;
    eax = ZX8(HI8(eax));
    eax = eax & 0xF;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    SET_LO8(ecx, 4);
    MEM8(ebp + 6) = LO8(ecx);
    if ((_fa == 0)) goto loc_000CCB78; /* je: equal / zero */

loc_000CCB6A: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(8) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 8 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CCB7C; /* jne: not equal / not zero */

loc_000CCB6F: ;
    MEM8(ebp + 7) = LO8(ecx);
    goto loc_000CCB7C;

loc_000CCB74: ;
    MEM8(ebp + 6) = 3;

loc_000CCB78: ;
    MEM8(ebp + 7) = 3;

loc_000CCB7C: ;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, 2);
    PUSH32(esp, 0);
    PUSH32(esp, edi);
    PUSH32(esp, 0x000CCB88u); RECOMP_ABI_CALL_POP(0x001381ADu, sub_001381AD, 0u); /* call 0x001381AD */

loc_000CCB88: ;
    PUSH32(esp, edi);
    PUSH32(esp, 0x000CCB8Eu); RECOMP_ABI_CALL_POP(0x0013849Cu, sub_0013849C, 0u); /* call 0x0013849C */

loc_000CCB8E: ;
    PUSH32(esp, 0);
    _fb = (uint32_t)(0x12) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - 0x12;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, 0x12);
    PUSH32(esp, edi);
    MEM32(ebp + 0xC) = eax;
    PUSH32(esp, 0x000CCB9Eu); RECOMP_ABI_CALL_POP(0x001381ADu, sub_001381AD, 0u); /* call 0x001381AD */

loc_000CCB9E: ;
    ecx = MEM32(ebp + 0xC);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000CCBA7u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_000CCBA7: ;
    edx = MEM32(ebp + 0xC);
    PUSH32(esp, edx);
    MEM32(ebp + 8) = eax;
    PUSH32(esp, 0x000CCBB3u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_000CCBB3: ;
    esi = eax;
    eax = MEM32(ebp + 0xC);
    PUSH32(esp, edi);
    PUSH32(esp, eax);
    PUSH32(esp, 1);
    PUSH32(esp, esi);
    MEM32(esp + 0x48) = esi;
    PUSH32(esp, 0x000CCBC6u); RECOMP_ABI_CALL_POP(0x001382EEu, sub_001382EE, 0u); /* call 0x001382EE */

loc_000CCBC6: ;
    eax = ZX8(MEM8(ebp + 6));
    ecx = ZX16(MEM16(ebp + 4));
    ebx = MEM32(ebp + 8);
    eax = (uint32_t)((int32_t)eax * (int32_t)ecx);
    _fb = (uint32_t)(0x34) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x34;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(MEM16(esp + 0x24)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esp + 0x24), 0 (16-bit) */
    MEM32(esp + 0x10) = ebx;
    if (CMP_NE(_fa, _fb)) goto loc_000CCC9A; /* jne: not equal / not zero */

loc_000CCBE7: ;
    SET_LO16(ecx, MEM16(esp + 0x26));
    _fa = (uint32_t)(LO16(ecx)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ecx), 0 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CCC43; /* jne: not equal / not zero */

loc_000CCBF1: ;
    ecx = ZX16(MEM16(ebp + 2));
    edx = ecx + -1;
    edx = (uint32_t)((int32_t)edx * (int32_t)eax);
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + esi;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(esp + 0x38) = 0;
    if (CMP_LE(_fas, _fbs)) goto loc_000CCC9A; /* jle: less or equal (signed <=) */

loc_000CCC0D: ;
    /* nop */

loc_000CCC10: ;
    RECOMP_BACKEDGE();
    edi = ebx;
    ecx = eax;
    ebx = ecx;
    ecx = ecx >> 2;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    esi = edx;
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
    ecx = ebx;
    ebx = MEM32(esp + 0x10);
    ecx = ecx & 3;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    { uint64_t _n = (uint64_t)ecx * 1u;
    if (!g_df && esi < 0xFD000000u && edi < 0xFD000000u && (uint64_t)esi + _n <= 0xFD000000u && (uint64_t)edi + _n <= 0xFD000000u) {
      uint8_t *_d = (uint8_t*)XBOX_PTR(edi), *_s = (uint8_t*)XBOX_PTR(esi);
      if ((uint64_t)edi + _n <= esi || (uint64_t)esi + _n <= edi) memcpy(_d, _s, (size_t)_n);
      else { uint32_t _i; for (_i = 0; _i < ecx; _i++) MEM8(edi + _i*1u) = MEM8(esi + _i*1u); }
      esi += ecx * 1u; edi += ecx * 1u; }
    else { uint32_t _i; int32_t _st = RECOMP_DF_STEP(1);
      for (_i = 0; _i < ecx; _i++) MEM8(edi + _i*_st) = MEM8(esi + _i*_st);
      esi += ecx * _st; edi += ecx * _st; }
    ecx = 0; } /* rep movsb */
    ecx = MEM32(esp + 0x38);
    esi = ZX16(MEM16(ebp + 2));
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + eax;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    edx = edx - eax;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, esi (32-bit) */
    MEM32(esp + 0x10) = ebx;
    MEM32(esp + 0x38) = ecx;
    if (CMP_L(_fas, _fbs)) goto loc_000CCC10; /* jl: less (signed <) */

loc_000CCC41: ;
    goto loc_000CCC92;

loc_000CCC43: ;
    edx = ZX16(MEM16(esp + 0x28));
    ecx = ZX16(LO16(ecx));
    edx--;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CCC9A; /* jne: not equal / not zero */

loc_000CCC50: ;
    _fa = (uint32_t)(MEM16(ebp + 2)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(ebp + 2), 0 (16-bit) */
    MEM32(esp + 0x10) = esi;
    MEM32(esp + 0x38) = 0;
    if (CMP_BE(_fa, _fb)) goto loc_000CCC9A; /* jbe: below or equal (unsigned <=) */

loc_000CCC63: ;
    RECOMP_BACKEDGE();
    ecx = eax;
    edx = ecx;
    ecx = ecx >> 2;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edi = ebx;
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
    ecx = edx;
    ecx = ecx & 3;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    { uint64_t _n = (uint64_t)ecx * 1u;
    if (!g_df && esi < 0xFD000000u && edi < 0xFD000000u && (uint64_t)esi + _n <= 0xFD000000u && (uint64_t)edi + _n <= 0xFD000000u) {
      uint8_t *_d = (uint8_t*)XBOX_PTR(edi), *_s = (uint8_t*)XBOX_PTR(esi);
      if ((uint64_t)edi + _n <= esi || (uint64_t)esi + _n <= edi) memcpy(_d, _s, (size_t)_n);
      else { uint32_t _i; for (_i = 0; _i < ecx; _i++) MEM8(edi + _i*1u) = MEM8(esi + _i*1u); }
      esi += ecx * 1u; edi += ecx * 1u; }
    else { uint32_t _i; int32_t _st = RECOMP_DF_STEP(1);
      for (_i = 0; _i < ecx; _i++) MEM8(edi + _i*_st) = MEM8(esi + _i*_st);
      esi += ecx * _st; edi += ecx * _st; }
    ecx = 0; } /* rep movsb */
    esi = MEM32(esp + 0x10);
    ecx = MEM32(esp + 0x38);
    edx = ZX16(MEM16(ebp + 2));
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + eax;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + eax;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edx (32-bit) */
    MEM32(esp + 0x10) = esi;
    MEM32(esp + 0x38) = ecx;
    if (CMP_L(_fas, _fbs)) goto loc_000CCC63; /* jl: less (signed <) */

loc_000CCC92: ;
    esi = MEM32(esp + 0x14);
    edi = MEM32(esp + 0x18);

loc_000CCC9A: ;
    PUSH32(esp, 0x000CCC9Fu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_000CCC9F: ;
    PUSH32(esp, edi);
    PUSH32(esp, 0x000CCCA5u); RECOMP_ABI_CALL_POP(0x0013571Du, sub_0013571D, 0u); /* call 0x0013571D */

loc_000CCCA5: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, esi);
    POP32(esp, ebx);

loc_000CCCAA: ;
    ecx = MEM32(esp + 0x28);
    POP32(esp, edi);
    POP32(esp, ebp);
    PUSH32(esp, 0x000CCCB5u); RECOMP_ABI_CALL_POP(0x0014257Bu, sub_0014257B, 0u); /* call 0x0014257B */

loc_000CCCB5: ;
    _fb = (uint32_t)(0x24) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x24;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

}

/**
 * sub_000CCCC0
 * Original: 0x000CCCC0 - 0x000CCDB2 (242 bytes, 80 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: standard_frame
 */
void sub_000CCCC0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* prologue saves caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000CCCC0: ;
    PUSH32(esp, ebp);
    ebp = esp;
    g_ebp = ebp; /* publish frame for frameless callees */
    g_seh_ebp = ebp;
    esp = esp & 0xFFFFFFF8u;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fb = (uint32_t)(0x81C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x81C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    edx = MEM32(ebp + 8);
    eax = MEM32(0x2264B0);
    ecx = ZX16(MEM16(edx + 4));
    MEM32(esp + 0x818) = eax;
    eax = ZX8(MEM8(edx + 6));
    PUSH32(esp, ebx);
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(ecx) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(ecx))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)ecx);
    ebx = MEM32(edx + 8);
    edx = ZX16(MEM16(edx + 2));
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFE) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test edx, 0xFFFE (32-bit) */
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    MEM32(esp + 0x14) = ebx;
    MEM32(esp + 0x18) = ecx;
    MEM32(esp + 0x10) = edx;
    if (CMP_BE(_fa & _fb, 0)) goto loc_000CCD9D; /* jbe: below or equal (unsigned <=) */

loc_000CCD0A: ;
    /* nop */

loc_000CCD10: ;
    RECOMP_BACKEDGE();
    edx = ZX16(LO16(ecx));
    ecx = edx;
    _fa = ((int64_t)(int32_t)(ecx) * (int64_t)(int32_t)(eax) != (int64_t)(int32_t)((uint32_t)(ecx) * (uint32_t)(eax))); /* imul: CF = OF = the product did not fit */
    ecx = (uint32_t)((int32_t)ecx * (int32_t)eax);
    esi = ecx + ebx;
    MEM32(esp + 0x1C) = esi;
    ecx = eax;
    ebx = ecx;
    ecx = ecx >> 2;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edi = esp + 0x20;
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
    ecx = ebx;
    ecx = ecx & 3;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    { uint64_t _n = (uint64_t)ecx * 1u;
    if (!g_df && esi < 0xFD000000u && edi < 0xFD000000u && (uint64_t)esi + _n <= 0xFD000000u && (uint64_t)edi + _n <= 0xFD000000u) {
      uint8_t *_d = (uint8_t*)XBOX_PTR(edi), *_s = (uint8_t*)XBOX_PTR(esi);
      if ((uint64_t)edi + _n <= esi || (uint64_t)esi + _n <= edi) memcpy(_d, _s, (size_t)_n);
      else { uint32_t _i; for (_i = 0; _i < ecx; _i++) MEM8(edi + _i*1u) = MEM8(esi + _i*1u); }
      esi += ecx * 1u; edi += ecx * 1u; }
    else { uint32_t _i; int32_t _st = RECOMP_DF_STEP(1);
      for (_i = 0; _i < ecx; _i++) MEM8(edi + _i*_st) = MEM8(esi + _i*_st);
      esi += ecx * _st; edi += ecx * _st; }
    ecx = 0; } /* rep movsb */
    esi = ZX16(MEM16(esp + 0x10));
    edi = MEM32(esp + 0x14);
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esi = esi - edx;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    esi--;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    _fa = ((int64_t)(int32_t)(esi) * (int64_t)(int32_t)(eax) != (int64_t)(int32_t)((uint32_t)(esi) * (uint32_t)(eax))); /* imul: CF = OF = the product did not fit */
    esi = (uint32_t)((int32_t)esi * (int32_t)eax);
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + edi;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = MEM32(esp + 0x1C);
    ecx = eax;
    ecx = ecx >> 2;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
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
    ecx = ebx;
    ecx = ecx & 3;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    { uint64_t _n = (uint64_t)ecx * 1u;
    if (!g_df && esi < 0xFD000000u && edi < 0xFD000000u && (uint64_t)esi + _n <= 0xFD000000u && (uint64_t)edi + _n <= 0xFD000000u) {
      uint8_t *_d = (uint8_t*)XBOX_PTR(edi), *_s = (uint8_t*)XBOX_PTR(esi);
      if ((uint64_t)edi + _n <= esi || (uint64_t)esi + _n <= edi) memcpy(_d, _s, (size_t)_n);
      else { uint32_t _i; for (_i = 0; _i < ecx; _i++) MEM8(edi + _i*1u) = MEM8(esi + _i*1u); }
      esi += ecx * 1u; edi += ecx * 1u; }
    else { uint32_t _i; int32_t _st = RECOMP_DF_STEP(1);
      for (_i = 0; _i < ecx; _i++) MEM8(edi + _i*_st) = MEM8(esi + _i*_st);
      esi += ecx * _st; edi += ecx * _st; }
    ecx = 0; } /* rep movsb */
    edi = MEM32(ebp + 8);
    edi = ZX16(MEM16(edi + 2));
    ebx = MEM32(esp + 0x14);
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    edi = edi - edx;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    edi--;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    _fa = ((int64_t)(int32_t)(edi) * (int64_t)(int32_t)(eax) != (int64_t)(int32_t)((uint32_t)(edi) * (uint32_t)(eax))); /* imul: CF = OF = the product did not fit */
    edi = (uint32_t)((int32_t)edi * (int32_t)eax);
    ecx = eax;
    edx = ecx;
    ecx = ecx >> 2;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fb = (uint32_t)(ebx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + ebx;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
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
    ecx = edx;
    edx = MEM32(ebp + 8);
    ecx = ecx & 3;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    { uint64_t _n = (uint64_t)ecx * 1u;
    if (!g_df && esi < 0xFD000000u && edi < 0xFD000000u && (uint64_t)esi + _n <= 0xFD000000u && (uint64_t)edi + _n <= 0xFD000000u) {
      uint8_t *_d = (uint8_t*)XBOX_PTR(edi), *_s = (uint8_t*)XBOX_PTR(esi);
      if ((uint64_t)edi + _n <= esi || (uint64_t)esi + _n <= edi) memcpy(_d, _s, (size_t)_n);
      else { uint32_t _i; for (_i = 0; _i < ecx; _i++) MEM8(edi + _i*1u) = MEM8(esi + _i*1u); }
      esi += ecx * 1u; edi += ecx * 1u; }
    else { uint32_t _i; int32_t _st = RECOMP_DF_STEP(1);
      for (_i = 0; _i < ecx; _i++) MEM8(edi + _i*_st) = MEM8(esi + _i*_st);
      esi += ecx * _st; edi += ecx * _st; }
    ecx = 0; } /* rep movsb */
    edx = ZX16(MEM16(edx + 2));
    ecx = MEM32(esp + 0x18);
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(esp + 0x10) = edx;
    SET_LO16(edx, (uint32_t)(LO16(edx)) >> 1);
    _fa = (uint32_t)(LO16(edx)) & 0xFFFFu; _fas = (int32_t)(int16_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO16(ecx)) & 0xFFFFu; _fb = (uint32_t)(LO16(edx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ecx), LO16(edx) (16-bit) */
    MEM32(esp + 0x18) = ecx;
    if (CMP_B(_fa, _fb)) goto loc_000CCD10; /* jb: below (unsigned <) */

loc_000CCD9D: ;
    ecx = MEM32(esp + 0x824);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000CCDA9u); RECOMP_ABI_CALL_POP(0x0014257Bu, sub_0014257B, 0u); /* call 0x0014257B */

loc_000CCDA9: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000CCDC0
 * Original: 0x000CCDC0 - 0x000CCDE7 (39 bytes, 18 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CCDC0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000CCDC0: ;
    eax = ZX16(MEM16(ecx + 2));
    edx = ZX16(MEM16(ecx + 4));
    _fa = ((int64_t)(int32_t)(edx) * (int64_t)(int32_t)(eax) != (int64_t)(int32_t)((uint32_t)(edx) * (uint32_t)(eax))); /* imul: CF = OF = the product did not fit */
    edx = (uint32_t)((int32_t)edx * (int32_t)eax);
    PUSH32(esp, esi);
    esi = MEM32(ecx + 8);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0 (32-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_000CCDE5; /* jbe: below or equal (unsigned <=) */

loc_000CCDD7: ;
    RECOMP_BACKEDGE();
    _fa = (uint32_t)(MEM32(esi + ecx * 4)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(esi + ecx * 4), ebx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CCDE0; /* jne: not equal / not zero */

loc_000CCDDC: ;
    MEM32(esi + ecx * 4) = edi;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */

loc_000CCDE0: ;
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edx (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_000CCDD7; /* jb: below (unsigned <) */

loc_000CCDE5: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000CCDF0
 * Original: 0x000CCDF0 - 0x000CCE40 (80 bytes, 30 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CCDF0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000CCDF0: ;
    eax = ZX16(MEM16(ecx + 4));
    edx = ZX16(MEM16(ecx + 2));
    ecx = MEM32(ecx + 8);
    eax = (uint32_t)((int32_t)eax * (int32_t)edx);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_000CCE3F; /* jbe: below or equal (unsigned <=) */

loc_000CCE02: ;
    PUSH32(esp, esi);
    _fb = (uint32_t)(2) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 2;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esi = eax;
    goto loc_000CCE10;

    /* nop */

loc_000CCE10: ;
    RECOMP_BACKEDGE();
    eax = ZX8(MEM8(ecx + 1));
    edx = ZX8(MEM8(ecx + -1));
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + eax;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = ZX8(MEM8(ecx));
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + eax;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = 0x55555556;
    { int64_t _r = (int64_t)(int32_t)eax * (int64_t)(int32_t)edx;
      eax = (uint32_t)_r; edx = (uint32_t)(_r >> 32); }
    eax = edx;
    eax = eax >> 31;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + edx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edx = MEM32(ecx + -2);
    eax = eax << 24;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = edx | eax;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM32(ecx + -2) = edx;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esi--;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_000CCE10; /* jne: not equal / not zero */

loc_000CCE3E: ;
    POP32(esp, esi);

loc_000CCE3F: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000CCE40
 * Original: 0x000CCE40 - 0x000CCEAE (110 bytes, 46 insns)
 * CC: cdecl, 3 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CCE40(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000CCE40: ;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x10);
    PUSH32(esp, esi);
    esi = ZX16(MEM16(eax + 4));
    edx = ZX16(LO16(ebp));
    _fa = ((int64_t)(int32_t)(edx) * (int64_t)(int32_t)(esi) != (int64_t)(int32_t)((uint32_t)(edx) * (uint32_t)(esi))); /* imul: CF = OF = the product did not fit */
    edx = (uint32_t)((int32_t)edx * (int32_t)esi);
    esi = ZX16(LO16(ecx));
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + esi;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esi = MEM32(eax + 8);
    PUSH32(esp, edi);
    SET_LO16(edi, MEM16(eax + 4));
    _fa = (uint32_t)(LO16(ecx)) & 0xFFFFu; _fb = (uint32_t)(LO16(edi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ecx), LO16(edi) (16-bit) */
    edx = esi + edx * 4;
    esi = ecx;
    if (CMP_AE(_fa, _fb)) goto loc_000CCE95; /* jae: above or equal (unsigned >=) */

loc_000CCE68: ;
    SET_LO16(eax, MEM16(eax + 2));
    /* nop */

loc_000CCE70: ;
    RECOMP_BACKEDGE();
    _fa = (uint32_t)(LO16(ebp)) & 0xFFFFu; _fb = (uint32_t)(LO16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ebp), LO16(eax) (16-bit) */
    ecx = ebp;
    if (CMP_AE(_fa, _fb)) goto loc_000CCE8C; /* jae: above or equal (unsigned >=) */

loc_000CCE77: ;
    ebx = MEM32(edx);
    /* nop */

loc_000CCE80: ;
    RECOMP_BACKEDGE();
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(MEM32(esp + 0x14)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, MEM32(esp + 0x14) (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000CCE9E; /* je: equal / zero */

loc_000CCE86: ;
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO16(ecx)) & 0xFFFFu; _fb = (uint32_t)(LO16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ecx), LO16(eax) (16-bit) */
    if (CMP_B(_fa, _fb)) goto loc_000CCE80; /* jb: below (unsigned <) */

loc_000CCE8C: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 4;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esi++;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO16(esi)) & 0xFFFFu; _fb = (uint32_t)(LO16(edi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(esi), LO16(edi) (16-bit) */
    if (CMP_B(_fa, _fb)) goto loc_000CCE70; /* jb: below (unsigned <) */

loc_000CCE95: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    POP32(esp, ebx);
    esp += 16; return; /* ret 12 */

loc_000CCE9E: ;
    eax = MEM32(esp + 0x1C);
    POP32(esp, edi);
    MEM16(eax) = LO16(esi);
    POP32(esp, esi);
    POP32(esp, ebp);
    SET_LO8(eax, 1);
    POP32(esp, ebx);
    esp += 16; return; /* ret 12 */

}

/**
 * sub_000CCEB0
 * Original: 0x000CCEB0 - 0x000CCF20 (112 bytes, 48 insns)
 * CC: cdecl, 3 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CCEB0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000CCEB0: ;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x10);
    PUSH32(esp, esi);
    esi = ZX16(MEM16(eax + 4));
    edx = ZX16(LO16(ecx));
    _fa = ((int64_t)(int32_t)(edx) * (int64_t)(int32_t)(esi) != (int64_t)(int32_t)((uint32_t)(edx) * (uint32_t)(esi))); /* imul: CF = OF = the product did not fit */
    edx = (uint32_t)((int32_t)edx * (int32_t)esi);
    esi = ZX16(LO16(ebp));
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + esi;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esi = MEM32(eax + 8);
    edx = esi + edx * 4;
    PUSH32(esp, edi);
    SET_LO16(edi, MEM16(eax + 2));
    esi = 0; /* xor self */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO16(ecx)) & 0xFFFFu; _fb = (uint32_t)(LO16(edi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ecx), LO16(edi) (16-bit) */
    MEM32(esp + 0x18) = edx;
    edx = ecx;
    if (CMP_AE(_fa, _fb)) goto loc_000CCF07; /* jae: above or equal (unsigned >=) */

loc_000CCEDE: ;
    SET_LO16(eax, MEM16(eax + 4));

loc_000CCEE2: ;
    RECOMP_BACKEDGE();
    _fa = (uint32_t)(LO16(ebp)) & 0xFFFFu; _fb = (uint32_t)(LO16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ebp), LO16(eax) (16-bit) */
    ecx = ebp;
    if (CMP_AE(_fa, _fb)) goto loc_000CCEFC; /* jae: above or equal (unsigned >=) */

loc_000CCEE9: ;
    ebx = MEM32(esp + 0x18);
    ebx = MEM32(ebx + esi * 4);

loc_000CCEF0: ;
    RECOMP_BACKEDGE();
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(MEM32(esp + 0x14)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, MEM32(esp + 0x14) (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000CCF10; /* je: equal / zero */

loc_000CCEF6: ;
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO16(ecx)) & 0xFFFFu; _fb = (uint32_t)(LO16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ecx), LO16(eax) (16-bit) */
    if (CMP_B(_fa, _fb)) goto loc_000CCEF0; /* jb: below (unsigned <) */

loc_000CCEFC: ;
    ecx = ZX16(LO16(eax));
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + ecx;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edx++;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO16(edx)) & 0xFFFFu; _fb = (uint32_t)(LO16(edi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edx), LO16(edi) (16-bit) */
    if (CMP_B(_fa, _fb)) goto loc_000CCEE2; /* jb: below (unsigned <) */

loc_000CCF07: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    POP32(esp, ebx);
    esp += 16; return; /* ret 12 */

loc_000CCF10: ;
    eax = MEM32(esp + 0x1C);
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    MEM16(eax) = LO16(edx);
    SET_LO8(eax, 1);
    POP32(esp, ebx);
    esp += 16; return; /* ret 12 */

}

/**
 * sub_000CCF40
 * Original: 0x000CCF40 - 0x000CCFAB (107 bytes, 40 insns)
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CCF40(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000CCF40: ;
    PUSH32(esp, ecx);
    eax = ZX8(MEM8(edx + 6));
    ecx = ZX16(MEM16(edx + 4));
    PUSH32(esp, ebx);
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(ecx) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(ecx))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)ecx);
    _fa = (uint32_t)(MEM16(edx + 2)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(edx + 2), 0 (16-bit) */
    ebx = MEM32(edx + 8);
    PUSH32(esp, edi);
    edi = MEM32(esp + 0x10);
    MEM32(esp + 0x10) = edi;
    MEM32(esp + 8) = 0;
    if (CMP_BE(_fa, _fb)) goto loc_000CCFA5; /* jbe: below or equal (unsigned <=) */

loc_000CCF68: ;
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    /* nop */

loc_000CCF70: ;
    RECOMP_BACKEDGE();
    ecx = eax;
    ebp = ecx;
    ecx = ecx >> 2;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    esi = ebx;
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
    ecx = ebp;
    ebp = MEM32(esp + 0x1C);
    ecx = ecx & 3;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    { uint64_t _n = (uint64_t)ecx * 1u;
    if (!g_df && esi < 0xFD000000u && edi < 0xFD000000u && (uint64_t)esi + _n <= 0xFD000000u && (uint64_t)edi + _n <= 0xFD000000u) {
      uint8_t *_d = (uint8_t*)XBOX_PTR(edi), *_s = (uint8_t*)XBOX_PTR(esi);
      if ((uint64_t)edi + _n <= esi || (uint64_t)esi + _n <= edi) memcpy(_d, _s, (size_t)_n);
      else { uint32_t _i; for (_i = 0; _i < ecx; _i++) MEM8(edi + _i*1u) = MEM8(esi + _i*1u); }
      esi += ecx * 1u; edi += ecx * 1u; }
    else { uint32_t _i; int32_t _st = RECOMP_DF_STEP(1);
      for (_i = 0; _i < ecx; _i++) MEM8(edi + _i*_st) = MEM8(esi + _i*_st);
      esi += ecx * _st; edi += ecx * _st; }
    ecx = 0; } /* rep movsb */
    edi = MEM32(esp + 0x18);
    ecx = MEM32(esp + 0x10);
    esi = ZX16(MEM16(edx + 2));
    _fb = (uint32_t)(ebp) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + ebp;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + eax;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, esi (32-bit) */
    MEM32(esp + 0x18) = edi;
    MEM32(esp + 0x10) = ecx;
    if (CMP_B(_fa, _fb)) goto loc_000CCF70; /* jb: below (unsigned <) */

loc_000CCFA3: ;
    POP32(esp, esi);
    POP32(esp, ebp);

loc_000CCFA5: ;
    POP32(esp, edi);
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 12; return; /* ret 8 */

}

/**
 * sub_000CCFB0
 * Original: 0x000CCFB0 - 0x000CCFBA (10 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CCFB0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000CCFB0: ;
    MEM32(eax + 4) = MEM32(eax + 4) | 0x800000;
    _fa = (uint32_t)(MEM32(eax + 4)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    SET_LO8(eax, 1);
    esp += 4; return; /* ret */

}

/**
 * sub_000CCFC0
 * Original: 0x000CCFC0 - 0x000CD7F0 (2096 bytes, 520 insns)
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CCFC0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000CCFC0: ;
    edx = MEM32(0x2387E8);
    _fb = (uint32_t)(0x34) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x34;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x3C);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(edx + 0x30) = 0x7FFFFFFF;
    MEM32(edx) = 0;
    MEM32(edx + 4) = 0x11000;
    edi = edx + 8;
    ecx = 9;
    { uint32_t _i; int32_t _st = RECOMP_DF_STEP(4); for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*_st) = eax; edi += ecx * _st; }
    ecx = 0; /* rep stosd */
    MEM16(edi) = LO16(eax); edi += RECOMP_DF_STEP(2); /* stosw */
    MEM8(edi) = LO8(eax); edi += RECOMP_DF_STEP(1); /* stosb */
    eax = ebp;
    PUSH32(esp, 0x000CCFFAu); RECOMP_ABI_CALL_POP(0x000AB2F0u, sub_000AB2F0, 0u); /* call 0x000AB2F0 */

loc_000CCFFA: ;
    SET_LO8(eax, MEM8(esp + 0x48));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000CD01A; /* je: equal / zero */

loc_000CD002: ;
    eax = MEM32(ebp + 0x3C);
    ecx = MEM32(eax + 0xC);
    _fa = (uint32_t)(MEM8(ecx + 1)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(ecx + 1), 1 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CD01A; /* jne: not equal / not zero */

loc_000CD00E: ;
    eax = MEM32(0x2387E8);
    MEM32(eax + 4) = MEM32(eax + 4) | 0x10000000;
    _fa = (uint32_t)(MEM32(eax + 4)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */

loc_000CD01A: ;
    eax = MEM32(0x2387E8);
    MEM32(eax + 4) = MEM32(eax + 4) | 0x800000;
    _fa = (uint32_t)(MEM32(eax + 4)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    esi = MEM32(ebp + 4);
    MEM32(ebp + 4) = 2;
    eax = MEM32(0x2387E8);
    MEM32(esp + 0x44) = esi;
    PUSH32(esp, 0x000CD03Eu); RECOMP_ABI_CALL_POP(0x000BAFE0u, sub_000BAFE0, 0u); /* call 0x000BAFE0 */

loc_000CD03E: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000CD7E4; /* je: equal / zero */

loc_000CD046: ;
    edx = MEM32(0x2387E8);
    eax = MEM32(edx + 0x3C);
    SET_LO16(ecx, MEM16(eax + 0xC));
    MEM16(ebp + 0x84) = LO16(ecx);
    edx = MEM32(0x2387E8);
    eax = MEM32(edx + 0x3C);
    ecx = MEM32(eax + 8);
    MEM32(ebp + 0x80) = ecx;
    edx = MEM32(0x2387E8);
    eax = MEM32(edx + 0x3C);
    ecx = MEM32(eax);
    eax = MEM32(0x23768C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(1) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 1 (32-bit) */
    edx = MEM32(0x23712C);
    esi = MEM32(0x23715C);
    edi = MEM32(0x23714C);
    PUSH32(esp, ebx);
    ebx = MEM32(0x23763C);
    MEM32(esp + 0x2C) = ebx;
    ebx = MEM32(0x23717C);
    MEM32(esp + 0x30) = ebx;
    ebx = MEM32(0x23718C);
    MEM32(esp + 0x34) = ebx;
    ebx = MEM32(0x23735C);
    MEM32(esp + 0x38) = ebx;
    ebx = MEM32(0x23736C);
    MEM32(0x238778) = ecx;
    ecx = MEM32(0x23719C);
    MEM32(esp + 0x3C) = ebx;
    ebx = MEM32(0x23739C);
    MEM32(esp + 0x18) = eax;
    MEM32(esp + 0x1C) = ecx;
    MEM32(esp + 0x20) = edx;
    MEM32(esp + 0x24) = esi;
    MEM32(esp + 0x28) = edi;
    MEM32(esp + 0x40) = ebx;
    if (CMP_EQ(_fa, _fb)) goto loc_000CD123; /* je: equal / zero */

loc_000CD0F0: ;
    eax = MEM32(0x237694);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(0x23768C) = 1;
    if (CMP_NE(_fa, _fb)) goto loc_000CD123; /* jne: not equal / not zero */

loc_000CD103: ;
    ebx = MEM32(0x236AE0);
    eax = 0x237688;
    MEM32(ebx * 4 + 0x236AE8) = eax;
    ebx++;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237694) = eax;
    MEM32(0x236AE0) = ebx;
    goto loc_000CD129;

loc_000CD123: ;
    ebx = MEM32(0x236AE0);

loc_000CD129: ;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    eax = 0x237198;
    if (CMP_EQ(_fa, _fb)) goto loc_000CD159; /* je: equal / zero */

loc_000CD132: ;
    ecx = MEM32(0x2371A4);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(0x23719C) = 0;
    if (CMP_NE(_fa, _fb)) goto loc_000CD159; /* jne: not equal / not zero */

loc_000CD146: ;
    MEM32(ebx * 4 + 0x236AE8) = eax;
    ebx++;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2371A4) = eax;
    MEM32(0x236AE0) = ebx;

loc_000CD159: ;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x203) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0x203 (32-bit) */
    eax = 0x237128;
    if (CMP_EQ(_fa, _fb)) goto loc_000CD18D; /* je: equal / zero */

loc_000CD166: ;
    ecx = MEM32(0x237134);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(0x23712C) = 0x203;
    if (CMP_NE(_fa, _fb)) goto loc_000CD18D; /* jne: not equal / not zero */

loc_000CD17A: ;
    MEM32(ebx * 4 + 0x236AE8) = eax;
    ebx++;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237134) = eax;
    MEM32(0x236AE0) = ebx;

loc_000CD18D: ;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    ecx = 0x237158;
    if (CMP_EQ(_fa, _fb)) goto loc_000CD1BD; /* je: equal / zero */

loc_000CD196: ;
    eax = MEM32(0x237164);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(0x23715C) = 0;
    if (CMP_NE(_fa, _fb)) goto loc_000CD1BD; /* jne: not equal / not zero */

loc_000CD1A9: ;
    MEM32(ebx * 4 + 0x236AE8) = ecx;
    ebx++;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237164) = ecx;
    MEM32(0x236AE0) = ebx;

loc_000CD1BD: ;
    ecx = 1;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, ecx (32-bit) */
    eax = 0x237148;
    if (CMP_EQ(_fa, _fb)) goto loc_000CD1EE; /* je: equal / zero */

loc_000CD1CB: ;
    edx = MEM32(0x237154);
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0 (32-bit) */
    MEM32(0x23714C) = ecx;
    if (CMP_NE(_fa, _fb)) goto loc_000CD1EE; /* jne: not equal / not zero */

loc_000CD1DB: ;
    MEM32(ebx * 4 + 0x236AE8) = eax;
    ebx++;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237154) = eax;
    MEM32(0x236AE0) = ebx;

loc_000CD1EE: ;
    _fa = (uint32_t)(MEM32(0x237B14)) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237B14), ecx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000CD224; /* je: equal / zero */

loc_000CD1F6: ;
    eax = MEM32(0x237B1C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(0x237B14) = ecx;
    if (CMP_NE(_fa, _fb)) goto loc_000CD224; /* jne: not equal / not zero */

loc_000CD205: ;
    eax = MEM32(0x23784C);
    edx = 0x237B10;
    MEM32(eax * 4 + 0x237850) = edx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237B1C) = edx;
    MEM32(0x23784C) = eax;
    goto loc_000CD229;

loc_000CD224: ;
    eax = MEM32(0x23784C);

loc_000CD229: ;
    _fa = (uint32_t)(MEM32(0x237D14)) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237D14), ecx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000CD259; /* je: equal / zero */

loc_000CD231: ;
    edx = MEM32(0x237D1C);
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0 (32-bit) */
    MEM32(0x237D14) = ecx;
    if (CMP_NE(_fa, _fb)) goto loc_000CD259; /* jne: not equal / not zero */

loc_000CD241: ;
    edx = 0x237D10;
    MEM32(eax * 4 + 0x237850) = edx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237D1C) = edx;
    MEM32(0x23784C) = eax;

loc_000CD259: ;
    _fa = (uint32_t)(MEM32(0x237F14)) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237F14), ecx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000CD289; /* je: equal / zero */

loc_000CD261: ;
    edx = MEM32(0x237F1C);
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0 (32-bit) */
    MEM32(0x237F14) = ecx;
    if (CMP_NE(_fa, _fb)) goto loc_000CD289; /* jne: not equal / not zero */

loc_000CD271: ;
    edx = 0x237F10;
    MEM32(eax * 4 + 0x237850) = edx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237F1C) = edx;
    MEM32(0x23784C) = eax;

loc_000CD289: ;
    _fa = (uint32_t)(MEM32(0x238114)) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x238114), ecx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000CD2B9; /* je: equal / zero */

loc_000CD291: ;
    MEM32(0x238114) = ecx;
    ecx = MEM32(0x23811C);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CD2B9; /* jne: not equal / not zero */

loc_000CD2A1: ;
    ecx = 0x238110;
    MEM32(eax * 4 + 0x237850) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x23811C) = ecx;
    MEM32(0x23784C) = eax;

loc_000CD2B9: ;
    edi = ebp;
    MEM32(ebp + 0xC) = 0xFFFFFFFFu;
    PUSH32(esp, 0x000CD2C7u); RECOMP_ABI_CALL_POP(0x000ABD50u, sub_000ABD50, 0u); /* call 0x000ABD50 */

loc_000CD2C7: ;
    SET_LO8(eax, MEM8(esp + 0x4C));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000CD2D6; /* je: equal / zero */

loc_000CD2CF: ;
    eax = ebp;
    PUSH32(esp, 0x000CD2D6u); RECOMP_ABI_CALL_POP(0x000AAA60u, sub_000AAA60, 0u); /* call 0x000AAA60 */

loc_000CD2D6: ;
    eax = ebp;
    PUSH32(esp, 0x000CD2DDu); RECOMP_ABI_CALL_POP(0x000CD7F0u, sub_000CD7F0, 0u); /* call 0x000CD7F0 */

loc_000CD2DD: ;
    edi = MEM32(0x2387E8);
    PUSH32(esp, 0x000CD2E8u); RECOMP_ABI_CALL_POP(0x00083B20u, sub_00083B20, 0u); /* call 0x00083B20 */

loc_000CD2E8: ;
    edx = MEM32(ebp + 0x18);
    eax = MEM32(edx + 0x6C);
    edx = MEM32(0x23735C);
    MEM32(esp + 0x14) = eax;
    eax = 1;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, eax (32-bit) */
    MEM32(esp + 0x10) = 0x3D4CCCCD;
    ecx = 0x237358;
    if (CMP_EQ(_fa, _fb)) goto loc_000CD330; /* je: equal / zero */

loc_000CD30E: ;
    MEM32(0x23735C) = eax;
    eax = MEM32(0x237364);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CD330; /* jne: not equal / not zero */

loc_000CD31C: ;
    MEM32(ebx * 4 + 0x236AE8) = ecx;
    ebx++;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237364) = ecx;
    MEM32(0x236AE0) = ebx;

loc_000CD330: ;
    edx = MEM32(0x23736C);
    eax = 2;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, eax (32-bit) */
    ecx = 0x237368;
    if (CMP_EQ(_fa, _fb)) goto loc_000CD366; /* je: equal / zero */

loc_000CD344: ;
    MEM32(0x23736C) = eax;
    eax = MEM32(0x237374);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CD366; /* jne: not equal / not zero */

loc_000CD352: ;
    MEM32(ebx * 4 + 0x236AE8) = ecx;
    ebx++;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237374) = ecx;
    MEM32(0x236AE0) = ebx;

loc_000CD366: ;
    eax = MEM32(esp + 0x10);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(MEM32(0x23739C)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, MEM32(0x23739C) (32-bit) */
    ecx = 0x237398;
    if (CMP_EQ(_fa, _fb)) goto loc_000CD399; /* je: equal / zero */

loc_000CD377: ;
    MEM32(0x23739C) = eax;
    eax = MEM32(0x2373A4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CD399; /* jne: not equal / not zero */

loc_000CD385: ;
    MEM32(ebx * 4 + 0x236AE8) = ecx;
    ebx++;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2373A4) = ecx;
    MEM32(0x236AE0) = ebx;

loc_000CD399: ;
    ecx = MEM32(0x23763C);
    edi = 0xFF000000u;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edi (32-bit) */
    eax = 0x237638;
    if (CMP_EQ(_fa, _fb)) goto loc_000CD3D0; /* je: equal / zero */

loc_000CD3AD: ;
    ecx = MEM32(0x237644);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(0x23763C) = edi;
    if (CMP_NE(_fa, _fb)) goto loc_000CD3D0; /* jne: not equal / not zero */

loc_000CD3BD: ;
    MEM32(ebx * 4 + 0x236AE8) = eax;
    ebx++;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237644) = eax;
    MEM32(0x236AE0) = ebx;

loc_000CD3D0: ;
    ecx = MEM32(0x23717C);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    eax = 0x237178;
    if (CMP_EQ(_fa, _fb)) goto loc_000CD406; /* je: equal / zero */

loc_000CD3DF: ;
    ecx = MEM32(0x237184);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(0x23717C) = 0;
    if (CMP_NE(_fa, _fb)) goto loc_000CD406; /* jne: not equal / not zero */

loc_000CD3F3: ;
    MEM32(ebx * 4 + 0x236AE8) = eax;
    ebx++;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237184) = eax;
    MEM32(0x236AE0) = ebx;

loc_000CD406: ;
    edx = MEM32(0x23718C);
    eax = 0x300;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, eax (32-bit) */
    ecx = 0x237188;
    if (CMP_EQ(_fa, _fb)) goto loc_000CD43C; /* je: equal / zero */

loc_000CD41A: ;
    MEM32(0x23718C) = eax;
    eax = MEM32(0x237194);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CD43C; /* jne: not equal / not zero */

loc_000CD428: ;
    MEM32(ebx * 4 + 0x236AE8) = ecx;
    ebx++;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237194) = ecx;
    MEM32(0x236AE0) = ebx;

loc_000CD43C: ;
    ecx = MEM32(ebp + 0x2C);
    eax = MEM32(ecx + 0x28);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    esi = MEM32(ebp + 0x68);
    if (CMP_EQ(_fa, _fb)) goto loc_000CD458; /* je: equal / zero */

loc_000CD449: ;
    edx = MEM32(ebp + 0x64);
    eax = MEM32(ebp + 0x5C);
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000CD456u); RECOMP_ABI_CALL_POP(0x00083190u, sub_00083190, 0u); /* call 0x00083190 */

loc_000CD456: ;
    goto loc_000CD465;

loc_000CD458: ;
    ecx = MEM32(ebp + 0x64);
    edx = MEM32(ebp + 0x60);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CD465u); RECOMP_ABI_CALL_POP(0x00083240u, sub_00083240, 0u); /* call 0x00083240 */

loc_000CD465: ;
    MEM32(ebp + 0xC) = edi;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = ebp;
    PUSH32(esp, 0x000CD472u); RECOMP_ABI_CALL_POP(0x000ABD50u, sub_000ABD50, 0u); /* call 0x000ABD50 */

loc_000CD472: ;
    SET_LO8(eax, MEM8(esp + 0x4C));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000CD481; /* je: equal / zero */

loc_000CD47A: ;
    eax = ebp;
    PUSH32(esp, 0x000CD481u); RECOMP_ABI_CALL_POP(0x000AAA60u, sub_000AAA60, 0u); /* call 0x000AAA60 */

loc_000CD481: ;
    eax = ebp;
    PUSH32(esp, 0x000CD488u); RECOMP_ABI_CALL_POP(0x000CD7F0u, sub_000CD7F0, 0u); /* call 0x000CD7F0 */

loc_000CD488: ;
    edi = MEM32(0x2387E8);
    PUSH32(esp, 0x000CD493u); RECOMP_ABI_CALL_POP(0x00083B20u, sub_00083B20, 0u); /* call 0x00083B20 */

loc_000CD493: ;
    eax = MEM32(esp + 0x14);
    eax = MEM32(eax + 8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(MEM32(0x23763C)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, MEM32(0x23763C) (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000CD4CF; /* je: equal / zero */

loc_000CD4A2: ;
    MEM32(0x23763C) = eax;
    eax = MEM32(0x237644);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CD4CF; /* jne: not equal / not zero */

loc_000CD4B0: ;
    eax = MEM32(0x236AE0);
    ecx = 0x237638;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237644) = ecx;
    MEM32(0x236AE0) = eax;
    goto loc_000CD4D4;

loc_000CD4CF: ;
    eax = MEM32(0x236AE0);

loc_000CD4D4: ;
    edx = MEM32(0x23717C);
    ecx = 1;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000CD50D; /* je: equal / zero */

loc_000CD4E3: ;
    edx = MEM32(0x237184);
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0 (32-bit) */
    MEM32(0x23717C) = ecx;
    if (CMP_NE(_fa, _fb)) goto loc_000CD50D; /* jne: not equal / not zero */

loc_000CD4F3: ;
    ebx = 0x237178;
    MEM32(eax * 4 + 0x236AE8) = ebx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237184) = ebx;
    MEM32(0x236AE0) = eax;
    goto loc_000CD512;

loc_000CD50D: ;
    ebx = 0x237178;

loc_000CD512: ;
    _fa = (uint32_t)(MEM32(0x23718C)) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23718C), ecx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000CD544; /* je: equal / zero */

loc_000CD51A: ;
    MEM32(0x23718C) = ecx;
    ecx = MEM32(0x237194);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CD544; /* jne: not equal / not zero */

loc_000CD52A: ;
    edi = 0x237188;
    MEM32(eax * 4 + 0x236AE8) = edi;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237194) = edi;
    MEM32(0x236AE0) = eax;
    goto loc_000CD549;

loc_000CD544: ;
    edi = 0x237188;

loc_000CD549: ;
    ecx = MEM32(ebp + 0x2C);
    eax = MEM32(ecx + 0x28);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    esi = MEM32(ebp + 0x68);
    if (CMP_EQ(_fa, _fb)) goto loc_000CD565; /* je: equal / zero */

loc_000CD556: ;
    edx = MEM32(ebp + 0x64);
    eax = MEM32(ebp + 0x5C);
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000CD563u); RECOMP_ABI_CALL_POP(0x00083190u, sub_00083190, 0u); /* call 0x00083190 */

loc_000CD563: ;
    goto loc_000CD572;

loc_000CD565: ;
    ecx = MEM32(ebp + 0x64);
    edx = MEM32(ebp + 0x60);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CD572u); RECOMP_ABI_CALL_POP(0x00083240u, sub_00083240, 0u); /* call 0x00083240 */

loc_000CD572: ;
    eax = MEM32(esp + 0x20);
    ecx = MEM32(0x23768C);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000CD5B0; /* je: equal / zero */

loc_000CD583: ;
    MEM32(0x23768C) = eax;
    eax = MEM32(0x237694);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CD5B0; /* jne: not equal / not zero */

loc_000CD591: ;
    eax = MEM32(0x236AE0);
    ecx = 0x237688;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237694) = ecx;
    MEM32(0x236AE0) = eax;
    goto loc_000CD5B5;

loc_000CD5B0: ;
    eax = MEM32(0x236AE0);

loc_000CD5B5: ;
    ecx = MEM32(esp + 0x1C);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(MEM32(0x23719C)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, MEM32(0x23719C) (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000CD5E9; /* je: equal / zero */

loc_000CD5C1: ;
    MEM32(0x23719C) = ecx;
    ecx = MEM32(0x2371A4);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CD5E9; /* jne: not equal / not zero */

loc_000CD5D1: ;
    ecx = 0x237198;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2371A4) = ecx;
    MEM32(0x236AE0) = eax;

loc_000CD5E9: ;
    ecx = MEM32(esp + 0x20);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(MEM32(0x23712C)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, MEM32(0x23712C) (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000CD61D; /* je: equal / zero */

loc_000CD5F5: ;
    MEM32(0x23712C) = ecx;
    ecx = MEM32(0x237134);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CD61D; /* jne: not equal / not zero */

loc_000CD605: ;
    ecx = 0x237128;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237134) = ecx;
    MEM32(0x236AE0) = eax;

loc_000CD61D: ;
    ecx = MEM32(esp + 0x24);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(MEM32(0x23715C)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, MEM32(0x23715C) (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000CD651; /* je: equal / zero */

loc_000CD629: ;
    MEM32(0x23715C) = ecx;
    ecx = MEM32(0x237164);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CD651; /* jne: not equal / not zero */

loc_000CD639: ;
    ecx = 0x237158;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237164) = ecx;
    MEM32(0x236AE0) = eax;

loc_000CD651: ;
    ecx = MEM32(esp + 0x28);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(MEM32(0x23714C)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, MEM32(0x23714C) (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000CD685; /* je: equal / zero */

loc_000CD65D: ;
    MEM32(0x23714C) = ecx;
    ecx = MEM32(0x237154);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CD685; /* jne: not equal / not zero */

loc_000CD66D: ;
    ecx = 0x237148;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237154) = ecx;
    MEM32(0x236AE0) = eax;

loc_000CD685: ;
    ecx = MEM32(esp + 0x2C);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(MEM32(0x23763C)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, MEM32(0x23763C) (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000CD6B9; /* je: equal / zero */

loc_000CD691: ;
    MEM32(0x23763C) = ecx;
    ecx = MEM32(0x237644);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CD6B9; /* jne: not equal / not zero */

loc_000CD6A1: ;
    ecx = 0x237638;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237644) = ecx;
    MEM32(0x236AE0) = eax;

loc_000CD6B9: ;
    ecx = MEM32(esp + 0x30);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(MEM32(0x23717C)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, MEM32(0x23717C) (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000CD6E8; /* je: equal / zero */

loc_000CD6C5: ;
    MEM32(0x23717C) = ecx;
    ecx = MEM32(0x237184);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CD6E8; /* jne: not equal / not zero */

loc_000CD6D5: ;
    MEM32(eax * 4 + 0x236AE8) = ebx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237184) = ebx;
    MEM32(0x236AE0) = eax;

loc_000CD6E8: ;
    ecx = MEM32(esp + 0x34);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(MEM32(0x23718C)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, MEM32(0x23718C) (32-bit) */
    POP32(esp, ebx);
    if (CMP_EQ(_fa, _fb)) goto loc_000CD718; /* je: equal / zero */

loc_000CD6F5: ;
    MEM32(0x23718C) = ecx;
    ecx = MEM32(0x237194);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CD718; /* jne: not equal / not zero */

loc_000CD705: ;
    MEM32(eax * 4 + 0x236AE8) = edi;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237194) = edi;
    MEM32(0x236AE0) = eax;

loc_000CD718: ;
    ecx = MEM32(esp + 0x34);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(MEM32(0x23735C)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, MEM32(0x23735C) (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000CD74C; /* je: equal / zero */

loc_000CD724: ;
    MEM32(0x23735C) = ecx;
    ecx = MEM32(0x237364);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CD74C; /* jne: not equal / not zero */

loc_000CD734: ;
    ecx = 0x237358;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237364) = ecx;
    MEM32(0x236AE0) = eax;

loc_000CD74C: ;
    ecx = MEM32(esp + 0x38);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(MEM32(0x23736C)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, MEM32(0x23736C) (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000CD780; /* je: equal / zero */

loc_000CD758: ;
    MEM32(0x23736C) = ecx;
    ecx = MEM32(0x237374);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CD780; /* jne: not equal / not zero */

loc_000CD768: ;
    ecx = 0x237368;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237374) = ecx;
    MEM32(0x236AE0) = eax;

loc_000CD780: ;
    ecx = MEM32(esp + 0x3C);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(MEM32(0x23739C)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, MEM32(0x23739C) (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000CD7D4; /* je: equal / zero */

loc_000CD78C: ;
    MEM32(0x23739C) = ecx;
    ecx = MEM32(0x2373A4);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CD7C4; /* jne: not equal / not zero */

loc_000CD79C: ;
    ecx = 0x237398;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    POP32(esp, edi);
    MEM32(0x236AE0) = eax;
    eax = MEM32(esp + 0x40);
    MEM32(0x2373A4) = ecx;
    POP32(esp, esi);
    MEM32(ebp + 4) = eax;
    POP32(esp, ebp);
    _fb = (uint32_t)(0x34) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x34;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

loc_000CD7C4: ;
    ecx = MEM32(esp + 0x44);
    POP32(esp, edi);
    POP32(esp, esi);
    MEM32(ebp + 4) = ecx;
    POP32(esp, ebp);
    _fb = (uint32_t)(0x34) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x34;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

loc_000CD7D4: ;
    edx = MEM32(esp + 0x44);
    POP32(esp, edi);
    POP32(esp, esi);
    MEM32(ebp + 4) = edx;
    POP32(esp, ebp);
    _fb = (uint32_t)(0x34) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x34;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

loc_000CD7E4: ;
    POP32(esp, edi);
    MEM32(ebp + 4) = esi;
    POP32(esp, esi);
    POP32(esp, ebp);
    _fb = (uint32_t)(0x34) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x34;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

}

/**
 * sub_000CD7F0
 * Original: 0x000CD7F0 - 0x000CD844 (84 bytes, 26 insns)
 * CC: cdecl, 0 params, returns float_sse
 * Frame: fpo_leaf
 */
void sub_000CD7F0(void)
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

loc_000CD7F0: ;
    ecx = MEM32(eax + 0x18);
    edx = MEM32(0x2387E8);
    eax = MEM32(edx + 0x3C);
    eax = MEM32(eax + 8);
    eax = (uint32_t)(int32_t)SMEM8(eax + 0x39);
    ecx = MEM32(ecx + 0x6C);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    fp_push(MEMF(ecx + 0xC)); /* fld float */
    _fb = (uint32_t)(0x60) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x60;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFC8)); /* fmul dword ptr [0x20dfc8] */
    edi = eax;
    fp_push(MEMF(ecx + 4)); /* fld float */
    ecx = MEM32(ecx);
    esi = edx;
    edi = edi << 4;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + edi;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(9) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 9;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = eax << 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEMF(edx + 0x8C) = (float)fp_top(); fp_pop(); /* fstp */
    POP32(esp, edi);
    MEM32(eax + esi) = 0;
    MEMF(edx + 0x94) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(edx + 0x88) = ecx;
    POP32(esp, esi);
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000CD850
 * Original: 0x000CD850 - 0x000CD856 (6 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CD850(void)
{

loc_000CD850: ;
    MEM32(0x1D6170) = eax;
    esp += 4; return; /* ret */

}

/**
 * sub_000CD860
 * Original: 0x000CD860 - 0x000CD8C3 (99 bytes, 36 insns)
 * Category: game_render
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CD860(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000CD860: ;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x80) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0x80 (32-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_000CD884; /* jae: above or equal (unsigned >=) */

loc_000CD868: ;
    eax = MEM32(0x1D6170);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(MEM32(0x1D6174)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, MEM32(0x1D6174) (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_000CD8C2; /* jb: below (unsigned <) */

loc_000CD875: ;
    eax = MEM32(0x1D94D0);
    PUSH32(esp, eax);
    eax = eax >> 1;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, eax);
    PUSH32(esp, 0x000CD883u); RECOMP_ABI_CALL_POP(0x001B7760u, sub_001B7760, 8u); /* call 0x001B7760 */

loc_000CD883: ;
    esp += 4; return; /* ret */

loc_000CD884: ;
    eax = MEM32(0x1D8618);
    edx = MEM32(eax);
    eax = MEM32(eax + 4);
    PUSH32(esp, esi);
    esi = edx + ecx * 4;
    _fb = (uint32_t)(0x200) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x200;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, eax (32-bit) */
    POP32(esp, esi);
    if (CMP_AE(_fa, _fb)) goto loc_000CD89F; /* jae: above or equal (unsigned >=) */

loc_000CD89C: ;
    eax = edx;
    esp += 4; return; /* ret */

loc_000CD89F: ;
    eax = MEM32(0x1D94D0);
    edx = eax;
    eax = eax >> 1;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = ecx * 4 + 0x204;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, eax (32-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_000CD8B5; /* jbe: below or equal (unsigned <=) */

loc_000CD8B3: ;
    eax = ecx;

loc_000CD8B5: ;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edx (32-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_000CD8BB; /* jbe: below or equal (unsigned <=) */

loc_000CD8B9: ;
    edx = ecx;

loc_000CD8BB: ;
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000CD8C2u); RECOMP_ABI_CALL_POP(0x001B7760u, sub_001B7760, 8u); /* call 0x001B7760 */

loc_000CD8C2: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000CD8D0
 * Original: 0x000CD8D0 - 0x000CDAB1 (481 bytes, 161 insns)
 * Category: game_render
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CD8D0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000CD8D0: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x5C) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x5C (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000CD8E1; /* jge: greater or equal (signed >=) */

loc_000CD8D5: ;
    ecx = MEM32(eax * 4 + 0x207E50);
    g_seh_ebp = ebp; RECOMP_ITAIL(0x001BBA80u); return; /* manual tail jmp 0x001BBA80 */

loc_000CD8E1: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x88) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x88 (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000CD8FD; /* jge: greater or equal (signed >=) */

loc_000CD8E8: ;
    ecx = MEM32(eax * 4 + 0x207C20);
    MEM32(0x1D8620) = MEM32(0x1D8620) | ecx;
    _fa = (uint32_t)(MEM32(0x1D8620)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM32(eax * 4 + 0x1D8628) = edx;
    esp += 4; return; /* ret */

loc_000CD8FD: ;
    if (CMP_NE(_fa, _fb)) goto loc_000CD91B; /* jne: not equal / not zero */

loc_000CD8FF: ;
    eax = MEM32(0x1D8618);
    MEM32(eax + 0x790) = edx;
    MEM32(0x1D8620) = MEM32(0x1D8620) | 0x4000;
    _fa = (uint32_t)(MEM32(0x1D8620)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM32(0x1D8848) = edx;
    esp += 4; return; /* ret */

loc_000CD91B: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x89) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x89 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CD929; /* jne: not equal / not zero */

loc_000CD922: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CD928u); RECOMP_ABI_CALL_POP(0x001BBA00u, sub_001BBA00, 4u); /* call 0x001BBA00 */

loc_000CD928: ;
    esp += 4; return; /* ret */

loc_000CD929: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x8A) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x8A (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CD937; /* jne: not equal / not zero */

loc_000CD930: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CD936u); RECOMP_ABI_CALL_POP(0x001BB120u, sub_001BB120, 4u); /* call 0x001BB120 */

loc_000CD936: ;
    esp += 4; return; /* ret */

loc_000CD937: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x8B) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x8B (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CD945; /* jne: not equal / not zero */

loc_000CD93E: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CD944u); RECOMP_ABI_CALL_POP(0x001BB930u, sub_001BB930, 4u); /* call 0x001BB930 */

loc_000CD944: ;
    esp += 4; return; /* ret */

loc_000CD945: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x8C) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x8C (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CD953; /* jne: not equal / not zero */

loc_000CD94C: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CD952u); RECOMP_ABI_CALL(0x001BB980u, sub_001BB980); /* call 0x001BB980 */

loc_000CD952: ;
    esp += 4; return; /* ret */

loc_000CD953: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x8D) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x8D (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CD961; /* jne: not equal / not zero */

loc_000CD95A: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CD960u); RECOMP_ABI_CALL(0x001BB9A0u, sub_001BB9A0); /* call 0x001BB9A0 */

loc_000CD960: ;
    esp += 4; return; /* ret */

loc_000CD961: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x8E) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x8E (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CD96F; /* jne: not equal / not zero */

loc_000CD968: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CD96Eu); RECOMP_ABI_CALL_POP(0x001BB250u, sub_001BB250, 4u); /* call 0x001BB250 */

loc_000CD96E: ;
    esp += 4; return; /* ret */

loc_000CD96F: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x8F) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x8F (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CD97D; /* jne: not equal / not zero */

loc_000CD976: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CD97Cu); RECOMP_ABI_CALL_POP(0x001BB2A0u, sub_001BB2A0, 4u); /* call 0x001BB2A0 */

loc_000CD97C: ;
    esp += 4; return; /* ret */

loc_000CD97D: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x90) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x90 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CD98B; /* jne: not equal / not zero */

loc_000CD984: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CD98Au); RECOMP_ABI_CALL_POP(0x001BB340u, sub_001BB340, 4u); /* call 0x001BB340 */

loc_000CD98A: ;
    esp += 4; return; /* ret */

loc_000CD98B: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x91) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x91 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CD999; /* jne: not equal / not zero */

loc_000CD992: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CD998u); RECOMP_ABI_CALL_POP(0x001BB3F0u, sub_001BB3F0, 4u); /* call 0x001BB3F0 */

loc_000CD998: ;
    esp += 4; return; /* ret */

loc_000CD999: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x93) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x93 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CD9A7; /* jne: not equal / not zero */

loc_000CD9A0: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CD9A6u); RECOMP_ABI_CALL_POP(0x001BB180u, sub_001BB180, 4u); /* call 0x001BB180 */

loc_000CD9A6: ;
    esp += 4; return; /* ret */

loc_000CD9A7: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x92) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x92 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CD9B5; /* jne: not equal / not zero */

loc_000CD9AE: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CD9B4u); RECOMP_ABI_CALL(0x001BB200u, sub_001BB200); /* call 0x001BB200 */

loc_000CD9B4: ;
    esp += 4; return; /* ret */

loc_000CD9B5: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x94) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x94 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CD9C3; /* jne: not equal / not zero */

loc_000CD9BC: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CD9C2u); RECOMP_ABI_CALL_POP(0x001BB470u, sub_001BB470, 4u); /* call 0x001BB470 */

loc_000CD9C2: ;
    esp += 4; return; /* ret */

loc_000CD9C3: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x95) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x95 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CD9D1; /* jne: not equal / not zero */

loc_000CD9CA: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CD9D0u); RECOMP_ABI_CALL_POP(0x001BB740u, sub_001BB740, 4u); /* call 0x001BB740 */

loc_000CD9D0: ;
    esp += 4; return; /* ret */

loc_000CD9D1: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x96) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x96 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CD9DF; /* jne: not equal / not zero */

loc_000CD9D8: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CD9DEu); RECOMP_ABI_CALL_POP(0x001BB8D0u, sub_001BB8D0, 4u); /* call 0x001BB8D0 */

loc_000CD9DE: ;
    esp += 4; return; /* ret */

loc_000CD9DF: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x97) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x97 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CD9ED; /* jne: not equal / not zero */

loc_000CD9E6: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CD9ECu); RECOMP_ABI_CALL_POP(0x001BB0A0u, sub_001BB0A0, 4u); /* call 0x001BB0A0 */

loc_000CD9EC: ;
    esp += 4; return; /* ret */

loc_000CD9ED: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x98) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x98 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CD9FB; /* jne: not equal / not zero */

loc_000CD9F4: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CD9FAu); RECOMP_ABI_CALL_POP(0x001BB850u, sub_001BB850, 4u); /* call 0x001BB850 */

loc_000CD9FA: ;
    esp += 4; return; /* ret */

loc_000CD9FB: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x99) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x99 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CDA09; /* jne: not equal / not zero */

loc_000CDA02: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CDA08u); RECOMP_ABI_CALL_POP(0x001BB890u, sub_001BB890, 4u); /* call 0x001BB890 */

loc_000CDA08: ;
    esp += 4; return; /* ret */

loc_000CDA09: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x9A) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x9A (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CDA17; /* jne: not equal / not zero */

loc_000CDA10: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CDA16u); RECOMP_ABI_CALL_POP(0x001BB7F0u, sub_001BB7F0, 4u); /* call 0x001BB7F0 */

loc_000CDA16: ;
    esp += 4; return; /* ret */

loc_000CDA17: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x9B) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x9B (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CDA25; /* jne: not equal / not zero */

loc_000CDA1E: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CDA24u); RECOMP_ABI_CALL_POP(0x001BB820u, sub_001BB820, 4u); /* call 0x001BB820 */

loc_000CDA24: ;
    esp += 4; return; /* ret */

loc_000CDA25: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x9C) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x9C (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CDA33; /* jne: not equal / not zero */

loc_000CDA2C: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CDA32u); RECOMP_ABI_CALL_POP(0x001BB0E0u, sub_001BB0E0, 4u); /* call 0x001BB0E0 */

loc_000CDA32: ;
    esp += 4; return; /* ret */

loc_000CDA33: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x9D) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x9D (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CDA41; /* jne: not equal / not zero */

loc_000CDA3A: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CDA40u); RECOMP_ABI_CALL_POP(0x001BB4D0u, sub_001BB4D0, 4u); /* call 0x001BB4D0 */

loc_000CDA40: ;
    esp += 4; return; /* ret */

loc_000CDA41: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x9E) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x9E (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CDA4F; /* jne: not equal / not zero */

loc_000CDA48: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CDA4Eu); RECOMP_ABI_CALL_POP(0x001BB8B0u, sub_001BB8B0, 4u); /* call 0x001BB8B0 */

loc_000CDA4E: ;
    esp += 4; return; /* ret */

loc_000CDA4F: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x9F) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x9F (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CDA5D; /* jne: not equal / not zero */

loc_000CDA56: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CDA5Cu); RECOMP_ABI_CALL_POP(0x001BB540u, sub_001BB540, 4u); /* call 0x001BB540 */

loc_000CDA5C: ;
    esp += 4; return; /* ret */

loc_000CDA5D: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xA0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xA0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CDA6B; /* jne: not equal / not zero */

loc_000CDA64: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CDA6Au); RECOMP_ABI_CALL_POP(0x001BB5C0u, sub_001BB5C0, 4u); /* call 0x001BB5C0 */

loc_000CDA6A: ;
    esp += 4; return; /* ret */

loc_000CDA6B: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xA1) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xA1 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CDA79; /* jne: not equal / not zero */

loc_000CDA72: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CDA78u); RECOMP_ABI_CALL_POP(0x001BB600u, sub_001BB600, 4u); /* call 0x001BB600 */

loc_000CDA78: ;
    esp += 4; return; /* ret */

loc_000CDA79: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xA2) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xA2 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CDA87; /* jne: not equal / not zero */

loc_000CDA80: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CDA86u); RECOMP_ABI_CALL_POP(0x001BB670u, sub_001BB670, 4u); /* call 0x001BB670 */

loc_000CDA86: ;
    esp += 4; return; /* ret */

loc_000CDA87: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xA3) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xA3 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CDA95; /* jne: not equal / not zero */

loc_000CDA8E: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CDA94u); RECOMP_ABI_CALL_POP(0x001BB6E0u, sub_001BB6E0, 4u); /* call 0x001BB6E0 */

loc_000CDA94: ;
    esp += 4; return; /* ret */

loc_000CDA95: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xA4) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xA4 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CDAA3; /* jne: not equal / not zero */

loc_000CDA9C: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CDAA2u); RECOMP_ABI_CALL_POP(0x001BB700u, sub_001BB700, 4u); /* call 0x001BB700 */

loc_000CDAA2: ;
    esp += 4; return; /* ret */

loc_000CDAA3: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xA5) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xA5 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CDAB0; /* jne: not equal / not zero */

loc_000CDAAA: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CDAB0u); RECOMP_ABI_CALL_POP(0x001BB720u, sub_001BB720, 4u); /* call 0x001BB720 */

loc_000CDAB0: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000CDAC0
 * Original: 0x000CDAC0 - 0x000CDB51 (145 bytes, 57 insns)
 * Category: game_render
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CDAC0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000CDAC0: ;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0xC) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0xC (32-bit) */
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    ebx = ecx;
    if (CMP_GE(_fas, _fbs)) goto loc_000CDAEF; /* jge: greater or equal (signed >=) */

loc_000CDAC9: ;
    ecx = eax;
    esi = 1;
    esi = esi << ((LO8(ecx)) & 31u);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = MEM32(0x1D8620);
    eax = eax << 5;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = ecx | esi;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + edx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, esi);
    MEM32(eax * 4 + 0x1D5F68) = ebx;
    MEM32(0x1D8620) = ecx;
    POP32(esp, ebx);
    esp += 4; return; /* ret */

loc_000CDAEF: ;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x16) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0x16 (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000CDB18; /* jge: greater or equal (signed >=) */

loc_000CDAF4: ;
    esi = MEM32(0x1D8620);
    ecx = MEM32(edx * 4 + 0x207D38);
    esi = esi | ecx;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    eax = eax << 5;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEM32(0x1D8620) = esi;
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + edx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, esi);
    MEM32(eax * 4 + 0x1D5F68) = ebx;
    POP32(esp, ebx);
    esp += 4; return; /* ret */

loc_000CDB18: ;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0x1C (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CDB28; /* jne: not equal / not zero */

loc_000CDB1D: ;
    PUSH32(esp, ebx);
    esi = eax;
    PUSH32(esp, 0x000CDB25u); RECOMP_ABI_CALL_POP(0x001BBB00u, sub_001BBB00, 4u); /* call 0x001BBB00 */

loc_000CDB25: ;
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

loc_000CDB28: ;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x1D) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0x1D (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CDB35; /* jne: not equal / not zero */

loc_000CDB2D: ;
    PUSH32(esp, 0x000CDB32u); RECOMP_ABI_CALL_POP(0x001BBC80u, sub_001BBC80, 0u); /* call 0x001BBC80 */

loc_000CDB32: ;
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

loc_000CDB35: ;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x1E) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0x1E (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CDB42; /* jne: not equal / not zero */

loc_000CDB3A: ;
    PUSH32(esp, 0x000CDB3Fu); RECOMP_ABI_CALL_POP(0x001BBCD0u, sub_001BBCD0, 0u); /* call 0x001BBCD0 */

loc_000CDB3F: ;
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

loc_000CDB42: ;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x1B) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0x1B (32-bit) */
    if (CMP_G(_fas, _fbs)) goto loc_000CDB4E; /* jg: greater (signed >) */

loc_000CDB47: ;
    PUSH32(esp, ebx);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CDB4Eu); RECOMP_ABI_CALL_POP(0x001BBC10u, sub_001BBC10, 8u); /* call 0x001BBC10 */

loc_000CDB4E: ;
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_000CDB60
 * Original: 0x000CDB60 - 0x000CDBAB (75 bytes, 22 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CDB60(void)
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

loc_000CDB60: ;
    fp_push(MEMF(esi + 0xC)); /* fld float */
    PUSH32(esp, edi);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFE8)); /* fmul dword ptr [0x20dfe8] */
    PUSH32(esp, 0x000CDB6Fu); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000CDB6F: ;
    fp_push(MEMF(esi)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFE8)); /* fmul dword ptr [0x20dfe8] */
    edi = eax;
    edi = edi << 8;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, 0x000CDB81u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000CDB81: ;
    fp_push(MEMF(esi + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFE8)); /* fmul dword ptr [0x20dfe8] */
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + eax;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = edi << 8;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, 0x000CDB94u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000CDB94: ;
    fp_push(MEMF(esi + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFE4)); /* fmul dword ptr [0x20dfe4] */
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + eax;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = edi << 8;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, 0x000CDBA7u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000CDBA7: ;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - edi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    POP32(esp, edi);
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000CDBB0
 * Original: 0x000CDBB0 - 0x000CDBB4 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CDBB0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000CDBB0: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000CDBC0
 * Original: 0x000CDBC0 - 0x000CDC0C (76 bytes, 22 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CDBC0(void)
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

loc_000CDBC0: ;
    fp_push(MEMF(esi + 0x10)); /* fld float */
    PUSH32(esp, edi);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFE8)); /* fmul dword ptr [0x20dfe8] */
    PUSH32(esp, 0x000CDBCFu); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000CDBCF: ;
    fp_push(MEMF(esi + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFE8)); /* fmul dword ptr [0x20dfe8] */
    edi = eax;
    edi = edi << 8;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, 0x000CDBE2u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000CDBE2: ;
    fp_push(MEMF(esi + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFE8)); /* fmul dword ptr [0x20dfe8] */
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + eax;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = edi << 8;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, 0x000CDBF5u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000CDBF5: ;
    fp_push(MEMF(esi + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFE4)); /* fmul dword ptr [0x20dfe4] */
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + eax;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = edi << 8;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, 0x000CDC08u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000CDC08: ;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - edi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    POP32(esp, edi);
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000CDC10
 * Original: 0x000CDC10 - 0x000CDC5C (76 bytes, 22 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CDC10(void)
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

loc_000CDC10: ;
    fp_push(MEMF(esi + 0x20)); /* fld float */
    PUSH32(esp, edi);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFE8)); /* fmul dword ptr [0x20dfe8] */
    PUSH32(esp, 0x000CDC1Fu); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000CDC1F: ;
    fp_push(MEMF(esi + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFE8)); /* fmul dword ptr [0x20dfe8] */
    edi = eax;
    edi = edi << 8;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, 0x000CDC32u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000CDC32: ;
    fp_push(MEMF(esi + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFE8)); /* fmul dword ptr [0x20dfe8] */
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + eax;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = edi << 8;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, 0x000CDC45u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000CDC45: ;
    fp_push(MEMF(esi + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFE4)); /* fmul dword ptr [0x20dfe4] */
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + eax;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = edi << 8;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, 0x000CDC58u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000CDC58: ;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - edi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    POP32(esp, edi);
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000CDC60
 * Original: 0x000CDC60 - 0x000CDC64 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CDC60(void)
{

loc_000CDC60: ;
    eax = eax + ecx * 8;
    esp += 4; return; /* ret */

}

/**
 * sub_000CDC70
 * Original: 0x000CDC70 - 0x000CDC7C (12 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CDC70(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000CDC70: ;
    edx = MEM32(ecx + 0x1C);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0xF) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0xF (32-bit) */
    SET_LO8(eax, (CMP_EQ(_fa, _fb)) ? 1 : 0); /* sete */
    esp += 4; return; /* ret */

}

/**
 * sub_000CDC80
 * Original: 0x000CDC80 - 0x000CDC84 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CDC80(void)
{

loc_000CDC80: ;
    MEM8(eax + 5) = LO8(ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_000CDC90
 * Original: 0x000CDC90 - 0x000CDD64 (212 bytes, 84 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CDC90(void)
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

loc_000CDC90: ;
    eax = MEM32(edi + 4);
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x10;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    PUSH32(esp, ebx);
    ebx = MEM32(esp + 0x18);
    PUSH32(esp, esi);
    if (CMP_NE(_fa, _fb)) goto loc_000CDCA5; /* jne: not equal / not zero */

loc_000CDCA0: ;
    fp_push(MEMF(edi + 8)); /* fld float */
    goto loc_000CDCD2;

loc_000CDCA5: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000CDCC9; /* je: equal / zero */

loc_000CDCA8: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000CDCBE; /* je: equal / zero */

loc_000CDCAB: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000CDCB3; /* je: equal / zero */

loc_000CDCAE: ;
    fp_push(MEMF(edi + 8)); /* fld float */
    goto loc_000CDCD2;

loc_000CDCB3: ;
    eax = MEM32(edi + 8);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x000CDCBCu); RECOMP_ABI_CALL_POP(0x00076020u, sub_00076020, 4u); /* call 0x00076020 */

loc_000CDCBC: ;
    goto loc_000CDCD2;

loc_000CDCBE: ;
    eax = MEM32(edi + 8);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x000CDCC7u); RECOMP_ABI_CALL_POP(0x00075FB0u, sub_00075FB0, 4u); /* call 0x00075FB0 */

loc_000CDCC7: ;
    goto loc_000CDCD2;

loc_000CDCC9: ;
    esi = MEM32(edi + 8);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x000CDCD2u); RECOMP_ABI_CALL_POP(0x00075E50u, sub_00075E50, 4u); /* call 0x00075E50 */

loc_000CDCD2: ;
    eax = MEM32(edi + 0xC);
    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CDCE2; /* jne: not equal / not zero */

loc_000CDCDD: ;
    fp_push(MEMF(edi + 0x10)); /* fld float */
    goto loc_000CDD0F;

loc_000CDCE2: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000CDD06; /* je: equal / zero */

loc_000CDCE5: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000CDCFB; /* je: equal / zero */

loc_000CDCE8: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000CDCF0; /* je: equal / zero */

loc_000CDCEB: ;
    fp_push(MEMF(edi + 0x10)); /* fld float */
    goto loc_000CDD0F;

loc_000CDCF0: ;
    eax = MEM32(edi + 0x10);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x000CDCF9u); RECOMP_ABI_CALL_POP(0x00076020u, sub_00076020, 4u); /* call 0x00076020 */

loc_000CDCF9: ;
    goto loc_000CDD0F;

loc_000CDCFB: ;
    eax = MEM32(edi + 0x10);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x000CDD04u); RECOMP_ABI_CALL_POP(0x00075FB0u, sub_00075FB0, 4u); /* call 0x00075FB0 */

loc_000CDD04: ;
    goto loc_000CDD0F;

loc_000CDD06: ;
    esi = MEM32(edi + 0x10);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x000CDD0Fu); RECOMP_ABI_CALL_POP(0x00075E50u, sub_00075E50, 4u); /* call 0x00075E50 */

loc_000CDD0F: ;
    eax = MEM32(edi + 0x14);
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CDD1F; /* jne: not equal / not zero */

loc_000CDD1A: ;
    RECOMP_BACKEDGE();
    fp_push(MEMF(edi + 0x18)); /* fld float */
    goto loc_000CDD47;

loc_000CDD1F: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000CDD3E; /* je: equal / zero */

loc_000CDD22: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000CDD33; /* je: equal / zero */

loc_000CDD25: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_000CDD1A; /* jne: not equal / not zero */

loc_000CDD28: ;
    eax = MEM32(edi + 0x18);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x000CDD31u); RECOMP_ABI_CALL_POP(0x00076020u, sub_00076020, 4u); /* call 0x00076020 */

loc_000CDD31: ;
    goto loc_000CDD47;

loc_000CDD33: ;
    eax = MEM32(edi + 0x18);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x000CDD3Cu); RECOMP_ABI_CALL_POP(0x00075FB0u, sub_00075FB0, 4u); /* call 0x00075FB0 */

loc_000CDD3C: ;
    goto loc_000CDD47;

loc_000CDD3E: ;
    esi = MEM32(edi + 0x18);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x000CDD47u); RECOMP_ABI_CALL_POP(0x00075E50u, sub_00075E50, 4u); /* call 0x00075E50 */

loc_000CDD47: ;
    eax = esp + 8;
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x14) = 0x3F800000;
    PUSH32(esp, 0x000CDD5Cu); RECOMP_ABI_CALL_POP(0x00049C10u, sub_00049C10, 0u); /* call 0x00049C10 */

loc_000CDD5C: ;
    POP32(esp, esi);
    POP32(esp, ebx);
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x10;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000CDD70
 * Original: 0x000CDD70 - 0x000CDE61 (241 bytes, 98 insns)
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CDD70(void)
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

loc_000CDD70: ;
    eax = MEM32(edi + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    PUSH32(esp, ebx);
    ebx = MEM32(esp + 0xC);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0xC);
    PUSH32(esp, esi);
    if (CMP_NE(_fa, _fb)) goto loc_000CDD87; /* jne: not equal / not zero */

loc_000CDD82: ;
    fp_push(MEMF(edi + 8)); /* fld float */
    goto loc_000CDDB4;

loc_000CDD87: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000CDDAB; /* je: equal / zero */

loc_000CDD8A: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000CDDA0; /* je: equal / zero */

loc_000CDD8D: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000CDD95; /* je: equal / zero */

loc_000CDD90: ;
    fp_push(MEMF(edi + 8)); /* fld float */
    goto loc_000CDDB4;

loc_000CDD95: ;
    eax = MEM32(edi + 8);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x000CDD9Eu); RECOMP_ABI_CALL_POP(0x00076020u, sub_00076020, 4u); /* call 0x00076020 */

loc_000CDD9E: ;
    goto loc_000CDDB4;

loc_000CDDA0: ;
    eax = MEM32(edi + 8);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x000CDDA9u); RECOMP_ABI_CALL_POP(0x00075FB0u, sub_00075FB0, 4u); /* call 0x00075FB0 */

loc_000CDDA9: ;
    goto loc_000CDDB4;

loc_000CDDAB: ;
    esi = MEM32(edi + 8);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x000CDDB4u); RECOMP_ABI_CALL_POP(0x00075E50u, sub_00075E50, 4u); /* call 0x00075E50 */

loc_000CDDB4: ;
    MEMF(ebp) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(edi + 0xC);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CDDC3; /* jne: not equal / not zero */

loc_000CDDBE: ;
    fp_push(MEMF(edi + 0x10)); /* fld float */
    goto loc_000CDDF0;

loc_000CDDC3: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000CDDE7; /* je: equal / zero */

loc_000CDDC6: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000CDDDC; /* je: equal / zero */

loc_000CDDC9: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000CDDD1; /* je: equal / zero */

loc_000CDDCC: ;
    fp_push(MEMF(edi + 0x10)); /* fld float */
    goto loc_000CDDF0;

loc_000CDDD1: ;
    eax = MEM32(edi + 0x10);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x000CDDDAu); RECOMP_ABI_CALL_POP(0x00076020u, sub_00076020, 4u); /* call 0x00076020 */

loc_000CDDDA: ;
    goto loc_000CDDF0;

loc_000CDDDC: ;
    eax = MEM32(edi + 0x10);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x000CDDE5u); RECOMP_ABI_CALL_POP(0x00075FB0u, sub_00075FB0, 4u); /* call 0x00075FB0 */

loc_000CDDE5: ;
    goto loc_000CDDF0;

loc_000CDDE7: ;
    esi = MEM32(edi + 0x10);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x000CDDF0u); RECOMP_ABI_CALL_POP(0x00075E50u, sub_00075E50, 4u); /* call 0x00075E50 */

loc_000CDDF0: ;
    MEMF(ebp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(edi + 0x14);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CDE0D; /* jne: not equal / not zero */

loc_000CDDFA: ;
    RECOMP_BACKEDGE();
    fp_push(MEMF(edi + 0x18)); /* fld float */
    POP32(esp, esi);
    MEMF(ebp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(ebp + 0xC) = 0x3F800000;
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 12; return; /* ret 8 */

loc_000CDE0D: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000CDE48; /* je: equal / zero */

loc_000CDE10: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000CDE2F; /* je: equal / zero */

loc_000CDE13: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_000CDDFA; /* jne: not equal / not zero */

loc_000CDE16: ;
    eax = MEM32(edi + 0x18);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x000CDE1Fu); RECOMP_ABI_CALL_POP(0x00076020u, sub_00076020, 4u); /* call 0x00076020 */

loc_000CDE1F: ;
    MEMF(ebp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    POP32(esp, esi);
    MEM32(ebp + 0xC) = 0x3F800000;
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 12; return; /* ret 8 */

loc_000CDE2F: ;
    eax = MEM32(edi + 0x18);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x000CDE38u); RECOMP_ABI_CALL_POP(0x00075FB0u, sub_00075FB0, 4u); /* call 0x00075FB0 */

loc_000CDE38: ;
    MEMF(ebp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    POP32(esp, esi);
    MEM32(ebp + 0xC) = 0x3F800000;
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 12; return; /* ret 8 */

loc_000CDE48: ;
    esi = MEM32(edi + 0x18);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x000CDE51u); RECOMP_ABI_CALL_POP(0x00075E50u, sub_00075E50, 4u); /* call 0x00075E50 */

loc_000CDE51: ;
    MEMF(ebp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    POP32(esp, esi);
    MEM32(ebp + 0xC) = 0x3F800000;
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 12; return; /* ret 8 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000CDE70
 * Original: 0x000CDE70 - 0x000CDF44 (212 bytes, 84 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CDE70(void)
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

loc_000CDE70: ;
    eax = MEM32(edi + 0x34);
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x10;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    PUSH32(esp, ebx);
    ebx = MEM32(esp + 0x18);
    PUSH32(esp, esi);
    if (CMP_NE(_fa, _fb)) goto loc_000CDE85; /* jne: not equal / not zero */

loc_000CDE80: ;
    fp_push(MEMF(edi + 0x38)); /* fld float */
    goto loc_000CDEB2;

loc_000CDE85: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000CDEA9; /* je: equal / zero */

loc_000CDE88: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000CDE9E; /* je: equal / zero */

loc_000CDE8B: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000CDE93; /* je: equal / zero */

loc_000CDE8E: ;
    fp_push(MEMF(edi + 0x38)); /* fld float */
    goto loc_000CDEB2;

loc_000CDE93: ;
    eax = MEM32(edi + 0x38);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x000CDE9Cu); RECOMP_ABI_CALL_POP(0x00076020u, sub_00076020, 4u); /* call 0x00076020 */

loc_000CDE9C: ;
    goto loc_000CDEB2;

loc_000CDE9E: ;
    eax = MEM32(edi + 0x38);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x000CDEA7u); RECOMP_ABI_CALL_POP(0x00075FB0u, sub_00075FB0, 4u); /* call 0x00075FB0 */

loc_000CDEA7: ;
    goto loc_000CDEB2;

loc_000CDEA9: ;
    esi = MEM32(edi + 0x38);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x000CDEB2u); RECOMP_ABI_CALL_POP(0x00075E50u, sub_00075E50, 4u); /* call 0x00075E50 */

loc_000CDEB2: ;
    eax = MEM32(edi + 0x3C);
    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CDEC2; /* jne: not equal / not zero */

loc_000CDEBD: ;
    fp_push(MEMF(edi + 0x40)); /* fld float */
    goto loc_000CDEEF;

loc_000CDEC2: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000CDEE6; /* je: equal / zero */

loc_000CDEC5: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000CDEDB; /* je: equal / zero */

loc_000CDEC8: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000CDED0; /* je: equal / zero */

loc_000CDECB: ;
    fp_push(MEMF(edi + 0x40)); /* fld float */
    goto loc_000CDEEF;

loc_000CDED0: ;
    eax = MEM32(edi + 0x40);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x000CDED9u); RECOMP_ABI_CALL_POP(0x00076020u, sub_00076020, 4u); /* call 0x00076020 */

loc_000CDED9: ;
    goto loc_000CDEEF;

loc_000CDEDB: ;
    eax = MEM32(edi + 0x40);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x000CDEE4u); RECOMP_ABI_CALL_POP(0x00075FB0u, sub_00075FB0, 4u); /* call 0x00075FB0 */

loc_000CDEE4: ;
    goto loc_000CDEEF;

loc_000CDEE6: ;
    esi = MEM32(edi + 0x40);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x000CDEEFu); RECOMP_ABI_CALL_POP(0x00075E50u, sub_00075E50, 4u); /* call 0x00075E50 */

loc_000CDEEF: ;
    eax = MEM32(edi + 0x44);
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CDEFF; /* jne: not equal / not zero */

loc_000CDEFA: ;
    RECOMP_BACKEDGE();
    fp_push(MEMF(edi + 0x48)); /* fld float */
    goto loc_000CDF27;

loc_000CDEFF: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000CDF1E; /* je: equal / zero */

loc_000CDF02: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000CDF13; /* je: equal / zero */

loc_000CDF05: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_000CDEFA; /* jne: not equal / not zero */

loc_000CDF08: ;
    eax = MEM32(edi + 0x48);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x000CDF11u); RECOMP_ABI_CALL_POP(0x00076020u, sub_00076020, 4u); /* call 0x00076020 */

loc_000CDF11: ;
    goto loc_000CDF27;

loc_000CDF13: ;
    eax = MEM32(edi + 0x48);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x000CDF1Cu); RECOMP_ABI_CALL_POP(0x00075FB0u, sub_00075FB0, 4u); /* call 0x00075FB0 */

loc_000CDF1C: ;
    goto loc_000CDF27;

loc_000CDF1E: ;
    esi = MEM32(edi + 0x48);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x000CDF27u); RECOMP_ABI_CALL_POP(0x00075E50u, sub_00075E50, 4u); /* call 0x00075E50 */

loc_000CDF27: ;
    eax = esp + 8;
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x14) = 0x3F800000;
    PUSH32(esp, 0x000CDF3Cu); RECOMP_ABI_CALL_POP(0x00049C10u, sub_00049C10, 0u); /* call 0x00049C10 */

loc_000CDF3C: ;
    POP32(esp, esi);
    POP32(esp, ebx);
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x10;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000CDF50
 * Original: 0x000CDF50 - 0x000CE0FD (429 bytes, 171 insns)
 * CC: cdecl, 2 params, returns float_sse
 * Frame: fpo_leaf
 */
void sub_000CDF50(void)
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

loc_000CDF50: ;
    eax = MEM32(edi + 0x1C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    PUSH32(esp, ebx);
    ebx = MEM32(esp + 0xC);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0xC);
    PUSH32(esp, esi);
    if (CMP_NE(_fa, _fb)) goto loc_000CDF6B; /* jne: not equal / not zero */

loc_000CDF62: ;
    eax = MEM32(edi + 0x20);
    MEM32(esp + 0x10) = eax;
    goto loc_000CDFA0;

loc_000CDF6B: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000CDF93; /* je: equal / zero */

loc_000CDF6E: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000CDF88; /* je: equal / zero */

loc_000CDF71: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000CDF7D; /* je: equal / zero */

loc_000CDF74: ;
    ecx = MEM32(edi + 0x20);
    MEM32(esp + 0x10) = ecx;
    goto loc_000CDFA0;

loc_000CDF7D: ;
    eax = MEM32(edi + 0x20);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x000CDF86u); RECOMP_ABI_CALL_POP(0x00076020u, sub_00076020, 4u); /* call 0x00076020 */

loc_000CDF86: ;
    goto loc_000CDF9C;

loc_000CDF88: ;
    eax = MEM32(edi + 0x20);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x000CDF91u); RECOMP_ABI_CALL_POP(0x00075FB0u, sub_00075FB0, 4u); /* call 0x00075FB0 */

loc_000CDF91: ;
    goto loc_000CDF9C;

loc_000CDF93: ;
    esi = MEM32(edi + 0x20);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x000CDF9Cu); RECOMP_ABI_CALL_POP(0x00075E50u, sub_00075E50, 4u); /* call 0x00075E50 */

loc_000CDF9C: ;
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */

loc_000CDFA0: ;
    eax = MEM32(edi + 0x4C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CDFAC; /* jne: not equal / not zero */

loc_000CDFA7: ;
    fp_push(MEMF(edi + 0x50)); /* fld float */
    goto loc_000CDFD9;

loc_000CDFAC: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000CDFD0; /* je: equal / zero */

loc_000CDFAF: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000CDFC5; /* je: equal / zero */

loc_000CDFB2: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000CDFBA; /* je: equal / zero */

loc_000CDFB5: ;
    fp_push(MEMF(edi + 0x50)); /* fld float */
    goto loc_000CDFD9;

loc_000CDFBA: ;
    eax = MEM32(edi + 0x50);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x000CDFC3u); RECOMP_ABI_CALL_POP(0x00076020u, sub_00076020, 4u); /* call 0x00076020 */

loc_000CDFC3: ;
    goto loc_000CDFD9;

loc_000CDFC5: ;
    eax = MEM32(edi + 0x50);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x000CDFCEu); RECOMP_ABI_CALL_POP(0x00075FB0u, sub_00075FB0, 4u); /* call 0x00075FB0 */

loc_000CDFCE: ;
    goto loc_000CDFD9;

loc_000CDFD0: ;
    esi = MEM32(edi + 0x50);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x000CDFD9u); RECOMP_ABI_CALL_POP(0x00075E50u, sub_00075E50, 4u); /* call 0x00075E50 */

loc_000CDFD9: ;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp)); /* fadd dword ptr [ebp] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x10)); /* fadd dword ptr [esp + 0x10] */
    MEMF(ebp) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(edi + 0x24);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CDFF3; /* jne: not equal / not zero */

loc_000CDFEA: ;
    edx = MEM32(edi + 0x28);
    MEM32(esp + 0x10) = edx;
    goto loc_000CE025;

loc_000CDFF3: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000CE018; /* je: equal / zero */

loc_000CDFF6: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000CE00D; /* je: equal / zero */

loc_000CDFF9: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    eax = MEM32(edi + 0x28);
    if ((_fa == 0)) goto loc_000CE005; /* je: equal / zero */

loc_000CDFFF: ;
    MEM32(esp + 0x10) = eax;
    goto loc_000CE025;

loc_000CE005: ;
    PUSH32(esp, ebx);
    PUSH32(esp, 0x000CE00Bu); RECOMP_ABI_CALL_POP(0x00076020u, sub_00076020, 4u); /* call 0x00076020 */

loc_000CE00B: ;
    goto loc_000CE021;

loc_000CE00D: ;
    eax = MEM32(edi + 0x28);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x000CE016u); RECOMP_ABI_CALL_POP(0x00075FB0u, sub_00075FB0, 4u); /* call 0x00075FB0 */

loc_000CE016: ;
    goto loc_000CE021;

loc_000CE018: ;
    esi = MEM32(edi + 0x28);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x000CE021u); RECOMP_ABI_CALL_POP(0x00075E50u, sub_00075E50, 4u); /* call 0x00075E50 */

loc_000CE021: ;
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */

loc_000CE025: ;
    eax = MEM32(edi + 0x54);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CE031; /* jne: not equal / not zero */

loc_000CE02C: ;
    fp_push(MEMF(edi + 0x58)); /* fld float */
    goto loc_000CE05E;

loc_000CE031: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000CE055; /* je: equal / zero */

loc_000CE034: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000CE04A; /* je: equal / zero */

loc_000CE037: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000CE03F; /* je: equal / zero */

loc_000CE03A: ;
    fp_push(MEMF(edi + 0x58)); /* fld float */
    goto loc_000CE05E;

loc_000CE03F: ;
    eax = MEM32(edi + 0x58);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x000CE048u); RECOMP_ABI_CALL_POP(0x00076020u, sub_00076020, 4u); /* call 0x00076020 */

loc_000CE048: ;
    goto loc_000CE05E;

loc_000CE04A: ;
    eax = MEM32(edi + 0x58);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x000CE053u); RECOMP_ABI_CALL_POP(0x00075FB0u, sub_00075FB0, 4u); /* call 0x00075FB0 */

loc_000CE053: ;
    goto loc_000CE05E;

loc_000CE055: ;
    esi = MEM32(edi + 0x58);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x000CE05Eu); RECOMP_ABI_CALL_POP(0x00075E50u, sub_00075E50, 4u); /* call 0x00075E50 */

loc_000CE05E: ;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x10)); /* fadd dword ptr [esp + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 4)); /* fadd dword ptr [ebp + 4] */
    MEMF(ebp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(edi + 0x2C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CE078; /* jne: not equal / not zero */

loc_000CE06F: ;
    ecx = MEM32(edi + 0x30);
    MEM32(esp + 0x10) = ecx;
    goto loc_000CE0AD;

loc_000CE078: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000CE0A0; /* je: equal / zero */

loc_000CE07B: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000CE095; /* je: equal / zero */

loc_000CE07E: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000CE08A; /* je: equal / zero */

loc_000CE081: ;
    edx = MEM32(edi + 0x30);
    MEM32(esp + 0x10) = edx;
    goto loc_000CE0AD;

loc_000CE08A: ;
    eax = MEM32(edi + 0x30);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x000CE093u); RECOMP_ABI_CALL_POP(0x00076020u, sub_00076020, 4u); /* call 0x00076020 */

loc_000CE093: ;
    goto loc_000CE0A9;

loc_000CE095: ;
    eax = MEM32(edi + 0x30);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x000CE09Eu); RECOMP_ABI_CALL_POP(0x00075FB0u, sub_00075FB0, 4u); /* call 0x00075FB0 */

loc_000CE09E: ;
    goto loc_000CE0A9;

loc_000CE0A0: ;
    esi = MEM32(edi + 0x30);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x000CE0A9u); RECOMP_ABI_CALL_POP(0x00075E50u, sub_00075E50, 4u); /* call 0x00075E50 */

loc_000CE0A9: ;
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */

loc_000CE0AD: ;
    eax = MEM32(edi + 0x5C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CE0B9; /* jne: not equal / not zero */

loc_000CE0B4: ;
    RECOMP_BACKEDGE();
    fp_push(MEMF(edi + 0x60)); /* fld float */
    goto loc_000CE0E1;

loc_000CE0B9: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000CE0D8; /* je: equal / zero */

loc_000CE0BC: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000CE0CD; /* je: equal / zero */

loc_000CE0BF: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_000CE0B4; /* jne: not equal / not zero */

loc_000CE0C2: ;
    eax = MEM32(edi + 0x60);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x000CE0CBu); RECOMP_ABI_CALL_POP(0x00076020u, sub_00076020, 4u); /* call 0x00076020 */

loc_000CE0CB: ;
    goto loc_000CE0E1;

loc_000CE0CD: ;
    eax = MEM32(edi + 0x60);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x000CE0D6u); RECOMP_ABI_CALL_POP(0x00075FB0u, sub_00075FB0, 4u); /* call 0x00075FB0 */

loc_000CE0D6: ;
    goto loc_000CE0E1;

loc_000CE0D8: ;
    esi = MEM32(edi + 0x60);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x000CE0E1u); RECOMP_ABI_CALL_POP(0x00075E50u, sub_00075E50, 4u); /* call 0x00075E50 */

loc_000CE0E1: ;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 8)); /* fadd dword ptr [ebp + 8] */
    POP32(esp, esi);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xC)); /* fadd dword ptr [esp + 0xc] */
    MEMF(ebp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x20DF94)); /* fadd dword ptr [0x20df94] */
    MEMF(ebp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 12; return; /* ret 8 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000CE100
 * Original: 0x000CE100 - 0x000CE106 (6 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CE100(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000CE100: ;
    MEM8(eax) = MEM8(eax) + 1;
    _fa = (uint32_t)(MEM8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM8(eax + 1) = MEM8(eax + 1) + 1;
    _fa = (uint32_t)(MEM8(eax + 1)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    esp += 4; return; /* ret */

}

/**
 * sub_000CE110
 * Original: 0x000CE110 - 0x000CE116 (6 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CE110(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000CE110: ;
    MEM8(eax) = MEM8(eax) + 1;
    _fa = (uint32_t)(MEM8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM8(eax + 2) = MEM8(eax + 2) + 1;
    _fa = (uint32_t)(MEM8(eax + 2)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    esp += 4; return; /* ret */

}

/**
 * sub_000CE120
 * Original: 0x000CE120 - 0x000CE126 (6 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CE120(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000CE120: ;
    MEM8(eax) = MEM8(eax) + 1;
    _fa = (uint32_t)(MEM8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM8(eax + 3) = MEM8(eax + 3) + 1;
    _fa = (uint32_t)(MEM8(eax + 3)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    esp += 4; return; /* ret */

}

/**
 * sub_000CE130
 * Original: 0x000CE130 - 0x000CE136 (6 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CE130(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000CE130: ;
    MEM8(eax) = MEM8(eax) + 1;
    _fa = (uint32_t)(MEM8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM8(eax + 4) = MEM8(eax + 4) + 1;
    _fa = (uint32_t)(MEM8(eax + 4)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    esp += 4; return; /* ret */

}

/**
 * sub_000CE140
 * Original: 0x000CE140 - 0x000CE146 (6 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CE140(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000CE140: ;
    MEM8(eax) = MEM8(eax) + 1;
    _fa = (uint32_t)(MEM8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM8(eax + 5) = MEM8(eax + 5) + 1;
    _fa = (uint32_t)(MEM8(eax + 5)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    esp += 4; return; /* ret */

}

/**
 * sub_000CE150
 * Original: 0x000CE150 - 0x000CE156 (6 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CE150(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000CE150: ;
    MEM8(eax) = MEM8(eax) + 1;
    _fa = (uint32_t)(MEM8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM8(eax + 6) = MEM8(eax + 6) + 1;
    _fa = (uint32_t)(MEM8(eax + 6)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    esp += 4; return; /* ret */

}

/**
 * sub_000CE160
 * Original: 0x000CE160 - 0x000CE166 (6 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CE160(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000CE160: ;
    MEM8(eax) = MEM8(eax) + 1;
    _fa = (uint32_t)(MEM8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM8(eax + 9) = MEM8(eax + 9) + 1;
    _fa = (uint32_t)(MEM8(eax + 9)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    esp += 4; return; /* ret */

}

/**
 * sub_000CE170
 * Original: 0x000CE170 - 0x000CE176 (6 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CE170(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000CE170: ;
    MEM8(eax) = MEM8(eax) + 1;
    _fa = (uint32_t)(MEM8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM8(eax + 7) = MEM8(eax + 7) + 1;
    _fa = (uint32_t)(MEM8(eax + 7)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    esp += 4; return; /* ret */

}

/**
 * sub_000CE180
 * Original: 0x000CE180 - 0x000CE186 (6 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CE180(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000CE180: ;
    MEM8(eax) = MEM8(eax) + 1;
    _fa = (uint32_t)(MEM8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM8(eax + 8) = MEM8(eax + 8) + 1;
    _fa = (uint32_t)(MEM8(eax + 8)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    esp += 4; return; /* ret */

}

/**
 * sub_000CE190
 * Original: 0x000CE190 - 0x000CE195 (5 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CE190(void)
{

loc_000CE190: ;
    eax = (uint32_t)(int32_t)SMEM8(eax + 0xB);
    esp += 4; return; /* ret */

}

/**
 * sub_000CE1A0
 * Original: 0x000CE1A0 - 0x000CE1A5 (5 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CE1A0(void)
{

loc_000CE1A0: ;
    eax = (uint32_t)(int32_t)SMEM8(eax + 0xC);
    esp += 4; return; /* ret */

}

/**
 * sub_000CE1B0
 * Original: 0x000CE1B0 - 0x000CE1B5 (5 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CE1B0(void)
{

loc_000CE1B0: ;
    eax = (uint32_t)(int32_t)SMEM8(eax + 0x18);
    esp += 4; return; /* ret */

}

/**
 * sub_000CE1C0
 * Original: 0x000CE1C0 - 0x000CE1C5 (5 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CE1C0(void)
{

loc_000CE1C0: ;
    eax = (uint32_t)(int32_t)SMEM8(eax + 0x17);
    esp += 4; return; /* ret */

}

/**
 * sub_000CE1D0
 * Original: 0x000CE1D0 - 0x000CE1D5 (5 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CE1D0(void)
{

loc_000CE1D0: ;
    eax = (uint32_t)(int32_t)SMEM8(eax + 0x19);
    esp += 4; return; /* ret */

}

/**
 * sub_000CE1E0
 * Original: 0x000CE1E0 - 0x000CE1E5 (5 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CE1E0(void)
{

loc_000CE1E0: ;
    eax = (uint32_t)(int32_t)SMEM8(eax + 0xD);
    esp += 4; return; /* ret */

}

/**
 * sub_000CE1F0
 * Original: 0x000CE1F0 - 0x000CE1F5 (5 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CE1F0(void)
{

loc_000CE1F0: ;
    eax = (uint32_t)(int32_t)SMEM8(eax + 0xE);
    esp += 4; return; /* ret */

}

/**
 * sub_000CE200
 * Original: 0x000CE200 - 0x000CE205 (5 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CE200(void)
{

loc_000CE200: ;
    eax = (uint32_t)(int32_t)SMEM8(eax + 0xF);
    esp += 4; return; /* ret */

}

/**
 * sub_000CE210
 * Original: 0x000CE210 - 0x000CE215 (5 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CE210(void)
{

loc_000CE210: ;
    eax = (uint32_t)(int32_t)SMEM8(eax + 0x1B);
    esp += 4; return; /* ret */

}

/**
 * sub_000CE220
 * Original: 0x000CE220 - 0x000CE225 (5 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CE220(void)
{

loc_000CE220: ;
    eax = (uint32_t)(int32_t)SMEM8(eax + 0x1A);
    esp += 4; return; /* ret */

}

/**
 * sub_000CE230
 * Original: 0x000CE230 - 0x000CE235 (5 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CE230(void)
{

loc_000CE230: ;
    eax = (uint32_t)(int32_t)SMEM8(eax + 0x1C);
    esp += 4; return; /* ret */

}

/**
 * sub_000CE240
 * Original: 0x000CE240 - 0x000CE245 (5 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CE240(void)
{

loc_000CE240: ;
    eax = (uint32_t)(int32_t)SMEM8(eax + 0x1D);
    esp += 4; return; /* ret */

}

/**
 * sub_000CE250
 * Original: 0x000CE250 - 0x000CE255 (5 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CE250(void)
{

loc_000CE250: ;
    eax = (uint32_t)(int32_t)SMEM8(eax + 0x10);
    esp += 4; return; /* ret */

}

/**
 * sub_000CE260
 * Original: 0x000CE260 - 0x000CE265 (5 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CE260(void)
{

loc_000CE260: ;
    eax = (uint32_t)(int32_t)SMEM8(eax + 0x11);
    esp += 4; return; /* ret */

}

/**
 * sub_000CE270
 * Original: 0x000CE270 - 0x000CE275 (5 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CE270(void)
{

loc_000CE270: ;
    eax = (uint32_t)(int32_t)SMEM8(eax + 0x12);
    esp += 4; return; /* ret */

}

/**
 * sub_000CE280
 * Original: 0x000CE280 - 0x000CE285 (5 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CE280(void)
{

loc_000CE280: ;
    eax = (uint32_t)(int32_t)SMEM8(eax + 0x13);
    esp += 4; return; /* ret */

}

/**
 * sub_000CE290
 * Original: 0x000CE290 - 0x000CE295 (5 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CE290(void)
{

loc_000CE290: ;
    eax = (uint32_t)(int32_t)SMEM8(eax + 0x1F);
    esp += 4; return; /* ret */

}

/**
 * sub_000CE2A0
 * Original: 0x000CE2A0 - 0x000CE2A5 (5 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CE2A0(void)
{

loc_000CE2A0: ;
    eax = (uint32_t)(int32_t)SMEM8(eax + 0x1E);
    esp += 4; return; /* ret */

}

/**
 * sub_000CE2B0
 * Original: 0x000CE2B0 - 0x000CE2B5 (5 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CE2B0(void)
{

loc_000CE2B0: ;
    eax = (uint32_t)(int32_t)SMEM8(eax + 0x20);
    esp += 4; return; /* ret */

}

/**
 * sub_000CE2C0
 * Original: 0x000CE2C0 - 0x000CE2C5 (5 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CE2C0(void)
{

loc_000CE2C0: ;
    eax = (uint32_t)(int32_t)SMEM8(eax + 0x21);
    esp += 4; return; /* ret */

}

/**
 * sub_000CE2D0
 * Original: 0x000CE2D0 - 0x000CE2D5 (5 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CE2D0(void)
{

loc_000CE2D0: ;
    eax = (uint32_t)(int32_t)SMEM8(eax + 0x22);
    esp += 4; return; /* ret */

}

/**
 * sub_000CE2E0
 * Original: 0x000CE2E0 - 0x000CE2F1 (17 bytes, 6 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CE2E0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000CE2E0: ;
    eax = (uint32_t)(int32_t)SMEM8(ecx + 6);
    edx = (uint32_t)(int32_t)SMEM8(ecx + 5);
    ecx = (uint32_t)(int32_t)SMEM8(ecx + 4);
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + edx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000CE300
 * Original: 0x000CE300 - 0x000CE34A (74 bytes, 31 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CE300(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000CE300: ;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, eax (32-bit) */
    MEM32(esi) = 0x7F;
    MEM32(edi) = 0xFFFFFF80u;
    if (CMP_GE(_fas, _fbs)) goto loc_000CE347; /* jge: greater or equal (signed >=) */

loc_000CE310: ;
    edx = MEM32(esp + 4);
    PUSH32(esp, ebx);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebp);
    edx = ecx + edx + 0x10;
    ebx = eax;
    edi = edi;

loc_000CE320: ;
    RECOMP_BACKEDGE();
    SET_LO8(eax, MEM8(edx));
    ebp = MEM32(esi);
    ecx = SX8(LO8(eax));
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, ebp (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000CE331; /* jge: greater or equal (signed >=) */

loc_000CE32B: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0xFF) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0xFF (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000CE331; /* je: equal / zero */

loc_000CE32F: ;
    MEM32(esi) = ecx;

loc_000CE331: ;
    eax = (uint32_t)(int32_t)SMEM8(edx);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xDF) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xDF (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000CE341; /* je: equal / zero */

loc_000CE33B: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(MEM32(edi)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, MEM32(edi) (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_000CE341; /* jle: less or equal (signed <=) */

loc_000CE33F: ;
    MEM32(edi) = eax;

loc_000CE341: ;
    edx++;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    ebx--;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_000CE320; /* jne: not equal / not zero */

loc_000CE345: ;
    POP32(esp, ebp);
    POP32(esp, ebx);

loc_000CE347: ;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000CE350
 * Original: 0x000CE350 - 0x000CE359 (9 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CE350(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000CE350: ;
    MEM8(eax + 8) = MEM8(eax + 8) + 1;
    _fa = (uint32_t)(MEM8(eax + 8)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM8(eax + 9) = MEM8(eax + 9) + 1;
    _fa = (uint32_t)(MEM8(eax + 9)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    SET_LO8(eax, 1);
    esp += 4; return; /* ret */

}

/**
 * sub_000CE360
 * Original: 0x000CE360 - 0x000CE369 (9 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CE360(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000CE360: ;
    MEM8(eax + 8) = MEM8(eax + 8) + 1;
    _fa = (uint32_t)(MEM8(eax + 8)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM8(eax + 0xA) = MEM8(eax + 0xA) + 1;
    _fa = (uint32_t)(MEM8(eax + 0xA)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    SET_LO8(eax, 1);
    esp += 4; return; /* ret */

}

/**
 * sub_000CE370
 * Original: 0x000CE370 - 0x000CE379 (9 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CE370(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000CE370: ;
    MEM8(eax + 8) = MEM8(eax + 8) + 1;
    _fa = (uint32_t)(MEM8(eax + 8)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM8(eax + 0xB) = MEM8(eax + 0xB) + 1;
    _fa = (uint32_t)(MEM8(eax + 0xB)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    SET_LO8(eax, 1);
    esp += 4; return; /* ret */

}

/**
 * sub_000CE380
 * Original: 0x000CE380 - 0x000CE389 (9 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CE380(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000CE380: ;
    MEM8(eax + 8) = MEM8(eax + 8) + 1;
    _fa = (uint32_t)(MEM8(eax + 8)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM8(eax + 0xC) = MEM8(eax + 0xC) + 1;
    _fa = (uint32_t)(MEM8(eax + 0xC)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    SET_LO8(eax, 1);
    esp += 4; return; /* ret */

}

/**
 * sub_000CE390
 * Original: 0x000CE390 - 0x000CE399 (9 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CE390(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000CE390: ;
    MEM8(eax + 8) = MEM8(eax + 8) + 1;
    _fa = (uint32_t)(MEM8(eax + 8)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM8(eax + 0xD) = MEM8(eax + 0xD) + 1;
    _fa = (uint32_t)(MEM8(eax + 0xD)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    SET_LO8(eax, 1);
    esp += 4; return; /* ret */

}

/**
 * sub_000CE3A0
 * Original: 0x000CE3A0 - 0x000CE3A9 (9 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CE3A0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000CE3A0: ;
    MEM8(eax + 8) = MEM8(eax + 8) + 1;
    _fa = (uint32_t)(MEM8(eax + 8)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM8(eax + 0xE) = MEM8(eax + 0xE) + 1;
    _fa = (uint32_t)(MEM8(eax + 0xE)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    SET_LO8(eax, 1);
    esp += 4; return; /* ret */

}

/**
 * sub_000CE3B0
 * Original: 0x000CE3B0 - 0x000CE3B9 (9 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CE3B0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000CE3B0: ;
    MEM8(eax + 8) = MEM8(eax + 8) + 1;
    _fa = (uint32_t)(MEM8(eax + 8)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM8(eax + 0xF) = MEM8(eax + 0xF) + 1;
    _fa = (uint32_t)(MEM8(eax + 0xF)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    SET_LO8(eax, 1);
    esp += 4; return; /* ret */

}

/**
 * sub_000CE3C0
 * Original: 0x000CE3C0 - 0x000CE3C9 (9 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CE3C0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000CE3C0: ;
    MEM8(eax + 8) = MEM8(eax + 8) + 1;
    _fa = (uint32_t)(MEM8(eax + 8)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM8(eax + 0x10) = MEM8(eax + 0x10) + 1;
    _fa = (uint32_t)(MEM8(eax + 0x10)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    SET_LO8(eax, 1);
    esp += 4; return; /* ret */

}

/**
 * sub_000CE3D0
 * Original: 0x000CE3D0 - 0x000CE3D9 (9 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CE3D0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000CE3D0: ;
    MEM8(eax + 8) = MEM8(eax + 8) + 1;
    _fa = (uint32_t)(MEM8(eax + 8)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM8(eax + 0x11) = MEM8(eax + 0x11) + 1;
    _fa = (uint32_t)(MEM8(eax + 0x11)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    SET_LO8(eax, 1);
    esp += 4; return; /* ret */

}

/**
 * sub_000CE3E0
 * Original: 0x000CE3E0 - 0x000CE3E4 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CE3E0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000CE3E0: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 8;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000CE3F0
 * Original: 0x000CE3F0 - 0x000CE3FA (10 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CE3F0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000CE3F0: ;
    MEM32(eax + 4) = MEM32(eax + 4) | 0x4000000;
    _fa = (uint32_t)(MEM32(eax + 4)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    SET_LO8(eax, 1);
    esp += 4; return; /* ret */

}

/**
 * sub_000CE400
 * Original: 0x000CE400 - 0x000CE450 (80 bytes, 29 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CE400(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000CE400: ;
    eax = MEM32(esi + 0x3C);
    eax = MEM32(eax + 8);
    edx = (uint32_t)(int32_t)SMEM8(eax + ecx + 0x10);
    PUSH32(esp, ebx);
    ebx = ecx;
    SET_LO8(ecx, LO8(ecx) & 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    ebx = (uint32_t)(((int32_t)(int32_t)(ebx)) >> ((1) & 31u));
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    SET_LO8(eax, MEM8(ebx + eax + 0x3A));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) << 2);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> ((LO8(ecx)) & 31u));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fb = (uint32_t)(0x60) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 0x60;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(eax, LO8(eax) & 0xF);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_000CE42E; /* jne: not equal / not zero */

loc_000CE427: ;
    RECOMP_BACKEDGE();
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000CE427; /* je: equal / zero */

loc_000CE42E: ;
    ebx = MEM32(edi);
    eax = ecx + edx * 4;
    MEM32(esi + eax * 4 + 0x88) = ebx;
    ebx = MEM32(edi + 4);
    MEM32(esi + eax * 4 + 0x8C) = ebx;
    ecx = ecx + edx * 4 + 0x24;
    edx = MEM32(edi + 8);
    MEM32(esi + ecx * 4) = edx;
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_000CE450
 * Original: 0x000CE450 - 0x000CE4A6 (86 bytes, 29 insns)
 * CC: cdecl, 3 params, returns float_sse
 * Frame: fpo_leaf
 */
void sub_000CE450(void)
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

loc_000CE450: ;
    eax = MEM32(esi + 0x3C);
    eax = MEM32(eax + 8);
    edx = (uint32_t)(int32_t)SMEM8(eax + ecx + 0x10);
    PUSH32(esp, edi);
    edi = ecx;
    edi = (uint32_t)(((int32_t)(int32_t)(edi)) >> ((1) & 31u));
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    SET_LO8(eax, MEM8(edi + eax + 0x3A));
    SET_LO8(ecx, LO8(ecx) & 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) << 2);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> ((LO8(ecx)) & 31u));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fb = (uint32_t)(0x60) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 0x60;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    POP32(esp, edi);
    SET_LO8(eax, LO8(eax) & 0xF);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_000CE47F; /* jne: not equal / not zero */

loc_000CE478: ;
    RECOMP_BACKEDGE();
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000CE478; /* je: equal / zero */

loc_000CE47F: ;
    fp_push(MEMF(esp + 4)); /* fld float */
    eax = ecx + edx * 4;
    MEMF(esi + eax * 4 + 0x88) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = ecx + edx * 4 + 0x24;
    fp_push(MEMF(esp + 8)); /* fld float */
    MEMF(esi + eax * 4 + 0x8C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    MEMF(esi + ecx * 4) = (float)fp_top(); fp_pop(); /* fstp */
    esp += 16; return; /* ret 12 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000CE4B0
 * Original: 0x000CE4B0 - 0x000CE514 (100 bytes, 29 insns)
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CE4B0(void)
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

loc_000CE4B0: ;
    eax = MEM32(esp + 8);
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x10;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, esi);
    PUSH32(esp, eax);
    eax = MEM32(esp + 0x1C);
    esi = esp + 8;
    PUSH32(esp, 0x000CE4C6u); RECOMP_ABI_CALL_POP(0x000CF190u, sub_000CF190, 4u); /* call 0x000CF190 */

loc_000CE4C6: ;
    fp_push(MEMF(esp + 0xC)); /* fld float */
    ecx = MEM32(0x2387E8);
    eax = MEM32(ecx + 0x3C);
    eax = MEM32(eax + 8);
    eax = (uint32_t)(int32_t)SMEM8(eax + 0x19);
    _fb = (uint32_t)(0x60) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x60;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esi = eax;
    esi = esi << 4;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = ecx;
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + esi;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esi = MEM32(esp + 4);
    _fb = (uint32_t)(9) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 9;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ecx + 0x88) = esi;
    esi = MEM32(esp + 8);
    eax = eax << 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEM32(ecx + 0x8C) = esi;
    POP32(esp, esi);
    MEMF(eax + edx) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0xC);
    MEM32(ecx + 0x94) = edx;
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x10;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000CE520
 * Original: 0x000CE520 - 0x000CE521 (1 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CE520(void)
{

loc_000CE520: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000CE530
 * Original: 0x000CE530 - 0x000CE552 (34 bytes, 13 insns)
 * CC: cdecl, 0 params, returns float_sse
 * Frame: fpo_leaf
 */
void sub_000CE530(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_000CE530: ;
    fp_push(MEMF(ecx + 0xC)); /* fld float */
    fp_push(MEMF(ecx + 8)); /* fld float */
    fp_push(MEMF(ecx + 4)); /* fld float */
    fp_push(MEMF(ecx)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    MEMF(eax) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    MEMF(eax + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    MEMF(eax + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0xC)); /* fmul dword ptr [eax + 0xc] */
    MEMF(eax + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000CE560
 * Original: 0x000CE560 - 0x000CE589 (41 bytes, 13 insns)
 * CC: cdecl, 4 params, returns float_sse
 * Frame: fpo_leaf
 */
void sub_000CE560(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_000CE560: ;
    fp_push(MEMF(esp + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    MEMF(eax) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    MEMF(eax + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    MEMF(eax + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0xC)); /* fmul dword ptr [eax + 0xc] */
    MEMF(eax + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    esp += 20; return; /* ret 16 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000CE590
 * Original: 0x000CE590 - 0x000CE5AF (31 bytes, 10 insns)
 * CC: cdecl, 3 params, returns float_sse
 * Frame: fpo_leaf
 */
void sub_000CE590(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_000CE590: ;
    fp_push(MEMF(esp + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    MEMF(eax) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    MEMF(eax + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    MEMF(eax + 8) = (float)fp_top(); fp_pop(); /* fstp */
    esp += 16; return; /* ret 12 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000CE5B0
 * Original: 0x000CE5B0 - 0x000CE5B6 (6 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CE5B0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000CE5B0: ;
    _fb = (uint32_t)(0x66C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x66C;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000CE5C0
 * Original: 0x000CE5C0 - 0x000CE5C6 (6 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CE5C0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000CE5C0: ;
    _fb = (uint32_t)(0x67C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x67C;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000CE5D0
 * Original: 0x000CE5D0 - 0x000CE73B (363 bytes, 134 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CE5D0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000CE5D0: ;
    eax = MEM32(esi + 0x38);
    SET_LO8(edx, MEM8(eax + 0x76));
    ecx = MEM32(esi + 0x18);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = ZX8(MEM8(ecx + 0x19));
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 1);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    PUSH32(esp, edi);
    if (TEST_NZ(_fa, _fb)) goto loc_000CE5F3; /* jne: not equal / not zero */

loc_000CE5E7: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(MEM32(eax + 0x1C)) & 0xFFFFFFFFu; _fb = (uint32_t)(0xF) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 0x1C), 0xF (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000CE5F3; /* je: equal / zero */

loc_000CE5EF: ;
    SET_LO8(ebx, 1);
    goto loc_000CE5F5;

loc_000CE5F3: ;
    SET_LO8(ebx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */

loc_000CE5F5: ;
    edx = MEM32(ecx);
    edx = edx >> 17;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000CE628; /* je: equal / zero */

loc_000CE5FF: ;
    SET_LO8(edx, MEM8(ecx + 0x19));
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_000CE628; /* jbe: below or equal (unsigned <=) */

loc_000CE608: ;
    ecx = MEM32(ecx + 0x1C);
    goto loc_000CE610;

    /* nop */

loc_000CE610: ;
    RECOMP_BACKEDGE();
    edi = ZX8(LO8(eax));
    edi = MEM32(ecx + edi * 4);
    _fa = (uint32_t)(MEM8(edi + 0x5E)) & 0xFFu; _fb = (uint32_t)(0x80) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 0x5E), 0x80 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_000CE624; /* jne: not equal / not zero */

loc_000CE61C: ;
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(edx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_000CE610; /* jb: below (unsigned <) */

loc_000CE622: ;
    goto loc_000CE628;

loc_000CE624: ;
    MEM32(esi + 8) = MEM32(esi + 8) | 1;
    _fa = (uint32_t)(MEM32(esi + 8)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */

loc_000CE628: ;
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, 0 (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_000CE737; /* jle: less or equal (signed <=) */

loc_000CE632: ;
    edi = 0x4000000;

loc_000CE637: ;
    RECOMP_BACKEDGE();
    ecx = MEM32(esi + 0x18);
    ecx = MEM32(ecx + 0x1C);
    eax = ZX8(LO8(edx));
    eax = MEM32(ecx + eax * 4);
    ecx = MEM32(0x2387E8);
    MEM32(ecx + 4) = MEM32(ecx + 4) | edi;
    _fa = (uint32_t)(MEM32(ecx + 4)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    ecx = MEM32(eax);
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000CE6F7; /* je: equal / zero */

loc_000CE655: ;
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000CE69E; /* je: equal / zero */

loc_000CE658: ;
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_000CE72E; /* jne: not equal / not zero */

loc_000CE65F: ;
    _fa = (uint32_t)(MEM8(eax + 0x5E)) & 0xFFu; _fb = (uint32_t)(0x40) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(eax + 0x5E), 0x40 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000CE687; /* je: equal / zero */

loc_000CE665: ;
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CE687; /* jne: not equal / not zero */

loc_000CE669: ;
    eax = MEM32(0x2387E8);
    SET_LO8(ebx, MEM8(eax + 8));
    SET_LO8(ecx, MEM8(eax + 0xC));
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 8;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    SET_LO8(ebx, LO8(ebx) + 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    SET_LO8(ecx, LO8(ecx) + 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM8(eax) = LO8(ebx);
    MEM8(eax + 4) = LO8(ecx);
    SET_LO8(ebx, 1);
    goto loc_000CE72E;

loc_000CE687: ;
    eax = MEM32(0x2387E8);
    SET_LO8(ecx, MEM8(eax + 8));
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 8;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    SET_LO8(ecx, LO8(ecx) + 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM8(eax) = LO8(ecx);
    MEM8(eax + 1) = MEM8(eax + 1) + 1;
    _fa = (uint32_t)(MEM8(eax + 1)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    goto loc_000CE72E;

loc_000CE69E: ;
    SET_LO16(eax, MEM16(eax + 0x5E));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if ((((uint8_t)((uint8_t)(_fa) - (uint8_t)(_fb)) >> 7) == 0)) goto loc_000CE6C0; /* jns: not sign (positive) */

loc_000CE6A6: ;
    _fa = (uint32_t)(MEM8(esi + 8)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(esi + 8), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000CE6C0; /* je: equal / zero */

loc_000CE6AC: ;
    eax = MEM32(0x2387E8);
    SET_LO8(ecx, MEM8(eax + 8));
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 8;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    SET_LO8(ecx, LO8(ecx) + 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM8(eax) = LO8(ecx);
    MEM8(eax + 9) = MEM8(eax + 9) + 1;
    _fa = (uint32_t)(MEM8(eax + 9)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    goto loc_000CE72E;

loc_000CE6C0: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0x40) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 0x40 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000CE6E3; /* je: equal / zero */

loc_000CE6C4: ;
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CE6E3; /* jne: not equal / not zero */

loc_000CE6C8: ;
    eax = MEM32(0x2387E8);
    SET_LO8(ebx, MEM8(eax + 8));
    SET_LO8(ecx, MEM8(eax + 0xE));
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 8;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    SET_LO8(ebx, LO8(ebx) + 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    SET_LO8(ecx, LO8(ecx) + 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM8(eax) = LO8(ebx);
    MEM8(eax + 6) = LO8(ecx);
    SET_LO8(ebx, 1);
    goto loc_000CE72E;

loc_000CE6E3: ;
    eax = MEM32(0x2387E8);
    SET_LO8(ecx, MEM8(eax + 8));
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 8;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    SET_LO8(ecx, LO8(ecx) + 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM8(eax) = LO8(ecx);
    MEM8(eax + 3) = MEM8(eax + 3) + 1;
    _fa = (uint32_t)(MEM8(eax + 3)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    goto loc_000CE72E;

loc_000CE6F7: ;
    _fa = (uint32_t)(MEM8(eax + 0x5E)) & 0xFFu; _fb = (uint32_t)(0x40) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(eax + 0x5E), 0x40 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000CE71C; /* je: equal / zero */

loc_000CE6FD: ;
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CE71C; /* jne: not equal / not zero */

loc_000CE701: ;
    eax = MEM32(0x2387E8);
    SET_LO8(ebx, MEM8(eax + 8));
    SET_LO8(ecx, MEM8(eax + 0xD));
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 8;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    SET_LO8(ebx, LO8(ebx) + 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    SET_LO8(ecx, LO8(ecx) + 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM8(eax) = LO8(ebx);
    MEM8(eax + 5) = LO8(ecx);
    SET_LO8(ebx, 1);
    goto loc_000CE72E;

loc_000CE71C: ;
    eax = MEM32(0x2387E8);
    SET_LO8(ecx, MEM8(eax + 8));
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 8;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    SET_LO8(ecx, LO8(ecx) + 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM8(eax) = LO8(ecx);
    MEM8(eax + 2) = MEM8(eax + 2) + 1;
    _fa = (uint32_t)(MEM8(eax + 2)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */

loc_000CE72E: ;
    edx++;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ebp (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000CE637; /* jl: less (signed <) */

loc_000CE737: ;
    POP32(esp, edi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_000CE740
 * Original: 0x000CE740 - 0x000CE835 (245 bytes, 95 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CE740(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000CE740: ;
    eax = MEM32(ecx + 0x18);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = ZX8(MEM8(eax + 0x19));
    eax = MEM32(0x2387E8);
    MEM32(eax + 4) = MEM32(eax + 4) | 0x4000000;
    _fa = (uint32_t)(MEM32(eax + 4)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    eax = MEM32(ecx + 0x18);
    eax = MEM32(eax + 0x1C);
    eax = MEM32(eax);
    eax = MEM32(eax);
    edx = 1;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, edx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CE7AE; /* jne: not equal / not zero */

loc_000CE768: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000CE78E; /* je: equal / zero */

loc_000CE76B: ;
    _fb = (uint32_t)(2) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - 2;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    if ((_fa != 0)) goto loc_000CE832; /* jne: not equal / not zero */

loc_000CE774: ;
    eax = MEM32(0x2387E8);
    SET_LO8(ebx, MEM8(eax + 8));
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 8;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    SET_LO8(ebx, LO8(ebx) + 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM8(eax) = LO8(ebx);
    MEM8(eax + 7) = MEM8(eax + 7) + 1;
    _fa = (uint32_t)(MEM8(eax + 7)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    ecx = MEM32(ecx);
    POP32(esp, esi);
    MEM8(ecx + 5) = LO8(edx);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

loc_000CE78E: ;
    eax = MEM32(0x2387E8);
    SET_LO8(ebx, MEM8(eax + 8));
    SET_LO8(edx, MEM8(eax + 0x10));
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 8;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    SET_LO8(ebx, LO8(ebx) + 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    SET_LO8(edx, LO8(edx) + 1);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM8(eax) = LO8(ebx);
    MEM8(eax + 8) = LO8(edx);
    edx = MEM32(ecx);
    POP32(esp, esi);
    MEM8(edx + 5) = 2;
    POP32(esp, ebx);
    esp += 4; return; /* ret */

loc_000CE7AE: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000CE7CF; /* je: equal / zero */

loc_000CE7B1: ;
    _fb = (uint32_t)(2) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - 2;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    if ((_fa != 0)) goto loc_000CE7E7; /* jne: not equal / not zero */

loc_000CE7B6: ;
    eax = MEM32(0x2387E8);
    SET_LO8(ebx, MEM8(eax + 8));
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 8;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    SET_LO8(ebx, LO8(ebx) + 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM8(eax) = LO8(ebx);
    MEM8(eax + 7) = MEM8(eax + 7) + 1;
    _fa = (uint32_t)(MEM8(eax + 7)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    eax = MEM32(ecx);
    MEM8(eax + 5) = LO8(edx);
    goto loc_000CE7E7;

loc_000CE7CF: ;
    eax = MEM32(0x2387E8);
    SET_LO8(ebx, MEM8(eax + 8));
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 8;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    SET_LO8(ebx, LO8(ebx) + 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM8(eax) = LO8(ebx);
    MEM8(eax + 8) = MEM8(eax + 8) + 1;
    _fa = (uint32_t)(MEM8(eax + 8)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    eax = MEM32(ecx);
    MEM8(eax + 5) = 2;

loc_000CE7E7: ;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, edx (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_000CE832; /* jle: less or equal (signed <=) */

loc_000CE7EB: ;
    PUSH32(esp, edi);
    /* nop */

loc_000CE7F0: ;
    RECOMP_BACKEDGE();
    edi = MEM32(ecx + 0x18);
    edi = MEM32(edi + 0x1C);
    eax = ZX8(LO8(edx));
    eax = MEM32(edi + eax * 4);
    eax = MEM32(eax);
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000CE81A; /* je: equal / zero */

loc_000CE801: ;
    _fb = (uint32_t)(2) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - 2;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    if ((_fa != 0)) goto loc_000CE82C; /* jne: not equal / not zero */

loc_000CE806: ;
    eax = MEM32(0x2387E8);
    SET_LO8(ebx, MEM8(eax + 8));
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 8;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    SET_LO8(ebx, LO8(ebx) + 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM8(eax) = LO8(ebx);
    MEM8(eax + 1) = MEM8(eax + 1) + 1;
    _fa = (uint32_t)(MEM8(eax + 1)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    goto loc_000CE82C;

loc_000CE81A: ;
    eax = MEM32(0x2387E8);
    SET_LO8(ebx, MEM8(eax + 8));
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 8;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    SET_LO8(ebx, LO8(ebx) + 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM8(eax) = LO8(ebx);
    MEM8(eax + 2) = MEM8(eax + 2) + 1;
    _fa = (uint32_t)(MEM8(eax + 2)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */

loc_000CE82C: ;
    edx++;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, esi (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000CE7F0; /* jl: less (signed <) */

loc_000CE831: ;
    POP32(esp, edi);

loc_000CE832: ;
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_000CE840
 * Original: 0x000CE840 - 0x000CEAA5 (613 bytes, 202 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CE840(void)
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

loc_000CE840: ;
    _fb = (uint32_t)(0x2C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x2C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(esi + 0x98);
    PUSH32(esp, ebp);
    ebp = eax;
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    MEM32(esp + 0x34) = eax;
    PUSH32(esp, 0x000CE857u); RECOMP_ABI_CALL_POP(0x000CE4B0u, sub_000CE4B0, 8u); /* call 0x000CE4B0 */

loc_000CE857: ;
    ecx = MEM32(esi + 0x18);
    edx = ZX8(MEM8(ecx + 0x19));
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, eax (32-bit) */
    MEM32(esp + 0x2C) = edx;
    if (CMP_EQ(_fa, _fb)) goto loc_000CEAA0; /* je: equal / zero */

loc_000CE86C: ;
    ecx = MEM32(ecx);
    ecx = ecx >> 14;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000CEAA0; /* je: equal / zero */

loc_000CE87A: ;
    edx = MEM32(0x22DDC8);
    ecx = MEM32(edx + 0x10);
    ecx = ecx >> 5;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000CEAA0; /* je: equal / zero */

loc_000CE88F: ;
    edx = MEM32(esi + 0x38);
    ecx = MEM32(0x2387E8);
    PUSH32(esp, ebx);
    SET_LO8(ebx, MEM8(edx + 0x76));
    PUSH32(esp, edi);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 8;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    SET_LO8(ebx, (uint32_t)(LO8(ebx)) >> 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ebx), 1 (8-bit) */
    MEM32(esp + 0x18) = eax;
    MEM32(esp + 0x14) = eax;
    MEM32(esp + 0x2C) = eax;
    MEM32(esp + 0x28) = eax;
    MEM32(esp + 0x24) = eax;
    MEM32(esp + 0x20) = eax;
    MEM32(esp + 0x1C) = eax;
    MEM32(esp + 0x10) = ecx;
    if (TEST_NZ(_fa, _fb)) goto loc_000CE8D5; /* jne: not equal / not zero */

loc_000CE8C9: ;
    ebx = MEM32(esi);
    _fa = (uint32_t)(MEM32(ebx + 0x1C)) & 0xFFFFFFFFu; _fb = (uint32_t)(0xF) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(ebx + 0x1C), 0xF (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CE993; /* jne: not equal / not zero */

loc_000CE8D5: ;
    ebx = (uint32_t)(int32_t)SMEM8(ecx + 6);
    ecx = (uint32_t)(int32_t)SMEM8(ecx + 5);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + ecx;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(esp + 0x10);
    ecx = (uint32_t)(int32_t)SMEM8(ecx + 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + ecx;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, 0 (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_000CE993; /* jle: less or equal (signed <=) */

loc_000CE8F1: ;
    eax = MEM32(0x22DDCC);
    ecx = MEM32(eax + 0x14);
    ebx = MEM32(ecx + 4);
    MEM8(esp + 0xF) = 0;
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + 0x10;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, 0x000CE909u); RECOMP_ABI_CALL_POP(0x000BDBB0u, sub_000BDBB0, 0u); /* call 0x000BDBB0 */

loc_000CE909: ;
    edx = MEM32(ebx + 8);
    eax = MEM32(ebx + 4);
    PUSH32(esp, ecx);
    ecx = MEM32(ebx);
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, edx);
    edx = MEM32(0x2387E8);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, 0xA);
    PUSH32(esp, 0x000CE925u); RECOMP_ABI_CALL_POP(0x000C89D0u, sub_000C89D0, 20u); /* call 0x000C89D0 */

loc_000CE925: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_000CE927: ;
    RECOMP_BACKEDGE();
    edx = MEM32(esp + 0x34);
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, eax (32-bit) */
    MEM32(esp + 0x30) = ecx;
    if (CMP_LE(_fas, _fbs)) goto loc_000CEA9E; /* jle: less or equal (signed <=) */

loc_000CE939: ;
    /* nop */

loc_000CE940: ;
    RECOMP_BACKEDGE();
    eax = MEM32(esi + 0x18);
    edx = ZX8(LO8(ecx));
    ecx = MEM32(eax + 0x1C);
    ebx = MEM32(ecx + edx * 4);
    eax = MEM32(ebx);
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000CEA30; /* je: equal / zero */

loc_000CE955: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000CE9BB; /* je: equal / zero */

loc_000CE958: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_000CEA7E; /* jne: not equal / not zero */

loc_000CE95F: ;
    ecx = MEM32(esp + 0x10);
    edx = (uint32_t)(int32_t)SMEM8(ecx + 4);
    eax = MEM32(esp + 0x14);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edx (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000CE99A; /* jge: greater or equal (signed >=) */

loc_000CE96F: ;
    _fa = (uint32_t)(MEM8(ebx + 0x5E)) & 0xFFu; _fb = (uint32_t)(0x40) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebx + 0x5E), 0x40 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000CE99A; /* je: equal / zero */

loc_000CE975: ;
    SET_LO8(edx, MEM8(esp + 0xF));
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CE99A; /* jne: not equal / not zero */

loc_000CE97D: ;
    PUSH32(esp, ebp);
    PUSH32(esp, eax);
    PUSH32(esp, esi);
    PUSH32(esp, 0x000CE985u); RECOMP_ABI_CALL_POP(0x000CF660u, sub_000CF660, 12u); /* call 0x000CF660 */

loc_000CE985: ;
    MEM32(esp + 0x14) = MEM32(esp + 0x14) + 1;
    _fa = (uint32_t)(MEM32(esp + 0x14)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM8(esp + 0xF) = 1;
    goto loc_000CEA7D;

loc_000CE993: ;
    MEM8(esp + 0xF) = 1;
    goto loc_000CE927;

loc_000CE99A: ;
    ecx = (uint32_t)(int32_t)SMEM8(ecx + 1);
    eax = MEM32(esp + 0x18);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000CEA7E; /* jge: greater or equal (signed >=) */

loc_000CE9AA: ;
    PUSH32(esp, ebp);
    PUSH32(esp, eax);
    PUSH32(esp, esi);
    PUSH32(esp, 0x000CE9B2u); RECOMP_ABI_CALL_POP(0x000CF240u, sub_000CF240, 12u); /* call 0x000CF240 */

loc_000CE9B2: ;
    MEM32(esp + 0x18) = MEM32(esp + 0x18) + 1;
    _fa = (uint32_t)(MEM32(esp + 0x18)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    goto loc_000CEA7D;

loc_000CE9BB: ;
    ecx = MEM32(esp + 0x10);
    edx = (uint32_t)(int32_t)SMEM8(ecx + 9);
    eax = MEM32(esp + 0x1C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edx (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000CE9E9; /* jge: greater or equal (signed >=) */

loc_000CE9CB: ;
    SET_LO8(edx, MEM8(ebx + 0x5E));
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), 0 (8-bit) */
    if ((((uint8_t)((uint8_t)(_fa) - (uint8_t)(_fb)) >> 7) == 0)) goto loc_000CE9E9; /* jns: not sign (positive) */

loc_000CE9D2: ;
    _fa = (uint32_t)(MEM8(esi + 8)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(esi + 8), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000CE9E9; /* je: equal / zero */

loc_000CE9D8: ;
    PUSH32(esp, ebp);
    PUSH32(esp, eax);
    PUSH32(esp, esi);
    PUSH32(esp, 0x000CE9E0u); RECOMP_ABI_CALL_POP(0x000CFCF0u, sub_000CFCF0, 12u); /* call 0x000CFCF0 */

loc_000CE9E0: ;
    MEM32(esp + 0x1C) = MEM32(esp + 0x1C) + 1;
    _fa = (uint32_t)(MEM32(esp + 0x1C)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    goto loc_000CEA7D;

loc_000CE9E9: ;
    edx = (uint32_t)(int32_t)SMEM8(ecx + 6);
    eax = MEM32(esp + 0x20);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edx (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000CEA16; /* jge: greater or equal (signed >=) */

loc_000CE9F5: ;
    _fa = (uint32_t)(MEM8(ebx + 0x5E)) & 0xFFu; _fb = (uint32_t)(0x40) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebx + 0x5E), 0x40 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000CEA16; /* je: equal / zero */

loc_000CE9FB: ;
    SET_LO8(edx, MEM8(esp + 0xF));
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CEA16; /* jne: not equal / not zero */

loc_000CEA03: ;
    PUSH32(esp, ebp);
    PUSH32(esp, eax);
    PUSH32(esp, esi);
    PUSH32(esp, 0x000CEA0Bu); RECOMP_ABI_CALL_POP(0x000CFA70u, sub_000CFA70, 12u); /* call 0x000CFA70 */

loc_000CEA0B: ;
    MEM32(esp + 0x20) = MEM32(esp + 0x20) + 1;
    _fa = (uint32_t)(MEM32(esp + 0x20)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM8(esp + 0xF) = 1;
    goto loc_000CEA7D;

loc_000CEA16: ;
    ecx = (uint32_t)(int32_t)SMEM8(ecx + 3);
    eax = MEM32(esp + 0x24);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000CEA7E; /* jge: greater or equal (signed >=) */

loc_000CEA22: ;
    PUSH32(esp, ebp);
    PUSH32(esp, eax);
    PUSH32(esp, esi);
    PUSH32(esp, 0x000CEA2Au); RECOMP_ABI_CALL_POP(0x000CF4A0u, sub_000CF4A0, 12u); /* call 0x000CF4A0 */

loc_000CEA2A: ;
    MEM32(esp + 0x24) = MEM32(esp + 0x24) + 1;
    _fa = (uint32_t)(MEM32(esp + 0x24)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    goto loc_000CEA7D;

loc_000CEA30: ;
    ecx = MEM32(esp + 0x10);
    edx = (uint32_t)(int32_t)SMEM8(ecx + 5);
    eax = MEM32(esp + 0x28);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edx (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000CEA63; /* jge: greater or equal (signed >=) */

loc_000CEA40: ;
    _fa = (uint32_t)(MEM8(ebx + 0x5E)) & 0xFFu; _fb = (uint32_t)(0x40) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebx + 0x5E), 0x40 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000CEA63; /* je: equal / zero */

loc_000CEA46: ;
    SET_LO8(edx, MEM8(esp + 0xF));
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CEA63; /* jne: not equal / not zero */

loc_000CEA4E: ;
    PUSH32(esp, ebp);
    PUSH32(esp, eax);
    PUSH32(esp, esi);
    eax = ebx;
    PUSH32(esp, 0x000CEA58u); RECOMP_ABI_CALL_POP(0x000CF820u, sub_000CF820, 12u); /* call 0x000CF820 */

loc_000CEA58: ;
    MEM32(esp + 0x28) = MEM32(esp + 0x28) + 1;
    _fa = (uint32_t)(MEM32(esp + 0x28)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM8(esp + 0xF) = 1;
    goto loc_000CEA7D;

loc_000CEA63: ;
    ecx = (uint32_t)(int32_t)SMEM8(ecx + 2);
    eax = MEM32(esp + 0x2C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000CEA7E; /* jge: greater or equal (signed >=) */

loc_000CEA6F: ;
    PUSH32(esp, ebp);
    PUSH32(esp, eax);
    PUSH32(esp, esi);
    eax = ebx;
    PUSH32(esp, 0x000CEA79u); RECOMP_ABI_CALL_POP(0x000CF300u, sub_000CF300, 12u); /* call 0x000CF300 */

loc_000CEA79: ;
    MEM32(esp + 0x2C) = MEM32(esp + 0x2C) + 1;
    _fa = (uint32_t)(MEM32(esp + 0x2C)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */

loc_000CEA7D: ;
    edi++;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */

loc_000CEA7E: ;
    edx = MEM32(esp + 0x10);
    eax = (uint32_t)(int32_t)SMEM8(edx);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, eax (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000CEA9E; /* je: equal / zero */

loc_000CEA89: ;
    ecx = MEM32(esp + 0x30);
    eax = MEM32(esp + 0x34);
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, eax (32-bit) */
    MEM32(esp + 0x30) = ecx;
    if (CMP_L(_fas, _fbs)) goto loc_000CE940; /* jl: less (signed <) */

loc_000CEA9E: ;
    POP32(esp, edi);
    POP32(esp, ebx);

loc_000CEAA0: ;
    POP32(esp, ebp);
    _fb = (uint32_t)(0x2C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x2C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000CEAB0
 * Original: 0x000CEAB0 - 0x000CED6B (699 bytes, 233 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CEAB0(void)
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

loc_000CEAB0: ;
    _fb = (uint32_t)(0x2C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x2C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = eax;
    eax = MEM32(esi + 0x98);
    ebp = eax;
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    MEM32(esp + 0x38) = eax;
    PUSH32(esp, 0x000CEACAu); RECOMP_ABI_CALL_POP(0x000CE4B0u, sub_000CE4B0, 8u); /* call 0x000CE4B0 */

loc_000CEACA: ;
    ecx = MEM32(esi + 0x18);
    edx = ZX8(MEM8(ecx + 0x19));
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, eax (32-bit) */
    MEM32(esp + 0x30) = edx;
    if (CMP_EQ(_fa, _fb)) goto loc_000CED65; /* je: equal / zero */

loc_000CEADF: ;
    ecx = MEM32(ecx);
    ecx = ecx >> 14;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000CED65; /* je: equal / zero */

loc_000CEAED: ;
    edx = MEM32(0x22DDC8);
    ecx = MEM32(edx + 0x10);
    ecx = ecx >> 5;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000CED65; /* je: equal / zero */

loc_000CEB02: ;
    edx = MEM32(esi + 0x38);
    ecx = MEM32(0x2387E8);
    PUSH32(esp, ebx);
    SET_LO8(ebx, MEM8(edx + 0x76));
    PUSH32(esp, edi);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 8;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    SET_LO8(ebx, (uint32_t)(LO8(ebx)) >> 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ebx), 1 (8-bit) */
    MEM32(esp + 0x14) = ecx;
    MEM32(esp + 0x1C) = eax;
    MEM32(esp + 0x18) = eax;
    MEM32(esp + 0x30) = eax;
    MEM32(esp + 0x2C) = eax;
    MEM32(esp + 0x28) = eax;
    MEM32(esp + 0x24) = eax;
    MEM32(esp + 0x20) = eax;
    if (TEST_NZ(_fa, _fb)) goto loc_000CEB44; /* jne: not equal / not zero */

loc_000CEB3C: ;
    ebx = MEM32(esi);
    _fa = (uint32_t)(MEM32(ebx + 0x1C)) & 0xFFFFFFFFu; _fb = (uint32_t)(0xF) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(ebx + 0x1C), 0xF (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CEB64; /* jne: not equal / not zero */

loc_000CEB44: ;
    ebx = (uint32_t)(int32_t)SMEM8(ecx + 6);
    ecx = (uint32_t)(int32_t)SMEM8(ecx + 5);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + ecx;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(esp + 0x14);
    ecx = (uint32_t)(int32_t)SMEM8(ecx + 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + ecx;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, 0 (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_000CEB64; /* jle: less or equal (signed <=) */

loc_000CEB5C: ;
    SET_LO8(ecx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    MEM8(esp + 0x12) = LO8(ecx);
    goto loc_000CEB6D;

loc_000CEB64: ;
    MEM8(esp + 0x12) = 1;
    SET_LO8(ecx, MEM8(esp + 0x12));

loc_000CEB6D: ;
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    MEM8(esp + 0x13) = (CMP_EQ(_fa, _fb)) ? 1 : 0; /* sete */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CEBA9; /* jne: not equal / not zero */

loc_000CEB78: ;
    eax = MEM32(0x22DDCC);
    ecx = MEM32(eax + 0x14);
    ebx = MEM32(ecx + 4);
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + 0x10;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, 0x000CEB8Bu); RECOMP_ABI_CALL_POP(0x000BDBB0u, sub_000BDBB0, 0u); /* call 0x000BDBB0 */

loc_000CEB8B: ;
    edx = MEM32(ebx + 8);
    eax = MEM32(ebx + 4);
    PUSH32(esp, ecx);
    ecx = MEM32(ebx);
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, edx);
    edx = MEM32(0x2387E8);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, 0xA);
    PUSH32(esp, 0x000CEBA7u); RECOMP_ABI_CALL_POP(0x000C89D0u, sub_000C89D0, 20u); /* call 0x000C89D0 */

loc_000CEBA7: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_000CEBA9: ;
    edx = MEM32(esp + 0x38);
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, eax (32-bit) */
    MEM32(esp + 0x34) = ecx;
    if (CMP_LE(_fas, _fbs)) goto loc_000CED17; /* jle: less or equal (signed <=) */

loc_000CEBBB: ;
    goto loc_000CEBC0;

    /* nop */

loc_000CEBC0: ;
    RECOMP_BACKEDGE();
    eax = MEM32(esi + 0x18);
    edx = ZX8(LO8(ecx));
    ecx = MEM32(eax + 0x1C);
    ebx = MEM32(ecx + edx * 4);
    eax = MEM32(ebx);
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000CECA9; /* je: equal / zero */

loc_000CEBD5: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000CEC34; /* je: equal / zero */

loc_000CEBD8: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_000CECF7; /* jne: not equal / not zero */

loc_000CEBDF: ;
    ecx = MEM32(esp + 0x14);
    edx = (uint32_t)(int32_t)SMEM8(ecx + 4);
    eax = MEM32(esp + 0x18);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edx (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000CEC13; /* jge: greater or equal (signed >=) */

loc_000CEBEF: ;
    _fa = (uint32_t)(MEM8(ebx + 0x5E)) & 0xFFu; _fb = (uint32_t)(0x40) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebx + 0x5E), 0x40 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000CEC13; /* je: equal / zero */

loc_000CEBF5: ;
    SET_LO8(edx, MEM8(esp + 0x12));
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CEC13; /* jne: not equal / not zero */

loc_000CEBFD: ;
    PUSH32(esp, ebp);
    PUSH32(esp, eax);
    PUSH32(esp, esi);
    PUSH32(esp, 0x000CEC05u); RECOMP_ABI_CALL_POP(0x000CF660u, sub_000CF660, 12u); /* call 0x000CF660 */

loc_000CEC05: ;
    MEM32(esp + 0x18) = MEM32(esp + 0x18) + 1;
    _fa = (uint32_t)(MEM32(esp + 0x18)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM8(esp + 0x12) = 1;
    goto loc_000CECF6;

loc_000CEC13: ;
    ecx = (uint32_t)(int32_t)SMEM8(ecx + 1);
    eax = MEM32(esp + 0x1C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000CECF7; /* jge: greater or equal (signed >=) */

loc_000CEC23: ;
    PUSH32(esp, ebp);
    PUSH32(esp, eax);
    PUSH32(esp, esi);
    PUSH32(esp, 0x000CEC2Bu); RECOMP_ABI_CALL_POP(0x000CF240u, sub_000CF240, 12u); /* call 0x000CF240 */

loc_000CEC2B: ;
    MEM32(esp + 0x1C) = MEM32(esp + 0x1C) + 1;
    _fa = (uint32_t)(MEM32(esp + 0x1C)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    goto loc_000CECF6;

loc_000CEC34: ;
    ecx = MEM32(esp + 0x14);
    edx = (uint32_t)(int32_t)SMEM8(ecx + 9);
    eax = MEM32(esp + 0x20);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edx (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000CEC62; /* jge: greater or equal (signed >=) */

loc_000CEC44: ;
    SET_LO8(edx, MEM8(ebx + 0x5E));
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), 0 (8-bit) */
    if ((((uint8_t)((uint8_t)(_fa) - (uint8_t)(_fb)) >> 7) == 0)) goto loc_000CEC62; /* jns: not sign (positive) */

loc_000CEC4B: ;
    _fa = (uint32_t)(MEM8(esi + 8)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(esi + 8), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000CEC62; /* je: equal / zero */

loc_000CEC51: ;
    PUSH32(esp, ebp);
    PUSH32(esp, eax);
    PUSH32(esp, esi);
    PUSH32(esp, 0x000CEC59u); RECOMP_ABI_CALL_POP(0x000CFCF0u, sub_000CFCF0, 12u); /* call 0x000CFCF0 */

loc_000CEC59: ;
    MEM32(esp + 0x20) = MEM32(esp + 0x20) + 1;
    _fa = (uint32_t)(MEM32(esp + 0x20)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    goto loc_000CECF6;

loc_000CEC62: ;
    edx = (uint32_t)(int32_t)SMEM8(ecx + 6);
    eax = MEM32(esp + 0x24);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edx (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000CEC8F; /* jge: greater or equal (signed >=) */

loc_000CEC6E: ;
    _fa = (uint32_t)(MEM8(ebx + 0x5E)) & 0xFFu; _fb = (uint32_t)(0x40) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebx + 0x5E), 0x40 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000CEC8F; /* je: equal / zero */

loc_000CEC74: ;
    SET_LO8(edx, MEM8(esp + 0x12));
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CEC8F; /* jne: not equal / not zero */

loc_000CEC7C: ;
    PUSH32(esp, ebp);
    PUSH32(esp, eax);
    PUSH32(esp, esi);
    PUSH32(esp, 0x000CEC84u); RECOMP_ABI_CALL_POP(0x000CFA70u, sub_000CFA70, 12u); /* call 0x000CFA70 */

loc_000CEC84: ;
    MEM32(esp + 0x24) = MEM32(esp + 0x24) + 1;
    _fa = (uint32_t)(MEM32(esp + 0x24)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM8(esp + 0x12) = 1;
    goto loc_000CECF6;

loc_000CEC8F: ;
    ecx = (uint32_t)(int32_t)SMEM8(ecx + 3);
    eax = MEM32(esp + 0x28);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000CECF7; /* jge: greater or equal (signed >=) */

loc_000CEC9B: ;
    PUSH32(esp, ebp);
    PUSH32(esp, eax);
    PUSH32(esp, esi);
    PUSH32(esp, 0x000CECA3u); RECOMP_ABI_CALL_POP(0x000CF4A0u, sub_000CF4A0, 12u); /* call 0x000CF4A0 */

loc_000CECA3: ;
    MEM32(esp + 0x28) = MEM32(esp + 0x28) + 1;
    _fa = (uint32_t)(MEM32(esp + 0x28)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    goto loc_000CECF6;

loc_000CECA9: ;
    ecx = MEM32(esp + 0x14);
    edx = (uint32_t)(int32_t)SMEM8(ecx + 5);
    eax = MEM32(esp + 0x2C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edx (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000CECDC; /* jge: greater or equal (signed >=) */

loc_000CECB9: ;
    _fa = (uint32_t)(MEM8(ebx + 0x5E)) & 0xFFu; _fb = (uint32_t)(0x40) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebx + 0x5E), 0x40 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000CECDC; /* je: equal / zero */

loc_000CECBF: ;
    SET_LO8(edx, MEM8(esp + 0x12));
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CECDC; /* jne: not equal / not zero */

loc_000CECC7: ;
    PUSH32(esp, ebp);
    PUSH32(esp, eax);
    PUSH32(esp, esi);
    eax = ebx;
    PUSH32(esp, 0x000CECD1u); RECOMP_ABI_CALL_POP(0x000CF820u, sub_000CF820, 12u); /* call 0x000CF820 */

loc_000CECD1: ;
    MEM32(esp + 0x2C) = MEM32(esp + 0x2C) + 1;
    _fa = (uint32_t)(MEM32(esp + 0x2C)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM8(esp + 0x12) = 1;
    goto loc_000CECF6;

loc_000CECDC: ;
    ecx = (uint32_t)(int32_t)SMEM8(ecx + 2);
    eax = MEM32(esp + 0x30);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000CECF7; /* jge: greater or equal (signed >=) */

loc_000CECE8: ;
    PUSH32(esp, ebp);
    PUSH32(esp, eax);
    PUSH32(esp, esi);
    eax = ebx;
    PUSH32(esp, 0x000CECF2u); RECOMP_ABI_CALL_POP(0x000CF300u, sub_000CF300, 12u); /* call 0x000CF300 */

loc_000CECF2: ;
    MEM32(esp + 0x30) = MEM32(esp + 0x30) + 1;
    _fa = (uint32_t)(MEM32(esp + 0x30)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */

loc_000CECF6: ;
    edi++;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */

loc_000CECF7: ;
    edx = MEM32(esp + 0x14);
    eax = (uint32_t)(int32_t)SMEM8(edx);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, eax (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000CED17; /* je: equal / zero */

loc_000CED02: ;
    ecx = MEM32(esp + 0x34);
    eax = MEM32(esp + 0x38);
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, eax (32-bit) */
    MEM32(esp + 0x34) = ecx;
    if (CMP_L(_fas, _fbs)) goto loc_000CEBC0; /* jl: less (signed <) */

loc_000CED17: ;
    SET_LO8(eax, MEM8(esp + 0x13));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    edi = esp + 0x38;
    eax = 0x1F;
    if (CMP_EQ(_fa, _fb)) goto loc_000CED36; /* je: equal / zero */

loc_000CED28: ;
    ecx = MEM32(esi + 0x80);
    PUSH32(esp, ecx);
    ecx = 0xA;
    goto loc_000CED42;

loc_000CED36: ;
    edx = MEM32(esi + 0x80);
    PUSH32(esp, edx);
    ecx = 0xC;

loc_000CED42: ;
    esi = esp + 0x38;
    PUSH32(esp, 0x000CED4Bu); RECOMP_ABI_CALL_POP(0x000CE300u, sub_000CE300, 4u); /* call 0x000CE300 */

loc_000CED4B: ;
    eax = MEM32(esp + 0x34);
    SET_LO8(ecx, MEM8(esp + 0x38));
    ebx = MEM32(0x2387E8);
    _fb = (uint32_t)(LO8(eax)) & 0xFFu; _fbs = (int32_t)(int8_t)(_fb); /* sub source, before the write */
    SET_LO8(ecx, LO8(ecx) - LO8(eax));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* sub result */
    SET_LO8(ecx, LO8(ecx) + 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    PUSH32(esp, eax);
    PUSH32(esp, 0x000CED63u); RECOMP_ABI_CALL_POP(0x000AA8A0u, sub_000AA8A0, 4u); /* call 0x000AA8A0 */

loc_000CED63: ;
    POP32(esp, edi);
    POP32(esp, ebx);

loc_000CED65: ;
    POP32(esp, esi);
    POP32(esp, ebp);
    _fb = (uint32_t)(0x2C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x2C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000CED70
 * Original: 0x000CED70 - 0x000CEFA7 (567 bytes, 176 insns)
 * Category: game_render
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CED70(void)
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

loc_000CED70: ;
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x10;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x18);
    eax = MEM32(ebp + 0x98);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = eax;
    MEM32(esp + 0x20) = eax;
    PUSH32(esp, edi);
    esi = esp + 0x10;
    eax = ebp;
    PUSH32(esp, 0x000CED92u); RECOMP_ABI_CALL_POP(0x000CF190u, sub_000CF190, 4u); /* call 0x000CF190 */

loc_000CED92: ;
    fp_push(MEMF(esp + 0x14)); /* fld float */
    ecx = MEM32(0x2387E8);
    eax = MEM32(ecx + 0x3C);
    eax = MEM32(eax + 8);
    eax = (uint32_t)(int32_t)SMEM8(eax + 0x19);
    _fb = (uint32_t)(0x60) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x60;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esi = eax;
    esi = esi << 4;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = ecx;
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + esi;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esi = MEM32(esp + 0xC);
    _fb = (uint32_t)(9) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 9;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = eax << 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEM32(ecx + 0x88) = esi;
    esi = MEM32(esp + 0x10);
    MEMF(eax + edx) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x18);
    MEM32(ecx + 0x8C) = esi;
    MEM32(ecx + 0x94) = edx;
    eax = MEM32(ebp + 0x18);
    esi = ZX8(MEM8(eax + 0x19));
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000CEF9E; /* je: equal / zero */

loc_000CEDE8: ;
    ecx = MEM32(eax);
    ecx = ecx >> 14;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000CEF9E; /* je: equal / zero */

loc_000CEDF6: ;
    edx = MEM32(0x22DDC8);
    ecx = MEM32(edx + 0x10);
    ecx = ecx >> 5;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000CEF9E; /* je: equal / zero */

loc_000CEE0B: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_000CEF9E; /* jle: less or equal (signed <=) */

loc_000CEE15: ;
    PUSH32(esp, ebx);
    ebx = MEM32(eax + 0x1C);
    /* nop */

loc_000CEE20: ;
    RECOMP_BACKEDGE();
    edx = ZX8(LO8(ecx));
    edx = MEM32(ebx + edx * 4);
    edx = MEM32(edx);
    edx--;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000CEEE0; /* je: equal / zero */

loc_000CEE2F: ;
    _fb = (uint32_t)(2) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    edx = edx - 2;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    if ((_fa == 0)) goto loc_000CEE43; /* je: equal / zero */

loc_000CEE34: ;
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, esi (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000CEE20; /* jl: less (signed <) */

loc_000CEE39: ;
    POP32(esp, ebx);
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x10;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

loc_000CEE43: ;
    edx = MEM32(eax + 0x1C);
    ecx = ZX8(LO8(ecx));
    esi = MEM32(edx + ecx * 4);
    PUSH32(esp, edi);
    edi = MEM32(ebp + 0x38);
    PUSH32(esp, 0x000CEE55u); RECOMP_ABI_CALL_POP(0x000CDC90u, sub_000CDC90, 4u); /* call 0x000CDC90 */

loc_000CEE55: ;
    ecx = esp + 0x10;
    PUSH32(esp, 0x000CEE5Eu); RECOMP_ABI_CALL_POP(0x00049C90u, sub_00049C90, 0u); /* call 0x00049C90 */

loc_000CEE5E: ;
    fp_push(MEMF(esi + 0x10)); /* fld float */
    ebp = MEM32(ebp + 0x18);
    fp_push(MEMF(esi + 0xC)); /* fld float */
    eax = MEM32(0x238774);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + 0x4C)); /* fmul dword ptr [ebp + 0x4c] */
    fp_push(MEMF(esi + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + 0x4C)); /* fmul dword ptr [ebp + 0x4c] */
    fp_push(MEMF(esi + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + 0x4C)); /* fmul dword ptr [ebp + 0x4c] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    if (CMP_EQ(_fa, _fb)) goto loc_000CEEC3; /* je: equal / zero */

loc_000CEEAB: ;
    eax = esp + 0x10;
    PUSH32(esp, eax);
    eax = 1;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM8(0x1D97EF) = 1;
    PUSH32(esp, 0x000CEEC3u); RECOMP_ABI_CALL_POP(0x001C74C0u, sub_001C74C0, 4u); /* call 0x001C74C0 */

loc_000CEEC3: ;
    edi = MEM32(esi + 0x38);
    esi = MEM32(0x2387E8);
    ecx = 0x10;
    PUSH32(esp, 0x000CEED6u); RECOMP_ABI_CALL_POP(0x000CE400u, sub_000CE400, 0u); /* call 0x000CE400 */

loc_000CEED6: ;
    POP32(esp, ebx);
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x10;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

loc_000CEEE0: ;
    edx = MEM32(eax + 0x1C);
    ecx = ZX8(LO8(ecx));
    ebx = MEM32(edx + ecx * 4);
    PUSH32(esp, edi);
    edi = MEM32(ebp + 0x38);
    PUSH32(esp, 0x000CEEF2u); RECOMP_ABI_CALL_POP(0x000CDC90u, sub_000CDC90, 4u); /* call 0x000CDC90 */

loc_000CEEF2: ;
    ecx = esp + 0x10;
    PUSH32(esp, 0x000CEEFBu); RECOMP_ABI_CALL_POP(0x00049C90u, sub_00049C90, 0u); /* call 0x00049C90 */

loc_000CEEFB: ;
    fp_push(MEMF(ebx + 0x10)); /* fld float */
    eax = esp + 0x10;
    fp_push(MEMF(ebx + 0xC)); /* fld float */
    PUSH32(esp, eax);
    fp_push(MEMF(ebx + 8)); /* fld float */
    edx = 1;
    fp_push(MEMF(esp + 0x14)); /* fld float */
    esi = 0; /* xor self */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 4)); /* fmul dword ptr [ebx + 4] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    PUSH32(esp, 0x000CEF44u); RECOMP_ABI_CALL_POP(0x000ADFD0u, sub_000ADFD0, 0u); /* call 0x000ADFD0 */

loc_000CEF44: ;
    edx = MEM32(0x2387E8);
    eax = MEM32(edx + 0x3C);
    eax = MEM32(eax + 8);
    eax = (uint32_t)(int32_t)SMEM8(eax + 0x28);
    ecx = MEM32(ebx + 0x34);
    _fb = (uint32_t)(0x60) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x60;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = eax;
    fp_push(MEMF(ecx + 8)); /* fld float */
    esi = edx;
    fp_push(MEMF(ecx + 4)); /* fld float */
    ecx = MEM32(ecx);
    edi = edi << 4;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + edi;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(9) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 9;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = eax << 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEMF(edx + 0x8C) = (float)fp_top(); fp_pop(); /* fstp */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(edx + 0x88) = ecx;
    MEMF(eax + esi) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(edx + 0x94) = 0x3F800000;
    esi = MEM32(0x2387E8);
    ecx = ebx + 0x7C;
    PUSH32(esp, 0x1C);
    PUSH32(esp, 0x000CEF9Du); RECOMP_ABI_CALL_POP(0x00083A10u, sub_00083A10, 4u); /* call 0x00083A10 */

loc_000CEF9D: ;
    POP32(esp, ebx);

loc_000CEF9E: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x10;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000CEFB0
 * Original: 0x000CEFB0 - 0x000CF0D6 (294 bytes, 102 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CEFB0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000CEFB0: ;
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x1C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(esi + 0x18);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = ZX8(MEM8(eax + 0x19));
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, ebx (32-bit) */
    MEM32(esp + 0x20) = ebp;
    if (CMP_EQ(_fa, _fb)) goto loc_000CF0D0; /* je: equal / zero */

loc_000CEFCA: ;
    eax = MEM32(eax);
    eax = eax >> 14;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000CF0D0; /* je: equal / zero */

loc_000CEFD7: ;
    ecx = MEM32(0x22DDC8);
    edx = MEM32(ecx + 0x10);
    edx = edx >> 5;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000CF0D0; /* je: equal / zero */

loc_000CEFEC: ;
    PUSH32(esp, edi);
    PUSH32(esp, esi);
    PUSH32(esp, 0x000CEFF3u); RECOMP_ABI_CALL_POP(0x000CED70u, sub_000CED70, 4u); /* call 0x000CED70 */

loc_000CEFF3: ;
    eax = MEM32(esi + 0x98);
    ecx = MEM32(0x2387E8);
    MEM32(esp + 0x20) = eax;
    eax = 1;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 8;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, eax (32-bit) */
    MEM32(esp + 0xC) = ecx;
    MEM32(esp + 0x10) = edx;
    MEM32(esp + 0x18) = ebx;
    MEM32(esp + 0x14) = ebx;
    MEM32(esp + 0x1C) = eax;
    if (CMP_LE(_fas, _fbs)) goto loc_000CF0CF; /* jle: less or equal (signed <=) */

loc_000CF02B: ;
    ebp = MEM32(esp + 0x20);
    goto loc_000CF035;

loc_000CF031: ;
    RECOMP_BACKEDGE();
    edx = MEM32(esp + 0x10);

loc_000CF035: ;
    ecx = MEM32(esi + 0x18);
    ecx = MEM32(ecx + 0x1C);
    eax = ZX8(LO8(eax));
    eax = MEM32(ecx + eax * 4);
    _fa = (uint32_t)(MEM8(eax + 0x5F)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(eax + 0x5F), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_000CF0AF; /* jne: not equal / not zero */

loc_000CF047: ;
    ecx = MEM32(eax);
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000CF095; /* je: equal / zero */

loc_000CF04C: ;
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000CF077; /* je: equal / zero */

loc_000CF04F: ;
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_000CF0AF; /* jne: not equal / not zero */

loc_000CF052: ;
    ecx = MEM32(esp + 0xC);
    ecx = (uint32_t)(int32_t)SMEM8(ecx + 1);
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000CF0AF; /* jge: greater or equal (signed >=) */

loc_000CF05E: ;
    PUSH32(esp, ebp);
    PUSH32(esp, edx);
    PUSH32(esp, esi);
    ebx = eax;
    PUSH32(esp, 0x000CF068u); RECOMP_ABI_CALL_POP(0x000CF240u, sub_000CF240, 12u); /* call 0x000CF240 */

loc_000CF068: ;
    ecx = MEM32(esp + 0x10);
    ebx = MEM32(esp + 0x18);
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(esp + 0x10) = ecx;
    goto loc_000CF0AE;

loc_000CF077: ;
    edx = MEM32(esp + 0xC);
    edx = (uint32_t)(int32_t)SMEM8(edx + 3);
    ecx = MEM32(esp + 0x14);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edx (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000CF0AF; /* jge: greater or equal (signed >=) */

loc_000CF087: ;
    PUSH32(esp, ebp);
    PUSH32(esp, ecx);
    PUSH32(esp, esi);
    PUSH32(esp, 0x000CF08Fu); RECOMP_ABI_CALL_POP(0x000CF300u, sub_000CF300, 12u); /* call 0x000CF300 */

loc_000CF08F: ;
    MEM32(esp + 0x14) = MEM32(esp + 0x14) + 1;
    _fa = (uint32_t)(MEM32(esp + 0x14)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    goto loc_000CF0AE;

loc_000CF095: ;
    ecx = MEM32(esp + 0xC);
    edx = (uint32_t)(int32_t)SMEM8(ecx + 2);
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, edx (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000CF0AF; /* jge: greater or equal (signed >=) */

loc_000CF0A1: ;
    PUSH32(esp, ebp);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, 0x000CF0A9u); RECOMP_ABI_CALL_POP(0x000CF300u, sub_000CF300, 12u); /* call 0x000CF300 */

loc_000CF0A9: ;
    ebx++;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(esp + 0x18) = ebx;

loc_000CF0AE: ;
    edi++;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */

loc_000CF0AF: ;
    eax = MEM32(esp + 0xC);
    ecx = (uint32_t)(int32_t)SMEM8(eax);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, ecx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000CF0CF; /* je: equal / zero */

loc_000CF0BA: ;
    eax = MEM32(esp + 0x1C);
    ecx = MEM32(esp + 0x24);
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    MEM32(esp + 0x1C) = eax;
    if (CMP_L(_fas, _fbs)) goto loc_000CF031; /* jl: less (signed <) */

loc_000CF0CF: ;
    POP32(esp, edi);

loc_000CF0D0: ;
    POP32(esp, ebp);
    POP32(esp, ebx);
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x1C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000CF0E0
 * Original: 0x000CF0E0 - 0x000CF183 (163 bytes, 52 insns)
 * Category: game_render
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CF0E0(void)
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

loc_000CF0E0: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(ebx + 0x98);
    MEM32(esp) = eax;
    eax = MEM32(ebx + 0x18);
    SET_LO8(ecx, MEM8(eax + 0x19));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_000CF17F; /* jbe: below or equal (unsigned <=) */

loc_000CF0FA: ;
    ecx = MEM32(eax + 0x1C);
    PUSH32(esp, esi);
    esi = MEM32(ecx);
    _fa = (uint32_t)(MEM32(esi)) & 0xFFFFFFFFu; _fb = (uint32_t)(3) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(esi), 3 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CF17E; /* jne: not equal / not zero */

loc_000CF105: ;
    edx = MEM32(esp + 4);
    PUSH32(esp, edi);
    edi = MEM32(ebx + 0x38);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CF113u); RECOMP_ABI_CALL_POP(0x000CDC90u, sub_000CDC90, 4u); /* call 0x000CDC90 */

loc_000CF113: ;
    ecx = esp + 0xC;
    PUSH32(esp, 0x000CF11Cu); RECOMP_ABI_CALL_POP(0x00049C90u, sub_00049C90, 0u); /* call 0x00049C90 */

loc_000CF11C: ;
    fp_push(MEMF(esi + 0xC)); /* fld float */
    eax = MEM32(ebx + 0x18);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x4C)); /* fmul dword ptr [eax + 0x4c] */
    POP32(esp, edi);
    fp_push(MEMF(esi + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x4C)); /* fmul dword ptr [eax + 0x4c] */
    fp_push(MEMF(esi + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x4C)); /* fmul dword ptr [eax + 0x4c] */
    eax = MEM32(0x238774);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 8)); /* fmul dword ptr [esp + 8] */
    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x10)); /* fmul dword ptr [esi + 0x10] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    if (CMP_EQ(_fa, _fb)) goto loc_000CF17E; /* je: equal / zero */

loc_000CF166: ;
    eax = esp + 8;
    PUSH32(esp, eax);
    eax = 1;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM8(0x1D97EF) = 1;
    PUSH32(esp, 0x000CF17Eu); RECOMP_ABI_CALL_POP(0x001C74C0u, sub_001C74C0, 4u); /* call 0x001C74C0 */

loc_000CF17E: ;
    POP32(esp, esi);

loc_000CF17F: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000CF190
 * Original: 0x000CF190 - 0x000CF23E (174 bytes, 55 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CF190(void)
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

loc_000CF190: ;
    PUSH32(esp, edi);
    edi = eax;
    eax = MEM32(edi + 0x18);
    eax = MEM32(eax + 0x20);
    ecx = esi;
    PUSH32(esp, 0x000CF1A0u); RECOMP_ABI_CALL_POP(0x00049C90u, sub_00049C90, 0u); /* call 0x00049C90 */

loc_000CF1A0: ;
    eax = MEM32(edi + 0x1C);
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(4) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 4 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_000CF1E7; /* jne: not equal / not zero */

loc_000CF1A8: ;
    ecx = MEM32(edi + 0x2C);
    edx = MEM32(ecx + 4);
    eax = MEM32(0x22DDCC);
    edx = edx >> 5;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000CF1C2; /* je: equal / zero */

loc_000CF1BB: ;
    _fb = (uint32_t)(0x67C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x67C;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    goto loc_000CF1C7;

loc_000CF1C2: ;
    _fb = (uint32_t)(0x66C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x66C;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000CF1C7: ;
    fp_push(MEMF(eax + 0xC)); /* fld float */
    fp_push(MEMF(eax + 8)); /* fld float */
    fp_push(MEMF(eax + 4)); /* fld float */
    fp_push(MEMF(eax)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi)); /* fmul dword ptr [esi] */
    MEMF(esi) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 4)); /* fmul dword ptr [esi + 4] */
    MEMF(esi + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 8)); /* fmul dword ptr [esi + 8] */
    MEMF(esi + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0xC)); /* fmul dword ptr [esi + 0xc] */
    goto loc_000CF212;

loc_000CF1E7: ;
    fp_push(MEMF(esi)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E074)); /* fmul dword ptr [0x20e074] */
    MEMF(esi) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esi + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E074)); /* fmul dword ptr [0x20e074] */
    MEMF(esi + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esi + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E074)); /* fmul dword ptr [0x20e074] */
    MEMF(esi + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esi + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E074)); /* fmul dword ptr [0x20e074] */

loc_000CF212: ;
    eax = MEM32(esp + 8);
    MEMF(esi + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    edi = MEM32(edi + 0x38);
    PUSH32(esp, eax);
    PUSH32(esp, esi);
    PUSH32(esp, 0x000CF223u); RECOMP_ABI_CALL_POP(0x000CDF50u, sub_000CDF50, 8u); /* call 0x000CDF50 */

loc_000CF223: ;
    fp_push(MEMF(esi + 0xC)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF98)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df98] */
    POP32(esp, edi);
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_000CF23B; /* jne: not equal / not zero */

loc_000CF234: ;
    MEM32(esi + 0xC) = 0x3F800000;

loc_000CF23B: ;
    esp += 8; return; /* ret 4 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000CF240
 * Original: 0x000CF240 - 0x000CF2F2 (178 bytes, 57 insns)
 * CC: cdecl, 3 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CF240(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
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

loc_000CF240: ;
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x10;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(ebx + 0x38);
    ecx = MEM32(eax + 8);
    edx = MEM32(eax + 4);
    eax = MEM32(eax);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = MEM32(0x2387E8);
    PUSH32(esp, edi);
    PUSH32(esp, ecx);
    ecx = (uint32_t)(int32_t)SMEM8(esi + 0x14);
    ebp = esi + 8;
    PUSH32(esp, edx);
    edx = MEM32(esp + 0x2C);
    PUSH32(esp, eax);
    ecx = ecx + edx + 0x10;
    PUSH32(esp, 0x000CF26Eu); RECOMP_ABI_CALL_POP(0x000CE450u, sub_000CE450, 12u); /* call 0x000CE450 */

loc_000CF26E: ;
    eax = MEM32(esp + 0x28);
    edx = MEM32(esp + 0x20);
    edi = MEM32(edx + 0x38);
    PUSH32(esp, eax);
    ecx = esp + 0x10;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000CF284u); RECOMP_ABI_CALL_POP(0x000CDD70u, sub_000CDD70, 8u); /* call 0x000CDD70 */

loc_000CF284: ;
    ecx = MEM32(0x2387E8);
    fp_push(MEMF(esp + 0xC)); /* fld float */
    esi = (uint32_t)(int32_t)SMEM8(ebp + 0xB);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 4)); /* fmul dword ptr [ebx + 4] */
    eax = MEM32(ecx + 0x3C);
    fp_push(MEMF(esp + 0x10)); /* fld float */
    eax = MEM32(eax + 8);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 8)); /* fmul dword ptr [ebx + 8] */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esi = MEM32(esp + 0x24);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0xC)); /* fmul dword ptr [ebx + 0xc] */
    eax = (uint32_t)(int32_t)SMEM8(eax + esi + 0x1C);
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    _fb = (uint32_t)(0x60) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x60;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    esi = eax;
    esi = esi << 4;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = ecx;
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + esi;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(9) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 9;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = eax << 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEMF(ecx + 0x88) = (float)fp_top(); fp_pop(); /* fstp */
    POP32(esp, edi);
    POP32(esp, esi);
    MEMF(ecx + 0x8C) = (float)fp_top(); fp_pop(); /* fstp */
    POP32(esp, ebp);
    fp_push(MEMF(esp + 8)); /* fld float */
    MEMF(eax + edx) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0xC);
    MEM32(ecx + 0x94) = edx;
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x10;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 16; return; /* ret 12 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000CF300
 * Original: 0x000CF300 - 0x000CF493 (403 bytes, 112 insns)
 * CC: cdecl, 3 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CF300(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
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

loc_000CF300: ;
    _fb = (uint32_t)(0x20) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x20;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    edx = MEM32(0x2387E8);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x30);
    ebx = edx + 8;
    PUSH32(esp, esi);
    esi = eax;
    eax = MEM32(edx + 0x3C);
    eax = MEM32(eax + 8);
    ecx = MEM32(esi + 0x34);
    fp_push(MEMF(ecx + 8)); /* fld float */
    PUSH32(esp, edi);
    edi = (uint32_t)(int32_t)SMEM8(ebx + 0xE);
    fp_push(MEMF(ecx + 4)); /* fld float */
    ecx = MEM32(ecx);
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + edi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = (uint32_t)(int32_t)SMEM8(eax + ebp + 0x28);
    _fb = (uint32_t)(0x60) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x60;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = eax;
    edi = edi << 4;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEM32(edx + edi + 0x88) = ecx;
    MEM32(edx + edi + 0x94) = 0x3F800000;
    MEMF(edx + edi + 0x8C) = (float)fp_top(); fp_pop(); /* fstp */
    _fb = (uint32_t)(9) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 9;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = eax << 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEM32(esp + 0x38) = edx;
    ecx = MEM32(esp + 0x38);
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + edi;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEMF(eax + ecx) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(0x2387E8);
    eax = MEM32(ecx + 0x3C);
    eax = MEM32(eax + 8);
    edi = (uint32_t)(int32_t)SMEM8(ebx + 0xF);
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + edi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = (uint32_t)(int32_t)SMEM8(eax + ebp + 0x2C);
    _fb = (uint32_t)(0x60) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x60;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = eax;
    edi = edi << 4;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = ecx;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + edi;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = MEM32(esi + 0x7C);
    MEM32(ecx + 0x88) = edi;
    edi = MEM32(esi + 0x80);
    MEM32(ecx + 0x8C) = edi;
    edi = MEM32(esi + 0x84);
    _fb = (uint32_t)(9) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 9;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = eax << 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEM32(eax + edx) = edi;
    edx = MEM32(esi + 0x88);
    eax = MEM32(esp + 0x3C);
    MEM32(ecx + 0x94) = edx;
    ecx = MEM32(esp + 0x34);
    edi = MEM32(ecx + 0x38);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000CF3CAu); RECOMP_ABI_CALL_POP(0x000CDC90u, sub_000CDC90, 4u); /* call 0x000CDC90 */

loc_000CF3CA: ;
    ecx = esp + 0x10;
    PUSH32(esp, 0x000CF3D3u); RECOMP_ABI_CALL_POP(0x00049C90u, sub_00049C90, 0u); /* call 0x00049C90 */

loc_000CF3D3: ;
    fp_push(MEMF(esi + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFE8)); /* fmul dword ptr [0x20dfe8] */
    PUSH32(esp, 0x000CF3E1u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000CF3E1: ;
    fp_push(MEMF(esi + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFE8)); /* fmul dword ptr [0x20dfe8] */
    edi = eax;
    edi = edi << 8;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, 0x000CF3F4u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000CF3F4: ;
    fp_push(MEMF(esi + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFE8)); /* fmul dword ptr [0x20dfe8] */
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + eax;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = edi << 8;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, 0x000CF407u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000CF407: ;
    fp_push(MEMF(esi + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFE4)); /* fmul dword ptr [0x20dfe4] */
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + eax;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = edi << 8;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, 0x000CF41Au); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000CF41A: ;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - edi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    ecx = esp + 0x20;
    PUSH32(esp, 0x000CF425u); RECOMP_ABI_CALL_POP(0x00049C90u, sub_00049C90, 0u); /* call 0x00049C90 */

loc_000CF425: ;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    ecx = MEM32(0x2387E8);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    esi = (uint32_t)(int32_t)SMEM8(ebx + 0xD);
    fp_push(MEMF(esp + 0x18)); /* fld float */
    eax = MEM32(ecx + 0x3C);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x28)); /* fmul dword ptr [esp + 0x28] */
    eax = MEM32(eax + 8);
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = (uint32_t)(int32_t)SMEM8(eax + ebp + 0x1C);
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    _fb = (uint32_t)(0x60) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x60;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esi = eax;
    esi = esi << 4;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = ecx;
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + esi;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, edi);
    _fb = (uint32_t)(9) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 9;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEMF(ecx + 0x88) = (float)fp_top(); fp_pop(); /* fstp */
    eax = eax << 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    POP32(esp, esi);
    MEMF(ecx + 0x8C) = (float)fp_top(); fp_pop(); /* fstp */
    POP32(esp, ebp);
    fp_push(MEMF(esp + 0xC)); /* fld float */
    POP32(esp, ebx);
    MEMF(eax + edx) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0xC);
    MEM32(ecx + 0x94) = edx;
    _fb = (uint32_t)(0x20) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x20;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 16; return; /* ret 12 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000CF4A0
 * Original: 0x000CF4A0 - 0x000CF65C (444 bytes, 123 insns)
 * CC: cdecl, 3 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CF4A0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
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

loc_000CF4A0: ;
    _fb = (uint32_t)(0x24) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x24;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    edx = MEM32(ebx + 0x34);
    fp_push(MEMF(edx + 8)); /* fld float */
    ecx = MEM32(ebx + 0x38);
    fp_push(MEMF(edx + 4)); /* fld float */
    edx = MEM32(edx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = MEM32(0x2387E8);
    eax = MEM32(esi + 0x3C);
    eax = MEM32(eax + 8);
    PUSH32(esp, edi);
    edi = (uint32_t)(int32_t)SMEM8(esi + 0x1A);
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + edi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = MEM32(esp + 0x38);
    eax = (uint32_t)(int32_t)SMEM8(eax + edi + 0x28);
    ebp = esi + 8;
    _fb = (uint32_t)(0x60) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x60;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = eax;
    _fb = (uint32_t)(9) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 9;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = edi << 4;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEM32(esi + edi + 0x88) = edx;
    MEM32(esi + edi + 0x94) = 0x3F800000;
    MEMF(esi + edi + 0x8C) = (float)fp_top(); fp_pop(); /* fstp */
    eax = eax << 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEM32(esp + 0xC) = esi;
    edx = MEM32(esp + 0xC);
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + edi;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEMF(eax + edx) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(0x2387E8);
    eax = MEM32(edx + 0x3C);
    eax = MEM32(eax + 8);
    edi = (uint32_t)(int32_t)SMEM8(ebp + 0x13);
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + edi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = MEM32(esp + 0x38);
    eax = (uint32_t)(int32_t)SMEM8(eax + edi + 0x2C);
    _fb = (uint32_t)(0x60) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x60;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = eax;
    esi = edx;
    edi = edi << 4;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + edi;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = MEM32(ebx + 0x7C);
    MEM32(edx + 0x88) = edi;
    edi = MEM32(ebx + 0x80);
    MEM32(edx + 0x8C) = edi;
    edi = MEM32(ebx + 0x84);
    _fb = (uint32_t)(9) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 9;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = eax << 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEM32(eax + esi) = edi;
    eax = MEM32(ebx + 0x88);
    MEM32(edx + 0x94) = eax;
    edx = MEM32(ecx + 8);
    eax = MEM32(ecx + 4);
    ecx = MEM32(ecx);
    esi = MEM32(0x2387E8);
    PUSH32(esp, edx);
    edx = (uint32_t)(int32_t)SMEM8(ebp + 0x11);
    PUSH32(esp, eax);
    eax = MEM32(esp + 0x40);
    PUSH32(esp, ecx);
    ecx = edx + eax + 0x10;
    PUSH32(esp, 0x000CF57Fu); RECOMP_ABI_CALL_POP(0x000CE450u, sub_000CE450, 12u); /* call 0x000CE450 */

loc_000CF57F: ;
    ecx = MEM32(esp + 0x3C);
    edx = MEM32(esp + 0x34);
    edi = MEM32(edx + 0x38);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000CF590u); RECOMP_ABI_CALL_POP(0x000CDC90u, sub_000CDC90, 4u); /* call 0x000CDC90 */

loc_000CF590: ;
    ecx = esp + 0x10;
    PUSH32(esp, 0x000CF599u); RECOMP_ABI_CALL_POP(0x00049C90u, sub_00049C90, 0u); /* call 0x00049C90 */

loc_000CF599: ;
    fp_push(MEMF(ebx + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFE8)); /* fmul dword ptr [0x20dfe8] */
    PUSH32(esp, 0x000CF5A7u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000CF5A7: ;
    fp_push(MEMF(ebx + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFE8)); /* fmul dword ptr [0x20dfe8] */
    esi = eax;
    esi = esi << 8;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, 0x000CF5BAu); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000CF5BA: ;
    fp_push(MEMF(ebx + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFE8)); /* fmul dword ptr [0x20dfe8] */
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + eax;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esi = esi << 8;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, 0x000CF5CDu); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000CF5CD: ;
    fp_push(MEMF(ebx + 0xC)); /* fld float */
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + eax;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFE4)); /* fmul dword ptr [0x20dfe4] */
    esi = esi << 8;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, 0x000CF5E0u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000CF5E0: ;
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    ecx = esp + 0x20;
    PUSH32(esp, 0x000CF5EBu); RECOMP_ABI_CALL_POP(0x00049C90u, sub_00049C90, 0u); /* call 0x00049C90 */

loc_000CF5EB: ;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    ecx = MEM32(0x2387E8);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    esi = (uint32_t)(int32_t)SMEM8(ebp + 0x10);
    fp_push(MEMF(esp + 0x14)); /* fld float */
    eax = MEM32(ecx + 0x3C);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    eax = MEM32(eax + 8);
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x28)); /* fmul dword ptr [esp + 0x28] */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esi = MEM32(esp + 0x38);
    eax = (uint32_t)(int32_t)SMEM8(eax + esi + 0x1C);
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    _fb = (uint32_t)(0x60) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x60;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esi = eax;
    esi = esi << 4;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = ecx;
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + esi;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(9) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 9;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = eax << 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEMF(ecx + 0x88) = (float)fp_top(); fp_pop(); /* fstp */
    POP32(esp, edi);
    POP32(esp, esi);
    MEMF(ecx + 0x8C) = (float)fp_top(); fp_pop(); /* fstp */
    POP32(esp, ebp);
    fp_push(MEMF(esp + 0xC)); /* fld float */
    MEMF(eax + edx) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x10);
    MEM32(ecx + 0x94) = edx;
    _fb = (uint32_t)(0x24) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x24;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 16; return; /* ret 12 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000CF660
 * Original: 0x000CF660 - 0x000CF81A (442 bytes, 122 insns)
 * CC: cdecl, 3 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CF660(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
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

loc_000CF660: ;
    _fb = (uint32_t)(0x20) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x20;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(ebx + 0x38);
    ecx = MEM32(eax + 8);
    edx = MEM32(eax + 4);
    eax = MEM32(eax);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = MEM32(0x2387E8);
    PUSH32(esp, edi);
    PUSH32(esp, ecx);
    ecx = (uint32_t)(int32_t)SMEM8(esi + 0x21);
    ebp = esi + 8;
    PUSH32(esp, edx);
    edx = MEM32(esp + 0x3C);
    PUSH32(esp, eax);
    ecx = ecx + edx + 0x10;
    PUSH32(esp, 0x000CF68Eu); RECOMP_ABI_CALL_POP(0x000CE450u, sub_000CE450, 12u); /* call 0x000CE450 */

loc_000CF68E: ;
    eax = MEM32(esp + 0x38);
    ecx = MEM32(esp + 0x30);
    edi = MEM32(ecx + 0x38);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000CF69Fu); RECOMP_ABI_CALL_POP(0x000CDC90u, sub_000CDC90, 4u); /* call 0x000CDC90 */

loc_000CF69F: ;
    ecx = esp + 0xC;
    PUSH32(esp, 0x000CF6A8u); RECOMP_ABI_CALL_POP(0x00049C90u, sub_00049C90, 0u); /* call 0x00049C90 */

loc_000CF6A8: ;
    fp_push(MEMF(ebx + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFE8)); /* fmul dword ptr [0x20dfe8] */
    PUSH32(esp, 0x000CF6B6u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000CF6B6: ;
    fp_push(MEMF(ebx + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFE8)); /* fmul dword ptr [0x20dfe8] */
    esi = eax;
    esi = esi << 8;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, 0x000CF6C9u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000CF6C9: ;
    fp_push(MEMF(ebx + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFE8)); /* fmul dword ptr [0x20dfe8] */
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + eax;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esi = esi << 8;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, 0x000CF6DCu); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000CF6DC: ;
    fp_push(MEMF(ebx + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFE4)); /* fmul dword ptr [0x20dfe4] */
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + eax;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esi = esi << 8;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, 0x000CF6EFu); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000CF6EF: ;
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    ecx = esp + 0x1C;
    PUSH32(esp, 0x000CF6FAu); RECOMP_ABI_CALL_POP(0x00049C90u, sub_00049C90, 0u); /* call 0x00049C90 */

loc_000CF6FA: ;
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x1C)); /* fmul dword ptr [esp + 0x1c] */
    ecx = MEM32(0x2387E8);
    eax = MEM32(ecx + 0x3C);
    eax = MEM32(eax + 8);
    esi = (uint32_t)(int32_t)SMEM8(ebp + 0x17);
    MEMF(esp + 0xC) = (float)fp_top(); /* fst */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    esi = MEM32(esp + 0x34);
    eax = (uint32_t)(int32_t)SMEM8(eax + esi + 0x1C);
    MEMF(esp + 0x10) = (float)fp_top(); /* fst */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    _fb = (uint32_t)(0x60) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x60;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    edi = eax;
    edx = ecx;
    edi = edi << 4;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + edi;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    _fb = (uint32_t)(9) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 9;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = eax << 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEMF(ecx + 0x88) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(ecx + 0x8C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    MEMF(eax + edx) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x18);
    eax = MEM32(esp + 0x38);
    MEM32(ecx + 0x94) = edx;
    ecx = MEM32(esp + 0x30);
    edi = MEM32(ecx + 0x38);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000CF77Bu); RECOMP_ABI_CALL_POP(0x000CDE70u, sub_000CDE70, 4u); /* call 0x000CDE70 */

loc_000CF77B: ;
    ecx = esp + 0xC;
    PUSH32(esp, 0x000CF784u); RECOMP_ABI_CALL_POP(0x00049C90u, sub_00049C90, 0u); /* call 0x00049C90 */

loc_000CF784: ;
    fp_push(MEMF(ebx + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFE8)); /* fmul dword ptr [0x20dfe8] */
    PUSH32(esp, 0x000CF792u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000CF792: ;
    fp_push(MEMF(ebx + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFE8)); /* fmul dword ptr [0x20dfe8] */
    edi = eax;
    edi = edi << 8;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, 0x000CF7A5u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000CF7A5: ;
    fp_push(MEMF(ebx + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFE8)); /* fmul dword ptr [0x20dfe8] */
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + eax;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = edi << 8;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, 0x000CF7B8u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000CF7B8: ;
    fp_push(MEMF(ebx + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFE4)); /* fmul dword ptr [0x20dfe4] */
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + eax;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = edi << 8;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, 0x000CF7CBu); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000CF7CB: ;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - edi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    ecx = esp + 0x1C;
    PUSH32(esp, 0x000CF7D6u); RECOMP_ABI_CALL_POP(0x00049C90u, sub_00049C90, 0u); /* call 0x00049C90 */

loc_000CF7D6: ;
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x1C)); /* fmul dword ptr [esp + 0x1c] */
    edx = (uint32_t)(int32_t)SMEM8(ebp + 0x18);
    ecx = edx + esi + 0x14;
    esi = MEM32(0x2387E8);
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    edi = esp + 0xC;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x000CF811u); RECOMP_ABI_CALL_POP(0x000CE400u, sub_000CE400, 0u); /* call 0x000CE400 */

loc_000CF811: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    _fb = (uint32_t)(0x20) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x20;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 16; return; /* ret 12 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000CF820
 * Original: 0x000CF820 - 0x000CFA62 (578 bytes, 156 insns)
 * CC: cdecl, 3 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CF820(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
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

loc_000CF820: ;
    _fb = (uint32_t)(0x20) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x20;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    edx = MEM32(0x2387E8);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x30);
    ebx = edx + 8;
    PUSH32(esp, esi);
    esi = eax;
    eax = MEM32(edx + 0x3C);
    eax = MEM32(eax + 8);
    ecx = MEM32(esi + 0x34);
    fp_push(MEMF(ecx + 8)); /* fld float */
    PUSH32(esp, edi);
    edi = (uint32_t)(int32_t)SMEM8(ebx + 0x1C);
    fp_push(MEMF(ecx + 4)); /* fld float */
    ecx = MEM32(ecx);
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + edi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = (uint32_t)(int32_t)SMEM8(eax + ebp + 0x28);
    _fb = (uint32_t)(0x60) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x60;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = eax;
    edi = edi << 4;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEM32(edx + edi + 0x88) = ecx;
    MEM32(edx + edi + 0x94) = 0x3F800000;
    MEMF(edx + edi + 0x8C) = (float)fp_top(); fp_pop(); /* fstp */
    _fb = (uint32_t)(9) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 9;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = eax << 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEM32(esp + 0x38) = edx;
    ecx = MEM32(esp + 0x38);
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + edi;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEMF(eax + ecx) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(0x2387E8);
    eax = MEM32(ecx + 0x3C);
    eax = MEM32(eax + 8);
    edi = (uint32_t)(int32_t)SMEM8(ebx + 0x1D);
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + edi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = (uint32_t)(int32_t)SMEM8(eax + ebp + 0x2C);
    _fb = (uint32_t)(0x60) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x60;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = eax;
    edi = edi << 4;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = ecx;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + edi;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = MEM32(esi + 0x7C);
    MEM32(ecx + 0x88) = edi;
    edi = MEM32(esi + 0x80);
    MEM32(ecx + 0x8C) = edi;
    edi = MEM32(esi + 0x84);
    _fb = (uint32_t)(9) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 9;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = eax << 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEM32(eax + edx) = edi;
    edx = MEM32(esi + 0x88);
    eax = MEM32(esp + 0x3C);
    MEM32(ecx + 0x94) = edx;
    ecx = MEM32(esp + 0x34);
    edi = MEM32(ecx + 0x38);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000CF8EAu); RECOMP_ABI_CALL_POP(0x000CDC90u, sub_000CDC90, 4u); /* call 0x000CDC90 */

loc_000CF8EA: ;
    ecx = esp + 0x10;
    PUSH32(esp, 0x000CF8F3u); RECOMP_ABI_CALL_POP(0x00049C90u, sub_00049C90, 0u); /* call 0x00049C90 */

loc_000CF8F3: ;
    fp_push(MEMF(esi + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFE8)); /* fmul dword ptr [0x20dfe8] */
    PUSH32(esp, 0x000CF901u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000CF901: ;
    fp_push(MEMF(esi + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFE8)); /* fmul dword ptr [0x20dfe8] */
    edi = eax;
    edi = edi << 8;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, 0x000CF914u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000CF914: ;
    fp_push(MEMF(esi + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFE8)); /* fmul dword ptr [0x20dfe8] */
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + eax;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = edi << 8;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, 0x000CF927u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000CF927: ;
    fp_push(MEMF(esi + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFE4)); /* fmul dword ptr [0x20dfe4] */
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + eax;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = edi << 8;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, 0x000CF93Au); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000CF93A: ;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - edi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    ecx = esp + 0x20;
    PUSH32(esp, 0x000CF945u); RECOMP_ABI_CALL_POP(0x00049C90u, sub_00049C90, 0u); /* call 0x00049C90 */

loc_000CF945: ;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    MEMF(esp + 0x10) = (float)fp_top(); /* fst */
    ecx = MEM32(0x2387E8);
    fp_push(MEMF(esp + 0x14)); /* fld float */
    eax = MEM32(ecx + 0x3C);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    eax = MEM32(eax + 8);
    edi = (uint32_t)(int32_t)SMEM8(ebx + 0x1A);
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + edi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEMF(esp + 0x14) = (float)fp_top(); /* fst */
    eax = (uint32_t)(int32_t)SMEM8(eax + ebp + 0x1C);
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x28)); /* fmul dword ptr [esp + 0x28] */
    _fb = (uint32_t)(0x60) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x60;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = eax;
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    edx = ecx;
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    edi = edi << 4;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + edi;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(9) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 9;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = eax << 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEMF(ecx + 0x88) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(ecx + 0x8C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    MEMF(eax + edx) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1C);
    eax = MEM32(esp + 0x3C);
    MEM32(ecx + 0x94) = edx;
    ecx = MEM32(esp + 0x34);
    edi = MEM32(ecx + 0x38);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000CF9C2u); RECOMP_ABI_CALL_POP(0x000CDE70u, sub_000CDE70, 4u); /* call 0x000CDE70 */

loc_000CF9C2: ;
    ecx = esp + 0x10;
    PUSH32(esp, 0x000CF9CBu); RECOMP_ABI_CALL_POP(0x00049C90u, sub_00049C90, 0u); /* call 0x00049C90 */

loc_000CF9CB: ;
    fp_push(MEMF(esi + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFE8)); /* fmul dword ptr [0x20dfe8] */
    PUSH32(esp, 0x000CF9D9u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000CF9D9: ;
    fp_push(MEMF(esi + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFE8)); /* fmul dword ptr [0x20dfe8] */
    edi = eax;
    edi = edi << 8;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, 0x000CF9ECu); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000CF9EC: ;
    fp_push(MEMF(esi + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFE8)); /* fmul dword ptr [0x20dfe8] */
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + eax;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = edi << 8;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, 0x000CF9FFu); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000CF9FF: ;
    fp_push(MEMF(esi + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFE4)); /* fmul dword ptr [0x20dfe4] */
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + eax;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = edi << 8;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, 0x000CFA12u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000CFA12: ;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - edi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    ecx = esp + 0x20;
    PUSH32(esp, 0x000CFA1Du); RECOMP_ABI_CALL_POP(0x00049C90u, sub_00049C90, 0u); /* call 0x00049C90 */

loc_000CFA1D: ;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    edx = (uint32_t)(int32_t)SMEM8(ebx + 0x1B);
    esi = MEM32(0x2387E8);
    ecx = edx + ebp + 0x14;
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    edi = esp + 0x10;
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x28)); /* fmul dword ptr [esp + 0x28] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x000CFA58u); RECOMP_ABI_CALL_POP(0x000CE400u, sub_000CE400, 0u); /* call 0x000CE400 */

loc_000CFA58: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    _fb = (uint32_t)(0x20) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x20;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 16; return; /* ret 12 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000CFA70
 * Original: 0x000CFA70 - 0x000CFCDB (619 bytes, 167 insns)
 * CC: cdecl, 3 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CFA70(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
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

loc_000CFA70: ;
    _fb = (uint32_t)(0x24) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x24;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    edx = MEM32(ebx + 0x34);
    fp_push(MEMF(edx + 8)); /* fld float */
    ecx = MEM32(ebx + 0x38);
    fp_push(MEMF(edx + 4)); /* fld float */
    edx = MEM32(edx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = MEM32(0x2387E8);
    eax = MEM32(esi + 0x3C);
    eax = MEM32(eax + 8);
    PUSH32(esp, edi);
    edi = (uint32_t)(int32_t)SMEM8(esi + 0x29);
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + edi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = MEM32(esp + 0x38);
    eax = (uint32_t)(int32_t)SMEM8(eax + edi + 0x28);
    ebp = esi + 8;
    _fb = (uint32_t)(0x60) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x60;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = eax;
    _fb = (uint32_t)(9) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 9;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = edi << 4;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEM32(esi + edi + 0x88) = edx;
    MEM32(esi + edi + 0x94) = 0x3F800000;
    MEMF(esi + edi + 0x8C) = (float)fp_top(); fp_pop(); /* fstp */
    eax = eax << 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEM32(esp + 0xC) = esi;
    edx = MEM32(esp + 0xC);
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + edi;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEMF(eax + edx) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(0x2387E8);
    eax = MEM32(edx + 0x3C);
    eax = MEM32(eax + 8);
    edi = (uint32_t)(int32_t)SMEM8(ebp + 0x22);
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + edi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = MEM32(esp + 0x38);
    eax = (uint32_t)(int32_t)SMEM8(eax + edi + 0x2C);
    _fb = (uint32_t)(0x60) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x60;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = eax;
    esi = edx;
    edi = edi << 4;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + edi;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = MEM32(ebx + 0x7C);
    MEM32(edx + 0x88) = edi;
    edi = MEM32(ebx + 0x80);
    MEM32(edx + 0x8C) = edi;
    edi = MEM32(ebx + 0x84);
    _fb = (uint32_t)(9) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 9;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = eax << 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEM32(eax + esi) = edi;
    eax = MEM32(ebx + 0x88);
    MEM32(edx + 0x94) = eax;
    edx = MEM32(ecx + 8);
    eax = MEM32(ecx + 4);
    ecx = MEM32(ecx);
    esi = MEM32(0x2387E8);
    PUSH32(esp, edx);
    edx = (uint32_t)(int32_t)SMEM8(ebp + 0x20);
    PUSH32(esp, eax);
    eax = MEM32(esp + 0x40);
    PUSH32(esp, ecx);
    ecx = edx + eax + 0x10;
    PUSH32(esp, 0x000CFB4Fu); RECOMP_ABI_CALL_POP(0x000CE450u, sub_000CE450, 12u); /* call 0x000CE450 */

loc_000CFB4F: ;
    ecx = MEM32(esp + 0x3C);
    edx = MEM32(esp + 0x34);
    edi = MEM32(edx + 0x38);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000CFB60u); RECOMP_ABI_CALL_POP(0x000CDC90u, sub_000CDC90, 4u); /* call 0x000CDC90 */

loc_000CFB60: ;
    ecx = esp + 0x10;
    PUSH32(esp, 0x000CFB69u); RECOMP_ABI_CALL_POP(0x00049C90u, sub_00049C90, 0u); /* call 0x00049C90 */

loc_000CFB69: ;
    fp_push(MEMF(ebx + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFE8)); /* fmul dword ptr [0x20dfe8] */
    PUSH32(esp, 0x000CFB77u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000CFB77: ;
    fp_push(MEMF(ebx + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFE8)); /* fmul dword ptr [0x20dfe8] */
    esi = eax;
    esi = esi << 8;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, 0x000CFB8Au); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000CFB8A: ;
    fp_push(MEMF(ebx + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFE8)); /* fmul dword ptr [0x20dfe8] */
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + eax;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esi = esi << 8;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, 0x000CFB9Du); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000CFB9D: ;
    fp_push(MEMF(ebx + 0xC)); /* fld float */
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + eax;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFE4)); /* fmul dword ptr [0x20dfe4] */
    esi = esi << 8;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, 0x000CFBB0u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000CFBB0: ;
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    ecx = esp + 0x20;
    PUSH32(esp, 0x000CFBBBu); RECOMP_ABI_CALL_POP(0x00049C90u, sub_00049C90, 0u); /* call 0x00049C90 */

loc_000CFBBB: ;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    ecx = MEM32(0x2387E8);
    eax = MEM32(ecx + 0x3C);
    eax = MEM32(eax + 8);
    esi = (uint32_t)(int32_t)SMEM8(ebp + 0x1E);
    MEMF(esp + 0x10) = (float)fp_top(); /* fst */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    esi = MEM32(esp + 0x38);
    eax = (uint32_t)(int32_t)SMEM8(eax + esi + 0x1C);
    MEMF(esp + 0x14) = (float)fp_top(); /* fst */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    _fb = (uint32_t)(0x60) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x60;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x28)); /* fmul dword ptr [esp + 0x28] */
    edi = eax;
    edx = ecx;
    edi = edi << 4;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + edi;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    _fb = (uint32_t)(9) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 9;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = eax << 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEMF(ecx + 0x88) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(ecx + 0x8C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    MEMF(eax + edx) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1C);
    eax = MEM32(esp + 0x3C);
    MEM32(ecx + 0x94) = edx;
    ecx = MEM32(esp + 0x34);
    edi = MEM32(ecx + 0x38);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000CFC3Cu); RECOMP_ABI_CALL_POP(0x000CDE70u, sub_000CDE70, 4u); /* call 0x000CDE70 */

loc_000CFC3C: ;
    ecx = esp + 0x10;
    PUSH32(esp, 0x000CFC45u); RECOMP_ABI_CALL_POP(0x00049C90u, sub_00049C90, 0u); /* call 0x00049C90 */

loc_000CFC45: ;
    fp_push(MEMF(ebx + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFE8)); /* fmul dword ptr [0x20dfe8] */
    PUSH32(esp, 0x000CFC53u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000CFC53: ;
    fp_push(MEMF(ebx + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFE8)); /* fmul dword ptr [0x20dfe8] */
    edi = eax;
    edi = edi << 8;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, 0x000CFC66u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000CFC66: ;
    fp_push(MEMF(ebx + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFE8)); /* fmul dword ptr [0x20dfe8] */
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + eax;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = edi << 8;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, 0x000CFC79u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000CFC79: ;
    fp_push(MEMF(ebx + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFE4)); /* fmul dword ptr [0x20dfe4] */
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + eax;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = edi << 8;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, 0x000CFC8Cu); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000CFC8C: ;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - edi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    ecx = esp + 0x20;
    PUSH32(esp, 0x000CFC97u); RECOMP_ABI_CALL_POP(0x00049C90u, sub_00049C90, 0u); /* call 0x00049C90 */

loc_000CFC97: ;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    edx = (uint32_t)(int32_t)SMEM8(ebp + 0x1F);
    ecx = edx + esi + 0x14;
    esi = MEM32(0x2387E8);
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    edi = esp + 0x10;
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x28)); /* fmul dword ptr [esp + 0x28] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x000CFCD2u); RECOMP_ABI_CALL_POP(0x000CE400u, sub_000CE400, 0u); /* call 0x000CE400 */

loc_000CFCD2: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    _fb = (uint32_t)(0x24) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x24;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 16; return; /* ret 12 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000CFCE0
 * Original: 0x000CFCE0 - 0x000CFCE1 (1 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CFCE0(void)
{

loc_000CFCE0: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000CFCF0
 * Original: 0x000CFCF0 - 0x000CFE89 (409 bytes, 114 insns)
 * CC: cdecl, 3 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CFCF0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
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

loc_000CFCF0: ;
    _fb = (uint32_t)(0x20) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x20;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(ebx + 0x38);
    ecx = MEM32(eax + 8);
    edx = MEM32(eax + 4);
    eax = MEM32(eax);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x2C);
    PUSH32(esp, esi);
    esi = MEM32(0x2387E8);
    PUSH32(esp, edi);
    edi = MEM32(ebx + 0x34);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    ecx = ebp + 0x10;
    PUSH32(esp, 0x000CFD19u); RECOMP_ABI_CALL_POP(0x000CE450u, sub_000CE450, 12u); /* call 0x000CE450 */

loc_000CFD19: ;
    fp_push(MEMF(edi + 8)); /* fld float */
    ecx = MEM32(0x2387E8);
    fp_push(MEMF(edi + 4)); /* fld float */
    eax = MEM32(ecx + 0x3C);
    eax = MEM32(eax + 8);
    eax = (uint32_t)(int32_t)SMEM8(eax + ebp + 0x28);
    _fb = (uint32_t)(0x60) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x60;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esi = eax;
    edx = ecx;
    esi = esi << 4;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + esi;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esi = MEM32(edi);
    _fb = (uint32_t)(9) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 9;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEMF(ecx + 0x8C) = (float)fp_top(); fp_pop(); /* fstp */
    eax = eax << 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEM32(ecx + 0x88) = esi;
    MEM32(ecx + 0x94) = 0x3F800000;
    ecx = MEM32(esp + 0x38);
    MEMF(eax + edx) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x30);
    edi = MEM32(edx + 0x38);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000CFD6Eu); RECOMP_ABI_CALL_POP(0x000CDC90u, sub_000CDC90, 4u); /* call 0x000CDC90 */

loc_000CFD6E: ;
    ecx = esp + 0xC;
    PUSH32(esp, 0x000CFD77u); RECOMP_ABI_CALL_POP(0x00049C90u, sub_00049C90, 0u); /* call 0x00049C90 */

loc_000CFD77: ;
    fp_push(MEMF(ebx + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFE8)); /* fmul dword ptr [0x20dfe8] */
    PUSH32(esp, 0x000CFD85u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000CFD85: ;
    fp_push(MEMF(ebx + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFE8)); /* fmul dword ptr [0x20dfe8] */
    esi = eax;
    esi = esi << 8;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, 0x000CFD98u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000CFD98: ;
    fp_push(MEMF(ebx + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFE8)); /* fmul dword ptr [0x20dfe8] */
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + eax;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esi = esi << 8;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, 0x000CFDABu); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000CFDAB: ;
    fp_push(MEMF(ebx + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFE4)); /* fmul dword ptr [0x20dfe4] */
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + eax;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esi = esi << 8;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, 0x000CFDBEu); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000CFDBE: ;
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    ecx = esp + 0x1C;
    PUSH32(esp, 0x000CFDC9u); RECOMP_ABI_CALL_POP(0x00049C90u, sub_00049C90, 0u); /* call 0x00049C90 */

loc_000CFDC9: ;
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x1C)); /* fmul dword ptr [esp + 0x1c] */
    ecx = MEM32(0x2387E8);
    fp_push(MEMF(esp + 0x10)); /* fld float */
    eax = MEM32(ecx + 0x3C);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    eax = MEM32(eax + 8);
    fp_push(MEMF(esp + 0x14)); /* fld float */
    eax = (uint32_t)(int32_t)SMEM8(eax + ebp + 0x1C);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    _fb = (uint32_t)(0x60) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x60;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esi = eax;
    esi = esi << 4;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    edx = ecx;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + esi;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x28)); /* fmul dword ptr [esp + 0x28] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    MEMF(ecx + 0x88) = (float)fp_top(); fp_pop(); /* fstp */
    _fb = (uint32_t)(9) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 9;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = eax << 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEMF(ecx + 0x8C) = (float)fp_top(); fp_pop(); /* fstp */
    POP32(esp, edi);
    fp_push(MEMF(esp + 0x10)); /* fld float */
    MEMF(eax + edx) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x14);
    MEM32(ecx + 0x94) = edx;
    ecx = MEM32(0x2387E8);
    eax = MEM32(ecx + 0x3C);
    eax = MEM32(eax + 8);
    eax = (uint32_t)(int32_t)SMEM8(eax + ebp + 0x2C);
    _fb = (uint32_t)(0x60) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x60;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esi = eax;
    esi = esi << 4;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = ecx;
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + esi;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esi = MEM32(ebx + 0x7C);
    MEM32(ecx + 0x88) = esi;
    esi = MEM32(ebx + 0x80);
    MEM32(ecx + 0x8C) = esi;
    esi = MEM32(ebx + 0x84);
    _fb = (uint32_t)(9) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 9;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = eax << 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEM32(eax + edx) = esi;
    edx = MEM32(ebx + 0x88);
    POP32(esp, esi);
    MEM32(ecx + 0x94) = edx;
    POP32(esp, ebp);
    _fb = (uint32_t)(0x20) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x20;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 16; return; /* ret 12 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000CFE90
 * Original: 0x000CFE90 - 0x000CFEC4 (52 bytes, 23 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CFE90(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000CFE90: ;
    ecx = MEM32(eax + 0x18);
    edx = ZX8(MEM8(ecx + 0x19));
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0 (32-bit) */
    PUSH32(esp, edi);
    if (CMP_LE(_fas, _fbs)) goto loc_000CFEB2; /* jle: less or equal (signed <=) */

loc_000CFE9E: ;
    ecx = MEM32(ecx + 0x1C);

loc_000CFEA1: ;
    RECOMP_BACKEDGE();
    edi = ZX8(LO8(eax));
    edi = MEM32(ecx + edi * 4);
    _fa = (uint32_t)(MEM8(edi + 0x5F)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 0x5F), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_000CFEB9; /* jne: not equal / not zero */

loc_000CFEAD: ;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edx (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000CFEA1; /* jl: less (signed <) */

loc_000CFEB2: ;
    eax = 1;
    POP32(esp, edi);
    esp += 4; return; /* ret */

loc_000CFEB9: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(1) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 1 (32-bit) */
    SET_LO8(eax, (CMP_G(_fas, _fbs)) ? 1 : 0); /* setg */
    POP32(esp, edi);
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    esp += 4; return; /* ret */

}

/**
 * sub_000CFED0
 * Original: 0x000CFED0 - 0x000CFFB5 (229 bytes, 85 insns)
 * Category: game_render
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CFED0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000CFED0: ;
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x18;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, edi);
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000CFFAE; /* je: equal / zero */

loc_000CFEDE: ;
    eax = edx;
    PUSH32(esp, esi);
    esi = eax + 1;

loc_000CFEE4: ;
    RECOMP_BACKEDGE();
    SET_LO8(ecx, MEM8(eax));
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000CFEE4; /* jne: not equal / not zero */

loc_000CFEEB: ;
    PUSH32(esp, ebx);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    ecx = esp + 0x20;
    PUSH32(esp, ecx);
    ecx = esp + 0x20;
    PUSH32(esp, ecx);
    PUSH32(esp, 0);
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, eax);
    PUSH32(esp, edx);
    PUSH32(esp, 0x1CA8DA);
    edx = esp + 0x3C;
    PUSH32(esp, edx);
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x000CFF15u); RECOMP_ABI_CALL_POP(0x001E2E91u, sub_001E2E91, 44u); /* call 0x001E2E91 */

loc_000CFF15: ;
    ebx = MEM32(esp + 0xC);
    esi = MEM32(ebx + 4);
    PUSH32(esp, 0x24800000);
    PUSH32(esp, 0xFC);
    PUSH32(esp, 0x000CFF2Bu); RECOMP_ABI_CALL_POP(0x0012AA37u, sub_0012AA37, 8u); /* call 0x0012AA37 */

loc_000CFF2B: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000CFF4B; /* je: equal / zero */

loc_000CFF2F: ;
    edi = eax + 0xC;
    MEM32(eax + 8) = edi;
    ecx = 0x3C;
    MEM32(eax) = 1;
    MEM32(eax + 4) = 1;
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
    edi = eax;

loc_000CFF4B: ;
    eax = MEM32(ebx);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(1) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 1 (32-bit) */
    ecx = eax + -1;
    MEM32(ebx) = ecx;
    if (CMP_NE(_fa, _fb)) goto loc_000CFF74; /* jne: not equal / not zero */

loc_000CFF57: ;
    eax = MEM32(ebx + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000CFF69; /* je: equal / zero */

loc_000CFF5E: ;
    PUSH32(esp, 0x24870000);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000CFF69u); RECOMP_ABI_CALL_POP(0x0012AAD7u, sub_0012AAD7, 8u); /* call 0x0012AAD7 */

loc_000CFF69: ;
    PUSH32(esp, 0x24870000);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x000CFF74u); RECOMP_ABI_CALL_POP(0x0012AAD7u, sub_0012AAD7, 8u); /* call 0x0012AAD7 */

loc_000CFF74: ;
    esi = MEM32(esp + 0x10);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    POP32(esp, ebx);
    if (CMP_EQ(_fa, _fb)) goto loc_000CFFA6; /* je: equal / zero */

loc_000CFF7D: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(1) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 1 (32-bit) */
    edx = eax + -1;
    MEM32(esi) = edx;
    if (CMP_NE(_fa, _fb)) goto loc_000CFFA6; /* jne: not equal / not zero */

loc_000CFF89: ;
    eax = MEM32(esi + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000CFF9B; /* je: equal / zero */

loc_000CFF90: ;
    PUSH32(esp, 0x24870000);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000CFF9Bu); RECOMP_ABI_CALL_POP(0x0012AAD7u, sub_0012AAD7, 8u); /* call 0x0012AAD7 */

loc_000CFF9B: ;
    PUSH32(esp, 0x24870000);
    PUSH32(esp, esi);
    PUSH32(esp, 0x000CFFA6u); RECOMP_ABI_CALL_POP(0x0012AAD7u, sub_0012AAD7, 8u); /* call 0x0012AAD7 */

loc_000CFFA6: ;
    POP32(esp, esi);
    eax = edi;
    POP32(esp, edi);
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x18;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000CFFAE: ;
    eax = edi;
    POP32(esp, edi);
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x18;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000CFFC0
 * Original: 0x000CFFC0 - 0x000D0086 (198 bytes, 61 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000CFFC0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000CFFC0: ;
    PUSH32(esp, ebx);
    edx = 0x20C020;
    SET_LO8(ebx, 1);
    PUSH32(esp, 0x000CFFCDu); RECOMP_ABI_CALL_POP(0x000CFED0u, sub_000CFED0, 0u); /* call 0x000CFED0 */

loc_000CFFCD: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(0x241484) = eax;
    if (CMP_NE(_fa, _fb)) goto loc_000CFFD8; /* jne: not equal / not zero */

loc_000CFFD6: ;
    SET_LO8(ebx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */

loc_000CFFD8: ;
    edx = 0x20BD70;
    PUSH32(esp, 0x000CFFE2u); RECOMP_ABI_CALL_POP(0x000CFED0u, sub_000CFED0, 0u); /* call 0x000CFED0 */

loc_000CFFE2: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(0x241494) = eax;
    if (CMP_NE(_fa, _fb)) goto loc_000CFFED; /* jne: not equal / not zero */

loc_000CFFEB: ;
    SET_LO8(ebx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */

loc_000CFFED: ;
    edx = 0x20BAC0;
    PUSH32(esp, 0x000CFFF7u); RECOMP_ABI_CALL_POP(0x000CFED0u, sub_000CFED0, 0u); /* call 0x000CFED0 */

loc_000CFFF7: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(0x241488) = eax;
    if (CMP_NE(_fa, _fb)) goto loc_000D0002; /* jne: not equal / not zero */

loc_000D0000: ;
    SET_LO8(ebx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */

loc_000D0002: ;
    edx = 0x20B7D8;
    PUSH32(esp, 0x000D000Cu); RECOMP_ABI_CALL_POP(0x000CFED0u, sub_000CFED0, 0u); /* call 0x000CFED0 */

loc_000D000C: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(0x241498) = eax;
    if (CMP_NE(_fa, _fb)) goto loc_000D0017; /* jne: not equal / not zero */

loc_000D0015: ;
    SET_LO8(ebx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */

loc_000D0017: ;
    edx = 0x20B4F0;
    PUSH32(esp, 0x000D0021u); RECOMP_ABI_CALL_POP(0x000CFED0u, sub_000CFED0, 0u); /* call 0x000CFED0 */

loc_000D0021: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(0x24148C) = eax;
    if (CMP_NE(_fa, _fb)) goto loc_000D002C; /* jne: not equal / not zero */

loc_000D002A: ;
    SET_LO8(ebx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */

loc_000D002C: ;
    edx = 0x20B1C8;
    PUSH32(esp, 0x000D0036u); RECOMP_ABI_CALL_POP(0x000CFED0u, sub_000CFED0, 0u); /* call 0x000CFED0 */

loc_000D0036: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(0x24149C) = eax;
    if (CMP_NE(_fa, _fb)) goto loc_000D0041; /* jne: not equal / not zero */

loc_000D003F: ;
    SET_LO8(ebx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */

loc_000D0041: ;
    edx = 0x20AE68;
    PUSH32(esp, 0x000D004Bu); RECOMP_ABI_CALL_POP(0x000CFED0u, sub_000CFED0, 0u); /* call 0x000CFED0 */

loc_000D004B: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(0x241490) = eax;
    if (CMP_NE(_fa, _fb)) goto loc_000D0056; /* jne: not equal / not zero */

loc_000D0054: ;
    SET_LO8(ebx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */

loc_000D0056: ;
    edx = 0x20AAD0;
    PUSH32(esp, 0x000D0060u); RECOMP_ABI_CALL_POP(0x000CFED0u, sub_000CFED0, 0u); /* call 0x000CFED0 */

loc_000D0060: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(0x2414A0) = eax;
    if (CMP_NE(_fa, _fb)) goto loc_000D006B; /* jne: not equal / not zero */

loc_000D0069: ;
    SET_LO8(ebx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */

loc_000D006B: ;
    edx = 0x20A898;
    PUSH32(esp, 0x000D0075u); RECOMP_ABI_CALL_POP(0x000CFED0u, sub_000CFED0, 0u); /* call 0x000CFED0 */

loc_000D0075: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(0x2414A4) = eax;
    if (CMP_NE(_fa, _fb)) goto loc_000D0082; /* jne: not equal / not zero */

loc_000D007E: ;
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    POP32(esp, ebx);
    esp += 4; return; /* ret */

loc_000D0082: ;
    SET_LO8(eax, LO8(ebx));
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_000D0090
 * Original: 0x000D0090 - 0x000D0095 (5 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000D0090(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000D0090: ;
    g_seh_ebp = ebp; sub_000CFFC0(); return; /* tail jmp 0x000CFFC0 */

}

/**
 * sub_000D00A0
 * Original: 0x000D00A0 - 0x000D01B8 (280 bytes, 100 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000D00A0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000D00A0: ;
    eax = MEM32(0x241484);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D00BF; /* je: equal / zero */

loc_000D00A9: ;
    MEM32(eax) = MEM32(eax) - 1;
    _fa = (uint32_t)(MEM32(eax)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_000D00BF; /* jne: not equal / not zero */

loc_000D00AD: ;
    ecx = MEM32(eax + 4);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D00BF; /* je: equal / zero */

loc_000D00B4: ;
    PUSH32(esp, 0x24800000);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000D00BFu); RECOMP_ABI_CALL_POP(0x0012AAD7u, sub_0012AAD7, 8u); /* call 0x0012AAD7 */

loc_000D00BF: ;
    eax = MEM32(0x241488);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D00DE; /* je: equal / zero */

loc_000D00C8: ;
    MEM32(eax) = MEM32(eax) - 1;
    _fa = (uint32_t)(MEM32(eax)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_000D00DE; /* jne: not equal / not zero */

loc_000D00CC: ;
    ecx = MEM32(eax + 4);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D00DE; /* je: equal / zero */

loc_000D00D3: ;
    PUSH32(esp, 0x24800000);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000D00DEu); RECOMP_ABI_CALL_POP(0x0012AAD7u, sub_0012AAD7, 8u); /* call 0x0012AAD7 */

loc_000D00DE: ;
    eax = MEM32(0x24148C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D00FD; /* je: equal / zero */

loc_000D00E7: ;
    MEM32(eax) = MEM32(eax) - 1;
    _fa = (uint32_t)(MEM32(eax)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_000D00FD; /* jne: not equal / not zero */

loc_000D00EB: ;
    ecx = MEM32(eax + 4);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D00FD; /* je: equal / zero */

loc_000D00F2: ;
    PUSH32(esp, 0x24800000);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000D00FDu); RECOMP_ABI_CALL_POP(0x0012AAD7u, sub_0012AAD7, 8u); /* call 0x0012AAD7 */

loc_000D00FD: ;
    eax = MEM32(0x241490);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D011C; /* je: equal / zero */

loc_000D0106: ;
    MEM32(eax) = MEM32(eax) - 1;
    _fa = (uint32_t)(MEM32(eax)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_000D011C; /* jne: not equal / not zero */

loc_000D010A: ;
    ecx = MEM32(eax + 4);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D011C; /* je: equal / zero */

loc_000D0111: ;
    PUSH32(esp, 0x24800000);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000D011Cu); RECOMP_ABI_CALL_POP(0x0012AAD7u, sub_0012AAD7, 8u); /* call 0x0012AAD7 */

loc_000D011C: ;
    eax = MEM32(0x241494);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D013B; /* je: equal / zero */

loc_000D0125: ;
    MEM32(eax) = MEM32(eax) - 1;
    _fa = (uint32_t)(MEM32(eax)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_000D013B; /* jne: not equal / not zero */

loc_000D0129: ;
    ecx = MEM32(eax + 4);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D013B; /* je: equal / zero */

loc_000D0130: ;
    PUSH32(esp, 0x24800000);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000D013Bu); RECOMP_ABI_CALL_POP(0x0012AAD7u, sub_0012AAD7, 8u); /* call 0x0012AAD7 */

loc_000D013B: ;
    eax = MEM32(0x241498);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D015A; /* je: equal / zero */

loc_000D0144: ;
    MEM32(eax) = MEM32(eax) - 1;
    _fa = (uint32_t)(MEM32(eax)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_000D015A; /* jne: not equal / not zero */

loc_000D0148: ;
    ecx = MEM32(eax + 4);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D015A; /* je: equal / zero */

loc_000D014F: ;
    PUSH32(esp, 0x24800000);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000D015Au); RECOMP_ABI_CALL_POP(0x0012AAD7u, sub_0012AAD7, 8u); /* call 0x0012AAD7 */

loc_000D015A: ;
    eax = MEM32(0x24149C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D0179; /* je: equal / zero */

loc_000D0163: ;
    MEM32(eax) = MEM32(eax) - 1;
    _fa = (uint32_t)(MEM32(eax)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_000D0179; /* jne: not equal / not zero */

loc_000D0167: ;
    ecx = MEM32(eax + 4);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D0179; /* je: equal / zero */

loc_000D016E: ;
    PUSH32(esp, 0x24800000);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000D0179u); RECOMP_ABI_CALL_POP(0x0012AAD7u, sub_0012AAD7, 8u); /* call 0x0012AAD7 */

loc_000D0179: ;
    eax = MEM32(0x2414A0);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D0198; /* je: equal / zero */

loc_000D0182: ;
    MEM32(eax) = MEM32(eax) - 1;
    _fa = (uint32_t)(MEM32(eax)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_000D0198; /* jne: not equal / not zero */

loc_000D0186: ;
    ecx = MEM32(eax + 4);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D0198; /* je: equal / zero */

loc_000D018D: ;
    PUSH32(esp, 0x24800000);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000D0198u); RECOMP_ABI_CALL_POP(0x0012AAD7u, sub_0012AAD7, 8u); /* call 0x0012AAD7 */

loc_000D0198: ;
    eax = MEM32(0x2414A4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D01B7; /* je: equal / zero */

loc_000D01A1: ;
    MEM32(eax) = MEM32(eax) - 1;
    _fa = (uint32_t)(MEM32(eax)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_000D01B7; /* jne: not equal / not zero */

loc_000D01A5: ;
    ecx = MEM32(eax + 4);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D01B7; /* je: equal / zero */

loc_000D01AC: ;
    PUSH32(esp, 0x24800000);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000D01B7u); RECOMP_ABI_CALL_POP(0x0012AAD7u, sub_0012AAD7, 8u); /* call 0x0012AAD7 */

loc_000D01B7: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000D01C0
 * Original: 0x000D01C0 - 0x000D0237 (119 bytes, 32 insns)
 * Category: game_render
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000D01C0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000D01C0: ;
    eax = ZX8(LO8(eax));
    PUSH32(esp, esi);
    esi = 0; /* xor self */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(8) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 8 (32-bit) */
    if (CMP_A(_fa, _fb)) goto loc_000D0219; /* ja: above (unsigned >) */

loc_000D01CC: ;
    { uint32_t _jt = MEM32(eax * 4 + 0xD0238); /* switch: 9 entries, 9 targets */
    if (_jt == 0x000D01D3u) goto loc_000D01D3;
    if (_jt == 0x000D01DBu) goto loc_000D01DB;
    if (_jt == 0x000D01E3u) goto loc_000D01E3;
    if (_jt == 0x000D01EBu) goto loc_000D01EB;
    if (_jt == 0x000D01F3u) goto loc_000D01F3;
    if (_jt == 0x000D01FBu) goto loc_000D01FB;
    if (_jt == 0x000D0203u) goto loc_000D0203;
    if (_jt == 0x000D020Bu) goto loc_000D020B;
    if (_jt == 0x000D0213u) goto loc_000D0213;
    g_seh_ebp = ebp; RECOMP_ITAIL(_jt); return; }

loc_000D01D3: ;
    esi = MEM32(0x241484);
    goto loc_000D0219;

loc_000D01DB: ;
    esi = MEM32(0x241488);
    goto loc_000D0219;

loc_000D01E3: ;
    esi = MEM32(0x24148C);
    goto loc_000D0219;

loc_000D01EB: ;
    esi = MEM32(0x241490);
    goto loc_000D0219;

loc_000D01F3: ;
    esi = MEM32(0x241494);
    goto loc_000D0219;

loc_000D01FB: ;
    esi = MEM32(0x241498);
    goto loc_000D0219;

loc_000D0203: ;
    esi = MEM32(0x24149C);
    goto loc_000D0219;

loc_000D020B: ;
    esi = MEM32(0x2414A0);
    goto loc_000D0219;

loc_000D0213: ;
    esi = MEM32(0x2414A4);

loc_000D0219: ;
    _fa = (uint32_t)(MEM32(0x238774)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x238774), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D0235; /* je: equal / zero */

loc_000D0221: ;
    eax = esi;
    MEM8(0x1D97DC) = 1;
    PUSH32(esp, 0x000D022Fu); RECOMP_ABI_CALL_POP(0x001C72A0u, sub_001C72A0, 0u); /* call 0x001C72A0 */

loc_000D022F: ;
    MEM32(0x238774) = esi;

loc_000D0235: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000D0260
 * Original: 0x000D0260 - 0x000D028E (46 bytes, 18 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000D0260(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000D0260: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(1) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 1 (32-bit) */
    PUSH32(esp, edi);
    edi = eax + -1;
    MEM32(esi) = edi;
    if (CMP_NE(_fa, _fb)) goto loc_000D028A; /* jne: not equal / not zero */

loc_000D026D: ;
    eax = MEM32(esi + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D027F; /* je: equal / zero */

loc_000D0274: ;
    PUSH32(esp, 0x24870000);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000D027Fu); RECOMP_ABI_CALL_POP(0x0012AAD7u, sub_0012AAD7, 8u); /* call 0x0012AAD7 */

loc_000D027F: ;
    PUSH32(esp, 0x24870000);
    PUSH32(esp, esi);
    PUSH32(esp, 0x000D028Au); RECOMP_ABI_CALL_POP(0x0012AAD7u, sub_0012AAD7, 8u); /* call 0x0012AAD7 */

loc_000D028A: ;
    eax = edi;
    POP32(esp, edi);
    esp += 4; return; /* ret */

}

/**
 * sub_000D0290
 * Original: 0x000D0290 - 0x000D0294 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000D0290(void)
{

loc_000D0290: ;
    eax = MEM32(eax + 4);
    esp += 4; return; /* ret */

}

/**
 * sub_000D02A0
 * Original: 0x000D02A0 - 0x000D02A4 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000D02A0(void)
{

loc_000D02A0: ;
    MEM8(eax) = 0;
    esp += 4; return; /* ret */

}

/**
 * sub_000D02B0
 * Original: 0x000D02B0 - 0x000D02C8 (24 bytes, 6 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000D02B0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000D02B0: ;
    _fa = (uint32_t)(MEM8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D02C7; /* je: equal / zero */

loc_000D02B5: ;
    MEM8(eax) = 0;
    eax = MEM32(0x1D8618);
    MEM32(eax + 0x1DB4) = 0;

loc_000D02C7: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000D02D0
 * Original: 0x000D02D0 - 0x000D02DC (12 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000D02D0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */

loc_000D02D0: ;
    _fa = (uint32_t)(MEM32(0x2414A8)) & 0xFFFFFFFFu; _fb = (uint32_t)(2) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2414A8), 2 (32-bit) */
    _cf = (int)(_fa < _fb);
    eax = _cf ? 0xFFFFFFFF : 0; /* sbb self (CF extend) */
    _fb = 0; /* sbb self: OF clear */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sbb result */
    _cf = (int)((eax) != 0);
    eax = (uint32_t)(-(int32_t)eax);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* neg result */
    esp += 4; return; /* ret */

}

/**
 * sub_000D02E0
 * Original: 0x000D02E0 - 0x000D02EC (12 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000D02E0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */

loc_000D02E0: ;
    _fa = (uint32_t)(MEM32(0x2414A8)) & 0xFFFFFFFFu; _fb = (uint32_t)(1) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2414A8), 1 (32-bit) */
    _cf = (int)(_fa < _fb);
    eax = _cf ? 0xFFFFFFFF : 0; /* sbb self (CF extend) */
    _fb = 0; /* sbb self: OF clear */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sbb result */
    _cf = (int)((eax) != 0);
    eax = (uint32_t)(-(int32_t)eax);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* neg result */
    esp += 4; return; /* ret */

}

/**
 * sub_000D02F0
 * Original: 0x000D02F0 - 0x000D0304 (20 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000D02F0(void)
{

loc_000D02F0: ;
    ecx = MEM32(0x1D8618);
    MEM8(eax) = 1;
    MEM32(ecx + 0x1DB4) = 0xD0330;
    esp += 4; return; /* ret */

}

/**
 * sub_000D0310
 * Original: 0x000D0310 - 0x000D0328 (24 bytes, 6 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000D0310(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000D0310: ;
    _fa = (uint32_t)(MEM8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D0327; /* je: equal / zero */

loc_000D0315: ;
    MEM8(eax) = 0;
    eax = MEM32(0x1D8618);
    MEM32(eax + 0x1DB4) = 0;

loc_000D0327: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000D0330
 * Original: 0x000D0330 - 0x000D035B (43 bytes, 12 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000D0330(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000D0330: ;
    eax = MEM32(esp + 4);
    ecx = MEM32(eax + 4);
    edx = MEM32(0x2414AC);
    eax = ecx;
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - edx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    MEM32(0x2414AC) = ecx;
    if ((_fa == 0)) goto loc_000D0350; /* je: equal / zero */

loc_000D0349: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM32(0x2414A8) = eax;
    esp += 4; return; /* ret */

loc_000D0350: ;
    MEM32(0x2414A8) = 0;
    esp += 4; return; /* ret */

}

/**
 * sub_000D0360
 * Original: 0x000D0360 - 0x000D036C (12 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000D0360(void)
{

loc_000D0360: ;
    eax = MEM32(0x1D8618);
    MEM32(eax + 0x1DB4) = ecx;
    esp += 4; return; /* ret */

}

/**
 * sub_000D0370
 * Original: 0x000D0370 - 0x000D0371 (1 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000D0370(void)
{

loc_000D0370: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000D0380
 * Original: 0x000D0380 - 0x000D0481 (257 bytes, 82 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000D0380(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000D0380: ;
    edx = MEM32(esp + 4);
    MEM32(esi + 4) = eax;
    MEM32(esi + 0xC) = ecx;
    MEM32(esi + 0x10) = edx;
    eax = MEM32(edi);
    MEM32(esi + 0x18) = eax;
    SET_LO8(ecx, MEM8(edi + 7));
    MEM8(esi + 0x41) = LO8(ecx);
    MEM32(esi + 0x54) = 0x3F800000;
    edx = MEM32(eax);
    MEM32(esi + 0x1C) = edx;
    SET_LO16(eax, MEM16(eax + 0x28));
    PUSH32(esp, ebx);
    MEM16(esi + 0x20) = LO16(eax);
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    eax = esi;
    MEM32(esi + 8) = ebx;
    PUSH32(esp, 0x000D03B9u); RECOMP_ABI_CALL_POP(0x000AAF50u, sub_000AAF50, 0u); /* call 0x000AAF50 */

loc_000D03B9: ;
    SET_LO8(eax, MEM8(esi + 0x41));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0xFF) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0xFF (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000D03F0; /* jne: not equal / not zero */

loc_000D03C0: ;
    eax = MEM32(esi + 0x18);
    MEM8(esi + 0x42) = LO8(ebx);
    SET_LO8(ecx, MEM8(edi + 4));
    MEM8(esi + 0x23) = LO8(ecx);
    ecx = MEM32(eax + 4);
    edx = ZX8(MEM8(edi + 4));
    edx = MEM32(ecx + edx * 4 + 0x10);
    MEM32(esi + 0x24) = edx;
    ecx = ZX8(MEM8(edi + 5));
    edx = MEM32(eax + 4);
    eax = MEM32(edx + ecx * 4 + 0x10);
    MEM32(esi + 0x2C) = eax;
    eax = MEM32(eax + 4);
    MEM32(esi + 0x30) = eax;
    goto loc_000D0444;

loc_000D03F0: ;
    ecx = MEM32(esi + 0x18);
    edx = MEM32(ecx + 0x10);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(MEM8(edx + 2)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), MEM8(edx + 2) (8-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_000D0409; /* jae: above or equal (unsigned >=) */

loc_000D03FB: ;
    edx = MEM32(edx + 0x10);
    eax = ZX8(LO8(eax));
    eax = eax + eax * 2;
    SET_LO8(eax, MEM8(edx + eax * 2));
    goto loc_000D040B;

loc_000D0409: ;
    SET_LO8(eax, LO8(eax) | 0xFF);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */

loc_000D040B: ;
    MEM8(esi + 0x23) = LO8(eax);
    edx = ZX8(LO8(eax));
    eax = MEM32(ecx + 4);
    eax = MEM32(eax + edx * 4 + 0x10);
    MEM32(esi + 0x24) = eax;
    eax = MEM32(ecx + 4);
    SET_LO16(ecx, ZX8(MEM8(ecx + 0x1B)));
    _fa = (uint32_t)(LO16(ecx)) & 0xFFFFu; _fb = (uint32_t)(MEM16(eax + 0xE)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ecx), MEM16(eax + 0xE) (16-bit) */
    if (CMP_B(_fa, _fb)) goto loc_000D042B; /* jb: below (unsigned <) */

loc_000D0429: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_000D042B: ;
    ebx = ZX8(MEM8(eax + 2));
    ecx = ZX16(LO16(ecx));
    _fa = ((int64_t)(int32_t)(ebx) * (int64_t)(int32_t)(ecx) != (int64_t)(int32_t)((uint32_t)(ebx) * (uint32_t)(ecx))); /* imul: CF = OF = the product did not fit */
    ebx = (uint32_t)((int32_t)ebx * (int32_t)ecx);
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + edx;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = MEM32(eax + ebx * 4 + 0x10);
    MEM32(esi + 0x2C) = eax;
    edx = MEM32(eax + 4);
    MEM32(esi + 0x30) = edx;

loc_000D0444: ;
    SET_LO8(eax, MEM8(edi + 6));
    edx = MEM32(esi + 0x2C);
    MEM8(esi + 0x40) = LO8(eax);
    eax = ZX8(MEM8(edi + 6));
    ecx = eax + eax * 2;
    eax = edx + ecx * 8 + 0x38;
    MEM32(esi + 0x3C) = eax;
    eax = MEM32(eax + 0x14);
    ecx = edx;
    MEM32(esi + 0x38) = eax;
    edx = MEM32(ecx + 4);
    edx = edx & 0x280;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x80) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0x80 (32-bit) */
    POP32(esp, ebx);
    if (CMP_NE(_fa, _fb)) goto loc_000D047E; /* jne: not equal / not zero */

loc_000D0475: ;
    MEM32(esp + 4) = esi;
    g_seh_ebp = ebp; sub_000D0490(); return; /* tail jmp 0x000D0490 */

loc_000D047E: ;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000D0490
 * Original: 0x000D0490 - 0x000D0793 (771 bytes, 204 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000D0490(void)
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

loc_000D0490: ;
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x18;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x24);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = ebp;
    PUSH32(esp, 0x000D04A2u); RECOMP_ABI_CALL_POP(0x000AAB30u, sub_000AAB30, 0u); /* call 0x000AAB30 */

loc_000D04A2: ;
    PUSH32(esp, 0x000D04A7u); RECOMP_ABI_CALL_POP(0x000AD350u, sub_000AD350, 0u); /* call 0x000AD350 */

loc_000D04A7: ;
    esi = ebp;
    PUSH32(esp, 0x000D04AEu); RECOMP_ABI_CALL_POP(0x000AA930u, sub_000AA930, 0u); /* call 0x000AA930 */

loc_000D04AE: ;
    eax = MEM32(ebp + 0x18);
    ecx = MEM32(eax);
    eax = MEM32(0x23735C);
    ecx = ecx >> 19;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ebx = 1;
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ebx), LO8(ecx) (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000D0500; /* je: equal / zero */

loc_000D04C4: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D04F4; /* je: equal / zero */

loc_000D04C8: ;
    eax = MEM32(0x237364);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(0x23735C) = ebx;
    if (CMP_NE(_fa, _fb)) goto loc_000D04F4; /* jne: not equal / not zero */

loc_000D04D7: ;
    eax = MEM32(0x236AE0);
    ecx = 0x237358;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237364) = ecx;
    MEM32(0x236AE0) = eax;

loc_000D04F4: ;
    eax = MEM32(0x22DDC8);
    PUSH32(esp, 0x000D04FEu); RECOMP_ABI_CALL_POP(0x00089A10u, sub_00089A10, 0u); /* call 0x00089A10 */

loc_000D04FE: ;
    goto loc_000D0534;

loc_000D0500: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D0534; /* je: equal / zero */

loc_000D0504: ;
    eax = MEM32(0x237364);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(0x23735C) = 0;
    if (CMP_NE(_fa, _fb)) goto loc_000D0534; /* jne: not equal / not zero */

loc_000D0517: ;
    eax = MEM32(0x236AE0);
    ecx = 0x237358;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237364) = ecx;
    MEM32(0x236AE0) = eax;

loc_000D0534: ;
    edx = MEM32(0x2387E8);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(edx + 0x30) = 0x7FFFFFFF;
    MEM32(edx) = 0;
    MEM32(edx + 4) = 0x11000;
    edi = edx + 8;
    ecx = 9;
    { uint32_t _i; int32_t _st = RECOMP_DF_STEP(4); for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*_st) = eax; edi += ecx * _st; }
    ecx = 0; /* rep stosd */
    MEM16(edi) = LO16(eax); edi += RECOMP_DF_STEP(2); /* stosw */
    MEM8(edi) = LO8(eax); edi += RECOMP_DF_STEP(1); /* stosb */
    eax = ebp;
    PUSH32(esp, 0x000D0564u); RECOMP_ABI_CALL_POP(0x000AB2F0u, sub_000AB2F0, 0u); /* call 0x000AB2F0 */

loc_000D0564: ;
    edx = MEM32(ebp + 0x3C);
    eax = MEM32(edx + 0xC);
    _fa = (uint32_t)(MEM8(eax + 1)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(eax + 1), LO8(ebx) (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000D057B; /* jne: not equal / not zero */

loc_000D056F: ;
    eax = MEM32(0x2387E8);
    MEM32(eax + 4) = MEM32(eax + 4) | 0x10000000;
    _fa = (uint32_t)(MEM32(eax + 4)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */

loc_000D057B: ;
    eax = MEM32(0x2387E8);
    MEM32(eax + 4) = MEM32(eax + 4) | 0x4000000;
    _fa = (uint32_t)(MEM32(eax + 4)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    eax = MEM32(0x2387E8);
    MEM32(eax) = MEM32(eax) | 0x1000000;
    _fa = (uint32_t)(MEM32(eax)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    eax = MEM32(0x2387E8);
    PUSH32(esp, 0x000D059Cu); RECOMP_ABI_CALL_POP(0x000BAFE0u, sub_000BAFE0, 0u); /* call 0x000BAFE0 */

loc_000D059C: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D0789; /* je: equal / zero */

loc_000D05A4: ;
    ecx = MEM32(0x2387E8);
    edx = MEM32(ecx + 0x3C);
    SET_LO16(eax, MEM16(edx + 0xC));
    MEM16(ebp + 0x84) = LO16(eax);
    ecx = MEM32(0x2387E8);
    edx = MEM32(ecx + 0x3C);
    eax = MEM32(edx + 8);
    MEM32(ebp + 0x80) = eax;
    ecx = MEM32(0x2387E8);
    edx = MEM32(ecx + 0x3C);
    eax = MEM32(edx);
    edi = ebp;
    MEM32(0x238778) = eax;
    PUSH32(esp, 0x000D05E1u); RECOMP_ABI_CALL_POP(0x000ABD50u, sub_000ABD50, 0u); /* call 0x000ABD50 */

loc_000D05E1: ;
    eax = ebp;
    PUSH32(esp, 0x000D05E8u); RECOMP_ABI_CALL_POP(0x000AAA60u, sub_000AAA60, 0u); /* call 0x000AAA60 */

loc_000D05E8: ;
    ecx = MEM32(ebp + 0x80);
    SET_LO8(eax, MEM8(ecx + 0x38));
    _fb = (uint32_t)(0x60) & 0xFFu; _fbs = (int32_t)(int8_t)(_fb); /* add source, before the write */
    SET_LO8(eax, LO8(eax) + 0x60);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* add result */
    esi = ZX8(LO8(eax));
    PUSH32(esp, esi);
    PUSH32(esp, ebp);
    PUSH32(esp, 0x000D05FDu); RECOMP_ABI_CALL_POP(0x000D07B0u, sub_000D07B0, 8u); /* call 0x000D07B0 */

loc_000D05FD: ;
    edx = MEM32(ebp + 0x38);
    eax = MEM32(edx + 0x90);
    ecx = ZX8(MEM8(eax + 0x4C));
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(esp + 0x18) = ecx;
    MEM32(esp + 0x20) = eax;
    MEM8(esp + 0x2C) = 0;
    fp_push((double)SMEM32(esp + 0x18)); /* fild */
    fp_top() = RECOMP_FP_PC(MEMF(eax + 8) / fp_top()); /* fdivr dword ptr [eax + 8] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    if (CMP_LE(_fas, _fbs)) goto loc_000D0750; /* jle: less or equal (signed <=) */

loc_000D062A: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esi = esi << 4;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEM32(esp + 0x14) = ecx;
    MEM32(esp + 0x1C) = esi;
    goto loc_000D0641;

loc_000D0639: ;
    RECOMP_BACKEDGE();
    esi = MEM32(esp + 0x1C);
    eax = MEM32(esp + 0x20);

loc_000D0641: ;
    edx = ecx + 1;
    MEM32(esp + 0x24) = edx;
    fp_push((double)SMEM32(esp + 0x24)); /* fild */
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    MEMF(0x2260B4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push((double)SMEM32(esp + 0x14)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x94)); /* fmul dword ptr [eax + 0x94] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(0x2260A4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x98)); /* fmul dword ptr [eax + 0x98] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(0x2260A8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x9C)); /* fmul dword ptr [eax + 0x9c] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(0x2260AC) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(eax + ecx * 4 + 0x10);
    fp_pop(); /* fstp st(0) */
    PUSH32(esp, 0x000D06A3u); RECOMP_ABI_CALL_POP(0x00084A80u, sub_00084A80, 0u); /* call 0x00084A80 */

loc_000D06A3: ;
    eax = MEM32(0x2387E8);
    edx = MEM32(0x2260B4);
    ecx = esi + eax + 0x88;
    MEM32(ecx) = edx;
    eax = MEM32(0x2260B8);
    MEM32(ecx + 4) = eax;
    edx = MEM32(0x2260BC);
    MEM32(ecx + 8) = edx;
    eax = MEM32(0x2260C0);
    MEM32(ecx + 0xC) = eax;
    ecx = MEM32(0x2387E8);
    eax = MEM32(0x2260A4);
    edx = esi + ecx + 0xD8;
    MEM32(edx) = eax;
    ecx = MEM32(0x2260A8);
    MEM32(edx + 4) = ecx;
    eax = MEM32(0x2260AC);
    MEM32(edx + 8) = eax;
    ecx = MEM32(0x2260B0);
    MEM32(edx + 0xC) = ecx;
    edi = MEM32(0x2387E8);
    PUSH32(esp, 0x000D0709u); RECOMP_ABI_CALL_POP(0x00083B20u, sub_00083B20, 0u); /* call 0x00083B20 */

loc_000D0709: ;
    edx = MEM32(ebp + 0x2C);
    eax = MEM32(edx + 0x28);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    esi = MEM32(ebp + 0x68);
    if (CMP_EQ(_fa, _fb)) goto loc_000D0725; /* je: equal / zero */

loc_000D0716: ;
    eax = MEM32(ebp + 0x64);
    ecx = MEM32(ebp + 0x5C);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000D0723u); RECOMP_ABI_CALL_POP(0x00083190u, sub_00083190, 0u); /* call 0x00083190 */

loc_000D0723: ;
    goto loc_000D0732;

loc_000D0725: ;
    edx = MEM32(ebp + 0x64);
    eax = MEM32(ebp + 0x60);
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000D0732u); RECOMP_ABI_CALL_POP(0x00083240u, sub_00083240, 0u); /* call 0x00083240 */

loc_000D0732: ;
    SET_LO8(eax, MEM8(esp + 0x34));
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    ecx = ZX8(LO8(eax));
    MEM8(esp + 0x2C) = LO8(eax);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(MEM32(esp + 0x18)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, MEM32(esp + 0x18) (32-bit) */
    MEM32(esp + 0x14) = ecx;
    if (CMP_L(_fas, _fbs)) goto loc_000D0639; /* jl: less (signed <) */

loc_000D0750: ;
    eax = MEM32(0x23714C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D0789; /* je: equal / zero */

loc_000D0759: ;
    eax = MEM32(0x237154);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(0x23714C) = 0;
    if (CMP_NE(_fa, _fb)) goto loc_000D0789; /* jne: not equal / not zero */

loc_000D076C: ;
    eax = MEM32(0x236AE0);
    ecx = 0x237148;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237154) = ecx;
    MEM32(0x236AE0) = eax;

loc_000D0789: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x18;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000D07A0
 * Original: 0x000D07A0 - 0x000D07A1 (1 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000D07A0(void)
{

loc_000D07A0: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000D07B0
 * Original: 0x000D07B0 - 0x000D0FD5 (2085 bytes, 482 insns)
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000D07B0(void)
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

loc_000D07B0: ;
    eax = MEM32(0x237B34);
    _fb = (uint32_t)(0x4C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x4C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = 2;
    PUSH32(esp, esi);
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebp (32-bit) */
    PUSH32(esp, edi);
    if (CMP_EQ(_fa, _fb)) goto loc_000D07F4; /* je: equal / zero */

loc_000D07C7: ;
    _fa = (uint32_t)(MEM32(0x237B3C)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237B3C), edx (32-bit) */
    MEM32(0x237B34) = ebp;
    if (CMP_NE(_fa, _fb)) goto loc_000D07F4; /* jne: not equal / not zero */

loc_000D07D5: ;
    eax = MEM32(0x23784C);
    ecx = 0x237B30;
    MEM32(eax * 4 + 0x237850) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237B3C) = ecx;
    MEM32(0x23784C) = eax;
    goto loc_000D07F9;

loc_000D07F4: ;
    eax = MEM32(0x23784C);

loc_000D07F9: ;
    _fa = (uint32_t)(MEM32(0x237B44)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237B44), edx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D0827; /* je: equal / zero */

loc_000D0801: ;
    _fa = (uint32_t)(MEM32(0x237B4C)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237B4C), edx (32-bit) */
    MEM32(0x237B44) = edx;
    if (CMP_NE(_fa, _fb)) goto loc_000D0827; /* jne: not equal / not zero */

loc_000D080F: ;
    ecx = 0x237B40;
    MEM32(eax * 4 + 0x237850) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237B4C) = ecx;
    MEM32(0x23784C) = eax;

loc_000D0827: ;
    ecx = MEM32(0x237B14);
    esi = 5;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D085C; /* je: equal / zero */

loc_000D0836: ;
    _fa = (uint32_t)(MEM32(0x237B1C)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237B1C), edx (32-bit) */
    MEM32(0x237B14) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000D085C; /* jne: not equal / not zero */

loc_000D0844: ;
    ecx = 0x237B10;
    MEM32(eax * 4 + 0x237850) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237B1C) = ecx;
    MEM32(0x23784C) = eax;

loc_000D085C: ;
    ecx = MEM32(0x237B94);
    ebx = 1;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D0891; /* je: equal / zero */

loc_000D086B: ;
    _fa = (uint32_t)(MEM32(0x237B9C)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237B9C), edx (32-bit) */
    MEM32(0x237B94) = ebx;
    if (CMP_NE(_fa, _fb)) goto loc_000D0891; /* jne: not equal / not zero */

loc_000D0879: ;
    ecx = 0x237B90;
    MEM32(eax * 4 + 0x237850) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237B9C) = ecx;
    MEM32(0x23784C) = eax;

loc_000D0891: ;
    _fa = (uint32_t)(MEM32(0x237B74)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237B74), ebp (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D08BF; /* je: equal / zero */

loc_000D0899: ;
    _fa = (uint32_t)(MEM32(0x237B7C)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237B7C), edx (32-bit) */
    MEM32(0x237B74) = ebp;
    if (CMP_NE(_fa, _fb)) goto loc_000D08BF; /* jne: not equal / not zero */

loc_000D08A7: ;
    ecx = 0x237B70;
    MEM32(eax * 4 + 0x237850) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237B7C) = ecx;
    MEM32(0x23784C) = eax;

loc_000D08BF: ;
    _fa = (uint32_t)(MEM32(0x237B84)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237B84), edx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D08ED; /* je: equal / zero */

loc_000D08C7: ;
    _fa = (uint32_t)(MEM32(0x237B8C)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237B8C), edx (32-bit) */
    MEM32(0x237B84) = edx;
    if (CMP_NE(_fa, _fb)) goto loc_000D08ED; /* jne: not equal / not zero */

loc_000D08D5: ;
    ecx = 0x237B80;
    MEM32(eax * 4 + 0x237850) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237B8C) = ecx;
    MEM32(0x23784C) = eax;

loc_000D08ED: ;
    ecx = MEM32(0x237B54);
    edi = 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D0922; /* je: equal / zero */

loc_000D08FC: ;
    _fa = (uint32_t)(MEM32(0x237B5C)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237B5C), edx (32-bit) */
    MEM32(0x237B54) = edi;
    if (CMP_NE(_fa, _fb)) goto loc_000D0922; /* jne: not equal / not zero */

loc_000D090A: ;
    ecx = 0x237B50;
    MEM32(eax * 4 + 0x237850) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237B5C) = ecx;
    MEM32(0x23784C) = eax;

loc_000D0922: ;
    _fa = (uint32_t)(MEM32(0x237A54)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237A54), ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D0950; /* je: equal / zero */

loc_000D092A: ;
    _fa = (uint32_t)(MEM32(0x237A5C)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237A5C), edx (32-bit) */
    MEM32(0x237A54) = ebx;
    if (CMP_NE(_fa, _fb)) goto loc_000D0950; /* jne: not equal / not zero */

loc_000D0938: ;
    ecx = 0x237A50;
    MEM32(eax * 4 + 0x237850) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237A5C) = ecx;
    MEM32(0x23784C) = eax;

loc_000D0950: ;
    _fa = (uint32_t)(MEM32(0x237A64)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237A64), ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D097E; /* je: equal / zero */

loc_000D0958: ;
    _fa = (uint32_t)(MEM32(0x237A6C)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237A6C), edx (32-bit) */
    MEM32(0x237A64) = ebx;
    if (CMP_NE(_fa, _fb)) goto loc_000D097E; /* jne: not equal / not zero */

loc_000D0966: ;
    ecx = 0x237A60;
    MEM32(eax * 4 + 0x237850) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237A6C) = ecx;
    MEM32(0x23784C) = eax;

loc_000D097E: ;
    _fa = (uint32_t)(MEM32(0x237A94)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237A94), ebp (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D09AC; /* je: equal / zero */

loc_000D0986: ;
    _fa = (uint32_t)(MEM32(0x237A9C)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237A9C), edx (32-bit) */
    MEM32(0x237A94) = ebp;
    if (CMP_NE(_fa, _fb)) goto loc_000D09AC; /* jne: not equal / not zero */

loc_000D0994: ;
    ecx = 0x237A90;
    MEM32(eax * 4 + 0x237850) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237A9C) = ecx;
    MEM32(0x23784C) = eax;

loc_000D09AC: ;
    _fa = (uint32_t)(MEM32(0x237A84)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237A84), ebp (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D09DA; /* je: equal / zero */

loc_000D09B4: ;
    _fa = (uint32_t)(MEM32(0x237A8C)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237A8C), edx (32-bit) */
    MEM32(0x237A84) = ebp;
    if (CMP_NE(_fa, _fb)) goto loc_000D09DA; /* jne: not equal / not zero */

loc_000D09C2: ;
    ecx = 0x237A80;
    MEM32(eax * 4 + 0x237850) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237A8C) = ecx;
    MEM32(0x23784C) = eax;

loc_000D09DA: ;
    _fa = (uint32_t)(MEM32(0x237AA4)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237AA4), ebp (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D0A08; /* je: equal / zero */

loc_000D09E2: ;
    _fa = (uint32_t)(MEM32(0x237AAC)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237AAC), edx (32-bit) */
    MEM32(0x237AA4) = ebp;
    if (CMP_NE(_fa, _fb)) goto loc_000D0A08; /* jne: not equal / not zero */

loc_000D09F0: ;
    ecx = 0x237AA0;
    MEM32(eax * 4 + 0x237850) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237AAC) = ecx;
    MEM32(0x23784C) = eax;

loc_000D0A08: ;
    _fa = (uint32_t)(MEM32(0x237C14)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237C14), edx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D0A36; /* je: equal / zero */

loc_000D0A10: ;
    _fa = (uint32_t)(MEM32(0x237C1C)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237C1C), edx (32-bit) */
    MEM32(0x237C14) = edx;
    if (CMP_NE(_fa, _fb)) goto loc_000D0A36; /* jne: not equal / not zero */

loc_000D0A1E: ;
    ecx = 0x237C10;
    MEM32(eax * 4 + 0x237850) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237C1C) = ecx;
    MEM32(0x23784C) = eax;

loc_000D0A36: ;
    eax = MEM32(esp + 0x60);
    ecx = MEM32(eax + 0x38);
    eax = MEM32(ecx + 0xBC);
    ebx = 1;
    PUSH32(esp, 0x000D0A4Du); RECOMP_ABI_CALL_POP(0x00084A80u, sub_00084A80, 0u); /* call 0x00084A80 */

loc_000D0A4D: ;
    _fa = (uint32_t)(MEM32(0x237D34)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237D34), ebp (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D0A83; /* je: equal / zero */

loc_000D0A55: ;
    eax = MEM32(0x237D3C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(0x237D34) = ebp;
    if (CMP_NE(_fa, _fb)) goto loc_000D0A83; /* jne: not equal / not zero */

loc_000D0A64: ;
    eax = MEM32(0x23784C);
    ecx = 0x237D30;
    MEM32(eax * 4 + 0x237850) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237D3C) = ecx;
    MEM32(0x23784C) = eax;
    goto loc_000D0A88;

loc_000D0A83: ;
    eax = MEM32(0x23784C);

loc_000D0A88: ;
    ecx = MEM32(0x237D44);
    ebx = 1;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D0ABF; /* je: equal / zero */

loc_000D0A97: ;
    ecx = MEM32(0x237D4C);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(0x237D44) = ebx;
    if (CMP_NE(_fa, _fb)) goto loc_000D0ABF; /* jne: not equal / not zero */

loc_000D0AA7: ;
    ecx = 0x237D40;
    MEM32(eax * 4 + 0x237850) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237D4C) = ecx;
    MEM32(0x23784C) = eax;

loc_000D0ABF: ;
    _fa = (uint32_t)(MEM32(0x237D14)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237D14), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D0AEF; /* je: equal / zero */

loc_000D0AC7: ;
    ecx = MEM32(0x237D1C);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(0x237D14) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000D0AEF; /* jne: not equal / not zero */

loc_000D0AD7: ;
    ecx = 0x237D10;
    MEM32(eax * 4 + 0x237850) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237D1C) = ecx;
    MEM32(0x23784C) = eax;

loc_000D0AEF: ;
    edx = MEM32(0x237D94);
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ebx (32-bit) */
    esi = 0x237D90;
    if (CMP_EQ(_fa, _fb)) goto loc_000D0B23; /* je: equal / zero */

loc_000D0AFE: ;
    ecx = MEM32(0x237D9C);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    edx = ebx;
    MEM32(0x237D94) = edx;
    if (CMP_NE(_fa, _fb)) goto loc_000D0B23; /* jne: not equal / not zero */

loc_000D0B10: ;
    MEM32(eax * 4 + 0x237850) = esi;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237D9C) = esi;
    MEM32(0x23784C) = eax;

loc_000D0B23: ;
    _fa = (uint32_t)(MEM32(0x237D74)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237D74), ebp (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D0B53; /* je: equal / zero */

loc_000D0B2B: ;
    ecx = MEM32(0x237D7C);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(0x237D74) = ebp;
    if (CMP_NE(_fa, _fb)) goto loc_000D0B53; /* jne: not equal / not zero */

loc_000D0B3B: ;
    ecx = 0x237D70;
    MEM32(eax * 4 + 0x237850) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237D7C) = ecx;
    MEM32(0x23784C) = eax;

loc_000D0B53: ;
    _fa = (uint32_t)(MEM32(0x237D84)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237D84), ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D0B83; /* je: equal / zero */

loc_000D0B5B: ;
    ecx = MEM32(0x237D8C);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(0x237D84) = ebx;
    if (CMP_NE(_fa, _fb)) goto loc_000D0B83; /* jne: not equal / not zero */

loc_000D0B6B: ;
    ecx = 0x237D80;
    MEM32(eax * 4 + 0x237850) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237D8C) = ecx;
    MEM32(0x23784C) = eax;

loc_000D0B83: ;
    _fa = (uint32_t)(MEM32(0x237D54)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237D54), edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D0BB3; /* je: equal / zero */

loc_000D0B8B: ;
    ecx = MEM32(0x237D5C);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(0x237D54) = edi;
    if (CMP_NE(_fa, _fb)) goto loc_000D0BB3; /* jne: not equal / not zero */

loc_000D0B9B: ;
    ecx = 0x237D50;
    MEM32(eax * 4 + 0x237850) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237D5C) = ecx;
    MEM32(0x23784C) = eax;

loc_000D0BB3: ;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D0BDA; /* je: equal / zero */

loc_000D0BB7: ;
    ecx = MEM32(0x237D9C);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(0x237D94) = ebx;
    if (CMP_NE(_fa, _fb)) goto loc_000D0BDA; /* jne: not equal / not zero */

loc_000D0BC7: ;
    MEM32(eax * 4 + 0x237850) = esi;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237D9C) = esi;
    MEM32(0x23784C) = eax;

loc_000D0BDA: ;
    _fa = (uint32_t)(MEM32(0x237C54)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237C54), ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D0C0A; /* je: equal / zero */

loc_000D0BE2: ;
    ecx = MEM32(0x237C5C);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(0x237C54) = ebx;
    if (CMP_NE(_fa, _fb)) goto loc_000D0C0A; /* jne: not equal / not zero */

loc_000D0BF2: ;
    ecx = 0x237C50;
    MEM32(eax * 4 + 0x237850) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237C5C) = ecx;
    MEM32(0x23784C) = eax;

loc_000D0C0A: ;
    _fa = (uint32_t)(MEM32(0x237C64)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237C64), ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D0C3A; /* je: equal / zero */

loc_000D0C12: ;
    ecx = MEM32(0x237C6C);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(0x237C64) = ebx;
    if (CMP_NE(_fa, _fb)) goto loc_000D0C3A; /* jne: not equal / not zero */

loc_000D0C22: ;
    ecx = 0x237C60;
    MEM32(eax * 4 + 0x237850) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237C6C) = ecx;
    MEM32(0x23784C) = eax;

loc_000D0C3A: ;
    _fa = (uint32_t)(MEM32(0x237C94)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237C94), ebp (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D0C6A; /* je: equal / zero */

loc_000D0C42: ;
    ecx = MEM32(0x237C9C);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(0x237C94) = ebp;
    if (CMP_NE(_fa, _fb)) goto loc_000D0C6A; /* jne: not equal / not zero */

loc_000D0C52: ;
    ecx = 0x237C90;
    MEM32(eax * 4 + 0x237850) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237C9C) = ecx;
    MEM32(0x23784C) = eax;

loc_000D0C6A: ;
    _fa = (uint32_t)(MEM32(0x237C84)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237C84), ebp (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D0C9A; /* je: equal / zero */

loc_000D0C72: ;
    ecx = MEM32(0x237C8C);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(0x237C84) = ebp;
    if (CMP_NE(_fa, _fb)) goto loc_000D0C9A; /* jne: not equal / not zero */

loc_000D0C82: ;
    ecx = 0x237C80;
    MEM32(eax * 4 + 0x237850) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237C8C) = ecx;
    MEM32(0x23784C) = eax;

loc_000D0C9A: ;
    _fa = (uint32_t)(MEM32(0x237CA4)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237CA4), ebp (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D0CCA; /* je: equal / zero */

loc_000D0CA2: ;
    ecx = MEM32(0x237CAC);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(0x237CA4) = ebp;
    if (CMP_NE(_fa, _fb)) goto loc_000D0CCA; /* jne: not equal / not zero */

loc_000D0CB2: ;
    ecx = 0x237CA0;
    MEM32(eax * 4 + 0x237850) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237CAC) = ecx;
    MEM32(0x23784C) = eax;

loc_000D0CCA: ;
    _fa = (uint32_t)(MEM32(0x237E14)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237E14), ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D0CFA; /* je: equal / zero */

loc_000D0CD2: ;
    ecx = MEM32(0x237E1C);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(0x237E14) = ebx;
    if (CMP_NE(_fa, _fb)) goto loc_000D0CFA; /* jne: not equal / not zero */

loc_000D0CE2: ;
    ecx = 0x237E10;
    MEM32(eax * 4 + 0x237850) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237E1C) = ecx;
    MEM32(0x23784C) = eax;

loc_000D0CFA: ;
    _fa = (uint32_t)(MEM32(0x23768C)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23768C), ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D0D30; /* je: equal / zero */

loc_000D0D02: ;
    eax = MEM32(0x237694);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(0x23768C) = ebx;
    if (CMP_NE(_fa, _fb)) goto loc_000D0D30; /* jne: not equal / not zero */

loc_000D0D11: ;
    eax = MEM32(0x236AE0);
    ecx = 0x237688;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237694) = ecx;
    MEM32(0x236AE0) = eax;
    goto loc_000D0D35;

loc_000D0D30: ;
    eax = MEM32(0x236AE0);

loc_000D0D35: ;
    ecx = MEM32(0x23719C);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D0D6B; /* je: equal / zero */

loc_000D0D3F: ;
    ecx = MEM32(0x2371A4);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(0x23719C) = 0;
    if (CMP_NE(_fa, _fb)) goto loc_000D0D6B; /* jne: not equal / not zero */

loc_000D0D53: ;
    ecx = 0x237198;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2371A4) = ecx;
    MEM32(0x236AE0) = eax;

loc_000D0D6B: ;
    _fa = (uint32_t)(MEM32(0x23714C)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23714C), ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D0D9B; /* je: equal / zero */

loc_000D0D73: ;
    ecx = MEM32(0x237154);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(0x23714C) = ebx;
    if (CMP_NE(_fa, _fb)) goto loc_000D0D9B; /* jne: not equal / not zero */

loc_000D0D83: ;
    ecx = 0x237148;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237154) = ecx;
    MEM32(0x236AE0) = eax;

loc_000D0D9B: ;
    _fa = (uint32_t)(MEM32(0x23715C)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23715C), ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D0DCB; /* je: equal / zero */

loc_000D0DA3: ;
    ecx = MEM32(0x237164);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(0x23715C) = ebx;
    if (CMP_NE(_fa, _fb)) goto loc_000D0DCB; /* jne: not equal / not zero */

loc_000D0DB3: ;
    ecx = 0x237158;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237164) = ecx;
    MEM32(0x236AE0) = eax;

loc_000D0DCB: ;
    ecx = MEM32(0x23716C);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D0E01; /* je: equal / zero */

loc_000D0DD5: ;
    ecx = MEM32(0x237174);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(0x23716C) = 0;
    if (CMP_NE(_fa, _fb)) goto loc_000D0E01; /* jne: not equal / not zero */

loc_000D0DE9: ;
    ecx = 0x237168;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237174) = ecx;
    MEM32(0x236AE0) = eax;

loc_000D0E01: ;
    edx = MEM32(0x23717C);
    ecx = 0x302;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D0E38; /* je: equal / zero */

loc_000D0E10: ;
    MEM32(0x23717C) = ecx;
    ecx = MEM32(0x237184);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000D0E38; /* jne: not equal / not zero */

loc_000D0E20: ;
    ecx = 0x237178;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237184) = ecx;
    MEM32(0x236AE0) = eax;

loc_000D0E38: ;
    edx = MEM32(0x23718C);
    ecx = 0x303;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D0E6F; /* je: equal / zero */

loc_000D0E47: ;
    MEM32(0x23718C) = ecx;
    ecx = MEM32(0x237194);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000D0E6F; /* jne: not equal / not zero */

loc_000D0E57: ;
    ecx = 0x237188;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237194) = ecx;
    MEM32(0x236AE0) = eax;

loc_000D0E6F: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ebx = 3;
    PUSH32(esp, 0x000D0E7Bu); RECOMP_ABI_CALL_POP(0x00084A80u, sub_00084A80, 0u); /* call 0x00084A80 */

loc_000D0E7B: ;
    eax = MEM32(0x238114);
    ecx = 1;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D0EB6; /* je: equal / zero */

loc_000D0E89: ;
    eax = MEM32(0x23811C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(0x238114) = ecx;
    if (CMP_NE(_fa, _fb)) goto loc_000D0EB6; /* jne: not equal / not zero */

loc_000D0E98: ;
    edx = MEM32(0x23784C);
    eax = 0x238110;
    MEM32(edx * 4 + 0x237850) = eax;
    edx++;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x23811C) = eax;
    MEM32(0x23784C) = edx;

loc_000D0EB6: ;
    _fa = (uint32_t)(MEM32(0x238154)) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x238154), ecx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D0EEB; /* je: equal / zero */

loc_000D0EBE: ;
    eax = MEM32(0x23815C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(0x238154) = ecx;
    if (CMP_NE(_fa, _fb)) goto loc_000D0EEB; /* jne: not equal / not zero */

loc_000D0ECD: ;
    ecx = MEM32(0x23784C);
    eax = 0x238150;
    MEM32(ecx * 4 + 0x237850) = eax;
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x23815C) = eax;
    MEM32(0x23784C) = ecx;

loc_000D0EEB: ;
    ecx = MEM32(esp + 0x60);
    edx = MEM32(ecx + 0x38);
    eax = MEM32(edx + 0x90);
    ecx = MEM32(ecx + 0x18);
    fp_push(MEMF(eax + 4)); /* fld float */
    SET_LO8(edx, MEM8(ecx + 0x19));
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), 0 (8-bit) */
    MEM32(esp + 0x10) = 0x3F800000;
    MEM32(esp + 0x14) = 0;
    MEM32(esp + 0x18) = 0;
    esi = esp + 0x10;
    if (CMP_BE(_fa, _fb)) goto loc_000D0F3C; /* jbe: below or equal (unsigned <=) */

loc_000D0F23: ;
    edi = MEM32(ecx + 0x1C);

loc_000D0F26: ;
    RECOMP_BACKEDGE();
    ecx = ZX8(LO8(eax));
    ecx = MEM32(edi + ecx * 4);
    _fa = (uint32_t)(MEM32(ecx)) & 0xFFFFFFFFu; _fb = (uint32_t)(3) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(ecx), 3 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D0F39; /* je: equal / zero */

loc_000D0F31: ;
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(edx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_000D0F26; /* jb: below (unsigned <) */

loc_000D0F37: ;
    goto loc_000D0F3C;

loc_000D0F39: ;
    esi = MEM32(ecx + 0x38);

loc_000D0F3C: ;
    eax = MEM32(esi + 4);
    MEMF(esp + 0x2C) = (float)fp_top(); /* fst */
    edx = MEM32(esi);
    MEMF(esp + 0x30) = (float)fp_top(); /* fst */
    ecx = MEM32(esi + 8);
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x20) = eax;
    eax = MEM32(esp + 0x64);
    MEM32(esp + 0x1C) = edx;
    edx = MEM32(0x2387E8);
    MEM32(esp + 0x24) = ecx;
    eax = eax << 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = 0x10;
    esi = esp + 0x1C;
    edi = eax + edx + 0x98;
    MEM32(esp + 0x28) = 0x3F800000;
    MEM32(esp + 0x38) = 0x3F800000;
    MEM32(esp + 0x3C) = 0x3E99999A;
    MEM32(esp + 0x40) = 0x3E99999A;
    MEM32(esp + 0x44) = 0x3E99999A;
    MEM32(esp + 0x48) = 0x3F800000;
    MEM32(esp + 0x4C) = 0x3F4CCCCD;
    MEM32(esp + 0x50) = 0x3F4CCCCD;
    MEM32(esp + 0x54) = 0x3F4CCCCD;
    MEM32(esp + 0x58) = 0x3F800000;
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
    POP32(esp, ebp);
    POP32(esp, ebx);
    _fb = (uint32_t)(0x4C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x4C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000D0FE0
 * Original: 0x000D0FE0 - 0x000D0FE6 (6 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000D0FE0(void)
{

loc_000D0FE0: ;
    MEM32(0x1D6170) = eax;
    esp += 4; return; /* ret */

}

/**
 * sub_000D0FF0
 * Original: 0x000D0FF0 - 0x000D1053 (99 bytes, 36 insns)
 * Category: game_render
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000D0FF0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000D0FF0: ;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x80) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0x80 (32-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_000D1014; /* jae: above or equal (unsigned >=) */

loc_000D0FF8: ;
    eax = MEM32(0x1D6170);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(MEM32(0x1D6174)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, MEM32(0x1D6174) (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_000D1052; /* jb: below (unsigned <) */

loc_000D1005: ;
    eax = MEM32(0x1D94D0);
    PUSH32(esp, eax);
    eax = eax >> 1;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, eax);
    PUSH32(esp, 0x000D1013u); RECOMP_ABI_CALL_POP(0x001B7760u, sub_001B7760, 8u); /* call 0x001B7760 */

loc_000D1013: ;
    esp += 4; return; /* ret */

loc_000D1014: ;
    eax = MEM32(0x1D8618);
    edx = MEM32(eax);
    eax = MEM32(eax + 4);
    PUSH32(esp, esi);
    esi = edx + ecx * 4;
    _fb = (uint32_t)(0x200) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x200;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, eax (32-bit) */
    POP32(esp, esi);
    if (CMP_AE(_fa, _fb)) goto loc_000D102F; /* jae: above or equal (unsigned >=) */

loc_000D102C: ;
    eax = edx;
    esp += 4; return; /* ret */

loc_000D102F: ;
    eax = MEM32(0x1D94D0);
    edx = eax;
    eax = eax >> 1;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = ecx * 4 + 0x204;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, eax (32-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_000D1045; /* jbe: below or equal (unsigned <=) */

loc_000D1043: ;
    eax = ecx;

loc_000D1045: ;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edx (32-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_000D104B; /* jbe: below or equal (unsigned <=) */

loc_000D1049: ;
    edx = ecx;

loc_000D104B: ;
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000D1052u); RECOMP_ABI_CALL_POP(0x001B7760u, sub_001B7760, 8u); /* call 0x001B7760 */

loc_000D1052: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000D1060
 * Original: 0x000D1060 - 0x000D1241 (481 bytes, 161 insns)
 * Category: game_render
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000D1060(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000D1060: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x5C) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x5C (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000D1071; /* jge: greater or equal (signed >=) */

loc_000D1065: ;
    ecx = MEM32(eax * 4 + 0x207E50);
    g_seh_ebp = ebp; RECOMP_ITAIL(0x001BBA80u); return; /* manual tail jmp 0x001BBA80 */

loc_000D1071: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x88) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x88 (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000D108D; /* jge: greater or equal (signed >=) */

loc_000D1078: ;
    ecx = MEM32(eax * 4 + 0x207C20);
    MEM32(0x1D8620) = MEM32(0x1D8620) | ecx;
    _fa = (uint32_t)(MEM32(0x1D8620)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM32(eax * 4 + 0x1D8628) = edx;
    esp += 4; return; /* ret */

loc_000D108D: ;
    if (CMP_NE(_fa, _fb)) goto loc_000D10AB; /* jne: not equal / not zero */

loc_000D108F: ;
    eax = MEM32(0x1D8618);
    MEM32(eax + 0x790) = edx;
    MEM32(0x1D8620) = MEM32(0x1D8620) | 0x4000;
    _fa = (uint32_t)(MEM32(0x1D8620)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM32(0x1D8848) = edx;
    esp += 4; return; /* ret */

loc_000D10AB: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x89) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x89 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000D10B9; /* jne: not equal / not zero */

loc_000D10B2: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000D10B8u); RECOMP_ABI_CALL_POP(0x001BBA00u, sub_001BBA00, 4u); /* call 0x001BBA00 */

loc_000D10B8: ;
    esp += 4; return; /* ret */

loc_000D10B9: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x8A) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x8A (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000D10C7; /* jne: not equal / not zero */

loc_000D10C0: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000D10C6u); RECOMP_ABI_CALL_POP(0x001BB120u, sub_001BB120, 4u); /* call 0x001BB120 */

loc_000D10C6: ;
    esp += 4; return; /* ret */

loc_000D10C7: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x8B) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x8B (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000D10D5; /* jne: not equal / not zero */

loc_000D10CE: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000D10D4u); RECOMP_ABI_CALL_POP(0x001BB930u, sub_001BB930, 4u); /* call 0x001BB930 */

loc_000D10D4: ;
    esp += 4; return; /* ret */

loc_000D10D5: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x8C) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x8C (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000D10E3; /* jne: not equal / not zero */

loc_000D10DC: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000D10E2u); RECOMP_ABI_CALL(0x001BB980u, sub_001BB980); /* call 0x001BB980 */

loc_000D10E2: ;
    esp += 4; return; /* ret */

loc_000D10E3: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x8D) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x8D (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000D10F1; /* jne: not equal / not zero */

loc_000D10EA: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000D10F0u); RECOMP_ABI_CALL(0x001BB9A0u, sub_001BB9A0); /* call 0x001BB9A0 */

loc_000D10F0: ;
    esp += 4; return; /* ret */

loc_000D10F1: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x8E) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x8E (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000D10FF; /* jne: not equal / not zero */

loc_000D10F8: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000D10FEu); RECOMP_ABI_CALL_POP(0x001BB250u, sub_001BB250, 4u); /* call 0x001BB250 */

loc_000D10FE: ;
    esp += 4; return; /* ret */

loc_000D10FF: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x8F) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x8F (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000D110D; /* jne: not equal / not zero */

loc_000D1106: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000D110Cu); RECOMP_ABI_CALL_POP(0x001BB2A0u, sub_001BB2A0, 4u); /* call 0x001BB2A0 */

loc_000D110C: ;
    esp += 4; return; /* ret */

loc_000D110D: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x90) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x90 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000D111B; /* jne: not equal / not zero */

loc_000D1114: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000D111Au); RECOMP_ABI_CALL_POP(0x001BB340u, sub_001BB340, 4u); /* call 0x001BB340 */

loc_000D111A: ;
    esp += 4; return; /* ret */

loc_000D111B: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x91) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x91 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000D1129; /* jne: not equal / not zero */

loc_000D1122: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000D1128u); RECOMP_ABI_CALL_POP(0x001BB3F0u, sub_001BB3F0, 4u); /* call 0x001BB3F0 */

loc_000D1128: ;
    esp += 4; return; /* ret */

loc_000D1129: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x93) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x93 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000D1137; /* jne: not equal / not zero */

loc_000D1130: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000D1136u); RECOMP_ABI_CALL_POP(0x001BB180u, sub_001BB180, 4u); /* call 0x001BB180 */

loc_000D1136: ;
    esp += 4; return; /* ret */

loc_000D1137: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x92) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x92 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000D1145; /* jne: not equal / not zero */

loc_000D113E: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000D1144u); RECOMP_ABI_CALL(0x001BB200u, sub_001BB200); /* call 0x001BB200 */

loc_000D1144: ;
    esp += 4; return; /* ret */

loc_000D1145: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x94) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x94 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000D1153; /* jne: not equal / not zero */

loc_000D114C: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000D1152u); RECOMP_ABI_CALL_POP(0x001BB470u, sub_001BB470, 4u); /* call 0x001BB470 */

loc_000D1152: ;
    esp += 4; return; /* ret */

loc_000D1153: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x95) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x95 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000D1161; /* jne: not equal / not zero */

loc_000D115A: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000D1160u); RECOMP_ABI_CALL_POP(0x001BB740u, sub_001BB740, 4u); /* call 0x001BB740 */

loc_000D1160: ;
    esp += 4; return; /* ret */

loc_000D1161: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x96) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x96 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000D116F; /* jne: not equal / not zero */

loc_000D1168: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000D116Eu); RECOMP_ABI_CALL_POP(0x001BB8D0u, sub_001BB8D0, 4u); /* call 0x001BB8D0 */

loc_000D116E: ;
    esp += 4; return; /* ret */

loc_000D116F: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x97) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x97 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000D117D; /* jne: not equal / not zero */

loc_000D1176: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000D117Cu); RECOMP_ABI_CALL_POP(0x001BB0A0u, sub_001BB0A0, 4u); /* call 0x001BB0A0 */

loc_000D117C: ;
    esp += 4; return; /* ret */

loc_000D117D: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x98) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x98 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000D118B; /* jne: not equal / not zero */

loc_000D1184: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000D118Au); RECOMP_ABI_CALL_POP(0x001BB850u, sub_001BB850, 4u); /* call 0x001BB850 */

loc_000D118A: ;
    esp += 4; return; /* ret */

loc_000D118B: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x99) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x99 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000D1199; /* jne: not equal / not zero */

loc_000D1192: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000D1198u); RECOMP_ABI_CALL_POP(0x001BB890u, sub_001BB890, 4u); /* call 0x001BB890 */

loc_000D1198: ;
    esp += 4; return; /* ret */

loc_000D1199: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x9A) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x9A (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000D11A7; /* jne: not equal / not zero */

loc_000D11A0: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000D11A6u); RECOMP_ABI_CALL_POP(0x001BB7F0u, sub_001BB7F0, 4u); /* call 0x001BB7F0 */

loc_000D11A6: ;
    esp += 4; return; /* ret */

loc_000D11A7: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x9B) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x9B (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000D11B5; /* jne: not equal / not zero */

loc_000D11AE: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000D11B4u); RECOMP_ABI_CALL_POP(0x001BB820u, sub_001BB820, 4u); /* call 0x001BB820 */

loc_000D11B4: ;
    esp += 4; return; /* ret */

loc_000D11B5: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x9C) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x9C (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000D11C3; /* jne: not equal / not zero */

loc_000D11BC: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000D11C2u); RECOMP_ABI_CALL_POP(0x001BB0E0u, sub_001BB0E0, 4u); /* call 0x001BB0E0 */

loc_000D11C2: ;
    esp += 4; return; /* ret */

loc_000D11C3: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x9D) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x9D (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000D11D1; /* jne: not equal / not zero */

loc_000D11CA: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000D11D0u); RECOMP_ABI_CALL_POP(0x001BB4D0u, sub_001BB4D0, 4u); /* call 0x001BB4D0 */

loc_000D11D0: ;
    esp += 4; return; /* ret */

loc_000D11D1: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x9E) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x9E (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000D11DF; /* jne: not equal / not zero */

loc_000D11D8: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000D11DEu); RECOMP_ABI_CALL_POP(0x001BB8B0u, sub_001BB8B0, 4u); /* call 0x001BB8B0 */

loc_000D11DE: ;
    esp += 4; return; /* ret */

loc_000D11DF: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x9F) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x9F (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000D11ED; /* jne: not equal / not zero */

loc_000D11E6: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000D11ECu); RECOMP_ABI_CALL_POP(0x001BB540u, sub_001BB540, 4u); /* call 0x001BB540 */

loc_000D11EC: ;
    esp += 4; return; /* ret */

loc_000D11ED: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xA0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xA0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000D11FB; /* jne: not equal / not zero */

loc_000D11F4: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000D11FAu); RECOMP_ABI_CALL_POP(0x001BB5C0u, sub_001BB5C0, 4u); /* call 0x001BB5C0 */

loc_000D11FA: ;
    esp += 4; return; /* ret */

loc_000D11FB: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xA1) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xA1 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000D1209; /* jne: not equal / not zero */

loc_000D1202: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000D1208u); RECOMP_ABI_CALL_POP(0x001BB600u, sub_001BB600, 4u); /* call 0x001BB600 */

loc_000D1208: ;
    esp += 4; return; /* ret */

loc_000D1209: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xA2) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xA2 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000D1217; /* jne: not equal / not zero */

loc_000D1210: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000D1216u); RECOMP_ABI_CALL_POP(0x001BB670u, sub_001BB670, 4u); /* call 0x001BB670 */

loc_000D1216: ;
    esp += 4; return; /* ret */

loc_000D1217: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xA3) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xA3 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000D1225; /* jne: not equal / not zero */

loc_000D121E: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000D1224u); RECOMP_ABI_CALL_POP(0x001BB6E0u, sub_001BB6E0, 4u); /* call 0x001BB6E0 */

loc_000D1224: ;
    esp += 4; return; /* ret */

loc_000D1225: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xA4) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xA4 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000D1233; /* jne: not equal / not zero */

loc_000D122C: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000D1232u); RECOMP_ABI_CALL_POP(0x001BB700u, sub_001BB700, 4u); /* call 0x001BB700 */

loc_000D1232: ;
    esp += 4; return; /* ret */

loc_000D1233: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xA5) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xA5 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000D1240; /* jne: not equal / not zero */

loc_000D123A: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000D1240u); RECOMP_ABI_CALL_POP(0x001BB720u, sub_001BB720, 4u); /* call 0x001BB720 */

loc_000D1240: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000D1250
 * Original: 0x000D1250 - 0x000D12E1 (145 bytes, 57 insns)
 * Category: game_render
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000D1250(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000D1250: ;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0xC) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0xC (32-bit) */
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    ebx = ecx;
    if (CMP_GE(_fas, _fbs)) goto loc_000D127F; /* jge: greater or equal (signed >=) */

loc_000D1259: ;
    ecx = eax;
    esi = 1;
    esi = esi << ((LO8(ecx)) & 31u);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = MEM32(0x1D8620);
    eax = eax << 5;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = ecx | esi;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + edx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, esi);
    MEM32(eax * 4 + 0x1D5F68) = ebx;
    MEM32(0x1D8620) = ecx;
    POP32(esp, ebx);
    esp += 4; return; /* ret */

loc_000D127F: ;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x16) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0x16 (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000D12A8; /* jge: greater or equal (signed >=) */

loc_000D1284: ;
    esi = MEM32(0x1D8620);
    ecx = MEM32(edx * 4 + 0x207D38);
    esi = esi | ecx;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    eax = eax << 5;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEM32(0x1D8620) = esi;
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + edx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, esi);
    MEM32(eax * 4 + 0x1D5F68) = ebx;
    POP32(esp, ebx);
    esp += 4; return; /* ret */

loc_000D12A8: ;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0x1C (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000D12B8; /* jne: not equal / not zero */

loc_000D12AD: ;
    PUSH32(esp, ebx);
    esi = eax;
    PUSH32(esp, 0x000D12B5u); RECOMP_ABI_CALL_POP(0x001BBB00u, sub_001BBB00, 4u); /* call 0x001BBB00 */

loc_000D12B5: ;
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

loc_000D12B8: ;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x1D) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0x1D (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000D12C5; /* jne: not equal / not zero */

loc_000D12BD: ;
    PUSH32(esp, 0x000D12C2u); RECOMP_ABI_CALL_POP(0x001BBC80u, sub_001BBC80, 0u); /* call 0x001BBC80 */

loc_000D12C2: ;
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

loc_000D12C5: ;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x1E) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0x1E (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000D12D2; /* jne: not equal / not zero */

loc_000D12CA: ;
    PUSH32(esp, 0x000D12CFu); RECOMP_ABI_CALL_POP(0x001BBCD0u, sub_001BBCD0, 0u); /* call 0x001BBCD0 */

loc_000D12CF: ;
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

loc_000D12D2: ;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x1B) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0x1B (32-bit) */
    if (CMP_G(_fas, _fbs)) goto loc_000D12DE; /* jg: greater (signed >) */

loc_000D12D7: ;
    PUSH32(esp, ebx);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000D12DEu); RECOMP_ABI_CALL_POP(0x001BBC10u, sub_001BBC10, 8u); /* call 0x001BBC10 */

loc_000D12DE: ;
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_000D12F0
 * Original: 0x000D12F0 - 0x000D130C (28 bytes, 10 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000D12F0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000D12F0: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM8(eax) = LO8(ecx);
    MEM8(eax + 1) = 1;
    MEM8(eax + 2) = LO8(ecx);
    MEM32(eax + 4) = ecx;
    MEM32(eax + 8) = ecx;
    MEM32(eax + 0xC) = ecx;
    MEM32(eax + 0x10) = ecx;
    MEM16(eax + 0x1C) = LO16(ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_000D1310
 * Original: 0x000D1310 - 0x000D14CF (447 bytes, 144 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000D1310(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000D1310: ;
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    SET_LO8(edx, MEM8(ecx));
    MEM8(esi) = LO8(edx);
    PUSH32(esp, ebx);
    PUSH32(esp, edi);
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + 1;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    SET_LO8(edx, MEM8(ecx));
    MEM8(esi + 1) = LO8(edx);
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + 1;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    SET_LO8(edx, MEM8(ecx));
    MEM8(esi + 2) = LO8(edx);
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + 1;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x2C);
    edx = MEM32(ecx);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax + 0x2C) = ecx;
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
    _fa = (uint32_t)(MEM8(esi + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(esi + 2), 1 (8-bit) */
    MEM32(esi + 0x14) = edx;
    MEM32(esi + 0x18) = edi;
    if (TEST_Z(_fa, _fb)) goto loc_000D13C8; /* je: equal / zero */

loc_000D13B3: ;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0xFFFFFFFFu (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000D13C2; /* jne: not equal / not zero */

loc_000D13B8: ;
    PUSH32(esp, esi);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x000D13C0u); RECOMP_ABI_CALL_POP(0x000BCCA0u, sub_000BCCA0, 4u); /* call 0x000BCCA0 */

loc_000D13C0: ;
    goto loc_000D1404;

loc_000D13C2: ;
    ecx = esi + 4;
    PUSH32(esp, ecx);
    goto loc_000D13DD;

loc_000D13C8: ;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0xFFFFFFFFu (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000D13D1; /* jne: not equal / not zero */

loc_000D13CD: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    goto loc_000D13FE;

loc_000D13D1: ;
    SET_LO8(eax, MEM8(esp + 0xC));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000D13F9; /* jne: not equal / not zero */

loc_000D13D9: ;
    eax = esi + 4;
    PUSH32(esp, eax);

loc_000D13DD: ;
    ebx = MEM32(0x22D4C8);
    PUSH32(esp, 0);
    ecx = 2;
    eax = 0xFFFFFFF;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000D13F5u); RECOMP_ABI_CALL_POP(0x000112C0u, sub_000112C0, 12u); /* call 0x000112C0 */

loc_000D13F5: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000D1404; /* jne: not equal / not zero */

loc_000D13F9: ;
    eax = MEM32(0x241474);

loc_000D13FE: ;
    PUSH32(esp, esi);
    PUSH32(esp, 0x000D1404u); RECOMP_ABI_CALL_POP(0x00080640u, sub_00080640, 4u); /* call 0x00080640 */

loc_000D1404: ;
    SET_LO8(eax, MEM8(esi + 2));
    ecx = 2;
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), LO8(eax) (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000D1425; /* je: equal / zero */

loc_000D1410: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0xFFFFFFFFu (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000D141F; /* jne: not equal / not zero */

loc_000D1415: ;
    PUSH32(esp, esi);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x000D141Du); RECOMP_ABI_CALL_POP(0x000BCD40u, sub_000BCD40, 4u); /* call 0x000BCD40 */

loc_000D141D: ;
    goto loc_000D145C;

loc_000D141F: ;
    edx = esi + 8;
    PUSH32(esp, edx);
    goto loc_000D143A;

loc_000D1425: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0xFFFFFFFFu (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000D142E; /* jne: not equal / not zero */

loc_000D142A: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    goto loc_000D1456;

loc_000D142E: ;
    SET_LO8(eax, MEM8(esp + 0xC));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000D1451; /* jne: not equal / not zero */

loc_000D1436: ;
    eax = esi + 8;
    PUSH32(esp, eax);

loc_000D143A: ;
    ebx = MEM32(0x22D4C8);
    PUSH32(esp, 0);
    eax = 0xFFFFFFF;
    PUSH32(esp, edi);
    PUSH32(esp, 0x000D144Du); RECOMP_ABI_CALL_POP(0x000112C0u, sub_000112C0, 12u); /* call 0x000112C0 */

loc_000D144D: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000D145C; /* jne: not equal / not zero */

loc_000D1451: ;
    eax = MEM32(0x241474);

loc_000D1456: ;
    PUSH32(esp, esi);
    PUSH32(esp, 0x000D145Cu); RECOMP_ABI_CALL_POP(0x000B5560u, sub_000B5560, 4u); /* call 0x000B5560 */

loc_000D145C: ;
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    edx = eax + eax * 2;
    eax = MEM32(ecx + edx * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    SET_LO8(edx, MEM8(ecx));
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), 0 (8-bit) */
    MEM32(eax + 0x28) = ecx;
    if (CMP_BE(_fa, _fb)) goto loc_000D1493; /* jbe: below or equal (unsigned <=) */

loc_000D147C: ;
    eax = MEM32(esi + 0xC);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000D148B; /* jne: not equal / not zero */

loc_000D1483: ;
    PUSH32(esp, 0x000D1488u); RECOMP_ABI_CALL_POP(0x000A86F0u, sub_000A86F0, 0u); /* call 0x000A86F0 */

loc_000D1488: ;
    MEM32(esi + 0xC) = eax;

loc_000D148B: ;
    edi = MEM32(esi + 0xC);
    PUSH32(esp, 0x000D1493u); RECOMP_ABI_CALL_POP(0x000A88B0u, sub_000A88B0, 0u); /* call 0x000A88B0 */

loc_000D1493: ;
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    SET_LO8(edx, MEM8(ecx));
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), 0 (8-bit) */
    MEM32(eax + 0x28) = ecx;
    if (CMP_BE(_fa, _fb)) goto loc_000D14CA; /* jbe: below or equal (unsigned <=) */

loc_000D14B3: ;
    eax = MEM32(esi + 0x10);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000D14C2; /* jne: not equal / not zero */

loc_000D14BA: ;
    PUSH32(esp, 0x000D14BFu); RECOMP_ABI_CALL_POP(0x000A86F0u, sub_000A86F0, 0u); /* call 0x000A86F0 */

loc_000D14BF: ;
    MEM32(esi + 0x10) = eax;

loc_000D14C2: ;
    edi = MEM32(esi + 0x10);
    PUSH32(esp, 0x000D14CAu); RECOMP_ABI_CALL_POP(0x000A88B0u, sub_000A88B0, 0u); /* call 0x000A88B0 */

loc_000D14CA: ;
    POP32(esp, edi);
    POP32(esp, ebx);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000D14D0
 * Original: 0x000D14D0 - 0x000D152F (95 bytes, 33 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000D14D0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000D14D0: ;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = eax;
    eax = MEM32(esi + 0x14);
    MEM16(esi + 0x1C) = MEM16(esi + 0x1C) + 1;
    _fa = (uint32_t)(MEM16(esi + 0x1C)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D1502; /* je: equal / zero */

loc_000D14E0: ;
    _fa = (uint32_t)(MEM8(esi + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(esi + 2), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_000D1502; /* jne: not equal / not zero */

loc_000D14E6: ;
    ebx = MEM32(0x22D4C8);
    ecx = esi + 4;
    PUSH32(esp, ecx);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    eax = 0xFFFFFFF;
    ecx = 2;
    PUSH32(esp, 0x000D1502u); RECOMP_ABI_CALL_POP(0x000112C0u, sub_000112C0, 12u); /* call 0x000112C0 */

loc_000D1502: ;
    eax = MEM32(esi + 0x18);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D152C; /* je: equal / zero */

loc_000D150A: ;
    _fa = (uint32_t)(MEM8(esi + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(esi + 2), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_000D152C; /* jne: not equal / not zero */

loc_000D1510: ;
    ebx = MEM32(0x22D4C8);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 8;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, esi);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    eax = 0xFFFFFFF;
    ecx = 2;
    PUSH32(esp, 0x000D152Cu); RECOMP_ABI_CALL_POP(0x000112C0u, sub_000112C0, 12u); /* call 0x000112C0 */

loc_000D152C: ;
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_000D1530
 * Original: 0x000D1530 - 0x000D1598 (104 bytes, 33 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000D1530(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000D1530: ;
    eax = MEM32(esi + 0x14);
    MEM16(esi + 0x1C) = MEM16(esi + 0x1C) - 1;
    _fa = (uint32_t)(MEM16(esi + 0x1C)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    PUSH32(esp, edi);
    if (CMP_EQ(_fa, _fb)) goto loc_000D1566; /* je: equal / zero */

loc_000D153D: ;
    edi = MEM32(esi + 4);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D1566; /* je: equal / zero */

loc_000D1544: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(MEM32(0x241474)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, MEM32(0x241474) (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D1566; /* je: equal / zero */

loc_000D154C: ;
    _fa = (uint32_t)(MEM8(esi + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(esi + 2), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_000D1566; /* jne: not equal / not zero */

loc_000D1552: ;
    PUSH32(esp, 0x000D1557u); RECOMP_ABI_CALL_POP(0x000A6CF0u, sub_000A6CF0, 0u); /* call 0x000A6CF0 */

loc_000D1557: ;
    _fa = (uint32_t)(MEM16(esi + 0x1C)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esi + 0x1C), 0 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000D1566; /* jne: not equal / not zero */

loc_000D155E: ;
    eax = MEM32(0x241474);
    MEM32(esi + 4) = eax;

loc_000D1566: ;
    _fa = (uint32_t)(MEM32(esi + 0x18)) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(esi + 0x18), 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D1596; /* je: equal / zero */

loc_000D156C: ;
    edi = MEM32(esi + 8);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D1596; /* je: equal / zero */

loc_000D1573: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(MEM32(0x241474)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, MEM32(0x241474) (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D1596; /* je: equal / zero */

loc_000D157B: ;
    _fa = (uint32_t)(MEM8(esi + 2)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(esi + 2), 2 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_000D1596; /* jne: not equal / not zero */

loc_000D1581: ;
    PUSH32(esp, 0x000D1586u); RECOMP_ABI_CALL_POP(0x000A6CF0u, sub_000A6CF0, 0u); /* call 0x000A6CF0 */

loc_000D1586: ;
    _fa = (uint32_t)(MEM16(esi + 0x1C)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esi + 0x1C), 0 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000D1596; /* jne: not equal / not zero */

loc_000D158D: ;
    ecx = MEM32(0x241474);
    MEM32(esi + 8) = ecx;

loc_000D1596: ;
    POP32(esp, edi);
    esp += 4; return; /* ret */

}

/**
 * sub_000D15A0
 * Original: 0x000D15A0 - 0x000D1725 (389 bytes, 137 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000D15A0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000D15A0: ;
    _fb = (uint32_t)(0x20) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x20;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = eax;
    eax = MEM32(esi);
    SET_LO8(ecx, MEM8(eax));
    PUSH32(esp, edi);
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(esi) = eax;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM8(esp + 0x10) = LO8(ecx);
    SET_LO8(ecx, MEM8(eax + -1));
    MEM32(esi) = eax;
    SET_LO8(ebx, MEM8(eax));
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(esi) = eax;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM8(esp + 0x11) = LO8(ecx);
    ecx = MEM32(eax + -4);
    MEM32(esi) = eax;
    edx = MEM32(eax);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ebx), 1 (8-bit) */
    MEM32(esp + 0x14) = edi;
    MEM32(esp + 0x18) = edi;
    MEM32(esp + 0x1C) = edi;
    MEM32(esp + 0x20) = edi;
    MEM16(esp + 0x2C) = LO16(edi);
    MEM8(esp + 0x12) = LO8(ebx);
    MEM32(esp + 0x24) = ecx;
    MEM32(esp + 0x28) = edx;
    MEM32(esi) = eax;
    if (TEST_Z(_fa, _fb)) goto loc_000D1609; /* je: equal / zero */

loc_000D15FA: ;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0xFFFFFFFFu (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000D160E; /* jne: not equal / not zero */

loc_000D15FF: ;
    SET_LO8(eax, LO8(ebx));
    SET_LO8(eax, LO8(eax) & 0xFE);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    MEM8(esp + 0x12) = LO8(eax);
    goto loc_000D1658;

loc_000D1609: ;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D1658; /* je: equal / zero */

loc_000D160E: ;
    ebp = MEM32(0x22D4C0);
    eax = ecx;
    eax = eax >> 23;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = eax + eax * 2;
    eax = MEM32(ebp + eax * 8 + 0xC);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edi (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000D1628; /* jne: not equal / not zero */

loc_000D1624: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    goto loc_000D1638;

loc_000D1628: ;
    eax = MEM32(eax + 0x18);
    ecx = ecx & 0x7FFFFF;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ecx = ecx + ecx * 2;
    eax = MEM32(eax + ecx * 4 + 8);

loc_000D1638: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edi (32-bit) */
    MEM32(esp + 0x14) = eax;
    if (CMP_EQ(_fa, _fb)) goto loc_000D1645; /* je: equal / zero */

loc_000D1640: ;
    MEM16(eax) = MEM16(eax) + 1;
    _fa = (uint32_t)(MEM16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    goto loc_000D1658;

loc_000D1645: ;
    eax = MEM32(0x241474);
    ecx = esp + 0x10;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000D1654u); RECOMP_ABI_CALL_POP(0x00080640u, sub_00080640, 4u); /* call 0x00080640 */

loc_000D1654: ;
    edx = MEM32(esp + 0x28);

loc_000D1658: ;
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ebx), 2 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000D1669; /* je: equal / zero */

loc_000D165D: ;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0xFFFFFFFFu (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000D166E; /* jne: not equal / not zero */

loc_000D1662: ;
    MEM8(esp + 0x12) = MEM8(esp + 0x12) & 0xFD;
    _fa = (uint32_t)(MEM8(esp + 0x12)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    goto loc_000D16B4;

loc_000D1669: ;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D16B4; /* je: equal / zero */

loc_000D166E: ;
    ecx = MEM32(0x22D4C0);
    eax = edx;
    eax = eax >> 23;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edi (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000D1688; /* jne: not equal / not zero */

loc_000D1684: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    goto loc_000D1698;

loc_000D1688: ;
    eax = MEM32(eax + 0x18);
    edx = edx & 0x7FFFFF;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    edx = edx + edx * 2;
    eax = MEM32(eax + edx * 4 + 8);

loc_000D1698: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edi (32-bit) */
    MEM32(esp + 0x18) = eax;
    if (CMP_EQ(_fa, _fb)) goto loc_000D16A5; /* je: equal / zero */

loc_000D16A0: ;
    MEM16(eax) = MEM16(eax) + 1;
    _fa = (uint32_t)(MEM16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    goto loc_000D16B4;

loc_000D16A5: ;
    eax = MEM32(0x241474);
    ecx = esp + 0x10;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000D16B4u); RECOMP_ABI_CALL_POP(0x000B5560u, sub_000B5560, 4u); /* call 0x000B5560 */

loc_000D16B4: ;
    eax = MEM32(esi);
    SET_LO8(ecx, MEM8(eax));
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    MEM32(esi) = eax;
    if (CMP_BE(_fa, _fb)) goto loc_000D16D5; /* jbe: below or equal (unsigned <=) */

loc_000D16BF: ;
    eax = MEM32(esp + 0x1C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edi (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000D16D0; /* jne: not equal / not zero */

loc_000D16C7: ;
    PUSH32(esp, 0x000D16CCu); RECOMP_ABI_CALL_POP(0x000A86F0u, sub_000A86F0, 0u); /* call 0x000A86F0 */

loc_000D16CC: ;
    MEM32(esp + 0x1C) = eax;

loc_000D16D0: ;
    PUSH32(esp, 0x000D16D5u); RECOMP_ABI_CALL(0x000A89F0u, sub_000A89F0); /* call 0x000A89F0 */

loc_000D16D5: ;
    eax = MEM32(esi);
    SET_LO8(ecx, MEM8(eax));
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    MEM32(esi) = eax;
    if (CMP_BE(_fa, _fb)) goto loc_000D16F6; /* jbe: below or equal (unsigned <=) */

loc_000D16E0: ;
    eax = MEM32(esp + 0x20);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edi (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000D16F1; /* jne: not equal / not zero */

loc_000D16E8: ;
    PUSH32(esp, 0x000D16EDu); RECOMP_ABI_CALL_POP(0x000A86F0u, sub_000A86F0, 0u); /* call 0x000A86F0 */

loc_000D16ED: ;
    MEM32(esp + 0x20) = eax;

loc_000D16F1: ;
    PUSH32(esp, 0x000D16F6u); RECOMP_ABI_CALL(0x000A89F0u, sub_000A89F0); /* call 0x000A89F0 */

loc_000D16F6: ;
    esi = MEM32(esp + 0x34);
    edi = esp + 0x10;
    PUSH32(esp, 0x000D1703u); RECOMP_ABI_CALL_POP(0x000BCC20u, sub_000BCC20, 0u); /* call 0x000BCC20 */

loc_000D1703: ;
    edx = esp + 0x10;
    PUSH32(esp, edx);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x000D170Fu); RECOMP_ABI_CALL_POP(0x00080640u, sub_00080640, 4u); /* call 0x00080640 */

loc_000D170F: ;
    eax = esp + 0x10;
    PUSH32(esp, eax);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x000D171Bu); RECOMP_ABI_CALL_POP(0x000B5560u, sub_000B5560, 4u); /* call 0x000B5560 */

loc_000D171B: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    _fb = (uint32_t)(0x20) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x20;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000D1730
 * Original: 0x000D1730 - 0x000D1986 (598 bytes, 148 insns)
 * Category: game_render
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000D1730(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000D1730: ;
    SET_LO8(eax, MEM8(esp + 4));
    PUSH32(esp, ebp);
    ebp = ZX8(LO8(eax));
    MEM8(esp + 8) = LO8(eax);
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(MEM32(esp + 0xC)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, MEM32(esp + 0xC) (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000D1984; /* jge: greater or equal (signed >=) */

loc_000D1746: ;
    edx = MEM32(0x23784C);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    ebx = 1;

loc_000D1754: ;
    RECOMP_BACKEDGE();
    eax = ebp;
    eax = eax << 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = MEM32(eax + 0x238794);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D179E; /* je: equal / zero */

loc_000D1763: ;
    ecx = MEM32(eax + 0x23879C);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(eax + 0x238794) = 0;
    MEM16(eax + 0x238792) = LO16(ebx);
    if (CMP_NE(_fa, _fb)) goto loc_000D179E; /* jne: not equal / not zero */

loc_000D177E: ;
    esi = MEM32(0x23877C);
    ecx = eax + 0x238790;
    MEM32(esi * 4 + 0x238780) = ecx;
    esi++;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(eax + 0x23879C) = ecx;
    MEM32(0x23877C) = esi;

loc_000D179E: ;
    ecx = MEM32(0x1D8618);
    eax = MEM32(ecx + ebp * 4 + 0xF98);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    esi = ecx + ebp * 4 + 0xF98;
    if (CMP_EQ(_fa, _fb)) goto loc_000D17DC; /* je: equal / zero */

loc_000D17B6: ;
    ecx = MEM32(ecx + 0x2C);
    MEM32(eax + 8) = ecx;
    edi = MEM32(esi);
    ecx = MEM32(edi);
    _fb = (uint32_t)(0xFFF80000u) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0xFFF80000u;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x78FFFF) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test eax, 0x78FFFF (32-bit) */
    MEM32(edi) = ecx;
    if (TEST_NZ(_fa, _fb)) goto loc_000D17DC; /* jne: not equal / not zero */

loc_000D17D1: ;
    PUSH32(esp, 0x000D17D6u); RECOMP_ABI_CALL_POP(0x001B6BC0u, sub_001B6BC0, 0u); /* call 0x001B6BC0 */

loc_000D17D6: ;
    edx = MEM32(0x23784C);

loc_000D17DC: ;
    eax = ebp;
    eax = eax << 9;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEM32(esi) = 0;
    _fa = (uint32_t)(MEM32(eax + 0x237B14)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 0x237B14), ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D1819; /* je: equal / zero */

loc_000D17EF: ;
    ecx = MEM32(eax + 0x237B1C);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(eax + 0x237B14) = ebx;
    if (CMP_NE(_fa, _fb)) goto loc_000D1819; /* jne: not equal / not zero */

loc_000D17FF: ;
    ecx = eax + 0x237B10;
    MEM32(edx * 4 + 0x237850) = ecx;
    edx++;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(eax + 0x237B1C) = ecx;
    MEM32(0x23784C) = edx;

loc_000D1819: ;
    eax = ebp;
    eax = eax << 9;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(MEM32(eax + 0x237B54)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 0x237B54), ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D1850; /* je: equal / zero */

loc_000D1826: ;
    ecx = MEM32(eax + 0x237B5C);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(eax + 0x237B54) = ebx;
    if (CMP_NE(_fa, _fb)) goto loc_000D1850; /* jne: not equal / not zero */

loc_000D1836: ;
    ecx = eax + 0x237B50;
    MEM32(edx * 4 + 0x237850) = ecx;
    edx++;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(eax + 0x237B5C) = ecx;
    MEM32(0x23784C) = edx;

loc_000D1850: ;
    eax = ebp;
    eax = eax << 9;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = MEM32(eax + 0x237B34);
    esi = 2;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D188E; /* je: equal / zero */

loc_000D1864: ;
    ecx = MEM32(eax + 0x237B3C);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(eax + 0x237B34) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000D188E; /* jne: not equal / not zero */

loc_000D1874: ;
    ecx = eax + 0x237B30;
    MEM32(edx * 4 + 0x237850) = ecx;
    edx++;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(eax + 0x237B3C) = ecx;
    MEM32(0x23784C) = edx;

loc_000D188E: ;
    eax = ebp;
    eax = eax << 9;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(MEM32(eax + 0x237B44)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 0x237B44), ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D18C5; /* je: equal / zero */

loc_000D189B: ;
    ecx = MEM32(eax + 0x237B4C);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(eax + 0x237B44) = ebx;
    if (CMP_NE(_fa, _fb)) goto loc_000D18C5; /* jne: not equal / not zero */

loc_000D18AB: ;
    ecx = eax + 0x237B40;
    MEM32(edx * 4 + 0x237850) = ecx;
    edx++;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(eax + 0x237B4C) = ecx;
    MEM32(0x23784C) = edx;

loc_000D18C5: ;
    eax = ebp;
    eax = eax << 9;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(MEM32(eax + 0x237B74)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 0x237B74), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D18FC; /* je: equal / zero */

loc_000D18D2: ;
    ecx = MEM32(eax + 0x237B7C);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(eax + 0x237B74) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000D18FC; /* jne: not equal / not zero */

loc_000D18E2: ;
    ecx = eax + 0x237B70;
    MEM32(edx * 4 + 0x237850) = ecx;
    edx++;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(eax + 0x237B7C) = ecx;
    MEM32(0x23784C) = edx;

loc_000D18FC: ;
    eax = ebp;
    eax = eax << 9;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(MEM32(eax + 0x237B84)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 0x237B84), ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D1933; /* je: equal / zero */

loc_000D1909: ;
    ecx = MEM32(eax + 0x237B8C);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(eax + 0x237B84) = ebx;
    if (CMP_NE(_fa, _fb)) goto loc_000D1933; /* jne: not equal / not zero */

loc_000D1919: ;
    ecx = eax + 0x237B80;
    MEM32(edx * 4 + 0x237850) = ecx;
    edx++;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(eax + 0x237B8C) = ecx;
    MEM32(0x23784C) = edx;

loc_000D1933: ;
    ebp = ebp << 9;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = ebp;
    _fa = (uint32_t)(MEM32(eax + 0x237B94)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 0x237B94), ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000D196A; /* je: equal / zero */

loc_000D1940: ;
    ecx = MEM32(eax + 0x237B9C);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(eax + 0x237B94) = ebx;
    if (CMP_NE(_fa, _fb)) goto loc_000D196A; /* jne: not equal / not zero */

loc_000D1950: ;
    ecx = eax + 0x237B90;
    MEM32(edx * 4 + 0x237850) = ecx;
    edx++;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(eax + 0x237B9C) = ecx;
    MEM32(0x23784C) = edx;

loc_000D196A: ;
    SET_LO8(eax, MEM8(esp + 0x14));
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    ebp = ZX8(LO8(eax));
    MEM8(esp + 0x14) = LO8(eax);
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(MEM32(esp + 0x18)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, MEM32(esp + 0x18) (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000D1754; /* jl: less (signed <) */

loc_000D1981: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);

loc_000D1984: ;
    POP32(esp, ebp);
    esp += 4; return; /* ret */

}

/**
 * sub_000D1990
 * Original: 0x000D1990 - 0x000D3EA5 (9493 bytes, 2342 insns)
 * Category: game_render
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000D1990(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000D1990: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    _cf = (int)((uint32_t)(esp) < (uint32_t)(8));
    esp = esp - 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, edi);
    _cf = 0; /* xor clears CF */
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    PUSH32(esp, 0x000D199Du); RECOMP_ABI_CALL_POP(0x000D01C0u, sub_000D01C0, 0u); /* call 0x000D01C0 */

loc_000D199D: ;
    eax = MEM32(esi + 0x1C);
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x1A) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x1A (32-bit) */
    _cf = (int)(_fa < _fb);
    if (CMP_A(_fa, _fb)) goto loc_000D247F; /* ja: above (unsigned >) */

loc_000D19AA: ;
    { uint32_t _jt = MEM32(eax * 4 + 0xD3E2C); /* switch: 27 entries, 23 targets */
    if (_jt == 0x000D19B1u) goto loc_000D19B1;
    if (_jt == 0x000D1A2Bu) goto loc_000D1A2B;
    if (_jt == 0x000D1A55u) goto loc_000D1A55;
    if (_jt == 0x000D1BEAu) goto loc_000D1BEA;
    if (_jt == 0x000D1C85u) goto loc_000D1C85;
    if (_jt == 0x000D1D79u) goto loc_000D1D79;
    if (_jt == 0x000D1F33u) goto loc_000D1F33;
    if (_jt == 0x000D1FD6u) goto loc_000D1FD6;
    if (_jt == 0x000D2182u) goto loc_000D2182;
    if (_jt == 0x000D22D3u) goto loc_000D22D3;
    if (_jt == 0x000D26E4u) goto loc_000D26E4;
    if (_jt == 0x000D291Du) goto loc_000D291D;
    if (_jt == 0x000D2B33u) goto loc_000D2B33;
    if (_jt == 0x000D2CDAu) goto loc_000D2CDA;
    if (_jt == 0x000D2E03u) goto loc_000D2E03;
    if (_jt == 0x000D2F50u) goto loc_000D2F50;
    if (_jt == 0x000D305Fu) goto loc_000D305F;
    if (_jt == 0x000D31A9u) goto loc_000D31A9;
    if (_jt == 0x000D331Fu) goto loc_000D331F;
    if (_jt == 0x000D34CCu) goto loc_000D34CC;
    if (_jt == 0x000D36B5u) goto loc_000D36B5;
    if (_jt == 0x000D3932u) goto loc_000D3932;
    if (_jt == 0x000D3C23u) goto loc_000D3C23;
    g_seh_ebp = ebp; RECOMP_ITAIL(_jt); return; }

loc_000D19B1: ;
    eax = MEM32(esi + 8);
    edi = MEM32(eax);
    eax = esi;
    PUSH32(esp, 0x000D19BDu); RECOMP_ABI_CALL_POP(0x000B95A0u, sub_000B95A0, 0u); /* call 0x000B95A0 */

loc_000D19BD: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    edx = 0xE;
    PUSH32(esp, 0x000D19D0u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D19D0: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    edx = 0xC;
    PUSH32(esp, 0x000D19E3u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D19E3: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0x14;
    PUSH32(esp, 0x000D19F6u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D19F6: ;
    ecx = MEM32(esi + 8);
    edx = MEM32(ecx);
    _fa = (uint32_t)(MEM8(edx + 2)) & 0xFFu; _fb = (uint32_t)(4) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edx + 2), 4 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    eax = ZX8(MEM8(esi + 2));
    if (TEST_Z(_fa, _fb)) goto loc_000D1BDB; /* je: equal / zero */

loc_000D1A09: ;
    ecx = 2;
    edx = 0x12;
    PUSH32(esp, 0x000D1A18u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D1A18: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    edx = 0x10;
    goto loc_000D2477;

loc_000D1A2B: ;
    eax = ZX8(MEM8(esi + 2));
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edx = 0xE;
    PUSH32(esp, 0x000D1A3Bu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D1A3B: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    edx = 0xC;
    PUSH32(esp, 0x000D1A4Eu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D1A4E: ;
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    goto loc_000D2448;

loc_000D1A55: ;
    eax = ZX8(MEM8(esi + 2));
    MEM32(esp + 0x10) = 0x3F800000;
    ecx = MEM32(esp + 0x10);
    edx = 0x16;
    PUSH32(esp, 0x000D1A6Fu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D1A6F: ;
    eax = ZX8(MEM8(esi + 2));
    MEM32(esp + 0x10) = 0;
    ecx = MEM32(esp + 0x10);
    edx = 0x17;
    PUSH32(esp, 0x000D1A89u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D1A89: ;
    eax = ZX8(MEM8(esi + 2));
    MEM32(esp + 0x10) = 0;
    ecx = MEM32(esp + 0x10);
    edx = 0x19;
    PUSH32(esp, 0x000D1AA3u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D1AA3: ;
    eax = ZX8(MEM8(esi + 2));
    MEM32(esp + 0x10) = 0x3F800000;
    ecx = MEM32(esp + 0x10);
    edx = 0x18;
    PUSH32(esp, 0x000D1ABDu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D1ABD: ;
    eax = MEM32(esi + 8);
    edi = MEM32(eax);
    eax = esi;
    PUSH32(esp, 0x000D1AC9u); RECOMP_ABI_CALL_POP(0x000B95A0u, sub_000B95A0, 0u); /* call 0x000B95A0 */

loc_000D1AC9: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 0x19;
    edx = 0xC;
    PUSH32(esp, 0x000D1ADCu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D1ADC: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    edx = 0xE;
    PUSH32(esp, 0x000D1AEFu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D1AEF: ;
    eax = ZX8(MEM8(esi + 2));
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edx = 0xF;
    PUSH32(esp, 0x000D1AFFu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D1AFF: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0x14;
    PUSH32(esp, 0x000D1B12u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D1B12: ;
    ecx = MEM32(esi + 8);
    edx = MEM32(ecx);
    _fa = (uint32_t)(MEM8(edx + 2)) & 0xFFu; _fb = (uint32_t)(4) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edx + 2), 4 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    eax = ZX8(MEM8(esi + 2));
    if (TEST_Z(_fa, _fb)) goto loc_000D1B3B; /* je: equal / zero */

loc_000D1B21: ;
    ecx = 2;
    edx = 0x12;
    PUSH32(esp, 0x000D1B30u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D1B30: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    goto loc_000D1B40;

loc_000D1B3B: ;
    ecx = 1;

loc_000D1B40: ;
    edx = 0x10;
    PUSH32(esp, 0x000D1B4Au); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D1B4A: ;
    SET_LO8(ecx, MEM8(esi + 2));
    eax = MEM32(esi + 8);
    SET_LO8(ecx, LO8(ecx) + 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM8(esi + 2) = LO8(ecx);
    edi = MEM32(eax);
    eax = esi;
    PUSH32(esp, 0x000D1B5Eu); RECOMP_ABI_CALL_POP(0x000B9610u, sub_000B9610, 0u); /* call 0x000B9610 */

loc_000D1B5E: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    edx = 0xE;
    PUSH32(esp, 0x000D1B71u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D1B71: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0xF;
    PUSH32(esp, 0x000D1B84u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D1B84: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    edx = 0xC;
    PUSH32(esp, 0x000D1B97u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D1B97: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0x14;
    PUSH32(esp, 0x000D1BAAu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D1BAA: ;
    ecx = MEM32(esi + 8);
    edx = MEM32(ecx);
    _fa = (uint32_t)(MEM8(edx + 2)) & 0xFFu; _fb = (uint32_t)(8) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edx + 2), 8 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    eax = ZX8(MEM8(esi + 2));
    if (TEST_Z(_fa, _fb)) goto loc_000D1BDB; /* je: equal / zero */

loc_000D1BB9: ;
    ecx = 2;
    edx = 0x12;
    PUSH32(esp, 0x000D1BC8u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D1BC8: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    edx = 0x10;
    goto loc_000D2477;

loc_000D1BDB: ;
    ecx = 1;
    edx = 0x10;
    goto loc_000D2477;

loc_000D1BEA: ;
    eax = MEM32(esi + 8);
    edi = MEM32(eax + 4);
    eax = esi;
    PUSH32(esp, 0x000D1BF7u); RECOMP_ABI_CALL_POP(0x000B95A0u, sub_000B95A0, 0u); /* call 0x000B95A0 */

loc_000D1BF7: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    edx = 0xE;
    PUSH32(esp, 0x000D1C0Au); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D1C0A: ;
    eax = ZX8(MEM8(esi + 2));
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edx = 0xF;
    PUSH32(esp, 0x000D1C1Au); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D1C1A: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0x14;
    PUSH32(esp, 0x000D1C2Du); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D1C2D: ;
    ecx = MEM32(esi + 8);
    eax = MEM32(ecx + 4);
    PUSH32(esp, 0x000D1C38u); RECOMP_ABI_CALL_POP(0x000B54C0u, sub_000B54C0, 0u); /* call 0x000B54C0 */

loc_000D1C38: ;
    edi = ZX8(MEM8(esi + 2));
    ecx = eax;
    edx = 0xC;
    eax = edi;
    PUSH32(esp, 0x000D1C4Au); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D1C4A: ;
    edx = MEM32(esi + 8);
    eax = MEM32(edx + 4);
    SET_LO8(ecx, MEM8(eax + 2));
    eax = ZX8(MEM8(esi + 2));
    ebx = 4;
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ebx), LO8(ecx) (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    edx = 0x12;
    if (TEST_Z(_fa, _fb)) goto loc_000D1C6F; /* je: equal / zero */

loc_000D1C65: ;
    ecx = 2;
    goto loc_000D3C02;

loc_000D1C6F: ;
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_000D1C71: ;
    RECOMP_BACKEDGE();
    PUSH32(esp, 0x000D1C76u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D1C76: ;
    ecx = 2;
    edx = 0x10;
    goto loc_000D2473;

loc_000D1C85: ;
    ecx = MEM32(esi + 8);
    edi = MEM32(ecx + 8);
    eax = esi;
    PUSH32(esp, 0x000D1C92u); RECOMP_ABI_CALL_POP(0x000B95A0u, sub_000B95A0, 0u); /* call 0x000B95A0 */

loc_000D1C92: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    edx = 0xE;
    PUSH32(esp, 0x000D1CA5u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D1CA5: ;
    eax = ZX8(MEM8(esi + 2));
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edx = 0xF;
    PUSH32(esp, 0x000D1CB5u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D1CB5: ;
    eax = ZX8(MEM8(esi + 2));
    ebx = 4;
    ecx = ebx;
    edx = 0xC;
    PUSH32(esp, 0x000D1CCAu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D1CCA: ;
    eax = ZX8(MEM8(esi + 2));
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edx = 0x12;
    PUSH32(esp, 0x000D1CDAu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D1CDA: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    edx = 0x10;
    PUSH32(esp, 0x000D1CEDu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D1CED: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0x14;
    PUSH32(esp, 0x000D1D00u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D1D00: ;
    SET_LO8(ecx, MEM8(esi + 2));
    edx = MEM32(esi + 8);
    SET_LO8(ecx, LO8(ecx) + 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM8(esi + 2) = LO8(ecx);
    edi = MEM32(edx + 4);
    eax = esi;
    PUSH32(esp, 0x000D1D15u); RECOMP_ABI_CALL_POP(0x000B95A0u, sub_000B95A0, 0u); /* call 0x000B95A0 */

loc_000D1D15: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0xE;
    PUSH32(esp, 0x000D1D28u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D1D28: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    edx = 0xF;
    PUSH32(esp, 0x000D1D3Bu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D1D3B: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0x14;
    PUSH32(esp, 0x000D1D4Eu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D1D4E: ;
    eax = MEM32(esi + 8);
    eax = MEM32(eax + 4);
    PUSH32(esp, 0x000D1D59u); RECOMP_ABI_CALL_POP(0x000B54C0u, sub_000B54C0, 0u); /* call 0x000B54C0 */

loc_000D1D59: ;
    edi = ZX8(MEM8(esi + 2));
    ecx = eax;
    edx = 0xC;
    eax = edi;
    PUSH32(esp, 0x000D1D6Bu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D1D6B: ;
    ecx = MEM32(esi + 8);
    edx = MEM32(ecx + 4);
    _fa = (uint32_t)(MEM8(edx + 2)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edx + 2), LO8(ebx) (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    goto loc_000D2CB7;

loc_000D1D79: ;
    eax = ZX8(MEM8(esi + 2));
    MEM32(esp + 0x10) = 0x3F800000;
    ecx = MEM32(esp + 0x10);
    edx = 0x16;
    PUSH32(esp, 0x000D1D93u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D1D93: ;
    eax = ZX8(MEM8(esi + 2));
    MEM32(esp + 0x10) = 0;
    ecx = MEM32(esp + 0x10);
    edx = 0x17;
    PUSH32(esp, 0x000D1DADu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D1DAD: ;
    eax = ZX8(MEM8(esi + 2));
    MEM32(esp + 0x10) = 0;
    ecx = MEM32(esp + 0x10);
    edx = 0x19;
    PUSH32(esp, 0x000D1DC7u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D1DC7: ;
    eax = ZX8(MEM8(esi + 2));
    MEM32(esp + 0x10) = 0x3F800000;
    ecx = MEM32(esp + 0x10);
    edx = 0x18;
    PUSH32(esp, 0x000D1DE1u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D1DE1: ;
    eax = MEM32(esi + 8);
    edi = MEM32(eax + 4);
    eax = edi;
    PUSH32(esp, 0x000D1DEEu); RECOMP_ABI_CALL_POP(0x000B54C0u, sub_000B54C0, 0u); /* call 0x000B54C0 */

loc_000D1DEE: ;
    ebp = eax;
    eax = esi;
    PUSH32(esp, 0x000D1DF7u); RECOMP_ABI_CALL_POP(0x000B95A0u, sub_000B95A0, 0u); /* call 0x000B95A0 */

loc_000D1DF7: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 0x19;
    edx = 0xC;
    PUSH32(esp, 0x000D1E0Au); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D1E0A: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    edx = 0xE;
    PUSH32(esp, 0x000D1E1Du); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D1E1D: ;
    eax = ZX8(MEM8(esi + 2));
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edx = 0xF;
    PUSH32(esp, 0x000D1E2Du); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D1E2D: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0x14;
    PUSH32(esp, 0x000D1E40u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D1E40: ;
    ecx = MEM32(esi + 8);
    edx = MEM32(ecx + 4);
    SET_LO8(eax, MEM8(edx + 2));
    ebx = 4;
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ebx), LO8(eax) (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    eax = ZX8(MEM8(esi + 2));
    edx = 0x12;
    if (TEST_Z(_fa, _fb)) goto loc_000D1E79; /* je: equal / zero */

loc_000D1E5B: ;
    ecx = 2;
    PUSH32(esp, 0x000D1E65u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D1E65: ;
    eax = ZX8(MEM8(esi + 2));
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edx = 0x13;
    PUSH32(esp, 0x000D1E75u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D1E75: ;
    ecx = ebx;
    goto loc_000D1E85;

loc_000D1E79: ;
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x000D1E80u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D1E80: ;
    ecx = 2;

loc_000D1E85: ;
    eax = ZX8(MEM8(esi + 2));
    edx = 0x10;
    PUSH32(esp, 0x000D1E93u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D1E93: ;
    SET_LO8(ecx, MEM8(esi + 2));
    eax = MEM32(esi + 8);
    SET_LO8(ecx, LO8(ecx) + 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM8(esi + 2) = LO8(ecx);
    edi = MEM32(eax + 4);
    eax = esi;
    PUSH32(esp, 0x000D1EA8u); RECOMP_ABI_CALL_POP(0x000B9610u, sub_000B9610, 0u); /* call 0x000B9610 */

loc_000D1EA8: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    edx = 0xE;
    PUSH32(esp, 0x000D1EBBu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D1EBB: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0xF;
    PUSH32(esp, 0x000D1ECEu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D1ECE: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0x14;
    PUSH32(esp, 0x000D1EE1u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D1EE1: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = ebp;
    edx = 0xC;
    PUSH32(esp, 0x000D1EF1u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D1EF1: ;
    ecx = MEM32(esi + 8);
    edx = MEM32(ecx + 4);
    _fa = (uint32_t)(MEM8(edx + 2)) & 0xFFu; _fb = (uint32_t)(8) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edx + 2), 8 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    eax = ZX8(MEM8(esi + 2));
    edx = 0x12;
    if (TEST_Z(_fa, _fb)) goto loc_000D1F1A; /* je: equal / zero */

loc_000D1F06: ;
    ecx = 2;
    PUSH32(esp, 0x000D1F10u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D1F10: ;
    ecx = 1;
    goto loc_000D3C09;

loc_000D1F1A: ;
    ecx = 1;
    PUSH32(esp, 0x000D1F24u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D1F24: ;
    ecx = 2;
    edx = 0x10;
    goto loc_000D2473;

loc_000D1F33: ;
    eax = MEM32(esi + 8);
    edi = MEM32(eax + 4);
    eax = esi;
    PUSH32(esp, 0x000D1F40u); RECOMP_ABI_CALL_POP(0x000B95A0u, sub_000B95A0, 0u); /* call 0x000B95A0 */

loc_000D1F40: ;
    ecx = MEM32(esi + 8);
    eax = MEM32(ecx + 4);
    PUSH32(esp, 0x000D1F4Bu); RECOMP_ABI_CALL_POP(0x000B54C0u, sub_000B54C0, 0u); /* call 0x000B54C0 */

loc_000D1F4B: ;
    edi = ZX8(MEM8(esi + 2));
    ecx = eax;
    edx = 0xC;
    eax = edi;
    PUSH32(esp, 0x000D1F5Du); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D1F5D: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    edx = 0xE;
    PUSH32(esp, 0x000D1F70u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D1F70: ;
    eax = ZX8(MEM8(esi + 2));
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edx = 0xF;
    PUSH32(esp, 0x000D1F80u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D1F80: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0x14;
    PUSH32(esp, 0x000D1F93u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D1F93: ;
    edx = MEM32(esi + 8);
    eax = MEM32(edx + 4);
    SET_LO8(ecx, MEM8(eax + 2));
    eax = ZX8(MEM8(esi + 2));
    ebx = 4;
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ebx), LO8(ecx) (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    edx = 0x12;
    if (TEST_Z(_fa, _fb)) goto loc_000D1FCF; /* je: equal / zero */

loc_000D1FAE: ;
    ecx = 2;
    PUSH32(esp, 0x000D1FB8u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D1FB8: ;
    eax = ZX8(MEM8(esi + 2));
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edx = 0x13;
    PUSH32(esp, 0x000D1FC8u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D1FC8: ;
    ecx = ebx;
    goto loc_000D2100;

loc_000D1FCF: ;
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    goto loc_000D20F6;

loc_000D1FD6: ;
    edx = MEM32(esi + 8);
    edi = MEM32(edx + 0xC);
    eax = esi;
    PUSH32(esp, 0x000D1FE3u); RECOMP_ABI_CALL_POP(0x000B95A0u, sub_000B95A0, 0u); /* call 0x000B95A0 */

loc_000D1FE3: ;
    eax = ZX8(MEM8(esi + 2));
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edx = 0xE;
    PUSH32(esp, 0x000D1FF3u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D1FF3: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    edx = 0xF;
    PUSH32(esp, 0x000D2006u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2006: ;
    eax = ZX8(MEM8(esi + 2));
    ebx = 4;
    ecx = ebx;
    edx = 0xC;
    PUSH32(esp, 0x000D201Bu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D201B: ;
    eax = ZX8(MEM8(esi + 2));
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edx = 0x12;
    PUSH32(esp, 0x000D202Bu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D202B: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    edx = 0x10;
    PUSH32(esp, 0x000D203Eu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D203E: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0x14;
    PUSH32(esp, 0x000D2051u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2051: ;
    SET_LO8(edx, MEM8(esi + 2));
    eax = MEM32(esi + 8);
    SET_LO8(edx, LO8(edx) + 1);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM8(esi + 2) = LO8(edx);
    edi = MEM32(eax + 4);
    eax = esi;
    PUSH32(esp, 0x000D2066u); RECOMP_ABI_CALL_POP(0x000B95A0u, sub_000B95A0, 0u); /* call 0x000B95A0 */

loc_000D2066: ;
    ecx = MEM32(esi + 8);
    eax = MEM32(ecx + 4);
    PUSH32(esp, 0x000D2071u); RECOMP_ABI_CALL_POP(0x000B54C0u, sub_000B54C0, 0u); /* call 0x000B54C0 */

loc_000D2071: ;
    edi = ZX8(MEM8(esi + 2));
    ecx = eax;
    edx = 0xC;
    eax = edi;
    PUSH32(esp, 0x000D2083u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2083: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    edx = 0xE;
    PUSH32(esp, 0x000D2096u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2096: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0xF;
    PUSH32(esp, 0x000D20A9u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D20A9: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0x14;
    PUSH32(esp, 0x000D20BCu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D20BC: ;
    edx = MEM32(esi + 8);
    eax = MEM32(edx + 4);
    _fa = (uint32_t)(MEM8(eax + 2)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(eax + 2), LO8(ebx) (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    eax = ZX8(MEM8(esi + 2));
    edx = 0x12;
    if (TEST_Z(_fa, _fb)) goto loc_000D20F1; /* je: equal / zero */

loc_000D20D0: ;
    ecx = 2;
    PUSH32(esp, 0x000D20DAu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D20DA: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0x13;
    PUSH32(esp, 0x000D20EDu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D20ED: ;
    ecx = ebx;
    goto loc_000D2100;

loc_000D20F1: ;
    ecx = 1;

loc_000D20F6: ;
    PUSH32(esp, 0x000D20FBu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D20FB: ;
    ecx = 2;

loc_000D2100: ;
    eax = ZX8(MEM8(esi + 2));
    edx = 0x10;
    PUSH32(esp, 0x000D210Eu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D210E: ;
    MEM8(esi + 2) = MEM8(esi + 2) + 1;
    _fa = (uint32_t)(MEM8(esi + 2)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    ecx = MEM32(esi + 8);
    edi = MEM32(ecx + 8);
    eax = esi;
    PUSH32(esp, 0x000D211Eu); RECOMP_ABI_CALL_POP(0x000B95A0u, sub_000B95A0, 0u); /* call 0x000B95A0 */

loc_000D211E: ;
    edx = MEM32(esi + 8);
    eax = MEM32(edx + 8);
    PUSH32(esp, 0x000D2129u); RECOMP_ABI_CALL_POP(0x000B54C0u, sub_000B54C0, 0u); /* call 0x000B54C0 */

loc_000D2129: ;
    edi = ZX8(MEM8(esi + 2));
    ecx = eax;
    edx = 0xC;
    eax = edi;
    PUSH32(esp, 0x000D213Bu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D213B: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0xE;
    PUSH32(esp, 0x000D214Eu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D214E: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    edx = 0xF;
    PUSH32(esp, 0x000D2161u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2161: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0x14;
    PUSH32(esp, 0x000D2174u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2174: ;
    eax = MEM32(esi + 8);
    ecx = MEM32(eax + 8);
    _fa = (uint32_t)(MEM8(ecx + 2)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ecx + 2), LO8(ebx) (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    goto loc_000D2CB7;

loc_000D2182: ;
    edx = MEM32(esi + 8);
    edi = MEM32(edx + 4);
    eax = esi;
    PUSH32(esp, 0x000D218Fu); RECOMP_ABI_CALL_POP(0x000B95A0u, sub_000B95A0, 0u); /* call 0x000B95A0 */

loc_000D218F: ;
    eax = MEM32(esi + 8);
    eax = MEM32(eax + 4);
    PUSH32(esp, 0x000D219Au); RECOMP_ABI_CALL_POP(0x000B54C0u, sub_000B54C0, 0u); /* call 0x000B54C0 */

loc_000D219A: ;
    edi = ZX8(MEM8(esi + 2));
    ecx = eax;
    edx = 0xC;
    eax = edi;
    PUSH32(esp, 0x000D21ACu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D21AC: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    edx = 0xE;
    PUSH32(esp, 0x000D21BFu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D21BF: ;
    eax = ZX8(MEM8(esi + 2));
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edx = 0xF;
    PUSH32(esp, 0x000D21CFu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D21CF: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0x14;
    PUSH32(esp, 0x000D21E2u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D21E2: ;
    ecx = MEM32(esi + 8);
    edx = MEM32(ecx + 4);
    SET_LO8(eax, MEM8(edx + 2));
    ebx = 4;
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ebx), LO8(eax) (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    eax = ZX8(MEM8(esi + 2));
    edx = 0x12;
    if (TEST_Z(_fa, _fb)) goto loc_000D221B; /* je: equal / zero */

loc_000D21FD: ;
    ecx = 2;
    PUSH32(esp, 0x000D2207u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2207: ;
    eax = ZX8(MEM8(esi + 2));
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edx = 0x13;
    PUSH32(esp, 0x000D2217u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2217: ;
    ecx = ebx;
    goto loc_000D2227;

loc_000D221B: ;
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x000D2222u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2222: ;
    ecx = 2;

loc_000D2227: ;
    eax = ZX8(MEM8(esi + 2));
    edx = 0x10;
    PUSH32(esp, 0x000D2235u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2235: ;
    MEM8(esi + 2) = MEM8(esi + 2) + 1;
    _fa = (uint32_t)(MEM8(esi + 2)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    eax = MEM32(esi + 8);
    edi = MEM32(eax + 8);
    eax = esi;
    PUSH32(esp, 0x000D2245u); RECOMP_ABI_CALL_POP(0x000B95A0u, sub_000B95A0, 0u); /* call 0x000B95A0 */

loc_000D2245: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    edx = 0xE;
    PUSH32(esp, 0x000D2258u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2258: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    edx = 0xC;
    PUSH32(esp, 0x000D226Bu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D226B: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 5;
    edx = 0x14;
    PUSH32(esp, 0x000D227Eu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D227E: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0x10;
    PUSH32(esp, 0x000D2291u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2291: ;
    SET_LO8(edx, MEM8(esi + 2));
    ecx = MEM32(esi + 8);
    SET_LO8(edx, LO8(edx) + 1);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM8(esi + 2) = LO8(edx);
    edi = MEM32(ecx + 8);
    eax = esi;
    PUSH32(esp, 0x000D22A6u); RECOMP_ABI_CALL_POP(0x000B9610u, sub_000B9610, 0u); /* call 0x000B9610 */

loc_000D22A6: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    edx = 0xE;
    PUSH32(esp, 0x000D22B9u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D22B9: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 5;
    edx = 0xF;
    PUSH32(esp, 0x000D22CCu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D22CC: ;
    ecx = ebx;
    goto loc_000D23C3;

loc_000D22D3: ;
    eax = MEM32(esi + 8);
    edi = MEM32(eax + 4);
    eax = esi;
    PUSH32(esp, 0x000D22E0u); RECOMP_ABI_CALL_POP(0x000B95A0u, sub_000B95A0, 0u); /* call 0x000B95A0 */

loc_000D22E0: ;
    ecx = MEM32(esi + 8);
    eax = MEM32(ecx + 4);
    PUSH32(esp, 0x000D22EBu); RECOMP_ABI_CALL_POP(0x000B54C0u, sub_000B54C0, 0u); /* call 0x000B54C0 */

loc_000D22EB: ;
    edi = ZX8(MEM8(esi + 2));
    ecx = eax;
    edx = 0xC;
    eax = edi;
    PUSH32(esp, 0x000D22FDu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D22FD: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    edx = 0xE;
    PUSH32(esp, 0x000D2310u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2310: ;
    eax = ZX8(MEM8(esi + 2));
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edx = 0xF;
    PUSH32(esp, 0x000D2320u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2320: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0x14;
    PUSH32(esp, 0x000D2333u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2333: ;
    edx = MEM32(esi + 8);
    eax = MEM32(edx + 4);
    SET_LO8(ecx, MEM8(eax + 2));
    eax = ZX8(MEM8(esi + 2));
    ebx = 4;
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ebx), LO8(ecx) (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    edx = 0x12;
    if (TEST_Z(_fa, _fb)) goto loc_000D236C; /* je: equal / zero */

loc_000D234E: ;
    ecx = 2;
    PUSH32(esp, 0x000D2358u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2358: ;
    eax = ZX8(MEM8(esi + 2));
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edx = 0x13;
    PUSH32(esp, 0x000D2368u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2368: ;
    ecx = ebx;
    goto loc_000D2378;

loc_000D236C: ;
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x000D2373u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2373: ;
    ecx = 2;

loc_000D2378: ;
    eax = ZX8(MEM8(esi + 2));
    edx = 0x10;
    PUSH32(esp, 0x000D2386u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2386: ;
    SET_LO8(edx, MEM8(esi + 2));
    ecx = MEM32(esi + 8);
    SET_LO8(edx, LO8(edx) + 1);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM8(esi + 2) = LO8(edx);
    edi = MEM32(ecx + 8);
    eax = esi;
    PUSH32(esp, 0x000D239Bu); RECOMP_ABI_CALL_POP(0x000B95A0u, sub_000B95A0, 0u); /* call 0x000B95A0 */

loc_000D239B: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    edx = 0xE;
    PUSH32(esp, 0x000D23AEu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D23AE: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = ebx;
    edx = 0xF;
    PUSH32(esp, 0x000D23BEu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D23BE: ;
    ecx = 6;

loc_000D23C3: ;
    eax = ZX8(MEM8(esi + 2));
    edx = 0xC;
    PUSH32(esp, 0x000D23D1u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D23D1: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 5;
    edx = 0x14;
    PUSH32(esp, 0x000D23E4u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D23E4: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0x10;
    PUSH32(esp, 0x000D23F7u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D23F7: ;
    SET_LO8(ecx, MEM8(esi + 2));
    edx = MEM32(esi + 8);
    SET_LO8(ecx, LO8(ecx) + 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM8(esi + 2) = LO8(ecx);
    eax = MEM32(edx + 8);
    SET_LO8(ebx, LO8(ecx));
    PUSH32(esp, 0x000D240Cu); RECOMP_ABI_CALL_POP(0x000B54C0u, sub_000B54C0, 0u); /* call 0x000B54C0 */

loc_000D240C: ;
    edi = ZX8(LO8(ebx));
    ecx = eax;
    edx = 0xC;
    eax = edi;
    PUSH32(esp, 0x000D241Du); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D241D: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0xE;
    PUSH32(esp, 0x000D2430u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2430: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 5;
    edx = 0xF;
    PUSH32(esp, 0x000D2443u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2443: ;
    RECOMP_BACKEDGE();
    ecx = 1;

loc_000D2448: ;
    eax = ZX8(MEM8(esi + 2));
    edx = 0x12;
    PUSH32(esp, 0x000D2456u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2456: ;
    ecx = 2;

loc_000D245B: ;
    RECOMP_BACKEDGE();
    eax = ZX8(MEM8(esi + 2));
    edx = 0x10;
    PUSH32(esp, 0x000D2469u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2469: ;
    ecx = 1;
    edx = 0x14;

loc_000D2473: ;
    RECOMP_BACKEDGE();
    eax = ZX8(MEM8(esi + 2));

loc_000D2477: ;
    PUSH32(esp, 0x000D247Cu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D247C: ;
    RECOMP_BACKEDGE();
    MEM8(esi + 2) = MEM8(esi + 2) + 1;
    _fa = (uint32_t)(MEM8(esi + 2)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */

loc_000D247F: ;
    SET_LO8(ecx, MEM8(esi + 2));
    eax = ZX8(MEM8(esi + 1));
    ebx = ZX8(LO8(ecx));
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, eax (32-bit) */
    _cf = (int)(_fa < _fb);
    MEM32(esp + 0x10) = eax;
    MEM8(esp + 0xF) = LO8(ecx);
    if (CMP_GE(_fas, _fbs)) goto loc_000D3E1F; /* jge: greater or equal (signed >=) */

loc_000D2499: ;
    edx = MEM32(0x23784C);
    /* nop */

loc_000D24A0: ;
    RECOMP_BACKEDGE();
    eax = ebx;
    _cf = (int)(((eax) >> 28) & 1);
    eax = eax << 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = MEM32(eax + 0x238794);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (CMP_EQ(_fa, _fb)) goto loc_000D24EC; /* je: equal / zero */

loc_000D24AF: ;
    ecx = MEM32(eax + 0x23879C);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    _cf = 0; /* nothing borrows from zero */
    MEM32(eax + 0x238794) = 0;
    MEM16(eax + 0x238792) = 1;
    if (CMP_NE(_fa, _fb)) goto loc_000D24EC; /* jne: not equal / not zero */

loc_000D24CC: ;
    edi = MEM32(0x23877C);
    ecx = eax + 0x238790;
    MEM32(edi * 4 + 0x238780) = ecx;
    edi++;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(eax + 0x23879C) = ecx;
    MEM32(0x23877C) = edi;

loc_000D24EC: ;
    eax = MEM32(0x1D8618);
    ebp = eax + ebx * 4 + 0xF98;
    eax = MEM32(ebp);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (CMP_EQ(_fa, _fb)) goto loc_000D252C; /* je: equal / zero */

loc_000D24FF: ;
    ecx = MEM32(0x1D8618);
    ecx = MEM32(ecx + 0x2C);
    MEM32(eax + 8) = ecx;
    edi = MEM32(ebp);
    ecx = MEM32(edi);
    _fb = (uint32_t)(0xFFF80000u) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(ecx) + (uint64_t)(0xFFF80000u)) >> 32) & 1);
    ecx = ecx + 0xFFF80000u;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x78FFFF) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test eax, 0x78FFFF (32-bit) */
    _cf = 0; /* nothing borrows from zero */
    MEM32(edi) = ecx;
    if (TEST_NZ(_fa, _fb)) goto loc_000D252C; /* jne: not equal / not zero */

loc_000D2521: ;
    PUSH32(esp, 0x000D2526u); RECOMP_ABI_CALL_POP(0x001B6BC0u, sub_001B6BC0, 0u); /* call 0x001B6BC0 */

loc_000D2526: ;
    edx = MEM32(0x23784C);

loc_000D252C: ;
    eax = ebx;
    _cf = (int)(((eax) >> 23) & 1);
    eax = eax << 9;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEM32(ebp) = 0;
    ecx = MEM32(eax + 0x237B14);
    edi = 1;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edi (32-bit) */
    _cf = (int)(_fa < _fb);
    if (CMP_EQ(_fa, _fb)) goto loc_000D2571; /* je: equal / zero */

loc_000D2547: ;
    ecx = MEM32(eax + 0x237B1C);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    _cf = 0; /* nothing borrows from zero */
    MEM32(eax + 0x237B14) = edi;
    if (CMP_NE(_fa, _fb)) goto loc_000D2571; /* jne: not equal / not zero */

loc_000D2557: ;
    ecx = eax + 0x237B10;
    MEM32(edx * 4 + 0x237850) = ecx;
    edx++;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(eax + 0x237B1C) = ecx;
    MEM32(0x23784C) = edx;

loc_000D2571: ;
    eax = ebx;
    _cf = (int)(((eax) >> 23) & 1);
    eax = eax << 9;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(MEM32(eax + 0x237B54)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 0x237B54), edi (32-bit) */
    _cf = (int)(_fa < _fb);
    if (CMP_EQ(_fa, _fb)) goto loc_000D25A8; /* je: equal / zero */

loc_000D257E: ;
    ecx = MEM32(eax + 0x237B5C);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    _cf = 0; /* nothing borrows from zero */
    MEM32(eax + 0x237B54) = edi;
    if (CMP_NE(_fa, _fb)) goto loc_000D25A8; /* jne: not equal / not zero */

loc_000D258E: ;
    ecx = eax + 0x237B50;
    MEM32(edx * 4 + 0x237850) = ecx;
    edx++;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(eax + 0x237B5C) = ecx;
    MEM32(0x23784C) = edx;

loc_000D25A8: ;
    eax = ebx;
    _cf = (int)(((eax) >> 23) & 1);
    eax = eax << 9;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = MEM32(eax + 0x237B34);
    ebp = 2;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, ebp (32-bit) */
    _cf = (int)(_fa < _fb);
    if (CMP_EQ(_fa, _fb)) goto loc_000D25E6; /* je: equal / zero */

loc_000D25BC: ;
    ecx = MEM32(eax + 0x237B3C);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    _cf = 0; /* nothing borrows from zero */
    MEM32(eax + 0x237B34) = ebp;
    if (CMP_NE(_fa, _fb)) goto loc_000D25E6; /* jne: not equal / not zero */

loc_000D25CC: ;
    ecx = eax + 0x237B30;
    MEM32(edx * 4 + 0x237850) = ecx;
    edx++;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(eax + 0x237B3C) = ecx;
    MEM32(0x23784C) = edx;

loc_000D25E6: ;
    eax = ebx;
    _cf = (int)(((eax) >> 23) & 1);
    eax = eax << 9;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(MEM32(eax + 0x237B44)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 0x237B44), edi (32-bit) */
    _cf = (int)(_fa < _fb);
    if (CMP_EQ(_fa, _fb)) goto loc_000D261D; /* je: equal / zero */

loc_000D25F3: ;
    ecx = MEM32(eax + 0x237B4C);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    _cf = 0; /* nothing borrows from zero */
    MEM32(eax + 0x237B44) = edi;
    if (CMP_NE(_fa, _fb)) goto loc_000D261D; /* jne: not equal / not zero */

loc_000D2603: ;
    ecx = eax + 0x237B40;
    MEM32(edx * 4 + 0x237850) = ecx;
    edx++;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(eax + 0x237B4C) = ecx;
    MEM32(0x23784C) = edx;

loc_000D261D: ;
    eax = ebx;
    _cf = (int)(((eax) >> 23) & 1);
    eax = eax << 9;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(MEM32(eax + 0x237B74)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 0x237B74), ebp (32-bit) */
    _cf = (int)(_fa < _fb);
    if (CMP_EQ(_fa, _fb)) goto loc_000D2654; /* je: equal / zero */

loc_000D262A: ;
    ecx = MEM32(eax + 0x237B7C);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    _cf = 0; /* nothing borrows from zero */
    MEM32(eax + 0x237B74) = ebp;
    if (CMP_NE(_fa, _fb)) goto loc_000D2654; /* jne: not equal / not zero */

loc_000D263A: ;
    ecx = eax + 0x237B70;
    MEM32(edx * 4 + 0x237850) = ecx;
    edx++;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(eax + 0x237B7C) = ecx;
    MEM32(0x23784C) = edx;

loc_000D2654: ;
    eax = ebx;
    _cf = (int)(((eax) >> 23) & 1);
    eax = eax << 9;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(MEM32(eax + 0x237B84)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 0x237B84), edi (32-bit) */
    _cf = (int)(_fa < _fb);
    if (CMP_EQ(_fa, _fb)) goto loc_000D268B; /* je: equal / zero */

loc_000D2661: ;
    ecx = MEM32(eax + 0x237B8C);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    _cf = 0; /* nothing borrows from zero */
    MEM32(eax + 0x237B84) = edi;
    if (CMP_NE(_fa, _fb)) goto loc_000D268B; /* jne: not equal / not zero */

loc_000D2671: ;
    ecx = eax + 0x237B80;
    MEM32(edx * 4 + 0x237850) = ecx;
    edx++;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(eax + 0x237B8C) = ecx;
    MEM32(0x23784C) = edx;

loc_000D268B: ;
    _cf = (int)(((ebx) >> 23) & 1);
    ebx = ebx << 9;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(MEM32(ebx + 0x237B94)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(ebx + 0x237B94), edi (32-bit) */
    _cf = (int)(_fa < _fb);
    if (CMP_EQ(_fa, _fb)) goto loc_000D26C0; /* je: equal / zero */

loc_000D2696: ;
    eax = MEM32(ebx + 0x237B9C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    _cf = 0; /* nothing borrows from zero */
    MEM32(ebx + 0x237B94) = edi;
    if (CMP_NE(_fa, _fb)) goto loc_000D26C0; /* jne: not equal / not zero */

loc_000D26A6: ;
    eax = ebx + 0x237B90;
    MEM32(edx * 4 + 0x237850) = eax;
    edx++;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(ebx + 0x237B9C) = eax;
    MEM32(0x23784C) = edx;

loc_000D26C0: ;
    SET_LO8(eax, MEM8(esp + 0xF));
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    ebx = ZX8(LO8(eax));
    MEM8(esp + 0xF) = LO8(eax);
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(MEM32(esp + 0x10)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, MEM32(esp + 0x10) (32-bit) */
    _cf = (int)(_fa < _fb);
    if (CMP_L(_fas, _fbs)) goto loc_000D24A0; /* jl: less (signed <) */

loc_000D26D7: ;
    edx = MEM32(esi + 0x1C);
    POP32(esp, edi);
    POP32(esp, ebp);
    MEM32(esi + 0x20) = edx;
    POP32(esp, ebx);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(8)) >> 32) & 1);
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000D26E4: ;
    eax = ZX8(MEM8(esi + 2));
    MEM32(esp + 0x10) = 0x3F800000;
    ecx = MEM32(esp + 0x10);
    edx = 0x16;
    PUSH32(esp, 0x000D26FEu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D26FE: ;
    eax = ZX8(MEM8(esi + 2));
    MEM32(esp + 0x10) = 0;
    ecx = MEM32(esp + 0x10);
    edx = 0x17;
    PUSH32(esp, 0x000D2718u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2718: ;
    eax = ZX8(MEM8(esi + 2));
    MEM32(esp + 0x10) = 0;
    ecx = MEM32(esp + 0x10);
    edx = 0x19;
    PUSH32(esp, 0x000D2732u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2732: ;
    eax = ZX8(MEM8(esi + 2));
    MEM32(esp + 0x10) = 0x3F800000;
    ecx = MEM32(esp + 0x10);
    edx = 0x18;
    PUSH32(esp, 0x000D274Cu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D274C: ;
    eax = MEM32(esi + 8);
    edi = MEM32(eax + 4);
    eax = edi;
    PUSH32(esp, 0x000D2759u); RECOMP_ABI_CALL_POP(0x000B54C0u, sub_000B54C0, 0u); /* call 0x000B54C0 */

loc_000D2759: ;
    ebp = eax;
    eax = esi;
    PUSH32(esp, 0x000D2762u); RECOMP_ABI_CALL_POP(0x000B95A0u, sub_000B95A0, 0u); /* call 0x000B95A0 */

loc_000D2762: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    edx = 0xE;
    PUSH32(esp, 0x000D2775u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2775: ;
    eax = ZX8(MEM8(esi + 2));
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edx = 0xF;
    PUSH32(esp, 0x000D2785u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2785: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 0x19;
    edx = 0xC;
    PUSH32(esp, 0x000D2798u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2798: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0x14;
    PUSH32(esp, 0x000D27ABu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D27AB: ;
    ecx = MEM32(esi + 8);
    edx = MEM32(ecx + 4);
    SET_LO8(eax, MEM8(edx + 2));
    ebx = 4;
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ebx), LO8(eax) (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    eax = ZX8(MEM8(esi + 2));
    edx = 0x12;
    if (TEST_Z(_fa, _fb)) goto loc_000D27E4; /* je: equal / zero */

loc_000D27C8: ;
    PUSH32(esp, 0x000D27CDu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D27CD: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    edx = 0x13;
    PUSH32(esp, 0x000D27E0u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D27E0: ;
    ecx = ebx;
    goto loc_000D27EE;

loc_000D27E4: ;
    PUSH32(esp, 0x000D27E9u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D27E9: ;
    ecx = 2;

loc_000D27EE: ;
    eax = ZX8(MEM8(esi + 2));
    edx = 0x10;
    PUSH32(esp, 0x000D27FCu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D27FC: ;
    SET_LO8(ecx, MEM8(esi + 2));
    eax = MEM32(esi + 8);
    SET_LO8(ecx, LO8(ecx) + 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM8(esi + 2) = LO8(ecx);
    edi = MEM32(eax + 4);
    eax = esi;
    PUSH32(esp, 0x000D2811u); RECOMP_ABI_CALL_POP(0x000B9610u, sub_000B9610, 0u); /* call 0x000B9610 */

loc_000D2811: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = ebp;
    edx = 0xC;
    PUSH32(esp, 0x000D2821u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2821: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0xE;
    PUSH32(esp, 0x000D2834u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2834: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    edx = 0xF;
    PUSH32(esp, 0x000D2847u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2847: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0x14;
    PUSH32(esp, 0x000D285Au); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D285A: ;
    ecx = MEM32(esi + 8);
    edx = MEM32(ecx + 4);
    _fa = (uint32_t)(MEM8(edx + 2)) & 0xFFu; _fb = (uint32_t)(8) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edx + 2), 8 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    eax = ZX8(MEM8(esi + 2));
    edx = 0x12;
    ecx = 1;
    if (TEST_Z(_fa, _fb)) goto loc_000D2890; /* je: equal / zero */

loc_000D2874: ;
    PUSH32(esp, 0x000D2879u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2879: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    edx = 0x13;
    PUSH32(esp, 0x000D288Cu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D288C: ;
    ecx = ebx;
    goto loc_000D289A;

loc_000D2890: ;
    PUSH32(esp, 0x000D2895u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2895: ;
    ecx = 2;

loc_000D289A: ;
    eax = ZX8(MEM8(esi + 2));
    edx = 0x10;
    PUSH32(esp, 0x000D28A8u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D28A8: ;
    SET_LO8(ecx, MEM8(esi + 2));
    eax = MEM32(esi + 8);
    SET_LO8(ecx, LO8(ecx) + 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM8(esi + 2) = LO8(ecx);
    edi = MEM32(eax + 8);
    eax = edi;
    PUSH32(esp, 0x000D28BDu); RECOMP_ABI_CALL_POP(0x000B54C0u, sub_000B54C0, 0u); /* call 0x000B54C0 */

loc_000D28BD: ;
    ebp = eax;
    eax = esi;
    PUSH32(esp, 0x000D28C6u); RECOMP_ABI_CALL_POP(0x000B95A0u, sub_000B95A0, 0u); /* call 0x000B95A0 */

loc_000D28C6: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = ebp;
    edx = 0xC;
    PUSH32(esp, 0x000D28D6u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D28D6: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0xE;
    PUSH32(esp, 0x000D28E9u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D28E9: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    edx = 0xF;
    PUSH32(esp, 0x000D28FCu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D28FC: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0x14;
    PUSH32(esp, 0x000D290Fu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D290F: ;
    ecx = MEM32(esi + 8);
    edx = MEM32(ecx + 8);
    _fa = (uint32_t)(MEM8(edx + 2)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edx + 2), LO8(ebx) (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    goto loc_000D2CB7;

loc_000D291D: ;
    eax = MEM32(esi + 8);
    edi = MEM32(eax + 4);
    eax = esi;
    PUSH32(esp, 0x000D292Au); RECOMP_ABI_CALL_POP(0x000B95A0u, sub_000B95A0, 0u); /* call 0x000B95A0 */

loc_000D292A: ;
    ecx = MEM32(esi + 8);
    eax = MEM32(ecx + 4);
    PUSH32(esp, 0x000D2935u); RECOMP_ABI_CALL_POP(0x000B54C0u, sub_000B54C0, 0u); /* call 0x000B54C0 */

loc_000D2935: ;
    edi = ZX8(MEM8(esi + 2));
    ecx = eax;
    edx = 0xC;
    eax = edi;
    PUSH32(esp, 0x000D2947u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2947: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    edx = 0xE;
    PUSH32(esp, 0x000D295Au); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D295A: ;
    eax = ZX8(MEM8(esi + 2));
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edx = 0xF;
    PUSH32(esp, 0x000D296Au); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D296A: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0x14;
    PUSH32(esp, 0x000D297Du); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D297D: ;
    edx = MEM32(esi + 8);
    eax = MEM32(edx + 4);
    SET_LO8(ecx, MEM8(eax + 2));
    eax = ZX8(MEM8(esi + 2));
    ebx = 4;
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ebx), LO8(ecx) (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    edx = 0x12;
    if (TEST_Z(_fa, _fb)) goto loc_000D29B6; /* je: equal / zero */

loc_000D2998: ;
    ecx = 2;
    PUSH32(esp, 0x000D29A2u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D29A2: ;
    eax = ZX8(MEM8(esi + 2));
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edx = 0x13;
    PUSH32(esp, 0x000D29B2u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D29B2: ;
    ecx = ebx;
    goto loc_000D29C2;

loc_000D29B6: ;
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x000D29BDu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D29BD: ;
    ecx = 2;

loc_000D29C2: ;
    eax = ZX8(MEM8(esi + 2));
    edx = 0x10;
    PUSH32(esp, 0x000D29D0u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D29D0: ;
    SET_LO8(edx, MEM8(esi + 2));
    SET_LO8(edx, LO8(edx) + 1);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    SET_LO8(eax, LO8(edx));
    MEM8(esi + 2) = LO8(edx);
    MEM32(esp + 0x10) = 0x3F800000;
    ecx = MEM32(esp + 0x10);
    eax = ZX8(LO8(eax));
    edx = 0x16;
    PUSH32(esp, 0x000D29F3u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D29F3: ;
    eax = ZX8(MEM8(esi + 2));
    MEM32(esp + 0x10) = 0;
    ecx = MEM32(esp + 0x10);
    edx = 0x17;
    PUSH32(esp, 0x000D2A0Du); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2A0D: ;
    eax = ZX8(MEM8(esi + 2));
    MEM32(esp + 0x10) = 0;
    ecx = MEM32(esp + 0x10);
    edx = 0x19;
    PUSH32(esp, 0x000D2A27u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2A27: ;
    eax = ZX8(MEM8(esi + 2));
    MEM32(esp + 0x10) = 0x3F800000;
    ecx = MEM32(esp + 0x10);
    edx = 0x18;
    PUSH32(esp, 0x000D2A41u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2A41: ;
    ecx = MEM32(esi + 8);
    edi = MEM32(ecx + 8);
    eax = esi;
    PUSH32(esp, 0x000D2A4Eu); RECOMP_ABI_CALL_POP(0x000B95A0u, sub_000B95A0, 0u); /* call 0x000B95A0 */

loc_000D2A4E: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    edx = 0xE;
    PUSH32(esp, 0x000D2A61u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2A61: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0xF;
    PUSH32(esp, 0x000D2A74u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2A74: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 0x19;
    edx = 0xC;
    PUSH32(esp, 0x000D2A87u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2A87: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0x14;
    PUSH32(esp, 0x000D2A9Au); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2A9A: ;
    edx = MEM32(esi + 8);
    eax = MEM32(edx + 8);
    SET_LO8(ecx, MEM8(eax + 2));
    eax = ZX8(MEM8(esi + 2));
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ebx), LO8(ecx) (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    edx = 0x12;
    ecx = 1;
    if (TEST_Z(_fa, _fb)) goto loc_000D2AD1; /* je: equal / zero */

loc_000D2AB5: ;
    PUSH32(esp, 0x000D2ABAu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2ABA: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    edx = 0x13;
    PUSH32(esp, 0x000D2ACDu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2ACD: ;
    ecx = ebx;
    goto loc_000D2ADB;

loc_000D2AD1: ;
    PUSH32(esp, 0x000D2AD6u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2AD6: ;
    ecx = 2;

loc_000D2ADB: ;
    eax = ZX8(MEM8(esi + 2));
    edx = 0x10;
    PUSH32(esp, 0x000D2AE9u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2AE9: ;
    MEM8(esi + 2) = MEM8(esi + 2) + 1;
    _fa = (uint32_t)(MEM8(esi + 2)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    ecx = MEM32(esi + 8);
    eax = MEM32(ecx + 8);
    PUSH32(esp, 0x000D2AF7u); RECOMP_ABI_CALL_POP(0x000B54C0u, sub_000B54C0, 0u); /* call 0x000B54C0 */

loc_000D2AF7: ;
    edi = ZX8(MEM8(esi + 2));
    ecx = eax;
    edx = 0xC;
    eax = edi;
    PUSH32(esp, 0x000D2B09u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2B09: ;
    edx = MEM32(esi + 8);
    edi = MEM32(edx + 8);
    eax = esi;
    PUSH32(esp, 0x000D2B16u); RECOMP_ABI_CALL_POP(0x000B9610u, sub_000B9610, 0u); /* call 0x000B9610 */

loc_000D2B16: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0xE;
    PUSH32(esp, 0x000D2B29u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2B29: ;
    ecx = 2;
    goto loc_000D2C8C;

loc_000D2B33: ;
    edx = MEM32(esi + 8);
    edi = MEM32(edx + 4);
    eax = esi;
    PUSH32(esp, 0x000D2B40u); RECOMP_ABI_CALL_POP(0x000B95A0u, sub_000B95A0, 0u); /* call 0x000B95A0 */

loc_000D2B40: ;
    eax = MEM32(esi + 8);
    eax = MEM32(eax + 4);
    PUSH32(esp, 0x000D2B4Bu); RECOMP_ABI_CALL_POP(0x000B54C0u, sub_000B54C0, 0u); /* call 0x000B54C0 */

loc_000D2B4B: ;
    edi = ZX8(MEM8(esi + 2));
    ecx = eax;
    edx = 0xC;
    eax = edi;
    PUSH32(esp, 0x000D2B5Du); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2B5D: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    edx = 0xE;
    PUSH32(esp, 0x000D2B70u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2B70: ;
    eax = ZX8(MEM8(esi + 2));
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edx = 0xF;
    PUSH32(esp, 0x000D2B80u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2B80: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0x14;
    PUSH32(esp, 0x000D2B93u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2B93: ;
    ecx = MEM32(esi + 8);
    edx = MEM32(ecx + 4);
    SET_LO8(eax, MEM8(edx + 2));
    ebx = 4;
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ebx), LO8(eax) (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    eax = ZX8(MEM8(esi + 2));
    edx = 0x12;
    if (TEST_Z(_fa, _fb)) goto loc_000D2BCC; /* je: equal / zero */

loc_000D2BAE: ;
    ecx = 2;
    PUSH32(esp, 0x000D2BB8u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2BB8: ;
    eax = ZX8(MEM8(esi + 2));
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edx = 0x13;
    PUSH32(esp, 0x000D2BC8u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2BC8: ;
    ecx = ebx;
    goto loc_000D2BD8;

loc_000D2BCC: ;
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x000D2BD3u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2BD3: ;
    ecx = 2;

loc_000D2BD8: ;
    eax = ZX8(MEM8(esi + 2));
    edx = 0x10;
    PUSH32(esp, 0x000D2BE6u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2BE6: ;
    SET_LO8(edx, MEM8(esi + 2));
    eax = MEM32(esi + 8);
    SET_LO8(edx, LO8(edx) + 1);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM8(esi + 2) = LO8(edx);
    edi = MEM32(eax + 8);
    eax = esi;
    PUSH32(esp, 0x000D2BFBu); RECOMP_ABI_CALL_POP(0x000B95A0u, sub_000B95A0, 0u); /* call 0x000B95A0 */

loc_000D2BFB: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    edx = 0xE;
    PUSH32(esp, 0x000D2C0Eu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2C0E: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    edx = 0xC;
    PUSH32(esp, 0x000D2C21u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2C21: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 5;
    edx = 0x14;
    PUSH32(esp, 0x000D2C34u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2C34: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0x10;
    PUSH32(esp, 0x000D2C47u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2C47: ;
    MEM8(esi + 2) = MEM8(esi + 2) + 1;
    _fa = (uint32_t)(MEM8(esi + 2)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    ecx = MEM32(esi + 8);
    eax = MEM32(ecx + 8);
    PUSH32(esp, 0x000D2C55u); RECOMP_ABI_CALL_POP(0x000B54C0u, sub_000B54C0, 0u); /* call 0x000B54C0 */

loc_000D2C55: ;
    edi = ZX8(MEM8(esi + 2));
    ecx = eax;
    edx = 0xC;
    eax = edi;
    PUSH32(esp, 0x000D2C67u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2C67: ;
    edx = MEM32(esi + 8);
    edi = MEM32(edx + 8);
    eax = esi;
    PUSH32(esp, 0x000D2C74u); RECOMP_ABI_CALL_POP(0x000B9610u, sub_000B9610, 0u); /* call 0x000B9610 */

loc_000D2C74: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    edx = 0xE;
    PUSH32(esp, 0x000D2C87u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2C87: ;
    ecx = 5;

loc_000D2C8C: ;
    eax = ZX8(MEM8(esi + 2));
    edx = 0xF;
    PUSH32(esp, 0x000D2C9Au); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2C9A: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0x14;
    PUSH32(esp, 0x000D2CADu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2CAD: ;
    eax = MEM32(esi + 8);
    ecx = MEM32(eax + 8);
    _fa = (uint32_t)(MEM8(ecx + 2)) & 0xFFu; _fb = (uint32_t)(8) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ecx + 2), 8 (8-bit) */
    _cf = 0; /* nothing borrows from zero */

loc_000D2CB7: ;
    eax = ZX8(MEM8(esi + 2));
    edx = 0x12;
    ecx = 1;
    if (TEST_Z(_fa, _fb)) goto loc_000D1C71; /* je: equal / zero */

loc_000D2CCB: ;
    PUSH32(esp, 0x000D2CD0u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2CD0: ;
    ecx = 2;
    goto loc_000D3C09;

loc_000D2CDA: ;
    SET_LO8(eax, MEM8(esi + 5));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 1 (8-bit) */
    _cf = (int)(_fa < _fb);
    if (CMP_NE(_fa, _fb)) goto loc_000D2D11; /* jne: not equal / not zero */

loc_000D2CE1: ;
    PUSH32(esp, 0x000D2CE6u); RECOMP_ABI_CALL_POP(0x000D01C0u, sub_000D01C0, 0u); /* call 0x000D01C0 */

loc_000D2CE6: ;
    RECOMP_BACKEDGE();
    edx = MEM32(esi + 8);
    edi = MEM32(edx + 4);
    eax = esi;
    PUSH32(esp, 0x000D2CF3u); RECOMP_ABI_CALL_POP(0x000B95A0u, sub_000B95A0, 0u); /* call 0x000B95A0 */

loc_000D2CF3: ;
    SET_LO8(ecx, MEM8(esi + 2));
    eax = MEM32(esi + 8);
    SET_LO8(ecx, LO8(ecx) + 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM8(esi + 2) = LO8(ecx);
    edi = MEM32(eax + 8);
    eax = esi;
    PUSH32(esp, 0x000D2D08u); RECOMP_ABI_CALL_POP(0x000B95A0u, sub_000B95A0, 0u); /* call 0x000B95A0 */

loc_000D2D08: ;
    MEM8(esi + 5) = 0;
    goto loc_000D247C;

loc_000D2D11: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 2 (8-bit) */
    _cf = (int)(_fa < _fb);
    if (CMP_NE(_fa, _fb)) goto loc_000D2D47; /* jne: not equal / not zero */

loc_000D2D15: ;
    SET_LO8(eax, 5);
    PUSH32(esp, 0x000D2D1Cu); RECOMP_ABI_CALL_POP(0x000D01C0u, sub_000D01C0, 0u); /* call 0x000D01C0 */

loc_000D2D1C: ;
    ecx = MEM32(esi + 8);
    edi = MEM32(ecx + 4);
    eax = esi;
    PUSH32(esp, 0x000D2D29u); RECOMP_ABI_CALL_POP(0x000B95A0u, sub_000B95A0, 0u); /* call 0x000B95A0 */

loc_000D2D29: ;
    SET_LO8(ecx, MEM8(esi + 2));
    edx = MEM32(esi + 8);
    SET_LO8(ecx, LO8(ecx) + 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM8(esi + 2) = LO8(ecx);
    edi = MEM32(edx + 8);
    eax = esi;
    PUSH32(esp, 0x000D2D3Eu); RECOMP_ABI_CALL_POP(0x000B95A0u, sub_000B95A0, 0u); /* call 0x000B95A0 */

loc_000D2D3E: ;
    MEM8(esi + 5) = 0;
    goto loc_000D247C;

loc_000D2D47: ;
    eax = MEM32(esi + 8);
    edi = MEM32(eax + 4);
    eax = esi;
    PUSH32(esp, 0x000D2D54u); RECOMP_ABI_CALL_POP(0x000B95A0u, sub_000B95A0, 0u); /* call 0x000B95A0 */

loc_000D2D54: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    edx = 0xE;
    PUSH32(esp, 0x000D2D67u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2D67: ;
    eax = ZX8(MEM8(esi + 2));
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edx = 0xF;
    PUSH32(esp, 0x000D2D77u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2D77: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0x14;
    PUSH32(esp, 0x000D2D8Au); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2D8A: ;
    ecx = MEM32(esi + 8);
    eax = MEM32(ecx + 4);
    PUSH32(esp, 0x000D2D95u); RECOMP_ABI_CALL_POP(0x000B54C0u, sub_000B54C0, 0u); /* call 0x000B54C0 */

loc_000D2D95: ;
    edi = ZX8(MEM8(esi + 2));
    ecx = eax;
    edx = 0xC;
    eax = edi;
    PUSH32(esp, 0x000D2DA7u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2DA7: ;
    edx = MEM32(esi + 8);
    eax = MEM32(edx + 4);
    SET_LO8(ecx, MEM8(eax + 2));
    eax = ZX8(MEM8(esi + 2));
    ebx = 4;
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ebx), LO8(ecx) (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    edx = 0x12;
    if (TEST_Z(_fa, _fb)) goto loc_000D2DE0; /* je: equal / zero */

loc_000D2DC2: ;
    ecx = 2;
    PUSH32(esp, 0x000D2DCCu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2DCC: ;
    eax = ZX8(MEM8(esi + 2));
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edx = 0x13;
    PUSH32(esp, 0x000D2DDCu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2DDC: ;
    ecx = ebx;
    goto loc_000D2DEC;

loc_000D2DE0: ;
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_000D2DE2: ;
    RECOMP_BACKEDGE();
    PUSH32(esp, 0x000D2DE7u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2DE7: ;
    ecx = 2;

loc_000D2DEC: ;
    RECOMP_BACKEDGE();
    eax = ZX8(MEM8(esi + 2));
    edx = 0x10;
    PUSH32(esp, 0x000D2DFAu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2DFA: ;
    MEM8(esi + 5) = 0;
    goto loc_000D247C;

loc_000D2E03: ;
    SET_LO8(eax, MEM8(esi + 5));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 1 (8-bit) */
    _cf = (int)(_fa < _fb);
    if (CMP_NE(_fa, _fb)) goto loc_000D2E0E; /* jne: not equal / not zero */

loc_000D2E0A: ;
    SET_LO8(eax, 2);
    goto loc_000D2E14;

loc_000D2E0E: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 2 (8-bit) */
    _cf = (int)(_fa < _fb);
    if (CMP_NE(_fa, _fb)) goto loc_000D2E2E; /* jne: not equal / not zero */

loc_000D2E12: ;
    SET_LO8(eax, 6);

loc_000D2E14: ;
    PUSH32(esp, 0x000D2E19u); RECOMP_ABI_CALL_POP(0x000D01C0u, sub_000D01C0, 0u); /* call 0x000D01C0 */

loc_000D2E19: ;
    ecx = MEM32(esi + 8);
    edi = MEM32(ecx + 0xC);
    eax = esi;
    PUSH32(esp, 0x000D2E26u); RECOMP_ABI_CALL_POP(0x000B95A0u, sub_000B95A0, 0u); /* call 0x000B95A0 */

loc_000D2E26: ;
    MEM8(esi + 2) = MEM8(esi + 2) + 1;
    _fa = (uint32_t)(MEM8(esi + 2)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    goto loc_000D2CE6;

loc_000D2E2E: ;
    ecx = MEM32(esi + 8);
    edi = MEM32(ecx + 0xC);
    eax = esi;
    PUSH32(esp, 0x000D2E3Bu); RECOMP_ABI_CALL_POP(0x000B95A0u, sub_000B95A0, 0u); /* call 0x000B95A0 */

loc_000D2E3B: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    edx = 0xE;
    PUSH32(esp, 0x000D2E4Eu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2E4E: ;
    eax = ZX8(MEM8(esi + 2));
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edx = 0xF;
    PUSH32(esp, 0x000D2E5Eu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2E5E: ;
    eax = ZX8(MEM8(esi + 2));
    ebx = 4;
    ecx = ebx;
    edx = 0xC;
    PUSH32(esp, 0x000D2E73u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2E73: ;
    eax = ZX8(MEM8(esi + 2));
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edx = 0x12;
    PUSH32(esp, 0x000D2E83u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2E83: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    edx = 0x10;
    PUSH32(esp, 0x000D2E96u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2E96: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0x14;
    PUSH32(esp, 0x000D2EA9u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2EA9: ;
    SET_LO8(ecx, MEM8(esi + 2));
    edx = MEM32(esi + 8);
    SET_LO8(ecx, LO8(ecx) + 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM8(esi + 2) = LO8(ecx);
    edi = MEM32(edx + 4);
    eax = esi;
    PUSH32(esp, 0x000D2EBEu); RECOMP_ABI_CALL_POP(0x000B95A0u, sub_000B95A0, 0u); /* call 0x000B95A0 */

loc_000D2EBE: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0xE;
    PUSH32(esp, 0x000D2ED1u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2ED1: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    edx = 0xF;
    PUSH32(esp, 0x000D2EE4u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2EE4: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0x14;
    PUSH32(esp, 0x000D2EF7u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2EF7: ;
    eax = MEM32(esi + 8);
    eax = MEM32(eax + 4);
    PUSH32(esp, 0x000D2F02u); RECOMP_ABI_CALL_POP(0x000B54C0u, sub_000B54C0, 0u); /* call 0x000B54C0 */

loc_000D2F02: ;
    edi = ZX8(MEM8(esi + 2));
    ecx = eax;
    edx = 0xC;
    eax = edi;
    PUSH32(esp, 0x000D2F14u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2F14: ;
    ecx = MEM32(esi + 8);
    edx = MEM32(ecx + 4);
    _fa = (uint32_t)(MEM8(edx + 2)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edx + 2), LO8(ebx) (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    eax = ZX8(MEM8(esi + 2));
    edx = 0x12;
    ecx = 1;
    if (TEST_Z(_fa, _fb)) goto loc_000D2DE2; /* je: equal / zero */

loc_000D2F31: ;
    PUSH32(esp, 0x000D2F36u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2F36: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    edx = 0x13;
    PUSH32(esp, 0x000D2F49u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2F49: ;
    ecx = ebx;
    goto loc_000D2DEC;

loc_000D2F50: ;
    eax = MEM32(esi + 8);
    edi = MEM32(eax + 4);
    eax = esi;
    PUSH32(esp, 0x000D2F5Du); RECOMP_ABI_CALL_POP(0x000B95A0u, sub_000B95A0, 0u); /* call 0x000B95A0 */

loc_000D2F5D: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    edx = 0xE;
    PUSH32(esp, 0x000D2F70u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2F70: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    edx = 0xC;
    PUSH32(esp, 0x000D2F83u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2F83: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0x14;
    PUSH32(esp, 0x000D2F96u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2F96: ;
    ecx = MEM32(esi + 8);
    edx = MEM32(ecx + 4);
    SET_LO8(eax, MEM8(edx + 2));
    ebx = 4;
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ebx), LO8(eax) (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    eax = ZX8(MEM8(esi + 2));
    if (TEST_Z(_fa, _fb)) goto loc_000D2FC6; /* je: equal / zero */

loc_000D2FAC: ;
    ecx = 2;
    edx = 0x12;
    PUSH32(esp, 0x000D2FBBu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2FBB: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    goto loc_000D2FCB;

loc_000D2FC6: ;
    ecx = 1;

loc_000D2FCB: ;
    edx = 0x10;
    PUSH32(esp, 0x000D2FD5u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2FD5: ;
    SET_LO8(ecx, MEM8(esi + 2));
    eax = MEM32(esi + 8);
    SET_LO8(ecx, LO8(ecx) + 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM8(esi + 2) = LO8(ecx);
    edi = MEM32(eax + 4);
    eax = esi;
    PUSH32(esp, 0x000D2FEAu); RECOMP_ABI_CALL_POP(0x000B9610u, sub_000B9610, 0u); /* call 0x000B9610 */

loc_000D2FEA: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    edx = 0xE;
    PUSH32(esp, 0x000D2FFDu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D2FFD: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0xF;
    PUSH32(esp, 0x000D3010u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3010: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 0xE;
    edx = 0xC;
    PUSH32(esp, 0x000D3023u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3023: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0x14;
    PUSH32(esp, 0x000D3036u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3036: ;
    ecx = MEM32(esi + 8);
    edx = MEM32(ecx + 4);
    _fa = (uint32_t)(MEM8(edx + 2)) & 0xFFu; _fb = (uint32_t)(8) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edx + 2), 8 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    eax = ZX8(MEM8(esi + 2));
    if (TEST_Z(_fa, _fb)) goto loc_000D3055; /* je: equal / zero */

loc_000D3046: ;
    ecx = 2;
    edx = 0x12;
    goto loc_000D3282;

loc_000D3055: ;
    ecx = 1;
    goto loc_000D32A0;

loc_000D305F: ;
    ecx = MEM32(esi + 0x18);
    eax = 0x94;
    PUSH32(esp, 0x000D306Cu); RECOMP_ABI_CALL_POP(0x00080120u, sub_00080120, 0u); /* call 0x00080120 */

loc_000D306C: ;
    ecx = MEM32(esi + 8);
    edi = MEM32(ecx + 4);
    eax = esi;
    PUSH32(esp, 0x000D3079u); RECOMP_ABI_CALL_POP(0x000B95A0u, sub_000B95A0, 0u); /* call 0x000B95A0 */

loc_000D3079: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    edx = 0xE;
    PUSH32(esp, 0x000D308Cu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D308C: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    edx = 0xC;
    PUSH32(esp, 0x000D309Fu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D309F: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0x14;
    PUSH32(esp, 0x000D30B2u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D30B2: ;
    edx = MEM32(esi + 8);
    eax = MEM32(edx + 4);
    SET_LO8(ecx, MEM8(eax + 2));
    eax = ZX8(MEM8(esi + 2));
    ebx = 4;
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ebx), LO8(ecx) (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (TEST_Z(_fa, _fb)) goto loc_000D30E2; /* je: equal / zero */

loc_000D30C8: ;
    ecx = 2;
    edx = 0x12;
    PUSH32(esp, 0x000D30D7u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D30D7: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    goto loc_000D30E7;

loc_000D30E2: ;
    ecx = 1;

loc_000D30E7: ;
    edx = 0x10;
    PUSH32(esp, 0x000D30F1u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D30F1: ;
    SET_LO8(edx, MEM8(esi + 2));
    ecx = MEM32(esi + 8);
    SET_LO8(edx, LO8(edx) + 1);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM8(esi + 2) = LO8(edx);
    edi = MEM32(ecx + 4);
    eax = esi;
    PUSH32(esp, 0x000D3106u); RECOMP_ABI_CALL_POP(0x000B9610u, sub_000B9610, 0u); /* call 0x000B9610 */

loc_000D3106: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    edx = 0xE;
    PUSH32(esp, 0x000D3119u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3119: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0xF;
    PUSH32(esp, 0x000D312Cu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D312C: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 0xF;
    edx = 0xC;
    PUSH32(esp, 0x000D313Fu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D313F: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0x14;
    PUSH32(esp, 0x000D3152u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3152: ;
    edx = MEM32(esi + 8);
    eax = MEM32(edx + 4);
    _fa = (uint32_t)(MEM8(eax + 2)) & 0xFFu; _fb = (uint32_t)(8) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(eax + 2), 8 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    eax = ZX8(MEM8(esi + 2));
    if (TEST_Z(_fa, _fb)) goto loc_000D318C; /* je: equal / zero */

loc_000D3162: ;
    ecx = 2;
    edx = 0x12;
    PUSH32(esp, 0x000D3171u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3171: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0x13;
    PUSH32(esp, 0x000D3184u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3184: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = ebx;
    goto loc_000D3191;

loc_000D318C: ;
    ecx = 1;

loc_000D3191: ;
    edx = 0x10;
    PUSH32(esp, 0x000D319Bu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D319B: ;
    MEM8(esi + 2) = MEM8(esi + 2) + 1;
    _fa = (uint32_t)(MEM8(esi + 2)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    ecx = MEM32(esi + 8);
    eax = MEM32(ecx + 4);
    goto loc_000D32B8;

loc_000D31A9: ;
    edx = MEM32(esi + 8);
    edi = MEM32(edx + 4);
    eax = esi;
    PUSH32(esp, 0x000D31B6u); RECOMP_ABI_CALL_POP(0x000B95A0u, sub_000B95A0, 0u); /* call 0x000B95A0 */

loc_000D31B6: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    edx = 0xE;
    PUSH32(esp, 0x000D31C9u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D31C9: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    edx = 0xC;
    PUSH32(esp, 0x000D31DCu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D31DC: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0x14;
    PUSH32(esp, 0x000D31EFu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D31EF: ;
    eax = MEM32(esi + 8);
    ecx = MEM32(eax + 4);
    SET_LO8(eax, MEM8(ecx + 2));
    ebx = 4;
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ebx), LO8(eax) (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    eax = ZX8(MEM8(esi + 2));
    if (TEST_Z(_fa, _fb)) goto loc_000D321F; /* je: equal / zero */

loc_000D3205: ;
    ecx = 2;
    edx = 0x12;
    PUSH32(esp, 0x000D3214u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3214: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    goto loc_000D3224;

loc_000D321F: ;
    ecx = 1;

loc_000D3224: ;
    edx = 0x10;
    PUSH32(esp, 0x000D322Eu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D322E: ;
    MEM8(esi + 2) = MEM8(esi + 2) + 1;
    _fa = (uint32_t)(MEM8(esi + 2)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    edx = MEM32(esi + 8);
    edi = MEM32(edx + 4);
    eax = esi;
    PUSH32(esp, 0x000D323Eu); RECOMP_ABI_CALL_POP(0x000B9610u, sub_000B9610, 0u); /* call 0x000B9610 */

loc_000D323E: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    edx = 0xE;
    PUSH32(esp, 0x000D3251u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3251: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0xF;
    PUSH32(esp, 0x000D3264u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3264: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 0xC;
    edx = ecx;
    PUSH32(esp, 0x000D3274u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3274: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0x14;

loc_000D3282: ;
    PUSH32(esp, 0x000D3287u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3287: ;
    eax = ZX8(MEM8(esi + 2));
    edx = 0x13;
    ecx = 1;
    PUSH32(esp, 0x000D329Au); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D329A: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = ebx;

loc_000D32A0: ;
    edx = 0x10;
    PUSH32(esp, 0x000D32AAu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D32AA: ;
    SET_LO8(ecx, MEM8(esi + 2));
    eax = MEM32(esi + 8);
    SET_LO8(ecx, LO8(ecx) + 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM8(esi + 2) = LO8(ecx);
    eax = MEM32(eax + 4);

loc_000D32B8: ;
    PUSH32(esp, 0x000D32BDu); RECOMP_ABI_CALL_POP(0x000B54C0u, sub_000B54C0, 0u); /* call 0x000B54C0 */

loc_000D32BD: ;
    edi = ZX8(MEM8(esi + 2));
    ecx = eax;
    edx = 0xC;
    eax = edi;
    PUSH32(esp, 0x000D32CFu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D32CF: ;
    eax = ZX8(MEM8(esi + 2));
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edx = 0xE;
    PUSH32(esp, 0x000D32DFu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D32DF: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0xF;
    PUSH32(esp, 0x000D32F2u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D32F2: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0x14;
    PUSH32(esp, 0x000D3305u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3305: ;
    eax = ZX8(MEM8(esi + 2));
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edx = 0x12;
    PUSH32(esp, 0x000D3315u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3315: ;
    ecx = 1;
    goto loc_000D3C09;

loc_000D331F: ;
    ecx = MEM32(esi + 8);
    edi = MEM32(ecx + 8);
    eax = esi;
    PUSH32(esp, 0x000D332Cu); RECOMP_ABI_CALL_POP(0x000B95A0u, sub_000B95A0, 0u); /* call 0x000B95A0 */

loc_000D332C: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    edx = 0xE;
    PUSH32(esp, 0x000D333Fu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D333F: ;
    eax = ZX8(MEM8(esi + 2));
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edx = 0xF;
    PUSH32(esp, 0x000D334Fu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D334F: ;
    eax = ZX8(MEM8(esi + 2));
    ebx = 4;
    ecx = ebx;
    edx = 0xC;
    PUSH32(esp, 0x000D3364u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3364: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0x10;
    PUSH32(esp, 0x000D3377u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3377: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 5;
    edx = 0x14;
    PUSH32(esp, 0x000D338Au); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D338A: ;
    SET_LO8(eax, MEM8(esi + 2));
    edx = MEM32(esi + 8);
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM8(esi + 2) = LO8(eax);
    edi = MEM32(edx + 4);
    eax = esi;
    PUSH32(esp, 0x000D339Fu); RECOMP_ABI_CALL_POP(0x000B95A0u, sub_000B95A0, 0u); /* call 0x000B95A0 */

loc_000D339F: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    edx = 0xE;
    PUSH32(esp, 0x000D33B2u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D33B2: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    edx = 0xC;
    PUSH32(esp, 0x000D33C5u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D33C5: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0x10;
    PUSH32(esp, 0x000D33D8u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D33D8: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0x14;
    PUSH32(esp, 0x000D33EBu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D33EB: ;
    SET_LO8(edx, MEM8(esi + 2));
    eax = MEM32(esi + 8);
    SET_LO8(edx, LO8(edx) + 1);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM8(esi + 2) = LO8(edx);
    edi = MEM32(eax + 4);
    eax = esi;
    PUSH32(esp, 0x000D3400u); RECOMP_ABI_CALL_POP(0x000B9610u, sub_000B9610, 0u); /* call 0x000B9610 */

loc_000D3400: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    edx = 0xE;
    PUSH32(esp, 0x000D3413u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3413: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0xF;
    PUSH32(esp, 0x000D3426u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3426: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 0xC;
    edx = ecx;
    PUSH32(esp, 0x000D3436u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3436: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0x10;
    PUSH32(esp, 0x000D3449u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3449: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0x14;
    PUSH32(esp, 0x000D345Cu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D345C: ;
    MEM8(esi + 2) = MEM8(esi + 2) + 1;
    _fa = (uint32_t)(MEM8(esi + 2)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    ecx = MEM32(esi + 8);
    eax = MEM32(ecx + 4);
    PUSH32(esp, 0x000D346Au); RECOMP_ABI_CALL_POP(0x000B54C0u, sub_000B54C0, 0u); /* call 0x000B54C0 */

loc_000D346A: ;
    edi = ZX8(MEM8(esi + 2));
    ecx = eax;
    edx = 0xC;
    eax = edi;
    PUSH32(esp, 0x000D347Cu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D347C: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0xE;
    PUSH32(esp, 0x000D348Fu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D348F: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 5;
    edx = 0xF;
    PUSH32(esp, 0x000D34A2u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D34A2: ;
    eax = ZX8(MEM8(esi + 2));
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edx = 0x12;
    PUSH32(esp, 0x000D34B2u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D34B2: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0x13;
    PUSH32(esp, 0x000D34C5u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D34C5: ;
    ecx = ebx;
    goto loc_000D245B;

loc_000D34CC: ;
    SET_LO8(eax, MEM8(esi + 5));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 1 (8-bit) */
    _cf = (int)(_fa < _fb);
    if (CMP_NE(_fa, _fb)) goto loc_000D34D7; /* jne: not equal / not zero */

loc_000D34D3: ;
    SET_LO8(eax, 3);
    goto loc_000D34DD;

loc_000D34D7: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 2 (8-bit) */
    _cf = (int)(_fa < _fb);
    if (CMP_NE(_fa, _fb)) goto loc_000D351D; /* jne: not equal / not zero */

loc_000D34DB: ;
    SET_LO8(eax, 7);

loc_000D34DD: ;
    PUSH32(esp, 0x000D34E2u); RECOMP_ABI_CALL_POP(0x000D01C0u, sub_000D01C0, 0u); /* call 0x000D01C0 */

loc_000D34E2: ;
    edx = MEM32(esi + 8);
    edi = MEM32(edx + 4);
    eax = esi;
    PUSH32(esp, 0x000D34EFu); RECOMP_ABI_CALL_POP(0x000B95A0u, sub_000B95A0, 0u); /* call 0x000B95A0 */

loc_000D34EF: ;
    SET_LO8(edx, MEM8(esi + 2));
    eax = MEM32(esi + 8);
    SET_LO8(edx, LO8(edx) + 1);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM8(esi + 2) = LO8(edx);
    edi = MEM32(eax + 4);
    eax = esi;
    PUSH32(esp, 0x000D3504u); RECOMP_ABI_CALL_POP(0x000B9610u, sub_000B9610, 0u); /* call 0x000B9610 */

loc_000D3504: ;
    MEM8(esi + 2) = MEM8(esi + 2) + 1;
    _fa = (uint32_t)(MEM8(esi + 2)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    ecx = MEM32(esi + 8);
    edi = MEM32(ecx + 8);
    eax = esi;
    PUSH32(esp, 0x000D3514u); RECOMP_ABI_CALL_POP(0x000B95A0u, sub_000B95A0, 0u); /* call 0x000B95A0 */

loc_000D3514: ;
    MEM8(esi + 5) = 0;
    goto loc_000D247C;

loc_000D351D: ;
    edx = MEM32(esi + 8);
    edi = MEM32(edx + 4);
    eax = esi;
    PUSH32(esp, 0x000D352Au); RECOMP_ABI_CALL_POP(0x000B95A0u, sub_000B95A0, 0u); /* call 0x000B95A0 */

loc_000D352A: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    edx = 0xE;
    PUSH32(esp, 0x000D353Du); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D353D: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    edx = 0xC;
    PUSH32(esp, 0x000D3550u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3550: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0x14;
    PUSH32(esp, 0x000D3563u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3563: ;
    eax = MEM32(esi + 8);
    ecx = MEM32(eax + 4);
    SET_LO8(eax, MEM8(ecx + 2));
    ebx = 4;
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ebx), LO8(eax) (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    eax = ZX8(MEM8(esi + 2));
    if (TEST_Z(_fa, _fb)) goto loc_000D3593; /* je: equal / zero */

loc_000D3579: ;
    ecx = 2;
    edx = 0x12;
    PUSH32(esp, 0x000D3588u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3588: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    goto loc_000D3598;

loc_000D3593: ;
    ecx = 1;

loc_000D3598: ;
    edx = 0x10;
    PUSH32(esp, 0x000D35A2u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D35A2: ;
    MEM8(esi + 2) = MEM8(esi + 2) + 1;
    _fa = (uint32_t)(MEM8(esi + 2)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    edx = MEM32(esi + 8);
    edi = MEM32(edx + 4);
    eax = esi;
    PUSH32(esp, 0x000D35B2u); RECOMP_ABI_CALL_POP(0x000B9610u, sub_000B9610, 0u); /* call 0x000B9610 */

loc_000D35B2: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    edx = 0xE;
    PUSH32(esp, 0x000D35C5u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D35C5: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0xF;
    PUSH32(esp, 0x000D35D8u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D35D8: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 0xC;
    edx = ecx;
    PUSH32(esp, 0x000D35E8u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D35E8: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0x14;
    PUSH32(esp, 0x000D35FBu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D35FB: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0x13;
    PUSH32(esp, 0x000D360Eu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D360E: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = ebx;
    edx = 0x10;
    PUSH32(esp, 0x000D361Eu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D361E: ;
    SET_LO8(ecx, MEM8(esi + 2));
    eax = MEM32(esi + 8);
    SET_LO8(ecx, LO8(ecx) + 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM8(esi + 2) = LO8(ecx);
    eax = MEM32(eax + 4);
    PUSH32(esp, 0x000D3631u); RECOMP_ABI_CALL_POP(0x000B54C0u, sub_000B54C0, 0u); /* call 0x000B54C0 */

loc_000D3631: ;
    edi = ZX8(MEM8(esi + 2));
    ecx = eax;
    edx = 0xC;
    eax = edi;
    PUSH32(esp, 0x000D3643u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3643: ;
    eax = ZX8(MEM8(esi + 2));
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edx = 0xE;
    PUSH32(esp, 0x000D3653u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3653: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0xF;
    PUSH32(esp, 0x000D3666u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3666: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0x14;
    PUSH32(esp, 0x000D3679u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3679: ;
    eax = ZX8(MEM8(esi + 2));
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edx = 0x12;
    PUSH32(esp, 0x000D3689u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3689: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0x13;
    PUSH32(esp, 0x000D369Cu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D369C: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = ebx;
    edx = 0x10;
    PUSH32(esp, 0x000D36ACu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D36AC: ;
    MEM8(esi + 5) = 0;
    goto loc_000D247C;

loc_000D36B5: ;
    SET_LO8(eax, MEM8(esi + 5));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 1 (8-bit) */
    _cf = (int)(_fa < _fb);
    if (CMP_NE(_fa, _fb)) goto loc_000D3713; /* jne: not equal / not zero */

loc_000D36BC: ;
    SET_LO8(eax, 4);
    PUSH32(esp, 0x000D36C3u); RECOMP_ABI_CALL_POP(0x000D01C0u, sub_000D01C0, 0u); /* call 0x000D01C0 */

loc_000D36C3: ;
    ecx = MEM32(esi + 8);
    edi = MEM32(ecx + 0xC);
    eax = esi;
    PUSH32(esp, 0x000D36D0u); RECOMP_ABI_CALL_POP(0x000B95A0u, sub_000B95A0, 0u); /* call 0x000B95A0 */

loc_000D36D0: ;
    SET_LO8(ebx, MEM8(esi + 2));
    edx = MEM32(esi + 8);
    SET_LO8(ebx, LO8(ebx) + 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM8(esi + 2) = LO8(ebx);
    edi = MEM32(edx + 4);
    eax = esi;
    PUSH32(esp, 0x000D36E5u); RECOMP_ABI_CALL_POP(0x000B95A0u, sub_000B95A0, 0u); /* call 0x000B95A0 */

loc_000D36E5: ;
    SET_LO8(edx, MEM8(esi + 2));
    eax = MEM32(esi + 8);
    SET_LO8(edx, LO8(edx) + 1);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM8(esi + 2) = LO8(edx);
    edi = MEM32(eax + 4);
    eax = esi;
    PUSH32(esp, 0x000D36FAu); RECOMP_ABI_CALL_POP(0x000B9610u, sub_000B9610, 0u); /* call 0x000B9610 */

loc_000D36FA: ;
    MEM8(esi + 2) = MEM8(esi + 2) + 1;
    _fa = (uint32_t)(MEM8(esi + 2)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    ecx = MEM32(esi + 8);
    edi = MEM32(ecx + 8);
    eax = esi;
    PUSH32(esp, 0x000D370Au); RECOMP_ABI_CALL_POP(0x000B95A0u, sub_000B95A0, 0u); /* call 0x000B95A0 */

loc_000D370A: ;
    MEM8(esi + 5) = 0;
    goto loc_000D247C;

loc_000D3713: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 2 (8-bit) */
    _cf = (int)(_fa < _fb);
    if (CMP_NE(_fa, _fb)) goto loc_000D3773; /* jne: not equal / not zero */

loc_000D3717: ;
    SET_LO8(eax, 8);
    PUSH32(esp, 0x000D371Eu); RECOMP_ABI_CALL_POP(0x000D01C0u, sub_000D01C0, 0u); /* call 0x000D01C0 */

loc_000D371E: ;
    edx = MEM32(esi + 8);
    edi = MEM32(edx + 0xC);
    eax = esi;
    PUSH32(esp, 0x000D372Bu); RECOMP_ABI_CALL_POP(0x000B95A0u, sub_000B95A0, 0u); /* call 0x000B95A0 */

loc_000D372B: ;
    SET_LO8(ebx, MEM8(esi + 2));
    eax = MEM32(esi + 8);
    SET_LO8(ebx, LO8(ebx) + 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM8(esi + 2) = LO8(ebx);
    edi = MEM32(eax + 4);
    eax = esi;
    PUSH32(esp, 0x000D3740u); RECOMP_ABI_CALL_POP(0x000B95A0u, sub_000B95A0, 0u); /* call 0x000B95A0 */

loc_000D3740: ;
    SET_LO8(edx, MEM8(esi + 2));
    ecx = MEM32(esi + 8);
    SET_LO8(edx, LO8(edx) + 1);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM8(esi + 2) = LO8(edx);
    edi = MEM32(ecx + 4);
    eax = esi;
    PUSH32(esp, 0x000D3755u); RECOMP_ABI_CALL_POP(0x000B9610u, sub_000B9610, 0u); /* call 0x000B9610 */

loc_000D3755: ;
    SET_LO8(ecx, MEM8(esi + 2));
    edx = MEM32(esi + 8);
    SET_LO8(ecx, LO8(ecx) + 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM8(esi + 2) = LO8(ecx);
    edi = MEM32(edx + 8);
    eax = esi;
    PUSH32(esp, 0x000D376Au); RECOMP_ABI_CALL_POP(0x000B95A0u, sub_000B95A0, 0u); /* call 0x000B95A0 */

loc_000D376A: ;
    MEM8(esi + 5) = 0;
    goto loc_000D247C;

loc_000D3773: ;
    eax = MEM32(esi + 8);
    edi = MEM32(eax + 0xC);
    eax = esi;
    PUSH32(esp, 0x000D3780u); RECOMP_ABI_CALL_POP(0x000B95A0u, sub_000B95A0, 0u); /* call 0x000B95A0 */

loc_000D3780: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    edx = 0xE;
    PUSH32(esp, 0x000D3793u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3793: ;
    eax = ZX8(MEM8(esi + 2));
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edx = 0xF;
    PUSH32(esp, 0x000D37A3u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D37A3: ;
    eax = ZX8(MEM8(esi + 2));
    ebx = 4;
    ecx = ebx;
    edx = 0xC;
    PUSH32(esp, 0x000D37B8u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D37B8: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0x10;
    PUSH32(esp, 0x000D37CBu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D37CB: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 5;
    edx = 0x14;
    PUSH32(esp, 0x000D37DEu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D37DE: ;
    SET_LO8(eax, MEM8(esi + 2));
    ecx = MEM32(esi + 8);
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM8(esi + 2) = LO8(eax);
    edi = MEM32(ecx + 4);
    eax = esi;
    PUSH32(esp, 0x000D37F3u); RECOMP_ABI_CALL_POP(0x000B95A0u, sub_000B95A0, 0u); /* call 0x000B95A0 */

loc_000D37F3: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    edx = 0xE;
    PUSH32(esp, 0x000D3806u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3806: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    edx = 0xC;
    PUSH32(esp, 0x000D3819u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3819: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0x10;
    PUSH32(esp, 0x000D382Cu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D382C: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0x14;
    PUSH32(esp, 0x000D383Fu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D383F: ;
    MEM8(esi + 2) = MEM8(esi + 2) + 1;
    _fa = (uint32_t)(MEM8(esi + 2)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    edx = MEM32(esi + 8);
    edi = MEM32(edx + 4);
    eax = esi;
    PUSH32(esp, 0x000D384Fu); RECOMP_ABI_CALL_POP(0x000B9610u, sub_000B9610, 0u); /* call 0x000B9610 */

loc_000D384F: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    edx = 0xE;
    PUSH32(esp, 0x000D3862u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3862: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0xF;
    PUSH32(esp, 0x000D3875u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3875: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 0xC;
    edx = ecx;
    PUSH32(esp, 0x000D3885u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3885: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0x10;
    PUSH32(esp, 0x000D3898u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3898: ;
    SET_LO8(ecx, MEM8(esi + 2));
    eax = MEM32(esi + 8);
    SET_LO8(ecx, LO8(ecx) + 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM8(esi + 2) = LO8(ecx);
    eax = MEM32(eax + 4);
    PUSH32(esp, 0x000D38ABu); RECOMP_ABI_CALL_POP(0x000B54C0u, sub_000B54C0, 0u); /* call 0x000B54C0 */

loc_000D38AB: ;
    edi = ZX8(MEM8(esi + 2));
    ecx = eax;
    edx = 0xC;
    eax = edi;
    PUSH32(esp, 0x000D38BDu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D38BD: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0xE;
    PUSH32(esp, 0x000D38D0u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D38D0: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 5;
    edx = 0xF;
    PUSH32(esp, 0x000D38E3u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D38E3: ;
    eax = ZX8(MEM8(esi + 2));
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edx = 0x12;
    PUSH32(esp, 0x000D38F3u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D38F3: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0x13;
    PUSH32(esp, 0x000D3906u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3906: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = ebx;
    edx = 0x10;
    PUSH32(esp, 0x000D3916u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3916: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0x14;
    PUSH32(esp, 0x000D3929u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3929: ;
    MEM8(esi + 5) = 0;
    goto loc_000D247C;

loc_000D3932: ;
    ecx = MEM32(esi + 0x18);
    eax = 0x94;
    PUSH32(esp, 0x000D393Fu); RECOMP_ABI_CALL_POP(0x00080120u, sub_00080120, 0u); /* call 0x00080120 */

loc_000D393F: ;
    eax = ZX8(MEM8(esi + 2));
    MEM32(esp + 0x10) = 0x3F800000;
    ecx = MEM32(esp + 0x10);
    edx = 0x16;
    PUSH32(esp, 0x000D3959u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3959: ;
    eax = ZX8(MEM8(esi + 2));
    MEM32(esp + 0x10) = 0;
    ecx = MEM32(esp + 0x10);
    edx = 0x17;
    PUSH32(esp, 0x000D3973u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3973: ;
    eax = ZX8(MEM8(esi + 2));
    MEM32(esp + 0x10) = 0;
    ecx = MEM32(esp + 0x10);
    edx = 0x19;
    PUSH32(esp, 0x000D398Du); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D398D: ;
    eax = ZX8(MEM8(esi + 2));
    MEM32(esp + 0x10) = 0x3F800000;
    ecx = MEM32(esp + 0x10);
    edx = 0x18;
    PUSH32(esp, 0x000D39A7u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D39A7: ;
    ecx = MEM32(esi + 8);
    edi = MEM32(ecx + 4);
    eax = esi;
    PUSH32(esp, 0x000D39B4u); RECOMP_ABI_CALL_POP(0x000B95A0u, sub_000B95A0, 0u); /* call 0x000B95A0 */

loc_000D39B4: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    edx = 0xE;
    PUSH32(esp, 0x000D39C7u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D39C7: ;
    eax = ZX8(MEM8(esi + 2));
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edx = 0xF;
    PUSH32(esp, 0x000D39D7u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D39D7: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 0x19;
    edx = 0xC;
    PUSH32(esp, 0x000D39EAu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D39EA: ;
    edx = MEM32(esi + 8);
    eax = MEM32(edx + 4);
    SET_LO8(ecx, MEM8(eax + 2));
    eax = ZX8(MEM8(esi + 2));
    ebx = 4;
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ebx), LO8(ecx) (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    edx = 0x12;
    if (TEST_Z(_fa, _fb)) goto loc_000D3A23; /* je: equal / zero */

loc_000D3A05: ;
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x000D3A0Cu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3A0C: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    edx = 0x13;
    PUSH32(esp, 0x000D3A1Fu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3A1F: ;
    ecx = ebx;
    goto loc_000D3A2F;

loc_000D3A23: ;
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x000D3A2Au); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3A2A: ;
    ecx = 2;

loc_000D3A2F: ;
    eax = ZX8(MEM8(esi + 2));
    edx = 0x10;
    PUSH32(esp, 0x000D3A3Du); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3A3D: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0x14;
    PUSH32(esp, 0x000D3A50u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3A50: ;
    SET_LO8(edx, MEM8(esi + 2));
    ecx = MEM32(esi + 8);
    SET_LO8(edx, LO8(edx) + 1);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM8(esi + 2) = LO8(edx);
    edi = MEM32(ecx + 4);
    eax = esi;
    PUSH32(esp, 0x000D3A65u); RECOMP_ABI_CALL_POP(0x000B9610u, sub_000B9610, 0u); /* call 0x000B9610 */

loc_000D3A65: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0xE;
    PUSH32(esp, 0x000D3A78u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3A78: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    edx = 0xF;
    PUSH32(esp, 0x000D3A8Bu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3A8B: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = ebx;
    edx = 0xC;
    PUSH32(esp, 0x000D3A9Bu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3A9B: ;
    edx = MEM32(esi + 8);
    eax = MEM32(edx + 4);
    SET_LO8(ecx, MEM8(eax + 2));
    eax = ZX8(MEM8(esi + 2));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(8) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 8 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    edx = 0x12;
    ecx = 1;
    if (TEST_Z(_fa, _fb)) goto loc_000D3AD6; /* je: equal / zero */

loc_000D3AB7: ;
    PUSH32(esp, 0x000D3ABCu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3ABC: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    edx = 0x13;
    PUSH32(esp, 0x000D3ACFu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3ACF: ;
    ecx = 7;
    goto loc_000D3AE0;

loc_000D3AD6: ;
    PUSH32(esp, 0x000D3ADBu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3ADB: ;
    ecx = 2;

loc_000D3AE0: ;
    eax = ZX8(MEM8(esi + 2));
    edx = 0x10;
    PUSH32(esp, 0x000D3AEEu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3AEE: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0x14;
    PUSH32(esp, 0x000D3B01u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3B01: ;
    SET_LO8(edx, MEM8(esi + 2));
    ecx = MEM32(esi + 8);
    SET_LO8(edx, LO8(edx) + 1);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM8(esi + 2) = LO8(edx);
    edi = MEM32(ecx + 4);
    eax = esi;
    PUSH32(esp, 0x000D3B16u); RECOMP_ABI_CALL_POP(0x000B95A0u, sub_000B95A0, 0u); /* call 0x000B95A0 */

loc_000D3B16: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0xE;
    PUSH32(esp, 0x000D3B29u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3B29: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    edx = 0xF;
    PUSH32(esp, 0x000D3B3Cu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3B3C: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 0xF;
    edx = 0xC;
    PUSH32(esp, 0x000D3B4Fu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3B4F: ;
    edx = MEM32(esi + 8);
    eax = MEM32(edx + 4);
    SET_LO8(ecx, MEM8(eax + 2));
    eax = ZX8(MEM8(esi + 2));
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ebx), LO8(ecx) (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    edx = 0x12;
    ecx = 1;
    if (TEST_Z(_fa, _fb)) goto loc_000D3B86; /* je: equal / zero */

loc_000D3B6A: ;
    PUSH32(esp, 0x000D3B6Fu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3B6F: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    edx = 0x13;
    PUSH32(esp, 0x000D3B82u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3B82: ;
    ecx = ebx;
    goto loc_000D3B90;

loc_000D3B86: ;
    PUSH32(esp, 0x000D3B8Bu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3B8B: ;
    ecx = 2;

loc_000D3B90: ;
    eax = ZX8(MEM8(esi + 2));
    edx = 0x10;
    PUSH32(esp, 0x000D3B9Eu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3B9E: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0x14;
    PUSH32(esp, 0x000D3BB1u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3BB1: ;
    MEM8(esi + 2) = MEM8(esi + 2) + 1;
    _fa = (uint32_t)(MEM8(esi + 2)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    ecx = MEM32(esi + 8);
    eax = MEM32(ecx + 4);
    PUSH32(esp, 0x000D3BBFu); RECOMP_ABI_CALL_POP(0x000B54C0u, sub_000B54C0, 0u); /* call 0x000B54C0 */

loc_000D3BBF: ;
    edi = eax;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0xE;
    PUSH32(esp, 0x000D3BD4u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3BD4: ;
    eax = ZX8(MEM8(esi + 2));
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edx = 0xF;
    PUSH32(esp, 0x000D3BE4u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3BE4: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = edi;
    edx = 0xC;
    PUSH32(esp, 0x000D3BF4u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3BF4: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0x12;

loc_000D3C02: ;
    PUSH32(esp, 0x000D3C07u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3C07: ;
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_000D3C09: ;
    eax = ZX8(MEM8(esi + 2));
    edx = 0x13;
    PUSH32(esp, 0x000D3C17u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3C17: ;
    ecx = ebx;
    edx = 0x10;
    goto loc_000D2473;

loc_000D3C23: ;
    edx = MEM32(esi + 8);
    edi = MEM32(edx + 4);
    eax = esi;
    PUSH32(esp, 0x000D3C30u); RECOMP_ABI_CALL_POP(0x000B95A0u, sub_000B95A0, 0u); /* call 0x000B95A0 */

loc_000D3C30: ;
    eax = MEM32(esi + 8);
    eax = MEM32(eax + 4);
    PUSH32(esp, 0x000D3C3Bu); RECOMP_ABI_CALL_POP(0x000B54C0u, sub_000B54C0, 0u); /* call 0x000B54C0 */

loc_000D3C3B: ;
    edi = eax;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    edx = 0xE;
    PUSH32(esp, 0x000D3C50u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3C50: ;
    eax = ZX8(MEM8(esi + 2));
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edx = 0xF;
    PUSH32(esp, 0x000D3C60u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3C60: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = edi;
    edx = 0xC;
    PUSH32(esp, 0x000D3C70u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3C70: ;
    ecx = MEM32(esi + 8);
    edx = MEM32(ecx + 4);
    SET_LO8(eax, MEM8(edx + 2));
    ebx = 4;
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ebx), LO8(eax) (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    eax = ZX8(MEM8(esi + 2));
    edx = 0x12;
    if (TEST_Z(_fa, _fb)) goto loc_000D3CA9; /* je: equal / zero */

loc_000D3C8B: ;
    ecx = 2;
    PUSH32(esp, 0x000D3C95u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3C95: ;
    eax = ZX8(MEM8(esi + 2));
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edx = 0x13;
    PUSH32(esp, 0x000D3CA5u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3CA5: ;
    ecx = ebx;
    goto loc_000D3CB5;

loc_000D3CA9: ;
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x000D3CB0u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3CB0: ;
    ecx = 2;

loc_000D3CB5: ;
    eax = ZX8(MEM8(esi + 2));
    edx = 0x10;
    PUSH32(esp, 0x000D3CC3u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3CC3: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0x14;
    PUSH32(esp, 0x000D3CD6u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3CD6: ;
    SET_LO8(edx, MEM8(esi + 2));
    eax = MEM32(esi + 8);
    SET_LO8(edx, LO8(edx) + 1);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM8(esi + 2) = LO8(edx);
    edi = MEM32(eax + 8);
    eax = esi;
    PUSH32(esp, 0x000D3CEBu); RECOMP_ABI_CALL_POP(0x000B95A0u, sub_000B95A0, 0u); /* call 0x000B95A0 */

loc_000D3CEB: ;
    ecx = MEM32(esi + 8);
    eax = MEM32(ecx + 8);
    PUSH32(esp, 0x000D3CF6u); RECOMP_ABI_CALL_POP(0x000B54C0u, sub_000B54C0, 0u); /* call 0x000B54C0 */

loc_000D3CF6: ;
    edi = eax;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0xE;
    PUSH32(esp, 0x000D3D0Bu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3D0B: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    edx = 0xF;
    PUSH32(esp, 0x000D3D1Eu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3D1E: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = edi;
    edx = 0xC;
    PUSH32(esp, 0x000D3D2Eu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3D2E: ;
    edx = MEM32(esi + 8);
    eax = MEM32(edx + 8);
    SET_LO8(ecx, MEM8(eax + 2));
    eax = ZX8(MEM8(esi + 2));
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ebx), LO8(ecx) (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    edx = 0x12;
    ecx = 1;
    if (TEST_Z(_fa, _fb)) goto loc_000D3D65; /* je: equal / zero */

loc_000D3D49: ;
    PUSH32(esp, 0x000D3D4Eu); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3D4E: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    edx = 0x13;
    PUSH32(esp, 0x000D3D61u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3D61: ;
    ecx = ebx;
    goto loc_000D3D6F;

loc_000D3D65: ;
    PUSH32(esp, 0x000D3D6Au); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3D6A: ;
    ecx = 2;

loc_000D3D6F: ;
    eax = ZX8(MEM8(esi + 2));
    edx = 0x10;
    PUSH32(esp, 0x000D3D7Du); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3D7D: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0x14;
    PUSH32(esp, 0x000D3D90u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3D90: ;
    MEM8(esi + 2) = MEM8(esi + 2) + 1;
    _fa = (uint32_t)(MEM8(esi + 2)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    ecx = MEM32(esi + 8);
    edi = MEM32(ecx + 0xC);
    eax = esi;
    PUSH32(esp, 0x000D3DA0u); RECOMP_ABI_CALL_POP(0x000B95A0u, sub_000B95A0, 0u); /* call 0x000B95A0 */

loc_000D3DA0: ;
    edx = MEM32(esi + 8);
    eax = MEM32(edx + 0xC);
    PUSH32(esp, 0x000D3DABu); RECOMP_ABI_CALL_POP(0x000B54C0u, sub_000B54C0, 0u); /* call 0x000B54C0 */

loc_000D3DAB: ;
    edi = eax;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0xE;
    PUSH32(esp, 0x000D3DC0u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3DC0: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    edx = 0xF;
    PUSH32(esp, 0x000D3DD3u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3DD3: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = edi;
    edx = 0xC;
    PUSH32(esp, 0x000D3DE3u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3DE3: ;
    eax = MEM32(esi + 8);
    ecx = MEM32(eax + 0xC);
    _fa = (uint32_t)(MEM8(ecx + 2)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ecx + 2), LO8(ebx) (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (TEST_Z(_fa, _fb)) goto loc_000D2443; /* je: equal / zero */

loc_000D3DF2: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 1;
    edx = 0x12;
    PUSH32(esp, 0x000D3E05u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3E05: ;
    eax = ZX8(MEM8(esi + 2));
    ecx = 2;
    edx = 0x13;
    PUSH32(esp, 0x000D3E18u); RECOMP_ABI_CALL_POP(0x0007FF30u, sub_0007FF30, 0u); /* call 0x0007FF30 */

loc_000D3E18: ;
    ecx = ebx;
    goto loc_000D245B;

loc_000D3E1F: ;
    eax = MEM32(esi + 0x1C);
    POP32(esp, edi);
    POP32(esp, ebp);
    MEM32(esi + 0x20) = eax;
    POP32(esp, ebx);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(8)) >> 32) & 1);
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000D3EB0
 * Original: 0x000D3EB0 - 0x000D3EE6 (54 bytes, 17 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000D3EB0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000D3EB0: ;
    eax = ZX8(MEM8(eax + 0x29));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xF) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xF (32-bit) */
    if (CMP_A(_fa, _fb)) goto loc_000D3EE2; /* ja: above (unsigned >) */

loc_000D3EB9: ;
    ecx = ZX8(MEM8(eax + 0xD3F00));
    { uint32_t _jt = MEM32(ecx * 4 + 0xD3EE8); /* switch: 6 entries, 6 targets */
    if (_jt == 0x000D3EC7u) goto loc_000D3EC7;
    if (_jt == 0x000D3ECDu) goto loc_000D3ECD;
    if (_jt == 0x000D3ED3u) goto loc_000D3ED3;
    if (_jt == 0x000D3ED9u) goto loc_000D3ED9;
    if (_jt == 0x000D3EDFu) goto loc_000D3EDF;
    if (_jt == 0x000D3EE2u) goto loc_000D3EE2;
    g_seh_ebp = ebp; RECOMP_ITAIL(_jt); return; }

loc_000D3EC7: ;
    eax = 4;
    esp += 4; return; /* ret */

loc_000D3ECD: ;
    eax = 3;
    esp += 4; return; /* ret */

loc_000D3ED3: ;
    eax = 2;
    esp += 4; return; /* ret */

loc_000D3ED9: ;
    eax = 1;
    esp += 4; return; /* ret */

loc_000D3EDF: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esp += 4; return; /* ret */

loc_000D3EE2: ;
    eax = eax | 0xFFFFFFFFu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    esp += 4; return; /* ret */

}

/**
 * sub_000D3F10
 * Original: 0x000D3F10 - 0x000D3F39 (41 bytes, 14 insns)
 * Category: game_vtable
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000D3F10(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000D3F10: ;
    eax = ZX8(MEM8(eax + 0x29));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(7) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 7 (32-bit) */
    if (CMP_A(_fa, _fb)) goto loc_000D3F35; /* ja: above (unsigned >) */

loc_000D3F19: ;
    { uint32_t _jt = MEM32(eax * 4 + 0xD3F3C); /* switch: 8 entries, 5 targets */
    if (_jt == 0x000D3F20u) goto loc_000D3F20;
    if (_jt == 0x000D3F23u) goto loc_000D3F23;
    if (_jt == 0x000D3F29u) goto loc_000D3F29;
    if (_jt == 0x000D3F2Fu) goto loc_000D3F2F;
    if (_jt == 0x000D3F35u) goto loc_000D3F35;
    g_seh_ebp = ebp; RECOMP_ITAIL(_jt); return; }

loc_000D3F20: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esp += 4; return; /* ret */

loc_000D3F23: ;
    eax = 1;
    esp += 4; return; /* ret */

loc_000D3F29: ;
    eax = 2;
    esp += 4; return; /* ret */

loc_000D3F2F: ;
    eax = 3;
    esp += 4; return; /* ret */

loc_000D3F35: ;
    eax = eax | 0xFFFFFFFFu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    esp += 4; return; /* ret */

}

/**
 * sub_000D3F60
 * Original: 0x000D3F60 - 0x000D3F65 (5 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000D3F60(void)
{

loc_000D3F60: ;
    eax = ZX16(MEM16(eax + 6));
    esp += 4; return; /* ret */

}
