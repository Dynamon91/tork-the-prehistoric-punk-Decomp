/**
 * Tork: Prehistoric Punk - Recompiled code chunk 30
 * Functions: 335 (0x00114230 - 0x0011E1D0)
 */

#define RECOMP_GENERATED_CODE
#include "recomp_funcs.h"
#include <math.h>

/**
 * sub_00114230
 * Original: 0x00114230 - 0x001142A9 (121 bytes, 43 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00114230(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00114230: ;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    PUSH32(esp, 0x00114239u); RECOMP_ABI_CALL_POP(0x001146D0u, sub_001146D0, 4u); /* call 0x001146D0 */

loc_00114239: ;
    esi = MEM32(edi + 0x130);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    ebp = MEM32(0x241208);
    ebx = MEM32(0x24120C);
    if (CMP_EQ(_fa, _fb)) goto loc_00114275; /* je: equal / zero */

loc_0011424F: ;
    eax = esi;
    PUSH32(esp, 0x00114256u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_00114256: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00114275; /* je: equal / zero */

loc_0011425B: ;
    ecx = MEM32(ebp + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00114275; /* jne: not equal / not zero */

loc_00114266: ;
    eax = MEM32(ebx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_00114275; /* je: equal / zero */

loc_0011426F: ;
    MEM32(edi + 0x130) = eax;

loc_00114275: ;
    esi = MEM32(edi + 0x150);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001142A5; /* je: equal / zero */

loc_0011427F: ;
    eax = esi;
    PUSH32(esp, 0x00114286u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_00114286: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001142A5; /* je: equal / zero */

loc_0011428B: ;
    ecx = MEM32(ebp + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_001142A5; /* jne: not equal / not zero */

loc_00114296: ;
    eax = MEM32(ebx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_001142A5; /* je: equal / zero */

loc_0011429F: ;
    MEM32(edi + 0x150) = eax;

loc_001142A5: ;
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_001142B0
 * Original: 0x001142B0 - 0x00114413 (355 bytes, 108 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001142B0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_001142B0: ;
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = eax;
    eax = MEM32(edi + 0x150);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001142C7; /* je: equal / zero */

loc_001142C1: ;
    MEM32(esp + 8) = eax;
    goto loc_001142F9;

loc_001142C7: ;
    eax = MEM32(edi + 0x138);
    ecx = MEM32(0x241220);
    PUSH32(esp, eax);
    eax = MEM32(ecx + 0x104);
    PUSH32(esp, eax);
    esi = ecx;
    PUSH32(esp, 0x001142E2u); RECOMP_ABI_CALL_POP(0x001347B0u, sub_001347B0, 0u); /* call 0x001347B0 */

loc_001142E2: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001142EF; /* je: equal / zero */

loc_001142E9: ;
    MEM32(esp + 8) = eax;
    goto loc_001142F9;

loc_001142EF: ;
    ecx = MEM32(esi + 0x100);
    MEM32(esp + 8) = ecx;

loc_001142F9: ;
    eax = MEM32(esp + 8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011440D; /* je: equal / zero */

loc_00114305: ;
    edx = MEM32(edi + 0x148);
    ecx = edx;
    MEM32(esp + 0x10) = 0x3C23D70A;
    MEM32(esp + 0xC) = edx;
    edx = MEM32(esp + 0x10);
    ecx = ecx & 0x7FFFFFFF;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edx (32-bit) */
    PUSH32(esp, ebx);
    if (CMP_BE(_fa, _fb)) goto loc_0011438A; /* jbe: below or equal (unsigned <=) */

loc_00114328: ;
    edx = MEM32(edi + 0x14C);
    ecx = edx;
    MEM32(esp + 0x10) = 0x3C23D70A;
    MEM32(esp + 0x14) = edx;
    edx = MEM32(esp + 0x10);
    ecx = ecx & 0x7FFFFFFF;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edx (32-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_0011438A; /* jbe: below or equal (unsigned <=) */

loc_0011434A: ;
    edx = MEM32(edi + 0x14C);
    ecx = MEM32(edi + 0x148);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, edx);
    edx = MEM32(edi + 0x144);
    PUSH32(esp, ecx);
    ecx = MEM32(edi + 0x140);
    PUSH32(esp, edx);
    edx = MEM32(edi + 0x13C);
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    eax = MEM32(edi + 0x130);
    SET_LO8(ebx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    PUSH32(esp, 0x00114380u); RECOMP_ABI_CALL_POP(0x000E9260u, sub_000E9260, 0u); /* call 0x000E9260 */

loc_00114380: ;
    _fb = (uint32_t)(0x20) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x20;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, ebx);
    POP32(esp, edi);
    POP32(esp, esi);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_0011438A: ;
    esi = MEM32(edi + 0x130);
    edx = MEM32(edi + 0x144);
    eax = MEM32(esi + 0x14);
    ecx = MEM32(eax + 4);
    eax = MEM32(0x2387EC);
    ebx = MEM32(ecx + 0x10);
    MEM32(esp + 0x14) = edx;
    edx = MEM32(edi + 0x13C);
    PUSH32(esp, ebp);
    ebp = MEM32(edi + 0x140);
    PUSH32(esp, 0x001143BAu); RECOMP_ABI_CALL_POP(0x000BFAF0u, sub_000BFAF0, 0u); /* call 0x000BFAF0 */

loc_001143BA: ;
    eax = MEM32(0x2387EC);
    edx = MEM32(esp + 0x18);
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, ecx);
    MEM32(eax + 0x10) = ebp;
    MEM32(eax + 0x14) = edx;
    eax = MEM32(0x2387EC);
    PUSH32(esp, ecx);
    PUSH32(esp, ecx);
    MEM8(eax + 0x26) = 0;
    MEM32(eax + 0x28) = ecx;
    MEM32(eax + 0x2C) = ecx;
    eax = MEM32(esp + 0x1C);
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    eax = MEM32(0x2387EC);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x001143EEu); RECOMP_ABI_CALL_POP(0x00129580u, sub_00129580, 24u); /* call 0x00129580 */

loc_001143EE: ;
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(edi, MEM16(esi + 2));
    PUSH32(esp, 0x3F000000);
    ecx = edi;
    ecx = ecx | 0x10;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM16(esi + 2) = LO16(ecx);
    PUSH32(esp, 0x00114407u); RECOMP_ABI_CALL_POP(0x00024EA0u, sub_00024EA0, 4u); /* call 0x00024EA0 */

loc_00114407: ;
    POP32(esp, ebp);
    MEM16(esi + 2) = LO16(edi);
    POP32(esp, ebx);

loc_0011440D: ;
    POP32(esp, edi);
    POP32(esp, esi);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_00114420
 * Original: 0x00114420 - 0x00114568 (328 bytes, 75 insns)
 * CC: cdecl, 4 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00114420(void)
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

loc_00114420: ;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = MEM32(esp + 0xC);
    MEM32(esi + 0x13C) = ecx;
    ecx = MEM32(esp + 0x10);
    MEM32(esi + 0x140) = edx;
    edx = MEM32(esp + 0x14);
    MEM32(esi + 0x144) = ecx;
    ecx = MEM32(esp + 0x18);
    MEM32(esi + 0x138) = eax;
    MEM32(esi + 0x148) = edx;
    MEM32(esi + 0x14C) = ecx;
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esi + 0x150) = ebx;
    ecx = MEM32(0x241220);
    edx = MEM32(ecx + 0x104);
    PUSH32(esp, edi);
    PUSH32(esp, eax);
    PUSH32(esp, edx);
    edi = ecx;
    PUSH32(esp, 0x00114474u); RECOMP_ABI_CALL_POP(0x001347B0u, sub_001347B0, 0u); /* call 0x001347B0 */

loc_00114474: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011447F; /* je: equal / zero */

loc_0011447B: ;
    edi = eax;
    goto loc_00114485;

loc_0011447F: ;
    edi = MEM32(edi + 0x100);

loc_00114485: ;
    MEM8(0x241701) = LO8(ebx);
    MEM32(0x241704) = 0xFFFFFFFFu;
    MEM32(0x241708) = 0;
    MEM8(0x241700) = 1;
    MEM8(0x241702) = LO8(ebx);
    MEM32(0x24170C) = 0;
    MEM32(0x241710) = 0;
    fp_push(MEMF(esi + 0x144)); /* fld float */
    ecx = MEM32(esi + 0x13C);
    SET_LO8(eax, MEM8(esi + 0x140));
    MEMF(0x241708) = (float)fp_top(); fp_pop(); /* fstp */
    MEM8(0x241701) = LO8(eax);
    MEM32(0x241704) = ecx;
    ecx = MEM32(esi + 0x148);
    MEM32(esp + 0x14) = 0x3C23D70A;
    eax = MEM32(esp + 0x14);
    edx = ecx;
    edx = edx & 0x7FFFFFFF;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, eax (32-bit) */
    MEM32(esp + 0x10) = ecx;
    if (CMP_BE(_fa, _fb)) goto loc_0011453F; /* jbe: below or equal (unsigned <=) */

loc_00114505: ;
    eax = MEM32(esi + 0x14C);
    ecx = eax;
    MEM32(esp + 0x14) = 0x3C23D70A;
    MEM32(esp + 0x10) = eax;
    eax = MEM32(esp + 0x14);
    ecx = ecx & 0x7FFFFFFF;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, eax (32-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_0011453F; /* jbe: below or equal (unsigned <=) */

loc_00114527: ;
    fp_push(MEMF(esi + 0x14C)); /* fld float */
    edx = MEM32(esi + 0x148);
    MEMF(0x241710) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(0x24170C) = edx;

loc_0011453F: ;
    PUSH32(esp, edi);
    PUSH32(esp, 0x00114545u); RECOMP_ABI_CALL_POP(0x0004D5E0u, sub_0004D5E0, 0u); /* call 0x0004D5E0 */

loc_00114545: ;
    esi = eax;
    MEM8(0x241700) = LO8(ebx);
    eax = MEM32(esi + 4);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = eax | 0x200;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    PUSH32(esp, eax);
    ecx = esi;
    PUSH32(esp, 0x00114560u); RECOMP_ABI_CALL_POP(0x000DEA30u, sub_000DEA30, 4u); /* call 0x000DEA30 */

loc_00114560: ;
    POP32(esp, edi);
    eax = esi;
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 20; return; /* ret 16 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00114570
 * Original: 0x00114570 - 0x0011457B (11 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00114570(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00114570: ;
    MEM32(eax + 0x150) = ecx;
    g_seh_ebp = ebp; sub_001142B0(); return; /* tail jmp 0x001142B0 */

}

/**
 * sub_00114580
 * Original: 0x00114580 - 0x0011459B (27 bytes, 6 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00114580(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00114580: ;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011459A; /* je: equal / zero */

loc_00114585: ;
    MEM32(eax + 0x138) = ecx;
    MEM32(eax + 0x150) = 0;
    g_seh_ebp = ebp; sub_001142B0(); return; /* tail jmp 0x001142B0 */

loc_0011459A: ;
    esp += 4; return; /* ret */

}

/**
 * sub_001145A0
 * Original: 0x001145A0 - 0x001145A4 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001145A0(void)
{

loc_001145A0: ;
    SET_LO8(eax, MEM8(eax + 0x29));
    esp += 4; return; /* ret */

}

/**
 * sub_001145B0
 * Original: 0x001145B0 - 0x001145B7 (7 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001145B0(void)
{

loc_001145B0: ;
    MEM32(eax + 0x100) = ecx;
    esp += 4; return; /* ret */

}

/**
 * sub_001145C0
 * Original: 0x001145C0 - 0x001145C4 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001145C0(void)
{

loc_001145C0: ;
    MEM8(eax + 0x2A) = LO8(ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_001145D0
 * Original: 0x001145D0 - 0x00114615 (69 bytes, 16 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001145D0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_001145D0: ;
    eax = MEM32(0x241500);
    edx = eax + 0x10C;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x24000) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0x24000 (32-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_001145E6; /* jbe: below or equal (unsigned <=) */

loc_001145E3: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esp += 4; return; /* ret */

loc_001145E6: ;
    ecx = MEM32(0x241504);
    MEM32(ecx * 4 + 0x238838) = eax;
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x241504) = ecx;
    ecx = MEM32(0x2414FC);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(0x241500) = edx;
    PUSH32(esp, 0x0011460Du); RECOMP_ABI_CALL_POP(0x00114760u, sub_00114760, 0u); /* call 0x00114760 */

loc_0011460D: ;
    MEM8(eax + 0x108) = 0;
    esp += 4; return; /* ret */

}

/**
 * sub_00114620
 * Original: 0x00114620 - 0x001146BB (155 bytes, 52 insns)
 * Category: game_vtable
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00114620(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00114620: ;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(0x2414FC);
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, 0 (32-bit) */
    PUSH32(esp, esi);
    if (CMP_EQ(_fa, _fb)) goto loc_00114660; /* je: equal / zero */

loc_0011462D: ;
    eax = ebp;
    PUSH32(esp, 0x00114634u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_00114634: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00114660; /* je: equal / zero */

loc_00114639: ;
    ecx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);
    edx = ebp + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00114660; /* jne: not equal / not zero */

loc_00114649: ;
    edx = MEM32(0x24120C);
    eax = MEM32(edx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(ebp) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + ebp;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_00114660; /* je: equal / zero */

loc_00114658: ;
    ebp = eax;
    MEM32(0x2414FC) = ebp;

loc_00114660: ;
    ebx = MEM32(0x241504);
    esi = 0; /* xor self */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, 0 (32-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_001146B7; /* jbe: below or equal (unsigned <=) */

loc_0011466C: ;
    PUSH32(esp, edi);
    goto loc_00114680;

loc_0011466F: ;
    RECOMP_BACKEDGE();
    ebp = MEM32(0x2414FC);
    goto loc_00114680;

    /* nop */
    edi = edi;

loc_00114680: ;
    edi = MEM32(esi * 4 + 0x238838);
    eax = ZX8(MEM8(edi + ebp + 0x108));
    _fb = (uint32_t)(ebp) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + ebp;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(3) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 3 (32-bit) */
    if (CMP_A(_fa, _fb)) goto loc_001146B1; /* ja: above (unsigned >) */

loc_00114696: ;
    { uint32_t _jt = MEM32(eax * 4 + 0x1146BC); /* switch: 4 entries, 3 targets */
    if (_jt == 0x0011469Du) goto loc_0011469D;
    if (_jt == 0x001146A5u) goto loc_001146A5;
    if (_jt == 0x001146ACu) goto loc_001146AC;
    g_seh_ebp = ebp; RECOMP_ITAIL(_jt); return; }

loc_0011469D: ;
    PUSH32(esp, edi);
    PUSH32(esp, 0x001146A3u); RECOMP_ABI_CALL_POP(0x001146D0u, sub_001146D0, 4u); /* call 0x001146D0 */

loc_001146A3: ;
    goto loc_001146B1;

loc_001146A5: ;
    PUSH32(esp, 0x001146AAu); RECOMP_ABI_CALL_POP(0x001154B0u, sub_001154B0, 0u); /* call 0x001154B0 */

loc_001146AA: ;
    goto loc_001146B1;

loc_001146AC: ;
    PUSH32(esp, 0x001146B1u); RECOMP_ABI_CALL_POP(0x00114230u, sub_00114230, 0u); /* call 0x00114230 */

loc_001146B1: ;
    esi++;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, ebx (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_0011466F; /* jb: below (unsigned <) */

loc_001146B6: ;
    POP32(esp, edi);

loc_001146B7: ;
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_001146D0
 * Original: 0x001146D0 - 0x00114755 (133 bytes, 47 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001146D0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_001146D0: ;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0xC);
    PUSH32(esp, esi);
    esi = MEM32(ebp + 0x100);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    PUSH32(esp, edi);
    if (CMP_EQ(_fa, _fb)) goto loc_0011470A; /* je: equal / zero */

loc_001146E2: ;
    eax = esi;
    PUSH32(esp, 0x001146E9u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_001146E9: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011470A; /* je: equal / zero */

loc_001146EE: ;
    ecx = MEM32(0x24120C);
    edx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);
    _fb = (uint32_t)(MEM32(edx + eax * 4)) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ecx = ecx - MEM32(edx + eax * 4);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + esi;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_0011470A; /* je: equal / zero */

loc_00114704: ;
    MEM32(ebp + 0x100) = ecx;

loc_0011470A: ;
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(MEM16(ebp + 0x7C)) & 0xFFFFu; _fb = (uint32_t)(LO16(ebx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(ebp + 0x7C), LO16(ebx) (16-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_0011474E; /* jbe: below or equal (unsigned <=) */

loc_00114712: ;
    edi = ebp + 0x80;

loc_00114718: ;
    RECOMP_BACKEDGE();
    esi = MEM32(edi);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00114742; /* je: equal / zero */

loc_0011471E: ;
    eax = esi;
    PUSH32(esp, 0x00114725u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_00114725: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00114742; /* je: equal / zero */

loc_0011472A: ;
    ecx = MEM32(0x24120C);
    ecx = MEM32(ecx + eax * 4);
    edx = MEM32(0x241208);
    _fb = (uint32_t)(MEM32(edx + eax * 4)) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ecx = ecx - MEM32(edx + eax * 4);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + esi;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_00114742; /* je: equal / zero */

loc_00114740: ;
    MEM32(edi) = ecx;

loc_00114742: ;
    eax = ZX16(MEM16(ebp + 0x7C));
    ebx++;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 4;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, eax (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_00114718; /* jl: less (signed <) */

loc_0011474E: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00114760
 * Original: 0x00114760 - 0x00114855 (245 bytes, 47 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00114760(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00114760: ;
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM8(eax + 0x29) = LO8(ecx);
    MEM8(eax + 0x28) = LO8(ecx);
    MEM32(eax + 0x80) = edx;
    MEM32(eax + 0x84) = edx;
    MEM32(eax + 0x88) = edx;
    MEM32(eax + 0x8C) = edx;
    MEM32(eax + 0x90) = edx;
    MEM32(eax + 0x94) = edx;
    MEM32(eax + 0x98) = edx;
    MEM32(eax + 0x9C) = edx;
    MEM32(eax + 0xA0) = edx;
    MEM32(eax + 0xA4) = edx;
    MEM32(eax + 0xA8) = edx;
    MEM32(eax + 0xAC) = edx;
    MEM32(eax + 0xB0) = edx;
    MEM32(eax + 0xB4) = edx;
    MEM32(eax + 0xB8) = edx;
    MEM32(eax + 0xBC) = edx;
    MEM32(eax + 0xC0) = edx;
    MEM32(eax + 0xC4) = edx;
    MEM32(eax + 0xC8) = edx;
    MEM32(eax + 0xCC) = edx;
    MEM32(eax + 0xD0) = edx;
    MEM32(eax + 0xD4) = edx;
    MEM32(eax + 0xD8) = edx;
    MEM32(eax + 0xDC) = edx;
    MEM32(eax + 0xE0) = edx;
    MEM32(eax + 0xE4) = edx;
    MEM32(eax + 0xE8) = edx;
    MEM32(eax + 0xEC) = edx;
    MEM32(eax + 0xF0) = edx;
    MEM32(eax + 0xF4) = edx;
    MEM32(eax + 0xF8) = edx;
    MEM32(eax + 0xFC) = edx;
    MEM16(eax + 0x7C) = LO16(ecx);
    MEM32(eax + 0x100) = ecx;
    MEM32(eax + 0x24) = ecx;
    MEM32(eax + 0x20) = ecx;
    MEM32(eax + 0x1C) = ecx;
    MEM16(eax + 0x2C) = 0xFFFF;
    MEM8(eax + 0x2A) = LO8(ecx);
    MEM8(eax + 0x2B) = 1;
    MEM32(eax + 0x104) = ecx;
    MEM16(eax + 0x2E) = LO16(ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_00114860
 * Original: 0x00114860 - 0x00114861 (1 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00114860(void)
{

loc_00114860: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00114870
 * Original: 0x00114870 - 0x00114893 (35 bytes, 10 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00114870(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00114870: ;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00114892; /* je: equal / zero */

loc_00114874: ;
    SET_LO16(ecx, MEM16(eax + 0x7C));
    _fa = (uint32_t)(LO16(ecx)) & 0xFFFFu; _fb = (uint32_t)(0x1F) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ecx), 0x1F (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00114892; /* jae: above or equal (unsigned >=) */

loc_0011487E: ;
    ecx = ZX16(LO16(ecx));
    MEM32(eax + ecx * 4 + 0x80) = edx;
    MEM16(eax + 0x7C) = MEM16(eax + 0x7C) + 1;
    _fa = (uint32_t)(MEM16(eax + 0x7C)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    MEM32(edx + 0x100) = eax;

loc_00114892: ;
    esp += 4; return; /* ret */

}

/**
 * sub_001148A0
 * Original: 0x001148A0 - 0x0011492B (139 bytes, 55 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001148A0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_001148A0: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(eax, MEM16(esi + 0x2E));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0 (16-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_0011492A; /* jbe: below or equal (unsigned <=) */

loc_001148AB: ;
    _fa = (uint32_t)(LO16(ecx)) & 0xFFFFu; _fb = (uint32_t)(LO16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ecx), LO16(eax) (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_0011492A; /* jae: above or equal (unsigned >=) */

loc_001148B0: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM16(esi + 0x2E) = LO16(eax);
    ecx = ZX16(LO16(ecx));
    eax = ZX16(LO16(eax));
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, eax (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_0011492A; /* jge: greater or equal (signed >=) */

loc_001148BF: ;
    PUSH32(esp, ebx);
    edx = ecx + ecx * 2;
    PUSH32(esp, ebp);
    eax = esi + edx * 4 + 0x34;
    edx = esi + ecx * 2 + 0x30;
    PUSH32(esp, edi);
    /* nop */

loc_001148D0: ;
    RECOMP_BACKEDGE();
    SET_LO16(edi, MEM16(edx + 2));
    MEM16(edx) = LO16(edi);
    edi = eax + 0xC;
    ebp = MEM32(edi);
    ebx = eax;
    MEM32(ebx) = ebp;
    ebp = MEM32(edi + 4);
    edi = MEM32(edi + 8);
    MEM32(ebx + 4) = ebp;
    MEM32(ebx + 8) = edi;
    edi = eax + 0x24;
    ebp = MEM32(edi);
    ebx = eax + 0x18;
    MEM32(ebx) = ebp;
    ebp = MEM32(edi + 4);
    edi = MEM32(edi + 8);
    MEM32(ebx + 4) = ebp;
    MEM32(ebx + 8) = edi;
    edi = eax + 0x3C;
    ebp = MEM32(edi);
    ebx = eax + 0x30;
    MEM32(ebx) = ebp;
    ebp = MEM32(edi + 4);
    edi = MEM32(edi + 8);
    MEM32(ebx + 4) = ebp;
    MEM32(ebx + 8) = edi;
    edi = ZX16(MEM16(esi + 0x2E));
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(2) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 2;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0xC;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edi (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_001148D0; /* jl: less (signed <) */

loc_00114927: ;
    POP32(esp, edi);
    POP32(esp, ebp);
    POP32(esp, ebx);

loc_0011492A: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00114930
 * Original: 0x00114930 - 0x001149C2 (146 bytes, 44 insns)
 * CC: cdecl, 1 params, returns float_sse
 * Frame: fpo_leaf
 */
void sub_00114930(void)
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

loc_00114930: ;
    eax = eax + eax * 2;
    fp_push(MEMF(edx + eax * 4 + 0x64)); /* fld float */
    ecx = edx + eax * 4;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df5c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_0011494E; /* jp: parity */

loc_00114947: ;
    MEM32(ecx + 0x64) = 0;

loc_0011494E: ;
    fp_push(MEMF(ecx + 0x38)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x20df5c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0011496A; /* jne: not equal / not zero */

loc_0011495E: ;
    fp_push(MEMF(esp + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() / fp_st1()); /* fdiv st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 0x4C)); /* fadd dword ptr [ecx + 0x4c] */
    MEMF(ecx + 0x4C) = (float)fp_top(); fp_pop(); /* fstp */

loc_0011496A: ;
    fp_push(MEMF(esp + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 0x64)); /* fadd dword ptr [ecx + 0x64] */
    MEMF(ecx + 0x64) = (float)fp_top(); /* fst */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x4C)); /* fmul dword ptr [ecx + 0x4c] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFA0)); /* fmul dword ptr [0x20dfa0] */
    fp_top() = sin(fp_top()); g_fp_cc &= (uint16_t)~0x0400u; /* fsin */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x20DF98)); /* fadd dword ptr [0x20df98] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(edx + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df5c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_001149B9; /* jne: not equal / not zero */

loc_0011499F: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp st(1) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    fp_pop(); /* fstp st(0) */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_001149BD; /* jne: not equal / not zero */

loc_001149AA: ;
    MEM32(edx + 0x18) = 0x3F800000;
    eax = 0xFFFFFFFFu;
    esp += 8; return; /* ret 4 */

loc_001149B9: ;
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */

loc_001149BD: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esp += 8; return; /* ret 4 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_001149D0
 * Original: 0x001149D0 - 0x00114A76 (166 bytes, 56 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001149D0(void)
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

loc_001149D0: ;
    eax = eax + eax * 2;
    fp_push(MEMF(edx + eax * 4 + 0x64)); /* fld float */
    ecx = edx + eax * 4;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df5c] */
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x10;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, esi);
    esi = 0; /* xor self */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_001149F0; /* jp: parity */

loc_001149ED: ;
    MEM32(ecx + 0x64) = esi;

loc_001149F0: ;
    fp_push(MEMF(ecx + 0x34)); /* fld float */
    eax = MEM32(ecx + 0x3C);
    fp_push(MEMF(ecx + 0x38)); /* fld float */
    MEM32(esp + 0x10) = eax;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    eax = MEM32(ecx + 0x4C);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 0x64)); /* fadd dword ptr [ecx + 0x64] */
    MEM32(esp + 4) = eax;
    MEMF(ecx + 0x64) = (float)fp_top(); /* fst */
    MEMF(esp + 0x18) = (float)fp_top(); /* fst */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    g_fp_stack[(g_fp_top + 2) & 7] = RECOMP_FP_PC(g_fp_stack[(g_fp_top + 2) & 7] + fp_top()); fp_pop(); /* faddp st(2) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = sin(fp_top()); g_fp_cc &= (uint16_t)~0x0400u; /* fsin */
    fp_st1() = fp_top(); fp_pop(); /* fstp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x20df5c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_00114A2F; /* jp: parity */

loc_00114A2D: ;
    fp_top() = -fp_top(); /* fchs */

loc_00114A2F: ;
    MEMF(edx + 0x1C) = (float)fp_top(); /* fst */
    MEMF(edx + 0x20) = (float)fp_top(); /* fst */
    MEMF(edx + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df5c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00114A6D; /* jne: not equal / not zero */

loc_00114A49: ;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 4)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 4] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00114A6D; /* jne: not equal / not zero */

loc_00114A58: ;
    MEM32(edx + 0x1C) = esi;
    MEM32(edx + 0x20) = esi;
    MEM32(edx + 0x24) = esi;
    eax = 0xFFFFFFFFu;
    POP32(esp, esi);
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x10;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

loc_00114A6D: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    POP32(esp, esi);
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
 * sub_00114A80
 * Original: 0x00114A80 - 0x00114B69 (233 bytes, 71 insns)
 * CC: cdecl, 1 params, returns float_sse
 * Frame: fpo_leaf
 */
void sub_00114A80(void)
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

loc_00114A80: ;
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = edx + edx * 2;
    fp_push(MEMF(esi + eax * 4 + 0x34)); /* fld float */
    ecx = esi + eax * 4;
    fp_push(MEMF(ecx + 0x64)); /* fld float */
    eax = MEM32(ecx + 0x4C);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df5c] */
    MEM32(esp) = eax;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_00114ABC; /* jp: parity */

loc_00114AA3: ;
    MEM32(ecx + 0x64) = 0;
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    eax = MEM32(esi + 0x18);
    MEM32(ecx + 0x68) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x18)); /* fsub dword ptr [esi + 0x18] */
    eax = edx + edx * 2 + 0x1B;
    MEMF(esi + eax * 4) = (float)fp_top(); fp_pop(); /* fstp */

loc_00114ABC: ;
    eax = MEM32(ecx + 0x68);
    edx = edx + edx * 2 + 0x1B;
    fp_push(MEMF(esi + edx * 4)); /* fld float */
    MEM32(esp + 8) = eax;
    MEMF(esp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 0x64)); /* fadd dword ptr [ecx + 0x64] */
    MEMF(ecx + 0x64) = (float)fp_top(); /* fst */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(0x20DF5C)); /* fld float */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fucompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x44) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x44 (8-bit) */
    if ((!RECOMP_PARITY8((_fa) & (_fb)))) goto loc_00114B5C; /* jnp: not parity */

loc_00114AEF: ;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00114B0B; /* jne: not equal / not zero */

loc_00114AFD: ;
    MEMF(esi + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    eax = 0xFFFFFFFFu;
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

loc_00114B0B: ;
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esp)); /* fdiv dword ptr [esp] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 4)); /* fmul dword ptr [esp + 4] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 8)); /* fadd dword ptr [esp + 8] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x20df5c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00114B3C; /* je: equal / zero */

loc_00114B29: ;
    fp_pop(); /* fstp st(0) */
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    fp_push(MEMF(0x20DF5C)); /* fld float */
    MEMF(esi + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

loc_00114B3C: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF98)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x20df98] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if ((!RECOMP_PARITY8((_fa) & (_fb)))) goto loc_00114B51; /* jnp: not parity */

loc_00114B49: ;
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(0x20DF98)); /* fld float */

loc_00114B51: ;
    MEMF(esi + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

loc_00114B5C: ;
    fp_pop(); /* fstp st(0) */
    eax = 0xFFFFFFFEu;
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00114B70
 * Original: 0x00114B70 - 0x00114DC5 (597 bytes, 176 insns)
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00114B70(void)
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

loc_00114B70: ;
    _fb = (uint32_t)(0x20) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x20;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    ecx = MEM32(esp + 0x24);
    eax = ecx + ecx * 2;
    fp_push(MEMF(esi + eax * 4 + 0x64)); /* fld float */
    PUSH32(esp, ebx);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df5c] */
    ebx = esi + eax * 4;
    PUSH32(esp, edi);
    edi = ebx + 0x34;
    edx = edi;
    eax = MEM32(edx);
    MEM32(esp + 0x10) = eax;
    eax = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    MEM32(esp + 0x14) = eax;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    MEM32(esp + 0x18) = edx;
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_00114C87; /* jp: parity */

loc_00114BAD: ;
    eax = MEM32(ebx + 0x4C);
    PUSH32(esp, ebp);
    ebp = ebx + 0x4C;
    edx = eax;
    MEM32(esp + 0x10) = 0x3A83126F;
    MEM32(esp + 0xC) = eax;
    eax = MEM32(esp + 0x10);
    edx = edx & 0x7FFFFFFF;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, eax (32-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00114BD9; /* jae: above or equal (unsigned >=) */

loc_00114BD0: ;
    MEM32(ebx + 0x64) = 0x447A0000;
    goto loc_00114BED;

loc_00114BD9: ;
    PUSH32(esp, edi);
    ecx = esi;
    PUSH32(esp, 0x00114BE1u); RECOMP_ABI_CALL_POP(0x00024070u, sub_00024070, 4u); /* call 0x00024070 */

loc_00114BE1: ;
    fp_top() = RECOMP_FP_PC(sqrt(fp_top())); /* fsqrt */
    ecx = MEM32(esp + 0x30);
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(ebp)); /* fdiv dword ptr [ebp] */
    MEMF(ebx + 0x64) = (float)fp_top(); fp_pop(); /* fstp */

loc_00114BED: ;
    fp_push(MEMF(edi)); /* fld float */
    eax = ebp;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi)); /* fsub dword ptr [esi] */
    MEM32(esp + 0x10) = 0x3A83126F;
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x20);
    fp_push(MEMF(edi + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 4)); /* fsub dword ptr [esi + 4] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 8)); /* fsub dword ptr [esi + 8] */
    MEM32(eax) = edx;
    edx = MEM32(esp + 0x24);
    MEM32(eax + 4) = edx;
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x28);
    MEM32(eax + 8) = edx;
    eax = MEM32(ebp);
    edx = eax;
    MEM32(esp + 0x30) = eax;
    eax = MEM32(esp + 0x10);
    edx = edx & 0x7FFFFFFF;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, eax (32-bit) */
    POP32(esp, ebp);
    if (CMP_AE(_fa, _fb)) goto loc_00114C87; /* jae: above or equal (unsigned >=) */

loc_00114C3F: ;
    eax = MEM32(ebx + 0x50);
    edx = eax;
    MEM32(esp + 0xC) = 0x3A83126F;
    MEM32(esp + 0x2C) = eax;
    eax = MEM32(esp + 0xC);
    edx = edx & 0x7FFFFFFF;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, eax (32-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00114C87; /* jae: above or equal (unsigned >=) */

loc_00114C5E: ;
    eax = ecx + ecx * 2 + 0x15;
    fp_push(MEMF(esi + eax * 4)); /* fld float */
    MEM32(esp + 0xC) = 0x3A83126F;
    eax = MEM32(esp + 0xC);
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x2C);
    ecx = ecx & 0x7FFFFFFF;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, eax (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00114DB0; /* jb: below (unsigned <) */

loc_00114C87: ;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    edx = esp + 0x10;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi)); /* fsub dword ptr [esi] */
    MEM32(esp + 0x2C) = edx;
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 4)); /* fsub dword ptr [esi + 4] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 8)); /* fsub dword ptr [esi + 8] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x2C);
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
    MEMF(esp + 0xC) = xmm1.f[0]; /* movss */
    fp_push(MEMF(ebx + 0x64)); /* fld float */
    eax = esp + 0x10;
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esp + 0xC)); /* fdiv dword ptr [esp + 0xc] */
    ecx = eax;
    MEM32(esp + 0x2C) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x30)); /* fmul dword ptr [esp + 0x30] */
    MEM32(esp + 0x30) = eax;
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    xmm0 = XMM_SCALAR(MEMF(esp + 0xC)); /* movss */
    xmm0 = XMM_SHUFFLE(xmm0, xmm0, 0); /* shufps */
    edx = MEM32(esp + 0x30);
    xmm1 = XMM_SCALAR(MEMF(edx)); /* movss */
    XMM_LOAD_HIGH(xmm1, edx + 4); /* movhps */
    xmm0 = XMM_MUL(xmm0, xmm1); /* mulps */
    eax = MEM32(esp + 0x2C);
    MEMF(eax) = xmm0.f[0]; /* movss */
    XMM_STORE_HIGH(eax + 4, xmm0); /* movhps */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi)); /* fadd dword ptr [esi] */
    MEMF(esi) = (float)fp_top(); /* fst */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 4)); /* fadd dword ptr [esi + 4] */
    MEMF(esi + 4) = (float)fp_top(); /* fst */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 8)); /* fadd dword ptr [esi + 8] */
    MEMF(esp + 0x2C) = (float)fp_top(); /* fst */
    MEMF(esi + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - g_fp_stack[(g_fp_top + 2) & 7]); /* fsub st(2) */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1C);
    fp_push(MEMF(edi + 4)); /* fld float */
    MEM32(esp + 0x10) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x20);
    MEM32(esp + 0x14) = eax;
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(edi + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x2C)); /* fsub dword ptr [esp + 0x2c] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x24);
    MEM32(esp + 0x18) = ecx;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x54)); /* fmul dword ptr [ebx + 0x54] */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x50)); /* fmul dword ptr [ebx + 0x50] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x4C)); /* fmul dword ptr [ebx + 0x4c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df5c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_00114DBB; /* jp: parity */

loc_00114D9C: ;
    MEM8(esi + 0x28) = 1;
    edx = MEM32(edi);
    MEM32(esi) = edx;
    eax = MEM32(edi + 4);
    MEM32(esi + 4) = eax;
    ecx = MEM32(edi + 8);
    MEM32(esi + 8) = ecx;

loc_00114DB0: ;
    POP32(esp, edi);
    eax = eax | 0xFFFFFFFFu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    POP32(esp, ebx);
    _fb = (uint32_t)(0x20) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x20;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

loc_00114DBB: ;
    POP32(esp, edi);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    POP32(esp, ebx);
    _fb = (uint32_t)(0x20) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x20;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00114DD0
 * Original: 0x00114DD0 - 0x00114E88 (184 bytes, 63 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00114DD0(void)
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

loc_00114DD0: ;
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x10;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, esi);
    eax = eax + eax * 2;
    fp_push(MEMF(ecx + eax * 4 + 0x4C)); /* fld float */
    eax = ecx + eax * 4;
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0xC;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edx = eax + 0x34;
    PUSH32(esp, edi);
    esi = edx;
    edi = MEM32(esi);
    MEM32(esp + 0xC) = edi;
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx)); /* fsub dword ptr [ecx] */
    edi = MEM32(esi + 4);
    esi = MEM32(esi + 8);
    MEM32(esp + 0x10) = edi;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 4)); /* fsub dword ptr [ecx + 4] */
    MEM32(esp + 0x14) = esi;
    POP32(esp, edi);
    POP32(esp, esi);
    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 8)); /* fsub dword ptr [ecx + 8] */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() / g_fp_stack[(g_fp_top + 2) & 7]); /* fdiv st(2) */
    MEMF(esp) = (float)fp_top(); /* fst */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    g_fp_stack[(g_fp_top + 2) & 7] = fp_top(); fp_pop(); /* fstp st(2) */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 8)); /* fmul dword ptr [esp + 8] */
    fp_push(MEMF(esp)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xC)); /* fmul dword ptr [esp + 0xc] */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx)); /* fadd dword ptr [ecx] */
    MEMF(ecx) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 4)); /* fadd dword ptr [ecx + 4] */
    MEMF(ecx + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 8)); /* fadd dword ptr [ecx + 8] */
    MEMF(ecx + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + 0x4C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x14)); /* fsub dword ptr [esp + 0x14] */
    MEMF(eax + 0x4C) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df5c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_00114E80; /* jp: parity */

loc_00114E67: ;
    eax = MEM32(edx);
    MEM32(ecx) = eax;
    eax = MEM32(edx + 4);
    MEM32(ecx + 4) = eax;
    edx = MEM32(edx + 8);
    MEM32(ecx + 8) = edx;
    eax = eax | 0xFFFFFFFFu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x10;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

loc_00114E80: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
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
 * sub_00114E90
 * Original: 0x00114E90 - 0x00114F76 (230 bytes, 78 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00114E90(void)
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

loc_00114E90: ;
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x18;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = eax + eax * 2;
    fp_push(MEMF(edx + eax * 4 + 0x50)); /* fld float */
    eax = edx + eax * 4;
    PUSH32(esp, esi);
    ecx = eax + 0x34;
    esi = MEM32(ecx);
    MEM32(esp + 4) = esi;
    esi = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0xC) = ecx;
    ecx = eax + 0x64;
    MEM32(esp + 8) = esi;
    _fa = (uint32_t)(MEM32(ecx)) & 0xFFFFFFFFu; _fb = (uint32_t)(0xBF800000u) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(ecx), 0xBF800000u (32-bit) */
    PUSH32(esp, edi);
    if (CMP_NE(_fa, _fb)) goto loc_00114EE0; /* jne: not equal / not zero */

loc_00114EC1: ;
    PUSH32(esp, ebx);
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(eax + 0x4C)); /* fld float */
    esi = edx + 0xC;
    ebx = MEM32(esi);
    edi = ecx;
    MEM32(edi) = ebx;
    ebx = MEM32(esi + 4);
    MEM32(edi + 4) = ebx;
    esi = MEM32(esi + 8);
    MEMF(eax + 0x50) = (float)fp_top(); /* fst */
    MEM32(edi + 8) = esi;
    POP32(esp, ebx);

loc_00114EE0: ;
    fp_push(MEMF(eax + 0x4C)); /* fld float */
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 0xC;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E12C)); /* fmul dword ptr [0x20e12c] */
    esi = edx;
    fp_st1() = RECOMP_FP_PC(fp_top() / fp_st1()); fp_pop(); /* fdivrp st(1) */
    fp_push(MEMF(esp + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx)); /* fadd dword ptr [ecx] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    edi = MEM32(esp + 0x14);
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 4)); /* fadd dword ptr [ecx + 4] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 8)); /* fadd dword ptr [ecx + 8] */
    MEM32(esi) = edi;
    edi = MEM32(esp + 0x18);
    MEM32(esi + 4) = edi;
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    edi = MEM32(esp + 0x1C);
    MEM32(esi + 8) = edi;
    fp_push(MEMF(eax + 0x4C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x24)); /* fsub dword ptr [esp + 0x24] */
    POP32(esp, edi);
    POP32(esp, esi);
    MEMF(eax + 0x4C) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20E128)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20e128] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_00114F6E; /* jp: parity */

loc_00114F55: ;
    eax = MEM32(ecx);
    MEM32(edx) = eax;
    eax = MEM32(ecx + 4);
    MEM32(edx + 4) = eax;
    ecx = MEM32(ecx + 8);
    MEM32(edx + 8) = ecx;
    eax = eax | 0xFFFFFFFFu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x18;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

loc_00114F6E: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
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
 * sub_00114F80
 * Original: 0x00114F80 - 0x00114FAA (42 bytes, 18 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00114F80(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00114F80: ;
    SET_LO16(ecx, MEM16(edx + 0x2E));
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO16(ecx)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ecx), 0 (16-bit) */
    PUSH32(esp, edi);
    if (CMP_BE(_fa, _fb)) goto loc_00114FA0; /* jbe: below or equal (unsigned <=) */

loc_00114F8C: ;
    /* nop */

loc_00114F90: ;
    RECOMP_BACKEDGE();
    edi = ZX16(LO16(eax));
    _fa = (uint32_t)(MEM16(edx + edi * 2 + 0x30)) & 0xFFFFu; _fb = (uint32_t)(LO16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(edx + edi * 2 + 0x30), LO16(esi) (16-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00114FA5; /* je: equal / zero */

loc_00114F9A: ;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(LO16(ecx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), LO16(ecx) (16-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00114F90; /* jb: below (unsigned <) */

loc_00114FA0: ;
    eax = eax | 0xFFFFFFFFu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    POP32(esp, edi);
    esp += 4; return; /* ret */

loc_00114FA5: ;
    eax = ZX16(LO16(eax));
    POP32(esp, edi);
    esp += 4; return; /* ret */

}

/**
 * sub_00114FB0
 * Original: 0x00114FB0 - 0x00115069 (185 bytes, 55 insns)
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00114FB0(void)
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

loc_00114FB0: ;
    PUSH32(esp, ecx);
    eax = MEM32(esp + 0xC);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0xC);
    ecx = eax;
    MEM32(esp + 4) = 0x3A83126F;
    MEM32(esp + 0xC) = eax;
    eax = MEM32(esp + 4);
    ecx = ecx & 0x7FFFFFFF;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, eax (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00115064; /* jb: below (unsigned <) */

loc_00114FDA: ;
    eax = MEM32(edi + 0x100);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM8(edi + 0x28) = 1;
    MEM8(edi + 0x29) = 0;
    if (CMP_EQ(_fa, _fb)) goto loc_00114FFE; /* je: equal / zero */

loc_00114FEC: ;
    /* nop */

loc_00114FF0: ;
    RECOMP_BACKEDGE();
    MEM8(eax + 0x29) = 0;
    eax = MEM32(eax + 0x100);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00114FF0; /* jne: not equal / not zero */

loc_00114FFE: ;
    _fa = (uint32_t)(MEM16(edi + 0x2E)) & 0xFFFFu; _fb = (uint32_t)(2) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(edi + 0x2E), 2 (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00115064; /* jae: above or equal (unsigned >=) */

loc_00115005: ;
    PUSH32(esp, esi);
    esi = ebx;
    edx = edi;
    PUSH32(esp, 0x0011500Fu); RECOMP_ABI_CALL_POP(0x00114F80u, sub_00114F80, 0u); /* call 0x00114F80 */

loc_0011500F: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_0011501C; /* jl: less (signed <) */

loc_00115013: ;
    ecx = eax;
    esi = edi;
    PUSH32(esp, 0x0011501Cu); RECOMP_ABI_CALL_POP(0x001148A0u, sub_001148A0, 0u); /* call 0x001148A0 */

loc_0011501C: ;
    edx = ZX16(MEM16(edi + 0x2E));
    fp_push(MEMF(esp + 0x14)); /* fld float */
    MEM16(edi + edx * 2 + 0x30) = LO16(ebx);
    eax = ZX16(MEM16(edi + 0x2E));
    edx = MEM32(ebp);
    eax = eax + eax * 2;
    ecx = edi + eax * 4 + 0x34;
    MEM32(ecx) = edx;
    eax = MEM32(ebp + 4);
    MEM32(ecx + 4) = eax;
    edx = MEM32(ebp + 8);
    MEM32(ecx + 8) = edx;
    eax = ZX16(MEM16(edi + 0x2E));
    eax = eax + eax * 2;
    POP32(esp, esi);
    MEMF(edi + eax * 4 + 0x4C) = (float)fp_top(); fp_pop(); /* fstp */
    eax = ZX16(MEM16(edi + 0x2E));
    ecx = eax + eax * 2;
    MEM32(edi + ecx * 4 + 0x64) = 0xBF800000u;
    MEM16(edi + 0x2E) = MEM16(edi + 0x2E) + 1;
    _fa = (uint32_t)(MEM16(edi + 0x2E)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */

loc_00115064: ;
    POP32(esp, ebp);
    POP32(esp, ecx);
    esp += 12; return; /* ret 8 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00115070
 * Original: 0x00115070 - 0x00115142 (210 bytes, 80 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00115070(void)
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

loc_00115070: ;
    PUSH32(esp, ecx);
    PUSH32(esp, esi);
    esi = eax;
    SET_LO16(ecx, MEM16(esi + 0x2E));
    _fa = (uint32_t)(LO16(ecx)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ecx), 0 (16-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_0011513F; /* jbe: below or equal (unsigned <=) */

loc_00115081: ;
    MEM8(esi + 0x28) = 1;
    eax = MEM32(0x22D4E4);
    fp_push(MEMF(eax + 0xC)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20E018)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x20e018] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_001150A0; /* jp: parity */

loc_0011509A: ;
    MEMF(esp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_001150AA;

loc_001150A0: ;
    fp_pop(); /* fstp st(0) */
    MEM32(esp + 4) = 0x3D4CCCCD;

loc_001150AA: ;
    PUSH32(esp, edi);
    edi = ZX16(LO16(ecx));
    edi--;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fas < 0)) goto loc_0011513E; /* js: sign (negative) */

loc_001150B5: ;
    PUSH32(esp, ebx);
    ebx = MEM32(esp + 0xC);
    PUSH32(esp, ebp);
    ebp = esi + edi * 2 + 0x30;
    /* nop */

loc_001150C0: ;
    RECOMP_BACKEDGE();
    SET_LO16(eax, MEM16(ebp));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0x100) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0x100 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_001150D3; /* jne: not equal / not zero */

loc_001150CA: ;
    PUSH32(esp, ebx);
    PUSH32(esp, edi);
    PUSH32(esp, 0x001150D1u); RECOMP_ABI_CALL_POP(0x00114B70u, sub_00114B70, 8u); /* call 0x00114B70 */

loc_001150D1: ;
    goto loc_00115129;

loc_001150D3: ;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0x200) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0x200 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_001150E5; /* jne: not equal / not zero */

loc_001150D9: ;
    PUSH32(esp, ebx);
    eax = edi;
    ecx = esi;
    PUSH32(esp, 0x001150E3u); RECOMP_ABI_CALL_POP(0x00114DD0u, sub_00114DD0, 4u); /* call 0x00114DD0 */

loc_001150E3: ;
    goto loc_00115129;

loc_001150E5: ;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0x300) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0x300 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_001150F5; /* jne: not equal / not zero */

loc_001150EB: ;
    PUSH32(esp, ebx);
    edx = edi;
    PUSH32(esp, 0x001150F3u); RECOMP_ABI_CALL_POP(0x00114A80u, sub_00114A80, 4u); /* call 0x00114A80 */

loc_001150F3: ;
    goto loc_00115129;

loc_001150F5: ;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0x201) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0x201 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00115107; /* jne: not equal / not zero */

loc_001150FB: ;
    PUSH32(esp, ebx);
    eax = edi;
    edx = esi;
    PUSH32(esp, 0x00115105u); RECOMP_ABI_CALL_POP(0x00114E90u, sub_00114E90, 4u); /* call 0x00114E90 */

loc_00115105: ;
    goto loc_00115129;

loc_00115107: ;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0x400) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0x400 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00115119; /* jne: not equal / not zero */

loc_0011510D: ;
    PUSH32(esp, ebx);
    eax = edi;
    edx = esi;
    PUSH32(esp, 0x00115117u); RECOMP_ABI_CALL_POP(0x00114930u, sub_00114930, 4u); /* call 0x00114930 */

loc_00115117: ;
    goto loc_00115129;

loc_00115119: ;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0x401) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0x401 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00115134; /* jne: not equal / not zero */

loc_0011511F: ;
    PUSH32(esp, ebx);
    eax = edi;
    edx = esi;
    PUSH32(esp, 0x00115129u); RECOMP_ABI_CALL_POP(0x001149D0u, sub_001149D0, 4u); /* call 0x001149D0 */

loc_00115129: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_00115134; /* jge: greater or equal (signed >=) */

loc_0011512D: ;
    ecx = edi;
    PUSH32(esp, 0x00115134u); RECOMP_ABI_CALL_POP(0x001148A0u, sub_001148A0, 0u); /* call 0x001148A0 */

loc_00115134: ;
    edi--;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    _fb = (uint32_t)(2) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ebp = ebp - 2;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_001150C0; /* jge: greater or equal (signed >=) */

loc_0011513C: ;
    POP32(esp, ebp);
    POP32(esp, ebx);

loc_0011513E: ;
    POP32(esp, edi);

loc_0011513F: ;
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
 * sub_00115150
 * Original: 0x00115150 - 0x001152AE (350 bytes, 123 insns)
 * CC: cdecl, 4 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00115150(void)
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

loc_00115150: ;
    _fb = (uint32_t)(0x24) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x24;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, esi);
    esi = ecx;
    eax = esi;
    PUSH32(esp, 0x0011515Du); RECOMP_ABI_CALL_POP(0x00115070u, sub_00115070, 0u); /* call 0x00115070 */

loc_0011515D: ;
    SET_LO8(eax, MEM8(esi + 0x28));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00115168; /* je: equal / zero */

loc_00115164: ;
    MEM8(esi + 0x29) = 0;

loc_00115168: ;
    SET_LO8(eax, MEM8(esi + 0x29));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_001152A7; /* jne: not equal / not zero */

loc_00115173: ;
    ecx = MEM32(esp + 0x2C);
    eax = MEM32(esp + 0x30);
    PUSH32(esp, ebx);
    PUSH32(esp, edi);
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(ecx + 4) = edi;
    fp_push(MEMF(eax)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi)); /* fmul dword ptr [esi] */
    fp_push(MEMF(esi + 4)); /* fld float */
    fp_push(MEMF(esi + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx)); /* fadd dword ptr [ecx] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 8)); /* fadd dword ptr [ecx + 8] */
    ecx = MEM32(esi + 0x10);
    MEM32(esp + 0x28) = ecx;
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esi + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esi + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    SET_LO8(eax, MEM8(esi + 0x2A));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    if (CMP_EQ(_fa, _fb)) goto loc_001151D1; /* je: equal / zero */

loc_001151CB: ;
    MEM32(esp + 0x3C) = edi;
    goto loc_001151E9;

loc_001151D1: ;
    SET_LO8(eax, MEM8(esi + 0x2B));
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x18)); /* fmul dword ptr [esi + 0x18] */
    if (CMP_NE(_fa, _fb)) goto loc_001151E5; /* jne: not equal / not zero */

loc_001151DF: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */

loc_001151E5: ;
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */

loc_001151E9: ;
    _fa = (uint32_t)(MEM16(esi + 0x7C)) & 0xFFFFu; _fb = (uint32_t)(LO16(edi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esi + 0x7C), LO16(edi) (16-bit) */
    eax = MEM32(esp + 0x40);
    fp_push(MEMF(eax)); /* fld float */
    edx = MEM32(eax + 8);
    fp_push(MEMF(eax + 4)); /* fld float */
    MEM32(esp + 0x14) = edx;
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    SET_LO8(ebx, 1);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x1C)); /* fadd dword ptr [esi + 0x1c] */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x20)); /* fadd dword ptr [esi + 0x20] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x24)); /* fadd dword ptr [esi + 0x24] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    if (CMP_BE(_fa, _fb)) goto loc_0011525B; /* jbe: below or equal (unsigned <=) */

loc_0011521C: ;
    PUSH32(esp, ebp);
    /* nop */

loc_00115220: ;
    RECOMP_BACKEDGE();
    eax = ZX16(LO16(edi));
    ebp = MEM32(esi + eax * 4 + 0x80);
    SET_LO8(eax, MEM8(esi + 0x28));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00115235; /* je: equal / zero */

loc_00115231: ;
    MEM8(ebp + 0x28) = 1;

loc_00115235: ;
    edx = MEM32(esp + 0x40);
    ecx = esp + 0x10;
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    eax = esp + 0x30;
    PUSH32(esp, eax);
    ecx = esp + 0x28;
    PUSH32(esp, ecx);
    ecx = ebp;
    PUSH32(esp, 0x00115250u); RECOMP_ABI_CALL_POP(0x00115150u, sub_00115150, 16u); /* call 0x00115150 */

loc_00115250: ;
    SET_LO8(ebx, LO8(ebx) & MEM8(ebp + 0x29));
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    edi++;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO16(edi)) & 0xFFFFu; _fb = (uint32_t)(MEM16(esi + 0x7C)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edi), MEM16(esi + 0x7C) (16-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00115220; /* jb: below (unsigned <) */

loc_0011525A: ;
    POP32(esp, ebp);

loc_0011525B: ;
    eax = MEM32(esi + 0x104);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011527F; /* je: equal / zero */

loc_00115265: ;
    ecx = MEM32(esp + 0x3C);
    edx = esp + 0xC;
    PUSH32(esp, edx);
    PUSH32(esp, ecx);
    edx = esp + 0x2C;
    PUSH32(esp, edx);
    ecx = esp + 0x24;
    PUSH32(esp, ecx);
    PUSH32(esp, esi);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = eax; PUSH32(esp, 0x0011527Cu); RECOMP_ICALL_SAFE_AT_CC(_icall_target, _icall_esp, 0x0011527Au); } /* indirect call */
    }

loc_0011527C: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_0011527F: ;
    POP32(esp, edi);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), 0 (8-bit) */
    POP32(esp, ebx);
    if (CMP_EQ(_fa, _fb)) goto loc_0011529F; /* je: equal / zero */

loc_00115285: ;
    SET_LO8(eax, MEM8(esi + 0x28));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0011529F; /* jne: not equal / not zero */

loc_0011528C: ;
    eax = 1;
    MEM8(esi + 0x29) = LO8(eax);
    MEM8(esi + 0x28) = 0;
    POP32(esp, esi);
    _fb = (uint32_t)(0x24) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x24;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 20; return; /* ret 16 */

loc_0011529F: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM8(esi + 0x29) = LO8(eax);
    MEM8(esi + 0x28) = LO8(eax);

loc_001152A7: ;
    POP32(esp, esi);
    _fb = (uint32_t)(0x24) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x24;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 20; return; /* ret 16 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_001152B0
 * Original: 0x001152B0 - 0x001152F6 (70 bytes, 26 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001152B0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_001152B0: ;
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = ecx;
    esi = 0; /* xor self */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(MEM16(edi + 0x7C)) & 0xFFFFu; _fb = (uint32_t)(LO16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(edi + 0x7C), LO16(esi) (16-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_001152D6; /* jbe: below or equal (unsigned <=) */

loc_001152BC: ;
    /* nop */

loc_001152C0: ;
    RECOMP_BACKEDGE();
    eax = ZX16(LO16(esi));
    ecx = MEM32(edi + eax * 4 + 0x80);
    PUSH32(esp, 0x001152CFu); RECOMP_ABI_CALL_POP(0x001152B0u, sub_001152B0, 0u); /* call 0x001152B0 */

loc_001152CF: ;
    esi++;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO16(esi)) & 0xFFFFu; _fb = (uint32_t)(MEM16(edi + 0x7C)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(esi), MEM16(edi + 0x7C) (16-bit) */
    if (CMP_B(_fa, _fb)) goto loc_001152C0; /* jb: below (unsigned <) */

loc_001152D6: ;
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    eax = edi + 0x80;
    ecx = 0x20;

loc_001152E3: ;
    RECOMP_BACKEDGE();
    _fa = (uint32_t)(MEM32(eax)) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax), 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001152E9; /* je: equal / zero */

loc_001152E8: ;
    edx++;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */

loc_001152E9: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_001152E3; /* jne: not equal / not zero */

loc_001152EF: ;
    MEM16(edi + 0x7C) = LO16(edx);
    POP32(esp, edi);
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_00115300
 * Original: 0x00115300 - 0x00115369 (105 bytes, 36 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00115300(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00115300: ;
    PUSH32(esp, esi);
    esi = ecx;
    _fa = (uint32_t)(MEM8(esi + 0x108)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(esi + 0x108), 1 (8-bit) */
    PUSH32(esp, edi);
    if (CMP_NE(_fa, _fb)) goto loc_0011533F; /* jne: not equal / not zero */

loc_0011530D: ;
    edi = MEM32(esi + 0x130);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011533F; /* je: equal / zero */

loc_00115317: ;
    eax = MEM32(0x2414BC);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011533F; /* je: equal / zero */

loc_00115320: ;
    PUSH32(esp, 1);
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    ecx = edi;
    PUSH32(esp, 0x0011532Bu); RECOMP_ABI_CALL_POP(0x00024DF0u, sub_00024DF0, 4u); /* call 0x00024DF0 */

loc_0011532B: ;
    eax = MEM32(edi + 4);
    eax = eax >> 28;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0011533F; /* je: equal / zero */

loc_00115335: ;
    ecx = MEM32(edi + 0x24);
    edx = MEM32(ecx + 0xC);
    MEM8(edx + 0xB) = 0;

loc_0011533F: ;
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(MEM16(esi + 0x7C)) & 0xFFFFu; _fb = (uint32_t)(LO16(edi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esi + 0x7C), LO16(edi) (16-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_00115366; /* jbe: below or equal (unsigned <=) */

loc_00115347: ;
    goto loc_00115350;

    /* nop */

loc_00115350: ;
    RECOMP_BACKEDGE();
    eax = ZX16(LO16(edi));
    ecx = MEM32(esi + eax * 4 + 0x80);
    PUSH32(esp, 0x0011535Fu); RECOMP_ABI_CALL_POP(0x00115300u, sub_00115300, 0u); /* call 0x00115300 */

loc_0011535F: ;
    edi++;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO16(edi)) & 0xFFFFu; _fb = (uint32_t)(MEM16(esi + 0x7C)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edi), MEM16(esi + 0x7C) (16-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00115350; /* jb: below (unsigned <) */

loc_00115366: ;
    POP32(esp, edi);
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_00115370
 * Original: 0x00115370 - 0x00115371 (1 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00115370(void)
{

loc_00115370: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00115380
 * Original: 0x00115380 - 0x0011539E (30 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00115380(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00115380: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM8(eax + 0x29) = LO8(ecx);
    eax = MEM32(eax + 0x100);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011539D; /* je: equal / zero */

loc_0011538F: ;
    /* nop */

loc_00115390: ;
    RECOMP_BACKEDGE();
    MEM8(eax + 0x29) = LO8(ecx);
    eax = MEM32(eax + 0x100);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00115390; /* jne: not equal / not zero */

loc_0011539D: ;
    esp += 4; return; /* ret */

}

/**
 * sub_001153A0
 * Original: 0x001153A0 - 0x001153BF (31 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_zero
 * Frame: fpo_leaf
 */
void sub_001153A0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_001153A0: ;
    ecx = MEM32(0x2414FC);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, eax (32-bit) */
    if (CMP_A(_fa, _fb)) goto loc_001153BC; /* ja: above (unsigned >) */

loc_001153AA: ;
    edx = MEM32(0x241500);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + ecx;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edx (32-bit) */
    if (CMP_A(_fa, _fb)) goto loc_001153BC; /* ja: above (unsigned >) */

loc_001153B6: ;
    eax = 1;
    esp += 4; return; /* ret */

loc_001153BC: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esp += 4; return; /* ret */

}

/**
 * sub_001153C0
 * Original: 0x001153C0 - 0x001153F9 (57 bytes, 20 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001153C0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_001153C0: ;
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = ecx;
    _fa = (uint32_t)(MEM8(edi + 0x108)) & 0xFFu; _fb = (uint32_t)(3) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(edi + 0x108), 3 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_001153D4; /* jne: not equal / not zero */

loc_001153CD: ;
    eax = edi;
    PUSH32(esp, 0x001153D4u); RECOMP_ABI_CALL_POP(0x001142B0u, sub_001142B0, 0u); /* call 0x001142B0 */

loc_001153D4: ;
    esi = 0; /* xor self */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(MEM16(edi + 0x7C)) & 0xFFFFu; _fb = (uint32_t)(LO16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(edi + 0x7C), LO16(esi) (16-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_001153F6; /* jbe: below or equal (unsigned <=) */

loc_001153DC: ;
    /* nop */

loc_001153E0: ;
    RECOMP_BACKEDGE();
    eax = ZX16(LO16(esi));
    ecx = MEM32(edi + eax * 4 + 0x80);
    PUSH32(esp, 0x001153EFu); RECOMP_ABI_CALL_POP(0x001153C0u, sub_001153C0, 0u); /* call 0x001153C0 */

loc_001153EF: ;
    esi++;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO16(esi)) & 0xFFFFu; _fb = (uint32_t)(MEM16(edi + 0x7C)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(esi), MEM16(edi + 0x7C) (16-bit) */
    if (CMP_B(_fa, _fb)) goto loc_001153E0; /* jb: below (unsigned <) */

loc_001153F6: ;
    POP32(esp, edi);
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_00115400
 * Original: 0x00115400 - 0x00115405 (5 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00115400(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00115400: ;
    g_seh_ebp = ebp; sub_00115DE0(); return; /* tail jmp 0x00115DE0 */

}

/**
 * sub_00115410
 * Original: 0x00115410 - 0x00115417 (7 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00115410(void)
{

loc_00115410: ;
    MEM8(eax + 0x108) = LO8(ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_00115420
 * Original: 0x00115420 - 0x00115437 (23 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00115420(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00115420: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00115436; /* je: equal / zero */

loc_00115426: ;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0011542Du); RECOMP_ABI_CALL_POP(0x00058980u, sub_00058980, 0u); /* call 0x00058980 */

loc_0011542D: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00115436; /* je: equal / zero */

loc_00115434: ;
    MEM32(esi) = eax;

loc_00115436: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00115440
 * Original: 0x00115440 - 0x00115495 (85 bytes, 23 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00115440(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00115440: ;
    eax = MEM32(0x241500);
    ecx = eax + 0x138;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x24000) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0x24000 (32-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_00115456; /* jbe: below or equal (unsigned <=) */

loc_00115453: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esp += 4; return; /* ret */

loc_00115456: ;
    edx = MEM32(0x241504);
    MEM32(edx * 4 + 0x238838) = eax;
    edx++;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x241504) = edx;
    edx = MEM32(0x2414FC);
    PUSH32(esp, esi);
    esi = edx + eax;
    eax = MEM32(esp + 0xC);
    MEM32(0x241500) = ecx;
    PUSH32(esp, eax);
    eax = MEM32(esp + 0xC);
    ecx = esi;
    PUSH32(esp, 0x0011548Au); RECOMP_ABI_CALL_POP(0x00115500u, sub_00115500, 4u); /* call 0x00115500 */

loc_0011548A: ;
    MEM8(esi + 0x108) = 1;
    eax = esi;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_001154A0
 * Original: 0x001154A0 - 0x001154A1 (1 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001154A0(void)
{

loc_001154A0: ;
    esp += 4; return; /* ret */

}

/**
 * sub_001154B0
 * Original: 0x001154B0 - 0x001154F4 (68 bytes, 23 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001154B0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_001154B0: ;
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    PUSH32(esp, 0x001154B7u); RECOMP_ABI_CALL_POP(0x001146D0u, sub_001146D0, 4u); /* call 0x001146D0 */

loc_001154B7: ;
    esi = MEM32(edi + 0x130);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001154F2; /* je: equal / zero */

loc_001154C1: ;
    eax = esi;
    PUSH32(esp, 0x001154C8u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_001154C8: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001154F2; /* je: equal / zero */

loc_001154CD: ;
    ecx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_001154F2; /* jne: not equal / not zero */

loc_001154DD: ;
    edx = MEM32(0x24120C);
    eax = MEM32(edx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_001154F2; /* je: equal / zero */

loc_001154EC: ;
    MEM32(edi + 0x130) = eax;

loc_001154F2: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_00115500
 * Original: 0x00115500 - 0x00115727 (551 bytes, 151 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00115500(void)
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

loc_00115500: ;
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x1C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = ecx;
    ebx = eax;
    eax = edi;
    PUSH32(esp, 0x00115511u); RECOMP_ABI_CALL_POP(0x00114760u, sub_00114760, 0u); /* call 0x00114760 */

loc_00115511: ;
    SET_LO8(eax, MEM8(esp + 0x2C));
    SET_LO8(ecx, MEM8(edi + 0x134));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 1 (8-bit) */
    SET_LO8(eax, (CMP_EQ(_fa, _fb)) ? 1 : 0); /* sete */
    SET_LO8(eax, LO8(eax) & 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    SET_LO8(eax, (uint32_t)(LO8(eax)) << 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    SET_LO8(ecx, LO8(ecx) & 0xFC);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    SET_LO8(eax, LO8(eax) | LO8(ecx));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */
    MEM8(edi + 0x134) = LO8(eax);
    MEM32(edi + 0x130) = ebx;
    MEM32(edi + 0x104) = 0x115790;
    SET_LO8(edx, MEM8(ebx + 2));
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 3);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00115568; /* jne: not equal / not zero */

loc_0011554A: ;
    esi = MEM32(0x238834);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x00115556u); RECOMP_ABI_CALL_POP(0x00109BC0u, sub_00109BC0, 4u); /* call 0x00109BC0 */

loc_00115556: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(eax, MEM16(ebx + 2));
    esi = ebx;
    eax = eax & 0xFFF7;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    PUSH32(esp, 0x00115568u); RECOMP_ABI_CALL_POP(0x000DFC60u, sub_000DFC60, 0u); /* call 0x000DFC60 */

loc_00115568: ;
    ecx = MEM32(edi + 0x130);
    eax = MEM32(ecx + 4);
    eax = eax | 0x80;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    PUSH32(esp, eax);
    PUSH32(esp, 0x0011557Cu); RECOMP_ABI_CALL_POP(0x000DEA30u, sub_000DEA30, 4u); /* call 0x000DEA30 */

loc_0011557C: ;
    ecx = MEM32(edi + 0x130);
    ecx = MEM32(ecx + 0x1C);
    edx = MEM32(ecx);
    edx = edx | 0x10000000;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    PUSH32(esp, edx);
    PUSH32(esp, 0x00115593u); RECOMP_ABI_CALL_POP(0x000E47C0u, sub_000E47C0, 4u); /* call 0x000E47C0 */

loc_00115593: ;
    eax = MEM32(edi + 0x130);
    PUSH32(esp, 3);
    PUSH32(esp, eax);
    eax = 0x60;
    PUSH32(esp, 0x001155A6u); RECOMP_ABI_CALL_POP(0x00025960u, sub_00025960, 0u); /* call 0x00025960 */

loc_001155A6: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, 0x001155AEu); RECOMP_ABI_CALL_POP(0x00115A90u, sub_00115A90, 0u); /* call 0x00115A90 */

loc_001155AE: ;
    eax = MEM32(edi + 0x130);
    ecx = MEM32(eax + 4);
    ecx = ecx >> 3;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_001155CF; /* je: equal / zero */

loc_001155BF: ;
    ecx = MEM32(eax + 0x14);
    eax = MEM32(ecx);
    eax = eax | 0x400;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    PUSH32(esp, ecx);
    PUSH32(esp, 0x001155CFu); RECOMP_ABI_CALL_POP(0x000932D0u, sub_000932D0, 4u); /* call 0x000932D0 */

loc_001155CF: ;
    eax = MEM32(edi + 0x130);
    edx = MEM32(eax + 4);
    edx = edx >> 3;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0011560B; /* je: equal / zero */

loc_001155E0: ;
    eax = MEM32(eax + 0x14);
    PUSH32(esp, eax);
    esi = esp + 0x14;
    PUSH32(esp, 0x001155EDu); RECOMP_ABI_CALL_POP(0x00094610u, sub_00094610, 4u); /* call 0x00094610 */

loc_001155ED: ;
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x10)); /* fsub dword ptr [esp + 0x10] */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x14)); /* fsub dword ptr [esp + 0x14] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x24)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x18)); /* fsub dword ptr [esp + 0x18] */
    goto loc_00115635;

loc_0011560B: ;
    fp_push(MEMF(0x20DFCC)); /* fld float */
    MEM32(esp + 0xC) = 0x3DCCCCCD;
    edx = MEM32(esp + 0xC);
    MEM32(esp + 0x2C) = 0x3DCCCCCD;
    ecx = MEM32(esp + 0x2C);
    MEM32(esp + 0x24) = edx;
    fp_push(MEMF(esp + 0x24)); /* fld float */
    MEM32(esp + 0x20) = ecx;

loc_00115635: ;
    edx = MEM32(esp + 0x20);
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    eax = 0x7FFFFFFF;
    ecx = MEM32(esp + 0x2C);
    ecx = ecx & eax;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ebx = edx;
    ebx = ebx & eax;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    MEM32(esp + 0x2C) = ecx;
    MEM32(esp + 0x2C) = edx;
    MEM32(esp + 0x2C) = ebx;
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    esi = MEM32(esp + 0x2C);
    esi = esi & eax;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(edi + 0x10C) = ecx;
    ecx = ebx;
    edx = esi;
    MEM32(edi + 0x120) = eax;
    MEM32(edi + 0x11C) = eax;
    MEM32(edi + 0x118) = eax;
    MEM32(edi + 0x12C) = eax;
    MEM32(edi + 0x128) = eax;
    MEM32(edi + 0x124) = eax;
    eax = edi;
    MEM32(edi + 0x110) = ecx;
    MEM32(esp + 0x2C) = esi;
    MEM32(edi + 0x114) = edx;
    PUSH32(esp, 0x001156ABu); RECOMP_ABI_CALL_POP(0x00115CE0u, sub_00115CE0, 0u); /* call 0x00115CE0 */

loc_001156AB: ;
    edi = MEM32(edi + 0x130);
    eax = MEM32(edi + 4);
    eax = eax >> 3;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_001156CB; /* je: equal / zero */

loc_001156BB: ;
    ecx = MEM32(edi + 0x14);
    eax = MEM32(ecx);
    eax = eax | 0x400;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    PUSH32(esp, ecx);
    PUSH32(esp, 0x001156CBu); RECOMP_ABI_CALL_POP(0x000932D0u, sub_000932D0, 4u); /* call 0x000932D0 */

loc_001156CB: ;
    ecx = MEM32(edi + 4);
    ecx = ecx >> 28;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_001156DF; /* je: equal / zero */

loc_001156D6: ;
    edx = MEM32(edi + 0x24);
    eax = MEM32(edx + 0xC);
    MEM32(eax) = MEM32(eax) | 0xA;
    _fa = (uint32_t)(MEM32(eax)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */

loc_001156DF: ;
    eax = MEM32(edi + 4);
    eax = eax >> 3;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_001156FB; /* je: equal / zero */

loc_001156E9: ;
    eax = edi;
    PUSH32(esp, 0x001156F0u); RECOMP_ABI_CALL_POP(0x00025250u, sub_00025250, 0u); /* call 0x00025250 */

loc_001156F0: ;
    fp_pop(); /* fstp st(0) */
    eax = edi;
    PUSH32(esp, 0x001156F9u); RECOMP_ABI_CALL_POP(0x00025250u, sub_00025250, 0u); /* call 0x00025250 */

loc_001156F9: ;
    fp_pop(); /* fstp st(0) */

loc_001156FB: ;
    eax = esp + 0x10;
    ecx = edi;
    MEM32(esp + 0x10) = 0xC0000000u;
    MEM32(esp + 0x14) = 0;
    MEM32(esp + 0x18) = 0;
    PUSH32(esp, 0x0011571Eu); RECOMP_ABI_CALL_POP(0x00025030u, sub_00025030, 0u); /* call 0x00025030 */

loc_0011571E: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x1C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00115730
 * Original: 0x00115730 - 0x0011578E (94 bytes, 37 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00115730(void)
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

loc_00115730: ;
    PUSH32(esp, ecx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    esi = eax;
    edi = ZX16(MEM16(esi + 0x2E));
    edi--;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fas < 0)) goto loc_0011578A; /* js: sign (negative) */

loc_0011573C: ;
    eax = MEM32(0x22D4E4);
    fp_push(MEMF(eax + 0xC)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20E018)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x20e018] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_00115757; /* jp: parity */

loc_00115751: ;
    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_00115761;

loc_00115757: ;
    fp_pop(); /* fstp st(0) */
    MEM32(esp + 8) = 0x3D4CCCCD;

loc_00115761: ;
    PUSH32(esp, ebx);
    ebx = esi + edi * 2 + 0x30;

loc_00115766: ;
    RECOMP_BACKEDGE();
    _fa = (uint32_t)(MEM16(ebx)) & 0xFFFFu; _fb = (uint32_t)(0x1100) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(ebx), 0x1100 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00115781; /* jne: not equal / not zero */

loc_0011576D: ;
    eax = edi;
    ecx = esi;
    PUSH32(esp, 0x00115776u); RECOMP_ABI_CALL_POP(0x00115C50u, sub_00115C50, 0u); /* call 0x00115C50 */

loc_00115776: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_00115781; /* jge: greater or equal (signed >=) */

loc_0011577A: ;
    ecx = edi;
    PUSH32(esp, 0x00115781u); RECOMP_ABI_CALL_POP(0x001148A0u, sub_001148A0, 0u); /* call 0x001148A0 */

loc_00115781: ;
    edi--;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    _fb = (uint32_t)(2) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ebx = ebx - 2;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_00115766; /* jge: greater or equal (signed >=) */

loc_00115789: ;
    POP32(esp, ebx);

loc_0011578A: ;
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
 * sub_00115790
 * Original: 0x00115790 - 0x00115841 (177 bytes, 70 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00115790(void)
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

loc_00115790: ;
    PUSH32(esp, ecx);
    PUSH32(esp, esi);
    esi = MEM32(esp + 0xC);
    PUSH32(esp, edi);
    eax = esi;
    PUSH32(esp, 0x0011579Eu); RECOMP_ABI_CALL_POP(0x00115730u, sub_00115730, 0u); /* call 0x00115730 */

loc_0011579E: ;
    eax = MEM32(esp + 0x18);
    fp_push(MEMF(eax)); /* fld float */
    edi = MEM32(esi + 0x130);
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esi + 0x10C)); /* fdiv dword ptr [esi + 0x10c] */
    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esi + 0x114)); /* fdiv dword ptr [esi + 0x114] */
    eax = MEM32(edi + 4);
    eax = eax >> 13;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    if (TEST_Z(_fa, _fb)) goto loc_0011581F; /* je: equal / zero */

loc_001157CB: ;
    ecx = MEM32(edi + 0x24);
    eax = MEM32(ecx + 0x2C);
    SET_LO8(ecx, MEM8(eax));
    PUSH32(esp, ebx);
    SET_LO8(ebx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_0011581A; /* jbe: below or equal (unsigned <=) */

loc_001157DA: ;
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x28);
    /* nop */

loc_001157E0: ;
    RECOMP_BACKEDGE();
    edx = MEM32(esp + 0x20);
    ecx = MEM32(esp + 0x10);
    PUSH32(esp, edx);
    edx = MEM32(esp + 0x28);
    PUSH32(esp, ecx);
    ecx = MEM32(esp + 0x24);
    PUSH32(esp, edx);
    PUSH32(esp, ecx);
    ecx = MEM32(eax + 4);
    edx = ZX8(LO8(ebx));
    edi = MEM32(ecx + edx * 4);
    PUSH32(esp, esi);
    eax = ebp;
    PUSH32(esp, 0x00115805u); RECOMP_ABI_CALL_POP(0x00115850u, sub_00115850, 20u); /* call 0x00115850 */

loc_00115805: ;
    edx = MEM32(esi + 0x130);
    eax = MEM32(edx + 0x24);
    eax = MEM32(eax + 0x2C);
    SET_LO8(ecx, MEM8(eax));
    SET_LO8(ebx, LO8(ebx) + 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), LO8(ecx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_001157E0; /* jb: below (unsigned <) */

loc_00115819: ;
    POP32(esp, ebp);

loc_0011581A: ;
    POP32(esp, ebx);
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ecx);
    esp += 4; return; /* ret */

loc_0011581F: ;
    ecx = MEM32(esp + 0x18);
    edx = MEM32(esp + 8);
    eax = MEM32(esp + 0x1C);
    PUSH32(esp, ecx);
    ecx = MEM32(esp + 0x18);
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    eax = MEM32(esp + 0x2C);
    PUSH32(esp, ecx);
    PUSH32(esp, esi);
    PUSH32(esp, 0x0011583Du); RECOMP_ABI_CALL_POP(0x00115850u, sub_00115850, 20u); /* call 0x00115850 */

loc_0011583D: ;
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
 * sub_00115850
 * Original: 0x00115850 - 0x00115A8B (571 bytes, 185 insns)
 * CC: cdecl, 5 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00115850(void)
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

loc_00115850: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebx);
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, ebx (32-bit) */
    PUSH32(esp, esi);
    esi = eax;
    if (CMP_EQ(_fa, _fb)) goto loc_00115A83; /* je: equal / zero */

loc_00115861: ;
    eax = MEM32(esp + 0x1C);
    ecx = eax;
    MEM32(esp + 0xC) = 0x3C23D70A;
    MEM32(esp + 8) = eax;
    eax = MEM32(esp + 0xC);
    ecx = ecx & 0x7FFFFFFF;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, eax (32-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_001158A8; /* jae: above or equal (unsigned >=) */

loc_00115881: ;
    SET_LO8(edx, MEM8(edi + 2));
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 6);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00115A83; /* jne: not equal / not zero */

loc_00115890: ;
    PUSH32(esp, 0x40);
    PUSH32(esp, edi);
    eax = 2;
    PUSH32(esp, 0x0011589Du); RECOMP_ABI_CALL_POP(0x00025960u, sub_00025960, 0u); /* call 0x00025960 */

loc_0011589D: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, esi);
    POP32(esp, ebx);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 24; return; /* ret 20 */

loc_001158A8: ;
    SET_LO8(eax, MEM8(edi + 2));
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_001158C1; /* jne: not equal / not zero */

loc_001158B1: ;
    PUSH32(esp, 2);
    PUSH32(esp, edi);
    eax = 0x40;
    PUSH32(esp, 0x001158BEu); RECOMP_ABI_CALL_POP(0x00025960u, sub_00025960, 0u); /* call 0x00025960 */

loc_001158BE: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_001158C1: ;
    ecx = MEM32(esp + 0x1C);
    PUSH32(esp, ecx);
    ecx = edi;
    PUSH32(esp, 0x001158CDu); RECOMP_ABI_CALL_POP(0x00026E40u, sub_00026E40, 0u); /* call 0x00026E40 */

loc_001158CD: ;
    edx = MEM32(edi + 4);
    edx = edx >> 3;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_001159A3; /* je: equal / zero */

loc_001158DF: ;
    fp_push(MEMF(0x20DF5C)); /* fld float */
    PUSH32(esp, ebp);
    fp_push(MEMF(esi)); /* fld float */
    ebp = MEM32(edi + 0x14);
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fucompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x44) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x44 (8-bit) */
    if ((!RECOMP_PARITY8((_fa) & (_fb)))) goto loc_0011599F; /* jnp: not parity */

loc_001158F8: ;
    fp_push(MEMF(0x20DF5C)); /* fld float */
    fp_push(MEMF(esi + 4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fucompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x44) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x44 (8-bit) */
    if ((!RECOMP_PARITY8((_fa) & (_fb)))) goto loc_0011599F; /* jnp: not parity */

loc_0011590E: ;
    fp_push(MEMF(0x20DF5C)); /* fld float */
    fp_push(MEMF(esi + 8)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fucompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x44) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x44 (8-bit) */
    if ((!RECOMP_PARITY8((_fa) & (_fb)))) goto loc_0011599F; /* jnp: not parity */

loc_00115920: ;
    MEM32(ebp + 0x74) = ebx;
    fp_push(MEMF(esi)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DFE4)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20dfe4] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00115939; /* jne: not equal / not zero */

loc_00115932: ;
    MEM8(esp + 0x20) = 0xFF;
    goto loc_00115944;

loc_00115939: ;
    fp_push(MEMF(esi)); /* fld float */
    PUSH32(esp, 0x00115940u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_00115940: ;
    MEM8(esp + 0x20) = LO8(eax);

loc_00115944: ;
    fp_push(MEMF(esi + 4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DFE4)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20dfe4] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00115959; /* jne: not equal / not zero */

loc_00115954: ;
    SET_LO8(ebx, LO8(ebx) | 0xFF);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */
    goto loc_00115963;

loc_00115959: ;
    fp_push(MEMF(esi + 4)); /* fld float */
    PUSH32(esp, 0x00115961u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_00115961: ;
    SET_LO8(ebx, LO8(eax));

loc_00115963: ;
    fp_push(MEMF(esi + 8)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DFE4)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20dfe4] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00115977; /* jne: not equal / not zero */

loc_00115973: ;
    SET_LO8(eax, LO8(eax) | 0xFF);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */
    goto loc_0011597F;

loc_00115977: ;
    fp_push(MEMF(esi + 8)); /* fld float */
    PUSH32(esp, 0x0011597Fu); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_0011597F: ;
    ecx = ZX8(MEM8(esp + 0x20));
    ecx = ecx | 0xFFFFFF00u;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    ecx = ecx << 8;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = ZX8(LO8(ebx));
    ecx = ecx | edx;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    eax = ZX8(LO8(eax));
    ecx = ecx << 8;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = ecx | eax;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM32(ebp + 0x74) = ecx;
    goto loc_001159A2;

loc_0011599F: ;
    MEM32(ebp + 0x74) = ebx;

loc_001159A2: ;
    POP32(esp, ebp);

loc_001159A3: ;
    ecx = MEM32(edi + 4);
    ecx = ecx >> 7;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_001159BE; /* je: equal / zero */

loc_001159AE: ;
    edx = MEM32(edi + 0x1C);
    eax = MEM32(edx);
    eax = eax >> 19;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00115A83; /* jne: not equal / not zero */

loc_001159BE: ;
    eax = MEM32(esp + 0x18);
    ecx = MEM32(eax + 4);
    edx = MEM32(eax + 8);
    eax = MEM32(eax);
    PUSH32(esp, ecx);
    PUSH32(esp, 4);
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    eax = edi;
    PUSH32(esp, 0x001159D6u); RECOMP_ABI_CALL_POP(0x000266A0u, sub_000266A0, 0u); /* call 0x000266A0 */

loc_001159D6: ;
    ebx = MEM32(esp + 0x24);
    SET_LO8(eax, MEM8(ebx + 0x134));
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x10;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00115A26; /* je: equal / zero */

loc_001159E7: ;
    ecx = MEM32(edi + 4);
    ecx = ecx >> 7;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00115A26; /* je: equal / zero */

loc_001159F2: ;
    eax = ebx;
    PUSH32(esp, 0x001159F9u); RECOMP_ABI_CALL_POP(0x00115CE0u, sub_00115CE0, 0u); /* call 0x00115CE0 */

loc_001159F9: ;
    edx = MEM32(ebx + 0x118);
    esi = MEM32(edi + 0x1C);
    PUSH32(esp, edx);
    PUSH32(esp, 0x00115A08u); RECOMP_ABI_CALL_POP(0x000E3BE0u, sub_000E3BE0, 4u); /* call 0x000E3BE0 */

loc_00115A08: ;
    eax = MEM32(ebx + 0x11C);
    esi = MEM32(edi + 0x1C);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00115A17u); RECOMP_ABI_CALL_POP(0x000E3B80u, sub_000E3B80, 4u); /* call 0x000E3B80 */

loc_00115A17: ;
    ecx = MEM32(ebx + 0x120);
    esi = MEM32(edi + 0x1C);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x00115A26u); RECOMP_ABI_CALL_POP(0x000E3B20u, sub_000E3B20, 4u); /* call 0x000E3B20 */

loc_00115A26: ;
    fp_push(MEMF(esp + 0x20)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df5c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00115A83; /* jne: not equal / not zero */

loc_00115A37: ;
    fp_push(MEMF(esp + 0x24)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df5c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00115A83; /* jne: not equal / not zero */

loc_00115A48: ;
    _fa = (uint32_t)(MEM8(ebx + 0x134)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebx + 0x134), 2 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00115A6F; /* jne: not equal / not zero */

loc_00115A51: ;
    eax = MEM32(edi + 4);
    eax = eax >> 3;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00115A6F; /* je: equal / zero */

loc_00115A5B: ;
    ecx = MEM32(edi + 0x14);
    edx = MEM32(ecx + 4);
    eax = MEM32(edx + 0x10);
    ecx = MEM32(eax + 4);
    ecx = ecx >> 22;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00115A83; /* jne: not equal / not zero */

loc_00115A6F: ;
    edx = MEM32(esp + 0x24);
    eax = MEM32(esp + 0x20);
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    PUSH32(esp, eax);
    PUSH32(esp, edi);
    PUSH32(esp, 0x00115A80u); RECOMP_ABI_CALL_POP(0x00029EC0u, sub_00029EC0, 0u); /* call 0x00029EC0 */

loc_00115A80: ;
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x10;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_00115A83: ;
    POP32(esp, esi);
    POP32(esp, ebx);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 24; return; /* ret 20 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00115A90
 * Original: 0x00115A90 - 0x00115B17 (135 bytes, 49 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00115A90(void)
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

loc_00115A90: ;
    PUSH32(esp, ecx);
    PUSH32(esp, esi);
    esi = MEM32(edi + 0x130);
    eax = MEM32(esi + 4);
    eax = eax >> 13;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00115AF8; /* je: equal / zero */

loc_00115AA2: ;
    ecx = MEM32(esi + 0x24);
    eax = MEM32(ecx + 0x2C);
    SET_LO8(ecx, MEM8(eax));
    PUSH32(esp, ebx);
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_00115AF4; /* jbe: below or equal (unsigned <=) */

loc_00115AB1: ;
    RECOMP_BACKEDGE();
    eax = MEM32(eax + 4);
    edx = ZX8(LO8(ebx));
    esi = MEM32(eax + edx * 4);
    PUSH32(esp, 3);
    PUSH32(esp, esi);
    eax = 0x60;
    PUSH32(esp, 0x00115AC7u); RECOMP_ABI_CALL_POP(0x00025960u, sub_00025960, 0u); /* call 0x00025960 */

loc_00115AC7: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, 0x3F800000);
    PUSH32(esp, 0x3F800000);
    PUSH32(esp, 0x3F800000);
    ecx = esi;
    PUSH32(esp, 0x00115AE0u); RECOMP_ABI_CALL_POP(0x000E0F10u, sub_000E0F10, 12u); /* call 0x000E0F10 */

loc_00115AE0: ;
    ecx = MEM32(edi + 0x130);
    edx = MEM32(ecx + 0x24);
    eax = MEM32(edx + 0x2C);
    ecx = ZX8(MEM8(eax));
    ebx++;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, ecx (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_00115AB1; /* jl: less (signed <) */

loc_00115AF4: ;
    POP32(esp, ebx);
    POP32(esp, esi);
    POP32(esp, ecx);
    esp += 4; return; /* ret */

loc_00115AF8: ;
    eax = esi;
    PUSH32(esp, 0x00115AFFu); RECOMP_ABI_CALL_POP(0x00025250u, sub_00025250, 0u); /* call 0x00025250 */

loc_00115AFF: ;
    MEMF(esp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 4);
    PUSH32(esp, 0x3F800000);
    PUSH32(esp, edx);
    ecx = esi;
    PUSH32(esp, 0x00115B14u); RECOMP_ABI_CALL_POP(0x00028C90u, sub_00028C90, 8u); /* call 0x00028C90 */

loc_00115B14: ;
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
 * sub_00115B20
 * Original: 0x00115B20 - 0x00115BF0 (208 bytes, 56 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00115B20(void)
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

loc_00115B20: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    fp_push(MEMF(esi + 0x118)); /* fld float */
    MEM32(esp + 4) = 0x38D1B717;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi)); /* fsub dword ptr [edi] */
    ecx = MEM32(esp + 4);
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp);
    eax = eax & 0x7FFFFFFF;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    if (CMP_A(_fa, _fb)) goto loc_00115B90; /* ja: above (unsigned >) */

loc_00115B46: ;
    fp_push(MEMF(esi + 0x11C)); /* fld float */
    MEM32(esp) = 0x38D1B717;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 4)); /* fsub dword ptr [edi + 4] */
    eax = MEM32(esp);
    MEMF(esp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 4);
    ecx = ecx & 0x7FFFFFFF;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, eax (32-bit) */
    if (CMP_A(_fa, _fb)) goto loc_00115B90; /* ja: above (unsigned >) */

loc_00115B6B: ;
    fp_push(MEMF(esi + 0x120)); /* fld float */
    MEM32(esp) = 0x38D1B717;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 8)); /* fsub dword ptr [edi + 8] */
    eax = MEM32(esp);
    MEMF(esp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 4);
    edx = edx & 0x7FFFFFFF;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, eax (32-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_00115BEC; /* jbe: below or equal (unsigned <=) */

loc_00115B90: ;
    eax = edi;
    PUSH32(esp, 0x00115B97u); RECOMP_ABI_CALL_POP(0x00023F10u, sub_00023F10, 0u); /* call 0x00023F10 */

loc_00115B97: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20E128)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20e128] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    SET_LO8(eax, MEM8(esi + 0x134));
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_00115BAE; /* jp: parity */

loc_00115BAA: ;
    SET_LO8(eax, LO8(eax) & 0xFE);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    goto loc_00115BB0;

loc_00115BAE: ;
    SET_LO8(eax, LO8(eax) | 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */

loc_00115BB0: ;
    MEM8(esi + 0x134) = LO8(eax);
    eax = MEM32(esi + 0x100);
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    MEM8(esi + 0x29) = LO8(ecx);
    if (CMP_EQ(_fa, _fb)) goto loc_00115BD2; /* je: equal / zero */

loc_00115BC5: ;
    RECOMP_BACKEDGE();
    MEM8(eax + 0x29) = LO8(ecx);
    eax = MEM32(eax + 0x100);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00115BC5; /* jne: not equal / not zero */

loc_00115BD2: ;
    eax = MEM32(edi);
    MEM32(esi + 0x118) = eax;
    ecx = MEM32(edi + 4);
    MEM32(esi + 0x11C) = ecx;
    edx = MEM32(edi + 8);
    MEM32(esi + 0x120) = edx;

loc_00115BEC: ;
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
 * sub_00115BF0
 * Original: 0x00115BF0 - 0x00115C4F (95 bytes, 25 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00115BF0(void)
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

loc_00115BF0: ;
    eax = edi;
    PUSH32(esp, 0x00115BF7u); RECOMP_ABI_CALL_POP(0x00023F10u, sub_00023F10, 0u); /* call 0x00023F10 */

loc_00115BF7: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20E128)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20e128] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_00115C26; /* jp: parity */

loc_00115C04: ;
    eax = esi + 0x118;
    PUSH32(esp, 0x00115C0Fu); RECOMP_ABI_CALL_POP(0x00023F10u, sub_00023F10, 0u); /* call 0x00023F10 */

loc_00115C0F: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20E128)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20e128] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_00115C26; /* jp: parity */

loc_00115C1C: ;
    SET_LO8(eax, MEM8(esi + 0x134));
    SET_LO8(eax, LO8(eax) & 0xFE);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    goto loc_00115C2E;

loc_00115C26: ;
    SET_LO8(eax, MEM8(esi + 0x134));
    SET_LO8(eax, LO8(eax) | 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */

loc_00115C2E: ;
    MEM8(esi + 0x134) = LO8(eax);
    eax = MEM32(edi);
    MEM32(esi + 0x124) = eax;
    ecx = MEM32(edi + 4);
    MEM32(esi + 0x128) = ecx;
    edx = MEM32(edi + 8);
    MEM32(esi + 0x12C) = edx;
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00115C50
 * Original: 0x00115C50 - 0x00115CD5 (133 bytes, 40 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00115C50(void)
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

loc_00115C50: ;
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x10;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = eax + eax * 2;
    fp_push(MEMF(ecx + eax * 4 + 0x4C)); /* fld float */
    eax = ecx + eax * 4;
    _fb = (uint32_t)(0x34) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x34;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    edx = MEM32(eax);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 0x120)); /* fadd dword ptr [ecx + 0x120] */
    MEM32(esp + 4) = edx;
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEMF(esp) = (float)fp_top(); /* fst */
    MEMF(ecx + 0x120) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0xC) = eax;
    SET_LO8(eax, MEM8(ecx + 0x134));
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df5c] */
    SET_LO8(eax, LO8(eax) | 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */
    fp_push(MEMF(esp)); /* fld float */
    MEM32(esp + 8) = edx;
    MEM8(ecx + 0x134) = LO8(eax);
    SET_LO8(edx, LO8(eax));
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0xC)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0xc] */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(_fa, _fb)) goto loc_00115CB6; /* jne: not equal / not zero */

loc_00115CAB: ;
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00115CBB; /* je: equal / zero */

loc_00115CB0: ;
    RECOMP_BACKEDGE();
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x10;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_00115CB6: ;
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_00115CB0; /* jp: parity */

loc_00115CBB: ;
    eax = MEM32(esp + 0xC);
    SET_LO8(edx, LO8(edx) & 0xFE);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    MEM32(ecx + 0x120) = eax;
    MEM8(ecx + 0x134) = LO8(edx);
    eax = eax | 0xFFFFFFFFu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x10;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00115CE0
 * Original: 0x00115CE0 - 0x00115D37 (87 bytes, 20 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00115CE0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00115CE0: ;
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x18;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(eax + 0x130);
    esi = MEM32(edi + 0x1C);
    ecx = esp + 8;
    PUSH32(esp, ecx);
    ecx = esp + 0x18;
    MEM32(esp + 0xC) = 0;
    MEM32(esp + 0x10) = 0xBF800000u;
    MEM32(esp + 0x14) = 0;
    MEM32(esp + 0x18) = 0;
    MEM32(esp + 0x1C) = 0;
    MEM32(esp + 0x20) = 0x3F800000;
    PUSH32(esp, 0x00115D2Cu); RECOMP_ABI_CALL_POP(0x000E5B70u, sub_000E5B70, 4u); /* call 0x000E5B70 */

loc_00115D2C: ;
    PUSH32(esp, 0x00115D31u); RECOMP_ABI_CALL_POP(0x000254C0u, sub_000254C0, 0u); /* call 0x000254C0 */

loc_00115D31: ;
    POP32(esp, edi);
    POP32(esp, esi);
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x18;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_00115D40
 * Original: 0x00115D40 - 0x00115D67 (39 bytes, 8 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00115D40(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00115D40: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(eax + 0x120) = ecx;
    MEM32(eax + 0x11C) = ecx;
    MEM32(eax + 0x118) = ecx;
    MEM32(eax + 0x12C) = ecx;
    MEM32(eax + 0x128) = ecx;
    MEM32(eax + 0x124) = ecx;
    esp += 4; return; /* ret */

}

/**
 * sub_00115D70
 * Original: 0x00115D70 - 0x00115D97 (39 bytes, 8 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00115D70(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00115D70: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(eax + 0x120) = ecx;
    MEM32(eax + 0x11C) = ecx;
    MEM32(eax + 0x118) = ecx;
    MEM32(eax + 0x12C) = ecx;
    MEM32(eax + 0x128) = ecx;
    MEM32(eax + 0x124) = ecx;
    esp += 4; return; /* ret */

}

/**
 * sub_00115DA0
 * Original: 0x00115DA0 - 0x00115DD6 (54 bytes, 20 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00115DA0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00115DA0: ;
    PUSH32(esp, esi);
    esi = MEM32(eax + 0x130);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00115DD4; /* je: equal / zero */

loc_00115DAB: ;
    eax = MEM32(0x2414BC);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00115DD4; /* je: equal / zero */

loc_00115DB4: ;
    PUSH32(esp, 1);
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    ecx = esi;
    PUSH32(esp, 0x00115DBFu); RECOMP_ABI_CALL_POP(0x00024DF0u, sub_00024DF0, 4u); /* call 0x00024DF0 */

loc_00115DBF: ;
    ecx = MEM32(esi + 4);
    ecx = ecx >> 28;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00115DD4; /* je: equal / zero */

loc_00115DCA: ;
    edx = MEM32(esi + 0x24);
    eax = MEM32(edx + 0xC);
    MEM8(eax + 0xB) = 0;

loc_00115DD4: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_00115DE0
 * Original: 0x00115DE0 - 0x00115E98 (184 bytes, 50 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00115DE0(void)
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

loc_00115DE0: ;
    eax = MEM32(edi + 0x130);
    ecx = MEM32(eax + 4);
    _fb = (uint32_t)(0x20) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x20;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    ecx = ecx >> 3;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    PUSH32(esp, esi);
    if (TEST_Z(_fa, _fb)) goto loc_00115E20; /* je: equal / zero */

loc_00115DF5: ;
    edx = MEM32(eax + 0x14);
    PUSH32(esp, edx);
    esi = esp + 0x10;
    PUSH32(esp, 0x00115E02u); RECOMP_ABI_CALL_POP(0x00094610u, sub_00094610, 4u); /* call 0x00094610 */

loc_00115E02: ;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xC)); /* fsub dword ptr [esp + 0xc] */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x10)); /* fsub dword ptr [esp + 0x10] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x14)); /* fsub dword ptr [esp + 0x14] */
    goto loc_00115E4A;

loc_00115E20: ;
    fp_push(MEMF(0x20DFCC)); /* fld float */
    MEM32(esp + 8) = 0x3DCCCCCD;
    ecx = MEM32(esp + 8);
    MEM32(esp + 4) = 0x3DCCCCCD;
    eax = MEM32(esp + 4);
    MEM32(esp + 0x20) = ecx;
    fp_push(MEMF(esp + 0x20)); /* fld float */
    MEM32(esp + 0x1C) = eax;

loc_00115E4A: ;
    ecx = MEM32(esp + 0x1C);
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    MEMF(esp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    eax = 0x7FFFFFFF;
    esi = MEM32(esp + 4);
    esi = esi & eax;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    edx = esi;
    MEM32(edi + 0x10C) = edx;
    edx = ecx;
    edx = edx & eax;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    MEM32(esp + 4) = esi;
    MEM32(esp + 4) = ecx;
    MEM32(esp + 4) = edx;
    MEMF(esp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 4);
    ecx = ecx & eax;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    eax = ecx;
    MEM32(edi + 0x110) = edx;
    MEM32(esp + 4) = ecx;
    MEM32(edi + 0x114) = eax;
    POP32(esp, esi);
    _fb = (uint32_t)(0x20) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x20;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00115EA0
 * Original: 0x00115EA0 - 0x00115EB1 (17 bytes, 7 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00115EA0(void)
{

loc_00115EA0: ;
    edx = MEM32(eax);
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;
    eax = MEM32(eax + 8);
    MEM32(ecx + 8) = eax;
    esp += 4; return; /* ret */

}

/**
 * sub_00115EC0
 * Original: 0x00115EC0 - 0x00115ECA (10 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00115EC0(void)
{

loc_00115EC0: ;
    MEM16(eax + 0x10C) = LO16(ecx);
    SET_LO8(eax, 1);
    esp += 4; return; /* ret */

}

/**
 * sub_00115ED0
 * Original: 0x00115ED0 - 0x00115F31 (97 bytes, 21 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00115ED0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00115ED0: ;
    eax = MEM32(0x241500);
    edx = eax + 0x114;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x24000) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0x24000 (32-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_00115EE6; /* jbe: below or equal (unsigned <=) */

loc_00115EE3: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esp += 4; return; /* ret */

loc_00115EE6: ;
    ecx = MEM32(0x241504);
    MEM32(ecx * 4 + 0x238838) = eax;
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x241504) = ecx;
    ecx = MEM32(0x2414FC);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(0x241500) = edx;
    PUSH32(esp, 0x00115F0Du); RECOMP_ABI_CALL_POP(0x00114760u, sub_00114760, 0u); /* call 0x00114760 */

loc_00115F0D: ;
    SET_LO16(edx, MEM16(esp + 4));
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM16(eax + 0x10C) = LO16(ecx);
    MEM16(eax + 0x10E) = LO16(ecx);
    MEM16(eax + 0x110) = LO16(edx);
    MEM8(eax + 0x108) = 2;
    esp += 4; return; /* ret */

}

/**
 * sub_00115F40
 * Original: 0x00115F40 - 0x00115F41 (1 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00115F40(void)
{

loc_00115F40: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00115F50
 * Original: 0x00115F50 - 0x00115F82 (50 bytes, 18 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00115F50(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00115F50: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(MEM16(ecx + 0x7C)) & 0xFFFFu; _fb = (uint32_t)(LO16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(ecx + 0x7C), LO16(eax) (16-bit) */
    PUSH32(esp, esi);
    if (CMP_BE(_fa, _fb)) goto loc_00115F73; /* jbe: below or equal (unsigned <=) */

loc_00115F59: ;
    /* nop */

loc_00115F60: ;
    RECOMP_BACKEDGE();
    esi = ZX16(LO16(eax));
    _fa = (uint32_t)(MEM32(ecx + esi * 4 + 0x80)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(ecx + esi * 4 + 0x80), edx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00115F77; /* je: equal / zero */

loc_00115F6C: ;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(MEM16(ecx + 0x7C)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), MEM16(ecx + 0x7C) (16-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00115F60; /* jb: below (unsigned <) */

loc_00115F73: ;
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    POP32(esp, esi);
    esp += 4; return; /* ret */

loc_00115F77: ;
    MEM16(ecx + 0x10C) = LO16(eax);
    SET_LO8(eax, 1);
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_00115F90
 * Original: 0x00115F90 - 0x0011608C (252 bytes, 85 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00115F90(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00115F90: ;
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebp);
    PUSH32(esp, eax);
    eax = esi;
    PUSH32(esp, 0x00115F9Cu); RECOMP_ABI_CALL_POP(0x001161A0u, sub_001161A0, 4u); /* call 0x001161A0 */

loc_00115F9C: ;
    ebp = eax;
    _fa = (uint32_t)(LO16(ebp)) & 0xFFFFu; _fb = (uint32_t)(0xFFFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ebp), 0xFFFF (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00115FAC; /* jne: not equal / not zero */

loc_00115FA5: ;
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    POP32(esp, ebp);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_00115FAC: ;
    SET_LO16(edx, MEM16(esi + 0x10C));
    _fa = (uint32_t)(LO16(ebp)) & 0xFFFFu; _fb = (uint32_t)(LO16(edx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ebp), LO16(edx) (16-bit) */
    SET_LO16(eax, MEM16(esi + 0x10E));
    PUSH32(esp, ebx);
    PUSH32(esp, edi);
    MEM32(esp + 0x14) = 0;
    MEM32(esp + 0x10) = 0;
    MEM32(esp + 0xC) = 0;
    if (CMP_BE(_fa, _fb)) goto loc_00116002; /* jbe: below or equal (unsigned <=) */

loc_00115FD9: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(ecx, MEM16(esi + 0x110));
    ebx = ZX16(LO16(eax));
    edi = ZX16(LO16(ecx));
    _fb = (uint32_t)(ebx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + ebx;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ebx = ZX16(LO16(ebp));
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, edi (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_00115FFF; /* jl: less (signed <) */

loc_00115FF1: ;
    edx = ebp;
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    edx = edx - ecx;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    edx++;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM16(esi + 0x10E) = LO16(edx);
    goto loc_00116010;

loc_00115FFF: ;
    _fa = (uint32_t)(LO16(ebp)) & 0xFFFFu; _fb = (uint32_t)(LO16(edx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ebp), LO16(edx) (16-bit) */

loc_00116002: ;
    if (CMP_AE(_fa, _fb)) goto loc_00116010; /* jae: above or equal (unsigned >=) */

loc_00116004: ;
    _fa = (uint32_t)(LO16(ebp)) & 0xFFFFu; _fb = (uint32_t)(LO16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ebp), LO16(eax) (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00116010; /* jae: above or equal (unsigned >=) */

loc_00116009: ;
    MEM16(esi + 0x10E) = LO16(ebp);

loc_00116010: ;
    SET_LO16(ebx, LO16(eax));
    _fb = (uint32_t)(MEM16(esi + 0x10E)) & 0xFFFFu; _fbs = (int32_t)(int16_t)(_fb); /* sub source, before the write */
    SET_LO16(ebx, LO16(ebx) - MEM16(esi + 0x10E));
    _fa = (uint32_t)(LO16(ebx)) & 0xFFFFu; _fas = (int32_t)(int16_t)(_fa); /* sub result */
    _fa = (uint32_t)(LO16(ebx)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ebx), 0 (16-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_00116047; /* jge: greater or equal (signed >=) */

loc_0011601F: ;
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(edi, MEM16(esi + 0x110));
    _fb = (uint32_t)(LO16(eax)) & 0xFFFFu; _fbs = (int32_t)(int16_t)(_fb); /* add source, before the write */
    SET_LO16(edi, LO16(edi) + LO16(eax));
    _fa = (uint32_t)(LO16(edi)) & 0xFFFFu; _fas = (int32_t)(int16_t)(_fa); /* add result */
    edi--;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO16(edi)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edi), 0 (16-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_00116070; /* jl: less (signed <) */

loc_00116031: ;
    RECOMP_BACKEDGE();
    PUSH32(esp, ebx);
    ecx = esp + 0x10;
    eax = edi;
    edx = esi;
    PUSH32(esp, 0x0011603Fu); RECOMP_ABI_CALL_POP(0x00116090u, sub_00116090, 4u); /* call 0x00116090 */

loc_0011603F: ;
    edi--;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO16(edi)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edi), 0 (16-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_00116031; /* jge: greater or equal (signed >=) */

loc_00116045: ;
    goto loc_00116070;

loc_00116047: ;
    if (CMP_LE(_fas, _fbs)) goto loc_00116070; /* jle: less or equal (signed <=) */

loc_00116049: ;
    ecx = ZX16(MEM16(esi + 0x7C));
    edi = eax;
    eax = SX16(LO16(eax));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_00116070; /* jge: greater or equal (signed >=) */

loc_00116056: ;
    RECOMP_BACKEDGE();
    PUSH32(esp, ebx);
    ecx = esp + 0x10;
    eax = edi;
    edx = esi;
    PUSH32(esp, 0x00116064u); RECOMP_ABI_CALL_POP(0x00116090u, sub_00116090, 4u); /* call 0x00116090 */

loc_00116064: ;
    eax = ZX16(MEM16(esi + 0x7C));
    edi++;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    edx = SX16(LO16(edi));
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, eax (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_00116056; /* jl: less (signed <) */

loc_00116070: ;
    POP32(esp, edi);
    _fa = (uint32_t)(LO16(ebx)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ebx), 0 (16-bit) */
    POP32(esp, ebx);
    if (CMP_EQ(_fa, _fb)) goto loc_0011607E; /* je: equal / zero */

loc_00116077: ;
    eax = esi;
    PUSH32(esp, 0x0011607Eu); RECOMP_ABI_CALL_POP(0x001162D0u, sub_001162D0, 0u); /* call 0x001162D0 */

loc_0011607E: ;
    MEM16(esi + 0x10C) = LO16(ebp);
    SET_LO8(eax, 1);
    POP32(esp, ebp);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_00116090
 * Original: 0x00116090 - 0x00116195 (261 bytes, 77 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00116090(void)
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

loc_00116090: ;
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x18;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0x20) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0x20 (16-bit) */
    PUSH32(esp, edi);
    edi = ecx;
    if (CMP_GE(_fas, _fbs)) goto loc_0011618E; /* jge: greater or equal (signed >=) */

loc_001160A0: ;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0 (16-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_0011618E; /* jl: less (signed <) */

loc_001160A9: ;
    ecx = SX16(LO16(eax));
    PUSH32(esp, esi);
    esi = (uint32_t)(int32_t)SMEM16(esp + 0x24);
    eax = ecx;
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x20) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x20 (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_0011618D; /* jge: greater or equal (signed >=) */

loc_001160BF: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_0011618D; /* jl: less (signed <) */

loc_001160C7: ;
    PUSH32(esp, ebx);
    ebx = MEM32(edx + ecx * 4 + 0x80);
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, 0 (32-bit) */
    PUSH32(esp, ebp);
    ebp = MEM32(edx + eax * 4 + 0x80);
    if (CMP_EQ(_fa, _fb)) goto loc_0011618B; /* je: equal / zero */

loc_001160DF: ;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011618B; /* je: equal / zero */

loc_001160E7: ;
    eax = ebx;
    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x18) = eax;
    PUSH32(esp, 0x3C23D70A);
    eax = edi;
    MEM32(esp + 0x14) = ecx;
    MEM32(esp + 0x18) = edx;
    PUSH32(esp, 0x00116109u); RECOMP_ABI_CALL_POP(0x00023EF0u, sub_00023EF0, 4u); /* call 0x00023EF0 */

loc_00116109: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00116142; /* je: equal / zero */

loc_0011610D: ;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    esi = esp + 0x1C;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp)); /* fsub dword ptr [ebp] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp + 4)); /* fsub dword ptr [ebp + 4] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp + 8)); /* fsub dword ptr [ebp + 8] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x00116137u); RECOMP_ABI_CALL_POP(0x000217D0u, sub_000217D0, 0u); /* call 0x000217D0 */

loc_00116137: ;
    PUSH32(esp, 0x3DCCCCCD);
    PUSH32(esp, edi);
    PUSH32(esp, 0x00116142u); RECOMP_ABI_CALL_POP(0x0001FBF0u, sub_0001FBF0, 8u); /* call 0x0001FBF0 */

loc_00116142: ;
    ecx = MEM32(esp + 0x10);
    fp_push(MEMF(esp + 0x10)); /* fld float */
    edx = MEM32(esp + 0x14);
    eax = MEM32(esp + 0x18);
    MEM32(ebp) = ecx;
    MEM32(ebp + 4) = edx;
    MEM32(ebp + 8) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi)); /* fadd dword ptr [edi] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x10);
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 4)); /* fadd dword ptr [edi + 4] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x14);
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 8)); /* fadd dword ptr [edi + 8] */
    MEM32(ebx) = ecx;
    MEM32(ebx + 4) = edx;
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x18);
    MEM32(ebx + 8) = eax;

loc_0011618B: ;
    POP32(esp, ebp);
    POP32(esp, ebx);

loc_0011618D: ;
    POP32(esp, esi);

loc_0011618E: ;
    POP32(esp, edi);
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
 * sub_001161A0
 * Original: 0x001161A0 - 0x001162A4 (260 bytes, 81 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001161A0(void)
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

loc_001161A0: ;
    _fb = (uint32_t)(0x24) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x24;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    ecx = ZX16(MEM16(eax + 0x10C));
    fp_push(MEMF(0x20E088)); /* fld float */
    edx = MEM32(eax + ecx * 4 + 0x80);
    ecx = MEM32(edx);
    PUSH32(esp, ebx);
    MEM32(esp + 4) = ecx;
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x30);
    PUSH32(esp, edi);
    SET_LO16(edi, MEM16(eax + 0x7C));
    MEM32(esp + 0x14) = edx;
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO16(edi)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edi), 0 (16-bit) */
    MEM32(esp + 0x10) = ecx;
    ebx = 0xFFFF;
    if (CMP_BE(_fa, _fb)) goto loc_00116296; /* jbe: below or equal (unsigned <=) */

loc_001161E6: ;
    PUSH32(esp, esi);
    esi = eax + 0x80;
    /* nop */

loc_001161F0: ;
    RECOMP_BACKEDGE();
    ecx = MEM32(esi);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00116288; /* je: equal / zero */

loc_001161FA: ;
    SET_LO8(eax, MEM8(ecx + 0x2B));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00116211; /* jne: not equal / not zero */

loc_00116201: ;
    fp_push(MEMF(ecx + 0x18)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df5c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00116288; /* jne: not equal / not zero */

loc_00116211: ;
    fp_push(MEMF(ecx)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x10)); /* fsub dword ptr [esp + 0x10] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x1C);
    fp_push(MEMF(ecx + 4)); /* fld float */
    MEM32(esp + 0x28) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x14)); /* fsub dword ptr [esp + 0x14] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ecx + 8)); /* fld float */
    ecx = MEM32(esp + 0x20);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x18)); /* fsub dword ptr [esp + 0x18] */
    MEM32(esp + 0x2C) = ecx;
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x24);
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    MEM32(esp + 0x30) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + 4)); /* fmul dword ptr [ebp + 4] */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + 8)); /* fmul dword ptr [ebp + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp)); /* fmul dword ptr [ebp] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(esp + 0x38) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df5c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00116288; /* jne: not equal / not zero */

loc_00116273: ;
    fp_push(MEMF(esp + 0x38)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp st(1) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_00116288; /* jp: parity */

loc_00116280: ;
    fp_pop(); /* fstp st(0) */
    ebx = edx;
    fp_push(MEMF(esp + 0x38)); /* fld float */

loc_00116288: ;
    edx++;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 4;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(LO16(edx)) & 0xFFFFu; _fb = (uint32_t)(LO16(edi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edx), LO16(edi) (16-bit) */
    if (CMP_B(_fa, _fb)) goto loc_001161F0; /* jb: below (unsigned <) */

loc_00116295: ;
    POP32(esp, esi);

loc_00116296: ;
    POP32(esp, edi);
    fp_pop(); /* fstp st(0) */
    POP32(esp, ebp);
    SET_LO16(eax, LO16(ebx));
    POP32(esp, ebx);
    _fb = (uint32_t)(0x24) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x24;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_001162B0
 * Original: 0x001162B0 - 0x001162CF (31 bytes, 6 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001162B0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_001162B0: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM16(eax + 0x10C) = LO16(ecx);
    MEM16(eax + 0x10E) = LO16(ecx);
    SET_LO16(ecx, MEM16(esp + 4));
    MEM16(eax + 0x110) = LO16(ecx);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_001162D0
 * Original: 0x001162D0 - 0x00116340 (112 bytes, 42 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001162D0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_001162D0: ;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esi = 0; /* xor self */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(MEM16(eax + 0x7C)) & 0xFFFFu; _fb = (uint32_t)(LO16(ebx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(eax + 0x7C), LO16(ebx) (16-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_0011631C; /* jbe: below or equal (unsigned <=) */

loc_001162DC: ;
    PUSH32(esp, ebp);
    PUSH32(esp, edi);
    edi = edi;

loc_001162E0: ;
    RECOMP_BACKEDGE();
    ecx = ZX16(LO16(esi));
    edx = MEM32(eax + ecx * 4 + 0x80);
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00116313; /* je: equal / zero */

loc_001162EE: ;
    SET_LO16(edi, MEM16(eax + 0x10E));
    _fa = (uint32_t)(LO16(esi)) & 0xFFFFu; _fb = (uint32_t)(LO16(edi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(esi), LO16(edi) (16-bit) */
    if (CMP_B(_fa, _fb)) goto loc_0011630F; /* jb: below (unsigned <) */

loc_001162FA: ;
    ebp = ZX16(MEM16(eax + 0x110));
    edi = ZX16(LO16(edi));
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebp = ebp + edi;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, ebp (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_0011630F; /* jge: greater or equal (signed >=) */

loc_0011630A: ;
    MEM8(edx + 0x2A) = LO8(ebx);
    goto loc_00116313;

loc_0011630F: ;
    MEM8(edx + 0x2A) = 1;

loc_00116313: ;
    esi++;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO16(esi)) & 0xFFFFu; _fb = (uint32_t)(MEM16(eax + 0x7C)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(esi), MEM16(eax + 0x7C) (16-bit) */
    if (CMP_B(_fa, _fb)) goto loc_001162E0; /* jb: below (unsigned <) */

loc_0011631A: ;
    POP32(esp, edi);
    POP32(esp, ebp);

loc_0011631C: ;
    MEM8(eax + 0x28) = 1;
    MEM8(eax + 0x29) = LO8(ebx);
    eax = MEM32(eax + 0x100);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011633D; /* je: equal / zero */

loc_0011632D: ;
    /* nop */

loc_00116330: ;
    RECOMP_BACKEDGE();
    MEM8(eax + 0x29) = LO8(ebx);
    eax = MEM32(eax + 0x100);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00116330; /* jne: not equal / not zero */

loc_0011633D: ;
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_00116380
 * Original: 0x00116380 - 0x00116387 (7 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00116380(void)
{

loc_00116380: ;
    MEM32(eax) = 0x20C788;
    esp += 4; return; /* ret */

}

/**
 * sub_00116390
 * Original: 0x00116390 - 0x00116397 (7 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00116390(void)
{

loc_00116390: ;
    MEM32(ecx) = 0x20C788;
    esp += 4; return; /* ret */

}

/**
 * sub_001163A0
 * Original: 0x001163A0 - 0x001163A5 (5 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001163A0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_001163A0: ;
    g_seh_ebp = ebp; sub_00058010(); return; /* tail jmp 0x00058010 */

}

/**
 * sub_001163B0
 * Original: 0x001163B0 - 0x001163CB (27 bytes, 9 insns)
 * Category: game_vtable
 * CC: thiscall, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001163B0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_001163B0: ;
    _fa = (uint32_t)(MEM8(esp + 4)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(esp + 4), 1 (8-bit) */
    PUSH32(esp, esi);
    esi = ecx;
    MEM32(esi) = 0x20C788;
    if (TEST_Z(_fa, _fb)) goto loc_001163C5; /* je: equal / zero */

loc_001163C0: ;
    PUSH32(esp, 0x001163C5u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_001163C5: ;
    eax = esi;
    POP32(esp, esi);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_001163D0
 * Original: 0x001163D0 - 0x001163DA (10 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001163D0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_001163D0: ;
    PUSH32(esp, eax);
    PUSH32(esp, 0x001163D6u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_001163D6: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_001163E0
 * Original: 0x001163E0 - 0x001163E5 (5 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001163E0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_001163E0: ;
    g_seh_ebp = ebp; sub_00058010(); return; /* tail jmp 0x00058010 */

}

/**
 * sub_001163F0
 * Original: 0x001163F0 - 0x001163F1 (1 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001163F0(void)
{

loc_001163F0: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00116400
 * Original: 0x00116400 - 0x00116412 (18 bytes, 7 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00116400(void)
{

loc_00116400: ;
    PUSH32(esp, edi);
    edi = eax;
    MEM32(edi) = 0x20C708;
    PUSH32(esp, 0x0011640Eu); RECOMP_ABI_CALL_POP(0x00116480u, sub_00116480, 0u); /* call 0x00116480 */

loc_0011640E: ;
    eax = edi;
    POP32(esp, edi);
    esp += 4; return; /* ret */

}

/**
 * sub_00116420
 * Original: 0x00116420 - 0x0011642E (14 bytes, 6 insns)
 * Category: game_vtable
 * CC: thiscall, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00116420(void)
{

loc_00116420: ;
    PUSH32(esp, esi);
    esi = ecx;
    PUSH32(esp, 0x00116428u); RECOMP_ABI_CALL_POP(0x00116430u, sub_00116430, 0u); /* call 0x00116430 */

loc_00116428: ;
    eax = esi;
    POP32(esp, esi);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00116430
 * Original: 0x00116430 - 0x00116476 (70 bytes, 18 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00116430(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00116430: ;
    PUSH32(esp, 0xFFFFFFFFu);
    PUSH32(esp, 0x144348);
    eax = MEM32(XBOX_FS_BASE);
    PUSH32(esp, eax);
    MEM32(XBOX_FS_BASE) = esp;
    PUSH32(esp, ecx);
    PUSH32(esp, edi);
    edi = ecx;
    MEM32(esp + 4) = edi;
    MEM32(edi) = 0x20C708;
    MEM32(esp + 0x10) = 0;
    PUSH32(esp, 0x00116460u); RECOMP_ABI_CALL_POP(0x00116550u, sub_00116550, 0u); /* call 0x00116550 */

loc_00116460: ;
    ecx = MEM32(esp + 8);
    MEM32(edi) = 0x20C788;
    POP32(esp, edi);
    MEM32(XBOX_FS_BASE) = ecx;
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x10;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_00116480
 * Original: 0x00116480 - 0x0011654D (205 bytes, 62 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00116480(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00116480: ;
    _fb = (uint32_t)(0x28) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x28;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x228);
    MEM32(esp + 0xC) = ebx;
    MEM8(edi + 0x20) = LO8(ebx);
    PUSH32(esp, 0x00116498u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_00116498: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, 0x001164A0u); RECOMP_ABI_CALL_POP(0x0011DEF0u, sub_0011DEF0, 0u); /* call 0x0011DEF0 */

loc_001164A0: ;
    MEM32(edi + 0x18) = eax;
    esi = 0x24;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(edi + 4) = ebx;
    MEM16(edi + 8) = LO16(ebx);
    MEM16(edi + 0xA) = LO16(ebx);
    PUSH32(esp, 0x001164BAu); RECOMP_ABI_CALL_POP(0x00058070u, sub_00058070, 0u); /* call 0x00058070 */

loc_001164BA: ;
    MEM32(edi + 4) = eax;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(eax, MEM16(edi + 0xA));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(9) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 9 (16-bit) */
    MEM16(edi + 8) = 9;
    if (CMP_B(_fa, _fb)) goto loc_001164D4; /* jb: below (unsigned <) */

loc_001164CF: ;
    eax = 9;

loc_001164D4: ;
    PUSH32(esp, 0x20);
    MEM16(edi + 0xA) = LO16(eax);
    PUSH32(esp, 0x001164DFu); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_001164DF: ;
    esi = eax;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00116510; /* je: equal / zero */

loc_001164E8: ;
    eax = esp + 0x10;
    PUSH32(esp, 0x001164F1u); RECOMP_ABI_CALL_POP(0x0011F450u, sub_0011F450, 0u); /* call 0x0011F450 */

loc_001164F1: ;
    SET_LO8(eax, MEM8(eax + 8));
    MEM8(esp + 0xC) = LO8(eax);
    ecx = MEM32(esp + 0xC);
    PUSH32(esp, ecx);
    SET_LO8(ebx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    MEM32(esp + 0xC) = 1;
    PUSH32(esp, 0x0011650Cu); RECOMP_ABI_CALL_POP(0x0011F240u, sub_0011F240, 4u); /* call 0x0011F240 */

loc_0011650C: ;
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    goto loc_00116512;

loc_00116510: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_00116512: ;
    edx = MEM32(edi + 4);
    MEM32(edx) = eax;
    _fa = (uint32_t)(MEM8(esp + 8)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(esp + 8), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00116535; /* je: equal / zero */

loc_0011651E: ;
    eax = MEM32(esp + 0x14);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    MEM32(esp + 0x10) = 0x20C8EC;
    if (CMP_EQ(_fa, _fb)) goto loc_00116535; /* je: equal / zero */

loc_0011652F: ;
    PUSH32(esp, eax);
    PUSH32(esp, 0x00116535u); RECOMP_ABI_CALL_POP(0x001406B9u, sub_001406B9, 4u); /* call 0x001406B9 */

loc_00116535: ;
    MEM16(edi + 0xC) = LO16(ebx);
    MEM32(edi + 0x1C) = ebx;
    POP32(esp, esi);
    MEM32(edi + 0x10) = ebx;
    MEM16(edi + 0x14) = LO16(ebx);
    MEM16(edi + 0x16) = LO16(ebx);
    POP32(esp, ebx);
    _fb = (uint32_t)(0x28) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x28;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_00116550
 * Original: 0x00116550 - 0x001165C5 (117 bytes, 46 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: standard_frame
 */
void sub_00116550(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00116550: ;
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = MEM32(edi + 0x18);
    ebp = 0; /* xor self */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, ebp (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00116567; /* je: equal / zero */

loc_0011655B: ;
    eax = esi;
    PUSH32(esp, 0x00116562u); RECOMP_ABI_CALL_POP(0x0011E090u, sub_0011E090, 0u); /* call 0x0011E090 */

loc_00116562: ;
    PUSH32(esp, 0x00116567u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00116567: ;
    SET_LO16(eax, MEM16(edi + 0xA));
    PUSH32(esp, ebx);
    ebx = ZX16(LO16(eax));
    esi = 0; /* xor self */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, ebp (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_0011658D; /* jle: less or equal (signed <=) */

loc_00116575: ;
    RECOMP_BACKEDGE();
    ecx = MEM32(edi + 4);
    eax = ZX16(LO16(esi));
    ecx = MEM32(ecx + eax * 4);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, ebp (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00116588; /* je: equal / zero */

loc_00116582: ;
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    { uint32_t _icall_target = MEM32(edx); PUSH32(esp, 0x00116588u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00116586u); } /* indirect call */
    }

loc_00116588: ;
    esi++;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, ebx (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_00116575; /* jl: less (signed <) */

loc_0011658D: ;
    PUSH32(esp, edi);
    PUSH32(esp, 0x00116593u); RECOMP_ABI_CALL_POP(0x001166B0u, sub_001166B0, 4u); /* call 0x001166B0 */

loc_00116593: ;
    esi = MEM32(edi + 4);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, ebp (32-bit) */
    POP32(esp, ebx);
    if (CMP_EQ(_fa, _fb)) goto loc_001165AB; /* je: equal / zero */

loc_0011659B: ;
    PUSH32(esp, 0x001165A0u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_001165A0: ;
    MEM32(edi + 4) = ebp;
    MEM16(edi + 0xA) = LO16(ebp);
    MEM16(edi + 8) = LO16(ebp);

loc_001165AB: ;
    esi = MEM32(edi + 0x10);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, ebp (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001165C2; /* je: equal / zero */

loc_001165B2: ;
    PUSH32(esp, 0x001165B7u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_001165B7: ;
    MEM32(edi + 0x10) = ebp;
    MEM16(edi + 0x16) = LO16(ebp);
    MEM16(edi + 0x14) = LO16(ebp);

loc_001165C2: ;
    POP32(esp, esi);
    POP32(esp, ebp);
    esp += 4; return; /* ret */

}

/**
 * sub_001165D0
 * Original: 0x001165D0 - 0x0011667B (171 bytes, 63 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001165D0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_001165D0: ;
    PUSH32(esp, esi);
    esi = eax;
    eax = MEM32(esi + -4);
    eax = eax >> 30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00116679; /* jne: not equal / not zero */

loc_001165E1: ;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esi + -4);
    PUSH32(esp, edi);
    PUSH32(esp, 1);
    ecx = esi + 4;
    ebp = ebp | 0x40000000;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    PUSH32(esp, ecx);
    MEM32(esi + -4) = ebp;
    PUSH32(esp, 0x001165FBu); RECOMP_ABI_CALL_POP(0x00117880u, sub_00117880, 8u); /* call 0x00117880 */

loc_001165FB: ;
    PUSH32(esp, 0);
    edx = esi + 0x10;
    PUSH32(esp, edx);
    PUSH32(esp, 0x00116606u); RECOMP_ABI_CALL_POP(0x00117990u, sub_00117990, 8u); /* call 0x00117990 */

loc_00116606: ;
    edi = MEM32(esi + 0x18);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    ebp = MEM32(0x241208);
    ebx = MEM32(0x24120C);
    if (CMP_EQ(_fa, _fb)) goto loc_00116644; /* je: equal / zero */

loc_00116619: ;
    eax = edi;
    PUSH32(esp, 0x00116620u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_00116620: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011663C; /* je: equal / zero */

loc_00116625: ;
    ecx = MEM32(ebp + eax * 4);
    edx = edi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0011663C; /* jne: not equal / not zero */

loc_00116630: ;
    eax = MEM32(ebx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + edi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_0011663C; /* je: equal / zero */

loc_00116639: ;
    MEM32(esi + 0x18) = eax;

loc_0011663C: ;
    edi = MEM32(esi + 0x18);
    PUSH32(esp, 0x00116644u); RECOMP_ABI_CALL_POP(0x0011DFE0u, sub_0011DFE0, 0u); /* call 0x0011DFE0 */

loc_00116644: ;
    edi = MEM32(esi + 0x1C);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00116676; /* je: equal / zero */

loc_0011664B: ;
    eax = edi;
    PUSH32(esp, 0x00116652u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_00116652: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011666E; /* je: equal / zero */

loc_00116657: ;
    ecx = MEM32(ebp + eax * 4);
    edx = edi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0011666E; /* jne: not equal / not zero */

loc_00116662: ;
    eax = MEM32(ebx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + edi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_0011666E; /* je: equal / zero */

loc_0011666B: ;
    MEM32(esi + 0x1C) = eax;

loc_0011666E: ;
    esi = MEM32(esi + 0x1C);
    PUSH32(esp, 0x00116676u); RECOMP_ABI_CALL_POP(0x000BD1C0u, sub_000BD1C0, 0u); /* call 0x000BD1C0 */

loc_00116676: ;
    POP32(esp, edi);
    POP32(esp, ebp);
    POP32(esp, ebx);

loc_00116679: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_00116680
 * Original: 0x00116680 - 0x001166AB (43 bytes, 22 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00116680(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00116680: ;
    SET_LO16(eax, MEM16(edi + 0xA));
    PUSH32(esp, ebx);
    ebx = ZX16(LO16(eax));
    PUSH32(esp, esi);
    esi = 0; /* xor self */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, 0 (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_001166A8; /* jle: less or equal (signed <=) */

loc_0011668F: ;
    /* nop */

loc_00116690: ;
    RECOMP_BACKEDGE();
    ecx = MEM32(edi + 4);
    eax = ZX16(LO16(esi));
    ecx = MEM32(ecx + eax * 4);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001166A3; /* je: equal / zero */

loc_0011669D: ;
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    { uint32_t _icall_target = MEM32(edx); PUSH32(esp, 0x001166A3u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x001166A1u); } /* indirect call */
    }

loc_001166A3: ;
    esi++;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, ebx (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_00116690; /* jl: less (signed <) */

loc_001166A8: ;
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_001166B0
 * Original: 0x001166B0 - 0x001166E6 (54 bytes, 24 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001166B0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_001166B0: ;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0xC);
    SET_LO16(eax, MEM16(ebp + 0x16));
    ebx = ZX16(LO16(eax));
    PUSH32(esp, edi);
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, 0 (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_001166E0; /* jle: less or equal (signed <=) */

loc_001166C4: ;
    PUSH32(esp, esi);

loc_001166C5: ;
    RECOMP_BACKEDGE();
    ecx = MEM32(ebp + 0x10);
    eax = ZX16(LO16(edi));
    esi = MEM32(ecx + eax * 4);
    eax = esi;
    PUSH32(esp, 0x001166D5u); RECOMP_ABI_CALL_POP(0x0011E090u, sub_0011E090, 0u); /* call 0x0011E090 */

loc_001166D5: ;
    PUSH32(esp, 0x001166DAu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_001166DA: ;
    edi++;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, ebx (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_001166C5; /* jl: less (signed <) */

loc_001166DF: ;
    POP32(esp, esi);

loc_001166E0: ;
    POP32(esp, edi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_001166F0
 * Original: 0x001166F0 - 0x00116751 (97 bytes, 39 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001166F0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_001166F0: ;
    eax = MEM32(esp + 4);
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x10;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, esi);
    esi = MEM32(eax);
    PUSH32(esp, edi);
    edi = esp + 8;
    PUSH32(esp, 0x00116704u); RECOMP_ABI_CALL_POP(0x0011E270u, sub_0011E270, 0u); /* call 0x0011E270 */

loc_00116704: ;
    ecx = MEM32(esp + 0x20);
    esi = MEM32(ecx);
    edi = esp + 0x10;
    PUSH32(esp, 0x00116713u); RECOMP_ABI_CALL_POP(0x0011E270u, sub_0011E270, 0u); /* call 0x0011E270 */

loc_00116713: ;
    eax = MEM32(esp + 0xC);
    ecx = MEM32(esp + 0x14);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    edx = MEM32(esp + 8);
    esi = MEM32(esp + 0x10);
    if (CMP_A(_fa, _fb)) goto loc_00116738; /* ja: above (unsigned >) */

loc_00116727: ;
    if (CMP_B(_fa, _fb)) goto loc_0011672D; /* jb: below (unsigned <) */

loc_00116729: ;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, esi (32-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_0011673A; /* jae: above or equal (unsigned >=) */

loc_0011672D: ;
    POP32(esp, edi);
    eax = 1;
    POP32(esp, esi);
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x10;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_00116738: ;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, esi (32-bit) */

loc_0011673A: ;
    if (CMP_NE(_fa, _fb)) goto loc_00116748; /* jne: not equal / not zero */

loc_0011673C: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00116748; /* jne: not equal / not zero */

loc_00116740: ;
    POP32(esp, edi);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    POP32(esp, esi);
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x10;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_00116748: ;
    POP32(esp, edi);
    eax = eax | 0xFFFFFFFFu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    POP32(esp, esi);
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x10;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_00116760
 * Original: 0x00116760 - 0x001169D3 (627 bytes, 173 insns)
 * Category: game_io
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00116760(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00116760: ;
    _fb = (uint32_t)(0x558) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x558;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x2264B0);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = ecx;
    ecx = MEM32(edi + 4);
    MEM32(esp + 0x55C) = eax;
    eax = ZX16(MEM16(edi + 0xC));
    esi = MEM32(ecx + eax * 4);
    PUSH32(esp, edi);
    MEM32(esp + 0x10) = edi;
    MEM32(esp + 0xC) = esi;
    PUSH32(esp, 0x0011678Eu); RECOMP_ABI_CALL_POP(0x001166B0u, sub_001166B0, 4u); /* call 0x001166B0 */

loc_0011678E: ;
    MEM16(edi + 0x16) = 0;
    eax = MEM32(esi + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001167A9; /* je: equal / zero */

loc_0011679C: ;
    PUSH32(esp, eax);
    PUSH32(esp, 0x001167A2u); RECOMP_ABI_CALL_POP(0x001406B9u, sub_001406B9, 4u); /* call 0x001406B9 */

loc_001167A2: ;
    MEM32(esi + 4) = 0xFFFFFFFFu;

loc_001167A9: ;
    SET_LO8(ecx, MEM8(esi + 8));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    eax = esi + 8;
    if (CMP_EQ(_fa, _fb)) goto loc_001169A2; /* je: equal / zero */

loc_001167B7: ;
    edx = esp + 0x218;
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x001167C5u); RECOMP_ABI_CALL_POP(0x00140568u, sub_00140568, 8u); /* call 0x00140568 */

loc_001167C5: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    SET_LO8(ecx, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    MEM32(esi + 4) = eax;
    eax = ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001169A2; /* je: equal / zero */

loc_001167DA: ;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    eax = esp + 0x220;
    PUSH32(esp, 0x001167E8u); RECOMP_ABI_CALL_POP(0x0011DE60u, sub_0011DE60, 0u); /* call 0x0011DE60 */

loc_001167E8: ;
    ebp = eax;
    PUSH32(esp, 0x104);
    edx = ebp + 0x100;
    PUSH32(esp, edx);
    eax = esp + 0x20;
    PUSH32(esp, eax);
    PUSH32(esp, 0x00116800u); RECOMP_ABI_CALL(0x0012B4B5u, sub_0012B4B5); /* call 0x0012B4B5 */

loc_00116800: ;
    PUSH32(esp, 0x20C82C);
    ecx = esp + 0x1C;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x0011680Fu); RECOMP_ABI_CALL(0x0012B51Au, sub_0012B51A); /* call 0x0012B51A */

loc_0011680F: ;
    edx = esp + 0x18;
    PUSH32(esp, edx);
    PUSH32(esp, ebp);
    PUSH32(esp, 0x0011681Au); RECOMP_ABI_CALL_POP(0x0011EC70u, sub_0011EC70, 8u); /* call 0x0011EC70 */

loc_0011681A: ;
    ebx = edi + 0x10;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(eax, MEM16(ebx + 6));
    SET_LO16(eax, LO16(eax) + 1);
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    PUSH32(esp, 0x0011682Au); RECOMP_ABI_CALL_POP(0x00117C10u, sub_00117C10, 0u); /* call 0x00117C10 */

loc_0011682A: ;
    eax = ZX16(MEM16(ebx + 6));
    ecx = MEM32(ebx);
    MEM32(ecx + eax * 4) = ebp;

loc_00116833: ;
    RECOMP_BACKEDGE();
    MEM16(ebx + 6) = MEM16(ebx + 6) + 1;
    _fa = (uint32_t)(MEM16(ebx + 6)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    eax = MEM32(esi + 4);
    edx = esp + 0x220;
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00116848u); RECOMP_ABI_CALL_POP(0x00140672u, sub_00140672, 8u); /* call 0x00140672 */

loc_00116848: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00116981; /* je: equal / zero */

loc_00116850: ;
    PUSH32(esp, 0x228);
    PUSH32(esp, 0x0011685Au); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_0011685A: ;
    edi = eax;
    ebp = 0; /* xor self */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM16(edi) = LO16(ebp);
    MEM8(edi + 0x100) = 0;
    MEM32(edi + 0x210) = ebp;
    MEM32(edi + 0x214) = ebp;
    MEM32(edi + 0x204) = 0xFFFFFFFFu;
    MEM8(edi + 0x20C) = 1;
    MEM32(edi + 0x218) = ebp;
    MEM16(edi + 0x21C) = LO16(ebp);
    MEM16(edi + 0x21E) = LO16(ebp);
    PUSH32(esp, 0x80);
    ecx = esp + 0x468;
    esi = edi + 0x100;
    PUSH32(esp, ecx);
    MEM32(edi + 0x220) = ebp;
    MEM16(edi + 0x224) = LO16(ebp);
    MEM16(edi + 0x226) = LO16(ebp);
    PUSH32(esp, edi);
    MEM32(edi + 0x208) = ebp;
    MEM8(edi + 0x20D) = 0;
    PUSH32(esp, 0x001168D6u); RECOMP_ABI_CALL(0x001340EBu, sub_001340EB); /* call 0x001340EB */

loc_001168D6: ;
    PUSH32(esp, 0x104);
    edx = esp + 0x364;
    PUSH32(esp, edx);
    PUSH32(esp, esi);
    PUSH32(esp, 0x001168E9u); RECOMP_ABI_CALL(0x0012B4B5u, sub_0012B4B5); /* call 0x0012B4B5 */

loc_001168E9: ;
    PUSH32(esp, 0x104);
    PUSH32(esp, esi);
    eax = esp + 0x124;
    PUSH32(esp, eax);
    PUSH32(esp, 0x001168FCu); RECOMP_ABI_CALL(0x0012B4B5u, sub_0012B4B5); /* call 0x0012B4B5 */

loc_001168FC: ;
    PUSH32(esp, 0x20C82C);
    ecx = esp + 0x120;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x0011690Eu); RECOMP_ABI_CALL(0x0012B51Au, sub_0012B51A); /* call 0x0012B51A */

loc_0011690E: ;
    edx = esp + 0x11C;
    PUSH32(esp, edx);
    PUSH32(esp, edi);
    PUSH32(esp, 0x0011691Cu); RECOMP_ABI_CALL_POP(0x0011EC70u, sub_0011EC70, 8u); /* call 0x0011EC70 */

loc_0011691C: ;
    SET_LO16(eax, MEM16(ebx + 6));
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(ecx, MEM16(ebx + 4));
    SET_LO16(eax, LO16(eax) + 1);
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(LO16(ecx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), LO16(ecx) (16-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_0011696B; /* jbe: below or equal (unsigned <=) */

loc_0011692D: ;
    _fa = (uint32_t)(LO16(ecx)) & 0xFFFFu; _fb = (uint32_t)(LO16(ebp)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ecx), LO16(ebp) (16-bit) */
    ebp = ecx + ecx;
    if (CMP_NE(_fa, _fb)) goto loc_00116937; /* jne: not equal / not zero */

loc_00116935: ;
    ebp = eax;

loc_00116937: ;
    _fa = (uint32_t)(LO16(ebp)) & 0xFFFFu; _fb = (uint32_t)(LO16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ebp), LO16(eax) (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00116947; /* jae: above or equal (unsigned >=) */

loc_0011693C: ;
    /* nop */

loc_00116940: ;
    RECOMP_BACKEDGE();
    ebp = ebp << 1;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO16(ebp)) & 0xFFFFu; _fb = (uint32_t)(LO16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ebp), LO16(eax) (16-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00116940; /* jb: below (unsigned <) */

loc_00116947: ;
    ecx = MEM32(ebx);
    esi = ZX16(LO16(ebp));
    esi = esi << 2;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, 0x00116954u); RECOMP_ABI_CALL_POP(0x00058070u, sub_00058070, 0u); /* call 0x00058070 */

loc_00116954: ;
    MEM32(ebx) = eax;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(eax, MEM16(ebx + 6));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(LO16(ebp)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), LO16(ebp) (16-bit) */
    MEM16(ebx + 4) = LO16(ebp);
    if (CMP_B(_fa, _fb)) goto loc_00116967; /* jb: below (unsigned <) */

loc_00116965: ;
    eax = ebp;

loc_00116967: ;
    MEM16(ebx + 6) = LO16(eax);

loc_0011696B: ;
    eax = ZX16(MEM16(ebx + 6));
    ecx = MEM32(ebx);
    esi = MEM32(esp + 0x10);
    MEM32(ecx + eax * 4) = edi;
    edi = MEM32(esp + 0x14);
    goto loc_00116833;

loc_00116981: ;
    PUSH32(esp, 0x00116986u); RECOMP_ABI_CALL_POP(0x0012B603u, sub_0012B603, 0u); /* call 0x0012B603 */

loc_00116986: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x12) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x12 (32-bit) */
    POP32(esp, ebp);
    POP32(esp, ebx);
    if (CMP_NE(_fa, _fb)) goto loc_001169A2; /* jne: not equal / not zero */

loc_0011698D: ;
    eax = MEM32(esi + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001169A2; /* je: equal / zero */

loc_00116995: ;
    PUSH32(esp, eax);
    PUSH32(esp, 0x0011699Bu); RECOMP_ABI_CALL_POP(0x001406B9u, sub_001406B9, 4u); /* call 0x001406B9 */

loc_0011699B: ;
    MEM32(esi + 4) = 0xFFFFFFFFu;

loc_001169A2: ;
    edx = ZX16(MEM16(edi + 0x16));
    eax = MEM32(edi + 0x10);
    PUSH32(esp, 0x1166F0);
    PUSH32(esp, 4);
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x001169B7u); RECOMP_ABI_CALL_POP(0x001368A0u, sub_001368A0, 0u); /* call 0x001368A0 */

loc_001169B7: ;
    ecx = MEM32(esp + 0x56C);
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x10;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM8(edi + 0x20) = 1;
    POP32(esp, edi);
    POP32(esp, esi);
    PUSH32(esp, 0x001169CCu); RECOMP_ABI_CALL_POP(0x0014257Bu, sub_0014257B, 0u); /* call 0x0014257B */

loc_001169CC: ;
    _fb = (uint32_t)(0x558) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x558;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_001169E0
 * Original: 0x001169E0 - 0x001169FC (28 bytes, 11 insns)
 * Category: game_vtable
 * CC: thiscall, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001169E0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_001169E0: ;
    PUSH32(esp, esi);
    esi = ecx;
    SET_LO8(eax, MEM8(esi + 0x20));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001169FA; /* je: equal / zero */

loc_001169EA: ;
    PUSH32(esp, esi);
    MEM8(esi + 0x20) = 0;
    PUSH32(esp, 0x001169F4u); RECOMP_ABI_CALL_POP(0x001166B0u, sub_001166B0, 4u); /* call 0x001166B0 */

loc_001169F4: ;
    MEM16(esi + 0x16) = 0;

loc_001169FA: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_00116A00
 * Original: 0x00116A00 - 0x00116A05 (5 bytes, 2 insns)
 * Category: game_vtable
 * CC: thiscall, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00116A00(void)
{

loc_00116A00: ;
    eax = ZX16(MEM16(ecx + 0x16));
    esp += 4; return; /* ret */

}

/**
 * sub_00116A10
 * Original: 0x00116A10 - 0x00116A4E (62 bytes, 29 insns)
 * Category: game_vtable
 * CC: thiscall, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00116A10(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00116A10: ;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = ecx;
    esi = 0; /* xor self */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(MEM16(edi + 0x16)) & 0xFFFFu; _fb = (uint32_t)(LO16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(edi + 0x16), LO16(esi) (16-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_00116A3C; /* jbe: below or equal (unsigned <=) */

loc_00116A1D: ;
    ebx = MEM32(esp + 0x10);

loc_00116A21: ;
    RECOMP_BACKEDGE();
    ecx = MEM32(edi + 0x10);
    eax = ZX16(LO16(esi));
    eax = MEM32(ecx + eax * 4);
    PUSH32(esp, ebx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00116A31u); RECOMP_ABI_CALL_POP(0x00134029u, sub_00134029, 8u); /* call 0x00134029 */

loc_00116A31: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00116A45; /* je: equal / zero */

loc_00116A35: ;
    esi++;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO16(esi)) & 0xFFFFu; _fb = (uint32_t)(MEM16(edi + 0x16)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(esi), MEM16(edi + 0x16) (16-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00116A21; /* jb: below (unsigned <) */

loc_00116A3C: ;
    POP32(esp, edi);
    POP32(esp, esi);
    eax = eax | 0xFFFFFFFFu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    POP32(esp, ebx);
    esp += 8; return; /* ret 4 */

loc_00116A45: ;
    POP32(esp, edi);
    eax = ZX16(LO16(esi));
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00116A50
 * Original: 0x00116A50 - 0x00116A74 (36 bytes, 12 insns)
 * Category: game_vtable
 * CC: thiscall, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00116A50(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00116A50: ;
    eax = MEM32(esp + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_00116A6C; /* jl: less (signed <) */

loc_00116A58: ;
    edx = ZX16(MEM16(ecx + 0x16));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edx (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_00116A6C; /* jge: greater or equal (signed >=) */

loc_00116A60: ;
    ecx = MEM32(ecx + 0x10);
    eax = ZX16(LO16(eax));
    eax = MEM32(ecx + eax * 4);
    esp += 8; return; /* ret 4 */

loc_00116A6C: ;
    eax = 0x20827C;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00116A80
 * Original: 0x00116A80 - 0x00116B62 (226 bytes, 65 insns)
 * Category: game_vtable
 * CC: thiscall, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00116A80(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00116A80: ;
    _fb = (uint32_t)(0x24) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x24;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x2264B0);
    MEM32(esp + 0x20) = eax;
    eax = MEM32(esp + 0x28);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_00116B4E; /* jl: less (signed <) */

loc_00116A98: ;
    edx = ZX16(MEM16(ecx + 0x16));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edx (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_00116B4E; /* jge: greater or equal (signed >=) */

loc_00116AA4: ;
    ecx = MEM32(ecx + 0x10);
    PUSH32(esp, esi);
    eax = ZX16(LO16(eax));
    esi = MEM32(ecx + eax * 4);
    PUSH32(esp, edi);
    edi = esp + 0x20;
    PUSH32(esp, 0x00116AB8u); RECOMP_ABI_CALL_POP(0x0011E270u, sub_0011E270, 0u); /* call 0x0011E270 */

loc_00116AB8: ;
    _fa = (uint32_t)(MEM32(eax)) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax), 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00116ACF; /* jne: not equal / not zero */

loc_00116ABD: ;
    ecx = MEM32(eax + 4);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00116ACF; /* jne: not equal / not zero */

loc_00116AC4: ;
    MEM16(0x2433F0) = 0;
    goto loc_00116B17;

loc_00116ACF: ;
    edx = esp + 0x18;
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00116ADAu); RECOMP_ABI_CALL_POP(0x0012A8D6u, sub_0012A8D6, 8u); /* call 0x0012A8D6 */

loc_00116ADA: ;
    eax = esp + 8;
    PUSH32(esp, eax);
    ecx = esp + 0x1C;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x00116AE9u); RECOMP_ABI_CALL_POP(0x0012A384u, sub_0012A384, 8u); /* call 0x0012A384 */

loc_00116AE9: ;
    edx = ZX16(MEM16(esp + 8));
    eax = ZX16(MEM16(esp + 0xE));
    ecx = ZX16(MEM16(esp + 0xA));
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x208920);
    PUSH32(esp, 0x2433F0);
    MEM32(0x222F3C) = 1;
    PUSH32(esp, 0x00116B14u); RECOMP_ABI_CALL_POP(0x0013FD22u, sub_0013FD22, 0u); /* call 0x0013FD22 */

loc_00116B14: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_00116B17: ;
    PUSH32(esp, 0x2433F0);
    PUSH32(esp, 0x00116B21u); RECOMP_ABI_CALL_POP(0x00134FE8u, sub_00134FE8, 0u); /* call 0x00134FE8 */

loc_00116B21: ;
    edx = eax + eax + 2;
    PUSH32(esp, edx);
    PUSH32(esp, 0x00116B2Bu); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_00116B2B: ;
    esi = eax;
    PUSH32(esp, 0x2433F0);
    PUSH32(esp, esi);
    PUSH32(esp, 0x00116B38u); RECOMP_ABI_CALL_POP(0x00134FCCu, sub_00134FCC, 0u); /* call 0x00134FCC */

loc_00116B38: ;
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x10;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, edi);
    eax = esi;
    POP32(esp, esi);
    ecx = MEM32(esp + 0x20);
    PUSH32(esp, 0x00116B48u); RECOMP_ABI_CALL_POP(0x0014257Bu, sub_0014257B, 0u); /* call 0x0014257B */

loc_00116B48: ;
    _fb = (uint32_t)(0x24) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x24;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

loc_00116B4E: ;
    ecx = MEM32(esp + 0x20);
    eax = 0x20827C;
    PUSH32(esp, 0x00116B5Cu); RECOMP_ABI_CALL_POP(0x0014257Bu, sub_0014257B, 0u); /* call 0x0014257B */

loc_00116B5C: ;
    _fb = (uint32_t)(0x24) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x24;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00116B70
 * Original: 0x00116B70 - 0x00116BD9 (105 bytes, 39 insns)
 * Category: game_vtable
 * CC: thiscall, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00116B70(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00116B70: ;
    eax = MEM32(esp + 4);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_00116BCE; /* jl: less (signed <) */

loc_00116B7B: ;
    edx = ZX16(MEM16(ecx + 0x16));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edx (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_00116BCE; /* jge: greater or equal (signed >=) */

loc_00116B83: ;
    ecx = MEM32(ecx + 0x10);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    eax = ZX16(LO16(eax));
    esi = MEM32(ecx + eax * 4);
    PUSH32(esp, edi);
    PUSH32(esp, 0);
    edi = esp + 0x10;
    PUSH32(esp, 0x00116B9Au); RECOMP_ABI_CALL_POP(0x0011E270u, sub_0011E270, 0u); /* call 0x0011E270 */

loc_00116B9A: ;
    PUSH32(esp, eax);
    ebx = 0x243388;
    esi = 0; /* xor self */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x00116BA7u); RECOMP_ABI_CALL_POP(0x00076AA0u, sub_00076AA0, 0u); /* call 0x00076AA0 */

loc_00116BA7: ;
    PUSH32(esp, ebx);
    PUSH32(esp, 0x00116BADu); RECOMP_ABI_CALL_POP(0x00134FE8u, sub_00134FE8, 0u); /* call 0x00134FE8 */

loc_00116BAD: ;
    edx = eax + eax + 2;
    PUSH32(esp, edx);
    PUSH32(esp, 0x00116BB7u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_00116BB7: ;
    esi = eax;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, 0x00116BC0u); RECOMP_ABI_CALL_POP(0x00134FCCu, sub_00134FCC, 0u); /* call 0x00134FCC */

loc_00116BC0: ;
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x18;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, edi);
    eax = esi;
    POP32(esp, esi);
    POP32(esp, ebx);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

loc_00116BCE: ;
    eax = 0x20827C;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00116BE0
 * Original: 0x00116BE0 - 0x00116DAE (462 bytes, 139 insns)
 * Category: game_io
 * CC: cdecl, 3 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00116BE0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00116BE0: ;
    _fb = (uint32_t)(0x110) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x110;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x2264B0);
    PUSH32(esp, ebp);
    ebp = ecx;
    MEM32(esp + 0x110) = eax;
    SET_LO8(eax, MEM8(ebp + 0x20));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00116D93; /* je: equal / zero */

loc_00116C00: ;
    eax = MEM32(ebp);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0xC); PUSH32(esp, 0x00116C06u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00116C03u); } /* indirect call */
    }

loc_00116C06: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x1000) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x1000 (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_00116C28; /* jl: less (signed <) */

loc_00116C0D: ;
    eax = 0xFFFFFFC0u;
    POP32(esp, ebp);
    ecx = MEM32(esp + 0x10C);
    PUSH32(esp, 0x00116C1Fu); RECOMP_ABI_CALL_POP(0x0014257Bu, sub_0014257B, 0u); /* call 0x0014257B */

loc_00116C1F: ;
    _fb = (uint32_t)(0x110) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x110;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 16; return; /* ret 12 */

loc_00116C28: ;
    edx = MEM32(ebp);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = MEM32(esp + 0x120);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    ecx = ebp;
    { uint32_t _icall_target = MEM32(edx + 0x40); PUSH32(esp, 0x00116C3Au); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00116C37u); } /* indirect call */
    }

loc_00116C3A: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    MEM8(esp + 0xF) = LO8(eax);
    if (CMP_NE(_fa, _fb)) goto loc_00116C93; /* jne: not equal / not zero */

loc_00116C42: ;
    PUSH32(esp, 0);
    PUSH32(esp, ebp);
    PUSH32(esp, 0x00116C4Au); RECOMP_ABI_CALL_POP(0x00117210u, sub_00117210, 8u); /* call 0x00117210 */

loc_00116C4A: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00116C6B; /* jne: not equal / not zero */

loc_00116C4E: ;
    POP32(esp, esi);
    POP32(esp, ebx);
    eax = 0xFFFFFFF0u;
    POP32(esp, ebp);
    ecx = MEM32(esp + 0x10C);
    PUSH32(esp, 0x00116C62u); RECOMP_ABI_CALL_POP(0x0014257Bu, sub_0014257B, 0u); /* call 0x0014257B */

loc_00116C62: ;
    _fb = (uint32_t)(0x110) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x110;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 16; return; /* ret 12 */

loc_00116C6B: ;
    PUSH32(esp, 0x228);
    PUSH32(esp, 0x00116C75u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_00116C75: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, 0x00116C7Du); RECOMP_ABI_CALL_POP(0x0011DEF0u, sub_0011DEF0, 0u); /* call 0x0011DEF0 */

loc_00116C7D: ;
    PUSH32(esp, 0x80);
    PUSH32(esp, esi);
    ebx = ebp + 0x18;
    PUSH32(esp, eax);
    MEM32(ebx) = eax;
    PUSH32(esp, 0x00116C8Eu); RECOMP_ABI_CALL_POP(0x00134F65u, sub_00134F65, 0u); /* call 0x00134F65 */

loc_00116C8E: ;
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    goto loc_00116CAA;

loc_00116C93: ;
    eax = MEM32(ebp);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    ecx = ebp;
    { uint32_t _icall_target = MEM32(eax + 0x2C); PUSH32(esp, 0x00116C9Cu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00116C99u); } /* indirect call */
    }

loc_00116C9C: ;
    edx = MEM32(ebp + 0x10);
    ecx = ZX16(LO16(eax));
    eax = MEM32(edx + ecx * 4);
    ebx = ebp + 0x18;
    MEM32(ebx) = eax;

loc_00116CAA: ;
    ecx = ZX16(MEM16(ebp + 0xC));
    edx = MEM32(ebp + 4);
    eax = MEM32(edx + ecx * 4);
    PUSH32(esp, edi);
    edi = MEM32(ebx);
    MEM32(esp + 0x14) = eax;
    SET_LO8(eax, MEM8(eax + 8));
    PUSH32(esp, 0x00116CC3u); RECOMP_ABI_CALL_POP(0x0011E100u, sub_0011E100, 0u); /* call 0x0011E100 */

loc_00116CC3: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00116CE5; /* jne: not equal / not zero */

loc_00116CC7: ;
    eax = 0xFFFFFFBFu;

loc_00116CCC: ;
    RECOMP_BACKEDGE();
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    POP32(esp, ebp);
    ecx = MEM32(esp + 0x10C);
    PUSH32(esp, 0x00116CDCu); RECOMP_ABI_CALL_POP(0x0014257Bu, sub_0014257B, 0u); /* call 0x0014257B */

loc_00116CDC: ;
    _fb = (uint32_t)(0x110) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x110;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 16; return; /* ret 12 */

loc_00116CE5: ;
    edi = MEM32(ebp + 0x1C);
    esi = MEM32(ebx);
    PUSH32(esp, 0x00116CEFu); RECOMP_ABI_CALL_POP(0x0011E5F0u, sub_0011E5F0, 0u); /* call 0x0011E5F0 */

loc_00116CEF: ;
    edi = MEM32(ebp + 0x1C);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00116CFB; /* je: equal / zero */

loc_00116CF6: ;
    PUSH32(esp, 0x00116CFBu); RECOMP_ABI_CALL_POP(0x000BD0F0u, sub_000BD0F0, 0u); /* call 0x000BD0F0 */

loc_00116CFB: ;
    eax = MEM32(ebx);
    PUSH32(esp, 0x104);
    _fb = (uint32_t)(0x100) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x100;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, eax);
    ecx = esp + 0x20;
    PUSH32(esp, ecx);
    MEM32(ebp + 0x1C) = 0;
    PUSH32(esp, 0x00116D19u); RECOMP_ABI_CALL(0x0012B4B5u, sub_0012B4B5); /* call 0x0012B4B5 */

loc_00116D19: ;
    PUSH32(esp, 0x20C82C);
    edx = esp + 0x1C;
    PUSH32(esp, edx);
    PUSH32(esp, 0x00116D28u); RECOMP_ABI_CALL(0x0012B51Au, sub_0012B51A); /* call 0x0012B51A */

loc_00116D28: ;
    eax = MEM32(esp + 0x12C);
    ecx = MEM32(esp + 0x128);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    ecx = MEM32(ebx);
    edx = esp + 0x20;
    PUSH32(esp, edx);
    PUSH32(esp, 0x00116D44u); RECOMP_ABI_CALL_POP(0x0011E680u, sub_0011E680, 12u); /* call 0x0011E680 */

loc_00116D44: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00116D59; /* jne: not equal / not zero */

loc_00116D48: ;
    eax = MEM32(ebx);
    PUSH32(esp, 0x00116D4Fu); RECOMP_ABI_CALL_POP(0x0011E180u, sub_0011E180, 0u); /* call 0x0011E180 */

loc_00116D4F: ;
    eax = 0xFFFFFFBEu;
    goto loc_00116CCC;

loc_00116D59: ;
    eax = MEM32(esp + 0x14);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00116D63u); RECOMP_ABI_CALL_POP(0x0011F3D0u, sub_0011F3D0, 4u); /* call 0x0011F3D0 */

loc_00116D63: ;
    SET_LO8(eax, MEM8(esp + 0x13));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00116D74; /* jne: not equal / not zero */

loc_00116D6B: ;
    PUSH32(esp, ebx);
    eax = ebp + 0x10;
    PUSH32(esp, 0x00116D74u); RECOMP_ABI_CALL_POP(0x00117A90u, sub_00117A90, 4u); /* call 0x00117A90 */

loc_00116D74: ;
    ecx = ZX16(MEM16(ebp + 0x16));
    edx = MEM32(ebp + 0x10);
    PUSH32(esp, 0x1166F0);
    PUSH32(esp, 4);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    PUSH32(esp, 0x00116D89u); RECOMP_ABI_CALL_POP(0x001368A0u, sub_001368A0, 0u); /* call 0x001368A0 */

loc_00116D89: ;
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x10;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    goto loc_00116CCC;

loc_00116D93: ;
    ecx = MEM32(esp + 0x110);
    eax = 0xFFFFFFE0u;
    POP32(esp, ebp);
    PUSH32(esp, 0x00116DA5u); RECOMP_ABI_CALL_POP(0x0014257Bu, sub_0014257B, 0u); /* call 0x0014257B */

loc_00116DA5: ;
    _fb = (uint32_t)(0x110) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x110;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 16; return; /* ret 12 */

}

/**
 * sub_00116DB0
 * Original: 0x00116DB0 - 0x00116DC7 (23 bytes, 9 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00116DB0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00116DB0: ;
    PUSH32(esp, eax);
    eax = MEM32(esp + 8);
    PUSH32(esp, ecx);
    ecx = MEM32(eax + 0x18);
    PUSH32(esp, edx);
    PUSH32(esp, 0x00116DBFu); RECOMP_ABI_CALL_POP(0x0011E680u, sub_0011E680, 12u); /* call 0x0011E680 */

loc_00116DBF: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    SET_LO8(eax, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00116DD0
 * Original: 0x00116DD0 - 0x00116E59 (137 bytes, 47 insns)
 * Category: game_vtable
 * CC: thiscall, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00116DD0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00116DD0: ;
    SET_LO8(eax, MEM8(ecx + 0x20));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00116E51; /* je: equal / zero */

loc_00116DD7: ;
    eax = MEM32(ecx + 0x10);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(esp + 0x10);
    esi = ZX16(LO16(edi));
    ebx = ecx + 0x10;
    esi = esi << 2;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = MEM32(esi + eax);
    SET_LO8(ecx, MEM8(eax + 0x100));
    PUSH32(esp, eax);
    edx = esp + 0x14;
    MEM32(esp + 0x14) = 0x5C3A78;
    PUSH32(esp, edx);
    MEM8(esp + 0x18) = LO8(ecx);
    PUSH32(esp, 0x00116E0Au); RECOMP_ABI_CALL_POP(0x00140498u, sub_00140498, 8u); /* call 0x00140498 */

loc_00116E0A: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00116E31; /* je: equal / zero */

loc_00116E0E: ;
    eax = MEM32(ebx);
    esi = MEM32(esi + eax);
    eax = esi;
    PUSH32(esp, 0x00116E1Au); RECOMP_ABI_CALL_POP(0x0011E090u, sub_0011E090, 0u); /* call 0x0011E090 */

loc_00116E1A: ;
    PUSH32(esp, 0x00116E1Fu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00116E1F: ;
    eax = ebx;
    PUSH32(esp, 0x00116E26u); RECOMP_ABI_CALL_POP(0x00117AC0u, sub_00117AC0, 0u); /* call 0x00117AC0 */

loc_00116E26: ;
    POP32(esp, edi);
    POP32(esp, esi);
    eax = 0xFFFFFFBCu;
    POP32(esp, ebx);
    esp += 8; return; /* ret 4 */

loc_00116E31: ;
    ecx = MEM32(ebx);
    esi = MEM32(esi + ecx);
    eax = esi;
    PUSH32(esp, 0x00116E3Du); RECOMP_ABI_CALL_POP(0x0011E090u, sub_0011E090, 0u); /* call 0x0011E090 */

loc_00116E3D: ;
    PUSH32(esp, 0x00116E42u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00116E42: ;
    eax = ebx;
    PUSH32(esp, 0x00116E49u); RECOMP_ABI_CALL_POP(0x00117AC0u, sub_00117AC0, 0u); /* call 0x00117AC0 */

loc_00116E49: ;
    POP32(esp, edi);
    POP32(esp, esi);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    POP32(esp, ebx);
    esp += 8; return; /* ret 4 */

loc_00116E51: ;
    eax = 0xFFFFFFE0u;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00116E60
 * Original: 0x00116E60 - 0x00116F0A (170 bytes, 58 insns)
 * Category: game_vtable
 * CC: thiscall, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00116E60(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00116E60: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebp);
    PUSH32(esp, edi);
    edi = ecx;
    SET_LO8(eax, MEM8(edi + 0x20));
    ebp = 0; /* xor self */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    MEM32(esp + 0xC) = ebp;
    if (CMP_EQ(_fa, _fb)) goto loc_00116EFF; /* je: equal / zero */

loc_00116E78: ;
    _fa = (uint32_t)(MEM16(edi + 0x16)) & 0xFFFFu; _fb = (uint32_t)(LO16(ebp)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(edi + 0x16), LO16(ebp) (16-bit) */
    PUSH32(esp, esi);
    if (CMP_BE(_fa, _fb)) goto loc_00116ED2; /* jbe: below or equal (unsigned <=) */

loc_00116E7F: ;
    /* nop */

loc_00116E80: ;
    RECOMP_BACKEDGE();
    eax = MEM32(edi + 0x10);
    esi = ZX16(LO16(ebp));
    esi = esi << 2;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = MEM32(esi + eax);
    SET_LO8(ecx, MEM8(eax + 0x100));
    PUSH32(esp, eax);
    edx = esp + 0x10;
    MEM32(esp + 0x10) = 0x5C3A78;
    PUSH32(esp, edx);
    MEM8(esp + 0x14) = LO8(ecx);
    PUSH32(esp, 0x00116EA9u); RECOMP_ABI_CALL_POP(0x00140498u, sub_00140498, 8u); /* call 0x00140498 */

loc_00116EA9: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00116EB5; /* je: equal / zero */

loc_00116EAD: ;
    MEM32(esp + 0x10) = 0xFFFFFFBCu;

loc_00116EB5: ;
    eax = MEM32(edi + 0x10);
    esi = MEM32(esi + eax);
    eax = esi;
    PUSH32(esp, 0x00116EC2u); RECOMP_ABI_CALL_POP(0x0011E090u, sub_0011E090, 0u); /* call 0x0011E090 */

loc_00116EC2: ;
    PUSH32(esp, 0x00116EC7u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00116EC7: ;
    ecx = ZX16(MEM16(edi + 0x16));
    ebp++;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, ecx (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_00116E80; /* jl: less (signed <) */

loc_00116ED0: ;
    ebp = 0; /* xor self */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_00116ED2: ;
    esi = MEM32(edi + 0x10);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, ebp (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00116EE9; /* je: equal / zero */

loc_00116ED9: ;
    PUSH32(esp, 0x00116EDEu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00116EDE: ;
    MEM32(edi + 0x10) = ebp;
    MEM16(edi + 0x16) = LO16(ebp);
    MEM16(edi + 0x14) = LO16(ebp);

loc_00116EE9: ;
    eax = MEM32(esp + 0x10);
    POP32(esp, esi);
    MEM32(edi + 0x10) = ebp;
    MEM16(edi + 0x14) = LO16(ebp);
    MEM16(edi + 0x16) = LO16(ebp);
    POP32(esp, edi);
    POP32(esp, ebp);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_00116EFF: ;
    POP32(esp, edi);
    eax = 0xFFFFFFE0u;
    POP32(esp, ebp);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_00116F10
 * Original: 0x00116F10 - 0x00116F42 (50 bytes, 17 insns)
 * Category: game_vtable
 * CC: thiscall, 3 params, returns int_zero
 * Frame: fpo_leaf
 */
void sub_00116F10(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00116F10: ;
    edx = ZX16(MEM16(ecx + 0x16));
    eax = MEM32(esp + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edx (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_00116F24; /* jl: less (signed <) */

loc_00116F1C: ;
    eax = 0xFFFFFFD0u;
    esp += 16; return; /* ret 12 */

loc_00116F24: ;
    edx = MEM32(esp + 0xC);
    ecx = MEM32(ecx + 0x10);
    PUSH32(esp, edx);
    edx = MEM32(esp + 0xC);
    eax = ZX16(LO16(eax));
    PUSH32(esp, edx);
    edx = MEM32(ecx + eax * 4);
    PUSH32(esp, edx);
    PUSH32(esp, 0x00116F3Du); RECOMP_ABI_CALL_POP(0x0011E830u, sub_0011E830, 12u); /* call 0x0011E830 */

loc_00116F3D: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esp += 16; return; /* ret 12 */

}

/**
 * sub_00116F50
 * Original: 0x00116F50 - 0x00116F5D (13 bytes, 4 insns)
 * Category: game_vtable
 * CC: thiscall, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00116F50(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00116F50: ;
    eax = MEM32(esp + 4);
    MEM32(ecx + 0x1C) = eax;
    MEM16(eax) = MEM16(eax) + 1;
    _fa = (uint32_t)(MEM16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00116F60
 * Original: 0x00116F60 - 0x0011702D (205 bytes, 63 insns)
 * Category: game_vtable
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00116F60(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00116F60: ;
    _fb = (uint32_t)(0x88) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x88;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x2264B0);
    PUSH32(esp, ebx);
    ebx = MEM32(esp + 0x90);
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, 0 (32-bit) */
    MEM32(esp + 0x88) = eax;
    if (CMP_EQ(_fa, _fb)) goto loc_00117017; /* je: equal / zero */

loc_00116F82: ;
    eax = esp + 4;
    PUSH32(esp, 0x00116F8Bu); RECOMP_ABI_CALL_POP(0x0011F450u, sub_0011F450, 0u); /* call 0x0011F450 */

loc_00116F8B: ;
    SET_LO8(eax, MEM8(eax + 8));
    MEM8(0x20C828) = LO8(eax);
    eax = MEM32(esp + 8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    MEM32(esp + 4) = 0x20C8EC;
    if (CMP_EQ(_fa, _fb)) goto loc_00116FAA; /* je: equal / zero */

loc_00116FA4: ;
    PUSH32(esp, eax);
    PUSH32(esp, 0x00116FAAu); RECOMP_ABI_CALL_POP(0x001406B9u, sub_001406B9, 4u); /* call 0x001406B9 */

loc_00116FAA: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    /* nop */

loc_00116FB0: ;
    RECOMP_BACKEDGE();
    SET_LO8(ecx, MEM8(eax + 0x20C828));
    MEM8(esp + eax + 0x24) = LO8(ecx);
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00116FB0; /* jne: not equal / not zero */

loc_00116FBF: ;
    eax = MEM32(esp + 0x94);
    edx = eax;

loc_00116FC8: ;
    RECOMP_BACKEDGE();
    SET_LO8(ecx, MEM8(eax));
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00116FC8; /* jne: not equal / not zero */

loc_00116FCF: ;
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = esp + 0x2C;
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - edx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    edi--;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */

loc_00116FD8: ;
    RECOMP_BACKEDGE();
    SET_LO8(ecx, MEM8(edi + 1));
    edi++;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00116FD8; /* jne: not equal / not zero */

loc_00116FE0: ;
    ecx = eax;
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
    ecx = eax;
    ecx = ecx & 3;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    PUSH32(esp, 0x80);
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
    MEM16(ebx) = MEM16(ebx) + 1;
    _fa = (uint32_t)(MEM16(ebx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    edx = MEM32(ebx + 0x9C);
    PUSH32(esp, 0x80);
    ecx = esp + 0x34;
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    PUSH32(esp, 0x0011700Eu); RECOMP_ABI_CALL_POP(0x000A7FE0u, sub_000A7FE0, 16u); /* call 0x000A7FE0 */

loc_0011700E: ;
    edi = ebx;
    PUSH32(esp, 0x00117015u); RECOMP_ABI_CALL_POP(0x000BD0F0u, sub_000BD0F0, 0u); /* call 0x000BD0F0 */

loc_00117015: ;
    POP32(esp, edi);
    POP32(esp, esi);

loc_00117017: ;
    ecx = MEM32(esp + 0x88);
    POP32(esp, ebx);
    PUSH32(esp, 0x00117024u); RECOMP_ABI_CALL_POP(0x0014257Bu, sub_0014257B, 0u); /* call 0x0014257B */

loc_00117024: ;
    _fb = (uint32_t)(0x88) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x88;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

}

/**
 * sub_00117030
 * Original: 0x00117030 - 0x001170F8 (200 bytes, 55 insns)
 * Category: game_io
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00117030(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00117030: ;
    _fb = (uint32_t)(0x128) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x128;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x2264B0);
    ecx = MEM32(ecx + 0x10);
    MEM32(esp + 0x124) = eax;
    eax = ZX16(MEM16(esp + 0x12C));
    PUSH32(esp, esi);
    esi = MEM32(ecx + eax * 4);
    PUSH32(esp, edi);
    eax = esp + 8;
    _fb = (uint32_t)(0x100) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x100;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, 0x00117061u); RECOMP_ABI_CALL_POP(0x0011F450u, sub_0011F450, 0u); /* call 0x0011F450 */

loc_00117061: ;
    SET_LO8(edx, MEM8(eax + 8));
    eax = MEM32(esp + 0xC);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    MEM8(0x20C828) = LO8(edx);
    MEM32(esp + 8) = 0x20C8EC;
    if (CMP_EQ(_fa, _fb)) goto loc_00117081; /* je: equal / zero */

loc_0011707B: ;
    PUSH32(esp, eax);
    PUSH32(esp, 0x00117081u); RECOMP_ABI_CALL_POP(0x001406B9u, sub_001406B9, 4u); /* call 0x001406B9 */

loc_00117081: ;
    PUSH32(esp, 0x20C828);
    eax = esp + 0x2C;
    PUSH32(esp, eax);
    PUSH32(esp, 0x00117090u); RECOMP_ABI_CALL(0x0012B477u, sub_0012B477); /* call 0x0012B477 */

loc_00117090: ;
    PUSH32(esp, esi);
    ecx = esp + 0x2C;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x0011709Bu); RECOMP_ABI_CALL(0x0012B51Au, sub_0012B51A); /* call 0x0012B51A */

loc_0011709B: ;
    PUSH32(esp, 0x20C818);
    edx = esp + 0x2C;
    PUSH32(esp, edx);
    PUSH32(esp, 0x001170AAu); RECOMP_ABI_CALL(0x0012B51Au, sub_0012B51A); /* call 0x0012B51A */

loc_001170AA: ;
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, 3);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, 0x80000000u);
    eax = esp + 0x40;
    PUSH32(esp, eax);
    PUSH32(esp, 0x001170C3u); RECOMP_ABI_CALL_POP(0x0012D2C2u, sub_0012D2C2, 28u); /* call 0x0012D2C2 */

loc_001170C3: ;
    edi = eax;
    PUSH32(esp, 0x001170CAu); RECOMP_ABI_CALL_POP(0x000BCF40u, sub_000BCF40, 0u); /* call 0x000BCF40 */

loc_001170CA: ;
    PUSH32(esp, 0x80);
    PUSH32(esp, 0x80);
    PUSH32(esp, edi);
    esi = eax;
    PUSH32(esp, 0x001170DCu); RECOMP_ABI_CALL_POP(0x000BDF70u, sub_000BDF70, 12u); /* call 0x000BDF70 */

loc_001170DC: ;
    MEM16(esi) = MEM16(esi) + 1;
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    ecx = MEM32(esp + 0x12C);
    POP32(esp, edi);
    eax = esi;
    POP32(esp, esi);
    PUSH32(esp, 0x001170EFu); RECOMP_ABI_CALL_POP(0x0014257Bu, sub_0014257B, 0u); /* call 0x0014257B */

loc_001170EF: ;
    _fb = (uint32_t)(0x128) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x128;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00117100
 * Original: 0x00117100 - 0x001171A4 (164 bytes, 47 insns)
 * Category: game_vtable
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00117100(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00117100: ;
    _fb = (uint32_t)(0x128) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x128;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x2264B0);
    MEM32(esp + 0x124) = eax;
    eax = esp;
    PUSH32(esp, 0x0011711Au); RECOMP_ABI_CALL_POP(0x0011F450u, sub_0011F450, 0u); /* call 0x0011F450 */

loc_0011711A: ;
    SET_LO8(eax, MEM8(eax + 8));
    MEM8(0x20C828) = LO8(eax);
    eax = MEM32(esp + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    MEM32(esp) = 0x20C8EC;
    if (CMP_EQ(_fa, _fb)) goto loc_00117138; /* je: equal / zero */

loc_00117132: ;
    PUSH32(esp, eax);
    PUSH32(esp, 0x00117138u); RECOMP_ABI_CALL_POP(0x001406B9u, sub_001406B9, 4u); /* call 0x001406B9 */

loc_00117138: ;
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    PUSH32(esp, 0x20C828);
    ecx = esp + 0x2C;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x00117149u); RECOMP_ABI_CALL(0x0012B477u, sub_0012B477); /* call 0x0012B477 */

loc_00117149: ;
    PUSH32(esp, 0x20C808);
    edx = esp + 0x2C;
    PUSH32(esp, edx);
    PUSH32(esp, 0x00117158u); RECOMP_ABI_CALL(0x0012B51Au, sub_0012B51A); /* call 0x0012B51A */

loc_00117158: ;
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, 3);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, 0x80000000u);
    eax = esp + 0x40;
    PUSH32(esp, eax);
    PUSH32(esp, 0x00117171u); RECOMP_ABI_CALL_POP(0x0012D2C2u, sub_0012D2C2, 28u); /* call 0x0012D2C2 */

loc_00117171: ;
    edi = eax;
    PUSH32(esp, 0x00117178u); RECOMP_ABI_CALL_POP(0x000BCF40u, sub_000BCF40, 0u); /* call 0x000BCF40 */

loc_00117178: ;
    PUSH32(esp, 0x80);
    PUSH32(esp, 0x80);
    PUSH32(esp, edi);
    esi = eax;
    PUSH32(esp, 0x0011718Au); RECOMP_ABI_CALL_POP(0x000BDF70u, sub_000BDF70, 12u); /* call 0x000BDF70 */

loc_0011718A: ;
    MEM16(esi) = MEM16(esi) + 1;
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    ecx = MEM32(esp + 0x12C);
    POP32(esp, edi);
    eax = esi;
    POP32(esp, esi);
    PUSH32(esp, 0x0011719Du); RECOMP_ABI_CALL_POP(0x0014257Bu, sub_0014257B, 0u); /* call 0x0014257B */

loc_0011719D: ;
    _fb = (uint32_t)(0x128) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x128;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_001171B0
 * Original: 0x001171B0 - 0x001171BE (14 bytes, 5 insns)
 * Category: game_vtable
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001171B0(void)
{

loc_001171B0: ;
    PUSH32(esp, edi);
    edi = MEM32(esp + 8);
    PUSH32(esp, 0x001171BAu); RECOMP_ABI_CALL_POP(0x000BD0F0u, sub_000BD0F0, 0u); /* call 0x000BD0F0 */

loc_001171BA: ;
    POP32(esp, edi);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_001171C0
 * Original: 0x001171C0 - 0x001171C1 (1 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001171C0(void)
{

loc_001171C0: ;
    esp += 4; return; /* ret */

}

/**
 * sub_001171D0
 * Original: 0x001171D0 - 0x0011720C (60 bytes, 29 insns)
 * Category: game_vtable
 * CC: thiscall, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001171D0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_001171D0: ;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = ecx;
    esi = 0; /* xor self */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(MEM16(edi + 0x16)) & 0xFFFFu; _fb = (uint32_t)(LO16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(edi + 0x16), LO16(esi) (16-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_001171FC; /* jbe: below or equal (unsigned <=) */

loc_001171DD: ;
    ebx = MEM32(esp + 0x10);

loc_001171E1: ;
    RECOMP_BACKEDGE();
    ecx = MEM32(edi + 0x10);
    eax = ZX16(LO16(esi));
    eax = MEM32(ecx + eax * 4);
    PUSH32(esp, ebx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x001171F1u); RECOMP_ABI_CALL_POP(0x00134029u, sub_00134029, 8u); /* call 0x00134029 */

loc_001171F1: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00117204; /* je: equal / zero */

loc_001171F5: ;
    esi++;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO16(esi)) & 0xFFFFu; _fb = (uint32_t)(MEM16(edi + 0x16)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(esi), MEM16(edi + 0x16) (16-bit) */
    if (CMP_B(_fa, _fb)) goto loc_001171E1; /* jb: below (unsigned <) */

loc_001171FC: ;
    POP32(esp, edi);
    POP32(esp, esi);
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    POP32(esp, ebx);
    esp += 8; return; /* ret 4 */

loc_00117204: ;
    POP32(esp, edi);
    POP32(esp, esi);
    SET_LO8(eax, 1);
    POP32(esp, ebx);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00117210
 * Original: 0x00117210 - 0x001173A7 (407 bytes, 134 insns)
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00117210(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00117210: ;
    eax = MEM32(esp + 8);
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x18;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x24);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    if (CMP_EQ(_fa, _fb)) goto loc_00117229; /* je: equal / zero */

loc_00117223: ;
    MEM32(eax) = 0;

loc_00117229: ;
    eax = ZX16(MEM16(ebp + 0xC));
    ecx = MEM32(ebp + 4);
    eax = MEM32(ecx + eax * 4);
    edi = esp + 0x10;
    ebx = esp + 0x18;
    esi = esp + 0x20;
    PUSH32(esp, 0x00117244u); RECOMP_ABI_CALL_POP(0x0011F530u, sub_0011F530, 0u); /* call 0x0011F530 */

loc_00117244: ;
    eax = MEM32(esp + 0x14);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_A(_fa, _fb)) goto loc_0011739B; /* ja: above (unsigned >) */

loc_00117250: ;
    _fa = (uint32_t)(MEM32(esp + 0x10)) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(esp + 0x10), 0xFFFFFFFFu (32-bit) */
    if (CMP_A(_fa, _fb)) goto loc_0011739B; /* ja: above (unsigned >) */

loc_0011725B: ;
    edx = ZX16(MEM16(ebp + 0xC));
    eax = MEM32(ebp + 4);
    esi = MEM32(ebp + 0x18);
    edi = MEM32(eax + edx * 4);
    PUSH32(esp, 0x0011726Du); RECOMP_ABI_CALL_POP(0x0011E200u, sub_0011E200, 0u); /* call 0x0011E200 */

loc_0011726D: ;
    esi = edi + 8;
    PUSH32(esp, esi);
    MEM32(esp + 0x30) = eax;
    PUSH32(esp, 0x0011727Au); RECOMP_ABI_CALL_POP(0x0012FB7Au, sub_0012FB7A, 4u); /* call 0x0012FB7A */

loc_0011727A: ;
    PUSH32(esp, esi);
    edi = eax;
    PUSH32(esp, 0x00117282u); RECOMP_ABI_CALL_POP(0x0012FB7Au, sub_0012FB7A, 4u); /* call 0x0012FB7A */

loc_00117282: ;
    PUSH32(esp, esi);
    ebx = eax;
    PUSH32(esp, 0x0011728Au); RECOMP_ABI_CALL_POP(0x0012FB7Au, sub_0012FB7A, 4u); /* call 0x0012FB7A */

loc_0011728A: ;
    edx = MEM32(esp + 0x2C);
    ecx = eax;
    eax = edi + edx + 0x4037;
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    { uint64_t _dividend = ((uint64_t)edx << 32) | eax; uint32_t _dv = (uint32_t)edi;
      RECOMP_DIV_CHECK(_dv);
      eax = (uint32_t)(_dividend / _dv);
      edx = (uint32_t)(_dividend % _dv); }
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esi = MEM32(esp + 0x10);
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(edi) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(edi))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)edi);
    ecx = eax + ecx * 2;
    eax = ebx + 0xFFF;
    { uint64_t _dividend = ((uint64_t)edx << 32) | eax; uint32_t _dv = (uint32_t)ebx;
      RECOMP_DIV_CHECK(_dv);
      eax = (uint32_t)(_dividend / _dv);
      edx = (uint32_t)(_dividend % _dv); }
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(ebx) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(ebx))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)ebx);
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + eax;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, esi (32-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_0011739B; /* jbe: below or equal (unsigned <=) */

loc_001172BC: ;
    edi = MEM32(esp + 0x30);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, eax (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001172DF; /* je: equal / zero */

loc_001172C6: ;
    PUSH32(esp, 1);
    eax = ebp;
    PUSH32(esp, 0x001172CFu); RECOMP_ABI_CALL_POP(0x001173B0u, sub_001173B0, 4u); /* call 0x001173B0 */

loc_001172CF: ;
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    MEM32(edi) = eax;

loc_001172D3: ;
    RECOMP_BACKEDGE();
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    POP32(esp, ebx);
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x18;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

loc_001172DF: ;
    _fa = (uint32_t)(MEM16(ebp + 0x16)) & 0xFFFFu; _fb = (uint32_t)(LO16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(ebp + 0x16), LO16(eax) (16-bit) */
    MEM32(esp + 0x30) = eax;
    MEM32(esp + 0x2C) = eax;
    if (CMP_BE(_fa, _fb)) goto loc_001172D3; /* jbe: below or equal (unsigned <=) */

loc_001172ED: ;
    /* nop */

loc_001172F0: ;
    RECOMP_BACKEDGE();
    edx = ZX16(MEM16(esp + 0x2C));
    eax = MEM32(ebp + 0x10);
    esi = MEM32(eax + edx * 4);
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esi), 0 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00117305; /* jne: not equal / not zero */

loc_00117301: ;
    esi = 0; /* xor self */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    goto loc_00117329;

loc_00117305: ;
    _fa = (uint32_t)(MEM32(esi + 0x204)) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(esi + 0x204), 0xFFFFFFFFu (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00117323; /* jne: not equal / not zero */

loc_0011730E: ;
    ecx = esi + 0x100;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x0011731Au); RECOMP_ABI_CALL_POP(0x00133B14u, sub_00133B14, 4u); /* call 0x00133B14 */

loc_0011731A: ;
    eax = eax << 14;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEM32(esi + 0x204) = eax;

loc_00117323: ;
    esi = MEM32(esi + 0x204);

loc_00117329: ;
    edi = MEM32(esp + 0x30);
    edx = ZX16(MEM16(ebp + 0xC));
    eax = MEM32(ebp + 4);
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + esi;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esi = MEM32(ebp + 0x18);
    MEM32(esp + 0x30) = edi;
    edi = MEM32(eax + edx * 4);
    PUSH32(esp, 0x00117345u); RECOMP_ABI_CALL_POP(0x0011E200u, sub_0011E200, 0u); /* call 0x0011E200 */

loc_00117345: ;
    esi = edi + 8;
    PUSH32(esp, esi);
    ebx = eax;
    PUSH32(esp, 0x00117350u); RECOMP_ABI_CALL_POP(0x0012FB7Au, sub_0012FB7A, 4u); /* call 0x0012FB7A */

loc_00117350: ;
    PUSH32(esp, esi);
    edi = eax;
    PUSH32(esp, 0x00117358u); RECOMP_ABI_CALL_POP(0x0012FB7Au, sub_0012FB7A, 4u); /* call 0x0012FB7A */

loc_00117358: ;
    PUSH32(esp, esi);
    PUSH32(esp, 0x0011735Eu); RECOMP_ABI_CALL_POP(0x0012FB7Au, sub_0012FB7A, 4u); /* call 0x0012FB7A */

loc_0011735E: ;
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    eax = edi + ebx + 0x4037;
    { uint64_t _dividend = ((uint64_t)edx << 32) | eax; uint32_t _dv = (uint32_t)edi;
      RECOMP_DIV_CHECK(_dv);
      eax = (uint32_t)(_dividend / _dv);
      edx = (uint32_t)(_dividend % _dv); }
    ecx = MEM32(esp + 0x10);
    edx = MEM32(esp + 0x30);
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + edx;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(edi) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(edi))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)edi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_0011739B; /* jb: below (unsigned <) */

loc_0011737A: ;
    eax = MEM32(esp + 0x2C);
    ecx = ZX16(MEM16(ebp + 0x16));
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    MEM32(esp + 0x2C) = eax;
    if (CMP_L(_fas, _fbs)) goto loc_001172F0; /* jl: less (signed <) */

loc_0011738F: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    POP32(esp, ebx);
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x18;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

loc_0011739B: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    SET_LO8(eax, 1);
    POP32(esp, ebx);
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x18;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

}

/**
 * sub_001173B0
 * Original: 0x001173B0 - 0x0011741B (107 bytes, 43 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001173B0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_001173B0: ;
    ecx = ZX16(MEM16(eax + 0xC));
    edx = MEM32(eax + 4);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = MEM32(eax + 0x18);
    PUSH32(esp, edi);
    edi = MEM32(edx + ecx * 4);
    PUSH32(esp, 0x001173C5u); RECOMP_ABI_CALL_POP(0x0011E200u, sub_0011E200, 0u); /* call 0x0011E200 */

loc_001173C5: ;
    esi = edi + 8;
    PUSH32(esp, esi);
    ebx = eax;
    PUSH32(esp, 0x001173D0u); RECOMP_ABI_CALL_POP(0x0012FB7Au, sub_0012FB7A, 4u); /* call 0x0012FB7A */

loc_001173D0: ;
    ecx = eax;
    eax = ecx + ebx + 0x4037;
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    { uint64_t _dividend = ((uint64_t)edx << 32) | eax; uint32_t _dv = (uint32_t)ecx;
      RECOMP_DIV_CHECK(_dv);
      eax = (uint32_t)(_dividend / _dv);
      edx = (uint32_t)(_dividend % _dv); }
    PUSH32(esp, esi);
    edi = eax;
    edi = (uint32_t)((int32_t)edi * (int32_t)ecx);
    PUSH32(esp, 0x001173E8u); RECOMP_ABI_CALL_POP(0x0012FB7Au, sub_0012FB7A, 4u); /* call 0x0012FB7A */

loc_001173E8: ;
    PUSH32(esp, esi);
    ebx = eax;
    PUSH32(esp, 0x001173F0u); RECOMP_ABI_CALL_POP(0x0012FB7Au, sub_0012FB7A, 4u); /* call 0x0012FB7A */

loc_001173F0: ;
    ecx = eax;
    SET_LO8(eax, MEM8(esp + 0x10));
    ecx = ecx << 1;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00117413; /* je: equal / zero */

loc_001173FC: ;
    eax = ebx + 0xFFF;
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    { uint64_t _dividend = ((uint64_t)edx << 32) | eax; uint32_t _dv = (uint32_t)ebx;
      RECOMP_DIV_CHECK(_dv);
      eax = (uint32_t)(_dividend / _dv);
      edx = (uint32_t)(_dividend % _dv); }
    eax = (uint32_t)((int32_t)eax * (int32_t)ebx);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + edi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 8; return; /* ret 4 */

loc_00117413: ;
    eax = edi;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00117420
 * Original: 0x00117420 - 0x00117436 (22 bytes, 8 insns)
 * Category: game_vtable
 * CC: thiscall, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00117420(void)
{

loc_00117420: ;
    eax = MEM32(esp + 4);
    PUSH32(esp, ebx);
    ebx = MEM32(ecx + 0x18);
    PUSH32(esp, eax);
    eax = MEM32(esp + 0x10);
    PUSH32(esp, 0x00117432u); RECOMP_ABI_CALL_POP(0x0011EA80u, sub_0011EA80, 4u); /* call 0x0011EA80 */

loc_00117432: ;
    POP32(esp, ebx);
    esp += 12; return; /* ret 8 */

}

/**
 * sub_00117440
 * Original: 0x00117440 - 0x00117457 (23 bytes, 9 insns)
 * Category: game_vtable
 * CC: thiscall, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00117440(void)
{

loc_00117440: ;
    eax = MEM32(esp + 8);
    edx = MEM32(esp + 4);
    PUSH32(esp, ebx);
    ebx = MEM32(ecx + 0x18);
    PUSH32(esp, eax);
    PUSH32(esp, edx);
    PUSH32(esp, 0x00117453u); RECOMP_ABI_CALL_POP(0x0011EB70u, sub_0011EB70, 8u); /* call 0x0011EB70 */

loc_00117453: ;
    POP32(esp, ebx);
    esp += 12; return; /* ret 8 */

}

/**
 * sub_00117460
 * Original: 0x00117460 - 0x0011747C (28 bytes, 7 insns)
 * Category: game_vtable
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00117460(void)
{

loc_00117460: ;
    eax = ZX16(MEM16(esp + 4));
    ecx = MEM32(ecx + 0x10);
    edx = MEM32(ecx + eax * 4);
    eax = ZX16(MEM16(esp + 8));
    ecx = MEM32(edx + 0x218);
    eax = MEM32(ecx + eax * 4);
    esp += 12; return; /* ret 8 */

}

/**
 * sub_00117480
 * Original: 0x00117480 - 0x0011749C (28 bytes, 7 insns)
 * Category: game_vtable
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00117480(void)
{

loc_00117480: ;
    eax = ZX16(MEM16(esp + 4));
    ecx = MEM32(ecx + 0x10);
    edx = MEM32(ecx + eax * 4);
    eax = ZX16(MEM16(esp + 8));
    ecx = MEM32(edx + 0x220);
    eax = MEM32(ecx + eax * 4);
    esp += 12; return; /* ret 8 */

}

/**
 * sub_001174A0
 * Original: 0x001174A0 - 0x00117589 (233 bytes, 73 insns)
 * Category: game_vtable
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001174A0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_001174A0: ;
    _fb = (uint32_t)(0x6C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x6C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x2264B0);
    MEM32(esp + 0x68) = eax;
    eax = esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0x001174B5u); RECOMP_ABI_CALL(0x0013FCB6u, sub_0013FCB6); /* call 0x0013FCB6 */

loc_001174B5: ;
    ecx = esp + 0x20;
    PUSH32(esp, ecx);
    edx = esp + 4;
    PUSH32(esp, edx);
    PUSH32(esp, 0x001174C4u); RECOMP_ABI_CALL_POP(0x0012A8D6u, sub_0012A8D6, 8u); /* call 0x0012A8D6 */

loc_001174C4: ;
    eax = MEM32(esp);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_001174DC; /* jne: not equal / not zero */

loc_001174CB: ;
    eax = MEM32(esp + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_001174DC; /* jne: not equal / not zero */

loc_001174D3: ;
    MEM16(esp + 0x28) = 0;
    goto loc_00117554;

loc_001174DC: ;
    eax = esp + 8;
    PUSH32(esp, eax);
    ecx = esp + 4;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x001174EBu); RECOMP_ABI_CALL_POP(0x0012A8D6u, sub_0012A8D6, 8u); /* call 0x0012A8D6 */

loc_001174EB: ;
    edx = esp + 0x10;
    PUSH32(esp, edx);
    eax = esp + 0xC;
    PUSH32(esp, eax);
    PUSH32(esp, 0x001174FAu); RECOMP_ABI_CALL_POP(0x0012A384u, sub_0012A384, 8u); /* call 0x0012A384 */

loc_001174FA: ;
    eax = MEM32(esp + 0x18);
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0xC) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0xC (16-bit) */
    MEM32(0x222F3C) = 1;
    if (CMP_B(_fa, _fb)) goto loc_00117511; /* jb: below (unsigned <) */

loc_0011750E: ;
    _fb = (uint32_t)(0xFFFFFFF4u) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0xFFFFFFF4u;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_00117511: ;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0011751B; /* jne: not equal / not zero */

loc_00117516: ;
    eax = 0xC;

loc_0011751B: ;
    ecx = ZX16(MEM16(esp + 0x1A));
    edx = ZX16(LO16(eax));
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    eax = esp + 0x30;
    PUSH32(esp, 0x2088F8);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00117534u); RECOMP_ABI_CALL_POP(0x0013FD22u, sub_0013FD22, 0u); /* call 0x0013FD22 */

loc_00117534: ;
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x10;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(MEM16(esp + 0x18)) & 0xFFFFu; _fb = (uint32_t)(0xC) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esp + 0x18), 0xC (16-bit) */
    eax = 0x2088E0;
    if (CMP_B(_fa, _fb)) goto loc_00117549; /* jb: below (unsigned <) */

loc_00117544: ;
    eax = 0x2088D8;

loc_00117549: ;
    PUSH32(esp, eax);
    ecx = esp + 0x2C;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x00117554u); RECOMP_ABI_CALL(0x00134157u, sub_00134157); /* call 0x00134157 */

loc_00117554: ;
    edx = esp + 0x28;
    PUSH32(esp, esi);
    PUSH32(esp, edx);
    PUSH32(esp, 0x0011755Fu); RECOMP_ABI_CALL_POP(0x00134FE8u, sub_00134FE8, 0u); /* call 0x00134FE8 */

loc_0011755F: ;
    eax = eax + eax + 2;
    PUSH32(esp, eax);
    PUSH32(esp, 0x00117569u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_00117569: ;
    ecx = esp + 0x34;
    esi = eax;
    PUSH32(esp, ecx);
    PUSH32(esp, esi);
    PUSH32(esp, 0x00117576u); RECOMP_ABI_CALL_POP(0x00134FCCu, sub_00134FCC, 0u); /* call 0x00134FCC */

loc_00117576: ;
    ecx = MEM32(esp + 0x7C);
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x10;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = esi;
    POP32(esp, esi);
    PUSH32(esp, 0x00117585u); RECOMP_ABI_CALL_POP(0x0014257Bu, sub_0014257B, 0u); /* call 0x0014257B */

loc_00117585: ;
    _fb = (uint32_t)(0x6C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x6C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_00117590
 * Original: 0x00117590 - 0x0011764D (189 bytes, 60 insns)
 * Category: game_vtable
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00117590(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00117590: ;
    _fb = (uint32_t)(0x6C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x6C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x2264B0);
    MEM32(esp + 0x68) = eax;
    eax = esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0x001175A5u); RECOMP_ABI_CALL(0x0013FCB6u, sub_0013FCB6); /* call 0x0013FCB6 */

loc_001175A5: ;
    ecx = esp + 0x20;
    PUSH32(esp, ecx);
    edx = esp + 4;
    PUSH32(esp, edx);
    PUSH32(esp, 0x001175B4u); RECOMP_ABI_CALL_POP(0x0012A8D6u, sub_0012A8D6, 8u); /* call 0x0012A8D6 */

loc_001175B4: ;
    eax = MEM32(esp);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_001175CC; /* jne: not equal / not zero */

loc_001175BB: ;
    eax = MEM32(esp + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_001175CC; /* jne: not equal / not zero */

loc_001175C3: ;
    MEM16(esp + 0x28) = 0;
    goto loc_00117618;

loc_001175CC: ;
    eax = esp + 8;
    PUSH32(esp, eax);
    ecx = esp + 4;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x001175DBu); RECOMP_ABI_CALL_POP(0x0012A8D6u, sub_0012A8D6, 8u); /* call 0x0012A8D6 */

loc_001175DB: ;
    edx = esp + 0x10;
    PUSH32(esp, edx);
    eax = esp + 0xC;
    PUSH32(esp, eax);
    PUSH32(esp, 0x001175EAu); RECOMP_ABI_CALL_POP(0x0012A384u, sub_0012A384, 8u); /* call 0x0012A384 */

loc_001175EA: ;
    ecx = ZX16(MEM16(esp + 0x10));
    edx = ZX16(MEM16(esp + 0x16));
    eax = ZX16(MEM16(esp + 0x12));
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    ecx = esp + 0x34;
    PUSH32(esp, 0x208920);
    PUSH32(esp, ecx);
    MEM32(0x222F3C) = 1;
    PUSH32(esp, 0x00117615u); RECOMP_ABI_CALL_POP(0x0013FD22u, sub_0013FD22, 0u); /* call 0x0013FD22 */

loc_00117615: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_00117618: ;
    edx = esp + 0x28;
    PUSH32(esp, esi);
    PUSH32(esp, edx);
    PUSH32(esp, 0x00117623u); RECOMP_ABI_CALL_POP(0x00134FE8u, sub_00134FE8, 0u); /* call 0x00134FE8 */

loc_00117623: ;
    eax = eax + eax + 2;
    PUSH32(esp, eax);
    PUSH32(esp, 0x0011762Du); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_0011762D: ;
    ecx = esp + 0x34;
    esi = eax;
    PUSH32(esp, ecx);
    PUSH32(esp, esi);
    PUSH32(esp, 0x0011763Au); RECOMP_ABI_CALL_POP(0x00134FCCu, sub_00134FCC, 0u); /* call 0x00134FCC */

loc_0011763A: ;
    ecx = MEM32(esp + 0x7C);
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x10;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = esi;
    POP32(esp, esi);
    PUSH32(esp, 0x00117649u); RECOMP_ABI_CALL_POP(0x0014257Bu, sub_0014257B, 0u); /* call 0x0014257B */

loc_00117649: ;
    _fb = (uint32_t)(0x6C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x6C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_00117650
 * Original: 0x00117650 - 0x0011765E (14 bytes, 7 insns)
 * Category: game_vtable
 * CC: thiscall, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00117650(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */

loc_00117650: ;
    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x54); PUSH32(esp, 0x00117655u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00117652u); } /* indirect call */
    }

loc_00117655: ;
    _cf = (int)((eax) != 0);
    eax = (uint32_t)(-(int32_t)eax);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* neg result */
    eax = _cf ? 0xFFFFFFFF : 0; /* sbb self (CF extend) */
    _fb = 0; /* sbb self: OF clear */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sbb result */
    _cf = 0; /* logical op clears CF */
    eax = eax & 0xFFFFFFEFu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    esp += 4; return; /* ret */

}

/**
 * sub_00117660
 * Original: 0x00117660 - 0x00117691 (49 bytes, 19 insns)
 * Category: game_vtable
 * CC: thiscall, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00117660(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00117660: ;
    PUSH32(esp, esi);
    esi = ecx;
    eax = ZX16(MEM16(esi + 0xC));
    ecx = MEM32(esi + 4);
    edx = MEM32(ecx + eax * 4);
    PUSH32(esp, edx);
    PUSH32(esp, 0x00117673u); RECOMP_ABI_CALL_POP(0x0011F3D0u, sub_0011F3D0, 4u); /* call 0x0011F3D0 */

loc_00117673: ;
    eax = ZX16(MEM16(esi + 0xC));
    ecx = MEM32(esi + 4);
    edx = MEM32(ecx + eax * 4);
    ecx = MEM32(edx + 0x14);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0xA) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0xA (32-bit) */
    POP32(esp, esi);
    if (CMP_B(_fa, _fb)) goto loc_00117689; /* jb: below (unsigned <) */

loc_00117686: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esp += 4; return; /* ret */

loc_00117689: ;
    eax = 0xA;
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    esp += 4; return; /* ret */

}

/**
 * sub_001176A0
 * Original: 0x001176A0 - 0x001176C2 (34 bytes, 13 insns)
 * Category: game_vtable
 * CC: thiscall, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001176A0(void)
{

loc_001176A0: ;
    PUSH32(esp, esi);
    esi = ecx;
    eax = ZX16(MEM16(esi + 0xC));
    ecx = MEM32(esi + 4);
    edx = MEM32(ecx + eax * 4);
    PUSH32(esp, edx);
    PUSH32(esp, 0x001176B3u); RECOMP_ABI_CALL_POP(0x0011F3D0u, sub_0011F3D0, 4u); /* call 0x0011F3D0 */

loc_001176B3: ;
    eax = ZX16(MEM16(esi + 0xC));
    ecx = MEM32(esi + 4);
    edx = MEM32(ecx + eax * 4);
    eax = MEM32(edx + 0x14);
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_001176D0
 * Original: 0x001176D0 - 0x001176F2 (34 bytes, 13 insns)
 * Category: game_vtable
 * CC: thiscall, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001176D0(void)
{

loc_001176D0: ;
    PUSH32(esp, esi);
    esi = ecx;
    eax = ZX16(MEM16(esi + 0xC));
    ecx = MEM32(esi + 4);
    edx = MEM32(ecx + eax * 4);
    PUSH32(esp, edx);
    PUSH32(esp, 0x001176E3u); RECOMP_ABI_CALL_POP(0x0011F3D0u, sub_0011F3D0, 4u); /* call 0x0011F3D0 */

loc_001176E3: ;
    eax = ZX16(MEM16(esi + 0xC));
    ecx = MEM32(esi + 4);
    edx = MEM32(ecx + eax * 4);
    eax = MEM32(edx + 0x10);
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_00117700
 * Original: 0x00117700 - 0x00117706 (6 bytes, 2 insns)
 * Category: game_vtable
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00117700(void)
{

loc_00117700: ;
    eax = 0xC350;
    esp += 4; return; /* ret */

}

/**
 * sub_00117710
 * Original: 0x00117710 - 0x0011777D (109 bytes, 31 insns)
 * Category: game_vtable
 * CC: thiscall, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00117710(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00117710: ;
    _fb = (uint32_t)(0xC04) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0xC04;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x2264B0);
    PUSH32(esp, esi);
    MEM32(esp + 0xC04) = eax;
    esi = ecx;
    eax = MEM32(esi);
    PUSH32(esp, edi);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x54); PUSH32(esp, 0x0011772Bu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00117728u); } /* indirect call */
    }

loc_0011772B: ;
    ecx = ZX16(MEM16(esi + 0xC));
    edx = MEM32(esi + 4);
    MEM32(esp + 8) = 2;
    MEM32(esp + 0xC) = 0;
    edi = eax;
    eax = MEM32(edx + ecx * 4);
    ecx = (uint32_t)(int32_t)SMEM8(eax + 8);
    edx = MEM32(esi);
    MEM32(esp + 0x10) = ecx;
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x58); PUSH32(esp, 0x00117756u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00117753u); } /* indirect call */
    }

loc_00117756: ;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + edi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(esp + 0x14) = eax;
    eax = esp + 8;
    PUSH32(esp, eax);
    PUSH32(esp, 0);
    PUSH32(esp, 0x00117768u); RECOMP_ABI_CALL_POP(0x00129FFCu, sub_00129FFC, 8u); /* call 0x00129FFC */

loc_00117768: ;
    ecx = MEM32(esp + 0xC08);
    POP32(esp, edi);
    POP32(esp, esi);
    PUSH32(esp, 0x00117776u); RECOMP_ABI_CALL_POP(0x0014257Bu, sub_0014257B, 0u); /* call 0x0014257B */

loc_00117776: ;
    _fb = (uint32_t)(0xC04) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC04;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_00117780
 * Original: 0x00117780 - 0x00117786 (6 bytes, 2 insns)
 * Category: game_vtable
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00117780(void)
{

loc_00117780: ;
    eax = 0x1000;
    esp += 4; return; /* ret */

}

/**
 * sub_00117790
 * Original: 0x00117790 - 0x001177A4 (20 bytes, 5 insns)
 * Category: game_vtable
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00117790(void)
{

loc_00117790: ;
    eax = ZX16(MEM16(esp + 4));
    ecx = MEM32(ecx + 0x10);
    edx = MEM32(ecx + eax * 4);
    SET_LO8(eax, MEM8(edx + 0x20D));
    esp += 8; return; /* ret 4 */

}

/**
 * sub_001177B0
 * Original: 0x001177B0 - 0x001177B5 (5 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001177B0(void)
{

loc_001177B0: ;
    SET_LO16(eax, MEM16(eax + 6));
    esp += 4; return; /* ret */

}

/**
 * sub_001177C0
 * Original: 0x001177C0 - 0x001177C9 (9 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001177C0(void)
{

loc_001177C0: ;
    edx = MEM32(ecx);
    eax = ZX16(LO16(eax));
    eax = edx + eax * 4;
    esp += 4; return; /* ret */

}

/**
 * sub_001177D0
 * Original: 0x001177D0 - 0x001177D9 (9 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001177D0(void)
{

loc_001177D0: ;
    edx = MEM32(ecx);
    eax = ZX16(LO16(eax));
    eax = edx + eax * 4;
    esp += 4; return; /* ret */

}

/**
 * sub_001177E0
 * Original: 0x001177E0 - 0x001177E5 (5 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001177E0(void)
{

loc_001177E0: ;
    SET_LO16(eax, MEM16(eax + 6));
    esp += 4; return; /* ret */

}

/**
 * sub_001177F0
 * Original: 0x001177F0 - 0x001177F9 (9 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001177F0(void)
{

loc_001177F0: ;
    edx = MEM32(ecx);
    eax = ZX16(LO16(eax));
    eax = edx + eax * 4;
    esp += 4; return; /* ret */

}

/**
 * sub_00117800
 * Original: 0x00117800 - 0x00117809 (9 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00117800(void)
{

loc_00117800: ;
    edx = MEM32(ecx);
    eax = ZX16(LO16(eax));
    eax = edx + eax * 4;
    esp += 4; return; /* ret */

}

/**
 * sub_00117810
 * Original: 0x00117810 - 0x00117813 (3 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00117810(void)
{

loc_00117810: ;
    eax = MEM32(eax);
    esp += 4; return; /* ret */

}

/**
 * sub_00117820
 * Original: 0x00117820 - 0x00117858 (56 bytes, 21 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00117820(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00117820: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO16(ebx)) & 0xFFFFu; _fb = (uint32_t)(LO16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ebx), LO16(eax) (16-bit) */
    MEM32(edi) = eax;
    MEM16(edi + 4) = LO16(eax);
    MEM16(edi + 6) = LO16(eax);
    if (CMP_EQ(_fa, _fb)) goto loc_00117857; /* je: equal / zero */

loc_00117831: ;
    PUSH32(esp, esi);
    esi = ZX16(LO16(ebx));
    esi = esi << 2;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x0011783Fu); RECOMP_ABI_CALL_POP(0x00058070u, sub_00058070, 0u); /* call 0x00058070 */

loc_0011783F: ;
    MEM32(edi) = eax;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(eax, MEM16(edi + 6));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(LO16(ebx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), LO16(ebx) (16-bit) */
    MEM16(edi + 4) = LO16(ebx);
    POP32(esp, esi);
    if (CMP_B(_fa, _fb)) goto loc_00117853; /* jb: below (unsigned <) */

loc_00117851: ;
    eax = ebx;

loc_00117853: ;
    MEM16(edi + 6) = LO16(eax);

loc_00117857: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00117860
 * Original: 0x00117860 - 0x00117880 (32 bytes, 10 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00117860(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00117860: ;
    PUSH32(esp, esi);
    esi = MEM32(edi);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011787E; /* je: equal / zero */

loc_00117867: ;
    PUSH32(esp, 0x0011786Cu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_0011786C: ;
    MEM32(edi) = 0;
    MEM16(edi + 6) = 0;
    MEM16(edi + 4) = 0;

loc_0011787E: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_00117880
 * Original: 0x00117880 - 0x0011792D (173 bytes, 66 insns)
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00117880(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00117880: ;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0xC);
    PUSH32(esp, esi);
    esi = MEM32(ebp);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001178BC; /* je: equal / zero */

loc_0011788E: ;
    eax = esi;
    PUSH32(esp, 0x00117895u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_00117895: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001178BC; /* je: equal / zero */

loc_0011789A: ;
    ecx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_001178BC; /* jne: not equal / not zero */

loc_001178AA: ;
    edx = MEM32(0x24120C);
    eax = MEM32(edx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_001178BC; /* je: equal / zero */

loc_001178B9: ;
    MEM32(ebp) = eax;

loc_001178BC: ;
    SET_LO8(eax, MEM8(esp + 0x14));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001178CA; /* je: equal / zero */

loc_001178C4: ;
    SET_LO16(eax, MEM16(ebp + 4));
    goto loc_001178CE;

loc_001178CA: ;
    SET_LO16(eax, MEM16(ebp + 6));

loc_001178CE: ;
    eax = ZX16(LO16(eax));
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(esp + 0x14) = eax;
    if (CMP_LE(_fas, _fbs)) goto loc_00117927; /* jle: less or equal (signed <=) */

loc_001178DB: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, edi);
    edi = edi;

loc_001178E0: ;
    RECOMP_BACKEDGE();
    ecx = MEM32(ebp);
    esi = MEM32(ecx + eax * 4);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    edi = ecx + eax * 4;
    if (CMP_EQ(_fa, _fb)) goto loc_0011791A; /* je: equal / zero */

loc_001178ED: ;
    eax = esi;
    PUSH32(esp, 0x001178F4u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_001178F4: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011791A; /* je: equal / zero */

loc_001178F9: ;
    edx = MEM32(0x241208);
    ecx = MEM32(edx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0011791A; /* jne: not equal / not zero */

loc_00117909: ;
    edx = MEM32(0x24120C);
    eax = MEM32(edx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_0011791A; /* je: equal / zero */

loc_00117918: ;
    MEM32(edi) = eax;

loc_0011791A: ;
    ecx = MEM32(esp + 0x18);
    ebx++;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    eax = ZX16(LO16(ebx));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_001178E0; /* jl: less (signed <) */

loc_00117926: ;
    POP32(esp, edi);

loc_00117927: ;
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 12; return; /* ret 8 */

}

/**
 * sub_00117930
 * Original: 0x00117930 - 0x00117968 (56 bytes, 21 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00117930(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00117930: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO16(ebx)) & 0xFFFFu; _fb = (uint32_t)(LO16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ebx), LO16(eax) (16-bit) */
    MEM32(edi) = eax;
    MEM16(edi + 4) = LO16(eax);
    MEM16(edi + 6) = LO16(eax);
    if (CMP_EQ(_fa, _fb)) goto loc_00117967; /* je: equal / zero */

loc_00117941: ;
    PUSH32(esp, esi);
    esi = ZX16(LO16(ebx));
    esi = esi << 2;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x0011794Fu); RECOMP_ABI_CALL_POP(0x00058070u, sub_00058070, 0u); /* call 0x00058070 */

loc_0011794F: ;
    MEM32(edi) = eax;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(eax, MEM16(edi + 6));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(LO16(ebx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), LO16(ebx) (16-bit) */
    MEM16(edi + 4) = LO16(ebx);
    POP32(esp, esi);
    if (CMP_B(_fa, _fb)) goto loc_00117963; /* jb: below (unsigned <) */

loc_00117961: ;
    eax = ebx;

loc_00117963: ;
    MEM16(edi + 6) = LO16(eax);

loc_00117967: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00117970
 * Original: 0x00117970 - 0x00117990 (32 bytes, 10 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00117970(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00117970: ;
    PUSH32(esp, esi);
    esi = MEM32(edi);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011798E; /* je: equal / zero */

loc_00117977: ;
    PUSH32(esp, 0x0011797Cu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_0011797C: ;
    MEM32(edi) = 0;
    MEM16(edi + 6) = 0;
    MEM16(edi + 4) = 0;

loc_0011798E: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_00117990
 * Original: 0x00117990 - 0x00117A66 (214 bytes, 74 insns)
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: standard_frame
 */
void sub_00117990(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00117990: ;
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 8);
    PUSH32(esp, esi);
    esi = MEM32(ebp);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001179CB; /* je: equal / zero */

loc_0011799D: ;
    eax = esi;
    PUSH32(esp, 0x001179A4u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_001179A4: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001179CB; /* je: equal / zero */

loc_001179A9: ;
    ecx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_001179CB; /* jne: not equal / not zero */

loc_001179B9: ;
    edx = MEM32(0x24120C);
    eax = MEM32(edx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_001179CB; /* je: equal / zero */

loc_001179C8: ;
    MEM32(ebp) = eax;

loc_001179CB: ;
    SET_LO8(eax, MEM8(esp + 0x10));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001179D9; /* je: equal / zero */

loc_001179D3: ;
    SET_LO16(eax, MEM16(ebp + 4));
    goto loc_001179DD;

loc_001179D9: ;
    SET_LO16(eax, MEM16(ebp + 6));

loc_001179DD: ;
    eax = ZX16(LO16(eax));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(esp + 0xC) = eax;
    MEM32(esp + 0x10) = 0;
    if (CMP_LE(_fas, _fbs)) goto loc_00117A61; /* jle: less or equal (signed <=) */

loc_001179F0: ;
    PUSH32(esp, ebx);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, edi);
    goto loc_00117A00;

    /* nop */
    /* nop */

loc_00117A00: ;
    RECOMP_BACKEDGE();
    edi = MEM32(ebp);
    ebx = eax * 4;
    esi = MEM32(edi + ebx);
    _fb = (uint32_t)(ebx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + ebx;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00117A40; /* je: equal / zero */

loc_00117A13: ;
    eax = esi;
    PUSH32(esp, 0x00117A1Au); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_00117A1A: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00117A40; /* je: equal / zero */

loc_00117A1F: ;
    ecx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00117A40; /* jne: not equal / not zero */

loc_00117A2F: ;
    edx = MEM32(0x24120C);
    eax = MEM32(edx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_00117A40; /* je: equal / zero */

loc_00117A3E: ;
    MEM32(edi) = eax;

loc_00117A40: ;
    eax = MEM32(ebp);
    edi = MEM32(ebx + eax);
    PUSH32(esp, 0x00117A4Bu); RECOMP_ABI_CALL_POP(0x0011DFE0u, sub_0011DFE0, 0u); /* call 0x0011DFE0 */

loc_00117A4B: ;
    eax = MEM32(esp + 0x18);
    ecx = MEM32(esp + 0x14);
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(esp + 0x18) = eax;
    eax = ZX16(LO16(eax));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_00117A00; /* jl: less (signed <) */

loc_00117A5F: ;
    POP32(esp, edi);
    POP32(esp, ebx);

loc_00117A61: ;
    POP32(esp, esi);
    POP32(esp, ebp);
    esp += 12; return; /* ret 8 */

}

/**
 * sub_00117A70
 * Original: 0x00117A70 - 0x00117A83 (19 bytes, 7 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00117A70(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00117A70: ;
    SET_LO16(eax, MEM16(ecx + 4));
    _fa = (uint32_t)(LO16(edx)) & 0xFFFFu; _fb = (uint32_t)(LO16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edx), LO16(eax) (16-bit) */
    if (CMP_A(_fa, _fb)) goto loc_00117A7E; /* ja: above (unsigned >) */

loc_00117A79: ;
    MEM16(ecx + 6) = LO16(edx);
    esp += 4; return; /* ret */

loc_00117A7E: ;
    MEM16(ecx + 6) = LO16(eax);
    esp += 4; return; /* ret */

}

/**
 * sub_00117A90
 * Original: 0x00117A90 - 0x00117AB7 (39 bytes, 14 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00117A90(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00117A90: ;
    PUSH32(esp, ebx);
    ebx = eax;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(eax, MEM16(ebx + 6));
    SET_LO16(eax, LO16(eax) + 1);
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    PUSH32(esp, 0x00117AA0u); RECOMP_ABI_CALL_POP(0x00117C10u, sub_00117C10, 0u); /* call 0x00117C10 */

loc_00117AA0: ;
    eax = ZX16(MEM16(ebx + 6));
    edx = MEM32(esp + 8);
    ecx = MEM32(ebx);
    edx = MEM32(edx);
    MEM32(ecx + eax * 4) = edx;
    MEM16(ebx + 6) = MEM16(ebx + 6) + 1;
    _fa = (uint32_t)(MEM16(ebx + 6)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    POP32(esp, ebx);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00117AC0
 * Original: 0x00117AC0 - 0x00117B09 (73 bytes, 30 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00117AC0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00117AC0: ;
    PUSH32(esp, ebx);
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ebx = eax;
    SET_LO16(ecx, MEM16(ebx + 6));
    PUSH32(esp, esi);
    esi = ecx;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esi = esi - edi;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    esi--;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    eax = esi + edi;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(LO16(ecx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), LO16(ecx) (16-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_00117AE0; /* jbe: below or equal (unsigned <=) */

loc_00117AD7: ;
    MEM16(ebx + 6) = LO16(eax);
    PUSH32(esp, 0x00117AE0u); RECOMP_ABI_CALL_POP(0x00117C10u, sub_00117C10, 0u); /* call 0x00117C10 */

loc_00117AE0: ;
    eax = MEM32(ebx);
    ecx = ZX16(LO16(esi));
    ecx = ecx << 2;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, ecx);
    edx = edi + 1;
    ecx = ZX16(LO16(edx));
    edx = eax + ecx * 4;
    ecx = ZX16(LO16(edi));
    PUSH32(esp, edx);
    edx = eax + ecx * 4;
    PUSH32(esp, edx);
    PUSH32(esp, 0x00117AFFu); RECOMP_ABI_CALL(0x00135000u, sub_00135000); /* call 0x00135000 */

loc_00117AFF: ;
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM16(ebx + 6) = MEM16(ebx + 6) - 1;
    _fa = (uint32_t)(MEM16(ebx + 6)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_00117B10
 * Original: 0x00117B10 - 0x00117B30 (32 bytes, 15 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00117B10(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00117B10: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00117B2F; /* je: equal / zero */

loc_00117B16: ;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00117B1Du); RECOMP_ABI_CALL_POP(0x00058980u, sub_00058980, 0u); /* call 0x00058980 */

loc_00117B1D: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00117B26; /* je: equal / zero */

loc_00117B24: ;
    MEM32(esi) = eax;

loc_00117B26: ;
    PUSH32(esp, edi);
    edi = MEM32(esi);
    PUSH32(esp, 0x00117B2Eu); RECOMP_ABI_CALL_POP(0x0011DFE0u, sub_0011DFE0, 0u); /* call 0x0011DFE0 */

loc_00117B2E: ;
    POP32(esp, edi);

loc_00117B2F: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00117B60
 * Original: 0x00117B60 - 0x00117B77 (23 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00117B60(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00117B60: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00117B76; /* je: equal / zero */

loc_00117B66: ;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00117B6Du); RECOMP_ABI_CALL_POP(0x00058980u, sub_00058980, 0u); /* call 0x00058980 */

loc_00117B6D: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00117B76; /* je: equal / zero */

loc_00117B74: ;
    MEM32(esi) = eax;

loc_00117B76: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00117B80
 * Original: 0x00117B80 - 0x00117B97 (23 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00117B80(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00117B80: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00117B96; /* je: equal / zero */

loc_00117B86: ;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00117B8Du); RECOMP_ABI_CALL_POP(0x00058980u, sub_00058980, 0u); /* call 0x00058980 */

loc_00117B8D: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00117B96; /* je: equal / zero */

loc_00117B94: ;
    MEM32(esi) = eax;

loc_00117B96: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00117BA0
 * Original: 0x00117BA0 - 0x00117BC8 (40 bytes, 15 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00117BA0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00117BA0: ;
    ecx = MEM32(edi);
    PUSH32(esp, esi);
    esi = ZX16(LO16(ebx));
    esi = esi << 2;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, 0x00117BAEu); RECOMP_ABI_CALL_POP(0x00058070u, sub_00058070, 0u); /* call 0x00058070 */

loc_00117BAE: ;
    MEM32(edi) = eax;
    SET_LO16(eax, MEM16(edi + 6));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(LO16(ebx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), LO16(ebx) (16-bit) */
    MEM16(edi + 4) = LO16(ebx);
    POP32(esp, esi);
    if (CMP_AE(_fa, _fb)) goto loc_00117BC3; /* jae: above or equal (unsigned >=) */

loc_00117BBE: ;
    MEM16(edi + 6) = LO16(eax);
    esp += 4; return; /* ret */

loc_00117BC3: ;
    MEM16(edi + 6) = LO16(ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_00117BD0
 * Original: 0x00117BD0 - 0x00117C0A (58 bytes, 21 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00117BD0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00117BD0: ;
    PUSH32(esp, ebx);
    ebx = eax;
    eax = edi + esi;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(MEM16(ebx + 6)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), MEM16(ebx + 6) (16-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_00117BE5; /* jbe: below or equal (unsigned <=) */

loc_00117BDC: ;
    MEM16(ebx + 6) = LO16(eax);
    PUSH32(esp, 0x00117BE5u); RECOMP_ABI_CALL_POP(0x00117C10u, sub_00117C10, 0u); /* call 0x00117C10 */

loc_00117BE5: ;
    edx = ZX16(MEM16(esp + 8));
    eax = MEM32(ebx);
    ecx = ZX16(LO16(esi));
    ecx = ecx << 2;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, ecx);
    ecx = eax + edx * 4;
    edx = ZX16(LO16(edi));
    PUSH32(esp, ecx);
    eax = eax + edx * 4;
    PUSH32(esp, eax);
    PUSH32(esp, 0x00117C03u); RECOMP_ABI_CALL(0x00135000u, sub_00135000); /* call 0x00135000 */

loc_00117C03: ;
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, ebx);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00117C10
 * Original: 0x00117C10 - 0x00117C5F (79 bytes, 32 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00117C10(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00117C10: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(ecx, MEM16(ebx + 4));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(LO16(ecx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), LO16(ecx) (16-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_00117C5E; /* jbe: below or equal (unsigned <=) */

loc_00117C1B: ;
    _fa = (uint32_t)(LO16(ecx)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ecx), 0 (16-bit) */
    PUSH32(esp, edi);
    edi = ecx + ecx;
    if (CMP_NE(_fa, _fb)) goto loc_00117C26; /* jne: not equal / not zero */

loc_00117C24: ;
    edi = eax;

loc_00117C26: ;
    _fa = (uint32_t)(LO16(edi)) & 0xFFFFu; _fb = (uint32_t)(LO16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edi), LO16(eax) (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00117C37; /* jae: above or equal (unsigned >=) */

loc_00117C2B: ;
    goto loc_00117C30;

    /* nop */

loc_00117C30: ;
    RECOMP_BACKEDGE();
    edi = edi << 1;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO16(edi)) & 0xFFFFu; _fb = (uint32_t)(LO16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edi), LO16(eax) (16-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00117C30; /* jb: below (unsigned <) */

loc_00117C37: ;
    ecx = MEM32(ebx);
    PUSH32(esp, esi);
    esi = ZX16(LO16(edi));
    esi = esi << 2;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, 0x00117C45u); RECOMP_ABI_CALL_POP(0x00058070u, sub_00058070, 0u); /* call 0x00058070 */

loc_00117C45: ;
    MEM32(ebx) = eax;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(eax, MEM16(ebx + 6));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(LO16(edi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), LO16(edi) (16-bit) */
    MEM16(ebx + 4) = LO16(edi);
    POP32(esp, esi);
    if (CMP_B(_fa, _fb)) goto loc_00117C59; /* jb: below (unsigned <) */

loc_00117C57: ;
    eax = edi;

loc_00117C59: ;
    MEM16(ebx + 6) = LO16(eax);
    POP32(esp, edi);

loc_00117C5E: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00117C60
 * Original: 0x00117C60 - 0x00117C77 (23 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00117C60(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00117C60: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00117C76; /* je: equal / zero */

loc_00117C66: ;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00117C6Du); RECOMP_ABI_CALL_POP(0x00058980u, sub_00058980, 0u); /* call 0x00058980 */

loc_00117C6D: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00117C76; /* je: equal / zero */

loc_00117C74: ;
    MEM32(esi) = eax;

loc_00117C76: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00117C80
 * Original: 0x00117C80 - 0x00117C97 (23 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00117C80(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00117C80: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00117C96; /* je: equal / zero */

loc_00117C86: ;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00117C8Du); RECOMP_ABI_CALL_POP(0x00058980u, sub_00058980, 0u); /* call 0x00058980 */

loc_00117C8D: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00117C96; /* je: equal / zero */

loc_00117C94: ;
    MEM32(esi) = eax;

loc_00117C96: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00117CA0
 * Original: 0x00117CA0 - 0x00117CC9 (41 bytes, 15 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00117CA0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00117CA0: ;
    PUSH32(esp, esi);
    PUSH32(esp, 8);
    PUSH32(esp, 0x00117CA8u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_00117CA8: ;
    esi = eax;
    eax = ZX16(LO16(edi));
    eax = eax << 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, eax);
    MEM16(esi) = LO16(edi);
    MEM16(esi + 2) = 0;
    PUSH32(esp, 0x00117CBFu); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_00117CBF: ;
    MEM32(esi + 4) = eax;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = esi;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_00117CD0
 * Original: 0x00117CD0 - 0x00117CE2 (18 bytes, 7 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00117CD0(void)
{

loc_00117CD0: ;
    PUSH32(esp, esi);
    esi = MEM32(edi + 4);
    PUSH32(esp, 0x00117CD9u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00117CD9: ;
    esi = edi;
    PUSH32(esp, 0x00117CE0u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00117CE0: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_00117CF0
 * Original: 0x00117CF0 - 0x00117D3E (78 bytes, 28 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00117CF0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00117CF0: ;
    eax = MEM32(edi + -4);
    eax = eax >> 30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00117D3D; /* jne: not equal / not zero */

loc_00117CFA: ;
    ecx = MEM32(edi + -4);
    ecx = ecx | 0x40000000;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    PUSH32(esp, esi);
    MEM32(edi + -4) = ecx;
    esi = MEM32(edi + 4);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00117D3C; /* je: equal / zero */

loc_00117D0E: ;
    eax = esi;
    PUSH32(esp, 0x00117D15u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_00117D15: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00117D3C; /* je: equal / zero */

loc_00117D1A: ;
    ecx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00117D3C; /* jne: not equal / not zero */

loc_00117D2A: ;
    edx = MEM32(0x24120C);
    eax = MEM32(edx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_00117D3C; /* je: equal / zero */

loc_00117D39: ;
    MEM32(edi + 4) = eax;

loc_00117D3C: ;
    POP32(esp, esi);

loc_00117D3D: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00117D40
 * Original: 0x00117D40 - 0x00117D57 (23 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00117D40(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00117D40: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00117D56; /* je: equal / zero */

loc_00117D46: ;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00117D4Du); RECOMP_ABI_CALL_POP(0x00058980u, sub_00058980, 0u); /* call 0x00058980 */

loc_00117D4D: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00117D56; /* je: equal / zero */

loc_00117D54: ;
    MEM32(esi) = eax;

loc_00117D56: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00117D60
 * Original: 0x00117D60 - 0x00117D6C (12 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00117D60(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00117D60: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(eax + 0x14) = ecx;
    MEM32(eax + 0x18) = ecx;
    MEM32(eax + 0x1C) = ecx;
    esp += 4; return; /* ret */

}

/**
 * sub_00117D70
 * Original: 0x00117D70 - 0x00117D77 (7 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00117D70(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00117D70: ;
    eax = MEM32(ecx + 0xC);
    _fb = (uint32_t)(MEM32(ecx + 8)) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - MEM32(ecx + 8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    esp += 4; return; /* ret */

}

/**
 * sub_00117D80
 * Original: 0x00117D80 - 0x00117D8C (12 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00117D80(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00117D80: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(eax + 0x14) = ecx;
    MEM32(eax + 0x18) = ecx;
    MEM32(eax + 0x1C) = ecx;
    esp += 4; return; /* ret */

}

/**
 * sub_00117D90
 * Original: 0x00117D90 - 0x00117E6D (221 bytes, 70 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00117D90(void)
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

loc_00117D90: ;
    PUSH32(esp, ecx);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    PUSH32(esp, esi);
    esi = ecx;
    MEM8(esi + 0x134) = LO8(eax);
    if (CMP_NE(_fa, _fb)) goto loc_00117E6A; /* jne: not equal / not zero */

loc_00117DA2: ;
    SET_LO8(eax, MEM8(esi + 0x130));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00117DC2; /* je: equal / zero */

loc_00117DAC: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(eax, MEM8(esi + 0x131));
    PUSH32(esp, eax);
    PUSH32(esp, esi);
    PUSH32(esp, 0x00117DBBu); RECOMP_ABI_CALL_POP(0x00117EC0u, sub_00117EC0, 8u); /* call 0x00117EC0 */

loc_00117DBB: ;
    MEM8(esi + 0x130) = 0;

loc_00117DC2: ;
    eax = esi;
    PUSH32(esp, 0x00117DC9u); RECOMP_ABI_CALL_POP(0x000E7CF0u, sub_000E7CF0, 0u); /* call 0x000E7CF0 */

loc_00117DC9: ;
    SET_LO8(eax, MEM8(esi + 0x132));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00117E01; /* jne: not equal / not zero */

loc_00117DD3: ;
    PUSH32(esp, esi);
    PUSH32(esp, 0x00117DD9u); RECOMP_ABI_CALL_POP(0x000E6A80u, sub_000E6A80, 4u); /* call 0x000E6A80 */

loc_00117DD9: ;
    PUSH32(esp, 0x22);
    PUSH32(esp, 0x00117DE0u); RECOMP_ABI_CALL_POP(0x000E79D0u, sub_000E79D0, 4u); /* call 0x000E79D0 */

loc_00117DE0: ;
    PUSH32(esp, 0xA);
    PUSH32(esp, 0x00117DE7u); RECOMP_ABI_CALL_POP(0x000E77F0u, sub_000E77F0, 4u); /* call 0x000E77F0 */

loc_00117DE7: ;
    PUSH32(esp, 5);
    PUSH32(esp, 1);
    PUSH32(esp, esi);
    PUSH32(esp, 0x00117DF1u); RECOMP_ABI_CALL_POP(0x000E75B0u, sub_000E75B0, 12u); /* call 0x000E75B0 */

loc_00117DF1: ;
    PUSH32(esp, 2);
    PUSH32(esp, 0x00117DF8u); RECOMP_ABI_CALL_POP(0x000E7410u, sub_000E7410, 4u); /* call 0x000E7410 */

loc_00117DF8: ;
    PUSH32(esp, 2);
    ecx = esi;
    PUSH32(esp, 0x00117E01u); RECOMP_ABI_CALL_POP(0x000E7C10u, sub_000E7C10, 4u); /* call 0x000E7C10 */

loc_00117E01: ;
    PUSH32(esp, edi);
    edi = esi;
    PUSH32(esp, 0x00117E09u); RECOMP_ABI_CALL_POP(0x000E8450u, sub_000E8450, 0u); /* call 0x000E8450 */

loc_00117E09: ;
    ecx = esi;
    PUSH32(esp, 0x00117E10u); RECOMP_ABI_CALL_POP(0x0011F8D0u, sub_0011F8D0, 0u); /* call 0x0011F8D0 */

loc_00117E10: ;
    ecx = esi;
    PUSH32(esp, 0x00117E17u); RECOMP_ABI_CALL_POP(0x0011AA90u, sub_0011AA90, 0u); /* call 0x0011AA90 */

loc_00117E17: ;
    PUSH32(esp, esi);
    PUSH32(esp, 0x00117E1Du); RECOMP_ABI_CALL_POP(0x0010B5D0u, sub_0010B5D0, 0u); /* call 0x0010B5D0 */

loc_00117E1D: ;
    ecx = MEM32(0x22D4E4);
    fp_push(MEMF(ecx + 0xC)); /* fld float */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20E018)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x20e018] */
    POP32(esp, edi);
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_00117E3D; /* jp: parity */

loc_00117E37: ;
    MEMF(esp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_00117E47;

loc_00117E3D: ;
    fp_pop(); /* fstp st(0) */
    MEM32(esp + 4) = 0x3D4CCCCD;

loc_00117E47: ;
    edx = MEM32(esp + 4);
    ecx = MEM32(0x2414F0);
    PUSH32(esp, edx);
    eax = esi;
    PUSH32(esp, 0x00117E59u); RECOMP_ABI_CALL_POP(0x001136C0u, sub_001136C0, 4u); /* call 0x001136C0 */

loc_00117E59: ;
    PUSH32(esp, esi);
    PUSH32(esp, 0x00117E5Fu); RECOMP_ABI_CALL_POP(0x000DBEC0u, sub_000DBEC0, 4u); /* call 0x000DBEC0 */

loc_00117E5F: ;
    eax = esi;
    POP32(esp, esi);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_0001D670(); return; /* tail jmp 0x0001D670 */

loc_00117E6A: ;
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
 * sub_00117E70
 * Original: 0x00117E70 - 0x00117EBA (74 bytes, 25 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00117E70(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00117E70: ;
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), 0 (8-bit) */
    PUSH32(esp, esi);
    esi = eax;
    if (CMP_NE(_fa, _fb)) goto loc_00117EA0; /* jne: not equal / not zero */

loc_00117E77: ;
    PUSH32(esp, 0x00117E7Cu); RECOMP_ABI_CALL_POP(0x00118870u, sub_00118870, 0u); /* call 0x00118870 */

loc_00117E7C: ;
    SET_LO8(eax, MEM8(esi + 0x135));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    SET_LO8(eax, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    PUSH32(esp, eax);
    PUSH32(esp, 0x00117E8Du); RECOMP_ABI_CALL_POP(0x000808D0u, sub_000808D0, 0u); /* call 0x000808D0 */

loc_00117E8D: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, esi);
    PUSH32(esp, 0x00117E96u); RECOMP_ABI_CALL_POP(0x000E8B10u, sub_000E8B10, 4u); /* call 0x000E8B10 */

loc_00117E96: ;
    eax = MEM32(0x238834);
    PUSH32(esp, 0x00117EA0u); RECOMP_ABI_CALL_POP(0x001095A0u, sub_001095A0, 0u); /* call 0x001095A0 */

loc_00117EA0: ;
    eax = esi;
    PUSH32(esp, 0x00117EA7u); RECOMP_ABI_CALL_POP(0x000DC030u, sub_000DC030, 0u); /* call 0x000DC030 */

loc_00117EA7: ;
    PUSH32(esp, 0x00117EACu); RECOMP_ABI_CALL_POP(0x000E2B80u, sub_000E2B80, 0u); /* call 0x000E2B80 */

loc_00117EAC: ;
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00117EB8; /* jne: not equal / not zero */

loc_00117EB0: ;
    edx = esi;
    POP32(esp, esi);
    g_seh_ebp = ebp; sub_0010CA20(); return; /* tail jmp 0x0010CA20 */

loc_00117EB8: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_00117EC0
 * Original: 0x00117EC0 - 0x0011886E (2478 bytes, 740 insns)
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00117EC0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00117EC0: ;
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x10;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    SET_LO8(eax, MEM8(esp + 0x18));
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x1C);
    ecx = MEM32(ebp + 0x338);
    PUSH32(esp, esi);
    esi = MEM32(esp + 0x24);
    PUSH32(esp, edi);
    edi = MEM32(ebp + 0x32C);
    MEM8(ebp + 0x131) = LO8(eax);
    eax = edi + ecx * 8;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, eax (32-bit) */
    MEM32(esp + 0x14) = eax;
    if (CMP_AE(_fa, _fb)) goto loc_00117F65; /* jae: above or equal (unsigned >=) */

loc_00117EF0: ;
    RECOMP_BACKEDGE();
    _fa = (uint32_t)(MEM8(edi)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00117F5E; /* jne: not equal / not zero */

loc_00117EF5: ;
    edx = MEM32(edi + 4);
    edx = edx & 0x8008;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x8008) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0x8008 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00117F5E; /* jne: not equal / not zero */

loc_00117F06: ;
    esi = MEM32(edi);
    ecx = MEM32(esi + 0x24);
    ecx = ZX16(MEM16(ecx + 0x1E));
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO16(ecx)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ecx), 0 (16-bit) */
    MEM32(esp + 0x24) = ecx;
    if (CMP_BE(_fa, _fb)) goto loc_00117F5E; /* jbe: below or equal (unsigned <=) */

loc_00117F1A: ;
    /* nop */

loc_00117F20: ;
    RECOMP_BACKEDGE();
    eax = MEM32(esi + 0x24);
    eax = MEM32(eax + 0x18);
    edx = ZX16(LO16(ebx));
    eax = MEM32(eax + edx * 4);
    edx = MEM32(eax + 4);
    edx = edx >> 14;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00117F54; /* je: equal / zero */

loc_00117F37: ;
    SET_LO8(eax, MEM8(eax + 2));
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 2);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00117F54; /* je: equal / zero */

loc_00117F41: ;
    SET_LO8(ecx, LO8(ebx));
    eax = esi;
    PUSH32(esp, 0x00117F4Au); RECOMP_ABI_CALL_POP(0x000DFF50u, sub_000DFF50, 0u); /* call 0x000DFF50 */

loc_00117F4A: ;
    ecx = MEM32(esp + 0x24);
    _fb = (uint32_t)(0xFFFF) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + 0xFFFF;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_00117F54: ;
    ebx++;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO16(ebx)) & 0xFFFFu; _fb = (uint32_t)(LO16(ecx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ebx), LO16(ecx) (16-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00117F20; /* jb: below (unsigned <) */

loc_00117F5A: ;
    eax = MEM32(esp + 0x14);

loc_00117F5E: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 8;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, eax (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00117EF0; /* jb: below (unsigned <) */

loc_00117F65: ;
    ebx = MEM32(ebp + 0x32C);
    ecx = MEM32(ebp + 0x338);
    eax = ebx + ecx * 8;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, eax (32-bit) */
    MEM32(esp + 0x24) = ebx;
    MEM32(esp + 0x10) = eax;
    if (CMP_AE(_fa, _fb)) goto loc_00117FD5; /* jae: above or equal (unsigned >=) */

loc_00117F80: ;
    RECOMP_BACKEDGE();
    _fa = (uint32_t)(MEM8(ebx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebx), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00117FC6; /* jne: not equal / not zero */

loc_00117F85: ;
    esi = MEM32(ebx);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(eax, MEM16(esi + 2));
    MEM32(esp + 0x14) = eax;
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 2);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00117FA7; /* je: equal / zero */

loc_00117F98: ;
    MEM8(esi + 8) = MEM8(esi + 8) | 0x18;
    _fa = (uint32_t)(MEM8(esi + 8)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */
    eax = esi;
    edi = ebp;
    PUSH32(esp, 0x00117FA5u); RECOMP_ABI_CALL_POP(0x000DB880u, sub_000DB880, 0u); /* call 0x000DB880 */

loc_00117FA5: ;
    goto loc_00117FC6;

loc_00117FA7: ;
    edx = MEM32(esp + 0x28);
    PUSH32(esp, 0);
    PUSH32(esp, edx);
    edi = esi;
    PUSH32(esp, 0x00117FB5u); RECOMP_ABI_CALL_POP(0x000DE850u, sub_000DE850, 8u); /* call 0x000DE850 */

loc_00117FB5: ;
    eax = MEM32(esp + 0x14);
    PUSH32(esp, eax);
    PUSH32(esp, esi);
    ebx = ebp;
    PUSH32(esp, 0x00117FC2u); RECOMP_ABI_CALL_POP(0x000E8050u, sub_000E8050, 8u); /* call 0x000E8050 */

loc_00117FC2: ;
    ebx = MEM32(esp + 0x24);

loc_00117FC6: ;
    eax = MEM32(esp + 0x10);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + 8;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, eax (32-bit) */
    MEM32(esp + 0x24) = ebx;
    if (CMP_B(_fa, _fb)) goto loc_00117F80; /* jb: below (unsigned <) */

loc_00117FD5: ;
    ecx = ebp + 0x2D0;
    MEM32(esp + 0x24) = ecx;
    MEM32(esp + 0x14) = 3;

loc_00117FE7: ;
    RECOMP_BACKEDGE();
    eax = MEM32(esp + 0x24);
    ebx = MEM32(eax + -12);
    edx = MEM32(eax);
    eax = ebx + edx * 4;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, eax (32-bit) */
    MEM32(esp + 0x10) = ebx;
    MEM32(esp + 0x1C) = eax;
    if (CMP_AE(_fa, _fb)) goto loc_00118055; /* jae: above or equal (unsigned >=) */

loc_00117FFF: ;
    /* nop */

loc_00118000: ;
    RECOMP_BACKEDGE();
    _fa = (uint32_t)(MEM8(ebx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebx), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00118046; /* jne: not equal / not zero */

loc_00118005: ;
    esi = MEM32(ebx);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(eax, MEM16(esi + 2));
    MEM32(esp + 0x18) = eax;
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 2);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00118027; /* je: equal / zero */

loc_00118018: ;
    MEM8(esi + 8) = MEM8(esi + 8) | 0x18;
    _fa = (uint32_t)(MEM8(esi + 8)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */
    eax = esi;
    edi = ebp;
    PUSH32(esp, 0x00118025u); RECOMP_ABI_CALL_POP(0x000DB880u, sub_000DB880, 0u); /* call 0x000DB880 */

loc_00118025: ;
    goto loc_00118046;

loc_00118027: ;
    eax = MEM32(esp + 0x28);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    edi = esi;
    PUSH32(esp, 0x00118035u); RECOMP_ABI_CALL_POP(0x000DE850u, sub_000DE850, 8u); /* call 0x000DE850 */

loc_00118035: ;
    ecx = MEM32(esp + 0x18);
    PUSH32(esp, ecx);
    PUSH32(esp, esi);
    ebx = ebp;
    PUSH32(esp, 0x00118042u); RECOMP_ABI_CALL_POP(0x000E8050u, sub_000E8050, 8u); /* call 0x000E8050 */

loc_00118042: ;
    ebx = MEM32(esp + 0x10);

loc_00118046: ;
    eax = MEM32(esp + 0x1C);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + 4;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, eax (32-bit) */
    MEM32(esp + 0x10) = ebx;
    if (CMP_B(_fa, _fb)) goto loc_00118000; /* jb: below (unsigned <) */

loc_00118055: ;
    ecx = MEM32(esp + 0x24);
    eax = MEM32(esp + 0x14);
    _fb = (uint32_t)(0x20) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x20;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM32(esp + 0x24) = ecx;
    MEM32(esp + 0x14) = eax;
    if ((_fa != 0)) goto loc_00117FE7; /* jne: not equal / not zero */

loc_0011806F: ;
    ebx = MEM32(ebp + 0x34C);
    edx = MEM32(ebp + 0x358);
    eax = ebx + edx * 4;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, eax (32-bit) */
    MEM32(esp + 0x24) = ebx;
    MEM32(esp + 0x18) = eax;
    if (CMP_AE(_fa, _fb)) goto loc_001180E5; /* jae: above or equal (unsigned >=) */

loc_0011808A: ;
    /* nop */

loc_00118090: ;
    RECOMP_BACKEDGE();
    _fa = (uint32_t)(MEM8(ebx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebx), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_001180D6; /* jne: not equal / not zero */

loc_00118095: ;
    esi = MEM32(ebx);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(eax, MEM16(esi + 2));
    MEM32(esp + 0x1C) = eax;
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 2);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_001180B7; /* je: equal / zero */

loc_001180A8: ;
    MEM8(esi + 8) = MEM8(esi + 8) | 0x18;
    _fa = (uint32_t)(MEM8(esi + 8)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */
    eax = esi;
    edi = ebp;
    PUSH32(esp, 0x001180B5u); RECOMP_ABI_CALL_POP(0x000DB880u, sub_000DB880, 0u); /* call 0x000DB880 */

loc_001180B5: ;
    goto loc_001180D6;

loc_001180B7: ;
    eax = MEM32(esp + 0x28);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    edi = esi;
    PUSH32(esp, 0x001180C5u); RECOMP_ABI_CALL_POP(0x000DE850u, sub_000DE850, 8u); /* call 0x000DE850 */

loc_001180C5: ;
    ecx = MEM32(esp + 0x1C);
    PUSH32(esp, ecx);
    PUSH32(esp, esi);
    ebx = ebp;
    PUSH32(esp, 0x001180D2u); RECOMP_ABI_CALL_POP(0x000E8050u, sub_000E8050, 8u); /* call 0x000E8050 */

loc_001180D2: ;
    ebx = MEM32(esp + 0x24);

loc_001180D6: ;
    eax = MEM32(esp + 0x18);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + 4;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, eax (32-bit) */
    MEM32(esp + 0x24) = ebx;
    if (CMP_B(_fa, _fb)) goto loc_00118090; /* jb: below (unsigned <) */

loc_001180E5: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edx = eax;
    MEM32(ebp + 0x340) = eax;
    MEM32(ebp + 0x344) = eax;
    MEM32(ebp + 0x348) = eax;
    eax = MEM32(ebp + 0x32C);
    ebx = MEM32(ebp + 0x338);
    ecx = eax + edx * 8;
    edi = eax + edx * 8;
    edx = ebx;
    _fa = ((int64_t)(int32_t)(edx) * (int64_t)(int32_t)(0x64) != (int64_t)(int32_t)((uint32_t)(edx) * (uint32_t)(0x64))); /* imul: CF = OF = the product did not fit */
    edx = (uint32_t)((int32_t)edx * (int32_t)0x64);
    eax = 0x51EB851F;
    { uint64_t _r = (uint64_t)eax * (uint64_t)edx;
      _fa = (_r >> 32) != 0;
      eax = (uint32_t)_r; edx = (uint32_t)(_r >> 32); }
    eax = MEM32(ebp + 0x340);
    edx = edx >> 5;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + eax;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = MEM32(ebp + 0x32C);
    edx = eax + edx * 8 + 8;
    ebx = eax + ebx * 8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ebx (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00118137; /* jb: below (unsigned <) */

loc_00118135: ;
    edx = ebx;

loc_00118137: ;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edx (32-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_0011817B; /* jae: above or equal (unsigned >=) */

loc_0011813B: ;
    goto loc_00118140;

    /* nop */

loc_00118140: ;
    RECOMP_BACKEDGE();
    SET_LO8(eax, MEM8(ecx));
    SET_LO8(eax, LO8(eax) & 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    if ((_fa != 0)) goto loc_00118148; /* jne: not equal / not zero */

loc_00118146: ;
    esi = MEM32(ecx);

loc_00118148: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00118174; /* jne: not equal / not zero */

loc_0011814C: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, ecx (32-bit) */
    eax = MEM32(ecx);
    MEM32(edi) = eax;
    eax = MEM32(ecx + 4);
    MEM32(edi + 4) = eax;
    if (CMP_EQ(_fa, _fb)) goto loc_0011816C; /* je: equal / zero */

loc_0011815A: ;
    eax = edi;
    _fb = (uint32_t)(MEM32(ebp + 0x32C)) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - MEM32(ebp + 0x32C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = (uint32_t)(((int32_t)(int32_t)(eax)) >> ((3) & 31u));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    MEM16(esi + 0x34) = LO16(eax);
    MEM32(ecx) = MEM32(ecx) | 1;
    _fa = (uint32_t)(MEM32(ecx)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */

loc_0011816C: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 8;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 8;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    goto loc_00118177;

loc_00118174: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 8;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_00118177: ;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edx (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00118140; /* jb: below (unsigned <) */

loc_0011817B: ;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ebx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_001181A8; /* jne: not equal / not zero */

loc_0011817F: ;
    ecx = MEM32(ebp + 0x32C);
    edx = MEM32(ebp + 0x348);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    edi = edi - ecx;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    edi = (uint32_t)(((int32_t)(int32_t)(edi)) >> ((3) & 31u));
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    MEM32(ebp + 0x338) = edi;
    MEM32(ebp + 0x334) = edx;
    MEM32(ebp + 0x348) = 0;
    edi = ecx;

loc_001181A8: ;
    eax = MEM32(ebp + 0x32C);
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ecx = ecx - eax;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    ecx = (uint32_t)(((int32_t)(int32_t)(ecx)) >> ((3) & 31u));
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    edi = edi - eax;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    edi = (uint32_t)(((int32_t)(int32_t)(edi)) >> ((3) & 31u));
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    MEM32(ebp + 0x340) = ecx;
    MEM32(ebp + 0x344) = edi;
    ecx = ebp + 0x2D8;
    MEM32(esp + 0x28) = 3;

loc_001181D2: ;
    RECOMP_BACKEDGE();
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(ecx) = eax;
    MEM32(ecx + 4) = eax;
    MEM32(ecx + 8) = eax;
    edx = MEM32(ecx + -8);
    ebx = MEM32(ecx + -20);
    _fa = ((int64_t)(int32_t)(edx) * (int64_t)(int32_t)(0x64) != (int64_t)(int32_t)((uint32_t)(edx) * (uint32_t)(0x64))); /* imul: CF = OF = the product did not fit */
    edx = (uint32_t)((int32_t)edx * (int32_t)0x64);
    edi = ebx + eax * 4;
    ebx = ebx + eax * 4;
    eax = 0x51EB851F;
    { uint64_t _r = (uint64_t)eax * (uint64_t)edx;
      _fa = (_r >> 32) != 0;
      eax = (uint32_t)_r; edx = (uint32_t)(_r >> 32); }
    eax = MEM32(ecx);
    edx = edx >> 5;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + eax;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = MEM32(ecx + -20);
    eax = eax + edx * 4 + 4;
    edx = MEM32(ecx + -20);
    MEM32(esp + 0x24) = eax;
    eax = MEM32(ecx + -8);
    eax = edx + eax * 4;
    edx = MEM32(esp + 0x24);
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, eax (32-bit) */
    MEM32(esp + 0x1C) = eax;
    if (CMP_B(_fa, _fb)) goto loc_0011821B; /* jb: below (unsigned <) */

loc_00118219: ;
    edx = eax;

loc_0011821B: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, edx (32-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00118256; /* jae: above or equal (unsigned >=) */

loc_0011821F: ;
    /* nop */

loc_00118220: ;
    RECOMP_BACKEDGE();
    SET_LO8(eax, MEM8(edi));
    SET_LO8(eax, LO8(eax) & 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    if ((_fa != 0)) goto loc_00118228; /* jne: not equal / not zero */

loc_00118226: ;
    esi = MEM32(edi);

loc_00118228: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0011824B; /* jne: not equal / not zero */

loc_0011822C: ;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, edi (32-bit) */
    eax = MEM32(edi);
    MEM32(ebx) = eax;
    if (CMP_EQ(_fa, _fb)) goto loc_00118243; /* je: equal / zero */

loc_00118234: ;
    eax = ebx;
    _fb = (uint32_t)(MEM32(ecx + -20)) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - MEM32(ecx + -20);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = (uint32_t)(((int32_t)(int32_t)(eax)) >> ((2) & 31u));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    MEM16(esi + 0x34) = LO16(eax);
    MEM32(edi) = MEM32(edi) | 1;
    _fa = (uint32_t)(MEM32(edi)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */

loc_00118243: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 4;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + 4;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    goto loc_0011824E;

loc_0011824B: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 4;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_0011824E: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, edx (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00118220; /* jb: below (unsigned <) */

loc_00118252: ;
    eax = MEM32(esp + 0x1C);

loc_00118256: ;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, eax (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00118274; /* jne: not equal / not zero */

loc_0011825A: ;
    edi = MEM32(ecx + -20);
    edx = MEM32(ecx + 8);
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ebx = ebx - edi;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    ebx = (uint32_t)(((int32_t)(int32_t)(ebx)) >> ((2) & 31u));
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    MEM32(ecx + -8) = ebx;
    MEM32(ecx + -12) = edx;
    MEM32(ecx + 8) = 0;
    ebx = edi;

loc_00118274: ;
    eax = MEM32(ecx + -20);
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    edi = edi - eax;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ebx = ebx - eax;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(esp + 0x28);
    edi = (uint32_t)(((int32_t)(int32_t)(edi)) >> ((2) & 31u));
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    ebx = (uint32_t)(((int32_t)(int32_t)(ebx)) >> ((2) & 31u));
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    MEM32(ecx) = edi;
    MEM32(ecx + 4) = ebx;
    _fb = (uint32_t)(0x20) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x20;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM32(esp + 0x28) = eax;
    if ((_fa != 0)) goto loc_001181D2; /* jne: not equal / not zero */

loc_00118298: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(ebp + 0x360) = eax;
    MEM32(ebp + 0x364) = eax;
    MEM32(ebp + 0x368) = eax;
    ecx = MEM32(ebp + 0x34C);
    ebx = MEM32(ebp + 0x358);
    edx = eax;
    ecx = ecx + eax * 4;
    eax = MEM32(ebp + 0x34C);
    edi = eax + edx * 4;
    edx = ebx;
    _fa = ((int64_t)(int32_t)(edx) * (int64_t)(int32_t)(0x64) != (int64_t)(int32_t)((uint32_t)(edx) * (uint32_t)(0x64))); /* imul: CF = OF = the product did not fit */
    edx = (uint32_t)((int32_t)edx * (int32_t)0x64);
    eax = 0x51EB851F;
    { uint64_t _r = (uint64_t)eax * (uint64_t)edx;
      _fa = (_r >> 32) != 0;
      eax = (uint32_t)_r; edx = (uint32_t)(_r >> 32); }
    eax = MEM32(ebp + 0x360);
    edx = edx >> 5;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + eax;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = MEM32(ebp + 0x34C);
    edx = eax + edx * 4 + 4;
    ebx = eax + ebx * 4;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ebx (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_001182F0; /* jb: below (unsigned <) */

loc_001182EE: ;
    edx = ebx;

loc_001182F0: ;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edx (32-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00118329; /* jae: above or equal (unsigned >=) */

loc_001182F4: ;
    RECOMP_BACKEDGE();
    SET_LO8(eax, MEM8(ecx));
    SET_LO8(eax, LO8(eax) & 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    if ((_fa != 0)) goto loc_001182FC; /* jne: not equal / not zero */

loc_001182FA: ;
    esi = MEM32(ecx);

loc_001182FC: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00118322; /* jne: not equal / not zero */

loc_00118300: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, ecx (32-bit) */
    eax = MEM32(ecx);
    MEM32(edi) = eax;
    if (CMP_EQ(_fa, _fb)) goto loc_0011831A; /* je: equal / zero */

loc_00118308: ;
    eax = edi;
    _fb = (uint32_t)(MEM32(ebp + 0x34C)) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - MEM32(ebp + 0x34C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = (uint32_t)(((int32_t)(int32_t)(eax)) >> ((2) & 31u));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    MEM16(esi + 0x34) = LO16(eax);
    MEM32(ecx) = MEM32(ecx) | 1;
    _fa = (uint32_t)(MEM32(ecx)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */

loc_0011831A: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 4;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    goto loc_00118325;

loc_00118322: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_00118325: ;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edx (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_001182F4; /* jb: below (unsigned <) */

loc_00118329: ;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ebx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00118356; /* jne: not equal / not zero */

loc_0011832D: ;
    ecx = MEM32(ebp + 0x34C);
    edx = MEM32(ebp + 0x368);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    edi = edi - ecx;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    edi = (uint32_t)(((int32_t)(int32_t)(edi)) >> ((2) & 31u));
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    MEM32(ebp + 0x358) = edi;
    MEM32(ebp + 0x354) = edx;
    MEM32(ebp + 0x368) = 0;
    edi = ecx;

loc_00118356: ;
    eax = MEM32(ebp + 0x34C);
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ecx = ecx - eax;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    edi = edi - eax;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ecx = (uint32_t)(((int32_t)(int32_t)(ecx)) >> ((2) & 31u));
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    MEM32(ebp + 0x360) = ecx;
    edi = (uint32_t)(((int32_t)(int32_t)(edi)) >> ((2) & 31u));
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    MEM32(ebp + 0x364) = edi;
    MEM32(ebp + 0x468) = eax;
    MEM32(ebp + 0x46C) = eax;
    MEM32(ebp + 0x470) = eax;
    ecx = MEM32(ebp + 0x454);
    ebx = MEM32(ebp + 0x460);
    edx = eax;
    ecx = ecx + eax * 8;
    eax = MEM32(ebp + 0x454);
    edi = eax + edx * 8;
    edx = ebx;
    _fa = ((int64_t)(int32_t)(edx) * (int64_t)(int32_t)(0x64) != (int64_t)(int32_t)((uint32_t)(edx) * (uint32_t)(0x64))); /* imul: CF = OF = the product did not fit */
    edx = (uint32_t)((int32_t)edx * (int32_t)0x64);
    eax = 0x51EB851F;
    { uint64_t _r = (uint64_t)eax * (uint64_t)edx;
      _fa = (_r >> 32) != 0;
      eax = (uint32_t)_r; edx = (uint32_t)(_r >> 32); }
    eax = MEM32(ebp + 0x468);
    edx = edx >> 5;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + eax;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = MEM32(ebp + 0x454);
    edx = eax + edx * 8 + 8;
    ebx = eax + ebx * 8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ebx (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_001183CA; /* jb: below (unsigned <) */

loc_001183C8: ;
    edx = ebx;

loc_001183CA: ;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edx (32-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_0011840B; /* jae: above or equal (unsigned >=) */

loc_001183CE: ;
    edi = edi;

loc_001183D0: ;
    RECOMP_BACKEDGE();
    SET_LO8(eax, MEM8(ecx));
    SET_LO8(eax, LO8(eax) & 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    if ((_fa != 0)) goto loc_001183D8; /* jne: not equal / not zero */

loc_001183D6: ;
    esi = MEM32(ecx);

loc_001183D8: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00118404; /* jne: not equal / not zero */

loc_001183DC: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, ecx (32-bit) */
    eax = MEM32(ecx);
    MEM32(edi) = eax;
    eax = MEM32(ecx + 4);
    MEM32(edi + 4) = eax;
    if (CMP_EQ(_fa, _fb)) goto loc_001183FC; /* je: equal / zero */

loc_001183EA: ;
    eax = edi;
    _fb = (uint32_t)(MEM32(ebp + 0x454)) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - MEM32(ebp + 0x454);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = (uint32_t)(((int32_t)(int32_t)(eax)) >> ((3) & 31u));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    MEM16(esi + 0x36) = LO16(eax);
    MEM32(ecx) = MEM32(ecx) | 1;
    _fa = (uint32_t)(MEM32(ecx)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */

loc_001183FC: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 8;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 8;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    goto loc_00118407;

loc_00118404: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 8;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_00118407: ;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edx (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_001183D0; /* jb: below (unsigned <) */

loc_0011840B: ;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ebx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00118438; /* jne: not equal / not zero */

loc_0011840F: ;
    ecx = MEM32(ebp + 0x454);
    edx = MEM32(ebp + 0x470);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    edi = edi - ecx;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    edi = (uint32_t)(((int32_t)(int32_t)(edi)) >> ((3) & 31u));
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    MEM32(ebp + 0x460) = edi;
    MEM32(ebp + 0x45C) = edx;
    MEM32(ebp + 0x470) = 0;
    edi = ecx;

loc_00118438: ;
    eax = MEM32(ebp + 0x454);
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ecx = ecx - eax;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    ecx = (uint32_t)(((int32_t)(int32_t)(ecx)) >> ((3) & 31u));
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    edi = edi - eax;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    edi = (uint32_t)(((int32_t)(int32_t)(edi)) >> ((3) & 31u));
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    MEM32(ebp + 0x468) = ecx;
    MEM32(ebp + 0x46C) = edi;
    ecx = ebp + 0x400;
    MEM32(esp + 0x28) = 3;

loc_00118462: ;
    RECOMP_BACKEDGE();
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(ecx) = eax;
    MEM32(ecx + 4) = eax;
    MEM32(ecx + 8) = eax;
    edx = MEM32(ecx + -8);
    ebx = MEM32(ecx + -20);
    _fa = ((int64_t)(int32_t)(edx) * (int64_t)(int32_t)(0x64) != (int64_t)(int32_t)((uint32_t)(edx) * (uint32_t)(0x64))); /* imul: CF = OF = the product did not fit */
    edx = (uint32_t)((int32_t)edx * (int32_t)0x64);
    edi = ebx + eax * 4;
    ebx = ebx + eax * 4;
    eax = 0x51EB851F;
    { uint64_t _r = (uint64_t)eax * (uint64_t)edx;
      _fa = (_r >> 32) != 0;
      eax = (uint32_t)_r; edx = (uint32_t)(_r >> 32); }
    eax = MEM32(ecx);
    edx = edx >> 5;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + eax;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = MEM32(ecx + -20);
    eax = eax + edx * 4 + 4;
    edx = MEM32(ecx + -20);
    MEM32(esp + 0x24) = eax;
    eax = MEM32(ecx + -8);
    eax = edx + eax * 4;
    edx = MEM32(esp + 0x24);
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, eax (32-bit) */
    MEM32(esp + 0x1C) = eax;
    if (CMP_B(_fa, _fb)) goto loc_001184AB; /* jb: below (unsigned <) */

loc_001184A9: ;
    edx = eax;

loc_001184AB: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, edx (32-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_001184E6; /* jae: above or equal (unsigned >=) */

loc_001184AF: ;
    /* nop */

loc_001184B0: ;
    RECOMP_BACKEDGE();
    SET_LO8(eax, MEM8(edi));
    SET_LO8(eax, LO8(eax) & 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    if ((_fa != 0)) goto loc_001184B8; /* jne: not equal / not zero */

loc_001184B6: ;
    esi = MEM32(edi);

loc_001184B8: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_001184DB; /* jne: not equal / not zero */

loc_001184BC: ;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, edi (32-bit) */
    eax = MEM32(edi);
    MEM32(ebx) = eax;
    if (CMP_EQ(_fa, _fb)) goto loc_001184D3; /* je: equal / zero */

loc_001184C4: ;
    eax = ebx;
    _fb = (uint32_t)(MEM32(ecx + -20)) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - MEM32(ecx + -20);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = (uint32_t)(((int32_t)(int32_t)(eax)) >> ((2) & 31u));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    MEM16(esi + 0x36) = LO16(eax);
    MEM32(edi) = MEM32(edi) | 1;
    _fa = (uint32_t)(MEM32(edi)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */

loc_001184D3: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 4;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + 4;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    goto loc_001184DE;

loc_001184DB: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 4;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_001184DE: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, edx (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_001184B0; /* jb: below (unsigned <) */

loc_001184E2: ;
    eax = MEM32(esp + 0x1C);

loc_001184E6: ;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, eax (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00118504; /* jne: not equal / not zero */

loc_001184EA: ;
    edi = MEM32(ecx + -20);
    edx = MEM32(ecx + 8);
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ebx = ebx - edi;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    ebx = (uint32_t)(((int32_t)(int32_t)(ebx)) >> ((2) & 31u));
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    MEM32(ecx + -8) = ebx;
    MEM32(ecx + -12) = edx;
    MEM32(ecx + 8) = 0;
    ebx = edi;

loc_00118504: ;
    eax = MEM32(ecx + -20);
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    edi = edi - eax;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ebx = ebx - eax;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(esp + 0x28);
    edi = (uint32_t)(((int32_t)(int32_t)(edi)) >> ((2) & 31u));
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    ebx = (uint32_t)(((int32_t)(int32_t)(ebx)) >> ((2) & 31u));
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    MEM32(ecx) = edi;
    MEM32(ecx + 4) = ebx;
    _fb = (uint32_t)(0x20) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x20;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM32(esp + 0x28) = eax;
    if ((_fa != 0)) goto loc_00118462; /* jne: not equal / not zero */

loc_00118528: ;
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(ebp + 0x488) = ebx;
    MEM32(ebp + 0x48C) = ebx;
    MEM32(ebp + 0x490) = ebx;
    ecx = MEM32(ebp + 0x474);
    eax = ebx;
    ecx = ecx + eax * 4;
    eax = MEM32(ebp + 0x474);
    edx = ebx;
    edi = eax + edx * 4;
    edx = MEM32(ebp + 0x480);
    _fa = ((int64_t)(int32_t)(edx) * (int64_t)(int32_t)(0x64) != (int64_t)(int32_t)((uint32_t)(edx) * (uint32_t)(0x64))); /* imul: CF = OF = the product did not fit */
    edx = (uint32_t)((int32_t)edx * (int32_t)0x64);
    eax = 0x51EB851F;
    { uint64_t _r = (uint64_t)eax * (uint64_t)edx;
      _fa = (_r >> 32) != 0;
      eax = (uint32_t)_r; edx = (uint32_t)(_r >> 32); }
    edx = edx >> 5;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = ebx;
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + eax;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = MEM32(ebp + 0x474);
    edx = eax + edx * 4 + 4;
    MEM32(esp + 0x28) = edx;
    edx = eax;
    eax = MEM32(ebp + 0x480);
    eax = edx + eax * 4;
    edx = MEM32(esp + 0x28);
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, eax (32-bit) */
    MEM32(esp + 0x24) = eax;
    if (CMP_B(_fa, _fb)) goto loc_00118590; /* jb: below (unsigned <) */

loc_0011858E: ;
    edx = eax;

loc_00118590: ;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edx (32-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_001185CD; /* jae: above or equal (unsigned >=) */

loc_00118594: ;
    RECOMP_BACKEDGE();
    SET_LO8(eax, MEM8(ecx));
    SET_LO8(eax, LO8(eax) & 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    if ((_fa != 0)) goto loc_0011859C; /* jne: not equal / not zero */

loc_0011859A: ;
    esi = MEM32(ecx);

loc_0011859C: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_001185C2; /* jne: not equal / not zero */

loc_001185A0: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, ecx (32-bit) */
    eax = MEM32(ecx);
    MEM32(edi) = eax;
    if (CMP_EQ(_fa, _fb)) goto loc_001185BA; /* je: equal / zero */

loc_001185A8: ;
    eax = edi;
    _fb = (uint32_t)(MEM32(ebp + 0x474)) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - MEM32(ebp + 0x474);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = (uint32_t)(((int32_t)(int32_t)(eax)) >> ((2) & 31u));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    MEM16(esi + 0x36) = LO16(eax);
    MEM32(ecx) = MEM32(ecx) | 1;
    _fa = (uint32_t)(MEM32(ecx)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */

loc_001185BA: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 4;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    goto loc_001185C5;

loc_001185C2: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_001185C5: ;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edx (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00118594; /* jb: below (unsigned <) */

loc_001185C9: ;
    eax = MEM32(esp + 0x24);

loc_001185CD: ;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, eax (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_001185F6; /* jne: not equal / not zero */

loc_001185D1: ;
    ecx = MEM32(ebp + 0x474);
    edx = MEM32(ebp + 0x490);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    edi = edi - ecx;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    edi = (uint32_t)(((int32_t)(int32_t)(edi)) >> ((2) & 31u));
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    MEM32(ebp + 0x480) = edi;
    MEM32(ebp + 0x47C) = edx;
    MEM32(ebp + 0x490) = ebx;
    edi = ecx;

loc_001185F6: ;
    eax = MEM32(ebp + 0x474);
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ecx = ecx - eax;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    edi = edi - eax;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    SET_LO8(eax, MEM8(ebp + 0x135));
    ecx = (uint32_t)(((int32_t)(int32_t)(ecx)) >> ((2) & 31u));
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    edi = (uint32_t)(((int32_t)(int32_t)(edi)) >> ((2) & 31u));
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    MEM32(ebp + 0x488) = ecx;
    MEM32(ebp + 0x48C) = edi;
    if (CMP_EQ(_fa, _fb)) goto loc_00118627; /* je: equal / zero */

loc_0011861C: ;
    PUSH32(esp, 0xFFFFFFFFu);
    PUSH32(esp, ebx);
    PUSH32(esp, ebx);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, 0x00118627u); RECOMP_ABI_CALL_POP(0x000E8C40u, sub_000E8C40, 20u); /* call 0x000E8C40 */

loc_00118627: ;
    MEM32(ebp + 0x620) = ebx;
    MEM32(ebp + 0x61C) = ebx;
    MEM32(ebp + 0x628) = ebx;
    MEM32(ebp + 0x62C) = ebx;
    MEM32(ebp + 0x630) = ebx;
    eax = MEM32(0x2414F0);
    MEM16(eax + 0xA) = LO16(ebx);
    MEM16(eax + 2) = LO16(ebx);
    edi = MEM32(0x24123C);
    PUSH32(esp, 0x0011865Du); RECOMP_ABI_CALL_POP(0x0006FF40u, sub_0006FF40, 0u); /* call 0x0006FF40 */

loc_0011865D: ;
    PUSH32(esp, 0x00118662u); RECOMP_ABI_CALL_POP(0x0010CC70u, sub_0010CC70, 0u); /* call 0x0010CC70 */

loc_00118662: ;
    edx = MEM32(0x2411D4);
    MEM32(edx) = ebx;
    MEM32(edx + 4) = ebx;
    eax = edx + 0x10;
    ecx = 0x200;

loc_00118675: ;
    RECOMP_BACKEDGE();
    MEM16(eax) = 0xFFFF;
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x10;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_00118675; /* jne: not equal / not zero */

loc_00118680: ;
    MEM32(edx + 0x2008) = ebx;
    MEM32(edx + 0x200C) = ebx;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edi = edx + 0x4010;
    ecx = 0x40;
    { uint32_t _i; int32_t _st = RECOMP_DF_STEP(4); for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*_st) = eax; edi += ecx * _st; }
    ecx = 0; /* rep stosd */
    MEM8(edx + 0x4110) = LO8(eax);
    MEM8(edx + 0x411C) = LO8(eax);
    edx = MEM32(0x2411D8);
    MEM32(edx) = ebx;
    ecx = edx + 4;
    MEM32(ecx) = eax;
    MEM32(ecx + 4) = eax;
    MEM32(ecx + 8) = eax;
    MEM32(ecx + 0xC) = eax;
    MEM32(ecx + 0x10) = eax;
    MEM32(ecx + 0x14) = eax;
    MEM32(ecx + 0x18) = eax;
    MEM32(ecx + 0x1C) = eax;
    ecx = edx + 0x24;
    MEM32(ecx) = eax;
    MEM32(ecx + 4) = eax;
    MEM32(ecx + 8) = eax;
    MEM32(ecx + 0xC) = eax;
    MEM32(ecx + 0x10) = eax;
    MEM32(ecx + 0x14) = eax;
    MEM32(ecx + 0x18) = eax;
    MEM32(ecx + 0x1C) = eax;
    ecx = edx + 0x2044;
    MEM32(ecx) = eax;
    MEM32(ecx + 4) = eax;
    MEM32(ecx + 8) = eax;
    MEM32(ecx + 0xC) = eax;
    MEM32(ecx + 0x10) = eax;
    MEM32(ecx + 0x14) = eax;
    MEM32(ecx + 0x18) = eax;
    MEM32(ecx + 0x1C) = eax;
    edi = edx + 0x2064;
    ecx = 0x100;
    { uint32_t _i; int32_t _st = RECOMP_DF_STEP(4); for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*_st) = eax; edi += ecx * _st; }
    ecx = 0; /* rep stosd */
    MEM8(edx + 0x2464) = LO8(eax);
    edx = MEM32(0x22A6C8);
    ecx = 0x40;
    edi = edx + 0x4738;
    { uint32_t _i; int32_t _st = RECOMP_DF_STEP(4); for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*_st) = eax; edi += ecx * _st; }
    ecx = 0; /* rep stosd */
    MEM32(edx + 0x4734) = ebx;
    MEM32(edx + 0x700) = ebx;
    MEM32(edx + 0x470C) = 0xFFFFFFFFu;
    esi = MEM32(0x238834);
    SET_LO8(eax, MEM8(esi + 0x24));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 5 (8-bit) */
    MEM32(0x241500) = ebx;
    MEM32(0x241504) = ebx;
    ebx = esi + 0x24;
    edi = esi;
    if (CMP_NE(_fa, _fb)) goto loc_00118762; /* jne: not equal / not zero */

loc_0011875A: ;
    PUSH32(esp, esi);
    PUSH32(esp, 0x00118760u); RECOMP_ABI_CALL_POP(0x0010A3A0u, sub_0010A3A0, 4u); /* call 0x0010A3A0 */

loc_00118760: ;
    goto loc_00118771;

loc_00118762: ;
    _fa = (uint32_t)(MEM16(esi + 0x22)) & 0xFFFFu; _fb = (uint32_t)(0xC8) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esi + 0x22), 0xC8 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00118771; /* jne: not equal / not zero */

loc_0011876A: ;
    PUSH32(esp, 0x0011876Fu); RECOMP_ABI_CALL_POP(0x00109EC0u, sub_00109EC0, 0u); /* call 0x00109EC0 */

loc_0011876F: ;
    MEM8(ebx) = MEM8(ebx) + 1;
    _fa = (uint32_t)(MEM8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */

loc_00118771: ;
    ebx = MEM32(edi);
    MEM16(edi + 0x22) = MEM16(edi + 0x22) + 1;
    _fa = (uint32_t)(MEM16(edi + 0x22)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    PUSH32(esp, 0);
    PUSH32(esp, edi);
    PUSH32(esp, 0x0011877Fu); RECOMP_ABI_CALL_POP(0x001095F0u, sub_001095F0, 8u); /* call 0x001095F0 */

loc_0011877F: ;
    ebx = MEM32(edi + 4);
    PUSH32(esp, 1);
    PUSH32(esp, edi);
    PUSH32(esp, 0x0011878Au); RECOMP_ABI_CALL_POP(0x001095F0u, sub_001095F0, 8u); /* call 0x001095F0 */

loc_0011878A: ;
    ebx = MEM32(edi + 8);
    PUSH32(esp, 2);
    PUSH32(esp, edi);
    PUSH32(esp, 0x00118795u); RECOMP_ABI_CALL_POP(0x001095F0u, sub_001095F0, 8u); /* call 0x001095F0 */

loc_00118795: ;
    eax = MEM32(0x22DDCC);
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM16(eax + 0x6CA) = LO16(ecx);
    MEM16(eax + 0x6C2) = LO16(ecx);
    MEM16(eax + 0x6B2) = LO16(ecx);
    MEM16(eax + 0x6BA) = LO16(ecx);
    MEM16(eax + 0x6AA) = LO16(ecx);
    MEM16(eax + 0x70A) = LO16(ecx);
    MEM16(eax + 0x72A) = LO16(ecx);
    MEM16(eax + 0x6D2) = LO16(ecx);
    MEM16(eax + 0x6DA) = LO16(ecx);
    MEM16(eax + 0x6E2) = LO16(ecx);
    MEM16(eax + 0x6FA) = LO16(ecx);
    MEM16(eax + 0x6F2) = LO16(ecx);
    edx = MEM32(0x22DDCC);
    MEM16(edx + 0x69A) = LO16(ecx);
    eax = MEM32(0x22DDCC);
    MEM16(eax + 0x6EA) = LO16(ecx);
    edx = MEM32(0x22DDCC);
    MEM32(edx + 0x770) = ecx;
    eax = MEM32(0x22DDC8);
    MEM32(0x241464) = ecx;
    MEM32(0x241468) = ecx;
    _fb = (uint32_t)(0x2CD) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x2CD;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edx = 0x20;
    edi = 0x40000000;
    esi = 0x3E800000;
    /* nop */

loc_00118840: ;
    RECOMP_BACKEDGE();
    MEM8(eax + 1) = LO8(ecx);
    MEM8(eax) = LO8(ecx);
    MEM32(eax + 3) = edi;
    MEM32(eax + 7) = esi;
    MEM32(eax + 0xB) = ecx;
    MEM32(eax + 0xF) = ecx;
    MEM32(eax + 0x13) = ecx;
    MEM32(eax + 0x17) = ecx;
    _fb = (uint32_t)(0x24) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x24;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edx--;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_00118840; /* jne: not equal / not zero */

loc_0011885D: ;
    POP32(esp, edi);
    POP32(esp, esi);
    MEM16(ebp + 0x69A) = LO16(ecx);
    POP32(esp, ebp);
    POP32(esp, ebx);
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x10;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

}

/**
 * sub_00118870
 * Original: 0x00118870 - 0x00118929 (185 bytes, 47 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00118870(void)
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

loc_00118870: ;
    fp_push(MEMF(esi + 0x6E0)); /* fld float */
    PUSH32(esp, ebx);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF98)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df98] */
    PUSH32(esp, edi);
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_001188CC; /* jp: parity */

loc_00118885: ;
    eax = MEM32(esi + 0x6E0);
    edi = MEM32(esi + 0x6D4);
    ebx = MEM32(esi + 0x6D8);
    PUSH32(esp, eax);
    PUSH32(esp, edi);
    PUSH32(esp, 0x0011889Eu); RECOMP_ABI_CALL_POP(0x000C2760u, sub_000C2760, 0u); /* call 0x000C2760 */

loc_0011889E: ;
    fp_push(MEMF(esi + 0x6DC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x6E0)); /* fadd dword ptr [esi + 0x6e0] */
    MEM32(esi + 0x6BC) = eax;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEMF(esi + 0x6E0) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF98)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df98] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_001188CC; /* jne: not equal / not zero */

loc_001188C6: ;
    MEM32(esi + 0x6BC) = edi;

loc_001188CC: ;
    fp_push(MEMF(esi + 0x6D0)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF98)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df98] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_00118926; /* jp: parity */

loc_001188DF: ;
    ecx = MEM32(esi + 0x6D0);
    edi = MEM32(esi + 0x6C4);
    ebx = MEM32(esi + 0x6C8);
    PUSH32(esp, ecx);
    PUSH32(esp, edi);
    PUSH32(esp, 0x001188F8u); RECOMP_ABI_CALL_POP(0x000C2760u, sub_000C2760, 0u); /* call 0x000C2760 */

loc_001188F8: ;
    fp_push(MEMF(esi + 0x6CC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x6D0)); /* fadd dword ptr [esi + 0x6d0] */
    MEM32(esi + 0x6B8) = eax;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEMF(esi + 0x6D0) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF98)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df98] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00118926; /* jne: not equal / not zero */

loc_00118920: ;
    MEM32(esi + 0x6B8) = edi;

loc_00118926: ;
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
 * sub_00118930
 * Original: 0x00118930 - 0x00118A09 (217 bytes, 50 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00118930(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00118930: ;
    PUSH32(esp, esi);
    PUSH32(esp, 0x00118936u); RECOMP_ABI_CALL_POP(0x00103450u, sub_00103450, 0u); /* call 0x00103450 */

loc_00118936: ;
    MEM32(0x2414DC) = eax;
    PUSH32(esp, 0x00118940u); RECOMP_ABI_CALL_POP(0x00101800u, sub_00101800, 0u); /* call 0x00101800 */

loc_00118940: ;
    PUSH32(esp, 0x14);
    MEM32(0x2414D8) = eax;
    PUSH32(esp, 0x0011894Cu); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_0011894C: ;
    esi = eax;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM8(esi) = 0xFF;
    MEM32(esi + 4) = 0xBF800000u;
    MEM8(esi + 8) = 0;
    PUSH32(esp, 0x00118964u); RECOMP_ABI_CALL_POP(0x00104F10u, sub_00104F10, 0u); /* call 0x00104F10 */

loc_00118964: ;
    MEM32(esi + 0xC) = eax;
    MEM16(eax) = MEM16(eax) + 1;
    _fa = (uint32_t)(MEM16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    MEM32(esi + 0x10) = 0;
    eax = MEM32(0x22D4C8);
    PUSH32(esp, 0x11B2F0);
    PUSH32(esp, eax);
    edx = 0x4DCB;
    MEM32(0x2414E4) = esi;
    MEM32(0x241510) = 0;
    MEM16(0x241440) = 0x5C36;
    PUSH32(esp, 0x0011899Fu); RECOMP_ABI_CALL_POP(0x000612C0u, sub_000612C0, 8u); /* call 0x000612C0 */

loc_0011899F: ;
    ecx = MEM32(0x22D4C8);
    PUSH32(esp, 0x11B980);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x001189B0u); RECOMP_ABI_CALL_POP(0x00061310u, sub_00061310, 8u); /* call 0x00061310 */

loc_001189B0: ;
    edx = MEM32(0x22D4C8);
    PUSH32(esp, 0x11BAB0);
    PUSH32(esp, edx);
    edx = 0x36B3;
    PUSH32(esp, 0x001189C6u); RECOMP_ABI_CALL_POP(0x000612C0u, sub_000612C0, 8u); /* call 0x000612C0 */

loc_001189C6: ;
    eax = MEM32(0x22D4C8);
    PUSH32(esp, 0x11BC60);
    PUSH32(esp, eax);
    edx = 0x4B0;
    PUSH32(esp, 0x001189DBu); RECOMP_ABI_CALL_POP(0x000612C0u, sub_000612C0, 8u); /* call 0x000612C0 */

loc_001189DB: ;
    ecx = MEM32(0x22D4C8);
    PUSH32(esp, 0x105550);
    PUSH32(esp, ecx);
    edx = 0x1270;
    PUSH32(esp, 0x001189F1u); RECOMP_ABI_CALL_POP(0x000612C0u, sub_000612C0, 8u); /* call 0x000612C0 */

loc_001189F1: ;
    edx = MEM32(0x22D4C8);
    PUSH32(esp, 0x1057B0);
    PUSH32(esp, edx);
    edx = 0x126C;
    PUSH32(esp, 0x00118A07u); RECOMP_ABI_CALL_POP(0x000612C0u, sub_000612C0, 8u); /* call 0x000612C0 */

loc_00118A07: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_00118A10
 * Original: 0x00118A10 - 0x00118A5F (79 bytes, 26 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00118A10(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00118A10: ;
    PUSH32(esp, ebx);
    ebx = MEM32(0x2414E4);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00118A24; /* je: equal / zero */

loc_00118A1F: ;
    PUSH32(esp, 0x00118A24u); RECOMP_ABI_CALL_POP(0x00105920u, sub_00105920, 0u); /* call 0x00105920 */

loc_00118A24: ;
    eax = MEM32(0x2414D8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edi (32-bit) */
    MEM32(0x2414E4) = edi;
    if (CMP_EQ(_fa, _fb)) goto loc_00118A40; /* je: equal / zero */

loc_00118A33: ;
    PUSH32(esp, eax);
    esi = eax;
    PUSH32(esp, 0x00118A3Bu); RECOMP_ABI_CALL_POP(0x00101540u, sub_00101540, 4u); /* call 0x00101540 */

loc_00118A3B: ;
    PUSH32(esp, 0x00118A40u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00118A40: ;
    esi = MEM32(0x2414DC);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, edi (32-bit) */
    MEM32(0x2414D8) = edi;
    if (CMP_EQ(_fa, _fb)) goto loc_00118A55; /* je: equal / zero */

loc_00118A50: ;
    PUSH32(esp, 0x00118A55u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00118A55: ;
    MEM32(0x2414DC) = edi;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_00118A60
 * Original: 0x00118A60 - 0x00118AFC (156 bytes, 44 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00118A60(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00118A60: ;
    eax = MEM32(0x241240);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00118A98; /* je: equal / zero */

loc_00118A69: ;
    eax = MEM32(0x2414E0);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00118A7C; /* jne: not equal / not zero */

loc_00118A72: ;
    PUSH32(esp, 0x00118A77u); RECOMP_ABI_CALL_POP(0x00103C20u, sub_00103C20, 0u); /* call 0x00103C20 */

loc_00118A77: ;
    MEM32(0x2414E0) = eax;

loc_00118A7C: ;
    eax = MEM32(0x241240);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00118A98; /* je: equal / zero */

loc_00118A85: ;
    eax = MEM32(0x2414D4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00118A98; /* jne: not equal / not zero */

loc_00118A8E: ;
    PUSH32(esp, 0x00118A93u); RECOMP_ABI_CALL_POP(0x00100120u, sub_00100120, 0u); /* call 0x00100120 */

loc_00118A93: ;
    MEM32(0x2414D4) = eax;

loc_00118A98: ;
    eax = MEM32(0x2414DC);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00118AAB; /* jne: not equal / not zero */

loc_00118AA1: ;
    PUSH32(esp, 0x00118AA6u); RECOMP_ABI_CALL_POP(0x00103450u, sub_00103450, 0u); /* call 0x00103450 */

loc_00118AA6: ;
    MEM32(0x2414DC) = eax;

loc_00118AAB: ;
    eax = MEM32(0x2414D8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00118ABE; /* jne: not equal / not zero */

loc_00118AB4: ;
    PUSH32(esp, 0x00118AB9u); RECOMP_ABI_CALL_POP(0x00101800u, sub_00101800, 0u); /* call 0x00101800 */

loc_00118AB9: ;
    MEM32(0x2414D8) = eax;

loc_00118ABE: ;
    eax = MEM32(0x2414E4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00118AFB; /* jne: not equal / not zero */

loc_00118AC7: ;
    PUSH32(esp, esi);
    PUSH32(esp, 0x14);
    PUSH32(esp, 0x00118ACFu); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_00118ACF: ;
    esi = eax;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM8(esi) = 0xFF;
    MEM32(esi + 4) = 0xBF800000u;
    MEM8(esi + 8) = 0;
    PUSH32(esp, 0x00118AE7u); RECOMP_ABI_CALL_POP(0x00104F10u, sub_00104F10, 0u); /* call 0x00104F10 */

loc_00118AE7: ;
    MEM32(esi + 0xC) = eax;
    MEM16(eax) = MEM16(eax) + 1;
    _fa = (uint32_t)(MEM16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    MEM32(esi + 0x10) = 0;
    MEM32(0x2414E4) = esi;
    POP32(esp, esi);

loc_00118AFB: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00118B00
 * Original: 0x00118B00 - 0x00118C4C (332 bytes, 111 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: standard_frame
 */
void sub_00118B00(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00118B00: ;
    PUSH32(esp, ebp);
    ebp = MEM32(0x24120C);
    PUSH32(esp, esi);
    esi = MEM32(0x2414D4);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00118B46; /* je: equal / zero */

loc_00118B12: ;
    eax = esi;
    PUSH32(esp, 0x00118B19u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_00118B19: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00118B40; /* je: equal / zero */

loc_00118B1E: ;
    ecx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00118B40; /* jne: not equal / not zero */

loc_00118B2E: ;
    eax = MEM32(ebp + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_00118B40; /* je: equal / zero */

loc_00118B38: ;
    esi = eax;
    MEM32(0x2414D4) = esi;

loc_00118B40: ;
    PUSH32(esp, esi);
    PUSH32(esp, 0x00118B46u); RECOMP_ABI_CALL_POP(0x001002D0u, sub_001002D0, 4u); /* call 0x001002D0 */

loc_00118B46: ;
    esi = MEM32(0x2414DC);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00118B8A; /* je: equal / zero */

loc_00118B50: ;
    eax = esi;
    PUSH32(esp, 0x00118B57u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_00118B57: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00118B7E; /* je: equal / zero */

loc_00118B5C: ;
    ecx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00118B7E; /* jne: not equal / not zero */

loc_00118B6C: ;
    eax = MEM32(ebp + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_00118B7E; /* je: equal / zero */

loc_00118B76: ;
    esi = eax;
    MEM32(0x2414DC) = esi;

loc_00118B7E: ;
    PUSH32(esp, esi);
    PUSH32(esp, 0x00118B84u); RECOMP_ABI_CALL_POP(0x001034A0u, sub_001034A0, 4u); /* call 0x001034A0 */

loc_00118B84: ;
    ebp = MEM32(0x24120C);

loc_00118B8A: ;
    PUSH32(esp, ebx);
    PUSH32(esp, edi);
    edi = MEM32(0x2414E4);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00118BC9; /* je: equal / zero */

loc_00118B96: ;
    eax = edi;
    PUSH32(esp, 0x00118B9Du); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_00118B9D: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00118BC4; /* je: equal / zero */

loc_00118BA2: ;
    ecx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);
    edx = edi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00118BC4; /* jne: not equal / not zero */

loc_00118BB2: ;
    eax = MEM32(ebp + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + edi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_00118BC4; /* je: equal / zero */

loc_00118BBC: ;
    edi = eax;
    MEM32(0x2414E4) = edi;

loc_00118BC4: ;
    PUSH32(esp, 0x00118BC9u); RECOMP_ABI_CALL_POP(0x00105970u, sub_00105970, 0u); /* call 0x00105970 */

loc_00118BC9: ;
    ebx = MEM32(0x2414D8);
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00118C06; /* je: equal / zero */

loc_00118BD3: ;
    eax = ebx;
    PUSH32(esp, 0x00118BDAu); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_00118BDA: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00118C01; /* je: equal / zero */

loc_00118BDF: ;
    ecx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);
    edx = ebx + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00118C01; /* jne: not equal / not zero */

loc_00118BEF: ;
    eax = MEM32(ebp + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(ebx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + ebx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_00118C01; /* je: equal / zero */

loc_00118BF9: ;
    ebx = eax;
    MEM32(0x2414D8) = ebx;

loc_00118C01: ;
    PUSH32(esp, 0x00118C06u); RECOMP_ABI_CALL_POP(0x001018D0u, sub_001018D0, 0u); /* call 0x001018D0 */

loc_00118C06: ;
    esi = MEM32(0x2414E0);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    POP32(esp, edi);
    POP32(esp, ebx);
    if (CMP_EQ(_fa, _fb)) goto loc_00118C49; /* je: equal / zero */

loc_00118C12: ;
    eax = esi;
    PUSH32(esp, 0x00118C19u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_00118C19: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00118C40; /* je: equal / zero */

loc_00118C1E: ;
    ecx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00118C40; /* jne: not equal / not zero */

loc_00118C2E: ;
    eax = MEM32(ebp + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_00118C40; /* je: equal / zero */

loc_00118C38: ;
    esi = eax;
    MEM32(0x2414E0) = esi;

loc_00118C40: ;
    eax = esi;
    POP32(esp, esi);
    POP32(esp, ebp);
    g_seh_ebp = ebp; sub_00103E00(); return; /* tail jmp 0x00103E00 */

loc_00118C49: ;
    POP32(esp, esi);
    POP32(esp, ebp);
    esp += 4; return; /* ret */

}

/**
 * sub_00118C50
 * Original: 0x00118C50 - 0x00118CFB (171 bytes, 41 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00118C50(void)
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

loc_00118C50: ;
    edx = MEM32(0x241510);
    fp_push(MEMF(esp + 8)); /* fld float */
    ecx = MEM32(0x2414E0);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df5c] */
    PUSH32(esp, esi);
    esi = MEM32(ecx + 0x5C);
    eax = edx;
    eax = eax << 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEM32(eax + 0x2390D0) = esi;
    esi = MEM32(0x222F38);
    MEM32(eax + 0x2390D4) = esi;
    esi = MEM32(0x224BBC);
    MEM32(eax + 0x2390D8) = esi;
    esi = MEM32(ecx + 0x60);
    MEM32(eax + 0x2390DC) = esi;
    eax = MEM32(esp + 8);
    MEM32(ecx + 0x5C) = eax;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    edx++;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    MEM32(0x241510) = edx;
    POP32(esp, esi);
    if (TEST_NZ(_fa, _fb)) goto loc_00118CDB; /* jne: not equal / not zero */

loc_00118CAC: ;
    fp_push(MEMF(esp + 8)); /* fld float */
    ecx = MEM32(esp + 8);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF98)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df98] */
    MEM32(0x222F38) = ecx;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if ((!RECOMP_PARITY8((_fa) & (_fb)))) goto loc_00118CF0; /* jnp: not parity */

loc_00118CC7: ;
    eax = MEM32(esp + 0xC);
    MEM32(0x222F38) = 0x3F800000;
    MEM32(0x224BBC) = eax;
    esp += 4; return; /* ret */

loc_00118CDB: ;
    edx = MEM32(esp + 0xC);
    MEM32(0x222F38) = 0;
    MEM32(0x224BBC) = edx;
    esp += 4; return; /* ret */

loc_00118CF0: ;
    ecx = MEM32(esp + 0xC);
    MEM32(0x224BBC) = ecx;
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00118D00
 * Original: 0x00118D00 - 0x00118D85 (133 bytes, 31 insns)
 * CC: cdecl, 0 params, returns float_sse
 * Frame: fpo_leaf
 */
void sub_00118D00(void)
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

loc_00118D00: ;
    ecx = MEM32(0x241510);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_00118D76; /* jle: less or equal (signed <=) */

loc_00118D0A: ;
    edx = MEM32(0x2414E0);
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM32(0x241510) = ecx;
    ecx = ecx << 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = MEM32(ecx + 0x2390D0);
    MEM32(edx + 0x5C) = eax;
    fp_push(MEMF(ecx + 0x2390D4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x20df5c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00118D77; /* jne: not equal / not zero */

loc_00118D36: ;
    MEMF(0x222F38) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF98)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df98] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if ((!RECOMP_PARITY8((_fa) & (_fb)))) goto loc_00118D53; /* jnp: not parity */

loc_00118D49: ;
    MEM32(0x222F38) = 0x3F800000;

loc_00118D53: ;
    RECOMP_BACKEDGE();
    eax = MEM32(ecx + 0x2390D8);
    fp_push(MEMF(ecx + 0x2390DC)); /* fld float */
    MEM32(0x224BBC) = eax;
    eax = MEM32(0x2414E0);
    MEMF(eax + 0x60) = (float)fp_top(); /* fst */
    MEM32(eax + 0x68) = 0xBF800000u;
    MEMF(eax + 0x64) = (float)fp_top(); fp_pop(); /* fstp */

loc_00118D76: ;
    esp += 4; return; /* ret */

loc_00118D77: ;
    fp_pop(); /* fstp st(0) */
    MEM32(0x222F38) = 0;
    goto loc_00118D53;

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00118D90
 * Original: 0x00118D90 - 0x00118DAF (31 bytes, 14 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00118D90(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00118D90: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00118DAE; /* je: equal / zero */

loc_00118D96: ;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00118D9Du); RECOMP_ABI_CALL_POP(0x00058980u, sub_00058980, 0u); /* call 0x00058980 */

loc_00118D9D: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00118DA6; /* je: equal / zero */

loc_00118DA4: ;
    MEM32(esi) = eax;

loc_00118DA6: ;
    edx = MEM32(esi);
    PUSH32(esp, edx);
    PUSH32(esp, 0x00118DAEu); RECOMP_ABI_CALL_POP(0x001002D0u, sub_001002D0, 4u); /* call 0x001002D0 */

loc_00118DAE: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00118DB0
 * Original: 0x00118DB0 - 0x00118DCF (31 bytes, 14 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00118DB0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00118DB0: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00118DCE; /* je: equal / zero */

loc_00118DB6: ;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00118DBDu); RECOMP_ABI_CALL_POP(0x00058980u, sub_00058980, 0u); /* call 0x00058980 */

loc_00118DBD: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00118DC6; /* je: equal / zero */

loc_00118DC4: ;
    MEM32(esi) = eax;

loc_00118DC6: ;
    edx = MEM32(esi);
    PUSH32(esp, edx);
    PUSH32(esp, 0x00118DCEu); RECOMP_ABI_CALL_POP(0x001034A0u, sub_001034A0, 4u); /* call 0x001034A0 */

loc_00118DCE: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00118DD0
 * Original: 0x00118DD0 - 0x00118DF0 (32 bytes, 15 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00118DD0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00118DD0: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00118DEF; /* je: equal / zero */

loc_00118DD6: ;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00118DDDu); RECOMP_ABI_CALL_POP(0x00058980u, sub_00058980, 0u); /* call 0x00058980 */

loc_00118DDD: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00118DE6; /* je: equal / zero */

loc_00118DE4: ;
    MEM32(esi) = eax;

loc_00118DE6: ;
    PUSH32(esp, edi);
    edi = MEM32(esi);
    PUSH32(esp, 0x00118DEEu); RECOMP_ABI_CALL_POP(0x00105970u, sub_00105970, 0u); /* call 0x00105970 */

loc_00118DEE: ;
    POP32(esp, edi);

loc_00118DEF: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00118E30
 * Original: 0x00118E30 - 0x00118E87 (87 bytes, 21 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00118E30(void)
{

loc_00118E30: ;
    eax = MEM32(0x22D4C8);
    PUSH32(esp, 0xD7810);
    PUSH32(esp, eax);
    edx = 0x25C9;
    PUSH32(esp, 0x00118E45u); RECOMP_ABI_CALL_POP(0x000612C0u, sub_000612C0, 8u); /* call 0x000612C0 */

loc_00118E45: ;
    ecx = MEM32(0x22D4C8);
    PUSH32(esp, 0xD8350);
    PUSH32(esp, ecx);
    edx = 0x1DAC;
    PUSH32(esp, 0x00118E5Bu); RECOMP_ABI_CALL_POP(0x000612C0u, sub_000612C0, 8u); /* call 0x000612C0 */

loc_00118E5B: ;
    edx = MEM32(0x22D4C8);
    PUSH32(esp, 0xD84A0);
    PUSH32(esp, edx);
    edx = 0x1DB4;
    PUSH32(esp, 0x00118E71u); RECOMP_ABI_CALL_POP(0x000612C0u, sub_000612C0, 8u); /* call 0x000612C0 */

loc_00118E71: ;
    eax = MEM32(0x22D4C8);
    PUSH32(esp, 0xD75B0);
    PUSH32(esp, eax);
    edx = 0x56EC;
    PUSH32(esp, 0x00118E86u); RECOMP_ABI_CALL_POP(0x000612C0u, sub_000612C0, 8u); /* call 0x000612C0 */

loc_00118E86: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00118E90
 * Original: 0x00118E90 - 0x00118E91 (1 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00118E90(void)
{

loc_00118E90: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00118EA0
 * Original: 0x00118EA0 - 0x00118EAB (11 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00118EA0(void)
{

loc_00118EA0: ;
    PUSH32(esp, 0x00118EA5u); RECOMP_ABI_CALL_POP(0x000D7750u, sub_000D7750, 0u); /* call 0x000D7750 */

loc_00118EA5: ;
    MEM32(0x2414B0) = eax;
    esp += 4; return; /* ret */

}

/**
 * sub_00118EB0
 * Original: 0x00118EB0 - 0x00118F00 (80 bytes, 25 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00118EB0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00118EB0: ;
    eax = MEM32(0x2414B0);
    PUSH32(esp, esi);
    esi = MEM32(eax + 0x528);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    PUSH32(esp, edi);
    edi = eax;
    if (CMP_EQ(_fa, _fb)) goto loc_00118EDE; /* je: equal / zero */

loc_00118EC3: ;
    MEM16(esi) = MEM16(esi) - 1;
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esi), 0 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00118EDE; /* jne: not equal / not zero */

loc_00118ECC: ;
    eax = MEM32(0x22D4C0);
    PUSH32(esp, eax);
    eax = esi;
    PUSH32(esp, 0x00118ED9u); RECOMP_ABI_CALL_POP(0x0001AAB0u, sub_0001AAB0, 4u); /* call 0x0001AAB0 */

loc_00118ED9: ;
    PUSH32(esp, 0x00118EDEu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00118EDE: ;
    ecx = MEM32(0x22D4C0);
    PUSH32(esp, ecx);
    eax = edi;
    PUSH32(esp, 0x00118EECu); RECOMP_ABI_CALL_POP(0x0001AAB0u, sub_0001AAB0, 4u); /* call 0x0001AAB0 */

loc_00118EEC: ;
    esi = edi;
    PUSH32(esp, 0x00118EF3u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00118EF3: ;
    POP32(esp, edi);
    MEM32(0x2414B0) = 0;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_00118F00
 * Original: 0x00118F00 - 0x00118F57 (87 bytes, 21 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00118F00(void)
{

loc_00118F00: ;
    eax = MEM32(0x22D4C8);
    PUSH32(esp, 0xDC4A0);
    PUSH32(esp, eax);
    edx = 0x5DF2;
    PUSH32(esp, 0x00118F15u); RECOMP_ABI_CALL_POP(0x000612C0u, sub_000612C0, 8u); /* call 0x000612C0 */

loc_00118F15: ;
    ecx = MEM32(0x22D4C8);
    PUSH32(esp, 0xDC690);
    PUSH32(esp, ecx);
    edx = 0x1DEC;
    PUSH32(esp, 0x00118F2Bu); RECOMP_ABI_CALL_POP(0x000612C0u, sub_000612C0, 8u); /* call 0x000612C0 */

loc_00118F2B: ;
    edx = MEM32(0x22D4C8);
    PUSH32(esp, 0xDC830);
    PUSH32(esp, edx);
    edx = 0x5C2C;
    PUSH32(esp, 0x00118F41u); RECOMP_ABI_CALL_POP(0x000612C0u, sub_000612C0, 8u); /* call 0x000612C0 */

loc_00118F41: ;
    eax = MEM32(0x22D4C8);
    PUSH32(esp, 0xDC9F0);
    PUSH32(esp, eax);
    edx = 0x5DE3;
    PUSH32(esp, 0x00118F56u); RECOMP_ABI_CALL_POP(0x000612C0u, sub_000612C0, 8u); /* call 0x000612C0 */

loc_00118F56: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00118F60
 * Original: 0x00118F60 - 0x00118F9D (61 bytes, 21 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00118F60(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00118F60: ;
    PUSH32(esp, esi);
    esi = MEM32(0x2414BC);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00118F9B; /* je: equal / zero */

loc_00118F6B: ;
    eax = esi;
    PUSH32(esp, 0x00118F72u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_00118F72: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00118F9B; /* je: equal / zero */

loc_00118F77: ;
    ecx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00118F9B; /* jne: not equal / not zero */

loc_00118F87: ;
    edx = MEM32(0x24120C);
    eax = MEM32(edx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_00118F9B; /* je: equal / zero */

loc_00118F96: ;
    MEM32(0x2414BC) = eax;

loc_00118F9B: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_00118FA0
 * Original: 0x00118FA0 - 0x00118FD1 (49 bytes, 14 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00118FA0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00118FA0: ;
    PUSH32(esp, 8);
    PUSH32(esp, 0x00118FA7u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_00118FA7: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax) = ecx;
    MEM16(eax + 4) = LO16(ecx);
    MEM16(eax + 6) = LO16(ecx);
    MEM32(0x2414C0) = eax;
    eax = MEM32(0x22D4C8);
    PUSH32(esp, 0x11FB20);
    PUSH32(esp, eax);
    edx = 0x1C2F;
    PUSH32(esp, 0x00118FD0u); RECOMP_ABI_CALL_POP(0x000612C0u, sub_000612C0, 8u); /* call 0x000612C0 */

loc_00118FD0: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00118FE0
 * Original: 0x00118FE0 - 0x00118FF9 (25 bytes, 10 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00118FE0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00118FE0: ;
    eax = MEM32(0x2414C0);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00118FF8; /* je: equal / zero */

loc_00118FE9: ;
    PUSH32(esp, esi);
    PUSH32(esp, eax);
    esi = eax;
    PUSH32(esp, 0x00118FF2u); RECOMP_ABI_CALL_POP(0x000E95B0u, sub_000E95B0, 4u); /* call 0x000E95B0 */

loc_00118FF2: ;
    PUSH32(esp, 0x00118FF7u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00118FF7: ;
    POP32(esp, esi);

loc_00118FF8: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00119000
 * Original: 0x00119000 - 0x00119061 (97 bytes, 33 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00119000(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00119000: ;
    PUSH32(esp, esi);
    esi = MEM32(0x2414C0);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011905F; /* je: equal / zero */

loc_0011900B: ;
    eax = esi;
    PUSH32(esp, 0x00119012u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_00119012: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011903E; /* je: equal / zero */

loc_00119017: ;
    ecx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0011903E; /* jne: not equal / not zero */

loc_00119027: ;
    edx = MEM32(0x24120C);
    eax = MEM32(edx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_0011903E; /* je: equal / zero */

loc_00119036: ;
    esi = eax;
    MEM32(0x2414C0) = esi;

loc_0011903E: ;
    ecx = MEM32(esi + -4);
    ecx = ecx >> 30;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    eax = esi;
    if (TEST_NZ(_fa, _fb)) goto loc_0011905F; /* jne: not equal / not zero */

loc_0011904B: ;
    ecx = MEM32(esi + -4);
    PUSH32(esp, 0);
    ecx = ecx | 0x40000000;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    PUSH32(esp, eax);
    MEM32(esi + -4) = ecx;
    PUSH32(esp, 0x0011905Fu); RECOMP_ABI_CALL_POP(0x000E98A0u, sub_000E98A0, 8u); /* call 0x000E98A0 */

loc_0011905F: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_00119070
 * Original: 0x00119070 - 0x001190AC (60 bytes, 25 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00119070(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00119070: ;
    PUSH32(esp, esi);
    esi = eax;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001190AA; /* je: equal / zero */

loc_00119079: ;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00119080u); RECOMP_ABI_CALL_POP(0x00058980u, sub_00058980, 0u); /* call 0x00058980 */

loc_00119080: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00119089; /* je: equal / zero */

loc_00119087: ;
    MEM32(esi) = eax;

loc_00119089: ;
    eax = MEM32(esi);
    edx = MEM32(eax + -4);
    edx = edx >> 30;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_001190AA; /* jne: not equal / not zero */

loc_00119096: ;
    esi = MEM32(eax + -4);
    PUSH32(esp, 0);
    esi = esi | 0x40000000;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    PUSH32(esp, eax);
    MEM32(eax + -4) = esi;
    PUSH32(esp, 0x001190AAu); RECOMP_ABI_CALL_POP(0x000E98A0u, sub_000E98A0, 8u); /* call 0x000E98A0 */

loc_001190AA: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_001190B0
 * Original: 0x001190B0 - 0x0011916E (190 bytes, 47 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001190B0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_001190B0: ;
    eax = MEM32(0x22D4C8);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, 0x120350);
    PUSH32(esp, eax);
    edx = 0x5C9;
    PUSH32(esp, 0x001190C7u); RECOMP_ABI_CALL_POP(0x000612C0u, sub_000612C0, 8u); /* call 0x000612C0 */

loc_001190C7: ;
    ecx = MEM32(0x22D4C8);
    PUSH32(esp, 0x120790);
    PUSH32(esp, ecx);
    edx = 0x4B6;
    PUSH32(esp, 0x001190DDu); RECOMP_ABI_CALL_POP(0x000612C0u, sub_000612C0, 8u); /* call 0x000612C0 */

loc_001190DD: ;
    PUSH32(esp, 0xD948);
    PUSH32(esp, 0x001190E7u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_001190E7: ;
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(eax) = ebx;
    MEM8(eax + 0xD940) = LO8(ebx);
    MEM32(eax + 0xD944) = 0x3F800000;
    PUSH32(esp, 0x8814);
    MEM32(0x23882C) = eax;
    PUSH32(esp, 0x0011910Au); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_0011910A: ;
    esi = eax;
    PUSH32(esp, 0x400);
    MEM16(esi) = 0x100;
    MEM16(esi + 2) = LO16(ebx);
    MEM16(esi + 8) = 0x200;
    MEM16(esi + 0xA) = LO16(ebx);
    MEM16(esi + 0x10) = LO16(ebx);
    PUSH32(esp, 0x0011912Du); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_0011912D: ;
    PUSH32(esp, 0xD000);
    MEM32(esi + 4) = eax;
    PUSH32(esp, 0x0011913Au); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_0011913A: ;
    MEM32(esi + 0xC) = eax;
    PUSH32(esp, 8);
    MEM32(0x2414F0) = esi;
    PUSH32(esp, 0x0011914Au); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_0011914A: ;
    esi = eax;
    PUSH32(esp, 0x2000);
    MEM16(esi) = 0x200;
    MEM16(esi + 2) = LO16(ebx);
    PUSH32(esp, 0x0011915Fu); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_0011915F: ;
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x18;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(esi + 4) = eax;
    MEM32(0x24150C) = esi;
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_00119170
 * Original: 0x00119170 - 0x001191D1 (97 bytes, 23 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00119170(void)
{

loc_00119170: ;
    eax = MEM32(0x24150C);
    PUSH32(esp, esi);
    esi = MEM32(eax + 4);
    PUSH32(esp, edi);
    edi = eax;
    PUSH32(esp, 0x00119181u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00119181: ;
    esi = edi;
    PUSH32(esp, 0x00119188u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00119188: ;
    edi = MEM32(0x2414F0);
    MEM32(0x24150C) = 0;
    esi = MEM32(edi + 4);
    PUSH32(esp, 0x001191A0u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_001191A0: ;
    esi = MEM32(edi + 0xC);
    PUSH32(esp, 0x001191A8u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_001191A8: ;
    esi = edi;
    PUSH32(esp, 0x001191AFu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_001191AF: ;
    esi = MEM32(0x23882C);
    MEM32(0x2414F0) = 0;
    PUSH32(esp, 0x001191C4u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_001191C4: ;
    POP32(esp, edi);
    MEM32(0x23882C) = 0;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_001191E0
 * Original: 0x001191E0 - 0x001192A0 (192 bytes, 70 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001191E0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_001191E0: ;
    PUSH32(esp, ebx);
    ebx = MEM32(0x24120C);
    PUSH32(esp, ebp);
    ebp = MEM32(0x241208);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(0x24150C);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00119227; /* je: equal / zero */

loc_001191FA: ;
    eax = edi;
    PUSH32(esp, 0x00119201u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_00119201: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00119222; /* je: equal / zero */

loc_00119206: ;
    ecx = MEM32(ebp + eax * 4);
    edx = edi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00119222; /* jne: not equal / not zero */

loc_00119211: ;
    eax = MEM32(ebx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + edi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_00119222; /* je: equal / zero */

loc_0011921A: ;
    edi = eax;
    MEM32(0x24150C) = edi;

loc_00119222: ;
    PUSH32(esp, 0x00119227u); RECOMP_ABI_CALL_POP(0x00117CF0u, sub_00117CF0, 0u); /* call 0x00117CF0 */

loc_00119227: ;
    edi = MEM32(0x2414F0);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011925E; /* je: equal / zero */

loc_00119231: ;
    eax = edi;
    PUSH32(esp, 0x00119238u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_00119238: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00119259; /* je: equal / zero */

loc_0011923D: ;
    ecx = MEM32(ebp + eax * 4);
    edx = edi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00119259; /* jne: not equal / not zero */

loc_00119248: ;
    eax = MEM32(ebx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + edi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_00119259; /* je: equal / zero */

loc_00119251: ;
    edi = eax;
    MEM32(0x2414F0) = edi;

loc_00119259: ;
    PUSH32(esp, 0x0011925Eu); RECOMP_ABI_CALL_POP(0x001117D0u, sub_001117D0, 0u); /* call 0x001117D0 */

loc_0011925E: ;
    esi = MEM32(0x23882C);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011929B; /* je: equal / zero */

loc_00119268: ;
    eax = esi;
    PUSH32(esp, 0x0011926Fu); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_0011926F: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00119290; /* je: equal / zero */

loc_00119274: ;
    ecx = MEM32(ebp + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00119290; /* jne: not equal / not zero */

loc_0011927F: ;
    eax = MEM32(ebx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_00119290; /* je: equal / zero */

loc_00119288: ;
    esi = eax;
    MEM32(0x23882C) = esi;

loc_00119290: ;
    POP32(esp, edi);
    eax = esi;
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    g_seh_ebp = ebp; sub_000F21F0(); return; /* tail jmp 0x000F21F0 */

loc_0011929B: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_00119300
 * Original: 0x00119300 - 0x0011934D (77 bytes, 19 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00119300(void)
{

loc_00119300: ;
    eax = MEM32(0x22D4C8);
    PUSH32(esp, 0x11ABC0);
    PUSH32(esp, eax);
    edx = 0x474;
    PUSH32(esp, 0x00119315u); RECOMP_ABI_CALL_POP(0x000612C0u, sub_000612C0, 8u); /* call 0x000612C0 */

loc_00119315: ;
    ecx = MEM32(0x22D4C8);
    PUSH32(esp, 0x11AE00);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x00119326u); RECOMP_ABI_CALL_POP(0x00061310u, sub_00061310, 8u); /* call 0x00061310 */

loc_00119326: ;
    edx = MEM32(0x22D4C8);
    PUSH32(esp, 0x11AF40);
    PUSH32(esp, edx);
    edx = 0x462;
    PUSH32(esp, 0x0011933Cu); RECOMP_ABI_CALL_POP(0x000612C0u, sub_000612C0, 8u); /* call 0x000612C0 */

loc_0011933C: ;
    eax = MEM32(0x22D4C8);
    PUSH32(esp, 0x11B090);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0011934Cu); RECOMP_ABI_CALL_POP(0x00061310u, sub_00061310, 8u); /* call 0x00061310 */

loc_0011934C: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00119350
 * Original: 0x00119350 - 0x001193A2 (82 bytes, 21 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00119350(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00119350: ;
    PUSH32(esp, esi);
    PUSH32(esp, 0x00119356u); RECOMP_ABI_CALL_POP(0x001092E0u, sub_001092E0, 0u); /* call 0x001092E0 */

loc_00119356: ;
    PUSH32(esp, 0x680C);
    MEM32(0x238834) = eax;
    PUSH32(esp, 0x00119365u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_00119365: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esi = eax;
    PUSH32(esp, 0x0011936Fu); RECOMP_ABI_CALL_POP(0x000FA250u, sub_000FA250, 0u); /* call 0x000FA250 */

loc_0011936F: ;
    eax = MEM32(0x22D4C8);
    PUSH32(esp, 0x120940);
    PUSH32(esp, eax);
    edx = 0xDEC;
    MEM32(0x2414CC) = esi;
    PUSH32(esp, 0x0011938Au); RECOMP_ABI_CALL_POP(0x000612C0u, sub_000612C0, 8u); /* call 0x000612C0 */

loc_0011938A: ;
    ecx = MEM32(0x22D4C8);
    PUSH32(esp, 0x119750);
    PUSH32(esp, ecx);
    edx = 0xDF4;
    PUSH32(esp, 0x001193A0u); RECOMP_ABI_CALL_POP(0x000612C0u, sub_000612C0, 8u); /* call 0x000612C0 */

loc_001193A0: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_001193B0
 * Original: 0x001193B0 - 0x001193E3 (51 bytes, 14 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001193B0(void)
{

loc_001193B0: ;
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(0x238834);
    PUSH32(esp, 0x001193BDu); RECOMP_ABI_CALL_POP(0x00109370u, sub_00109370, 0u); /* call 0x00109370 */

loc_001193BD: ;
    edi = MEM32(0x2414CC);
    esi = MEM32(edi + 0x67C0);
    PUSH32(esp, 0x001193CEu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_001193CE: ;
    esi = MEM32(edi + 0x67C4);
    PUSH32(esp, 0x001193D9u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_001193D9: ;
    esi = edi;
    PUSH32(esp, 0x001193E0u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_001193E0: ;
    POP32(esp, edi);
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_001193F0
 * Original: 0x001193F0 - 0x0011946B (123 bytes, 45 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001193F0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_001193F0: ;
    PUSH32(esp, ebx);
    ebx = MEM32(0x238834);
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, 0 (32-bit) */
    PUSH32(esp, ebp);
    ebp = MEM32(0x241208);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(0x24120C);
    if (CMP_EQ(_fa, _fb)) goto loc_00119437; /* je: equal / zero */

loc_0011940A: ;
    eax = ebx;
    PUSH32(esp, 0x00119411u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_00119411: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00119432; /* je: equal / zero */

loc_00119416: ;
    ecx = MEM32(ebp + eax * 4);
    edx = ebx + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00119432; /* jne: not equal / not zero */

loc_00119421: ;
    eax = MEM32(edi + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(ebx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + ebx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_00119432; /* je: equal / zero */

loc_0011942A: ;
    ebx = eax;
    MEM32(0x238834) = ebx;

loc_00119432: ;
    PUSH32(esp, 0x00119437u); RECOMP_ABI_CALL_POP(0x001093E0u, sub_001093E0, 0u); /* call 0x001093E0 */

loc_00119437: ;
    esi = MEM32(0x2414CC);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00119466; /* je: equal / zero */

loc_00119441: ;
    eax = esi;
    PUSH32(esp, 0x00119448u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_00119448: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00119466; /* je: equal / zero */

loc_0011944D: ;
    ecx = MEM32(ebp + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00119466; /* jne: not equal / not zero */

loc_00119458: ;
    eax = MEM32(edi + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_00119466; /* je: equal / zero */

loc_00119461: ;
    MEM32(0x2414CC) = eax;

loc_00119466: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_00119470
 * Original: 0x00119470 - 0x00119490 (32 bytes, 15 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00119470(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00119470: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011948F; /* je: equal / zero */

loc_00119476: ;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0011947Du); RECOMP_ABI_CALL_POP(0x00058980u, sub_00058980, 0u); /* call 0x00058980 */

loc_0011947D: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00119486; /* je: equal / zero */

loc_00119484: ;
    MEM32(esi) = eax;

loc_00119486: ;
    PUSH32(esp, ebx);
    ebx = MEM32(esi);
    PUSH32(esp, 0x0011948Eu); RECOMP_ABI_CALL_POP(0x001093E0u, sub_001093E0, 0u); /* call 0x001093E0 */

loc_0011948E: ;
    POP32(esp, ebx);

loc_0011948F: ;
    esp += 4; return; /* ret */

}

/**
 * sub_001194B0
 * Original: 0x001194B0 - 0x001194D5 (37 bytes, 10 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001194B0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_001194B0: ;
    PUSH32(esp, 4);
    PUSH32(esp, 0x001194B7u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_001194B7: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(0x238830) = eax;
    eax = MEM32(0x22D4C8);
    PUSH32(esp, 0x120E00);
    PUSH32(esp, eax);
    edx = 0x5C39;
    PUSH32(esp, 0x001194D4u); RECOMP_ABI_CALL_POP(0x000612C0u, sub_000612C0, 8u); /* call 0x000612C0 */

loc_001194D4: ;
    esp += 4; return; /* ret */

}

/**
 * sub_001194E0
 * Original: 0x001194E0 - 0x001194EE (14 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001194E0(void)
{

loc_001194E0: ;
    PUSH32(esp, esi);
    esi = MEM32(0x238830);
    PUSH32(esp, 0x001194ECu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_001194EC: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_001194F0
 * Original: 0x001194F0 - 0x00119535 (69 bytes, 23 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001194F0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_001194F0: ;
    PUSH32(esp, edi);
    edi = MEM32(0x238830);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00119533; /* je: equal / zero */

loc_001194FB: ;
    eax = edi;
    PUSH32(esp, 0x00119502u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_00119502: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011952E; /* je: equal / zero */

loc_00119507: ;
    ecx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);
    edx = edi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0011952E; /* jne: not equal / not zero */

loc_00119517: ;
    edx = MEM32(0x24120C);
    eax = MEM32(edx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + edi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_0011952E; /* je: equal / zero */

loc_00119526: ;
    edi = eax;
    MEM32(0x238830) = edi;

loc_0011952E: ;
    PUSH32(esp, 0x00119533u); RECOMP_ABI_CALL_POP(0x00105EF0u, sub_00105EF0, 0u); /* call 0x00105EF0 */

loc_00119533: ;
    POP32(esp, edi);
    esp += 4; return; /* ret */

}

/**
 * sub_00119540
 * Original: 0x00119540 - 0x0011956C (44 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00119540(void)
{

loc_00119540: ;
    eax = MEM32(0x22D4C8);
    PUSH32(esp, 0x121760);
    PUSH32(esp, eax);
    edx = 0x69EE;
    PUSH32(esp, 0x00119555u); RECOMP_ABI_CALL_POP(0x000612C0u, sub_000612C0, 8u); /* call 0x000612C0 */

loc_00119555: ;
    ecx = MEM32(0x22D4C8);
    PUSH32(esp, 0x121E40);
    PUSH32(esp, ecx);
    edx = 0x6832;
    PUSH32(esp, 0x0011956Bu); RECOMP_ABI_CALL_POP(0x000612C0u, sub_000612C0, 8u); /* call 0x000612C0 */

loc_0011956B: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00119570
 * Original: 0x00119570 - 0x00119571 (1 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00119570(void)
{

loc_00119570: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00119580
 * Original: 0x00119580 - 0x00119596 (22 bytes, 6 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00119580(void)
{

loc_00119580: ;
    eax = MEM32(0x22D4C8);
    PUSH32(esp, 0x10F8E0);
    PUSH32(esp, eax);
    edx = 0x48A3;
    PUSH32(esp, 0x00119595u); RECOMP_ABI_CALL_POP(0x000612C0u, sub_000612C0, 8u); /* call 0x000612C0 */

loc_00119595: ;
    esp += 4; return; /* ret */

}

/**
 * sub_001195A0
 * Original: 0x001195A0 - 0x001195A1 (1 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001195A0(void)
{

loc_001195A0: ;
    esp += 4; return; /* ret */

}

/**
 * sub_001195B0
 * Original: 0x001195B0 - 0x001195B1 (1 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001195B0(void)
{

loc_001195B0: ;
    esp += 4; return; /* ret */

}

/**
 * sub_001195C0
 * Original: 0x001195C0 - 0x001195DD (29 bytes, 6 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001195C0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_001195C0: ;
    PUSH32(esp, 0x24000);
    PUSH32(esp, 0x001195CAu); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_001195CA: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(0x2414FC) = eax;
    MEM32(0x241500) = 0;
    esp += 4; return; /* ret */

}

/**
 * sub_001195E0
 * Original: 0x001195E0 - 0x001195EE (14 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001195E0(void)
{

loc_001195E0: ;
    PUSH32(esp, esi);
    esi = MEM32(0x2414FC);
    PUSH32(esp, 0x001195ECu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_001195EC: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_001195F0
 * Original: 0x001195F0 - 0x001195FD (13 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001195F0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_001195F0: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(0x241500) = eax;
    MEM32(0x241504) = eax;
    esp += 4; return; /* ret */

}

/**
 * sub_00119600
 * Original: 0x00119600 - 0x00119605 (5 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00119600(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00119600: ;
    g_seh_ebp = ebp; sub_00114620(); return; /* tail jmp 0x00114620 */

}

/**
 * sub_00119610
 * Original: 0x00119610 - 0x0011961A (10 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00119610(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00119610: ;
    PUSH32(esp, eax);
    PUSH32(esp, 0x00119616u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_00119616: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_00119620
 * Original: 0x00119620 - 0x0011964D (45 bytes, 16 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00119620(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00119620: ;
    PUSH32(esp, edi);
    PUSH32(esp, 0x24);
    PUSH32(esp, 0x00119628u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_00119628: ;
    edi = eax;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00119644; /* je: equal / zero */

loc_00119631: ;
    MEM32(edi) = 0x20C708;
    PUSH32(esp, 0x0011963Cu); RECOMP_ABI_CALL_POP(0x00116480u, sub_00116480, 0u); /* call 0x00116480 */

loc_0011963C: ;
    MEM32(0x241508) = edi;
    POP32(esp, edi);
    esp += 4; return; /* ret */

loc_00119644: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(0x241508) = eax;
    POP32(esp, edi);
    esp += 4; return; /* ret */

}

/**
 * sub_00119650
 * Original: 0x00119650 - 0x00119661 (17 bytes, 7 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00119650(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00119650: ;
    ecx = MEM32(0x241508);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00119660; /* je: equal / zero */

loc_0011965A: ;
    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    { uint32_t _icall_target = MEM32(eax); PUSH32(esp, 0x00119660u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0011965Eu); } /* indirect call */
    }

loc_00119660: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00119670
 * Original: 0x00119670 - 0x001196B8 (72 bytes, 25 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00119670(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00119670: ;
    PUSH32(esp, esi);
    esi = MEM32(0x241508);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001196B6; /* je: equal / zero */

loc_0011967B: ;
    eax = esi;
    PUSH32(esp, 0x00119682u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_00119682: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001196AE; /* je: equal / zero */

loc_00119687: ;
    ecx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_001196AE; /* jne: not equal / not zero */

loc_00119697: ;
    edx = MEM32(0x24120C);
    eax = MEM32(edx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_001196AE; /* je: equal / zero */

loc_001196A6: ;
    esi = eax;
    MEM32(0x241508) = esi;

loc_001196AE: ;
    eax = esi;
    POP32(esp, esi);
    g_seh_ebp = ebp; sub_001165D0(); return; /* tail jmp 0x001165D0 */

loc_001196B6: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_001196C0
 * Original: 0x001196C0 - 0x001196DE (30 bytes, 13 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001196C0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_001196C0: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001196DD; /* je: equal / zero */

loc_001196C6: ;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x001196CDu); RECOMP_ABI_CALL_POP(0x00058980u, sub_00058980, 0u); /* call 0x00058980 */

loc_001196CD: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001196D6; /* je: equal / zero */

loc_001196D4: ;
    MEM32(esi) = eax;

loc_001196D6: ;
    eax = MEM32(esi);
    g_seh_ebp = ebp; sub_001165D0(); return; /* tail jmp 0x001165D0 */

loc_001196DD: ;
    esp += 4; return; /* ret */

}

/**
 * sub_001196E0
 * Original: 0x001196E0 - 0x001196EB (11 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001196E0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_001196E0: ;
    PUSH32(esp, 0xC);
    PUSH32(esp, 0x001196E7u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_001196E7: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_001196F0
 * Original: 0x001196F0 - 0x00119749 (89 bytes, 34 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001196F0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_001196F0: ;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    SET_LO16(ebp, MEM16(esp + 0xC));
    ebx = ZX16(LO16(ebp));
    eax = ebx + ebx * 2;
    PUSH32(esp, esi);
    eax = eax << 3;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    esi = 0; /* xor self */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, eax);
    MEM16(edi) = LO16(esi);
    MEM16(edi + 2) = LO16(ebp);
    MEM16(edi + 4) = LO16(esi);
    PUSH32(esp, 0x00119714u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_00119714: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(LO16(ebp)) & 0xFFFFu; _fb = (uint32_t)(LO16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ebp), LO16(esi) (16-bit) */
    MEM32(edi + 8) = eax;
    if (CMP_BE(_fa, _fb)) goto loc_00119743; /* jbe: below or equal (unsigned <=) */

loc_0011971F: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_00119721: ;
    RECOMP_BACKEDGE();
    eax = MEM32(edi + 8);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x18;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ebx--;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM16(eax + 4) = LO16(esi);
    MEM32(eax + 8) = esi;
    MEM16(eax + 6) = LO16(esi);
    MEM32(eax + 0xC) = esi;
    MEM32(eax + 0x10) = esi;
    MEM16(eax) = LO16(esi);
    MEM32(eax + 0x14) = esi;
    if ((_fa != 0)) goto loc_00119721; /* jne: not equal / not zero */

loc_00119743: ;
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00119750
 * Original: 0x00119750 - 0x00119815 (197 bytes, 63 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00119750(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00119750: ;
    eax = MEM32(0x22D4C0);
    edx = eax;
    ecx = eax + 0x281C;
    eax = MEM32(esp + 4);
    PUSH32(esp, ebx);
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
    if (CMP_NE(_fa, _fb)) goto loc_0011978E; /* jne: not equal / not zero */

loc_00119785: ;
    ecx = MEM32(ecx + 0x24);
    MEM32(ecx) = 0;

loc_0011978E: ;
    PUSH32(esp, 0xC);
    PUSH32(esp, 0x00119795u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_00119795: ;
    ecx = MEM32(0x22D4C0);
    esi = eax;
    eax = MEM32(ecx + 0x281C);
    edx = eax + eax * 2;
    eax = MEM32(ecx + edx * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    SET_LO16(edx, MEM16(ecx));
    MEM16(esi + 2) = LO16(edx);
    ebx = MEM32(eax + 0x28);
    edx = 2;
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + edx;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax + 0x28) = ebx;
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    SET_LO16(ecx, MEM16(ecx));
    MEM16(esi + 4) = LO16(ecx);
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + edx;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(edx, MEM16(esi + 2));
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = esi;
    PUSH32(esp, edx);
    PUSH32(esp, 0x001197F2u); RECOMP_ABI_CALL_POP(0x001196F0u, sub_001196F0, 4u); /* call 0x001196F0 */

loc_001197F2: ;
    eax = ZX16(MEM16(esi + 2));
    edi = MEM32(esi + 8);
    eax = eax + eax * 2;
    ebx = edi + eax * 8;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, ebx (32-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_0011980F; /* jae: above or equal (unsigned >=) */

loc_00119803: ;
    RECOMP_BACKEDGE();
    PUSH32(esp, 0x00119808u); RECOMP_ABI_CALL_POP(0x001209B0u, sub_001209B0, 0u); /* call 0x001209B0 */

loc_00119808: ;
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 0x18;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, ebx (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00119803; /* jb: below (unsigned <) */

loc_0011980F: ;
    POP32(esp, edi);
    eax = esi;
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_00119820
 * Original: 0x00119820 - 0x001198B8 (152 bytes, 53 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00119820(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00119820: ;
    ecx = MEM32(esp + 4);
    eax = ZX16(MEM16(ecx + 2));
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(ecx + 8);
    eax = eax + eax * 2;
    ebp = edi + eax * 8;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, ebp (32-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_001198AA; /* jae: above or equal (unsigned >=) */

loc_00119838: ;
    PUSH32(esp, ebx);
    /* nop */

loc_00119840: ;
    RECOMP_BACKEDGE();
    esi = MEM32(edi + 8);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011984C; /* je: equal / zero */

loc_00119847: ;
    PUSH32(esp, 0x0011984Cu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_0011984C: ;
    esi = MEM32(edi + 0x10);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00119858; /* je: equal / zero */

loc_00119853: ;
    PUSH32(esp, 0x00119858u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00119858: ;
    esi = MEM32(edi + 0xC);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00119864; /* je: equal / zero */

loc_0011985F: ;
    PUSH32(esp, 0x00119864u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00119864: ;
    ebx = MEM32(edi + 0x14);
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00119882; /* je: equal / zero */

loc_0011986B: ;
    esi = MEM32(ebx + 0x20);
    PUSH32(esp, 0x00119873u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00119873: ;
    esi = MEM32(ebx + 0x24);
    PUSH32(esp, 0x0011987Bu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_0011987B: ;
    esi = ebx;
    PUSH32(esp, 0x00119882u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00119882: ;
    esi = MEM32(0x22D4C0);
    eax = edi;
    ecx = esi;
    PUSH32(esp, 0x00119891u); RECOMP_ABI_CALL_POP(0x0001AA20u, sub_0001AA20, 0u); /* call 0x0001AA20 */

loc_00119891: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011989E; /* je: equal / zero */

loc_00119896: ;
    PUSH32(esp, esi);
    eax = edi;
    PUSH32(esp, 0x0011989Eu); RECOMP_ABI_CALL_POP(0x0001AAB0u, sub_0001AAB0, 4u); /* call 0x0001AAB0 */

loc_0011989E: ;
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 0x18;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, ebp (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00119840; /* jb: below (unsigned <) */

loc_001198A5: ;
    ecx = MEM32(esp + 0x14);
    POP32(esp, ebx);

loc_001198AA: ;
    esi = MEM32(ecx + 8);
    PUSH32(esp, 0x001198B2u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_001198B2: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_001198C0
 * Original: 0x001198C0 - 0x001198E6 (38 bytes, 14 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001198C0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_001198C0: ;
    PUSH32(esp, esi);
    esi = eax;
    MEM16(esi) = MEM16(esi) - 1;
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esi), 0 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_001198E4; /* jne: not equal / not zero */

loc_001198CC: ;
    PUSH32(esp, esi);
    PUSH32(esp, 0x001198D2u); RECOMP_ABI_CALL_POP(0x00119820u, sub_00119820, 4u); /* call 0x00119820 */

loc_001198D2: ;
    eax = MEM32(0x22D4C0);
    PUSH32(esp, eax);
    eax = esi;
    PUSH32(esp, 0x001198DFu); RECOMP_ABI_CALL_POP(0x0001AAB0u, sub_0001AAB0, 4u); /* call 0x0001AAB0 */

loc_001198DF: ;
    PUSH32(esp, 0x001198E4u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_001198E4: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_001198F0
 * Original: 0x001198F0 - 0x0011996A (122 bytes, 46 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_001198F0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_001198F0: ;
    eax = MEM32(esi + -4);
    eax = eax >> 30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00119969; /* jne: not equal / not zero */

loc_001198FA: ;
    ecx = MEM32(esi + -4);
    ecx = ecx | 0x40000000;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    PUSH32(esp, edi);
    MEM32(esi + -4) = ecx;
    edi = MEM32(esi + 8);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011993C; /* je: equal / zero */

loc_0011990E: ;
    eax = edi;
    PUSH32(esp, 0x00119915u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_00119915: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011993C; /* je: equal / zero */

loc_0011991A: ;
    ecx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);
    edx = edi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0011993C; /* jne: not equal / not zero */

loc_0011992A: ;
    edx = MEM32(0x24120C);
    eax = MEM32(edx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + edi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_0011993C; /* je: equal / zero */

loc_00119939: ;
    MEM32(esi + 8) = eax;

loc_0011993C: ;
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(MEM16(esi + 2)) & 0xFFFFu; _fb = (uint32_t)(LO16(edi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esi + 2), LO16(edi) (16-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_00119968; /* jbe: below or equal (unsigned <=) */

loc_00119944: ;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = 0; /* xor self */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    goto loc_00119950;

    /* nop */

loc_00119950: ;
    RECOMP_BACKEDGE();
    ebx = MEM32(esi + 8);
    _fb = (uint32_t)(ebp) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + ebp;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, 0x0011995Au); RECOMP_ABI_CALL_POP(0x00119DC0u, sub_00119DC0, 0u); /* call 0x00119DC0 */

loc_0011995A: ;
    eax = ZX16(MEM16(esi + 2));
    edi++;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebp = ebp + 0x18;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, eax (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_00119950; /* jl: less (signed <) */

loc_00119966: ;
    POP32(esp, ebp);
    POP32(esp, ebx);

loc_00119968: ;
    POP32(esp, edi);

loc_00119969: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00119970
 * Original: 0x00119970 - 0x001199F3 (131 bytes, 50 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00119970(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00119970: ;
    eax = MEM32(edi + -4);
    eax = eax >> 30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_001199F2; /* jne: not equal / not zero */

loc_0011997A: ;
    ecx = MEM32(edi + -4);
    PUSH32(esp, ebx);
    ebx = MEM32(0x24120C);
    PUSH32(esp, ebp);
    ebp = MEM32(0x241208);
    ecx = ecx | 0x40000000;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    PUSH32(esp, esi);
    MEM32(edi + -4) = ecx;
    esi = MEM32(edi);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001199BD; /* je: equal / zero */

loc_0011999B: ;
    eax = esi;
    PUSH32(esp, 0x001199A2u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_001199A2: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001199BD; /* je: equal / zero */

loc_001199A7: ;
    ecx = MEM32(ebp + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_001199BD; /* jne: not equal / not zero */

loc_001199B2: ;
    eax = MEM32(ebx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_001199BD; /* je: equal / zero */

loc_001199BB: ;
    MEM32(edi) = eax;

loc_001199BD: ;
    esi = MEM32(edi + 4);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001199EF; /* je: equal / zero */

loc_001199C4: ;
    eax = esi;
    PUSH32(esp, 0x001199CBu); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_001199CB: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_001199E7; /* je: equal / zero */

loc_001199D0: ;
    ecx = MEM32(ebp + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_001199E7; /* jne: not equal / not zero */

loc_001199DB: ;
    eax = MEM32(ebx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_001199E7; /* je: equal / zero */

loc_001199E4: ;
    MEM32(edi + 4) = eax;

loc_001199E7: ;
    esi = MEM32(edi + 4);
    PUSH32(esp, 0x001199EFu); RECOMP_ABI_CALL_POP(0x001198F0u, sub_001198F0, 0u); /* call 0x001198F0 */

loc_001199EF: ;
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);

loc_001199F2: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00119A00
 * Original: 0x00119A00 - 0x00119A17 (23 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00119A00(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00119A00: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00119A16; /* je: equal / zero */

loc_00119A06: ;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00119A0Du); RECOMP_ABI_CALL_POP(0x00058980u, sub_00058980, 0u); /* call 0x00058980 */

loc_00119A0D: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00119A16; /* je: equal / zero */

loc_00119A14: ;
    MEM32(esi) = eax;

loc_00119A16: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00119A20
 * Original: 0x00119A20 - 0x00119A42 (34 bytes, 16 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00119A20(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00119A20: ;
    PUSH32(esp, esi);
    esi = eax;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00119A40; /* je: equal / zero */

loc_00119A29: ;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00119A30u); RECOMP_ABI_CALL_POP(0x00058980u, sub_00058980, 0u); /* call 0x00058980 */

loc_00119A30: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00119A39; /* je: equal / zero */

loc_00119A37: ;
    MEM32(esi) = eax;

loc_00119A39: ;
    esi = MEM32(esi);
    PUSH32(esp, 0x00119A40u); RECOMP_ABI_CALL_POP(0x001198F0u, sub_001198F0, 0u); /* call 0x001198F0 */

loc_00119A40: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_00119A50
 * Original: 0x00119A50 - 0x00119A55 (5 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00119A50(void)
{

loc_00119A50: ;
    SET_LO16(eax, MEM16(eax + 0x16));
    esp += 4; return; /* ret */

}

/**
 * sub_00119A60
 * Original: 0x00119A60 - 0x00119A96 (54 bytes, 19 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00119A60(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00119A60: ;
    PUSH32(esp, edi);
    edi = MEM32(0x2414D8);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00119A70; /* je: equal / zero */

loc_00119A6B: ;
    PUSH32(esp, 0x00119A70u); RECOMP_ABI_CALL_POP(0x00043F60u, sub_00043F60, 0u); /* call 0x00043F60 */

loc_00119A70: ;
    eax = MEM32(esi + 0x30);
    ecx = MEM32(esi + 0x38);
    edx = MEM32(esi + 0x40);
    MEM32(esi + 0x18) = eax;
    eax = MEM32(esi + 0x34);
    MEM32(esi + 0x20) = ecx;
    ecx = MEM32(esi + 0x3C);
    MEM32(esi + 0x28) = edx;
    edx = MEM32(esi + 0x44);
    MEM32(esi + 0x1C) = eax;
    MEM32(esi + 0x24) = ecx;
    MEM32(esi + 0x2C) = edx;
    POP32(esp, edi);
    esp += 4; return; /* ret */

}

/**
 * sub_00119AA0
 * Original: 0x00119AA0 - 0x00119ACC (44 bytes, 15 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00119AA0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00119AA0: ;
    PUSH32(esp, esi);
    esi = MEM32(0x2414E0);
    eax = MEM32(esi + 0x14);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00119ACA; /* jne: not equal / not zero */

loc_00119AAE: ;
    PUSH32(esp, 0xBF800000u);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, 0xFFFF);
    PUSH32(esp, 0xFF);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x00119ACAu); RECOMP_ABI_CALL_POP(0x001045B0u, sub_001045B0, 24u); /* call 0x001045B0 */

loc_00119ACA: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_00119AD0
 * Original: 0x00119AD0 - 0x00119B56 (134 bytes, 56 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00119AD0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00119AD0: ;
    SET_LO16(eax, MEM16(esi + 2));
    ecx = ZX16(LO16(eax));
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_00119B40; /* je: equal / zero */

loc_00119ADA: ;
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_00119B2B; /* je: equal / zero */

loc_00119ADD: ;
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_00119B55; /* jne: not equal / not zero */

loc_00119AE0: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(3) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 3 (16-bit) */
    SET_LO8(ecx, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, ebx);
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    ecx = ecx & esi;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    SET_LO16(ecx, MEM16(ecx + 0x16));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(3) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 3 (16-bit) */
    SET_LO8(edx, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    PUSH32(esp, ecx);
    edx--;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    edx = edx & esi;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    eax = edx;
    SET_LO8(ebx, MEM8(eax + 4));
    eax = MEM32(0x2414D4);
    SET_LO8(ebx, (uint32_t)(LO8(ebx)) >> 3);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    PUSH32(esp, eax);
    SET_LO8(ebx, LO8(ebx) & 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    PUSH32(esp, 0x00119B14u); RECOMP_ABI_CALL_POP(0x00100490u, sub_00100490, 8u); /* call 0x00100490 */

loc_00119B14: ;
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), 0 (8-bit) */
    POP32(esp, ebx);
    if (CMP_NE(_fa, _fb)) goto loc_00119B55; /* jne: not equal / not zero */

loc_00119B19: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(MEM16(esi + 2)) & 0xFFFFu; _fb = (uint32_t)(3) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esi + 2), 3 (16-bit) */
    SET_LO8(eax, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    eax = eax & esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    g_seh_ebp = ebp; sub_000FFDE0(); return; /* tail jmp 0x000FFDE0 */

loc_00119B2B: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(2) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 2 (16-bit) */
    SET_LO8(ecx, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    ecx = ecx & esi;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    eax = ecx;
    PUSH32(esp, eax);
    PUSH32(esp, 0x00119B3Fu); RECOMP_ABI_CALL_POP(0x00103AD0u, sub_00103AD0, 4u); /* call 0x00103AD0 */

loc_00119B3F: ;
    esp += 4; return; /* ret */

loc_00119B40: ;
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(1) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 1 (16-bit) */
    SET_LO8(edx, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    PUSH32(esp, edi);
    edx--;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    edx = edx & esi;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    edi = edx;
    PUSH32(esp, 0x00119B54u); RECOMP_ABI_CALL_POP(0x00102A90u, sub_00102A90, 0u); /* call 0x00102A90 */

loc_00119B54: ;
    POP32(esp, edi);

loc_00119B55: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00119B60
 * Original: 0x00119B60 - 0x00119B98 (56 bytes, 25 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00119B60(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00119B60: ;
    SET_LO16(eax, MEM16(ecx + 2));
    edx = ZX16(LO16(eax));
    edx--;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_00119B82; /* je: equal / zero */

loc_00119B6A: ;
    edx--;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_00119B97; /* jne: not equal / not zero */

loc_00119B6D: ;
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(2) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 2 (16-bit) */
    SET_LO8(edx, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    edx--;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    edx = edx & ecx;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    eax = edx;
    PUSH32(esp, eax);
    PUSH32(esp, 0x00119B81u); RECOMP_ABI_CALL_POP(0x00103B70u, sub_00103B70, 4u); /* call 0x00103B70 */

loc_00119B81: ;
    esp += 4; return; /* ret */

loc_00119B82: ;
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(1) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 1 (16-bit) */
    SET_LO8(edx, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    PUSH32(esp, edi);
    edx--;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    edx = edx & ecx;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    edi = edx;
    PUSH32(esp, 0x00119B96u); RECOMP_ABI_CALL_POP(0x00102AE0u, sub_00102AE0, 0u); /* call 0x00102AE0 */

loc_00119B96: ;
    POP32(esp, edi);

loc_00119B97: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00119BA0
 * Original: 0x00119BA0 - 0x00119C47 (167 bytes, 63 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00119BA0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00119BA0: ;
    SET_LO16(eax, MEM16(ecx + 2));
    edx = ZX16(LO16(eax));
    edx--;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    PUSH32(esp, esi);
    if ((_fa == 0)) goto loc_00119C02; /* je: equal / zero */

loc_00119BAB: ;
    edx--;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_00119BC9; /* je: equal / zero */

loc_00119BAE: ;
    edx--;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_00119C45; /* jne: not equal / not zero */

loc_00119BB5: ;
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(3) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 3 (16-bit) */
    SET_LO8(edx, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    POP32(esp, esi);
    edx--;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    edx = edx & ecx;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    eax = edx;
    g_seh_ebp = ebp; sub_000FFE10(); return; /* tail jmp 0x000FFE10 */

loc_00119BC9: ;
    esi = MEM32(0x2414E0);
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(2) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 2 (16-bit) */
    SET_LO8(edx, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    edx--;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    edx = edx & ecx;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ecx = MEM32(esi + 0x14);
    eax = edx;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, eax (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00119C45; /* jne: not equal / not zero */

loc_00119BE4: ;
    PUSH32(esp, 0xBF800000u);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, 0xFFFF);
    PUSH32(esp, 0xFF);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x00119C00u); RECOMP_ABI_CALL_POP(0x001045B0u, sub_001045B0, 24u); /* call 0x001045B0 */

loc_00119C00: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

loc_00119C02: ;
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(1) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 1 (16-bit) */
    SET_LO8(edx, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    PUSH32(esp, edi);
    edi = MEM32(0x2414D8);
    edx--;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    edx = edx & ecx;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    esi = edx;
    if (CMP_EQ(_fa, _fb)) goto loc_00119C20; /* je: equal / zero */

loc_00119C1B: ;
    PUSH32(esp, 0x00119C20u); RECOMP_ABI_CALL_POP(0x00043F60u, sub_00043F60, 0u); /* call 0x00043F60 */

loc_00119C20: ;
    eax = MEM32(esi + 0x30);
    ecx = MEM32(esi + 0x38);
    edx = MEM32(esi + 0x40);
    MEM32(esi + 0x18) = eax;
    eax = MEM32(esi + 0x34);
    MEM32(esi + 0x20) = ecx;
    ecx = MEM32(esi + 0x3C);
    MEM32(esi + 0x28) = edx;
    edx = MEM32(esi + 0x44);
    MEM32(esi + 0x1C) = eax;
    MEM32(esi + 0x24) = ecx;
    MEM32(esi + 0x2C) = edx;
    POP32(esp, edi);

loc_00119C45: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_00119C50
 * Original: 0x00119C50 - 0x00119C8C (60 bytes, 29 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00119C50(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00119C50: ;
    PUSH32(esp, ebx);
    PUSH32(esp, edi);
    ebx = eax;
    edi = ecx;
    SET_LO16(ecx, MEM16(ebx + 2));
    edx = ZX16(LO16(ecx));
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0 (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_00119C89; /* jle: less or equal (signed <=) */

loc_00119C61: ;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(2) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 2 (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_00119C84; /* jle: less or equal (signed <=) */

loc_00119C66: ;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(3) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 3 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00119C89; /* jne: not equal / not zero */

loc_00119C6B: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO16(ecx)) & 0xFFFFu; _fb = (uint32_t)(LO16(edx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ecx), LO16(edx) (16-bit) */
    SET_LO8(eax, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    PUSH32(esp, esi);
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    eax = eax & ebx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    esi = eax;
    eax = edi;
    PUSH32(esp, 0x00119C80u); RECOMP_ABI_CALL_POP(0x00100010u, sub_00100010, 0u); /* call 0x00100010 */

loc_00119C80: ;
    POP32(esp, esi);
    POP32(esp, edi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

loc_00119C84: ;
    PUSH32(esp, 0x00119C89u); RECOMP_ABI_CALL_POP(0x000FF8C0u, sub_000FF8C0, 0u); /* call 0x000FF8C0 */

loc_00119C89: ;
    POP32(esp, edi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_00119C90
 * Original: 0x00119C90 - 0x00119C96 (6 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00119C90(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00119C90: ;
    _fb = (uint32_t)(0x27A0) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x27A0;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_00119CA0
 * Original: 0x00119CA0 - 0x00119CB1 (17 bytes, 6 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00119CA0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00119CA0: ;
    SET_LO8(eax, MEM8(eax + 6));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00119CB0; /* jne: not equal / not zero */

loc_00119CA7: ;
    ecx = MEM32(0x2414CC);
    SET_LO8(eax, MEM8(ecx + 2));

loc_00119CB0: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00119CC0
 * Original: 0x00119CC0 - 0x00119CE4 (36 bytes, 12 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00119CC0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00119CC0: ;
    PUSH32(esp, 0x18);
    PUSH32(esp, 0x00119CC7u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_00119CC7: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM16(eax + 4) = LO16(ecx);
    MEM32(eax + 8) = ecx;
    MEM16(eax + 6) = LO16(ecx);
    MEM32(eax + 0xC) = ecx;
    MEM32(eax + 0x10) = ecx;
    MEM16(eax) = LO16(ecx);
    MEM32(eax + 0x14) = ecx;
    esp += 4; return; /* ret */

}

/**
 * sub_00119CF0
 * Original: 0x00119CF0 - 0x00119D0C (28 bytes, 12 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00119CF0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00119CF0: ;
    PUSH32(esp, esi);
    esi = eax;
    MEM16(esi) = MEM16(esi) - 1;
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esi), 0 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00119D0A; /* jne: not equal / not zero */

loc_00119CFC: ;
    PUSH32(esp, edi);
    edi = esi;
    PUSH32(esp, 0x00119D04u); RECOMP_ABI_CALL_POP(0x00119D10u, sub_00119D10, 0u); /* call 0x00119D10 */

loc_00119D04: ;
    PUSH32(esp, 0x00119D09u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00119D09: ;
    POP32(esp, edi);

loc_00119D0A: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_00119D10
 * Original: 0x00119D10 - 0x00119D73 (99 bytes, 35 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00119D10(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00119D10: ;
    PUSH32(esp, esi);
    esi = MEM32(edi + 8);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00119D1D; /* je: equal / zero */

loc_00119D18: ;
    PUSH32(esp, 0x00119D1Du); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00119D1D: ;
    esi = MEM32(edi + 0x10);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00119D29; /* je: equal / zero */

loc_00119D24: ;
    PUSH32(esp, 0x00119D29u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00119D29: ;
    esi = MEM32(edi + 0xC);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00119D35; /* je: equal / zero */

loc_00119D30: ;
    PUSH32(esp, 0x00119D35u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00119D35: ;
    PUSH32(esp, ebx);
    ebx = MEM32(edi + 0x14);
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00119D54; /* je: equal / zero */

loc_00119D3D: ;
    esi = MEM32(ebx + 0x20);
    PUSH32(esp, 0x00119D45u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00119D45: ;
    esi = MEM32(ebx + 0x24);
    PUSH32(esp, 0x00119D4Du); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00119D4D: ;
    esi = ebx;
    PUSH32(esp, 0x00119D54u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00119D54: ;
    esi = MEM32(0x22D4C0);
    eax = edi;
    ecx = esi;
    PUSH32(esp, 0x00119D63u); RECOMP_ABI_CALL_POP(0x0001AA20u, sub_0001AA20, 0u); /* call 0x0001AA20 */

loc_00119D63: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    POP32(esp, ebx);
    if (CMP_EQ(_fa, _fb)) goto loc_00119D71; /* je: equal / zero */

loc_00119D69: ;
    PUSH32(esp, esi);
    eax = edi;
    PUSH32(esp, 0x00119D71u); RECOMP_ABI_CALL_POP(0x0001AAB0u, sub_0001AAB0, 4u); /* call 0x0001AAB0 */

loc_00119D71: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_00119D80
 * Original: 0x00119D80 - 0x00119D9A (26 bytes, 9 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00119D80(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00119D80: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM16(eax + 4) = LO16(ecx);
    MEM32(eax + 8) = ecx;
    MEM16(eax + 6) = LO16(ecx);
    MEM32(eax + 0xC) = ecx;
    MEM32(eax + 0x10) = ecx;
    MEM16(eax) = LO16(ecx);
    MEM32(eax + 0x14) = ecx;
    esp += 4; return; /* ret */

}

/**
 * sub_00119DA0
 * Original: 0x00119DA0 - 0x00119DBB (27 bytes, 10 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00119DA0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00119DA0: ;
    PUSH32(esp, ebx);
    ebx = eax;
    eax = MEM32(ebx + -4);
    eax = eax >> 30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00119DB9; /* jne: not equal / not zero */

loc_00119DAD: ;
    MEM32(ebx + -4) = MEM32(ebx + -4) | 0x40000000;
    _fa = (uint32_t)(MEM32(ebx + -4)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    PUSH32(esp, 0x00119DB9u); RECOMP_ABI_CALL_POP(0x00119DC0u, sub_00119DC0, 0u); /* call 0x00119DC0 */

loc_00119DB9: ;
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_00119DC0
 * Original: 0x00119DC0 - 0x00119E83 (195 bytes, 75 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: standard_frame
 */
void sub_00119DC0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00119DC0: ;
    PUSH32(esp, ebp);
    ebp = MEM32(0x241208);
    PUSH32(esp, esi);
    esi = MEM32(ebx + 8);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    PUSH32(esp, edi);
    edi = MEM32(0x24120C);
    if (CMP_EQ(_fa, _fb)) goto loc_00119DF9; /* je: equal / zero */

loc_00119DD6: ;
    eax = esi;
    PUSH32(esp, 0x00119DDDu); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_00119DDD: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00119DF9; /* je: equal / zero */

loc_00119DE2: ;
    ecx = MEM32(ebp + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00119DF9; /* jne: not equal / not zero */

loc_00119DED: ;
    eax = MEM32(edi + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_00119DF9; /* je: equal / zero */

loc_00119DF6: ;
    MEM32(ebx + 8) = eax;

loc_00119DF9: ;
    esi = MEM32(ebx + 0xC);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00119E23; /* je: equal / zero */

loc_00119E00: ;
    eax = esi;
    PUSH32(esp, 0x00119E07u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_00119E07: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00119E23; /* je: equal / zero */

loc_00119E0C: ;
    ecx = MEM32(ebp + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00119E23; /* jne: not equal / not zero */

loc_00119E17: ;
    eax = MEM32(edi + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_00119E23; /* je: equal / zero */

loc_00119E20: ;
    MEM32(ebx + 0xC) = eax;

loc_00119E23: ;
    esi = MEM32(ebx + 0x10);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00119E4D; /* je: equal / zero */

loc_00119E2A: ;
    eax = esi;
    PUSH32(esp, 0x00119E31u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_00119E31: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00119E4D; /* je: equal / zero */

loc_00119E36: ;
    ecx = MEM32(ebp + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00119E4D; /* jne: not equal / not zero */

loc_00119E41: ;
    eax = MEM32(edi + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_00119E4D; /* je: equal / zero */

loc_00119E4A: ;
    MEM32(ebx + 0x10) = eax;

loc_00119E4D: ;
    esi = MEM32(ebx + 0x14);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00119E7F; /* je: equal / zero */

loc_00119E54: ;
    eax = esi;
    PUSH32(esp, 0x00119E5Bu); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_00119E5B: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00119E77; /* je: equal / zero */

loc_00119E60: ;
    ecx = MEM32(ebp + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00119E77; /* jne: not equal / not zero */

loc_00119E6B: ;
    eax = MEM32(edi + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_00119E77; /* je: equal / zero */

loc_00119E74: ;
    MEM32(ebx + 0x14) = eax;

loc_00119E77: ;
    edi = MEM32(ebx + 0x14);
    PUSH32(esp, 0x00119E7Fu); RECOMP_ABI_CALL_POP(0x0011D320u, sub_0011D320, 0u); /* call 0x0011D320 */

loc_00119E7F: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    esp += 4; return; /* ret */

}

/**
 * sub_00119E90
 * Original: 0x00119E90 - 0x0011A16A (730 bytes, 224 insns)
 * CC: cdecl, 7 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00119E90(void)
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

loc_00119E90: ;
    _fb = (uint32_t)(0x48) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x48;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    eax = esp + 0x30;
    PUSH32(esp, edi);
    MEM32(esp + 0x18) = 0x7F7FFFFF;
    MEM8(esp + 0x12) = 0;
    MEM32(esp + 0x1C) = eax;
    ecx = MEM32(esp + 0x64);
    xmm0 = XMM_SCALAR(MEMF(ecx)); /* movss */
    XMM_LOAD_HIGH(xmm0, ecx + 4); /* movhps */
    edx = MEM32(esp + 0x60);
    xmm1 = XMM_SCALAR(MEMF(edx)); /* movss */
    XMM_LOAD_HIGH(xmm1, edx + 4); /* movhps */
    xmm0 = XMM_SUB(xmm0, xmm1); /* subps */
    eax = MEM32(esp + 0x1C);
    MEMF(eax) = xmm0.f[0]; /* movss */
    XMM_STORE_HIGH(eax + 4, xmm0); /* movhps */
    edi = MEM32(esp + 0x5C);
    esi = MEM32(edi + 0x14);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    SET_LO8(eax, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    MEM8(esp + 0x13) = LO8(eax);
    if (CMP_EQ(_fa, _fb)) goto loc_00119F9B; /* je: equal / zero */

loc_00119EEB: ;
    edx = MEM32(esp + 0x60);
    fp_push(MEMF(edx)); /* fld float */
    ecx = MEM32(esp + 0x64);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ecx] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_00119F04; /* jp: parity */

loc_00119EFE: ;
    fp_push(MEMF(edx)); /* fld float */
    eax = MEM32(ecx);
    goto loc_00119F08;

loc_00119F04: ;
    fp_push(MEMF(ecx)); /* fld float */
    eax = MEM32(edx);

loc_00119F08: ;
    fp_push(MEMF(edx + 4)); /* fld float */
    MEM32(esp + 0x4C) = eax;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 4)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ecx + 4] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_00119F21; /* jp: parity */

loc_00119F19: ;
    fp_push(MEMF(edx + 4)); /* fld float */
    eax = MEM32(ecx + 4);
    goto loc_00119F27;

loc_00119F21: ;
    fp_push(MEMF(ecx + 4)); /* fld float */
    eax = MEM32(edx + 4);

loc_00119F27: ;
    fp_push(MEMF(edx + 8)); /* fld float */
    MEM32(esp + 0x50) = eax;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ecx + 8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_00119F44; /* jp: parity */

loc_00119F38: ;
    ecx = MEM32(ecx + 8);
    fp_push(MEMF(edx + 8)); /* fld float */
    MEM32(esp + 0x54) = ecx;
    goto loc_00119F4E;

loc_00119F44: ;
    edx = MEM32(edx + 8);
    fp_push(MEMF(ecx + 8)); /* fld float */
    MEM32(esp + 0x54) = edx;

loc_00119F4E: ;
    eax = MEM32(0x2414CC);
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x20DFCC)); /* fsub dword ptr [0x20dfcc] */
    PUSH32(esp, 0x1000);
    _fb = (uint32_t)(0x27A0) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x27A0;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, eax);
    MEMF(esp + 0x48) = (float)fp_top(); fp_pop(); /* fstp */
    ebx = esp + 0x48;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x20DFCC)); /* fsub dword ptr [0x20dfcc] */
    MEMF(esp + 0x4C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x20DFCC)); /* fsub dword ptr [0x20dfcc] */
    MEMF(esp + 0x50) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x00119F87u); RECOMP_ABI_CALL_POP(0x0011D400u, sub_0011D400, 8u); /* call 0x0011D400 */

loc_00119F87: ;
    ecx = MEM32(0x2414CC);
    _fb = (uint32_t)(0x27A0) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x27A0;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(esp + 0x20) = eax;
    MEM32(esp + 0x24) = ecx;

loc_00119F9B: ;
    ebp = 0; /* xor self */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_00119F9D: ;
    RECOMP_BACKEDGE();
    SET_LO8(ecx, MEM8(esp + 0x13));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    eax = MEM32(esp + 0x20);
    MEM32(esp + 0x1C) = ebp;
    if (CMP_NE(_fa, _fb)) goto loc_00119FB1; /* jne: not equal / not zero */

loc_00119FAD: ;
    eax = ZX16(MEM16(edi + 6));

loc_00119FB1: ;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, eax (32-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_0011A15C; /* jae: above or equal (unsigned >=) */

loc_00119FB9: ;
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00119FC4; /* je: equal / zero */

loc_00119FBD: ;
    edx = MEM32(esp + 0x24);
    ebp = MEM32(edx + ebp * 4);

loc_00119FC4: ;
    eax = MEM32(edi + 0xC);
    esi = eax + ebp * 8;
    SET_LO8(eax, MEM8(esi + 6));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00119FDA; /* jne: not equal / not zero */

loc_00119FD1: ;
    ecx = MEM32(0x2414CC);
    SET_LO8(eax, MEM8(ecx + 2));

loc_00119FDA: ;
    edx = ZX8(LO8(eax));
    eax = MEM32(0x2414B0);
    eax = MEM32(eax + edx * 4 + 0x120);
    SET_LO8(eax, MEM8(eax + 8));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00119FFC; /* je: equal / zero */

loc_00119FF0: ;
    SET_LO8(ecx, MEM8(esp + 0x74));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), LO8(eax) (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0011A14E; /* je: equal / zero */

loc_00119FFC: ;
    edi = MEM32(edi + 0x10);
    fp_push(MEMF(esp + 0x38)); /* fld float */
    ebp = ebp + ebp * 2;
    ebp = ebp << 2;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + ebp + 4)); /* fmul dword ptr [edi + ebp + 4] */
    _fb = (uint32_t)(ebp) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + ebp;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 8)); /* fmul dword ptr [edi + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x34)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi)); /* fmul dword ptr [edi] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df5c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_0011A14E; /* jp: parity */

loc_0011A032: ;
    ecx = ZX16(MEM16(esi));
    edx = MEM32(esp + 0x5C);
    eax = MEM32(edx + 8);
    ecx = ecx + ecx * 2;
    edx = eax + ecx * 4;
    ecx = ZX16(MEM16(esi + 2));
    ecx = ecx + ecx * 2;
    ebx = eax + ecx * 4;
    ecx = ZX16(MEM16(esi + 4));
    ecx = ecx + ecx * 2;
    eax = eax + ecx * 4;
    ecx = esp + 0x14;
    PUSH32(esp, ecx);
    ecx = esp + 0x2C;
    PUSH32(esp, ecx);
    ecx = MEM32(esp + 0x68);
    PUSH32(esp, eax);
    eax = MEM32(esp + 0x70);
    PUSH32(esp, ebx);
    PUSH32(esp, edx);
    PUSH32(esp, 0x0011A070u); RECOMP_ABI_CALL_POP(0x0006ACB0u, sub_0006ACB0, 0u); /* call 0x0006ACB0 */

loc_0011A070: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011A14E; /* je: equal / zero */

loc_0011A07B: ;
    SET_LO8(eax, MEM8(esp + 0x12));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011A0F6; /* je: equal / zero */

loc_0011A083: ;
    fp_push(MEMF(esp + 0x14)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_0011A14E; /* jp: parity */

loc_0011A096: ;
    eax = MEM32(esp + 0x28);
    edx = MEM32(esp + 0x68);
    ecx = MEM32(esp + 0x2C);
    MEM32(edx) = eax;
    eax = MEM32(esp + 0x30);
    MEM32(edx + 4) = ecx;
    ecx = MEM32(esp + 0x5C);
    MEM32(edx + 8) = eax;
    edx = MEM32(ecx + 0x10);
    eax = MEM32(esp + 0x6C);
    _fb = (uint32_t)(ebp) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + ebp;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(edx);
    MEM32(eax) = ecx;
    ecx = MEM32(edx + 4);
    MEM32(eax + 4) = ecx;
    edx = MEM32(edx + 8);
    MEM32(eax + 8) = edx;
    SET_LO8(eax, MEM8(esi + 6));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0011A0DA; /* jne: not equal / not zero */

loc_0011A0D2: ;
    eax = MEM32(0x2414CC);
    SET_LO8(eax, MEM8(eax + 2));

loc_0011A0DA: ;
    ecx = MEM32(esp + 0x70);
    edx = MEM32(esp + 0x14);
    ebp = MEM32(esp + 0x1C);
    edi = MEM32(esp + 0x5C);
    MEM8(ecx) = LO8(eax);
    MEM32(esp + 0x18) = edx;
    ebp++;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    goto loc_00119F9D;

loc_0011A0F6: ;
    ecx = MEM32(esp + 0x28);
    eax = MEM32(esp + 0x68);
    edx = MEM32(esp + 0x2C);
    MEM32(eax) = ecx;
    ecx = MEM32(esp + 0x30);
    MEM32(eax + 4) = edx;
    edx = MEM32(esp + 0x5C);
    MEM32(eax + 8) = ecx;
    eax = MEM32(edx + 0x10);
    ecx = MEM32(esp + 0x6C);
    _fb = (uint32_t)(ebp) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + ebp;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edx = MEM32(eax);
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;
    eax = MEM32(eax + 8);
    MEM32(ecx + 8) = eax;
    SET_LO8(eax, MEM8(esi + 6));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0011A13B; /* jne: not equal / not zero */

loc_0011A132: ;
    ecx = MEM32(0x2414CC);
    SET_LO8(eax, MEM8(ecx + 2));

loc_0011A13B: ;
    edx = MEM32(esp + 0x70);
    MEM8(edx) = LO8(eax);
    eax = MEM32(esp + 0x14);
    MEM8(esp + 0x12) = 1;
    MEM32(esp + 0x18) = eax;

loc_0011A14E: ;
    ebp = MEM32(esp + 0x1C);
    edi = MEM32(esp + 0x5C);
    ebp++;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    goto loc_00119F9D;

loc_0011A15C: ;
    SET_LO8(eax, MEM8(esp + 0x12));
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    _fb = (uint32_t)(0x48) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x48;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 32; return; /* ret 28 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_0011A170
 * Original: 0x0011A170 - 0x0011A5D2 (1122 bytes, 329 insns)
 * CC: cdecl, 6 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011A170(void)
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

loc_0011A170: ;
    _fb = (uint32_t)(0x70) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x70;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(esp + 0x88);
    ebx = edi + 0xC;
    eax = esp + 0x5C;
    MEM32(esp + 0x20) = 0x7F7FFFFF;
    MEM8(esp + 0x12) = 0;
    MEM32(esp + 0x24) = ebx;
    MEM32(esp + 0x28) = eax;
    ecx = MEM32(esp + 0x24);
    xmm0 = XMM_SCALAR(MEMF(ecx)); /* movss */
    XMM_LOAD_HIGH(xmm0, ecx + 4); /* movhps */
    edx = MEM32(esp + 0x88);
    xmm1 = XMM_SCALAR(MEMF(edx)); /* movss */
    XMM_LOAD_HIGH(xmm1, edx + 4); /* movhps */
    xmm0 = XMM_SUB(xmm0, xmm1); /* subps */
    eax = MEM32(esp + 0x28);
    MEMF(eax) = xmm0.f[0]; /* movss */
    XMM_STORE_HIGH(eax + 4, xmm0); /* movhps */
    ebp = MEM32(esp + 0x84);
    esi = MEM32(ebp + 0x14);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    SET_LO8(eax, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    MEM8(esp + 0x13) = LO8(eax);
    if (CMP_EQ(_fa, _fb)) goto loc_0011A2A6; /* je: equal / zero */

loc_0011A1DF: ;
    fp_push(MEMF(edi)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebx)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebx] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_0011A1F4; /* jp: parity */

loc_0011A1EA: ;
    ecx = MEM32(ebx);
    fp_push(MEMF(edi)); /* fld float */
    MEM32(esp + 0x74) = ecx;
    goto loc_0011A1FC;

loc_0011A1F4: ;
    edx = MEM32(edi);
    fp_push(MEMF(ebx)); /* fld float */
    MEM32(esp + 0x74) = edx;

loc_0011A1FC: ;
    fp_push(MEMF(edi + 4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(edi + 0x10)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [edi + 0x10] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_0011A215; /* jp: parity */

loc_0011A209: ;
    eax = MEM32(edi + 0x10);
    fp_push(MEMF(edi + 4)); /* fld float */
    MEM32(esp + 0x78) = eax;
    goto loc_0011A21F;

loc_0011A215: ;
    ecx = MEM32(edi + 4);
    fp_push(MEMF(edi + 0x10)); /* fld float */
    MEM32(esp + 0x78) = ecx;

loc_0011A21F: ;
    fp_push(MEMF(edi + 8)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(edi + 0x14)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [edi + 0x14] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_0011A234; /* jp: parity */

loc_0011A22C: ;
    fp_push(MEMF(edi + 8)); /* fld float */
    fp_push(MEMF(edi + 0x14)); /* fld float */
    goto loc_0011A23A;

loc_0011A234: ;
    fp_push(MEMF(edi + 0x14)); /* fld float */
    fp_push(MEMF(edi + 8)); /* fld float */

loc_0011A23A: ;
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 3) & 7]; g_fp_stack[(g_fp_top + 3) & 7] = _t; } /* fxch st(3) */
    edx = MEM32(0x2414CC);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x18)); /* fsub dword ptr [edi + 0x18] */
    PUSH32(esp, 0x1000);
    _fb = (uint32_t)(0x27A0) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 0x27A0;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, edx);
    MEMF(esp + 0x70) = (float)fp_top(); fp_pop(); /* fstp */
    ebx = esp + 0x70;
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x18)); /* fsub dword ptr [edi + 0x18] */
    MEMF(esp + 0x74) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x18)); /* fsub dword ptr [edi + 0x18] */
    MEMF(esp + 0x78) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x7C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x18)); /* fadd dword ptr [edi + 0x18] */
    MEMF(esp + 0x7C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x80)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x18)); /* fadd dword ptr [edi + 0x18] */
    MEMF(esp + 0x80) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x18)); /* fadd dword ptr [edi + 0x18] */
    MEMF(esp + 0x84) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x0011A294u); RECOMP_ABI_CALL_POP(0x0011D400u, sub_0011D400, 8u); /* call 0x0011D400 */

loc_0011A294: ;
    MEM32(esp + 0x2C) = eax;
    eax = MEM32(0x2414CC);
    _fb = (uint32_t)(0x27A0) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x27A0;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(esp + 0x30) = eax;

loc_0011A2A6: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_0011A2A8: ;
    RECOMP_BACKEDGE();
    SET_LO8(edx, MEM8(esp + 0x13));
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), 0 (8-bit) */
    eax = MEM32(esp + 0x2C);
    MEM32(esp + 0x28) = ecx;
    if (CMP_NE(_fa, _fb)) goto loc_0011A2BC; /* jne: not equal / not zero */

loc_0011A2B8: ;
    eax = ZX16(MEM16(ebp + 6));

loc_0011A2BC: ;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, eax (32-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_0011A5C4; /* jae: above or equal (unsigned >=) */

loc_0011A2C4: ;
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011A2D1; /* je: equal / zero */

loc_0011A2C8: ;
    edx = MEM32(esp + 0x30);
    eax = MEM32(edx + ecx * 4);
    goto loc_0011A2D3;

loc_0011A2D1: ;
    eax = ecx;

loc_0011A2D3: ;
    ecx = MEM32(ebp + 0xC);
    esi = ecx + eax * 8;
    SET_LO8(ecx, MEM8(esi + 6));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0011A2E9; /* jne: not equal / not zero */

loc_0011A2E0: ;
    edx = MEM32(0x2414CC);
    SET_LO8(ecx, MEM8(edx + 2));

loc_0011A2E9: ;
    edx = MEM32(0x2414B0);
    ecx = ZX8(LO8(ecx));
    ecx = MEM32(edx + ecx * 4 + 0x120);
    SET_LO8(ecx, MEM8(ecx + 8));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011A30F; /* je: equal / zero */

loc_0011A300: ;
    SET_LO8(edx, MEM8(esp + 0x98));
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), LO8(ecx) (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0011A5BA; /* je: equal / zero */

loc_0011A30F: ;
    edi = MEM32(ebp + 0x10);
    fp_push(MEMF(esp + 0x60)); /* fld float */
    eax = eax + eax * 2;
    eax = eax << 2;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + eax + 4)); /* fmul dword ptr [edi + eax + 4] */
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + eax;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    fp_push(MEMF(esp + 0x64)); /* fld float */
    MEM32(esp + 0x24) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 8)); /* fmul dword ptr [edi + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi)); /* fmul dword ptr [edi] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df5c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_0011A5BA; /* jp: parity */

loc_0011A348: ;
    ecx = ZX16(MEM16(esi));
    eax = MEM32(ebp + 8);
    ecx = ecx + ecx * 2;
    ebx = eax + ecx * 4;
    ecx = ZX16(MEM16(esi + 2));
    edx = ecx + ecx * 2;
    ecx = ZX16(MEM16(esi + 4));
    edx = eax + edx * 4;
    ecx = ecx + ecx * 2;
    ebp = eax + ecx * 4;
    eax = esp + 0x14;
    PUSH32(esp, eax);
    eax = MEM32(esp + 0x8C);
    ecx = esp + 0x48;
    PUSH32(esp, ecx);
    ecx = MEM32(esp + 0x90);
    PUSH32(esp, ebp);
    PUSH32(esp, edx);
    PUSH32(esp, ebx);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0xC;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(esp + 0x2C) = edx;
    PUSH32(esp, 0x0011A38Fu); RECOMP_ABI_CALL_POP(0x0006ACB0u, sub_0006ACB0, 0u); /* call 0x0006ACB0 */

loc_0011A38F: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0011A4BA; /* jne: not equal / not zero */

loc_0011A39A: ;
    edx = MEM32(esp + 0x18);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, edi);
    edi = MEM32(esp + 0x94);
    PUSH32(esp, ebp);
    PUSH32(esp, edx);
    PUSH32(esp, ebx);
    PUSH32(esp, edi);
    PUSH32(esp, 0x0011A3B3u); RECOMP_ABI_CALL_POP(0x0006C2C0u, sub_0006C2C0, 0u); /* call 0x0006C2C0 */

loc_0011A3B3: ;
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x1C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011A5B3; /* je: equal / zero */

loc_0011A3BE: ;
    edx = MEM32(esp + 0x18);
    eax = esp + 0x50;
    PUSH32(esp, eax);
    ecx = esp + 0x48;
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x0011A3D3u); RECOMP_ABI_CALL_POP(0x0006D2E0u, sub_0006D2E0, 0u); /* call 0x0006D2E0 */

loc_0011A3D3: ;
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x28);
    eax = esp + 0x48;
    PUSH32(esp, eax);
    ecx = esp + 0x58;
    PUSH32(esp, ecx);
    PUSH32(esp, ebp);
    PUSH32(esp, edx);
    PUSH32(esp, 0x0011A3ECu); RECOMP_ABI_CALL_POP(0x0006D2E0u, sub_0006D2E0, 0u); /* call 0x0006D2E0 */

loc_0011A3EC: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x3C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x3c] */
    _fb = (uint32_t)(0x20) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x20;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_0011A418; /* jp: parity */

loc_0011A3FA: ;
    eax = MEM32(esp + 0x38);
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x3C);
    edx = MEM32(esp + 0x40);
    MEM32(esp + 0x50) = eax;
    MEM32(esp + 0x54) = ecx;
    MEM32(esp + 0x58) = edx;
    goto loc_0011A41A;

loc_0011A418: ;
    fp_pop(); /* fstp st(0) */

loc_0011A41A: ;
    eax = esp + 0x38;
    PUSH32(esp, eax);
    ecx = esp + 0x48;
    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, 0x0011A42Bu); RECOMP_ABI_CALL_POP(0x0006D2E0u, sub_0006D2E0, 0u); /* call 0x0006D2E0 */

loc_0011A42B: ;
    ecx = MEM32(esp + 0x50);
    edx = MEM32(esp + 0x48);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x2C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x2c] */
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x10;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    eax = MEM32(esp + 0x3C);
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_0011A451; /* jp: parity */

loc_0011A445: ;
    MEM32(esp + 0x50) = edx;
    MEM32(esp + 0x54) = eax;
    MEM32(esp + 0x58) = ecx;

loc_0011A451: ;
    fp_push(MEMF(esp + 0x38)); /* fld float */
    MEM32(esp + 0x44) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi)); /* fsub dword ptr [edi] */
    edx = esp + 0x38;
    MEM32(esp + 0x48) = eax;
    MEM32(esp + 0x4C) = ecx;
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x1C) = edx;
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 4)); /* fsub dword ptr [edi + 4] */
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 8)); /* fsub dword ptr [edi + 8] */
    MEMF(esp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1C);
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
    MEMF(esp + 0x34) = xmm1.f[0]; /* movss */
    eax = MEM32(esp + 0x34);
    MEM32(esp + 0x14) = eax;

loc_0011A4BA: ;
    SET_LO8(eax, MEM8(esp + 0x12));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011A54B; /* je: equal / zero */

loc_0011A4C6: ;
    fp_push(MEMF(esp + 0x14)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x20)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x20] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_0011A5B3; /* jp: parity */

loc_0011A4D9: ;
    edx = MEM32(esp + 0x44);
    ecx = MEM32(esp + 0x8C);
    eax = MEM32(esp + 0x48);
    MEM32(ecx) = edx;
    edx = MEM32(esp + 0x4C);
    MEM32(ecx + 4) = eax;
    eax = MEM32(esp + 0x84);
    MEM32(ecx + 8) = edx;
    ecx = MEM32(eax + 0x10);
    _fb = (uint32_t)(MEM32(esp + 0x24)) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + MEM32(esp + 0x24);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = MEM32(ecx);
    edx = MEM32(esp + 0x90);
    MEM32(edx) = eax;
    eax = MEM32(ecx + 4);
    MEM32(edx + 4) = eax;
    ecx = MEM32(ecx + 8);
    MEM32(edx + 8) = ecx;
    SET_LO8(eax, MEM8(esi + 6));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0011A529; /* jne: not equal / not zero */

loc_0011A520: ;
    edx = MEM32(0x2414CC);
    SET_LO8(eax, MEM8(edx + 2));

loc_0011A529: ;
    ecx = MEM32(esp + 0x94);
    edx = MEM32(esp + 0x14);
    ebp = MEM32(esp + 0x84);
    MEM8(ecx) = LO8(eax);
    ecx = MEM32(esp + 0x28);
    MEM32(esp + 0x20) = edx;
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    goto loc_0011A2A8;

loc_0011A54B: ;
    ecx = MEM32(esp + 0x44);
    eax = MEM32(esp + 0x8C);
    edx = MEM32(esp + 0x48);
    MEM32(eax) = ecx;
    ecx = MEM32(esp + 0x4C);
    MEM32(eax + 4) = edx;
    edx = MEM32(esp + 0x84);
    MEM32(eax + 8) = ecx;
    eax = MEM32(edx + 0x10);
    edx = MEM32(esp + 0x24);
    ecx = MEM32(esp + 0x90);
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + edx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edx = MEM32(eax);
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;
    eax = MEM32(eax + 8);
    MEM32(ecx + 8) = eax;
    SET_LO8(eax, MEM8(esi + 6));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0011A59D; /* jne: not equal / not zero */

loc_0011A594: ;
    ecx = MEM32(0x2414CC);
    SET_LO8(eax, MEM8(ecx + 2));

loc_0011A59D: ;
    edx = MEM32(esp + 0x94);
    MEM8(edx) = LO8(eax);
    eax = MEM32(esp + 0x14);
    MEM8(esp + 0x12) = 1;
    MEM32(esp + 0x20) = eax;

loc_0011A5B3: ;
    ebp = MEM32(esp + 0x84);

loc_0011A5BA: ;
    ecx = MEM32(esp + 0x28);
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    goto loc_0011A2A8;

loc_0011A5C4: ;
    SET_LO8(eax, MEM8(esp + 0x12));
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    _fb = (uint32_t)(0x70) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x70;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 28; return; /* ret 24 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_0011A5E0
 * Original: 0x0011A5E0 - 0x0011A5F7 (23 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011A5E0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0011A5E0: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011A5F6; /* je: equal / zero */

loc_0011A5E6: ;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0011A5EDu); RECOMP_ABI_CALL_POP(0x00058980u, sub_00058980, 0u); /* call 0x00058980 */

loc_0011A5ED: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011A5F6; /* je: equal / zero */

loc_0011A5F4: ;
    MEM32(esi) = eax;

loc_0011A5F6: ;
    esp += 4; return; /* ret */

}

/**
 * sub_0011A600
 * Original: 0x0011A600 - 0x0011A620 (32 bytes, 15 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011A600(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0011A600: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011A61F; /* je: equal / zero */

loc_0011A606: ;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0011A60Du); RECOMP_ABI_CALL_POP(0x00058980u, sub_00058980, 0u); /* call 0x00058980 */

loc_0011A60D: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011A616; /* je: equal / zero */

loc_0011A614: ;
    MEM32(esi) = eax;

loc_0011A616: ;
    PUSH32(esp, edi);
    edi = MEM32(esi);
    PUSH32(esp, 0x0011A61Eu); RECOMP_ABI_CALL_POP(0x0011D320u, sub_0011D320, 0u); /* call 0x0011D320 */

loc_0011A61E: ;
    POP32(esp, edi);

loc_0011A61F: ;
    esp += 4; return; /* ret */

}

/**
 * sub_0011A630
 * Original: 0x0011A630 - 0x0011A64E (30 bytes, 9 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011A630(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0011A630: ;
    eax = esi + ebx;
    ecx = eax * 4 + 8;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x0011A640u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_0011A640: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM16(eax) = LO16(esi);
    MEM8(eax + 2) = LO8(ebx);
    MEM8(eax + 3) = 0;
    esp += 4; return; /* ret */

}

/**
 * sub_0011A650
 * Original: 0x0011A650 - 0x0011A6A3 (83 bytes, 33 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011A650(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0011A650: ;
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    esi = eax;
    edi = ZX8(MEM8(esi + 2));
    eax = ZX16(MEM16(esi));
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + eax;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = edi * 4 + 8;
    PUSH32(esp, edi);
    PUSH32(esp, 0x0011A66Au); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_0011A66A: ;
    ecx = edi;
    edx = ecx;
    ecx = ecx >> 2;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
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
    ecx = edx;
    ecx = ecx & 3;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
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
    _fa = (uint32_t)(MEM16(eax)) & 0xFFFFu; _fb = (uint32_t)(LO16(edx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(eax), LO16(edx) (16-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_0011A6A0; /* jbe: below or equal (unsigned <=) */

loc_0011A686: ;
    esi = eax + 8;
    /* nop */

loc_0011A690: ;
    RECOMP_BACKEDGE();
    ecx = MEM32(esi);
    MEM16(ecx) = MEM16(ecx) + 1;
    _fa = (uint32_t)(MEM16(ecx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    ecx = ZX16(MEM16(eax));
    edx++;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 4;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_0011A690; /* jl: less (signed <) */

loc_0011A6A0: ;
    POP32(esp, edi);
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_0011A6B0
 * Original: 0x0011A6B0 - 0x0011A707 (87 bytes, 35 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011A6B0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0011A6B0: ;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0xC);
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(MEM16(ebp)) & 0xFFFFu; _fb = (uint32_t)(LO16(ebx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(ebp), LO16(ebx) (16-bit) */
    PUSH32(esp, esi);
    if (CMP_BE(_fa, _fb)) goto loc_0011A6FA; /* jbe: below or equal (unsigned <=) */

loc_0011A6BF: ;
    PUSH32(esp, edi);
    edi = ebp + 8;

loc_0011A6C3: ;
    RECOMP_BACKEDGE();
    esi = MEM32(edi);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011A6ED; /* je: equal / zero */

loc_0011A6C9: ;
    MEM16(esi) = MEM16(esi) - 1;
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esi), 0 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0011A6ED; /* jne: not equal / not zero */

loc_0011A6D2: ;
    PUSH32(esp, 0);
    ecx = esi;
    PUSH32(esp, 0x0011A6DBu); RECOMP_ABI_CALL_POP(0x000DEA30u, sub_000DEA30, 4u); /* call 0x000DEA30 */

loc_0011A6DB: ;
    eax = MEM32(0x22D4C0);
    PUSH32(esp, eax);
    eax = esi;
    PUSH32(esp, 0x0011A6E8u); RECOMP_ABI_CALL_POP(0x0001AAB0u, sub_0001AAB0, 4u); /* call 0x0001AAB0 */

loc_0011A6E8: ;
    PUSH32(esp, 0x0011A6EDu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_0011A6ED: ;
    ecx = ZX16(MEM16(ebp));
    ebx++;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 4;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, ecx (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_0011A6C3; /* jl: less (signed <) */

loc_0011A6F9: ;
    POP32(esp, edi);

loc_0011A6FA: ;
    esi = ebp;
    PUSH32(esp, 0x0011A701u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_0011A701: ;
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0011A710
 * Original: 0x0011A710 - 0x0011A7E4 (212 bytes, 81 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011A710(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0011A710: ;
    PUSH32(esp, edi);
    edi = ecx;
    eax = MEM32(edi + -4);
    eax = eax >> 30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0011A7E2; /* jne: not equal / not zero */

loc_0011A721: ;
    ecx = MEM32(edi + -4);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ecx = ecx | 0x40000000;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    ebp = 0; /* xor self */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(edi + -4) = ecx;
    _fa = (uint32_t)(MEM16(edi)) & 0xFFFFu; _fb = (uint32_t)(LO16(ebp)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(edi), LO16(ebp) (16-bit) */
    PUSH32(esp, esi);
    if (CMP_BE(_fa, _fb)) goto loc_0011A786; /* jbe: below or equal (unsigned <=) */

loc_0011A737: ;
    ebx = edi + 8;
    /* nop */

loc_0011A740: ;
    RECOMP_BACKEDGE();
    esi = MEM32(ebx);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011A77B; /* je: equal / zero */

loc_0011A746: ;
    eax = esi;
    PUSH32(esp, 0x0011A74Du); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_0011A74D: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011A773; /* je: equal / zero */

loc_0011A752: ;
    ecx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0011A773; /* jne: not equal / not zero */

loc_0011A762: ;
    edx = MEM32(0x24120C);
    eax = MEM32(edx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_0011A773; /* je: equal / zero */

loc_0011A771: ;
    MEM32(ebx) = eax;

loc_0011A773: ;
    eax = MEM32(ebx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0011A77Bu); RECOMP_ABI_CALL_POP(0x000DE230u, sub_000DE230, 4u); /* call 0x000DE230 */

loc_0011A77B: ;
    ecx = ZX16(MEM16(edi));
    ebp++;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + 4;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, ecx (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_0011A740; /* jl: less (signed <) */

loc_0011A786: ;
    SET_LO8(eax, MEM8(edi + 2));
    ebp = 0; /* xor self */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_0011A7DF; /* jbe: below or equal (unsigned <=) */

loc_0011A78F: ;
    /* nop */

loc_0011A790: ;
    RECOMP_BACKEDGE();
    edx = ZX16(MEM16(edi));
    _fb = (uint32_t)(ebp) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + ebp;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esi = MEM32(edi + edx * 4 + 8);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    ebx = edi + edx * 4 + 8;
    if (CMP_EQ(_fa, _fb)) goto loc_0011A7D6; /* je: equal / zero */

loc_0011A7A1: ;
    eax = esi;
    PUSH32(esp, 0x0011A7A8u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_0011A7A8: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011A7CE; /* je: equal / zero */

loc_0011A7AD: ;
    ecx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0011A7CE; /* jne: not equal / not zero */

loc_0011A7BD: ;
    edx = MEM32(0x24120C);
    eax = MEM32(edx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_0011A7CE; /* je: equal / zero */

loc_0011A7CC: ;
    MEM32(ebx) = eax;

loc_0011A7CE: ;
    eax = MEM32(ebx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0011A7D6u); RECOMP_ABI_CALL_POP(0x001078B0u, sub_001078B0, 4u); /* call 0x001078B0 */

loc_0011A7D6: ;
    ecx = ZX8(MEM8(edi + 2));
    ebp++;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, ecx (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_0011A790; /* jl: less (signed <) */

loc_0011A7DF: ;
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);

loc_0011A7E2: ;
    POP32(esp, edi);
    esp += 4; return; /* ret */

}

/**
 * sub_0011A7F0
 * Original: 0x0011A7F0 - 0x0011A8C4 (212 bytes, 71 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011A7F0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0011A7F0: ;
    eax = MEM32(0x22D4C0);
    edx = MEM32(eax + 0x281C);
    ecx = eax + 0x281C;
    PUSH32(esp, ebx);
    edx = edx + edx * 2;
    PUSH32(esp, esi);
    esi = eax;
    eax = MEM32(eax + edx * 8 + 0xC);
    edx = MEM32(eax + 0x28);
    PUSH32(esp, edi);
    SET_LO16(edi, MEM16(edx));
    _fb = (uint32_t)(2) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 2;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax + 0x28) = edx;
    ecx = MEM32(ecx);
    eax = ecx + ecx * 2;
    eax = MEM32(esi + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    SET_LO8(edx, MEM8(ecx));
    ebx = ZX8(LO8(edx));
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    edi = ZX16(LO16(edi));
    MEM32(eax + 0x28) = ecx;
    ecx = edi + ebx;
    edx = ecx * 4 + 8;
    PUSH32(esp, edx);
    PUSH32(esp, 0x0011A841u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_0011A841: ;
    esi = eax;
    MEM16(esi) = LO16(edi);
    MEM8(esi + 2) = LO8(ebx);
    MEM8(esi + 3) = 0;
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
    eax = edi + ebx;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(esi + 4) = edx;
    edi = esi + 8;
    if (CMP_LE(_fas, _fbs)) goto loc_0011A8BE; /* jle: less or equal (signed <=) */

loc_0011A87B: ;
    PUSH32(esp, ebp);
    ebp = eax;
    edi = edi;

loc_0011A880: ;
    RECOMP_BACKEDGE();
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    edx = eax + eax * 2;
    eax = MEM32(ecx + edx * 8 + 0xC);
    ecx = MEM32(eax + 0x2C);
    edx = MEM32(ecx);
    PUSH32(esp, edi);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax + 0x2C) = ecx;
    ebx = MEM32(0x22D4C8);
    PUSH32(esp, 0);
    PUSH32(esp, edx);
    eax = 0xFFFFFFF;
    ecx = 2;
    PUSH32(esp, 0x0011A8B7u); RECOMP_ABI_CALL_POP(0x000112C0u, sub_000112C0, 12u); /* call 0x000112C0 */

loc_0011A8B7: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 4;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ebp--;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_0011A880; /* jne: not equal / not zero */

loc_0011A8BD: ;
    POP32(esp, ebp);

loc_0011A8BE: ;
    POP32(esp, edi);
    eax = esi;
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_0011A8D0
 * Original: 0x0011A8D0 - 0x0011A8EF (31 bytes, 14 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011A8D0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0011A8D0: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011A8EE; /* je: equal / zero */

loc_0011A8D6: ;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0011A8DDu); RECOMP_ABI_CALL_POP(0x00058980u, sub_00058980, 0u); /* call 0x00058980 */

loc_0011A8DD: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011A8E6; /* je: equal / zero */

loc_0011A8E4: ;
    MEM32(esi) = eax;

loc_0011A8E6: ;
    edx = MEM32(esi);
    PUSH32(esp, edx);
    PUSH32(esp, 0x0011A8EEu); RECOMP_ABI_CALL_POP(0x001078B0u, sub_001078B0, 4u); /* call 0x001078B0 */

loc_0011A8EE: ;
    esp += 4; return; /* ret */

}

/**
 * sub_0011A8F0
 * Original: 0x0011A8F0 - 0x0011A911 (33 bytes, 13 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011A8F0(void)
{

loc_0011A8F0: ;
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    esi = edx + 0x48;
    ecx = 0x10;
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
    esi = edx + 0x100;
    edi = eax + 0x40;
    ecx = 0x10;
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
 * sub_0011A920
 * Original: 0x0011A920 - 0x0011A941 (33 bytes, 13 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011A920(void)
{

loc_0011A920: ;
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = edx + 0x48;
    ecx = 0x10;
    esi = eax;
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
    esi = eax + 0x40;
    edi = edx + 0x100;
    ecx = 0x10;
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
 * sub_0011A950
 * Original: 0x0011A950 - 0x0011A96A (26 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011A950(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0011A950: ;
    PUSH32(esp, esi);
    PUSH32(esp, 0x60);
    PUSH32(esp, 0x0011A958u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_0011A958: ;
    esi = eax;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011A968; /* je: equal / zero */

loc_0011A961: ;
    PUSH32(esp, 0x0011A966u); RECOMP_ABI_CALL_POP(0x0011A9B0u, sub_0011A9B0, 0u); /* call 0x0011A9B0 */

loc_0011A966: ;
    eax = esi;

loc_0011A968: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_0011A970
 * Original: 0x0011A970 - 0x0011A99B (43 bytes, 19 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011A970(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0011A970: ;
    PUSH32(esp, ebx);
    PUSH32(esp, 0x60);
    PUSH32(esp, 0x0011A978u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_0011A978: ;
    ebx = eax;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011A999; /* je: equal / zero */

loc_0011A981: ;
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    PUSH32(esp, 0x0011A988u); RECOMP_ABI_CALL_POP(0x0011A9B0u, sub_0011A9B0, 0u); /* call 0x0011A9B0 */

loc_0011A988: ;
    esi = MEM32(esp + 0x10);
    ecx = 0x18;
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
    POP32(esp, edi);
    eax = ebx;
    POP32(esp, esi);

loc_0011A999: ;
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_0011A9A0
 * Original: 0x0011A9A0 - 0x0011A9A5 (5 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011A9A0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0011A9A0: ;
    g_seh_ebp = ebp; sub_00058010(); return; /* tail jmp 0x00058010 */

}

/**
 * sub_0011A9B0
 * Original: 0x0011A9B0 - 0x0011AA4C (156 bytes, 43 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011A9B0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0011A9B0: ;
    edx = MEM32(eax + 4);
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edx = edx & 0xF003FFFFu;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    edx = edx | 0x30000;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM32(eax + 4) = edx;
    MEM8(eax) = LO8(ecx);
    edx = 0x20;
    MEM16(eax + 4) = LO16(edx);
    MEM16(eax + 2) = LO16(edx);
    edx = MEM32(eax + 4);
    edx = edx & 0xDFFFFFFFu;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    edx = edx | 0x10000000;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM32(eax + 4) = edx;
    edx = 0x3F800000;
    MEM32(eax + 8) = edx;
    MEM32(eax + 0xC) = edx;
    MEM32(eax + 0x10) = edx;
    MEM32(eax + 0x1C) = edx;
    PUSH32(esp, ebx);
    SET_LO8(ebx, MEM8(eax + 0x30));
    MEM32(eax + 0x14) = 0x3DCCCCCD;
    MEM32(eax + 0x18) = ecx;
    MEM32(eax + 0x20) = ecx;
    MEM32(eax + 0x24) = ecx;
    MEM32(eax + 0x28) = 0xBF800000u;
    MEM32(eax + 0x2C) = ecx;
    MEM32(eax + 0x3C) = 0x40A00000;
    MEM32(eax + 0x40) = 0x3F000000;
    SET_LO8(ebx, LO8(ebx) & 0xFC);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    MEM8(eax + 0x30) = LO8(ebx);
    edx = 0x41200000;
    MEM32(eax + 0x34) = edx;
    MEM32(eax + 0x38) = edx;
    MEM32(eax + 0x4C) = ecx;
    MEM32(eax + 0x48) = ecx;
    MEM32(eax + 0x44) = ecx;
    MEM32(eax + 0x58) = ecx;
    MEM32(eax + 0x54) = ecx;
    MEM32(eax + 0x50) = ecx;
    MEM32(eax + 0x5C) = ecx;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_0011AA50
 * Original: 0x0011AA50 - 0x0011AA62 (18 bytes, 10 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011AA50(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0011AA50: ;
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    esi = eax;
    ecx = 0x18;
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
    POP32(esp, edi);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_0011AA70
 * Original: 0x0011AA70 - 0x0011AA8F (31 bytes, 12 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011AA70(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0011AA70: ;
    eax = MEM32(eax + 4);
    ecx = eax;
    ecx = ecx >> 24;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0011AA80; /* jne: not equal / not zero */

loc_0011AA7D: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esp += 4; return; /* ret */

loc_0011AA80: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x550B8) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test eax, 0x550B8 (32-bit) */
    eax = 0;
    SET_LO8(eax, (TEST_NZ(_fa, _fb)) ? 1 : 0); /* setne */
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    esp += 4; return; /* ret */

}

/**
 * sub_0011AA90
 * Original: 0x0011AA90 - 0x0011AB04 (116 bytes, 42 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011AA90(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0011AA90: ;
    eax = MEM32(ecx + 0x674);
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x10;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    if (CMP_NE(_fa, _fb)) goto loc_0011AAA4; /* jne: not equal / not zero */

loc_0011AAA0: ;
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    goto loc_0011AAD0;

loc_0011AAA4: ;
    _fa = (uint32_t)(MEM8(eax + 4)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(eax + 4), 2 (8-bit) */
    eax = MEM32(eax + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_0011AAB0; /* je: equal / zero */

loc_0011AAAD: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_0011AAB0: ;
    edx = MEM32(eax);
    MEM32(esp + 0xC) = edx;
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x10) = edx;
    MEM32(esp + 0x14) = eax;
    MEM32(esp + 0x18) = 0x41C80000;
    ebx = esp + 0xC;

loc_0011AAD0: ;
    esi = MEM32(ecx + 0x4D4);
    ecx = MEM32(ecx + 0x4E0);
    edi = esi + ecx * 4;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, edi (32-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_0011AAFB; /* jae: above or equal (unsigned >=) */

loc_0011AAE3: ;
    RECOMP_BACKEDGE();
    _fa = (uint32_t)(MEM8(esi)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(esi), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0011AAF4; /* jne: not equal / not zero */

loc_0011AAE8: ;
    edx = MEM32(esi);
    PUSH32(esp, ebx);
    PUSH32(esp, edx);
    PUSH32(esp, 0x0011AAF1u); RECOMP_ABI_CALL_POP(0x00123000u, sub_00123000, 0u); /* call 0x00123000 */

loc_0011AAF1: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_0011AAF4: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 4;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, edi (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_0011AAE3; /* jb: below (unsigned <) */

loc_0011AAFB: ;
    POP32(esp, edi);
    POP32(esp, esi);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    POP32(esp, ebx);
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x10;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_0011AB10
 * Original: 0x0011AB10 - 0x0011AB11 (1 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011AB10(void)
{

loc_0011AB10: ;
    esp += 4; return; /* ret */

}

/**
 * sub_0011AB20
 * Original: 0x0011AB20 - 0x0011AB3D (29 bytes, 16 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011AB20(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0011AB20: ;
    PUSH32(esp, esi);
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    edx = edx - eax;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */

loc_0011AB25: ;
    RECOMP_BACKEDGE();
    esi = MEM32(edx + eax);
    _fa = (uint32_t)(MEM32(eax)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test MEM32(eax), esi (32-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0011AB39; /* jne: not equal / not zero */

loc_0011AB2C: ;
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(2) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 2 (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_0011AB25; /* jb: below (unsigned <) */

loc_0011AB35: ;
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    POP32(esp, esi);
    esp += 4; return; /* ret */

loc_0011AB39: ;
    SET_LO8(eax, 1);
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_0011AB40
 * Original: 0x0011AB40 - 0x0011AB7E (62 bytes, 17 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011AB40(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0011AB40: ;
    edx = MEM32(0x22D4C0);
    eax = MEM32(edx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(edx + eax * 8 + 0xC);
    edx = MEM32(eax + 0x28);
    edx = MEM32(edx);
    MEM32(ecx) = edx;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + 4;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edx = MEM32(0x22D4C0);
    eax = MEM32(edx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(edx + eax * 8 + 0xC);
    edx = MEM32(eax + 0x28);
    edx = MEM32(edx);
    MEM32(ecx + 4) = edx;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + 4;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_0011AB80
 * Original: 0x0011AB80 - 0x0011AB91 (17 bytes, 6 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011AB80(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0011AB80: ;
    SET_LO8(edx, MEM8(ecx + 6));
    SET_LO8(eax, ~LO8(eax));
    SET_LO8(eax, LO8(eax) & LO8(edx));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    SET_LO8(eax, LO8(eax) | MEM8(esp + 4));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */
    MEM8(ecx + 6) = LO8(eax);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0011ABA0
 * Original: 0x0011ABA0 - 0x0011ABAC (12 bytes, 6 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011ABA0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */

loc_0011ABA0: ;
    SET_LO8(eax, MEM8(eax + 6));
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
 * sub_0011ABB0
 * Original: 0x0011ABB0 - 0x0011ABB9 (9 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011ABB0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0011ABB0: ;
    edx = MEM32(esp + 4);
    g_seh_ebp = ebp; sub_000F0450(); return; /* tail jmp 0x000F0450 */

}

/**
 * sub_0011ABC0
 * Original: 0x0011ABC0 - 0x0011ADF9 (569 bytes, 177 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011ABC0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0011ABC0: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    eax = esp + 0x10;
    PUSH32(esp, eax);
    eax = MEM32(0x2414B0);
    PUSH32(esp, 0x0011ABD6u); RECOMP_ABI_CALL_POP(0x000D81B0u, sub_000D81B0, 4u); /* call 0x000D81B0 */

loc_0011ABD6: ;
    eax = MEM32(0x22D4C0);
    edi = MEM32(esp + 0x1C);
    ecx = eax;
    _fb = (uint32_t)(0x281C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x281C;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edx = edi;
    edx = edx >> 23;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEM32(eax) = edx;
    eax = edx;
    eax = eax + eax * 2;
    ecx = MEM32(ecx + eax * 8 + 0xC);
    eax = edi;
    eax = eax & 0x7FFFFF;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    edx = eax + eax * 2;
    eax = MEM32(ecx + 0x18);
    _fa = (uint32_t)(MEM32(eax + edx * 4)) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + edx * 4), 0xFFFFFFFFu (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0011AC12; /* jne: not equal / not zero */

loc_0011AC09: ;
    ecx = MEM32(ecx + 0x24);
    MEM32(ecx) = 0;

loc_0011AC12: ;
    ecx = MEM32(0x22D4C0);
    edx = MEM32(ecx + 0x281C);
    eax = ecx + 0x281C;
    edx = edx + edx * 2;
    esi = MEM32(ecx + edx * 8 + 0xC);
    ebp = MEM32(esi + 0x28);
    SET_LO8(ebx, MEM8(ebp));
    ebp++;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(esi + 0x28) = ebp;
    edx = MEM32(eax);
    edx = edx + edx * 2;
    esi = MEM32(ecx + edx * 8 + 0xC);
    ebp = MEM32(esi + 0x28);
    SET_LO8(edx, MEM8(ebp));
    ebp++;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(esi + 0x28) = ebp;
    MEM8(esp + 0x1C) = LO8(edx);
    edx = MEM32(eax);
    edx = edx + edx * 2;
    edx = MEM32(ecx + edx * 8 + 0xC);
    _fb = (uint32_t)(2) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(edx + 0x28) = MEM32(edx + 0x28) + 2;
    _fa = (uint32_t)(MEM32(edx + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = MEM32(eax);
    eax = eax + eax * 2;
    ecx = MEM32(ecx + eax * 8 + 0xC);
    ebp = MEM32(ecx + 0x28);
    esi = 4;
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebp = ebp + esi;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ecx + 0x28) = ebp;
    PUSH32(esp, 0x0011AC74u); RECOMP_ABI_CALL_POP(0x000F02F0u, sub_000F02F0, 0u); /* call 0x000F02F0 */

loc_0011AC74: ;
    SET_LO8(ecx, MEM8(esp + 0x1C));
    ebp = eax;
    MEM8(ebp + 5) = LO8(ecx);
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    edx = eax + eax * 2;
    eax = MEM32(ecx + edx * 8 + 0xC);
    edx = MEM32(eax + 0x28);
    edx = MEM32(edx);
    MEM32(ebp + 8) = edx;
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + esi;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edx = MEM32(0x22D4C0);
    eax = MEM32(edx + 0x281C);
    ecx = ebp + 8;
    eax = eax + eax * 2;
    eax = MEM32(edx + eax * 8 + 0xC);
    edx = MEM32(eax + 0x28);
    edx = MEM32(edx);
    MEM32(ebp + 0xC) = edx;
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + esi;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edi = edi;

loc_0011ACC0: ;
    RECOMP_BACKEDGE();
    edx = MEM32(esp + eax * 4 + 0x10);
    _fa = (uint32_t)(MEM32(ecx)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test MEM32(ecx), edx (32-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0011ADCC; /* jne: not equal / not zero */

loc_0011ACCC: ;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + esi;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(2) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 2 (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_0011ACC0; /* jb: below (unsigned <) */

loc_0011ACD4: ;
    MEM8(esp + 0x1C) = 0;

loc_0011ACD9: ;
    RECOMP_BACKEDGE();
    SET_LO8(eax, MEM8(esp + 0x1C));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    MEM16(ebp + 2) = 0;
    if (CMP_EQ(_fa, _fb)) goto loc_0011AD09; /* je: equal / zero */

loc_0011ACE7: ;
    SET_LO8(ecx, MEM8(ebp + 6));
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, edi);
    SET_LO8(ecx, LO8(ecx) | 2);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */
    PUSH32(esp, ebp);
    MEM8(ebp + 6) = LO8(ecx);
    esi = MEM32(0x22D4C8);
    edi = ZX8(LO8(ebx));
    PUSH32(esp, 0x11ABB0);
    PUSH32(esp, 0x0011AD09u); RECOMP_ABI_CALL_POP(0x0001ABE0u, sub_0001ABE0, 20u); /* call 0x0001ABE0 */

loc_0011AD09: ;
    eax = ZX8(LO8(ebx));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    esi = ebp + 0x10;
    if (CMP_LE(_fas, _fbs)) goto loc_0011ADEF; /* jle: less or equal (signed <=) */

loc_0011AD17: ;
    MEM32(esp + 0x10) = eax;
    goto loc_0011AD20;

    /* nop */

loc_0011AD20: ;
    RECOMP_BACKEDGE();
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
    MEM32(esi + 4) = edx;
    ecx = MEM32(0x22D4C0);
    edx = MEM32(ecx + 0x281C);
    edx = edx + edx * 2;
    edi = MEM32(ecx + edx * 8 + 0xC);
    edx = MEM32(edi + 0x28);
    SET_LO8(edx, MEM8(edx));
    MEM8(esi) = LO8(edx);
    ebx = MEM32(edi + 0x28);
    eax = ecx + 0x281C;
    ebx++;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(edi + 0x28) = ebx;
    edx = MEM32(eax);
    edx = edx + edx * 2;
    edi = MEM32(ecx + edx * 8 + 0xC);
    edx = MEM32(edi + 0x28);
    SET_LO8(edx, MEM8(edx));
    MEM8(esi + 1) = LO8(edx);
    MEM32(edi + 0x28) = MEM32(edi + 0x28) + 1;
    _fa = (uint32_t)(MEM32(edi + 0x28)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    edx = MEM32(eax);
    edx = edx + edx * 2;
    edi = MEM32(ecx + edx * 8 + 0xC);
    edx = MEM32(edi + 0x28);
    SET_LO8(edx, MEM8(edx));
    MEM8(esi + 2) = LO8(edx);
    MEM32(edi + 0x28) = MEM32(edi + 0x28) + 1;
    _fa = (uint32_t)(MEM32(edi + 0x28)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    eax = MEM32(eax);
    eax = eax + eax * 2;
    ecx = MEM32(ecx + eax * 8 + 0xC);
    edx = MEM32(ecx + 0x28);
    SET_LO8(eax, MEM8(esp + 0x1C));
    edx++;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    MEM32(ecx + 0x28) = edx;
    if (CMP_EQ(_fa, _fb)) goto loc_0011ADD6; /* je: equal / zero */

loc_0011ADA8: ;
    edx = MEM32(esp + 0x20);
    eax = MEM32(esi + 4);
    ebx = MEM32(0x22D4C8);
    ecx = esi + 8;
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    eax = 0xFFFFFFF;
    ecx = 2;
    PUSH32(esp, 0x0011ADCAu); RECOMP_ABI_CALL_POP(0x000112C0u, sub_000112C0, 12u); /* call 0x000112C0 */

loc_0011ADCA: ;
    goto loc_0011ADDD;

loc_0011ADCC: ;
    MEM8(esp + 0x1C) = 1;
    goto loc_0011ACD9;

loc_0011ADD6: ;
    MEM32(esi + 8) = 0;

loc_0011ADDD: ;
    eax = MEM32(esp + 0x10);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0xC;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM32(esp + 0x10) = eax;
    if ((_fa != 0)) goto loc_0011AD20; /* jne: not equal / not zero */

loc_0011ADEF: ;
    POP32(esp, edi);
    POP32(esp, esi);
    eax = ebp;
    POP32(esp, ebp);
    POP32(esp, ebx);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_0011AE00
 * Original: 0x0011AE00 - 0x0011AF31 (305 bytes, 108 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011AE00(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0011AE00: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    eax = esp + 8;
    PUSH32(esp, eax);
    eax = MEM32(0x2414B0);
    PUSH32(esp, 0x0011AE14u); RECOMP_ABI_CALL_POP(0x000D81B0u, sub_000D81B0, 4u); /* call 0x000D81B0 */

loc_0011AE14: ;
    ebp = MEM32(esp + 0x14);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ecx = ebp + 8;
    /* nop */

loc_0011AE20: ;
    RECOMP_BACKEDGE();
    edx = MEM32(esp + eax * 4 + 8);
    _fa = (uint32_t)(MEM32(ecx)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test MEM32(ecx), edx (32-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0011AEC1; /* jne: not equal / not zero */

loc_0011AE2C: ;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(2) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 2 (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_0011AE20; /* jb: below (unsigned <) */

loc_0011AE35: ;
    SET_LO8(ecx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */

loc_0011AE37: ;
    RECOMP_BACKEDGE();
    SET_LO8(eax, MEM8(ebp + 6));
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    SET_LO8(eax, LO8(eax) & 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011AF2B; /* je: equal / zero */

loc_0011AE46: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    PUSH32(esp, ebx);
    PUSH32(esp, edi);
    if (CMP_EQ(_fa, _fb)) goto loc_0011AEC8; /* je: equal / zero */

loc_0011AE4C: ;
    SET_LO8(eax, MEM8(ebp + 4));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_0011AEB1; /* jbe: below or equal (unsigned <=) */

loc_0011AE53: ;
    eax = ZX8(LO8(eax));
    ebx = ebp + 0x18;
    MEM32(esp + 0x1C) = eax;
    /* nop */

loc_0011AE60: ;
    RECOMP_BACKEDGE();
    esi = MEM32(ebx);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011AEA3; /* je: equal / zero */

loc_0011AE66: ;
    MEM16(esi) = MEM16(esi) - 1;
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esi), 0 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0011AE9D; /* jne: not equal / not zero */

loc_0011AE6F: ;
    edi = MEM32(0x22D4C0);
    eax = esi;
    ecx = edi;
    PUSH32(esp, 0x0011AE7Eu); RECOMP_ABI_CALL_POP(0x0001AA20u, sub_0001AA20, 0u); /* call 0x0001AA20 */

loc_0011AE7E: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011AE8C; /* je: equal / zero */

loc_0011AE83: ;
    ecx = eax;
    edx = edi;
    PUSH32(esp, 0x0011AE8Cu); RECOMP_ABI_CALL_POP(0x00077980u, sub_00077980, 0u); /* call 0x00077980 */

loc_0011AE8C: ;
    edi = MEM32(esi + 8);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011AE98; /* je: equal / zero */

loc_0011AE93: ;
    PUSH32(esp, 0x0011AE98u); RECOMP_ABI_CALL_POP(0x0011D050u, sub_0011D050, 0u); /* call 0x0011D050 */

loc_0011AE98: ;
    PUSH32(esp, 0x0011AE9Du); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_0011AE9D: ;
    MEM32(ebx) = 0;

loc_0011AEA3: ;
    eax = MEM32(esp + 0x1C);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + 0xC;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM32(esp + 0x1C) = eax;
    if ((_fa != 0)) goto loc_0011AE60; /* jne: not equal / not zero */

loc_0011AEB1: ;
    SET_LO8(eax, MEM8(ebp + 6));
    POP32(esp, edi);
    POP32(esp, ebx);
    SET_LO8(eax, LO8(eax) & 0xFD);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    POP32(esp, esi);
    MEM8(ebp + 6) = LO8(eax);
    POP32(esp, ebp);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_0011AEC1: ;
    SET_LO8(ecx, 1);
    goto loc_0011AE37;

loc_0011AEC8: ;
    SET_LO8(ebx, MEM8(ebp + 4));
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, 0xFFFFFFFFu);
    PUSH32(esp, ebp);
    MEM16(ebp + 2) = 0;
    esi = MEM32(0x22D4C8);
    edi = ZX8(LO8(ebx));
    PUSH32(esp, 0x11ABB0);
    PUSH32(esp, 0x0011AEEBu); RECOMP_ABI_CALL_POP(0x0001ABE0u, sub_0001ABE0, 20u); /* call 0x0001ABE0 */

loc_0011AEEB: ;
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_0011AF21; /* jbe: below or equal (unsigned <=) */

loc_0011AEEF: ;
    esi = ebp + 0x18;
    ebp = MEM32(esp + 0x20);

loc_0011AEF6: ;
    RECOMP_BACKEDGE();
    ecx = MEM32(esi + -4);
    PUSH32(esp, esi);
    PUSH32(esp, ebp);
    MEM32(esi) = 0;
    ebx = MEM32(0x22D4C8);
    PUSH32(esp, ecx);
    eax = 0xFFFFFFF;
    ecx = 2;
    PUSH32(esp, 0x0011AF17u); RECOMP_ABI_CALL_POP(0x000112C0u, sub_000112C0, 12u); /* call 0x000112C0 */

loc_0011AF17: ;
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0xC;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi--;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_0011AEF6; /* jne: not equal / not zero */

loc_0011AF1D: ;
    ebp = MEM32(esp + 0x1C);

loc_0011AF21: ;
    SET_LO8(eax, MEM8(ebp + 6));
    SET_LO8(eax, LO8(eax) | 2);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */
    POP32(esp, edi);
    MEM8(ebp + 6) = LO8(eax);
    POP32(esp, ebx);

loc_0011AF2B: ;
    POP32(esp, esi);
    POP32(esp, ebp);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_0011AF40
 * Original: 0x0011AF40 - 0x0011B083 (323 bytes, 104 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011AF40(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0011AF40: ;
    eax = MEM32(0x22D4C0);
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebx);
    edx = eax;
    ecx = eax + 0x281C;
    eax = MEM32(esp + 0x40C);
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
    if (CMP_NE(_fa, _fb)) goto loc_0011AF88; /* jne: not equal / not zero */

loc_0011AF7F: ;
    ecx = MEM32(ecx + 0x24);
    MEM32(ecx) = 0;

loc_0011AF88: ;
    ecx = MEM32(0x22D4C0);
    edx = MEM32(ecx + 0x281C);
    eax = ecx + 0x281C;
    esi = ecx;
    edx = edx + edx * 2;
    ecx = MEM32(ecx + edx * 8 + 0xC);
    edx = MEM32(ecx + 0x28);
    SET_LO8(ebx, MEM8(edx));
    edx++;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(ecx + 0x28) = edx;
    ecx = MEM32(eax);
    ecx = ecx + ecx * 2;
    edi = MEM32(esi + ecx * 8 + 0xC);
    ebp = MEM32(edi + 0x28);
    SET_LO8(edx, MEM8(ebp));
    ebp++;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(edi + 0x28) = ebp;
    eax = MEM32(eax);
    eax = eax + eax * 2;
    esi = MEM32(esi + eax * 8 + 0xC);
    edi = MEM32(esi + 0x28);
    ebp = ZX8(LO8(ebx));
    ecx = ebp * 4 + 0xC;
    _fb = (uint32_t)(2) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 2;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, ecx);
    MEM8(esp + 0x17) = LO8(edx);
    MEM32(esi + 0x28) = edi;
    PUSH32(esp, 0x0011AFE5u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_0011AFE5: ;
    esi = eax;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edx = esi + 0xC;
    ecx = ebp;
    edi = edx;
    { uint32_t _i; int32_t _st = RECOMP_DF_STEP(4); for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*_st) = eax; edi += ecx * _st; }
    ecx = 0; /* rep stosd */
    MEM16(esi) = LO16(eax);
    ecx = esi + 4;
    MEM8(esi + 2) = LO8(ebx);
    MEM32(ecx) = eax;
    MEM32(ecx + 4) = eax;
    SET_LO8(eax, MEM8(esp + 0x17));
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), 0 (8-bit) */
    MEM8(esi + 3) = LO8(eax);
    if (CMP_BE(_fa, _fb)) goto loc_0011B076; /* jbe: below or equal (unsigned <=) */

loc_0011B00E: ;
    ebx = edx;
    edi = esp + 0x18;
    MEM32(esp + 0x14) = ebx;
    goto loc_0011B020;

    /* nop */

loc_0011B020: ;
    RECOMP_BACKEDGE();
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    edx = eax + eax * 2;
    ecx = MEM32(ecx + edx * 8 + 0xC);
    edx = MEM32(ecx + 0x2C);
    eax = MEM32(edx);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 4;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    MEM32(ecx + 0x2C) = edx;
    MEM32(edi) = eax;
    if (CMP_EQ(_fa, _fb)) goto loc_0011B063; /* je: equal / zero */

loc_0011B045: ;
    PUSH32(esp, ebx);
    ebx = MEM32(0x22D4C8);
    PUSH32(esp, esi);
    PUSH32(esp, eax);
    eax = 0xFFFFFFF;
    ecx = 2;
    PUSH32(esp, 0x0011B05Du); RECOMP_ABI_CALL_POP(0x000112C0u, sub_000112C0, 12u); /* call 0x000112C0 */

loc_0011B05D: ;
    ebx = MEM32(esp + 0x14);
    goto loc_0011B069;

loc_0011B063: ;
    MEM32(ebx) = 0;

loc_0011B069: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + 4;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 4;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ebp--;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM32(esp + 0x14) = ebx;
    if ((_fa != 0)) goto loc_0011B020; /* jne: not equal / not zero */

loc_0011B076: ;
    POP32(esp, edi);
    eax = esi;
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    _fb = (uint32_t)(0x404) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x404;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_0011B090
 * Original: 0x0011B090 - 0x0011B0CD (61 bytes, 28 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011B090(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0011B090: ;
    PUSH32(esp, ebx);
    PUSH32(esp, edi);
    edi = MEM32(esp + 0xC);
    SET_LO8(ecx, MEM8(edi + 2));
    SET_LO8(ebx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    MEM8(esp + 0xC) = LO8(ecx);
    if (CMP_BE(_fa, _fb)) goto loc_0011B0CA; /* jbe: below or equal (unsigned <=) */

loc_0011B0A3: ;
    PUSH32(esp, esi);
    esi = edi + 0xC;

loc_0011B0A7: ;
    RECOMP_BACKEDGE();
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(MEM8(edi + 2)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), MEM8(edi + 2) (8-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_0011B0C0; /* jae: above or equal (unsigned >=) */

loc_0011B0AC: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011B0C0; /* je: equal / zero */

loc_0011B0B2: ;
    PUSH32(esp, edi);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0011B0B9u); RECOMP_ABI_CALL_POP(0x0011AE00u, sub_0011AE00, 0u); /* call 0x0011AE00 */

loc_0011B0B9: ;
    SET_LO8(ecx, MEM8(esp + 0x18));
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_0011B0C0: ;
    SET_LO8(ebx, LO8(ebx) + 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 4;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), LO8(ecx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_0011B0A7; /* jb: below (unsigned <) */

loc_0011B0C9: ;
    POP32(esp, esi);

loc_0011B0CA: ;
    POP32(esp, edi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_0011B0D0
 * Original: 0x0011B0D0 - 0x0011B11A (74 bytes, 24 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011B0D0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0011B0D0: ;
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x2C);
    edx = MEM32(ecx);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0xFFFFFFFFu (32-bit) */
    MEM32(eax + 0x2C) = ecx;
    if (CMP_EQ(_fa, _fb)) goto loc_0011B10E; /* je: equal / zero */

loc_0011B0F3: ;
    PUSH32(esp, ebx);
    ebx = MEM32(0x22D4C8);
    PUSH32(esp, esi);
    PUSH32(esp, 0);
    PUSH32(esp, edx);
    eax = 0xFFFFFFF;
    ecx = 2;
    PUSH32(esp, 0x0011B10Du); RECOMP_ABI_CALL_POP(0x000112C0u, sub_000112C0, 12u); /* call 0x000112C0 */

loc_0011B10D: ;
    POP32(esp, ebx);

loc_0011B10E: ;
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    MEM8(esi + 0x34) = LO8(eax);
    MEM8(esi + 0x35) = LO8(eax);
    MEM8(esi + 0x36) = LO8(eax);
    esp += 4; return; /* ret */

}

/**
 * sub_0011B120
 * Original: 0x0011B120 - 0x0011B2A1 (385 bytes, 153 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011B120(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0011B120: ;
    eax = MEM32(esi + 0xC);
    PUSH32(esp, ebx);
    ebx = MEM32(eax);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, ebp);
    MEM32(esi + 0xC) = eax;
    ebp = MEM32(edi);
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011B156; /* je: equal / zero */

loc_0011B133: ;
    ecx = MEM32(0x22D4C0);
    eax = ebp;
    PUSH32(esp, 0x0011B140u); RECOMP_ABI_CALL_POP(0x0001AA20u, sub_0001AA20, 0u); /* call 0x0001AA20 */

loc_0011B140: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011B149; /* je: equal / zero */

loc_0011B145: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011B18C; /* je: equal / zero */

loc_0011B149: ;
    eax = ebp;
    PUSH32(esp, 0x0011B150u); RECOMP_ABI_CALL_POP(0x0011BF50u, sub_0011BF50, 0u); /* call 0x0011BF50 */

loc_0011B150: ;
    MEM32(edi) = 0;

loc_0011B156: ;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011B183; /* je: equal / zero */

loc_0011B15B: ;
    ecx = MEM32(0x22D4C0);
    eax = ebx;
    eax = eax >> 23;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011B181; /* je: equal / zero */

loc_0011B171: ;
    eax = MEM32(eax + 0x18);
    ebx = ebx & 0x7FFFFF;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    edx = ebx + ebx * 2;
    eax = MEM32(eax + edx * 4 + 8);

loc_0011B181: ;
    MEM32(edi) = eax;

loc_0011B183: ;
    eax = MEM32(edi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011B18C; /* je: equal / zero */

loc_0011B189: ;
    MEM16(eax) = MEM16(eax) + 1;
    _fa = (uint32_t)(MEM16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */

loc_0011B18C: ;
    ecx = MEM32(esi);
    edx = MEM32(ecx);
    MEM32(edi + 4) = edx;
    ebx = MEM32(esi);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + 4;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(esi) = ebx;
    eax = ebx;
    eax = MEM32(eax);
    MEM32(edi + 0xC) = eax;
    edx = MEM32(esi);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 4;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(esi) = edx;
    eax = edx;
    edx = MEM32(eax);
    ecx = edi + 0x10;
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;
    eax = MEM32(eax + 8);
    MEM32(ecx + 8) = eax;
    ecx = MEM32(esi);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0xC;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(esi) = ecx;
    eax = ecx;
    edx = MEM32(eax);
    ecx = edi + 0x1C;
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;
    eax = MEM32(eax + 8);
    MEM32(ecx + 8) = eax;
    eax = MEM32(esi);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0xC;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(esi) = eax;
    edx = MEM32(eax);
    ecx = edi + 0x28;
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;
    eax = MEM32(eax + 8);
    MEM32(ecx + 8) = eax;
    ebp = MEM32(esi);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebp = ebp + 0xC;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(esi) = ebp;
    eax = ebp;
    SET_LO8(ecx, MEM8(eax));
    MEM8(edi + 0x34) = LO8(ecx);
    ebx = MEM32(esi);
    ebx++;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(esi) = ebx;
    eax = ebx;
    SET_LO8(edx, MEM8(eax));
    MEM8(edi + 0x35) = LO8(edx);
    edx = MEM32(esi);
    edx++;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(esi) = edx;
    eax = edx;
    SET_LO8(eax, MEM8(eax));
    MEM8(edi + 0x36) = LO8(eax);
    MEM32(esi) = MEM32(esi) + 1;
    _fa = (uint32_t)(MEM32(esi)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    SET_LO8(eax, MEM8(edi + 0x36));
    SET_LO8(ebx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_0011B242; /* jbe: below or equal (unsigned <=) */

loc_0011B224: ;
    RECOMP_BACKEDGE();
    eax = ZX8(LO8(ebx));
    _fb = (uint32_t)(3) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 3;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = eax + eax * 2;
    edx = edi + ecx * 8;
    ecx = MEM32(edi);
    eax = esi;
    PUSH32(esp, 0x0011B239u); RECOMP_ABI_CALL_POP(0x0011C2D0u, sub_0011C2D0, 0u); /* call 0x0011C2D0 */

loc_0011B239: ;
    SET_LO8(eax, MEM8(edi + 0x36));
    SET_LO8(ebx, LO8(ebx) + 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), LO8(eax) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_0011B224; /* jb: below (unsigned <) */

loc_0011B242: ;
    edx = MEM32(esi);
    eax = MEM32(edx);
    MEM32(edi + 8) = eax;
    ebp = MEM32(esi);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebp = ebp + 4;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(esi) = ebp;
    eax = ebp;
    ecx = MEM32(eax);
    MEM32(edi + 0x40) = ecx;
    ebx = MEM32(esi);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + 4;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(esi) = ebx;
    eax = ebx;
    edx = MEM32(eax);
    MEM32(edi + 0x44) = edx;
    edx = MEM32(esi);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 4;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(esi) = edx;
    eax = edx;
    SET_LO8(eax, MEM8(eax));
    MEM8(edi + 0x37) = LO8(eax);
    MEM32(esi) = MEM32(esi) + 1;
    _fa = (uint32_t)(MEM32(esi)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    SET_LO8(eax, MEM8(edi + 0x37));
    SET_LO8(ebx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_0011B29E; /* jbe: below or equal (unsigned <=) */

loc_0011B27E: ;
    edi = edi;

loc_0011B280: ;
    RECOMP_BACKEDGE();
    eax = ZX8(LO8(ebx));
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 8;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = eax + eax * 2;
    edx = edi + ecx * 8;
    ecx = MEM32(edi);
    eax = esi;
    PUSH32(esp, 0x0011B295u); RECOMP_ABI_CALL_POP(0x0011C2D0u, sub_0011C2D0, 0u); /* call 0x0011C2D0 */

loc_0011B295: ;
    SET_LO8(eax, MEM8(edi + 0x37));
    SET_LO8(ebx, LO8(ebx) + 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), LO8(eax) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_0011B280; /* jb: below (unsigned <) */

loc_0011B29E: ;
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_0011B2B0
 * Original: 0x0011B2B0 - 0x0011B2C6 (22 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011B2B0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0011B2B0: ;
    edx = MEM32(ecx);
    PUSH32(esp, esi);
    esi = MEM32(eax);
    esi = esi & edx;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    edx = MEM32(eax + 4);
    MEM32(eax) = esi;
    ecx = MEM32(ecx + 4);
    edx = edx & ecx;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    MEM32(eax + 4) = edx;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_0011B2D0
 * Original: 0x0011B2D0 - 0x0011B2E1 (17 bytes, 6 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011B2D0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0011B2D0: ;
    SET_LO8(edx, MEM8(ecx + 0xD));
    SET_LO8(eax, ~LO8(eax));
    SET_LO8(eax, LO8(eax) & LO8(edx));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    SET_LO8(eax, LO8(eax) | MEM8(esp + 4));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */
    MEM8(ecx + 0xD) = LO8(eax);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0011B2F0
 * Original: 0x0011B2F0 - 0x0011B97F (1679 bytes, 472 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011B2F0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0011B2F0: ;
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x1C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    eax = esp + 0x24;
    PUSH32(esp, eax);
    eax = MEM32(0x2414B0);
    PUSH32(esp, 0x0011B306u); RECOMP_ABI_CALL_POP(0x000D81B0u, sub_000D81B0, 4u); /* call 0x000D81B0 */

loc_0011B306: ;
    eax = MEM32(0x22D4C0);
    edx = eax;
    ecx = eax + 0x281C;
    eax = MEM32(esp + 0x30);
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
    if (CMP_NE(_fa, _fb)) goto loc_0011B341; /* jne: not equal / not zero */

loc_0011B338: ;
    ecx = MEM32(ecx + 0x24);
    MEM32(ecx) = 0;

loc_0011B341: ;
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    edx = eax + eax * 2;
    ecx = MEM32(ecx + edx * 8 + 0xC);
    eax = MEM32(ecx + 0x24);
    edx = MEM32(ecx + 0x28);
    ebp = MEM32(eax);
    SET_LO8(eax, MEM8(edx));
    edx++;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(ecx + 0x28) = edx;
    MEM8(esp + 0x30) = LO8(eax);
    eax = MEM32(0x22D4C0);
    ecx = MEM32(eax + 0x281C);
    ecx = ecx + ecx * 2;
    ecx = MEM32(eax + ecx * 8 + 0xC);
    MEM32(ecx + 0x28) = MEM32(ecx + 0x28) + 1;
    _fa = (uint32_t)(MEM32(ecx + 0x28)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    eax = MEM32(0x22D4C0);
    ecx = MEM32(eax + 0x281C);
    edx = ecx + ecx * 2;
    ecx = MEM32(eax + edx * 8 + 0xC);
    edx = MEM32(ecx + 0x28);
    SET_LO16(edi, MEM16(edx));
    _fb = (uint32_t)(2) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 2;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ecx + 0x28) = edx;
    eax = MEM32(0x22D4C0);
    ecx = MEM32(eax + 0x281C);
    ecx = ecx + ecx * 2;
    ecx = MEM32(eax + ecx * 8 + 0xC);
    edx = MEM32(ecx + 0x28);
    SET_LO16(esi, MEM16(edx));
    _fb = (uint32_t)(2) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 2;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ecx + 0x28) = edx;
    eax = MEM32(0x22D4C0);
    ecx = MEM32(eax + 0x281C);
    edx = ecx + ecx * 2;
    ecx = MEM32(eax + edx * 8 + 0xC);
    edx = MEM32(ecx + 0x28);
    _fb = (uint32_t)(2) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 2;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    eax = ebp;
    MEM32(ecx + 0x28) = edx;
    PUSH32(esp, 0x0011B3DBu); RECOMP_ABI_CALL_POP(0x001029E0u, sub_001029E0, 0u); /* call 0x001029E0 */

loc_0011B3DB: ;
    ecx = MEM32(esp + 0x3C);
    ebx = eax;
    SET_LO8(eax, MEM8(esp + 0x38));
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM8(ebx + 4) = LO8(eax);
    MEM16(ebx + 6) = LO16(edi);
    if (CMP_EQ(_fa, _fb)) goto loc_0011B3F8; /* je: equal / zero */

loc_0011B3F3: ;
    SET_LO8(eax, LO8(eax) | 0x80);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */
    MEM8(ebx + 4) = LO8(eax);

loc_0011B3F8: ;
    ecx = MEM32(0x22D4C0);
    _fa = (uint32_t)(MEM8(ebx + 4)) & 0xFFu; _fb = (uint32_t)(0xC0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebx + 4), 0xC0 (8-bit) */
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    edx = MEM32(ecx);
    MEM32(ebx + 0x30) = edx;
    ebp = MEM32(eax + 0x28);
    MEM8(esp + 0x34) = (TEST_NZ(_fa, _fb)) ? 1 : 0; /* setne */
    edi = 4;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebp = ebp + edi;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax + 0x28) = ebp;
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    edx = MEM32(ecx);
    MEM32(ebx + 0x34) = edx;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + edi;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    edx = MEM32(ecx);
    MEM32(ebx + 0x38) = edx;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + edi;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    edx = MEM32(ecx);
    MEM32(ebx + 0x40) = edx;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + edi;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    edx = MEM32(ecx);
    MEM32(ebx + 0x3C) = edx;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + edi;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    edx = MEM32(ecx);
    MEM32(ebx + 0x44) = edx;
    ecx = MEM32(eax + 0x28);
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + edi;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(LO16(esi)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(esi), 0 (16-bit) */
    MEM32(eax + 0x28) = ecx;
    eax = MEM32(ebx + 0x30);
    ecx = MEM32(ebx + 0x34);
    edx = MEM32(ebx + 0x38);
    ebp = MEM32(ebx + 0x4C);
    MEM32(ebx + 0x18) = eax;
    eax = MEM32(ebx + 0x40);
    MEM32(ebx + 0x1C) = ecx;
    ecx = MEM32(ebx + 0x3C);
    MEM32(ebx + 0x20) = edx;
    edx = MEM32(ebx + 0x44);
    MEM32(ebx + 0x28) = eax;
    eax = MEM32(ebx + 0x48);
    MEM32(ebx + 0x24) = ecx;
    MEM32(ebx + 0x2C) = edx;
    MEM32(esp + 0x10) = eax;
    if (CMP_BE(_fa, _fb)) goto loc_0011B975; /* jbe: below or equal (unsigned <=) */

loc_0011B4FB: ;
    ecx = ZX16(LO16(esi));
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebp = ebp + 0x14;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(esp + 0x18) = ecx;
    goto loc_0011B510;

    /* nop */
    edi = edi;

loc_0011B510: ;
    RECOMP_BACKEDGE();
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    edx = eax + eax * 2;
    eax = MEM32(ecx + edx * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    SET_LO16(edx, MEM16(ecx));
    _fb = (uint32_t)(2) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 2;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax + 0x28) = ecx;
    eax = ZX16(LO16(edx));
    esi = ebp + -20;
    MEM32(ebx + eax * 4 + 0x50) = esi;
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    edx = eax + eax * 2;
    eax = MEM32(ecx + edx * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    edx = MEM32(ecx);
    MEM32(ebp + -4) = edx;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + edi;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    edx = MEM32(ecx);
    MEM32(ebp) = edx;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + edi;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    edx = MEM32(ecx);
    MEM32(ebp + 4) = edx;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + edi;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    edx = MEM32(ecx);
    MEM32(ebp + 8) = edx;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + edi;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    edx = MEM32(ecx);
    MEM32(ebp + 0xC) = edx;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + edi;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    edx = MEM32(ecx);
    MEM32(ebp + 0x10) = edx;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + edi;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    SET_LO8(edx, MEM8(ecx));
    MEM8(ebp + -19) = LO8(edx);
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + 1;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    SET_LO8(edx, MEM8(ecx));
    MEM8(ebp + -18) = LO8(edx);
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + 1;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    edx = MEM32(ecx);
    MEM32(ebp + -12) = edx;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + edi;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    edx = MEM32(ecx);
    MEM32(ebp + -8) = edx;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + edi;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    SET_LO8(eax, MEM8(ebp + -19));
    esi = MEM32(esp + 0x10);
    ecx = ZX8(LO8(eax));
    MEM32(esp + 0x30) = ecx;
    _fa = ((int64_t)(int32_t)(ecx) * (int64_t)(int32_t)(0x44) != (int64_t)(int32_t)((uint32_t)(ecx) * (uint32_t)(0x44))); /* imul: CF = OF = the product did not fit */
    ecx = (uint32_t)((int32_t)ecx * (int32_t)0x44);
    edx = esi;
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + ecx;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    MEM32(esp + 0x10) = edx;
    MEM32(ebp + -16) = esi;
    if (CMP_BE(_fa, _fb)) goto loc_0011B951; /* jbe: below or equal (unsigned <=) */

loc_0011B689: ;
    eax = MEM32(esp + 0x30);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 8;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(esp + 0x14) = eax;
    goto loc_0011B6A0;

    /* nop */
    /* nop */

loc_0011B6A0: ;
    RECOMP_BACKEDGE();
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    edx = eax + eax * 2;
    eax = MEM32(ecx + edx * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    edx = MEM32(ecx);
    MEM32(esi + -8) = edx;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + edi;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    edx = MEM32(ecx);
    MEM32(esi + -4) = edx;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + edi;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    edx = MEM32(ecx);
    MEM32(esi) = edx;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + edi;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    SET_LO8(edx, MEM8(ecx));
    MEM8(esi + 4) = LO8(edx);
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + 1;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    SET_LO8(edx, MEM8(ecx));
    MEM8(esi + 7) = LO8(edx);
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + 1;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    _fb = (uint32_t)(2) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + 2;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    edx = eax + eax * 2;
    eax = MEM32(ecx + edx * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    edx = MEM32(ecx);
    MEM32(esi + 0x24) = edx;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + edi;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    edx = MEM32(ecx);
    MEM32(esi + 0x28) = edx;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + edi;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    edx = MEM32(ecx);
    MEM32(esi + 0x2C) = edx;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + edi;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    edx = MEM32(ecx);
    MEM32(esi + 0x30) = edx;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + edi;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    edx = MEM32(ecx);
    MEM32(esi + 0x34) = edx;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + edi;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    edx = MEM32(ecx);
    MEM32(esi + 0x38) = edx;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + edi;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    edx = MEM32(ecx);
    MEM32(esi + 0x10) = edx;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + edi;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    edx = MEM32(ecx);
    MEM32(esi + 0x14) = edx;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + edi;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    edx = MEM32(ecx);
    MEM32(esi + 0x18) = edx;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + edi;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    edx = MEM32(ecx);
    MEM32(esi + 0x1C) = edx;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + edi;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    edx = MEM32(ecx);
    MEM32(esi + 0x20) = edx;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + edi;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = MEM32(esi + 0x1C);
    edx = MEM32(ebp + -12);
    ecx = MEM32(esi + 0x20);
    eax = eax & edx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    MEM32(esp + 0x1C) = eax;
    ecx = ecx & MEM32(ebp + -8);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    MEM32(esp + 0x20) = ecx;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edi = edi;

loc_0011B8B0: ;
    RECOMP_BACKEDGE();
    ecx = MEM32(esp + eax + 0x1C);
    _fa = (uint32_t)(MEM32(esp + eax + 0x24)) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test MEM32(esp + eax + 0x24), ecx (32-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0011B908; /* jne: not equal / not zero */

loc_0011B8BA: ;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + edi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(8) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 8 (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_0011B8B0; /* jb: below (unsigned <) */

loc_0011B8C1: ;
    MEM8(esp + 0x30) = 0;

loc_0011B8C6: ;
    RECOMP_BACKEDGE();
    SET_LO8(edx, MEM8(esi + 7));
    MEM8(esi + 6) = LO8(edx);
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    ecx = MEM32(ecx + eax * 8 + 0xC);
    edx = MEM32(ecx + 0x2C);
    eax = MEM32(edx);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 4;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    MEM32(ecx + 0x2C) = edx;
    if (CMP_EQ(_fa, _fb)) goto loc_0011B930; /* je: equal / zero */

loc_0011B8EF: ;
    SET_LO8(ecx, MEM8(esp + 0x30));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    MEM32(esi + 0xC) = eax;
    if (CMP_NE(_fa, _fb)) goto loc_0011B90F; /* jne: not equal / not zero */

loc_0011B8FA: ;
    SET_LO8(eax, MEM8(esi + 5));
    MEM32(esi + 8) = 0;
    SET_LO8(eax, LO8(eax) & 0xFE);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    goto loc_0011B93C;

loc_0011B908: ;
    MEM8(esp + 0x30) = 1;
    goto loc_0011B8C6;

loc_0011B90F: ;
    SET_LO8(ecx, MEM8(esp + 0x34));
    PUSH32(esp, ebx);
    PUSH32(esp, eax);
    eax = MEM32(0x2414DC);
    PUSH32(esp, 0x0011B91Fu); RECOMP_ABI_CALL_POP(0x00103580u, sub_00103580, 8u); /* call 0x00103580 */

loc_0011B91F: ;
    SET_LO8(ecx, MEM8(esi + 5));
    SET_LO8(ecx, LO8(ecx) | 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */
    MEM32(esi + 8) = eax;
    MEM8(esi + 5) = LO8(ecx);
    MEM8(ebp + -17) = MEM8(ebp + -17) + 1;
    _fa = (uint32_t)(MEM8(ebp + -17)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    goto loc_0011B93F;

loc_0011B930: ;
    SET_LO8(eax, MEM8(esi + 5));
    MEM32(esi + 0xC) = 0xFFFFFFFFu;
    SET_LO8(eax, LO8(eax) | 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */

loc_0011B93C: ;
    MEM8(esi + 5) = LO8(eax);

loc_0011B93F: ;
    eax = MEM32(esp + 0x14);
    _fb = (uint32_t)(0x44) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x44;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM32(esp + 0x14) = eax;
    if ((_fa != 0)) goto loc_0011B6A0; /* jne: not equal / not zero */

loc_0011B951: ;
    SET_LO16(ecx, ZX8(MEM8(ebp + -18)));
    _fb = (uint32_t)(LO16(ecx)) & 0xFFFFu; _fbs = (int32_t)(int16_t)(_fb); /* add source, before the write */
    MEM16(ebx + 0xC) = MEM16(ebx + 0xC) + LO16(ecx);
    _fa = (uint32_t)(MEM16(ebx + 0xC)) & 0xFFFFu; _fas = (int32_t)(int16_t)(_fa); /* add result */
    SET_LO16(edx, ZX8(MEM8(ebp + -17)));
    eax = MEM32(esp + 0x18);
    _fb = (uint32_t)(LO16(edx)) & 0xFFFFu; _fbs = (int32_t)(int16_t)(_fb); /* add source, before the write */
    MEM16(ebx + 0xE) = MEM16(ebx + 0xE) + LO16(edx);
    _fa = (uint32_t)(MEM16(ebx + 0xE)) & 0xFFFFu; _fas = (int32_t)(int16_t)(_fa); /* add result */
    _fb = (uint32_t)(0x28) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebp = ebp + 0x28;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM32(esp + 0x18) = eax;
    if ((_fa != 0)) goto loc_0011B510; /* jne: not equal / not zero */

loc_0011B975: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    eax = ebx;
    POP32(esp, ebx);
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x1C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_0011B980
 * Original: 0x0011B980 - 0x0011BAAB (299 bytes, 97 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011B980(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0011B980: ;
    _fb = (uint32_t)(0x24) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x24;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = esp + 0x1C;
    PUSH32(esp, eax);
    eax = MEM32(0x2414B0);
    PUSH32(esp, 0x0011B992u); RECOMP_ABI_CALL_POP(0x000D81B0u, sub_000D81B0, 4u); /* call 0x000D81B0 */

loc_0011B992: ;
    ecx = MEM32(esp + 0x28);
    SET_LO16(eax, MEM16(ecx + 6));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0 (16-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_0011BAA7; /* jbe: below or equal (unsigned <=) */

loc_0011B9A3: ;
    _fb = (uint32_t)(0x50) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x50;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, ebx);
    MEM32(esp + 4) = ecx;
    PUSH32(esp, ebp);
    ecx = ZX16(LO16(eax));
    PUSH32(esp, esi);
    MEM32(esp + 0x14) = ecx;
    PUSH32(esp, edi);

loc_0011B9B5: ;
    RECOMP_BACKEDGE();
    edx = MEM32(esp + 0x10);
    ebp = MEM32(edx);
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011BA89; /* je: equal / zero */

loc_0011B9C3: ;
    eax = MEM32(ebp + 8);
    ecx = MEM32(ebp + 0xC);
    MEM32(esp + 0x1C) = eax;
    SET_LO8(eax, MEM8(ebp + 1));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    MEM32(esp + 0x20) = ecx;
    if (CMP_BE(_fa, _fb)) goto loc_0011BA89; /* jbe: below or equal (unsigned <=) */

loc_0011B9DC: ;
    edx = ZX8(LO8(eax));
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esp + 0x14) = edx;

loc_0011B9E5: ;
    RECOMP_BACKEDGE();
    esi = MEM32(ebp + 4);
    eax = MEM32(esi + ebx + 0x24);
    edx = MEM32(esp + 0x1C);
    ecx = MEM32(esi + ebx + 0x28);
    _fb = (uint32_t)(ebx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + ebx;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = eax & edx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    MEM32(esp + 0x24) = eax;
    ecx = ecx & MEM32(esp + 0x20);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    MEM32(esp + 0x28) = ecx;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_0011BA06: ;
    RECOMP_BACKEDGE();
    ecx = MEM32(esp + eax + 0x24);
    _fa = (uint32_t)(MEM32(esp + eax + 0x2C)) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test MEM32(esp + eax + 0x2C), ecx (32-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0011BA45; /* jne: not equal / not zero */

loc_0011BA10: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(8) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 8 (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_0011BA06; /* jb: below (unsigned <) */

loc_0011BA18: ;
    SET_LO8(ecx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */

loc_0011BA1A: ;
    RECOMP_BACKEDGE();
    SET_LO8(eax, MEM8(esi + 0xD));
    SET_LO8(eax, LO8(eax) & 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011BA77; /* je: equal / zero */

loc_0011BA23: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011BA49; /* je: equal / zero */

loc_0011BA27: ;
    edi = MEM32(esi + 0x10);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011BA3A; /* je: equal / zero */

loc_0011BA2E: ;
    PUSH32(esp, 0x0011BA33u); RECOMP_ABI_CALL_POP(0x00077EB0u, sub_00077EB0, 0u); /* call 0x00077EB0 */

loc_0011BA33: ;
    MEM32(esi + 0x10) = 0;

loc_0011BA3A: ;
    MEM8(esi + 0xD) = MEM8(esi + 0xD) & 0xFE;
    _fa = (uint32_t)(MEM8(esi + 0xD)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    SET_LO8(eax, MEM8(ebp + 3));
    SET_LO8(eax, LO8(eax) - 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x7Fu); /* dec result/SF/OF; CF unchanged */
    goto loc_0011BA74;

loc_0011BA45: ;
    SET_LO8(ecx, 1);
    goto loc_0011BA1A;

loc_0011BA49: ;
    edx = MEM32(esp + 0x38);
    eax = MEM32(esi + 0x14);
    PUSH32(esp, edx);
    MEM32(esi + 0x10) = 0;
    PUSH32(esp, eax);
    eax = MEM32(0x2414DC);
    PUSH32(esp, 0x0011BA63u); RECOMP_ABI_CALL_POP(0x00103580u, sub_00103580, 8u); /* call 0x00103580 */

loc_0011BA63: ;
    SET_LO8(ecx, MEM8(esi + 0xD));
    SET_LO8(ecx, LO8(ecx) | 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */
    MEM32(esi + 0x10) = eax;
    MEM8(esi + 0xD) = LO8(ecx);
    SET_LO8(eax, MEM8(ebp + 3));
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */

loc_0011BA74: ;
    MEM8(ebp + 3) = LO8(eax);

loc_0011BA77: ;
    eax = MEM32(esp + 0x14);
    _fb = (uint32_t)(0x44) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + 0x44;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM32(esp + 0x14) = eax;
    if ((_fa != 0)) goto loc_0011B9E5; /* jne: not equal / not zero */

loc_0011BA89: ;
    ecx = MEM32(esp + 0x10);
    eax = MEM32(esp + 0x18);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM32(esp + 0x10) = ecx;
    MEM32(esp + 0x18) = eax;
    if ((_fa != 0)) goto loc_0011B9B5; /* jne: not equal / not zero */

loc_0011BAA3: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);

loc_0011BAA7: ;
    _fb = (uint32_t)(0x24) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x24;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_0011BAB0
 * Original: 0x0011BAB0 - 0x0011BC5B (427 bytes, 128 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011BAB0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0011BAB0: ;
    PUSH32(esp, ecx);
    eax = MEM32(0x22D4C0);
    PUSH32(esp, ebx);
    edx = eax;
    ecx = eax + 0x281C;
    eax = MEM32(esp + 0xC);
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
    if (CMP_NE(_fa, _fb)) goto loc_0011BAF0; /* jne: not equal / not zero */

loc_0011BAE7: ;
    ecx = MEM32(ecx + 0x24);
    MEM32(ecx) = 0;

loc_0011BAF0: ;
    PUSH32(esp, 0x0011BAF5u); RECOMP_ABI_CALL_POP(0x00103A90u, sub_00103A90, 0u); /* call 0x00103A90 */

loc_0011BAF5: ;
    ecx = MEM32(0x22D4C0);
    esi = eax;
    eax = MEM32(ecx + 0x281C);
    edx = eax + eax * 2;
    eax = MEM32(ecx + edx * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    ebx = MEM32(ecx);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, 0 (32-bit) */
    MEM32(eax + 0x28) = ecx;
    MEM32(esp + 0x10) = ebx;
    MEM8(esi + 4) = LO8(ebx);
    MEM8(esp + 0x18) = 0;
    ebp = 2;
    if (CMP_BE(_fa, _fb)) goto loc_0011BB85; /* jbe: below or equal (unsigned <=) */

loc_0011BB2A: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    /* nop */

loc_0011BB30: ;
    RECOMP_BACKEDGE();
    edx = MEM32(0x22D4C0);
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0x30C) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0x30C))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)0x30C);
    ecx = MEM32(edx + 0x281C);
    ecx = ecx + ecx * 2;
    ecx = MEM32(edx + ecx * 8 + 0xC);
    edx = MEM32(ecx + 0x2C);
    edi = MEM32(edx);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 4;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ecx + 0x2C) = edx;
    ebx = MEM32(0x22D4C8);
    edx = eax + esi + 0x10;
    PUSH32(esp, edx);
    PUSH32(esp, 1);
    PUSH32(esp, edi);
    eax = 0xFFFFFFF;
    ecx = ebp;
    PUSH32(esp, 0x0011BB6Eu); RECOMP_ABI_CALL_POP(0x000112C0u, sub_000112C0, 12u); /* call 0x000112C0 */

loc_0011BB6E: ;
    SET_LO8(eax, MEM8(esp + 0x18));
    ecx = MEM32(esp + 0x10);
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM8(esp + 0x18) = LO8(eax);
    eax = ZX8(LO8(eax));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_0011BB30; /* jb: below (unsigned <) */

loc_0011BB83: ;
    ebx = ecx;

loc_0011BB85: ;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, 0 (32-bit) */
    MEM8(esp + 0x18) = 0;
    if (CMP_BE(_fa, _fb)) goto loc_0011BC53; /* jbe: below or equal (unsigned <=) */

loc_0011BB92: ;
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    goto loc_0011BBA0;

    /* nop */
    /* nop */

loc_0011BBA0: ;
    RECOMP_BACKEDGE();
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    edx = MEM32(eax + 0x28);
    SET_LO16(edx, MEM16(edx));
    ecx = edi;
    _fa = ((int64_t)(int32_t)(ecx) * (int64_t)(int32_t)(0x30C) != (int64_t)(int32_t)((uint32_t)(ecx) * (uint32_t)(0x30C))); /* imul: CF = OF = the product did not fit */
    ecx = (uint32_t)((int32_t)ecx * (int32_t)0x30C);
    MEM16(ecx + esi + 8) = LO16(edx);
    edx = MEM32(eax + 0x28);
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + esi;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(ebp) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + ebp;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax + 0x28) = edx;
    edx = MEM32(0x22D4C0);
    eax = MEM32(edx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(edx + eax * 8 + 0xC);
    edx = MEM32(eax + 0x28);
    SET_LO16(edx, MEM16(edx));
    MEM16(ecx + 0xA) = LO16(edx);
    _fb = (uint32_t)(ebp) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + ebp;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(MEM16(ecx + 8)) & 0xFFFFu; _fb = (uint32_t)(LO16(edx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(ecx + 8), LO16(edx) (16-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_0011BC3E; /* jbe: below or equal (unsigned <=) */

loc_0011BBF8: ;
    ebx = edi;
    _fa = ((int64_t)(int32_t)(ebx) * (int64_t)(int32_t)(0x186) != (int64_t)(int32_t)((uint32_t)(ebx) * (uint32_t)(0x186))); /* imul: CF = OF = the product did not fit */
    ebx = (uint32_t)((int32_t)ebx * (int32_t)0x186);

loc_0011BC00: ;
    RECOMP_BACKEDGE();
    edi = MEM32(0x22D4C0);
    eax = MEM32(edi + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(edi + eax * 8 + 0xC);
    edi = MEM32(eax + 0x28);
    SET_LO16(edi, MEM16(edi));
    ebp = ZX16(LO16(edx));
    _fb = (uint32_t)(ebx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebp = ebp + ebx;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM16(esi + ebp * 2 + 0x214) = LO16(edi);
    edi = MEM32(eax + 0x28);
    ebp = 2;
    _fb = (uint32_t)(ebp) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + ebp;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edx++;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(eax + 0x28) = edi;
    _fa = (uint32_t)(LO16(edx)) & 0xFFFFu; _fb = (uint32_t)(MEM16(ecx + 8)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edx), MEM16(ecx + 8) (16-bit) */
    if (CMP_B(_fa, _fb)) goto loc_0011BC00; /* jb: below (unsigned <) */

loc_0011BC3A: ;
    ebx = MEM32(esp + 0x10);

loc_0011BC3E: ;
    SET_LO8(eax, MEM8(esp + 0x18));
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    edi = ZX8(LO8(eax));
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, ebx (32-bit) */
    MEM8(esp + 0x18) = LO8(eax);
    if (CMP_B(_fa, _fb)) goto loc_0011BBA0; /* jb: below (unsigned <) */

loc_0011BC53: ;
    POP32(esp, edi);
    eax = esi;
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_0011BC60
 * Original: 0x0011BC60 - 0x0011BE59 (505 bytes, 154 insns)
 * CC: cdecl, 0 params, returns float_sse
 * Frame: fpo_leaf
 */
void sub_0011BC60(void)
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

loc_0011BC60: ;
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
    if (CMP_NE(_fa, _fb)) goto loc_0011BC9F; /* jne: not equal / not zero */

loc_0011BC96: ;
    ecx = MEM32(ecx + 0x24);
    MEM32(ecx) = 0;

loc_0011BC9F: ;
    eax = MEM32(0x22D4C0);
    edx = MEM32(eax + 0x281C);
    ecx = eax + 0x281C;
    edi = eax;
    edx = edx + edx * 2;
    eax = MEM32(eax + edx * 8 + 0xC);
    esi = MEM32(eax + 0x28);
    SET_LO8(edx, MEM8(esi));
    esi++;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(eax + 0x28) = esi;
    ecx = MEM32(ecx);
    eax = ecx + ecx * 2;
    eax = MEM32(edi + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    SET_LO16(ebp, MEM16(ecx));
    _fb = (uint32_t)(2) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 2;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax + 0x28) = ecx;
    esi = MEM32(0x2414D4);
    ecx = ZX16(MEM16(esi + 4));
    eax = MEM32(esi + ecx * 8 + 0x10);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    edi = esi + 4;
    MEM8(esp + 0x14) = LO8(edx);
    if (CMP_NE(_fa, _fb)) goto loc_0011BCFC; /* jne: not equal / not zero */

loc_0011BCF0: ;
    PUSH32(esp, 0x0011BCF5u); RECOMP_ABI_CALL_POP(0x000FFD80u, sub_000FFD80, 0u); /* call 0x000FFD80 */

loc_0011BCF5: ;
    edx = ZX16(MEM16(edi));
    MEM32(esi + edx * 8 + 0x10) = eax;

loc_0011BCFC: ;
    eax = ZX16(MEM16(edi));
    eax = MEM32(esi + eax * 8 + 0x10);
    PUSH32(esp, 0x0011BD08u); RECOMP_ABI_CALL_POP(0x000FFE10u, sub_000FFE10, 0u); /* call 0x000FFE10 */

loc_0011BD08: ;
    ecx = ZX16(MEM16(edi));
    eax = MEM32(esi + ecx * 8 + 0x10);
    MEM8(eax + 4) = MEM8(eax + 4) | 8;
    _fa = (uint32_t)(MEM8(eax + 4)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */
    edx = ZX16(MEM16(edi));
    eax = MEM32(esi + edx * 8 + 0x10);
    MEM16(eax + 0x14) = LO16(ebp);
    SET_LO16(eax, MEM16(edi));
    ecx = ZX16(LO16(eax));
    edx = MEM32(esi + ecx * 8 + 0x10);
    MEM16(edx + 0x16) = LO16(eax);
    PUSH32(esp, edi);
    SET_LO16(edi, MEM16(edi));
    ebx = esi + 6;
    PUSH32(esp, 0x0011BD38u); RECOMP_ABI_CALL_POP(0x00043810u, sub_00043810, 4u); /* call 0x00043810 */

loc_0011BD38: ;
    MEM16(esi + 8) = MEM16(esi + 8) - 1;
    _fa = (uint32_t)(MEM16(esi + 8)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    MEM16(esi + 0xA) = MEM16(esi + 0xA) + 1;
    _fa = (uint32_t)(MEM16(esi + 0xA)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    MEM16(esi + 0x200C) = MEM16(esi + 0x200C) + 1;
    _fa = (uint32_t)(MEM16(esi + 0x200C)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    eax = ZX16(MEM16(ebx));
    ecx = MEM32(0x2414D4);
    eax = MEM32(ecx + eax * 8 + 0x10);
    SET_LO8(ebx, MEM8(eax + 5));
    SET_LO8(ecx, MEM8(esp + 0x14));
    MEM16(eax + 6) = LO16(ebp);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    SET_LO8(edx, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    SET_LO8(edx, LO8(edx) ^ LO8(ebx));
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    SET_LO8(edx, LO8(edx) & 1);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    SET_LO8(ecx, LO8(ebx));
    SET_LO8(ecx, LO8(ecx) ^ LO8(edx));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    MEM8(eax + 5) = LO8(ecx);
    edx = MEM32(0x22D4C0);
    ecx = MEM32(edx + 0x281C);
    ecx = ecx + ecx * 2;
    ecx = MEM32(edx + ecx * 8 + 0xC);
    esi = MEM32(ecx + 0x28);
    edi = MEM32(esi);
    edx = eax + 0x18;
    MEM32(edx) = edi;
    edi = MEM32(esi + 4);
    MEM32(edx + 4) = edi;
    esi = MEM32(esi + 8);
    MEM32(edx + 8) = esi;
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(ecx + 0x28) = MEM32(ecx + 0x28) + 0xC;
    _fa = (uint32_t)(MEM32(ecx + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edx = MEM32(0x22D4C0);
    ecx = MEM32(edx + 0x281C);
    ecx = ecx + ecx * 2;
    ecx = MEM32(edx + ecx * 8 + 0xC);
    edx = MEM32(ecx + 0x28);
    edx = MEM32(edx);
    MEM32(eax + 8) = edx;
    ebx = MEM32(ecx + 0x28);
    esi = 4;
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + esi;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ecx + 0x28) = ebx;
    edx = MEM32(0x22D4C0);
    ecx = MEM32(edx + 0x281C);
    ecx = ecx + ecx * 2;
    ecx = MEM32(edx + ecx * 8 + 0xC);
    edx = MEM32(ecx + 0x28);
    edx = MEM32(edx);
    MEM32(eax + 0xC) = edx;
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(ecx + 0x28) = MEM32(ecx + 0x28) + esi;
    _fa = (uint32_t)(MEM32(ecx + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edx = MEM32(0x22D4C0);
    ecx = MEM32(edx + 0x281C);
    ecx = ecx + ecx * 2;
    ecx = MEM32(edx + ecx * 8 + 0xC);
    edx = MEM32(ecx + 0x28);
    edx = MEM32(edx);
    MEM32(eax + 0x10) = edx;
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(ecx + 0x28) = MEM32(ecx + 0x28) + esi;
    _fa = (uint32_t)(MEM32(ecx + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    fp_push(MEMF(eax + 8)); /* fld float */
    SET_LO8(ecx, MEM8(eax + 4));
    MEMF(eax + 0x24) = (float)fp_top(); /* fst */
    edx = MEM32(eax + 0x10);
    fp_push(MEMF(eax + 0xC)); /* fld float */
    SET_LO8(ecx, LO8(ecx) & 0xFC);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    MEMF(eax + 0x28) = (float)fp_top(); /* fst */
    POP32(esp, edi);
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    MEM8(eax + 4) = LO8(ecx);
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    SET_LO16(ecx, MEM16(eax + 6));
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    POP32(esp, esi);
    MEM16(eax + 0x14) = LO16(ecx);
    ecx = edx;
    MEMF(eax + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    POP32(esp, ebp);
    MEM32(eax + 0x38) = edx;
    fp_pop(); /* fstp st(0) */
    MEM32(eax + 0x3C) = ecx;
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    MEM32(eax + 0x40) = 0xBF800000u;
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    MEM32(eax + 0x44) = 0;
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    POP32(esp, ebx);
    MEMF(eax + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    MEMF(eax + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_0011BE60
 * Original: 0x0011BE60 - 0x0011BEB2 (82 bytes, 29 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011BE60(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0011BE60: ;
    PUSH32(esp, esi);
    esi = MEM32(edi);
    MEM32(edi) = 0;
    ecx = MEM32(edx + 0xC);
    eax = MEM32(ecx);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    MEM32(edx + 0xC) = ecx;
    if (CMP_EQ(_fa, _fb)) goto loc_0011BEA7; /* je: equal / zero */

loc_0011BE79: ;
    edx = MEM32(0x22D4C0);
    ecx = eax;
    ecx = ecx >> 23;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = ecx + ecx * 2;
    ecx = MEM32(edx + ecx * 8 + 0xC);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0011BE93; /* jne: not equal / not zero */

loc_0011BE8F: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    goto loc_0011BEA2;

loc_0011BE93: ;
    ecx = MEM32(ecx + 0x18);
    eax = eax & 0x7FFFFF;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 4 + 8);

loc_0011BEA2: ;
    MEM32(edi) = eax;
    MEM16(eax) = MEM16(eax) + 1;
    _fa = (uint32_t)(MEM16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */

loc_0011BEA7: ;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011BEB0; /* je: equal / zero */

loc_0011BEAB: ;
    PUSH32(esp, 0x0011BEB0u); RECOMP_ABI_CALL_POP(0x00119AD0u, sub_00119AD0, 0u); /* call 0x00119AD0 */

loc_0011BEB0: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_0011BEC0
 * Original: 0x0011BEC0 - 0x0011BEC4 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011BEC0(void)
{

loc_0011BEC0: ;
    SET_LO8(eax, MEM8(eax + 5));
    esp += 4; return; /* ret */

}

/**
 * sub_0011BED0
 * Original: 0x0011BED0 - 0x0011BEE0 (16 bytes, 7 insns)
 * CC: cdecl, 0 params, returns int_zero
 * Frame: fpo_leaf
 */
void sub_0011BED0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0011BED0: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(MEM8(ecx + 2)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), MEM8(ecx + 2) (8-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_0011BEDD; /* jae: above or equal (unsigned >=) */

loc_0011BED5: ;
    eax = ZX8(LO8(eax));
    eax = MEM32(ecx + eax * 4 + 0xC);
    esp += 4; return; /* ret */

loc_0011BEDD: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esp += 4; return; /* ret */

}

/**
 * sub_0011BEF0
 * Original: 0x0011BEF0 - 0x0011BEFC (12 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011BEF0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0011BEF0: ;
    edx = eax + 4;
    ecx = ecx | 0xFFFFFFFFu;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM32(edx) = ecx;
    MEM32(edx + 4) = ecx;
    esp += 4; return; /* ret */

}

/**
 * sub_0011BF00
 * Original: 0x0011BF00 - 0x0011BF01 (1 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011BF00(void)
{

loc_0011BF00: ;
    esp += 4; return; /* ret */

}

/**
 * sub_0011BF10
 * Original: 0x0011BF10 - 0x0011BF49 (57 bytes, 23 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011BF10(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0011BF10: ;
    PUSH32(esp, esi);
    esi = ZX8(LO8(ebx));
    eax = esi * 4 + 0xC;
    PUSH32(esp, edi);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0011BF22u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_0011BF22: ;
    edx = eax;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ecx = esi;
    edi = edx + 0xC;
    { uint32_t _i; int32_t _st = RECOMP_DF_STEP(4); for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*_st) = eax; edi += ecx * _st; }
    ecx = 0; /* rep stosd */
    MEM16(edx) = LO16(eax);
    eax = edx + 4;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM8(edx + 2) = LO8(ebx);
    MEM8(edx + 3) = 0xFF;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(eax) = ecx;
    POP32(esp, edi);
    MEM32(eax + 4) = ecx;
    eax = edx;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_0011BF50
 * Original: 0x0011BF50 - 0x0011BFA2 (82 bytes, 34 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011BF50(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0011BF50: ;
    PUSH32(esp, esi);
    esi = eax;
    MEM16(esi) = MEM16(esi) - 1;
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    SET_LO16(eax, MEM16(esi));
    if ((_fa != 0)) goto loc_0011BF95; /* jne: not equal / not zero */

loc_0011BF5B: ;
    SET_LO8(eax, MEM8(esi + 2));
    PUSH32(esp, ebx);
    SET_LO8(ebx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_0011BF7F; /* jbe: below or equal (unsigned <=) */

loc_0011BF65: ;
    RECOMP_BACKEDGE();
    eax = ZX8(LO8(ebx));
    eax = MEM32(esi + eax * 4 + 0xC);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011BF76; /* je: equal / zero */

loc_0011BF70: ;
    PUSH32(esp, eax);
    PUSH32(esp, 0x0011BF76u); RECOMP_ABI_CALL_POP(0x000F0340u, sub_000F0340, 4u); /* call 0x000F0340 */

loc_0011BF76: ;
    SET_LO8(eax, MEM8(esi + 2));
    SET_LO8(ebx, LO8(ebx) + 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), LO8(eax) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_0011BF65; /* jb: below (unsigned <) */

loc_0011BF7F: ;
    ecx = MEM32(0x22D4C0);
    PUSH32(esp, ecx);
    eax = esi;
    PUSH32(esp, 0x0011BF8Du); RECOMP_ABI_CALL_POP(0x0001AAB0u, sub_0001AAB0, 4u); /* call 0x0001AAB0 */

loc_0011BF8D: ;
    PUSH32(esp, 0x0011BF92u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_0011BF92: ;
    POP32(esp, ebx);
    POP32(esp, esi);
    esp += 4; return; /* ret */

loc_0011BF95: ;
    PUSH32(esp, 0);
    PUSH32(esp, esi);
    PUSH32(esp, 0x0011BF9Du); RECOMP_ABI_CALL_POP(0x0011B090u, sub_0011B090, 0u); /* call 0x0011B090 */

loc_0011BF9D: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_0011BFB0
 * Original: 0x0011BFB0 - 0x0011C026 (118 bytes, 46 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: standard_frame
 */
void sub_0011BFB0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0011BFB0: ;
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 8);
    eax = MEM32(ebp + -4);
    eax = eax >> 30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0011C022; /* jne: not equal / not zero */

loc_0011BFBF: ;
    MEM32(ebp + -4) = MEM32(ebp + -4) | 0x40000000;
    _fa = (uint32_t)(MEM32(ebp + -4)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    SET_LO8(eax, MEM8(ebp + 2));
    PUSH32(esp, ebx);
    SET_LO8(ebx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_0011C021; /* jbe: below or equal (unsigned <=) */

loc_0011BFD0: ;
    PUSH32(esp, esi);
    PUSH32(esp, edi);

loc_0011BFD2: ;
    RECOMP_BACKEDGE();
    ecx = ZX8(LO8(ebx));
    esi = MEM32(ebp + ecx * 4 + 0xC);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    edi = ebp + ecx * 4 + 0xC;
    if (CMP_EQ(_fa, _fb)) goto loc_0011C016; /* je: equal / zero */

loc_0011BFE1: ;
    eax = esi;
    PUSH32(esp, 0x0011BFE8u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_0011BFE8: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011C00E; /* je: equal / zero */

loc_0011BFED: ;
    edx = MEM32(0x241208);
    ecx = MEM32(edx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0011C00E; /* jne: not equal / not zero */

loc_0011BFFD: ;
    edx = MEM32(0x24120C);
    eax = MEM32(edx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_0011C00E; /* je: equal / zero */

loc_0011C00C: ;
    MEM32(edi) = eax;

loc_0011C00E: ;
    eax = MEM32(edi);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0011C016u); RECOMP_ABI_CALL_POP(0x000F03D0u, sub_000F03D0, 4u); /* call 0x000F03D0 */

loc_0011C016: ;
    SET_LO8(eax, MEM8(ebp + 2));
    SET_LO8(ebx, LO8(ebx) + 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), LO8(eax) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_0011BFD2; /* jb: below (unsigned <) */

loc_0011C01F: ;
    POP32(esp, edi);
    POP32(esp, esi);

loc_0011C021: ;
    POP32(esp, ebx);

loc_0011C022: ;
    POP32(esp, ebp);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0011C030
 * Original: 0x0011C030 - 0x0011C110 (224 bytes, 90 insns)
 * CC: cdecl, 7 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011C030(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0011C030: ;
    ecx = MEM32(esp + 4);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(MEM8(ecx + 2)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), MEM8(ecx + 2) (8-bit) */
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0xC);
    PUSH32(esp, edi);
    if (CMP_AE(_fa, _fb)) goto loc_0011C04A; /* jae: above or equal (unsigned >=) */

loc_0011C03F: ;
    edx = ZX8(LO8(eax));
    edi = MEM32(ecx + edx * 4 + 0xC);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0011C059; /* jne: not equal / not zero */

loc_0011C04A: ;
    SET_LO8(eax, MEM8(ebp));
    SET_LO8(eax, LO8(eax) & 0xFD);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    SET_LO8(eax, LO8(eax) | 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */
    POP32(esp, edi);
    MEM8(ebp) = LO8(eax);
    POP32(esp, ebp);
    esp += 32; return; /* ret 28 */

loc_0011C059: ;
    edx = MEM32(esp + 0x24);
    PUSH32(esp, esi);
    PUSH32(esp, ebx);
    MEM8(ebp + 1) = LO8(eax);
    SET_LO8(ecx, MEM8(edi + 5));
    eax = MEM32(esp + 0x28);
    PUSH32(esp, edx);
    edx = MEM32(esp + 0x20);
    PUSH32(esp, eax);
    SET_LO8(eax, MEM8(esp + 0x28));
    MEM8(ebp + 2) = LO8(ecx);
    ecx = MEM32(esp + 0x2C);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    esi = ebp + 0x10;
    PUSH32(esp, edi);
    PUSH32(esp, 0x0011C085u); RECOMP_ABI_CALL_POP(0x000F05B0u, sub_000F05B0, 24u); /* call 0x000F05B0 */

loc_0011C085: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0011C0DC; /* jne: not equal / not zero */

loc_0011C089: ;
    /* nop */

loc_0011C090: ;
    RECOMP_BACKEDGE();
    SET_LO8(eax, MEM8(ebp + 2));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0xFF) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0xFF (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011C0EE; /* je: equal / zero */

loc_0011C097: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(MEM8(ebp + 1)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), MEM8(ebp + 1) (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011C0B9; /* je: equal / zero */

loc_0011C09C: ;
    ecx = MEM32(esp + 0x10);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(MEM8(ecx + 2)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), MEM8(ecx + 2) (8-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_0011C100; /* jae: above or equal (unsigned >=) */

loc_0011C0A5: ;
    edx = ZX8(LO8(eax));
    edi = MEM32(ecx + edx * 4 + 0xC);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011C100; /* je: equal / zero */

loc_0011C0B0: ;
    MEM8(ebp + 1) = LO8(eax);
    SET_LO8(eax, MEM8(edi + 5));
    MEM8(ebp + 2) = LO8(eax);

loc_0011C0B9: ;
    ecx = MEM32(esp + 0x28);
    edx = MEM32(esp + 0x24);
    eax = MEM32(esp + 0x20);
    PUSH32(esp, ebx);
    PUSH32(esp, ecx);
    ecx = MEM32(esp + 0x20);
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    SET_LO8(eax, MEM8(esp + 0x2C));
    PUSH32(esp, ecx);
    PUSH32(esp, edi);
    PUSH32(esp, 0x0011C0D8u); RECOMP_ABI_CALL_POP(0x000F05B0u, sub_000F05B0, 24u); /* call 0x000F05B0 */

loc_0011C0D8: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011C090; /* je: equal / zero */

loc_0011C0DC: ;
    SET_LO8(ecx, MEM8(ebp));
    SET_LO8(ecx, LO8(ecx) & 0xFE);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    POP32(esp, esi);
    SET_LO8(ecx, LO8(ecx) | 2);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */
    POP32(esp, edi);
    MEM8(ebp) = LO8(ecx);
    POP32(esp, ebp);
    esp += 32; return; /* ret 28 */

loc_0011C0EE: ;
    SET_LO8(edx, MEM8(ebp));
    SET_LO8(edx, LO8(edx) & 0xFD);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    POP32(esp, esi);
    SET_LO8(edx, LO8(edx) | 1);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */
    POP32(esp, edi);
    MEM8(ebp) = LO8(edx);
    POP32(esp, ebp);
    esp += 32; return; /* ret 28 */

loc_0011C100: ;
    SET_LO8(eax, MEM8(ebp));
    SET_LO8(eax, LO8(eax) & 0xFD);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    POP32(esp, esi);
    SET_LO8(eax, LO8(eax) | 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */
    POP32(esp, edi);
    MEM8(ebp) = LO8(eax);
    POP32(esp, ebp);
    esp += 32; return; /* ret 28 */

}

/**
 * sub_0011C110
 * Original: 0x0011C110 - 0x0011C1F5 (229 bytes, 97 insns)
 * CC: cdecl, 7 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011C110(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0011C110: ;
    ecx = MEM32(esp + 4);
    SET_LO8(edx, MEM8(ecx + 2));
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x10);
    ebx = eax;
    SET_LO8(eax, MEM8(ebp + 1));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(edx) (8-bit) */
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    if (CMP_AE(_fa, _fb)) goto loc_0011C131; /* jae: above or equal (unsigned >=) */

loc_0011C128: ;
    eax = ZX8(LO8(eax));
    edi = MEM32(ecx + eax * 4 + 0xC);
    goto loc_0011C133;

loc_0011C131: ;
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_0011C133: ;
    ecx = MEM32(esp + 0x2C);
    edx = MEM32(esp + 0x28);
    eax = MEM32(esp + 0x24);
    PUSH32(esp, ecx);
    ecx = MEM32(esp + 0x24);
    PUSH32(esp, edx);
    edx = MEM32(esp + 0x24);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    esi = ebp + 0x10;
    PUSH32(esp, edi);
    eax = esi;
    PUSH32(esp, 0x0011C157u); RECOMP_ABI_CALL_POP(0x000F0690u, sub_000F0690, 24u); /* call 0x000F0690 */

loc_0011C157: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0011C1EE; /* jne: not equal / not zero */

loc_0011C15F: ;
    /* nop */

loc_0011C160: ;
    RECOMP_BACKEDGE();
    SET_LO8(eax, MEM8(ebp + 2));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0xFF) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0xFF (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011C1D1; /* je: equal / zero */

loc_0011C167: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(MEM8(ebp + 1)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), MEM8(ebp + 1) (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011C1A8; /* je: equal / zero */

loc_0011C16C: ;
    ecx = MEM32(esp + 0x14);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(MEM8(ecx + 2)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), MEM8(ecx + 2) (8-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_0011C1E2; /* jae: above or equal (unsigned >=) */

loc_0011C175: ;
    edx = ZX8(LO8(eax));
    edi = MEM32(ecx + edx * 4 + 0xC);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011C1E2; /* je: equal / zero */

loc_0011C180: ;
    ecx = MEM32(esp + 0x2C);
    edx = MEM32(esp + 0x28);
    PUSH32(esp, ebx);
    MEM8(ebp + 1) = LO8(eax);
    SET_LO8(eax, MEM8(edi + 5));
    PUSH32(esp, ecx);
    ecx = MEM32(esp + 0x24);
    MEM8(ebp + 2) = LO8(eax);
    eax = MEM32(esp + 0x2C);
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, edi);
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    PUSH32(esp, 0x0011C1A6u); RECOMP_ABI_CALL_POP(0x000F05B0u, sub_000F05B0, 24u); /* call 0x000F05B0 */

loc_0011C1A6: ;
    goto loc_0011C1C6;

loc_0011C1A8: ;
    edx = MEM32(esp + 0x2C);
    eax = MEM32(esp + 0x28);
    ecx = MEM32(esp + 0x24);
    PUSH32(esp, edx);
    edx = MEM32(esp + 0x20);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, 1);
    PUSH32(esp, edx);
    PUSH32(esp, edi);
    eax = esi;
    PUSH32(esp, 0x0011C1C6u); RECOMP_ABI_CALL_POP(0x000F0690u, sub_000F0690, 24u); /* call 0x000F0690 */

loc_0011C1C6: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011C160; /* je: equal / zero */

loc_0011C1CA: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 32; return; /* ret 28 */

loc_0011C1D1: ;
    SET_LO8(eax, MEM8(ebp));
    POP32(esp, edi);
    SET_LO8(eax, LO8(eax) & 0xFD);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    SET_LO8(eax, LO8(eax) | 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */
    POP32(esp, esi);
    MEM8(ebp) = LO8(eax);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 32; return; /* ret 28 */

loc_0011C1E2: ;
    SET_LO8(ecx, MEM8(ebp));
    SET_LO8(ecx, LO8(ecx) & 0xFD);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    SET_LO8(ecx, LO8(ecx) | 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */
    MEM8(ebp) = LO8(ecx);

loc_0011C1EE: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 32; return; /* ret 28 */

}

/**
 * sub_0011C200
 * Original: 0x0011C200 - 0x0011C267 (103 bytes, 42 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011C200(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0011C200: ;
    SET_LO8(ecx, MEM8(edi + 2));
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 8);
    MEM8(esp + 8) = LO8(eax);
    if (CMP_BE(_fa, _fb)) goto loc_0011C263; /* jbe: below or equal (unsigned <=) */

loc_0011C212: ;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);

loc_0011C214: ;
    RECOMP_BACKEDGE();
    ecx = ZX8(LO8(eax));
    esi = MEM32(edi + ecx * 4 + 0xC);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011C254; /* je: equal / zero */

loc_0011C21F: ;
    SET_LO8(ecx, MEM8(esi + 4));
    SET_LO8(ebx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_0011C254; /* jbe: below or equal (unsigned <=) */

loc_0011C228: ;
    goto loc_0011C230;

    /* nop */

loc_0011C230: ;
    RECOMP_BACKEDGE();
    eax = ZX8(LO8(ebx));
    _fb = (uint32_t)(2) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 2;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edx = eax + eax * 2;
    eax = MEM32(esi + edx * 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011C247; /* je: equal / zero */

loc_0011C240: ;
    PUSH32(esp, ebp);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0011C247u); RECOMP_ABI_CALL_POP(0x000EFE70u, sub_000EFE70, 8u); /* call 0x000EFE70 */

loc_0011C247: ;
    SET_LO8(eax, MEM8(esi + 4));
    SET_LO8(ebx, LO8(ebx) + 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), LO8(eax) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_0011C230; /* jb: below (unsigned <) */

loc_0011C250: ;
    SET_LO8(eax, MEM8(esp + 0x10));

loc_0011C254: ;
    SET_LO8(ecx, MEM8(edi + 2));
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    MEM8(esp + 0x10) = LO8(eax);
    if (CMP_B(_fa, _fb)) goto loc_0011C214; /* jb: below (unsigned <) */

loc_0011C261: ;
    POP32(esp, esi);
    POP32(esp, ebx);

loc_0011C263: ;
    POP32(esp, ebp);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0011C270
 * Original: 0x0011C270 - 0x0011C2CB (91 bytes, 36 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011C270(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0011C270: ;
    PUSH32(esp, ebx);
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebx (32-bit) */
    PUSH32(esp, esi);
    esi = ecx;
    if (CMP_EQ(_fa, _fb)) goto loc_0011C2C8; /* je: equal / zero */

loc_0011C27A: ;
    SET_LO8(ecx, MEM8(esi + 1));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(MEM8(edx + 2)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), MEM8(edx + 2) (8-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_0011C28B; /* jae: above or equal (unsigned >=) */

loc_0011C282: ;
    ecx = ZX8(LO8(ecx));
    edx = MEM32(edx + ecx * 4 + 0xC);
    goto loc_0011C28D;

loc_0011C28B: ;
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_0011C28D: ;
    _fa = (uint32_t)(MEM8(edx + 4)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(edx + 4), LO8(ebx) (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011C298; /* je: equal / zero */

loc_0011C292: ;
    _fa = (uint32_t)(MEM16(edx + 2)) & 0xFFFFu; _fb = (uint32_t)(LO16(ebx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(edx + 2), LO16(ebx) (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0011C2B3; /* jne: not equal / not zero */

loc_0011C298: ;
    MEM32(eax + 8) = ebx;
    MEM32(eax + 4) = ebx;
    MEM32(eax) = ebx;
    POP32(esp, esi);
    MEM32(eax + 0x18) = ebx;
    MEM32(eax + 0x14) = ebx;
    MEM32(eax + 0x10) = ebx;
    MEM32(eax + 0x1C) = 0x3F800000;
    POP32(esp, ebx);
    esp += 4; return; /* ret */

loc_0011C2B3: ;
    ecx = ZX8(MEM8(esi + 0x10));
    esi = MEM32(esi + 0x14);
    _fb = (uint32_t)(2) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 2;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = ecx + ecx * 2;
    edx = MEM32(edx + ecx * 4);
    PUSH32(esp, 0x0011C2C8u); RECOMP_ABI_CALL_POP(0x000F0100u, sub_000F0100, 0u); /* call 0x000F0100 */

loc_0011C2C8: ;
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_0011C2D0
 * Original: 0x0011C2D0 - 0x0011C35D (141 bytes, 67 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011C2D0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0011C2D0: ;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = edx;
    PUSH32(esp, edi);
    edi = ecx;
    ecx = MEM32(eax);
    SET_LO8(edx, MEM8(ecx));
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(eax) = ecx;
    SET_LO8(ecx, MEM8(esi));
    SET_LO8(ecx, LO8(ecx) & 0xFC);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    SET_LO8(ecx, LO8(ecx) | LO8(edx));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */
    MEM8(esi) = LO8(ecx);
    edx = MEM32(eax);
    SET_LO8(ecx, MEM8(edx));
    MEM8(esi + 1) = LO8(ecx);
    edx = MEM32(eax);
    edx++;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(eax) = edx;
    ecx = edx;
    SET_LO8(edx, MEM8(ecx));
    MEM8(esi + 2) = LO8(edx);
    ecx = MEM32(eax);
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(eax) = ecx;
    SET_LO8(ecx, MEM8(ecx));
    MEM8(esi + 3) = LO8(ecx);
    ebx = MEM32(eax);
    ebx++;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(eax) = ebx;
    ecx = ebx;
    edx = MEM32(ecx);
    MEM32(esi + 4) = edx;
    edx = MEM32(eax);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 4;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax) = edx;
    ecx = edx;
    ecx = MEM32(ecx);
    MEM32(esi + 8) = ecx;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax) = MEM32(eax) + 4;
    _fa = (uint32_t)(MEM32(eax)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    SET_LO8(ecx, MEM8(esi + 1));
    SET_LO8(edx, MEM8(edi + 2));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), LO8(edx) (8-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_0011C359; /* jae: above or equal (unsigned >=) */

loc_0011C32B: ;
    ebx = ZX8(LO8(ecx));
    ebx = MEM32(edi + ebx * 4 + 0xC);
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011C359; /* je: equal / zero */

loc_0011C336: ;
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), LO8(edx) (8-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_0011C34E; /* jae: above or equal (unsigned >=) */

loc_0011C33A: ;
    edx = ZX8(LO8(ecx));
    edi = MEM32(edi + edx * 4 + 0xC);
    PUSH32(esp, edi);
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x10;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, 0x0011C34Au); RECOMP_ABI_CALL_POP(0x000F0A10u, sub_000F0A10, 4u); /* call 0x000F0A10 */

loc_0011C34A: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

loc_0011C34E: ;
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, edi);
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x10;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, 0x0011C359u); RECOMP_ABI_CALL_POP(0x000F0A10u, sub_000F0A10, 4u); /* call 0x000F0A10 */

loc_0011C359: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_0011C360
 * Original: 0x0011C360 - 0x0011C37F (31 bytes, 14 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011C360(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0011C360: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011C37E; /* je: equal / zero */

loc_0011C366: ;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0011C36Du); RECOMP_ABI_CALL_POP(0x00058980u, sub_00058980, 0u); /* call 0x00058980 */

loc_0011C36D: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011C376; /* je: equal / zero */

loc_0011C374: ;
    MEM32(esi) = eax;

loc_0011C376: ;
    edx = MEM32(esi);
    PUSH32(esp, edx);
    PUSH32(esp, 0x0011C37Eu); RECOMP_ABI_CALL_POP(0x000F03D0u, sub_000F03D0, 4u); /* call 0x000F03D0 */

loc_0011C37E: ;
    esp += 4; return; /* ret */

}

/**
 * sub_0011C380
 * Original: 0x0011C380 - 0x0011C3C2 (66 bytes, 20 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011C380(void)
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

loc_0011C380: ;
    PUSH32(esp, ecx);
    fp_push(MEMD(0x20E080)); /* fld double */
    ecx = eax;
    fp_top() = RECOMP_FP_PC(sqrt(fp_top())); /* fsqrt */
    ecx = ecx & 0x7FFFF;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(esp) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E07C)); /* fmul dword ptr [0x20e07c] */
    fp_top() = RECOMP_FP_PC(MEMF(0x20DF98) / fp_top()); /* fdivr dword ptr [0x20df98] */
    fp_push((double)SMEM32(esp)); /* fild */
    if (CMP_GE(_fas, _fbs)) goto loc_0011C3AD; /* jge: greater or equal (signed >=) */

loc_0011C3A7: ;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x20DFB4)); /* fadd dword ptr [0x20dfb4] */

loc_0011C3AD: ;
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    eax = eax & 0xFFF80000u;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    eax = eax << 12;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp) = MEM32(esp) | eax;
    _fa = (uint32_t)(MEM32(esp)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    fp_push(MEMF(esp)); /* fld float */
    POP32(esp, ecx);
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_0011C3D0
 * Original: 0x0011C3D0 - 0x0011C40C (60 bytes, 17 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011C3D0(void)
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

loc_0011C3D0: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    ecx = eax;
    ecx = ecx & 0xFFFF;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(esp + 4) = ecx;
    fp_push((double)SMEM32(esp + 4)); /* fild */
    MEM32(esp) = 0x373505A8;
    if (CMP_GE(_fas, _fbs)) goto loc_0011C3F4; /* jge: greater or equal (signed >=) */

loc_0011C3EE: ;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x20DFB4)); /* fadd dword ptr [0x20dfb4] */

loc_0011C3F4: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp)); /* fmul dword ptr [esp] */
    eax = eax & 0xFFFF0000u;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    eax = eax << 15;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp) = MEM32(esp) | eax;
    _fa = (uint32_t)(MEM32(esp)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    fp_push(MEMF(esp)); /* fld float */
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
 * sub_0011C410
 * Original: 0x0011C410 - 0x0011C41C (12 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011C410(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0011C410: ;
    eax = ZX16(LO16(eax));
    eax = ZX8(MEM8(eax + ecx + 4));
    eax = eax >> 6;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    esp += 4; return; /* ret */

}

/**
 * sub_0011C420
 * Original: 0x0011C420 - 0x0011C42F (15 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011C420(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0011C420: ;
    eax = ZX16(LO16(eax));
    eax = ZX8(MEM8(eax + ecx + 4));
    eax = eax >> 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = eax & 3;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    esp += 4; return; /* ret */

}

/**
 * sub_0011C430
 * Original: 0x0011C430 - 0x0011C438 (8 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011C430(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_0011C430: ;
    eax = ZX16(LO16(eax));
    fp_push(MEMF(eax + ecx + 0xB)); /* fld float */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_0011C440
 * Original: 0x0011C440 - 0x0011C453 (19 bytes, 8 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011C440(void)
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

loc_0011C440: ;
    eax = ZX16(LO16(eax));
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(MEM8(eax + 4)) & 0xFFu; _fb = (uint32_t)(0xC0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(eax + 4), 0xC0 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0011C44F; /* jne: not equal / not zero */

loc_0011C44B: ;
    fp_push(MEMF(eax + 0xF)); /* fld float */
    esp += 4; return; /* ret */

loc_0011C44F: ;
    fp_push(MEMF(eax + 0xB)); /* fld float */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_0011C460
 * Original: 0x0011C460 - 0x0011C487 (39 bytes, 12 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011C460(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0011C460: ;
    eax = ZX16(LO16(edx));
    ecx = ZX8(MEM8(eax + ecx + 4));
    SET_LO8(ecx, LO8(ecx) & 3);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    SET_LO16(ecx, ZX8(LO8(ecx)));
    ecx = ecx * 4 + 7;
    _fa = (uint32_t)(LO16(edx)) & 0xFFFFu; _fb = (uint32_t)(LO16(ecx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edx), LO16(ecx) (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_0011C481; /* jae: above or equal (unsigned >=) */

loc_0011C47B: ;
    eax = 0xFDE8;
    esp += 4; return; /* ret */

loc_0011C481: ;
    edx = ZX16(LO16(ecx));
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - edx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    esp += 4; return; /* ret */

}

/**
 * sub_0011C490
 * Original: 0x0011C490 - 0x0011C491 (1 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011C490(void)
{

loc_0011C490: ;
    esp += 4; return; /* ret */

}

/**
 * sub_0011C4A0
 * Original: 0x0011C4A0 - 0x0011C4A1 (1 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011C4A0(void)
{

loc_0011C4A0: ;
    esp += 4; return; /* ret */

}

/**
 * sub_0011C4B0
 * Original: 0x0011C4B0 - 0x0011C4B8 (8 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011C4B0(void)
{

loc_0011C4B0: ;
    MEM16(eax) = LO16(ecx);
    MEM16(eax + 2) = LO16(edx);
    esp += 4; return; /* ret */

}

/**
 * sub_0011C4C0
 * Original: 0x0011C4C0 - 0x0011C749 (649 bytes, 206 insns)
 * Category: game_vtable
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011C4C0(void)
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

loc_0011C4C0: ;
    eax = ZX16(MEM16(esi));
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x1C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(7) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 7 (32-bit) */
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x24);
    if (CMP_A(_fa, _fb)) goto loc_0011C73C; /* ja: above (unsigned >) */

loc_0011C4D4: ;
    { uint32_t _jt = MEM32(eax * 4 + 0x11C74C); /* switch: 8 entries, 5 targets */
    if (_jt == 0x0011C4DBu) goto loc_0011C4DB;
    if (_jt == 0x0011C6A4u) goto loc_0011C6A4;
    if (_jt == 0x0011C6D1u) goto loc_0011C6D1;
    if (_jt == 0x0011C6DBu) goto loc_0011C6DB;
    if (_jt == 0x0011C73Cu) goto loc_0011C73C;
    g_seh_ebp = ebp; RECOMP_ITAIL(_jt); return; }

loc_0011C4DB: ;
    fp_push(MEMF(0x20DF5C)); /* fld float */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fucompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x44) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x44 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_0011C4F8; /* jp: parity */

loc_0011C4EE: ;
    fp_push(MEMF(esi + 7)); /* fld float */
    POP32(esp, ebp);
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x1C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

loc_0011C4F8: ;
    eax = ebp;
    edx = esi;
    PUSH32(esp, 0x0011C501u); RECOMP_ABI_CALL_POP(0x000F13B0u, sub_000F13B0, 0u); /* call 0x000F13B0 */

loc_0011C501: ;
    ecx = eax;
    _fa = (uint32_t)(LO16(ecx)) & 0xFFFFu; _fb = (uint32_t)(0xFDE8) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ecx), 0xFDE8 (16-bit) */
    MEM32(esp + 0x1C) = ecx;
    if (CMP_NE(_fa, _fb)) goto loc_0011C51C; /* jne: not equal / not zero */

loc_0011C50E: ;
    eax = ZX16(LO16(ebp));
    POP32(esp, ebp);
    fp_push(MEMF(eax + esi + 7)); /* fld float */
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x1C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

loc_0011C51C: ;
    edx = ZX16(LO16(ebp));
    eax = edx + esi;
    edx = ZX16(MEM16(eax + 5));
    ecx = ZX16(LO16(ecx));
    PUSH32(esp, ebx);
    MEM32(esp + 0x28) = edx;
    edx = ZX16(MEM16(ecx + esi + 5));
    fp_push((double)SMEM32(esp + 0x28)); /* fild */
    PUSH32(esp, edi);
    edi = ecx + esi;
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x2C) = edx;
    ecx = MEM32(eax + 7);
    edx = MEM32(edi + 7);
    fp_push((double)SMEM32(esp + 0x2C)); /* fild */
    eax = ZX8(MEM8(eax + 4));
    MEMF(esp + 0xC) = (float)fp_top(); /* fst */
    ebx = ZX8(MEM8(edi + 4));
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x1C)); /* fsub dword ptr [esp + 0x1c] */
    MEM32(esp + 0x20) = edx;
    fp_top() = RECOMP_FP_PC(MEMF(0x20DF98) / fp_top()); /* fdivr dword ptr [0x20df98] */
    MEM32(esp + 0x18) = ecx;
    eax = eax >> 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = eax & 3;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ebx = ebx >> 6;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(2) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 2 (32-bit) */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x18)); /* fsub dword ptr [esp + 0x18] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x10);
    MEM32(esp + 0x14) = ecx;
    if (CMP_NE(_fa, _fb)) goto loc_0011C5B2; /* jne: not equal / not zero */

loc_0011C591: ;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, eax (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0011C5B2; /* jne: not equal / not zero */

loc_0011C595: ;
    fp_push(MEMF(esp + 0x30)); /* fld float */
    POP32(esp, edi);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x18)); /* fsub dword ptr [esp + 0x18] */
    POP32(esp, ebx);
    POP32(esp, ebp);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 4)); /* fmul dword ptr [esp + 4] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xC)); /* fadd dword ptr [esp + 0xc] */
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x1C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

loc_0011C5B2: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(esp + 0x10) = 0;
    if (CMP_NE(_fa, _fb)) goto loc_0011C5C9; /* jne: not equal / not zero */

loc_0011C5BE: ;
    eax = ebp;
    ecx = esi;
    PUSH32(esp, 0x0011C5C7u); RECOMP_ABI_CALL_POP(0x0011C440u, sub_0011C440, 0u); /* call 0x0011C440 */

loc_0011C5C7: ;
    goto loc_0011C60C;

loc_0011C5C9: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(2) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 2 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011C604; /* je: equal / zero */

loc_0011C5CE: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(3) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 3 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0011C610; /* jne: not equal / not zero */

loc_0011C5D3: ;
    edx = ebp;
    ecx = esi;
    PUSH32(esp, 0x0011C5DCu); RECOMP_ABI_CALL_POP(0x0011C460u, sub_0011C460, 0u); /* call 0x0011C460 */

loc_0011C5DC: ;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0xFDE8) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0xFDE8 (16-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011C604; /* je: equal / zero */

loc_0011C5E2: ;
    fp_push(MEMF(esp + 0x20)); /* fld float */
    edx = ZX16(LO16(eax));
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edx + esi + 7)); /* fsub dword ptr [edx + esi + 7] */
    eax = edx + esi;
    eax = ZX16(MEM16(eax + 5));
    MEM32(esp + 0x10) = eax;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    fp_top() = RECOMP_FP_PC(MEMF(esp + 0xC) - fp_top()); /* fsubr dword ptr [esp + 0xc] */
    fp_st1() = RECOMP_FP_PC(fp_st1() / fp_top()); fp_pop(); /* fdivp st(1) */
    goto loc_0011C60C;

loc_0011C604: ;
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2C)); /* fmul dword ptr [esp + 0x2c] */

loc_0011C60C: ;
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */

loc_0011C610: ;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, 0 (32-bit) */
    MEM32(esp + 0xC) = 0;
    if (CMP_NE(_fa, _fb)) goto loc_0011C625; /* jne: not equal / not zero */

loc_0011C61C: ;
    ecx = MEM32(edi + 0xB);
    MEM32(esp + 0xC) = ecx;
    goto loc_0011C670;

loc_0011C625: ;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(2) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, 2 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011C662; /* je: equal / zero */

loc_0011C62A: ;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(3) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, 3 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0011C670; /* jne: not equal / not zero */

loc_0011C62F: ;
    eax = MEM32(esp + 0x24);
    edx = esi;
    PUSH32(esp, 0x0011C63Au); RECOMP_ABI_CALL_POP(0x000F13B0u, sub_000F13B0, 0u); /* call 0x000F13B0 */

loc_0011C63A: ;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0xFDE8) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0xFDE8 (16-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011C662; /* je: equal / zero */

loc_0011C640: ;
    edx = ZX16(LO16(eax));
    fp_push(MEMF(edx + esi + 7)); /* fld float */
    eax = edx + esi;
    eax = ZX16(MEM16(eax + 5));
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x18)); /* fsub dword ptr [esp + 0x18] */
    MEM32(esp + 0x24) = eax;
    fp_push((double)SMEM32(esp + 0x24)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x1C)); /* fsub dword ptr [esp + 0x1c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() / fp_top()); fp_pop(); /* fdivp st(1) */
    goto loc_0011C66C;

loc_0011C662: ;
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2C)); /* fmul dword ptr [esp + 0x2c] */
    fp_top() = -fp_top(); /* fchs */

loc_0011C66C: ;
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */

loc_0011C670: ;
    ecx = MEM32(esp + 0xC);
    edx = MEM32(esp + 0x10);
    eax = MEM32(esp + 0x20);
    PUSH32(esp, ecx);
    ecx = MEM32(esp + 0x1C);
    PUSH32(esp, edx);
    edx = MEM32(esp + 0x34);
    PUSH32(esp, eax);
    eax = MEM32(esp + 0x28);
    PUSH32(esp, ecx);
    ecx = MEM32(esp + 0x40);
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x0011C698u); RECOMP_ABI_CALL_POP(0x0011CF60u, sub_0011CF60, 0u); /* call 0x0011CF60 */

loc_0011C698: ;
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x1C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, edi);
    POP32(esp, ebx);
    POP32(esp, ebp);
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x1C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

loc_0011C6A4: ;
    fp_push(MEMF(esp + 0x28)); /* fld float */
    PUSH32(esp, 0x0011C6ADu); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_0011C6AD: ;
    eax = ZX16(LO16(eax));
    MEM32(esp + 0x24) = eax;
    POP32(esp, ebp);
    fp_push(MEMF(esi + eax * 4 + 4)); /* fld float */
    fp_push(MEMF(esi + eax * 4 + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    fp_push((double)SMEM32(esp + 0x20)); /* fild */
    fp_top() = RECOMP_FP_PC(MEMF(esp + 0x24) - fp_top()); /* fsubr dword ptr [esp + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x1C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

loc_0011C6D1: ;
    fp_push(MEMF(esi + 4)); /* fld float */
    POP32(esp, ebp);
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x1C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

loc_0011C6DB: ;
    edx = ZX16(LO16(ebp));
    eax = ebp + 8;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(MEM16(esi + 2)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), MEM16(esi + 2) (16-bit) */
    ecx = edx + esi + 4;
    if (CMP_B(_fa, _fb)) goto loc_0011C6F5; /* jb: below (unsigned <) */

loc_0011C6EB: ;
    fp_push(MEMF(ecx + 4)); /* fld float */
    POP32(esp, ebp);
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x1C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

loc_0011C6F5: ;
    fp_push(MEMF(ecx + 4)); /* fld float */
    SET_LO16(ecx, MEM16(ecx));
    eax = ZX16(LO16(eax));
    SET_LO16(edx, MEM16(eax + esi + 4));
    eax = eax + esi + 4;
    _fb = (uint32_t)(LO16(ecx)) & 0xFFFFu; _fbs = (int32_t)(int16_t)(_fb); /* sub source, before the write */
    SET_LO16(edx, LO16(edx) - LO16(ecx));
    _fa = (uint32_t)(LO16(edx)) & 0xFFFFu; _fas = (int32_t)(int16_t)(_fa); /* sub result */
    edx = ZX16(LO16(edx));
    MEM32(esp + 0x24) = edx;
    POP32(esp, ebp);
    fp_push((double)SMEM32(esp + 0x20)); /* fild */
    fp_top() = RECOMP_FP_PC(MEMF(0x20DF98) / fp_top()); /* fdivr dword ptr [0x20df98] */
    fp_push(MEMF(eax + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - g_fp_stack[(g_fp_top + 2) & 7]); /* fsub st(2) */
    eax = ZX16(LO16(ecx));
    MEM32(esp + 0x20) = eax;
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    fp_push((double)SMEM32(esp + 0x20)); /* fild */
    fp_top() = RECOMP_FP_PC(MEMF(esp + 0x24) - fp_top()); /* fsubr dword ptr [esp + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x1C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

loc_0011C73C: ;
    fp_push(MEMF(0x20DF5C)); /* fld float */
    POP32(esp, ebp);
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x1C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_0011C770
 * Original: 0x0011C770 - 0x0011C9F9 (649 bytes, 206 insns)
 * Category: game_vtable
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011C770(void)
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

loc_0011C770: ;
    eax = ZX16(MEM16(esi));
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x1C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(7) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 7 (32-bit) */
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x24);
    if (CMP_A(_fa, _fb)) goto loc_0011C9EC; /* ja: above (unsigned >) */

loc_0011C784: ;
    { uint32_t _jt = MEM32(eax * 4 + 0x11C9FC); /* switch: 8 entries, 5 targets */
    if (_jt == 0x0011C78Bu) goto loc_0011C78B;
    if (_jt == 0x0011C954u) goto loc_0011C954;
    if (_jt == 0x0011C981u) goto loc_0011C981;
    if (_jt == 0x0011C98Bu) goto loc_0011C98B;
    if (_jt == 0x0011C9ECu) goto loc_0011C9EC;
    g_seh_ebp = ebp; RECOMP_ITAIL(_jt); return; }

loc_0011C78B: ;
    fp_push(MEMF(0x20DF5C)); /* fld float */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fucompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x44) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x44 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_0011C7A8; /* jp: parity */

loc_0011C79E: ;
    fp_push(MEMF(esi + 7)); /* fld float */
    POP32(esp, ebp);
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x1C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

loc_0011C7A8: ;
    eax = ebp;
    edx = esi;
    PUSH32(esp, 0x0011C7B1u); RECOMP_ABI_CALL_POP(0x000F13B0u, sub_000F13B0, 0u); /* call 0x000F13B0 */

loc_0011C7B1: ;
    ecx = eax;
    _fa = (uint32_t)(LO16(ecx)) & 0xFFFFu; _fb = (uint32_t)(0xFDE8) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ecx), 0xFDE8 (16-bit) */
    MEM32(esp + 0x1C) = ecx;
    if (CMP_NE(_fa, _fb)) goto loc_0011C7CC; /* jne: not equal / not zero */

loc_0011C7BE: ;
    eax = ZX16(LO16(ebp));
    POP32(esp, ebp);
    fp_push(MEMF(eax + esi + 7)); /* fld float */
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x1C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

loc_0011C7CC: ;
    edx = ZX16(LO16(ebp));
    eax = edx + esi;
    edx = ZX16(MEM16(eax + 5));
    ecx = ZX16(LO16(ecx));
    PUSH32(esp, ebx);
    MEM32(esp + 0x28) = edx;
    edx = ZX16(MEM16(ecx + esi + 5));
    fp_push((double)SMEM32(esp + 0x28)); /* fild */
    PUSH32(esp, edi);
    edi = ecx + esi;
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x2C) = edx;
    ecx = MEM32(eax + 7);
    edx = MEM32(edi + 7);
    fp_push((double)SMEM32(esp + 0x2C)); /* fild */
    eax = ZX8(MEM8(eax + 4));
    MEMF(esp + 0xC) = (float)fp_top(); /* fst */
    ebx = ZX8(MEM8(edi + 4));
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x1C)); /* fsub dword ptr [esp + 0x1c] */
    MEM32(esp + 0x20) = edx;
    fp_top() = RECOMP_FP_PC(MEMF(0x20DF98) / fp_top()); /* fdivr dword ptr [0x20df98] */
    MEM32(esp + 0x18) = ecx;
    eax = eax >> 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = eax & 3;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ebx = ebx >> 6;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(2) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 2 (32-bit) */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x18)); /* fsub dword ptr [esp + 0x18] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x10);
    MEM32(esp + 0x14) = ecx;
    if (CMP_NE(_fa, _fb)) goto loc_0011C862; /* jne: not equal / not zero */

loc_0011C841: ;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, eax (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0011C862; /* jne: not equal / not zero */

loc_0011C845: ;
    fp_push(MEMF(esp + 0x30)); /* fld float */
    POP32(esp, edi);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x18)); /* fsub dword ptr [esp + 0x18] */
    POP32(esp, ebx);
    POP32(esp, ebp);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 4)); /* fmul dword ptr [esp + 4] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xC)); /* fadd dword ptr [esp + 0xc] */
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x1C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

loc_0011C862: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(esp + 0x10) = 0;
    if (CMP_NE(_fa, _fb)) goto loc_0011C879; /* jne: not equal / not zero */

loc_0011C86E: ;
    eax = ebp;
    ecx = esi;
    PUSH32(esp, 0x0011C877u); RECOMP_ABI_CALL_POP(0x0011C440u, sub_0011C440, 0u); /* call 0x0011C440 */

loc_0011C877: ;
    goto loc_0011C8BC;

loc_0011C879: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(2) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 2 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011C8B4; /* je: equal / zero */

loc_0011C87E: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(3) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 3 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0011C8C0; /* jne: not equal / not zero */

loc_0011C883: ;
    edx = ebp;
    ecx = esi;
    PUSH32(esp, 0x0011C88Cu); RECOMP_ABI_CALL_POP(0x0011C460u, sub_0011C460, 0u); /* call 0x0011C460 */

loc_0011C88C: ;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0xFDE8) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0xFDE8 (16-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011C8B4; /* je: equal / zero */

loc_0011C892: ;
    fp_push(MEMF(esp + 0x20)); /* fld float */
    edx = ZX16(LO16(eax));
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edx + esi + 7)); /* fsub dword ptr [edx + esi + 7] */
    eax = edx + esi;
    eax = ZX16(MEM16(eax + 5));
    MEM32(esp + 0x10) = eax;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    fp_top() = RECOMP_FP_PC(MEMF(esp + 0xC) - fp_top()); /* fsubr dword ptr [esp + 0xc] */
    fp_st1() = RECOMP_FP_PC(fp_st1() / fp_top()); fp_pop(); /* fdivp st(1) */
    goto loc_0011C8BC;

loc_0011C8B4: ;
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2C)); /* fmul dword ptr [esp + 0x2c] */

loc_0011C8BC: ;
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */

loc_0011C8C0: ;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, 0 (32-bit) */
    MEM32(esp + 0xC) = 0;
    if (CMP_NE(_fa, _fb)) goto loc_0011C8D5; /* jne: not equal / not zero */

loc_0011C8CC: ;
    ecx = MEM32(edi + 0xB);
    MEM32(esp + 0xC) = ecx;
    goto loc_0011C920;

loc_0011C8D5: ;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(2) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, 2 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011C912; /* je: equal / zero */

loc_0011C8DA: ;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(3) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, 3 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0011C920; /* jne: not equal / not zero */

loc_0011C8DF: ;
    eax = MEM32(esp + 0x24);
    edx = esi;
    PUSH32(esp, 0x0011C8EAu); RECOMP_ABI_CALL_POP(0x000F13B0u, sub_000F13B0, 0u); /* call 0x000F13B0 */

loc_0011C8EA: ;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0xFDE8) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0xFDE8 (16-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011C912; /* je: equal / zero */

loc_0011C8F0: ;
    edx = ZX16(LO16(eax));
    fp_push(MEMF(edx + esi + 7)); /* fld float */
    eax = edx + esi;
    eax = ZX16(MEM16(eax + 5));
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x18)); /* fsub dword ptr [esp + 0x18] */
    MEM32(esp + 0x24) = eax;
    fp_push((double)SMEM32(esp + 0x24)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x1C)); /* fsub dword ptr [esp + 0x1c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() / fp_top()); fp_pop(); /* fdivp st(1) */
    goto loc_0011C91C;

loc_0011C912: ;
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2C)); /* fmul dword ptr [esp + 0x2c] */
    fp_top() = -fp_top(); /* fchs */

loc_0011C91C: ;
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */

loc_0011C920: ;
    ecx = MEM32(esp + 0xC);
    edx = MEM32(esp + 0x10);
    eax = MEM32(esp + 0x20);
    PUSH32(esp, ecx);
    ecx = MEM32(esp + 0x1C);
    PUSH32(esp, edx);
    edx = MEM32(esp + 0x34);
    PUSH32(esp, eax);
    eax = MEM32(esp + 0x28);
    PUSH32(esp, ecx);
    ecx = MEM32(esp + 0x40);
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x0011C948u); RECOMP_ABI_CALL_POP(0x0011CF60u, sub_0011CF60, 0u); /* call 0x0011CF60 */

loc_0011C948: ;
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x1C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, edi);
    POP32(esp, ebx);
    POP32(esp, ebp);
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x1C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

loc_0011C954: ;
    fp_push(MEMF(esp + 0x28)); /* fld float */
    PUSH32(esp, 0x0011C95Du); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_0011C95D: ;
    eax = ZX16(LO16(eax));
    MEM32(esp + 0x24) = eax;
    POP32(esp, ebp);
    fp_push(MEMF(esi + eax * 4 + 4)); /* fld float */
    fp_push(MEMF(esi + eax * 4 + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    fp_push((double)SMEM32(esp + 0x20)); /* fild */
    fp_top() = RECOMP_FP_PC(MEMF(esp + 0x24) - fp_top()); /* fsubr dword ptr [esp + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x1C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

loc_0011C981: ;
    fp_push(MEMF(esi + 4)); /* fld float */
    POP32(esp, ebp);
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x1C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

loc_0011C98B: ;
    edx = ZX16(LO16(ebp));
    eax = ebp + 8;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(MEM16(esi + 2)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), MEM16(esi + 2) (16-bit) */
    ecx = edx + esi + 4;
    if (CMP_B(_fa, _fb)) goto loc_0011C9A5; /* jb: below (unsigned <) */

loc_0011C99B: ;
    fp_push(MEMF(ecx + 4)); /* fld float */
    POP32(esp, ebp);
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x1C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

loc_0011C9A5: ;
    fp_push(MEMF(ecx + 4)); /* fld float */
    SET_LO16(ecx, MEM16(ecx));
    eax = ZX16(LO16(eax));
    SET_LO16(edx, MEM16(eax + esi + 4));
    eax = eax + esi + 4;
    _fb = (uint32_t)(LO16(ecx)) & 0xFFFFu; _fbs = (int32_t)(int16_t)(_fb); /* sub source, before the write */
    SET_LO16(edx, LO16(edx) - LO16(ecx));
    _fa = (uint32_t)(LO16(edx)) & 0xFFFFu; _fas = (int32_t)(int16_t)(_fa); /* sub result */
    edx = ZX16(LO16(edx));
    MEM32(esp + 0x24) = edx;
    POP32(esp, ebp);
    fp_push((double)SMEM32(esp + 0x20)); /* fild */
    fp_top() = RECOMP_FP_PC(MEMF(0x20DF98) / fp_top()); /* fdivr dword ptr [0x20df98] */
    fp_push(MEMF(eax + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - g_fp_stack[(g_fp_top + 2) & 7]); /* fsub st(2) */
    eax = ZX16(LO16(ecx));
    MEM32(esp + 0x20) = eax;
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    fp_push((double)SMEM32(esp + 0x20)); /* fild */
    fp_top() = RECOMP_FP_PC(MEMF(esp + 0x24) - fp_top()); /* fsubr dword ptr [esp + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x1C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

loc_0011C9EC: ;
    fp_push(MEMF(0x20DF5C)); /* fld float */
    POP32(esp, ebp);
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x1C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_0011CA20
 * Original: 0x0011CA20 - 0x0011CA55 (53 bytes, 18 insns)
 * Category: game_vtable
 * CC: thiscall, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011CA20(void)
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

loc_0011CA20: ;
    ecx = ZX16(MEM16(eax));
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(7) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 7 (32-bit) */
    if (CMP_A(_fa, _fb)) goto loc_0011CA4E; /* ja: above (unsigned >) */

loc_0011CA28: ;
    { uint32_t _jt = MEM32(ecx * 4 + 0x11CA58); /* switch: 8 entries, 5 targets */
    if (_jt == 0x0011CA2Fu) goto loc_0011CA2F;
    if (_jt == 0x0011CA37u) goto loc_0011CA37;
    if (_jt == 0x0011CA42u) goto loc_0011CA42;
    if (_jt == 0x0011CA46u) goto loc_0011CA46;
    if (_jt == 0x0011CA4Eu) goto loc_0011CA4E;
    g_seh_ebp = ebp; RECOMP_ITAIL(_jt); return; }

loc_0011CA2F: ;
    ecx = ZX16(LO16(edx));
    fp_push(MEMF(ecx + eax + 7)); /* fld float */
    esp += 4; return; /* ret */

loc_0011CA37: ;
    edx = ZX16(LO16(edx));
    edx = edx >> 2;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    fp_push(MEMF(eax + edx * 4 + 4)); /* fld float */
    esp += 4; return; /* ret */

loc_0011CA42: ;
    fp_push(MEMF(eax + 4)); /* fld float */
    esp += 4; return; /* ret */

loc_0011CA46: ;
    ecx = ZX16(LO16(edx));
    fp_push(MEMF(ecx + eax + 8)); /* fld float */
    esp += 4; return; /* ret */

loc_0011CA4E: ;
    fp_push(MEMF(0x20DF5C)); /* fld float */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_0011CA80
 * Original: 0x0011CA80 - 0x0011CBDB (347 bytes, 112 insns)
 * CC: cdecl, 1 params, returns float_sse
 * Frame: fpo_leaf
 */
void sub_0011CA80(void)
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

loc_0011CA80: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, esi);
    esi = eax;
    eax = ZX16(MEM16(esi));
    _fb = (uint32_t)(2) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - 2;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    if ((_fa == 0)) goto loc_0011CB7C; /* je: equal / zero */

loc_0011CA92: ;
    _fb = (uint32_t)(3) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - 3;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    if ((_fa == 0)) goto loc_0011CB64; /* je: equal / zero */

loc_0011CA9B: ;
    _fb = (uint32_t)(3) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - 3;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    if ((_fa != 0)) goto loc_0011CBD4; /* jne: not equal / not zero */

loc_0011CAA4: ;
    eax = ZX16(LO16(ecx));
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x10;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(LO16(ecx)) & 0xFFFFu; _fb = (uint32_t)(MEM16(esi + 2)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ecx), MEM16(esi + 2) (16-bit) */
    eax = eax + esi + 4;
    if (CMP_B(_fa, _fb)) goto loc_0011CADA; /* jb: below (unsigned <) */

loc_0011CAB4: ;
    ecx = MEM32(eax + 0xC);
    edx = MEM32(eax + 8);
    eax = MEM32(eax + 4);
    MEM32(esp + 4) = ecx;
    ecx = edx;
    MEM32(esp + 0x10) = edx;
    edx = MEM32(esp + 4);
    MEM32(edi) = eax;
    MEM32(edi + 4) = ecx;
    MEM32(edi + 8) = edx;
    POP32(esp, esi);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

loc_0011CADA: ;
    SET_LO16(edx, MEM16(eax));
    ecx = ZX16(LO16(ecx));
    ecx = ecx + esi + 4;
    esi = ZX16(LO16(edx));
    MEM32(esp + 4) = esi;
    SET_LO16(esi, MEM16(ecx));
    _fb = (uint32_t)(LO16(edx)) & 0xFFFFu; _fbs = (int32_t)(int16_t)(_fb); /* sub source, before the write */
    SET_LO16(esi, LO16(esi) - LO16(edx));
    _fa = (uint32_t)(LO16(esi)) & 0xFFFFu; _fas = (int32_t)(int16_t)(_fa); /* sub result */
    fp_push((double)SMEM32(esp + 4)); /* fild */
    edx = ZX16(LO16(esi));
    MEM32(esp + 4) = edx;
    edx = MEM32(ecx + 0xC);
    MEM32(esp + 8) = edx;
    fp_push((double)SMEM32(esp + 4)); /* fild */
    POP32(esp, esi);
    fp_top() = RECOMP_FP_PC(MEMF(0x20DF98) / fp_top()); /* fdivr dword ptr [0x20df98] */
    fp_push(MEMF(eax + 4)); /* fld float */
    fp_push(MEMF(eax + 8)); /* fld float */
    fp_push(MEMF(ecx + 8)); /* fld float */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    eax = MEM32(eax + 0xC);
    fp_top() = RECOMP_FP_PC(fp_top() - g_fp_stack[(g_fp_top + 5) & 7]); /* fsub st(5) */
    MEM32(esp) = eax;
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ecx + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - g_fp_stack[(g_fp_top + 3) & 7]); /* fsub st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xC)); /* fmul dword ptr [esp + 0xc] */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 4) & 7]); /* fmul st(4) */
    fp_top() = RECOMP_FP_PC(fp_top() + g_fp_stack[(g_fp_top + 3) & 7]); /* fadd st(3) */
    MEMF(edi) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xC)); /* fmul dword ptr [esp + 0xc] */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(edi + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp)); /* fsub dword ptr [esp] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xC)); /* fmul dword ptr [esp + 0xc] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp)); /* fadd dword ptr [esp] */
    MEMF(edi + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

loc_0011CB64: ;
    eax = MEM32(esi + 4);
    MEM32(edi) = eax;
    ecx = MEM32(esi + 8);
    MEM32(edi + 4) = ecx;
    edx = MEM32(esi + 0xC);
    MEM32(edi + 8) = edx;
    POP32(esp, esi);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

loc_0011CB7C: ;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    PUSH32(esp, 0x0011CB85u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_0011CB85: ;
    ecx = ZX16(LO16(eax));
    MEM32(esp + 8) = ecx;
    fp_push((double)SMEM32(esp + 8)); /* fild */
    eax = eax + eax * 2;
    ecx = eax + 3;
    fp_top() = RECOMP_FP_PC(MEMF(esp + 0x10) - fp_top()); /* fsubr dword ptr [esp + 0x10] */
    eax = ZX16(LO16(eax));
    ecx = ZX16(LO16(ecx));
    fp_push(MEMF(esi + ecx * 4 + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + eax * 4 + 4)); /* fsub dword ptr [esi + eax*4 + 4] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + eax * 4 + 4)); /* fadd dword ptr [esi + eax*4 + 4] */
    MEMF(edi) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esi + ecx * 4 + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + eax * 4 + 8)); /* fsub dword ptr [esi + eax*4 + 8] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + eax * 4 + 8)); /* fadd dword ptr [esi + eax*4 + 8] */
    MEMF(edi + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esi + ecx * 4 + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + eax * 4 + 0xC)); /* fsub dword ptr [esi + eax*4 + 0xc] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + eax * 4 + 0xC)); /* fadd dword ptr [esi + eax*4 + 0xc] */
    MEMF(edi + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */

loc_0011CBD4: ;
    POP32(esp, esi);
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
 * sub_0011CBE0
 * Original: 0x0011CBE0 - 0x0011CF38 (856 bytes, 246 insns)
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011CBE0(void)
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

loc_0011CBE0: ;
    _fb = (uint32_t)(0x4C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x4C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, edi);
    edi = eax;
    eax = ZX16(MEM16(edi));
    _fb = (uint32_t)(0xFFFFFFFDu) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0xFFFFFFFDu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(7) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 7 (32-bit) */
    if (CMP_A(_fa, _fb)) goto loc_0011CF31; /* ja: above (unsigned >) */

loc_0011CBF5: ;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    { uint32_t _jt = MEM32(eax * 4 + 0x11CF38); /* switch: 8 entries, 5 targets */
    if (_jt == 0x0011CBFEu) goto loc_0011CBFE;
    if (_jt == 0x0011CCD0u) goto loc_0011CCD0;
    if (_jt == 0x0011CE00u) goto loc_0011CE00;
    if (_jt == 0x0011CE24u) goto loc_0011CE24;
    if (_jt == 0x0011CF2Fu) goto loc_0011CF2F;
    g_seh_ebp = ebp; RECOMP_ITAIL(_jt); return; }

loc_0011CBFE: ;
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    PUSH32(esp, 0x0011CC07u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_0011CC07: ;
    ecx = ZX16(LO16(eax));
    MEM32(esp + 0xC) = ecx;
    fp_push((double)SMEM32(esp + 0xC)); /* fild */
    eax = eax << 2;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = eax + 4;
    fp_top() = RECOMP_FP_PC(MEMF(esp + 0x5C) - fp_top()); /* fsubr dword ptr [esp + 0x5c] */
    eax = ZX16(LO16(eax));
    MEMF(esp + 0x5C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + eax * 4 + 4)); /* fld float */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + eax * 4 + 8)); /* fld float */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + eax * 4 + 0xC)); /* fld float */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + eax * 4 + 0x10)); /* fld float */
    eax = ZX16(LO16(ecx));
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + eax * 4 + 4)); /* fld float */
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + eax * 4 + 8)); /* fld float */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + eax * 4 + 0xC)); /* fld float */
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + eax * 4 + 0x10)); /* fld float */
    MEMF(esp + 0x3C) = (float)fp_top(); /* fst */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2C)); /* fmul dword ptr [esp + 0x2c] */
    fp_push(MEMF(esp + 0x38)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x28)); /* fmul dword ptr [esp + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x34)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df5c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_0011CCC2; /* jp: parity */

loc_0011CC95: ;
    edi = MEM32(esp + 0x20);
    esi = MEM32(esp + 0x24);
    edx = MEM32(esp + 0x28);
    ecx = MEM32(esp + 0x2C);
    eax = 0x80000000u;
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    edi = edi - eax;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esi = esi - eax;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    edx = edx - eax;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ecx = ecx - eax;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    MEM32(esp + 0x20) = edi;
    MEM32(esp + 0x24) = esi;
    MEM32(esp + 0x28) = edx;
    MEM32(esp + 0x2C) = ecx;

loc_0011CCC2: ;
    edx = MEM32(esp + 0x5C);
    PUSH32(esp, edx);
    ecx = esp + 0x34;
    goto loc_0011CF17;

loc_0011CCD0: ;
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    PUSH32(esp, ebp);
    PUSH32(esp, 0x0011CCDAu); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_0011CCDA: ;
    ebx = ZX16(LO16(eax));
    MEM32(esp + 0x10) = ebx;
    esi = edi + ebx * 8 + 4;
    edx = esp + 0x34;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    fp_top() = RECOMP_FP_PC(MEMF(esp + 0x60) - fp_top()); /* fsubr dword ptr [esp + 0x60] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x0011CCFAu); RECOMP_ABI_CALL_POP(0x000F0DB0u, sub_000F0DB0, 0u); /* call 0x000F0DB0 */

loc_0011CCFA: ;
    eax = MEM32(esp + 0x40);
    edx = MEM32(esp + 0x38);
    ecx = MEM32(esp + 0x3C);
    MEM32(esp + 0x10) = eax;
    eax = MEM32(esp + 0x34);
    ebp = edx;
    MEM32(esp + 0x14) = edx;
    edx = MEM32(esp + 0x10);
    MEM32(esp + 0x30) = edx;
    esi = edi + ebx * 8 + 0xC;
    edx = esp + 0x34;
    MEM32(esp + 0x60) = ecx;
    MEM32(esp + 0x24) = eax;
    MEM32(esp + 0x28) = ebp;
    MEM32(esp + 0x2C) = ecx;
    PUSH32(esp, 0x0011CD39u); RECOMP_ABI_CALL_POP(0x000F0DB0u, sub_000F0DB0, 0u); /* call 0x000F0DB0 */

loc_0011CD39: ;
    fp_push(MEMF(esp + 0x34)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    eax = MEM32(esp + 0x40);
    ecx = MEM32(esp + 0x3C);
    edx = MEM32(esp + 0x38);
    MEM32(esp + 0x1C) = eax;
    eax = MEM32(esp + 0x34);
    MEM32(esp + 0x48) = eax;
    eax = MEM32(esp + 0x1C);
    MEM32(esp + 0x54) = eax;
    fp_push(MEMF(esp + 0x54)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x30)); /* fmul dword ptr [esp + 0x30] */
    MEM32(esp + 0x18) = ecx;
    ecx = edx;
    MEM32(esp + 0x14) = edx;
    edx = MEM32(esp + 0x18);
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEM32(esp + 0x50) = edx;
    fp_push(MEMF(esp + 0x50)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2C)); /* fmul dword ptr [esp + 0x2c] */
    MEM32(esp + 0x4C) = ecx;
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x4C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x28)); /* fmul dword ptr [esp + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df5c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_0011CDD5; /* jp: parity */

loc_0011CDA2: ;
    eax = MEM32(esp + 0x24);
    ecx = MEM32(esp + 0x60);
    edx = MEM32(esp + 0x10);
    _fb = (uint32_t)(0x80000000u) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - 0x80000000u;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(0x80000000u) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebp = ebp + 0x80000000u;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(0x80000000u) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x80000000u;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(0x80000000u) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 0x80000000u;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(esp + 0x24) = eax;
    MEM32(esp + 0x28) = ebp;
    MEM32(esp + 0x2C) = ecx;
    MEM32(esp + 0x30) = edx;

loc_0011CDD5: ;
    eax = MEM32(esp + 0x20);
    esi = MEM32(esp + 0x64);
    PUSH32(esp, eax);
    ecx = esp + 0x4C;
    edx = esp + 0x28;
    eax = esi;
    PUSH32(esp, 0x0011CDEDu); RECOMP_ABI_CALL_POP(0x000643D0u, sub_000643D0, 4u); /* call 0x000643D0 */

loc_0011CDED: ;
    eax = esi;
    ecx = esi;
    PUSH32(esp, 0x0011CDF6u); RECOMP_ABI_CALL_POP(0x000646C0u, sub_000646C0, 0u); /* call 0x000646C0 */

loc_0011CDF6: ;
    POP32(esp, ebp);
    POP32(esp, esi);
    POP32(esp, ebx);
    POP32(esp, edi);
    _fb = (uint32_t)(0x4C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x4C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

loc_0011CE00: ;
    ecx = MEM32(edi + 4);
    eax = MEM32(esp + 0x60);
    MEM32(eax) = ecx;
    edx = MEM32(edi + 8);
    MEM32(eax + 4) = edx;
    ecx = MEM32(edi + 0xC);
    POP32(esp, esi);
    MEM32(eax + 8) = ecx;
    edx = MEM32(edi + 0x10);
    POP32(esp, ebx);
    MEM32(eax + 0xC) = edx;
    POP32(esp, edi);
    _fb = (uint32_t)(0x4C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x4C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

loc_0011CE24: ;
    eax = ZX16(LO16(ecx));
    esi = ecx + 8;
    _fa = (uint32_t)(LO16(esi)) & 0xFFFFu; _fb = (uint32_t)(MEM16(edi + 2)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(esi), MEM16(edi + 2) (16-bit) */
    edx = eax + edi + 4;
    if (CMP_B(_fa, _fb)) goto loc_0011CE53; /* jb: below (unsigned <) */

loc_0011CE34: ;
    ecx = esp + 0x44;
    PUSH32(esp, 0x0011CE3Du); RECOMP_ABI_CALL_POP(0x000F0F80u, sub_000F0F80, 0u); /* call 0x000F0F80 */

loc_0011CE3D: ;
    eax = MEM32(esp + 0x60);
    ecx = esp + 0x48;
    PUSH32(esp, 0x0011CE4Au); RECOMP_ABI_CALL_POP(0x000644C0u, sub_000644C0, 0u); /* call 0x000644C0 */

loc_0011CE4A: ;
    POP32(esp, esi);
    POP32(esp, ebx);
    POP32(esp, edi);
    _fb = (uint32_t)(0x4C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x4C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

loc_0011CE53: ;
    ecx = esp + 0x30;
    PUSH32(esp, 0x0011CE5Cu); RECOMP_ABI_CALL_POP(0x000F0F80u, sub_000F0F80, 0u); /* call 0x000F0F80 */

loc_0011CE5C: ;
    ecx = esp + 0x34;
    eax = esp + 0x20;
    PUSH32(esp, 0x0011CE69u); RECOMP_ABI_CALL_POP(0x000644C0u, sub_000644C0, 0u); /* call 0x000644C0 */

loc_0011CE69: ;
    ebx = MEM32(esp + 0x30);
    ecx = ZX16(LO16(esi));
    edx = ecx + edi + 4;
    ecx = esp + 0x30;
    PUSH32(esp, 0x0011CE7Du); RECOMP_ABI_CALL_POP(0x000F0F80u, sub_000F0F80, 0u); /* call 0x000F0F80 */

loc_0011CE7D: ;
    ecx = esp + 0x34;
    eax = esp + 0x44;
    PUSH32(esp, 0x0011CE8Au); RECOMP_ABI_CALL_POP(0x000644C0u, sub_000644C0, 0u); /* call 0x000644C0 */

loc_0011CE8A: ;
    edx = ZX16(MEM16(esp + 0x30));
    eax = ZX16(LO16(ebx));
    MEM32(esp + 0x1C) = eax;
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    edx = edx - eax;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    fp_push((double)SMEM32(esp + 0x1C)); /* fild */
    fp_top() = RECOMP_FP_PC(MEMF(esp + 0x5C) - fp_top()); /* fsubr dword ptr [esp + 0x5c] */
    MEM32(esp + 0x5C) = edx;
    fp_push((double)SMEM32(esp + 0x5C)); /* fild */
    fp_st1() = RECOMP_FP_PC(fp_st1() / fp_top()); fp_pop(); /* fdivp st(1) */
    MEMF(esp + 0x5C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x50)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2C)); /* fmul dword ptr [esp + 0x2c] */
    fp_push(MEMF(esp + 0x4C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x28)); /* fmul dword ptr [esp + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x48)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df5c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_0011CF0E; /* jp: parity */

loc_0011CEE1: ;
    edi = MEM32(esp + 0x20);
    esi = MEM32(esp + 0x24);
    edx = MEM32(esp + 0x28);
    ecx = MEM32(esp + 0x2C);
    eax = 0x80000000u;
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    edi = edi - eax;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esi = esi - eax;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    edx = edx - eax;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ecx = ecx - eax;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    MEM32(esp + 0x20) = edi;
    MEM32(esp + 0x24) = esi;
    MEM32(esp + 0x28) = edx;
    MEM32(esp + 0x2C) = ecx;

loc_0011CF0E: ;
    eax = MEM32(esp + 0x5C);
    PUSH32(esp, eax);
    ecx = esp + 0x48;

loc_0011CF17: ;
    esi = MEM32(esp + 0x64);
    eax = esi;
    edx = esp + 0x24;
    PUSH32(esp, 0x0011CF26u); RECOMP_ABI_CALL_POP(0x000643D0u, sub_000643D0, 4u); /* call 0x000643D0 */

loc_0011CF26: ;
    ecx = esi;
    eax = esi;
    PUSH32(esp, 0x0011CF2Fu); RECOMP_ABI_CALL_POP(0x000646C0u, sub_000646C0, 0u); /* call 0x000646C0 */

loc_0011CF2F: ;
    POP32(esp, esi);
    POP32(esp, ebx);

loc_0011CF31: ;
    POP32(esp, edi);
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
 * sub_0011CF60
 * Original: 0x0011CF60 - 0x0011CFA5 (69 bytes, 22 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011CF60(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_0011CF60: ;
    fp_push(MEMF(esp + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 8)); /* fsub dword ptr [esp + 8] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xC)); /* fmul dword ptr [esp + 0xc] */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x10)); /* fsub dword ptr [esp + 0x10] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    fp_top() = RECOMP_FP_PC(MEMF(esp + 0x18) - fp_top()); /* fsubr dword ptr [esp + 0x18] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x1C)); /* fadd dword ptr [esp + 0x1c] */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFA4)); /* fmul dword ptr [0x20dfa4] */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + fp_top()); /* fadd st(0), st(0) */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x1C)); /* fsub dword ptr [esp + 0x1c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x18)); /* fadd dword ptr [esp + 0x18] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x10)); /* fadd dword ptr [esp + 0x10] */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_0011CFB0
 * Original: 0x0011CFB0 - 0x0011CFCB (27 bytes, 8 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011CFB0(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_0011CFB0: ;
    fp_push(MEMF(esp + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 8)); /* fsub dword ptr [esp + 8] */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x10)); /* fsub dword ptr [esp + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xC)); /* fmul dword ptr [esp + 0xc] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x10)); /* fadd dword ptr [esp + 0x10] */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_0011CFD0
 * Original: 0x0011CFD0 - 0x0011CFD5 (5 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011CFD0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0011CFD0: ;
    g_seh_ebp = ebp; sub_00058010(); return; /* tail jmp 0x00058010 */

}

/**
 * sub_0011CFE0
 * Original: 0x0011CFE0 - 0x0011CFEB (11 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011CFE0(void)
{

loc_0011CFE0: ;
    eax = ZX8(LO8(eax));
    eax = eax * 4 + 4;
    esp += 4; return; /* ret */

}

/**
 * sub_0011CFF0
 * Original: 0x0011CFF0 - 0x0011CFF1 (1 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011CFF0(void)
{

loc_0011CFF0: ;
    esp += 4; return; /* ret */

}

/**
 * sub_0011D000
 * Original: 0x0011D000 - 0x0011D001 (1 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011D000(void)
{

loc_0011D000: ;
    esp += 4; return; /* ret */

}

/**
 * sub_0011D010
 * Original: 0x0011D010 - 0x0011D041 (49 bytes, 20 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011D010(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0011D010: ;
    PUSH32(esp, esi);
    esi = ZX8(LO8(ebx));
    eax = esi * 4 + 4;
    PUSH32(esp, eax);
    PUSH32(esp, 0x0011D021u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_0011D021: ;
    edx = eax;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    MEM16(edx) = 0;
    MEM8(edx + 3) = LO8(ebx);
    if (CMP_LE(_fas, _fbs)) goto loc_0011D03D; /* jle: less or equal (signed <=) */

loc_0011D032: ;
    PUSH32(esp, edi);
    edi = edx + 4;
    ecx = esi;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    { uint32_t _i; int32_t _st = RECOMP_DF_STEP(4); for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*_st) = eax; edi += ecx * _st; }
    ecx = 0; /* rep stosd */
    POP32(esp, edi);

loc_0011D03D: ;
    eax = edx;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_0011D050
 * Original: 0x0011D050 - 0x0011D097 (71 bytes, 30 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011D050(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0011D050: ;
    MEM16(edi) = MEM16(edi) - 1;
    _fa = (uint32_t)(MEM16(edi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    SET_LO16(eax, MEM16(edi));
    if ((_fa != 0)) goto loc_0011D096; /* jne: not equal / not zero */

loc_0011D058: ;
    SET_LO8(eax, MEM8(edi + 3));
    PUSH32(esp, ebp);
    ebp = 0; /* xor self */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    PUSH32(esp, esi);
    if (CMP_BE(_fa, _fb)) goto loc_0011D07F; /* jbe: below or equal (unsigned <=) */

loc_0011D063: ;
    PUSH32(esp, ebx);
    ebx = edi + 4;

loc_0011D067: ;
    RECOMP_BACKEDGE();
    esi = MEM32(ebx);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011D072; /* je: equal / zero */

loc_0011D06D: ;
    PUSH32(esp, 0x0011D072u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_0011D072: ;
    eax = ZX8(MEM8(edi + 3));
    ebp++;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + 4;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, eax (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_0011D067; /* jl: less (signed <) */

loc_0011D07E: ;
    POP32(esp, ebx);

loc_0011D07F: ;
    ecx = MEM32(0x22D4C0);
    PUSH32(esp, ecx);
    eax = edi;
    PUSH32(esp, 0x0011D08Du); RECOMP_ABI_CALL_POP(0x0001AAB0u, sub_0001AAB0, 4u); /* call 0x0001AAB0 */

loc_0011D08D: ;
    esi = edi;
    PUSH32(esp, 0x0011D094u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_0011D094: ;
    POP32(esp, esi);
    POP32(esp, ebp);

loc_0011D096: ;
    esp += 4; return; /* ret */

}

/**
 * sub_0011D0A0
 * Original: 0x0011D0A0 - 0x0011D10E (110 bytes, 43 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: standard_frame
 */
void sub_0011D0A0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0011D0A0: ;
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 8);
    eax = MEM32(ebp + -4);
    eax = eax >> 30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0011D10A; /* jne: not equal / not zero */

loc_0011D0AF: ;
    MEM32(ebp + -4) = MEM32(ebp + -4) | 0x40000000;
    _fa = (uint32_t)(MEM32(ebp + -4)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    SET_LO8(eax, MEM8(ebp + 3));
    PUSH32(esp, ebx);
    SET_LO8(ebx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_0011D109; /* jbe: below or equal (unsigned <=) */

loc_0011D0C0: ;
    PUSH32(esp, esi);
    PUSH32(esp, edi);

loc_0011D0C2: ;
    RECOMP_BACKEDGE();
    ecx = ZX8(LO8(ebx));
    esi = MEM32(ebp + ecx * 4 + 4);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    edi = ebp + ecx * 4 + 4;
    if (CMP_EQ(_fa, _fb)) goto loc_0011D0FE; /* je: equal / zero */

loc_0011D0D1: ;
    eax = esi;
    PUSH32(esp, 0x0011D0D8u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_0011D0D8: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011D0FE; /* je: equal / zero */

loc_0011D0DD: ;
    edx = MEM32(0x241208);
    ecx = MEM32(edx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0011D0FE; /* jne: not equal / not zero */

loc_0011D0ED: ;
    edx = MEM32(0x24120C);
    eax = MEM32(edx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_0011D0FE; /* je: equal / zero */

loc_0011D0FC: ;
    MEM32(edi) = eax;

loc_0011D0FE: ;
    SET_LO8(eax, MEM8(ebp + 3));
    SET_LO8(ebx, LO8(ebx) + 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), LO8(eax) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_0011D0C2; /* jb: below (unsigned <) */

loc_0011D107: ;
    POP32(esp, edi);
    POP32(esp, esi);

loc_0011D109: ;
    POP32(esp, ebx);

loc_0011D10A: ;
    POP32(esp, ebp);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0011D110
 * Original: 0x0011D110 - 0x0011D13F (47 bytes, 17 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011D110(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0011D110: ;
    PUSH32(esp, esi);
    esi = MEM32(edi + 8);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011D13D; /* je: equal / zero */

loc_0011D118: ;
    eax = esi;
    PUSH32(esp, 0x0011D11Fu); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_0011D11F: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011D13D; /* je: equal / zero */

loc_0011D124: ;
    ecx = MEM32(0x24120C);
    edx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);
    _fb = (uint32_t)(MEM32(edx + eax * 4)) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ecx = ecx - MEM32(edx + eax * 4);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + esi;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_0011D13D; /* je: equal / zero */

loc_0011D13A: ;
    MEM32(edi + 8) = ecx;

loc_0011D13D: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_0011D140
 * Original: 0x0011D140 - 0x0011D141 (1 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011D140(void)
{

loc_0011D140: ;
    esp += 4; return; /* ret */

}

/**
 * sub_0011D150
 * Original: 0x0011D150 - 0x0011D151 (1 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011D150(void)
{

loc_0011D150: ;
    esp += 4; return; /* ret */

}

/**
 * sub_0011D160
 * Original: 0x0011D160 - 0x0011D173 (19 bytes, 7 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011D160(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0011D160: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(eax) = ecx;
    MEM16(eax + 4) = LO16(ecx);
    MEM8(eax + 6) = LO8(ecx);
    SET_LO8(ecx, MEM8(esp + 4));
    MEM8(eax + 7) = LO8(ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_0011D180
 * Original: 0x0011D180 - 0x0011D1D7 (87 bytes, 35 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011D180(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0011D180: ;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0xC);
    SET_LO8(eax, MEM8(ebp + 7));
    SET_LO8(ebx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_0011D1D2; /* jbe: below or equal (unsigned <=) */

loc_0011D18F: ;
    PUSH32(esp, esi);
    PUSH32(esp, edi);

loc_0011D191: ;
    RECOMP_BACKEDGE();
    eax = ZX8(LO8(ebx));
    eax = eax + eax * 2;
    esi = MEM32(ebp + eax * 4 + 0x10);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    edi = ebp + eax * 4 + 0x10;
    if (CMP_EQ(_fa, _fb)) goto loc_0011D1C7; /* je: equal / zero */

loc_0011D1A3: ;
    eax = esi;
    PUSH32(esp, 0x0011D1AAu); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_0011D1AA: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011D1C7; /* je: equal / zero */

loc_0011D1AF: ;
    ecx = MEM32(0x24120C);
    ecx = MEM32(ecx + eax * 4);
    edx = MEM32(0x241208);
    _fb = (uint32_t)(MEM32(edx + eax * 4)) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ecx = ecx - MEM32(edx + eax * 4);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + esi;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_0011D1C7; /* je: equal / zero */

loc_0011D1C5: ;
    MEM32(edi) = ecx;

loc_0011D1C7: ;
    SET_LO8(eax, MEM8(ebp + 7));
    SET_LO8(ebx, LO8(ebx) + 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), LO8(eax) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_0011D191; /* jb: below (unsigned <) */

loc_0011D1D0: ;
    POP32(esp, edi);
    POP32(esp, esi);

loc_0011D1D2: ;
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0011D1E0
 * Original: 0x0011D1E0 - 0x0011D1F7 (23 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011D1E0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0011D1E0: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011D1F6; /* je: equal / zero */

loc_0011D1E6: ;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0011D1EDu); RECOMP_ABI_CALL_POP(0x00058980u, sub_00058980, 0u); /* call 0x00058980 */

loc_0011D1ED: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011D1F6; /* je: equal / zero */

loc_0011D1F4: ;
    MEM32(esi) = eax;

loc_0011D1F6: ;
    esp += 4; return; /* ret */

}

/**
 * sub_0011D200
 * Original: 0x0011D200 - 0x0011D246 (70 bytes, 25 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011D200(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0011D200: ;
    PUSH32(esp, esi);
    PUSH32(esp, 0x28);
    PUSH32(esp, 0x0011D208u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_0011D208: ;
    esi = eax;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esi + 8) = eax;
    MEM32(esi + 4) = eax;
    MEM32(esi) = eax;
    MEM32(esi + 0x14) = eax;
    MEM32(esi + 0x10) = eax;
    MEM32(esi + 0xC) = eax;
    eax = ebx * 8;
    PUSH32(esp, eax);
    MEM32(esi + 0x18) = ebx;
    MEM32(esi + 0x1C) = edi;
    PUSH32(esp, 0x0011D230u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_0011D230: ;
    ecx = edi + edi;
    PUSH32(esp, ecx);
    MEM32(esi + 0x20) = eax;
    PUSH32(esp, 0x0011D23Cu); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_0011D23C: ;
    MEM32(esi + 0x24) = eax;
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = esi;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_0011D250
 * Original: 0x0011D250 - 0x0011D2FF (175 bytes, 68 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011D250(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0011D250: ;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0xC);
    PUSH32(esp, esi);
    esi = MEM32(ebp + 0x1C);
    PUSH32(esp, edi);
    edi = MEM32(ebp + 0x18);
    PUSH32(esp, 0x28);
    PUSH32(esp, 0x0011D265u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_0011D265: ;
    ebx = eax;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(ebx + 8) = eax;
    MEM32(ebx + 4) = eax;
    MEM32(ebx) = eax;
    MEM32(ebx + 0x14) = eax;
    MEM32(ebx + 0x10) = eax;
    MEM32(ebx + 0xC) = eax;
    eax = edi * 8;
    PUSH32(esp, eax);
    MEM32(ebx + 0x18) = edi;
    MEM32(ebx + 0x1C) = esi;
    PUSH32(esp, 0x0011D28Du); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_0011D28D: ;
    ecx = esi + esi;
    PUSH32(esp, ecx);
    MEM32(ebx + 0x20) = eax;
    PUSH32(esp, 0x0011D299u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_0011D299: ;
    MEM32(ebx + 0x24) = eax;
    edi = MEM32(ebx + 0x20);
    edx = ebp;
    ecx = MEM32(edx);
    eax = ebx;
    MEM32(eax) = ecx;
    ecx = MEM32(edx + 4);
    MEM32(eax + 4) = ecx;
    ecx = MEM32(edx + 8);
    MEM32(eax + 8) = ecx;
    ecx = MEM32(edx + 0xC);
    MEM32(eax + 0xC) = ecx;
    ecx = MEM32(edx + 0x10);
    MEM32(eax + 0x10) = ecx;
    edx = MEM32(edx + 0x14);
    MEM32(eax + 0x14) = edx;
    ecx = MEM32(ebp + 0x18);
    esi = MEM32(ebp + 0x20);
    ecx = ecx << 3;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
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
    ecx = MEM32(ebp + 0x1C);
    esi = MEM32(ebp + 0x24);
    edi = MEM32(ebx + 0x24);
    ecx = ecx << 1;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = ecx;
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
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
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
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    eax = ebx;
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_0011D300
 * Original: 0x0011D300 - 0x0011D31A (26 bytes, 9 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011D300(void)
{

loc_0011D300: ;
    PUSH32(esp, esi);
    esi = MEM32(edi + 0x20);
    PUSH32(esp, 0x0011D309u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_0011D309: ;
    esi = MEM32(edi + 0x24);
    PUSH32(esp, 0x0011D311u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_0011D311: ;
    esi = edi;
    PUSH32(esp, 0x0011D318u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_0011D318: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_0011D320
 * Original: 0x0011D320 - 0x0011D39D (125 bytes, 48 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011D320(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0011D320: ;
    eax = MEM32(edi + -4);
    eax = eax >> 30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0011D39C; /* jne: not equal / not zero */

loc_0011D32A: ;
    ecx = MEM32(edi + -4);
    PUSH32(esp, ebx);
    ebx = MEM32(0x24120C);
    PUSH32(esp, ebp);
    ebp = MEM32(0x241208);
    ecx = ecx | 0x40000000;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    PUSH32(esp, esi);
    MEM32(edi + -4) = ecx;
    esi = MEM32(edi + 0x20);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011D36F; /* je: equal / zero */

loc_0011D34C: ;
    eax = esi;
    PUSH32(esp, 0x0011D353u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_0011D353: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011D36F; /* je: equal / zero */

loc_0011D358: ;
    ecx = MEM32(ebp + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0011D36F; /* jne: not equal / not zero */

loc_0011D363: ;
    eax = MEM32(ebx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_0011D36F; /* je: equal / zero */

loc_0011D36C: ;
    MEM32(edi + 0x20) = eax;

loc_0011D36F: ;
    esi = MEM32(edi + 0x24);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011D399; /* je: equal / zero */

loc_0011D376: ;
    eax = esi;
    PUSH32(esp, 0x0011D37Du); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_0011D37D: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011D399; /* je: equal / zero */

loc_0011D382: ;
    ecx = MEM32(ebp + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0011D399; /* jne: not equal / not zero */

loc_0011D38D: ;
    eax = MEM32(ebx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_0011D399; /* je: equal / zero */

loc_0011D396: ;
    MEM32(edi + 0x24) = eax;

loc_0011D399: ;
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);

loc_0011D39C: ;
    esp += 4; return; /* ret */

}

/**
 * sub_0011D3A0
 * Original: 0x0011D3A0 - 0x0011D3F5 (85 bytes, 34 insns)
 * CC: cdecl, 0 params, returns int_zero
 * Frame: fpo_leaf
 */
void sub_0011D3A0(void)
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

loc_0011D3A0: ;
    fp_push(MEMF(edx)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 0xC)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ecx + 0xc] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_0011D3F2; /* jp: parity */

loc_0011D3AC: ;
    fp_push(MEMF(ecx)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(edx + 0xC)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [edx + 0xc] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_0011D3F2; /* jp: parity */

loc_0011D3B8: ;
    fp_push(MEMF(edx + 4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 0x10)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ecx + 0x10] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_0011D3F2; /* jp: parity */

loc_0011D3C5: ;
    fp_push(MEMF(ecx + 4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(edx + 0x10)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [edx + 0x10] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_0011D3F2; /* jp: parity */

loc_0011D3D2: ;
    fp_push(MEMF(edx + 8)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 0x14)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ecx + 0x14] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_0011D3F2; /* jp: parity */

loc_0011D3DF: ;
    fp_push(MEMF(ecx + 8)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(edx + 0x14)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [edx + 0x14] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_0011D3F2; /* jp: parity */

loc_0011D3EC: ;
    eax = 1;
    esp += 4; return; /* ret */

loc_0011D3F2: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_0011D400
 * Original: 0x0011D400 - 0x0011D460 (96 bytes, 41 insns)
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011D400(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0011D400: ;
    ecx = esi;
    edx = ebx;
    PUSH32(esp, 0x0011D409u); RECOMP_ABI_CALL_POP(0x0011D3A0u, sub_0011D3A0, 0u); /* call 0x0011D3A0 */

loc_0011D409: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0011D412; /* jne: not equal / not zero */

loc_0011D40D: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esp += 12; return; /* ret 8 */

loc_0011D412: ;
    ecx = MEM32(esi + 0x1C);
    _fb = (uint32_t)(7) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 7;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, edi);
    ecx = ecx >> 3;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = ecx;
    ecx = ecx >> 2;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edi = 0x2391D0;
    { uint32_t _i; int32_t _st = RECOMP_DF_STEP(4); for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*_st) = eax; edi += ecx * _st; }
    ecx = 0; /* rep stosd */
    ecx = edx;
    ecx = ecx & 3;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    if (!g_df) { memset((void*)XBOX_PTR(edi), (uint8_t)eax, ecx); edi += ecx; }
    else { uint32_t _i; for (_i = 0; _i < ecx; _i++) MEM8(edi - _i) = LO8(eax); edi -= ecx; }
    ecx = 0; /* rep stosb */
    eax = MEM32(esp + 0xC);
    ecx = MEM32(esp + 8);
    edx = MEM32(esi + 0x14);
    PUSH32(esp, eax);
    eax = MEM32(esi + 0x10);
    PUSH32(esp, ecx);
    ecx = MEM32(esi + 0xC);
    PUSH32(esp, ebx);
    PUSH32(esp, edx);
    edx = MEM32(esi + 8);
    PUSH32(esp, eax);
    eax = MEM32(esi + 4);
    PUSH32(esp, ecx);
    ecx = MEM32(esi);
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, 0);
    ecx = esi;
    PUSH32(esp, 0x0011D45Cu); RECOMP_ABI_CALL_POP(0x0011D470u, sub_0011D470, 40u); /* call 0x0011D470 */

loc_0011D45C: ;
    POP32(esp, edi);
    esp += 12; return; /* ret 8 */

}

/**
 * sub_0011D470
 * Original: 0x0011D470 - 0x0011D85F (1007 bytes, 359 insns)
 * CC: cdecl, 10 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011D470(void)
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

loc_0011D470: ;
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x1C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(ecx + 0x20);
    edx = MEM32(esp + 0x20);
    edx = eax + edx * 8;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(eax, MEM16(edx));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0xFFFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0xFFFF (16-bit) */
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    MEM32(esp + 0x1C) = ecx;
    MEM32(esp + 0x20) = edx;
    MEM32(esp + 0x28) = eax;
    if (CMP_NE(_fa, _fb)) goto loc_0011D534; /* jne: not equal / not zero */

loc_0011D49C: ;
    esi = ZX16(MEM16(edx + 2));
    eax = MEM32(edx + 4);
    ecx = MEM32(ecx + 0x24);
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, ebx (32-bit) */
    ebp = ecx + eax * 2;
    eax = MEM32(esp + 0x50);
    MEM32(esp + 0x34) = esi;
    MEM32(esp + 0x4C) = ebx;
    if (CMP_BE(_fa, _fb)) goto loc_0011D528; /* jbe: below or equal (unsigned <=) */

loc_0011D4BB: ;
    goto loc_0011D4C0;

    /* nop */

loc_0011D4C0: ;
    RECOMP_BACKEDGE();
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(MEM32(esp + 0x54)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, MEM32(esp + 0x54) (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011D528; /* je: equal / zero */

loc_0011D4C6: ;
    esi = ZX16(MEM16(ebp));
    _fb = (uint32_t)(2) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebp = ebp + 2;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0x8000) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test esi, 0x8000 (32-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0011D4E7; /* je: equal / zero */

loc_0011D4D5: ;
    edx = ZX16(MEM16(ebp));
    esi = esi & 0x7FFF;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    esi = esi << 16;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + edx;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(2) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebp = ebp + 2;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_0011D4E7: ;
    ecx = esi;
    ecx = ecx & 0x1F;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    edi = 1;
    edx = esi;
    edi = edi << ((LO8(ecx)) & 31u);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = edx >> 5;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(MEM32(edx * 4 + 0x2391D0)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test MEM32(edx * 4 + 0x2391D0), edi (32-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0011D517; /* jne: not equal / not zero */

loc_0011D501: ;
    MEM32(eax) = esi;
    esi = MEM32(edx * 4 + 0x2391D0);
    esi = esi | edi;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(edx * 4 + 0x2391D0) = esi;
    ebx++;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */

loc_0011D517: ;
    ecx = MEM32(esp + 0x4C);
    edx = MEM32(esp + 0x34);
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edx (32-bit) */
    MEM32(esp + 0x4C) = ecx;
    if (CMP_B(_fa, _fb)) goto loc_0011D4C0; /* jb: below (unsigned <) */

loc_0011D528: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    eax = ebx;
    POP32(esp, ebx);
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x1C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 44; return; /* ret 40 */

loc_0011D534: ;
    fp_push(MEMF(esp + 0x34)); /* fld float */
    edx = MEM32(esp + 0x4C);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x40)); /* fadd dword ptr [esp + 0x40] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x38)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x44)); /* fadd dword ptr [esp + 0x44] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x48)); /* fadd dword ptr [esp + 0x48] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edx)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x24)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x24] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_0011D57F; /* jp: parity */

loc_0011D57B: ;
    SET_LO8(ebx, 1);
    goto loc_0011D581;

loc_0011D57F: ;
    SET_LO8(ebx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */

loc_0011D581: ;
    fp_push(MEMF(edx + 0xC)); /* fld float */
    MEM8(esp + 0x13) = 1;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x24)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x24] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0011D599; /* je: equal / zero */

loc_0011D594: ;
    MEM8(esp + 0x13) = 0;

loc_0011D599: ;
    fp_push(MEMF(edx + 4)); /* fld float */
    MEM8(esp + 0x11) = 1;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if ((!RECOMP_PARITY8((_fa) & (_fb)))) goto loc_0011D5B1; /* jnp: not parity */

loc_0011D5AC: ;
    MEM8(esp + 0x11) = 0;

loc_0011D5B1: ;
    fp_push(MEMF(edx + 0x10)); /* fld float */
    MEM8(esp + 0x12) = 1;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0011D5C9; /* je: equal / zero */

loc_0011D5C4: ;
    MEM8(esp + 0x12) = 0;

loc_0011D5C9: ;
    fp_push(MEMF(edx + 8)); /* fld float */
    MEM8(esp + 0x30) = 1;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x14)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x14] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if ((!RECOMP_PARITY8((_fa) & (_fb)))) goto loc_0011D5E1; /* jnp: not parity */

loc_0011D5DC: ;
    MEM8(esp + 0x30) = 0;

loc_0011D5E1: ;
    fp_push(MEMF(edx + 0x14)); /* fld float */
    MEM8(esp + 0x10) = 1;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x14)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x14] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0011D5F9; /* je: equal / zero */

loc_0011D5F4: ;
    MEM8(esp + 0x10) = 0;

loc_0011D5F9: ;
    esi = MEM32(esp + 0x50);
    edi = MEM32(esp + 0x54);
    ebp = 0; /* xor self */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), 0 (8-bit) */
    ebx = MEM32(esp + 0x24);
    if (CMP_EQ(_fa, _fb)) goto loc_0011D730; /* je: equal / zero */

loc_0011D60F: ;
    SET_LO8(eax, MEM8(esp + 0x11));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011D69C; /* je: equal / zero */

loc_0011D61B: ;
    SET_LO8(eax, MEM8(esp + 0x30));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011D65A; /* je: equal / zero */

loc_0011D623: ;
    eax = MEM32(esp + 0x14);
    PUSH32(esp, edi);
    PUSH32(esp, esi);
    PUSH32(esp, edx);
    edx = MEM32(esp + 0x24);
    PUSH32(esp, eax);
    eax = MEM32(esp + 0x4C);
    PUSH32(esp, edx);
    edx = MEM32(esp + 0x4C);
    PUSH32(esp, ebx);
    PUSH32(esp, eax);
    eax = MEM32(esp + 0x50);
    PUSH32(esp, edx);
    edx = ZX16(MEM16(esp + 0x48));
    PUSH32(esp, eax);
    PUSH32(esp, edx);
    PUSH32(esp, 0x0011D64Bu); RECOMP_ABI_CALL_POP(0x0011D470u, sub_0011D470, 40u); /* call 0x0011D470 */

loc_0011D64B: ;
    edx = MEM32(esp + 0x4C);
    ecx = MEM32(esp + 0x1C);
    ebp = eax;
    _fb = (uint32_t)(ebp) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    edi = edi - ebp;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    esi = esi + ebp * 4;

loc_0011D65A: ;
    SET_LO8(eax, MEM8(esp + 0x10));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011D69C; /* je: equal / zero */

loc_0011D662: ;
    eax = MEM32(esp + 0x48);
    PUSH32(esp, edi);
    PUSH32(esp, esi);
    PUSH32(esp, edx);
    edx = MEM32(esp + 0x24);
    PUSH32(esp, eax);
    eax = MEM32(esp + 0x24);
    PUSH32(esp, edx);
    edx = MEM32(esp + 0x4C);
    PUSH32(esp, ebx);
    PUSH32(esp, eax);
    eax = MEM32(esp + 0x50);
    PUSH32(esp, edx);
    edx = MEM32(esp + 0x40);
    PUSH32(esp, eax);
    eax = ZX16(MEM16(edx));
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    PUSH32(esp, eax);
    PUSH32(esp, 0x0011D68Du); RECOMP_ABI_CALL_POP(0x0011D470u, sub_0011D470, 40u); /* call 0x0011D470 */

loc_0011D68D: ;
    edx = MEM32(esp + 0x4C);
    ecx = MEM32(esp + 0x1C);
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebp = ebp + eax;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    edi = edi - eax;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    esi = esi + eax * 4;

loc_0011D69C: ;
    SET_LO8(eax, MEM8(esp + 0x12));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011D730; /* je: equal / zero */

loc_0011D6A8: ;
    SET_LO8(eax, MEM8(esp + 0x30));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011D6EC; /* je: equal / zero */

loc_0011D6B0: ;
    eax = MEM32(esp + 0x44);
    PUSH32(esp, edi);
    PUSH32(esp, esi);
    PUSH32(esp, edx);
    edx = MEM32(esp + 0x20);
    PUSH32(esp, edx);
    edx = MEM32(esp + 0x4C);
    PUSH32(esp, eax);
    eax = MEM32(esp + 0x2C);
    PUSH32(esp, ebx);
    PUSH32(esp, edx);
    edx = MEM32(esp + 0x50);
    PUSH32(esp, eax);
    eax = MEM32(esp + 0x40);
    PUSH32(esp, edx);
    edx = ZX16(MEM16(eax));
    _fb = (uint32_t)(2) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 2;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, edx);
    PUSH32(esp, 0x0011D6DDu); RECOMP_ABI_CALL_POP(0x0011D470u, sub_0011D470, 40u); /* call 0x0011D470 */

loc_0011D6DD: ;
    edx = MEM32(esp + 0x4C);
    ecx = MEM32(esp + 0x1C);
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebp = ebp + eax;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    edi = edi - eax;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    esi = esi + eax * 4;

loc_0011D6EC: ;
    SET_LO8(eax, MEM8(esp + 0x10));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011D730; /* je: equal / zero */

loc_0011D6F4: ;
    eax = MEM32(esp + 0x48);
    PUSH32(esp, edi);
    PUSH32(esp, esi);
    PUSH32(esp, edx);
    edx = MEM32(esp + 0x50);
    PUSH32(esp, eax);
    eax = MEM32(esp + 0x24);
    PUSH32(esp, edx);
    edx = MEM32(esp + 0x2C);
    PUSH32(esp, ebx);
    PUSH32(esp, eax);
    eax = MEM32(esp + 0x50);
    PUSH32(esp, edx);
    edx = MEM32(esp + 0x40);
    PUSH32(esp, eax);
    eax = ZX16(MEM16(edx));
    _fb = (uint32_t)(3) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 3;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, eax);
    PUSH32(esp, 0x0011D721u); RECOMP_ABI_CALL_POP(0x0011D470u, sub_0011D470, 40u); /* call 0x0011D470 */

loc_0011D721: ;
    edx = MEM32(esp + 0x4C);
    ecx = MEM32(esp + 0x1C);
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebp = ebp + eax;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    edi = edi - eax;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    esi = esi + eax * 4;

loc_0011D730: ;
    SET_LO8(eax, MEM8(esp + 0x13));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011D853; /* je: equal / zero */

loc_0011D73C: ;
    SET_LO8(eax, MEM8(esp + 0x11));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011D7D0; /* je: equal / zero */

loc_0011D748: ;
    SET_LO8(eax, MEM8(esp + 0x30));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011D78C; /* je: equal / zero */

loc_0011D750: ;
    eax = MEM32(esp + 0x18);
    PUSH32(esp, edi);
    PUSH32(esp, esi);
    PUSH32(esp, edx);
    edx = MEM32(esp + 0x20);
    PUSH32(esp, edx);
    edx = MEM32(esp + 0x50);
    PUSH32(esp, eax);
    eax = MEM32(esp + 0x50);
    PUSH32(esp, edx);
    edx = MEM32(esp + 0x50);
    PUSH32(esp, eax);
    eax = MEM32(esp + 0x3C);
    PUSH32(esp, edx);
    edx = ZX16(MEM16(eax));
    PUSH32(esp, ebx);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 4;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, edx);
    PUSH32(esp, 0x0011D77Du); RECOMP_ABI_CALL_POP(0x0011D470u, sub_0011D470, 40u); /* call 0x0011D470 */

loc_0011D77D: ;
    edx = MEM32(esp + 0x4C);
    ecx = MEM32(esp + 0x1C);
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebp = ebp + eax;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    edi = edi - eax;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    esi = esi + eax * 4;

loc_0011D78C: ;
    SET_LO8(eax, MEM8(esp + 0x10));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011D7D0; /* je: equal / zero */

loc_0011D794: ;
    eax = MEM32(esp + 0x48);
    PUSH32(esp, edi);
    PUSH32(esp, esi);
    PUSH32(esp, edx);
    edx = MEM32(esp + 0x24);
    PUSH32(esp, eax);
    eax = MEM32(esp + 0x50);
    PUSH32(esp, edx);
    edx = MEM32(esp + 0x28);
    PUSH32(esp, eax);
    eax = MEM32(esp + 0x50);
    PUSH32(esp, edx);
    edx = MEM32(esp + 0x3C);
    PUSH32(esp, eax);
    eax = ZX16(MEM16(edx));
    PUSH32(esp, ebx);
    _fb = (uint32_t)(5) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 5;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, eax);
    PUSH32(esp, 0x0011D7C1u); RECOMP_ABI_CALL_POP(0x0011D470u, sub_0011D470, 40u); /* call 0x0011D470 */

loc_0011D7C1: ;
    edx = MEM32(esp + 0x4C);
    ecx = MEM32(esp + 0x1C);
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebp = ebp + eax;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    edi = edi - eax;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    esi = esi + eax * 4;

loc_0011D7D0: ;
    SET_LO8(eax, MEM8(esp + 0x12));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011D853; /* je: equal / zero */

loc_0011D7D8: ;
    SET_LO8(eax, MEM8(esp + 0x30));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011D81C; /* je: equal / zero */

loc_0011D7E0: ;
    eax = MEM32(esp + 0x44);
    PUSH32(esp, edi);
    PUSH32(esp, esi);
    PUSH32(esp, edx);
    edx = MEM32(esp + 0x20);
    PUSH32(esp, edx);
    edx = MEM32(esp + 0x50);
    PUSH32(esp, eax);
    eax = MEM32(esp + 0x50);
    PUSH32(esp, edx);
    edx = MEM32(esp + 0x30);
    PUSH32(esp, eax);
    eax = MEM32(esp + 0x3C);
    PUSH32(esp, edx);
    edx = ZX16(MEM16(eax));
    PUSH32(esp, ebx);
    _fb = (uint32_t)(6) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 6;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, edx);
    PUSH32(esp, 0x0011D80Du); RECOMP_ABI_CALL_POP(0x0011D470u, sub_0011D470, 40u); /* call 0x0011D470 */

loc_0011D80D: ;
    edx = MEM32(esp + 0x4C);
    ecx = MEM32(esp + 0x1C);
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebp = ebp + eax;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    edi = edi - eax;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    esi = esi + eax * 4;

loc_0011D81C: ;
    SET_LO8(eax, MEM8(esp + 0x10));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011D853; /* je: equal / zero */

loc_0011D824: ;
    eax = MEM32(esp + 0x48);
    PUSH32(esp, edi);
    PUSH32(esp, esi);
    PUSH32(esp, edx);
    edx = MEM32(esp + 0x50);
    PUSH32(esp, eax);
    eax = MEM32(esp + 0x50);
    PUSH32(esp, edx);
    edx = MEM32(esp + 0x28);
    PUSH32(esp, eax);
    eax = MEM32(esp + 0x30);
    PUSH32(esp, edx);
    edx = MEM32(esp + 0x3C);
    PUSH32(esp, eax);
    eax = ZX16(MEM16(edx));
    PUSH32(esp, ebx);
    _fb = (uint32_t)(7) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 7;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, eax);
    PUSH32(esp, 0x0011D851u); RECOMP_ABI_CALL_POP(0x0011D470u, sub_0011D470, 40u); /* call 0x0011D470 */

loc_0011D851: ;
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebp = ebp + eax;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_0011D853: ;
    POP32(esp, edi);
    POP32(esp, esi);
    eax = ebp;
    POP32(esp, ebp);
    POP32(esp, ebx);
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x1C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 44; return; /* ret 40 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_0011D860
 * Original: 0x0011D860 - 0x0011D98F (303 bytes, 103 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011D860(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0011D860: ;
    PUSH32(esp, ecx);
    eax = MEM32(0x22D4C0);
    edx = MEM32(eax + 0x281C);
    ecx = eax + 0x281C;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    edx = edx + edx * 2;
    PUSH32(esp, edi);
    edi = eax;
    eax = MEM32(eax + edx * 8 + 0xC);
    edx = MEM32(eax + 0x28);
    esi = MEM32(edx);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 4;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax + 0x28) = edx;
    ecx = MEM32(ecx);
    eax = ecx + ecx * 2;
    eax = MEM32(edi + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    edi = MEM32(ecx);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, 0x28);
    MEM32(eax + 0x28) = ecx;
    PUSH32(esp, 0x0011D8A5u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_0011D8A5: ;
    ebx = eax;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(ebx + 8) = eax;
    MEM32(ebx + 4) = eax;
    MEM32(ebx) = eax;
    MEM32(ebx + 0x14) = eax;
    MEM32(ebx + 0x10) = eax;
    MEM32(ebx + 0xC) = eax;
    ebp = esi * 8;
    PUSH32(esp, ebp);
    MEM32(ebx + 0x18) = esi;
    MEM32(ebx + 0x1C) = edi;
    PUSH32(esp, 0x0011D8CDu); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_0011D8CD: ;
    MEM32(ebx + 0x20) = eax;
    eax = edi + edi;
    PUSH32(esp, eax);
    MEM32(esp + 0x1C) = eax;
    PUSH32(esp, 0x0011D8DDu); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_0011D8DD: ;
    MEM32(ebx + 0x24) = eax;
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    edx = eax + eax * 2;
    eax = MEM32(ecx + edx * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    esi = MEM32(ecx);
    edx = ebx;
    MEM32(edx) = esi;
    esi = MEM32(ecx + 4);
    MEM32(edx + 4) = esi;
    esi = MEM32(ecx + 8);
    MEM32(edx + 8) = esi;
    esi = MEM32(ecx + 0xC);
    MEM32(edx + 0xC) = esi;
    esi = MEM32(ecx + 0x10);
    MEM32(edx + 0x10) = esi;
    ecx = MEM32(ecx + 0x14);
    MEM32(edx + 0x14) = ecx;
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + 0x18;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    edi = MEM32(ebx + 0x20);
    edx = eax + eax * 2;
    eax = MEM32(ecx + edx * 8 + 0xC);
    esi = MEM32(eax + 0x28);
    ecx = ebp;
    edx = ecx;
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
    ecx = MEM32(eax + 0x28);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(ebp) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + ebp;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax + 0x28) = ecx;
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    edx = MEM32(esp + 0x10);
    edi = MEM32(ebx + 0x24);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    esi = MEM32(eax + 0x28);
    ecx = edx;
    ebp = ecx;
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
    ecx = ebp;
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
    ecx = MEM32(eax + 0x28);
    POP32(esp, edi);
    POP32(esp, esi);
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + edx;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax + 0x28) = ecx;
    POP32(esp, ebp);
    eax = ebx;
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_0011D990
 * Original: 0x0011D990 - 0x0011D9A7 (23 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011D990(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0011D990: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011D9A6; /* je: equal / zero */

loc_0011D996: ;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0011D99Du); RECOMP_ABI_CALL_POP(0x00058980u, sub_00058980, 0u); /* call 0x00058980 */

loc_0011D99D: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011D9A6; /* je: equal / zero */

loc_0011D9A4: ;
    MEM32(esi) = eax;

loc_0011D9A6: ;
    esp += 4; return; /* ret */

}

/**
 * sub_0011D9B0
 * Original: 0x0011D9B0 - 0x0011DACC (284 bytes, 96 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011D9B0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0011D9B0: ;
    SET_LO8(ecx, MEM8(eax + 4));
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x10);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 2 (8-bit) */
    ecx = MEM32(eax + 0x10);
    PUSH32(esp, esi);
    if (TEST_Z(_fa, _fb)) goto loc_0011D9C4; /* je: equal / zero */

loc_0011D9C1: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x30;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_0011D9C4: ;
    esi = MEM32(ecx);
    MEM32(edx) = esi;
    esi = MEM32(ecx + 4);
    MEM32(edx + 4) = esi;
    ecx = MEM32(ecx + 8);
    MEM32(edx + 8) = ecx;
    edx = MEM32(eax + 4);
    edx = edx >> 1;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0011DA71; /* je: equal / zero */

loc_0011D9E2: ;
    PUSH32(esp, ebx);
    ebx = MEM32(eax + 0x10);
    eax = MEM32(eax + 0x2C);
    eax = MEM32(eax + 4);
    eax = eax >> 28;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = eax & 3;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fb = (uint32_t)(0) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - 0;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, edi);
    esi = ebx;
    if ((_fa == 0)) goto loc_0011DA4B; /* je: equal / zero */

loc_0011D9FA: ;
    _fb = (uint32_t)(2) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - 2;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    if ((_fa == 0)) goto loc_0011DA25; /* je: equal / zero */

loc_0011D9FF: ;
    edi = MEM32(esp + 0x14);
    PUSH32(esp, 0x0011DA08u); RECOMP_ABI_CALL_POP(0x000217D0u, sub_000217D0, 0u); /* call 0x000217D0 */

loc_0011DA08: ;
    edi = MEM32(esp + 0x18);
    esi = ebx + 0x10;
    PUSH32(esp, 0x0011DA14u); RECOMP_ABI_CALL_POP(0x000217D0u, sub_000217D0, 0u); /* call 0x000217D0 */

loc_0011DA14: ;
    esi = ebx + 0x20;
    edi = ebp;
    PUSH32(esp, 0x0011DA1Eu); RECOMP_ABI_CALL_POP(0x000217D0u, sub_000217D0, 0u); /* call 0x000217D0 */

loc_0011DA1E: ;
    POP32(esp, edi);
    POP32(esp, ebx);
    POP32(esp, esi);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    POP32(esp, ebp);
    esp += 4; return; /* ret */

loc_0011DA25: ;
    edi = ebp;
    PUSH32(esp, 0x0011DA2Cu); RECOMP_ABI_CALL_POP(0x000217D0u, sub_000217D0, 0u); /* call 0x000217D0 */

loc_0011DA2C: ;
    edi = MEM32(esp + 0x14);
    esi = ebx + 0x10;
    PUSH32(esp, 0x0011DA38u); RECOMP_ABI_CALL_POP(0x000217D0u, sub_000217D0, 0u); /* call 0x000217D0 */

loc_0011DA38: ;
    edi = MEM32(esp + 0x18);
    esi = ebx + 0x20;
    PUSH32(esp, 0x0011DA44u); RECOMP_ABI_CALL_POP(0x000217D0u, sub_000217D0, 0u); /* call 0x000217D0 */

loc_0011DA44: ;
    POP32(esp, edi);
    POP32(esp, ebx);
    POP32(esp, esi);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    POP32(esp, ebp);
    esp += 4; return; /* ret */

loc_0011DA4B: ;
    edi = MEM32(esp + 0x18);
    PUSH32(esp, 0x0011DA54u); RECOMP_ABI_CALL_POP(0x000217D0u, sub_000217D0, 0u); /* call 0x000217D0 */

loc_0011DA54: ;
    esi = ebx + 0x10;
    edi = ebp;
    PUSH32(esp, 0x0011DA5Eu); RECOMP_ABI_CALL_POP(0x000217D0u, sub_000217D0, 0u); /* call 0x000217D0 */

loc_0011DA5E: ;
    edi = MEM32(esp + 0x14);
    esi = ebx + 0x20;
    PUSH32(esp, 0x0011DA6Au); RECOMP_ABI_CALL_POP(0x000217D0u, sub_000217D0, 0u); /* call 0x000217D0 */

loc_0011DA6A: ;
    POP32(esp, edi);
    POP32(esp, ebx);
    POP32(esp, esi);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    POP32(esp, ebp);
    esp += 4; return; /* ret */

loc_0011DA71: ;
    ecx = MEM32(0x24177C);
    eax = MEM32(esp + 0xC);
    MEM32(eax) = ecx;
    edx = MEM32(0x241780);
    MEM32(eax + 4) = edx;
    ecx = MEM32(0x241784);
    MEM32(eax + 8) = ecx;
    edx = MEM32(0x241788);
    eax = MEM32(esp + 0x10);
    MEM32(eax) = edx;
    ecx = MEM32(0x24178C);
    MEM32(eax + 4) = ecx;
    edx = MEM32(0x241790);
    MEM32(eax + 8) = edx;
    eax = MEM32(0x241794);
    MEM32(ebp) = eax;
    ecx = MEM32(0x241798);
    MEM32(ebp + 4) = ecx;
    edx = MEM32(0x24179C);
    POP32(esp, esi);
    MEM32(ebp + 8) = edx;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    POP32(esp, ebp);
    esp += 4; return; /* ret */

}

/**
 * sub_0011DAD0
 * Original: 0x0011DAD0 - 0x0011DB0E (62 bytes, 22 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011DAD0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0011DAD0: ;
    PUSH32(esp, ebx);
    SET_LO8(ebx, LO8(eax));
    eax = MEM32(esi + 4);
    eax = eax >> 7;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    PUSH32(esp, edi);
    edi = MEM32(esi + 0x20);
    if (TEST_Z(_fa, _fb)) goto loc_0011DB08; /* je: equal / zero */

loc_0011DAE1: ;
    eax = MEM32(esi + 0x1C);
    PUSH32(esp, 0x0011DAE9u); RECOMP_ABI_CALL_POP(0x000F9EF0u, sub_000F9EF0, 0u); /* call 0x000F9EF0 */

loc_0011DAE9: ;
    ecx = MEM32(esi + 0x1C);
    edx = MEM32(0x241764);
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x14;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ecx) = edx;
    eax = MEM32(0x241768);
    MEM32(ecx + 4) = eax;
    edx = MEM32(0x24176C);
    MEM32(ecx + 8) = edx;

loc_0011DB08: ;
    MEM8(edi + 0x35) = LO8(ebx);
    POP32(esp, edi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_0011DB10
 * Original: 0x0011DB10 - 0x0011DB24 (20 bytes, 7 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011DB10(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0011DB10: ;
    ecx = MEM32(ecx + 0x20);
    SET_LO8(edx, MEM8(ecx + 0x34));
    SET_LO8(eax, ~LO8(eax));
    SET_LO8(eax, LO8(eax) & LO8(edx));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    SET_LO8(eax, LO8(eax) | MEM8(esp + 4));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */
    MEM8(ecx + 0x34) = LO8(eax);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0011DB30
 * Original: 0x0011DB30 - 0x0011DB3D (13 bytes, 4 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011DB30(void)
{

loc_0011DB30: ;
    ecx = MEM32(eax + 0x20);
    edx = MEM32(esp + 4);
    MEM32(ecx + 4) = edx;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0011DB40
 * Original: 0x0011DB40 - 0x0011DB72 (50 bytes, 16 insns)
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011DB40(void)
{

loc_0011DB40: ;
    PUSH32(esp, esi);
    esi = MEM32(eax + 0x20);
    PUSH32(esp, edi);
    edi = MEM32(0x23882C);
    PUSH32(esp, 0x0011DB50u); RECOMP_ABI_CALL(0x0002A660u, sub_0002A660); /* call 0x0002A660 */

loc_0011DB50: ;
    eax = MEM32(esp + 0x10);
    ecx = MEM32(esp + 0xC);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    eax = esi;
    PUSH32(esp, 0x0011DB61u); RECOMP_ABI_CALL_POP(0x000EC550u, sub_000EC550, 8u); /* call 0x000EC550 */

loc_0011DB61: ;
    edx = MEM32(0x23882C);
    POP32(esp, edi);
    MEM32(edx) = 0;
    POP32(esp, esi);
    esp += 12; return; /* ret 8 */

}

/**
 * sub_0011DB80
 * Original: 0x0011DB80 - 0x0011DBF1 (113 bytes, 38 insns)
 * CC: cdecl, 5 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011DB80(void)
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

loc_0011DB80: ;
    PUSH32(esp, esi);
    esi = MEM32(eax + 0x20);
    PUSH32(esp, edi);
    edi = MEM32(0x23882C);
    PUSH32(esp, 0x0011DB90u); RECOMP_ABI_CALL(0x0002A660u, sub_0002A660); /* call 0x0002A660 */

loc_0011DB90: ;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df5c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0011DBD3; /* jne: not equal / not zero */

loc_0011DBA1: ;
    eax = MEM32(esp + 0x1C);
    ecx = MEM32(esp + 0x18);
    edx = MEM32(esp + 0x14);
    PUSH32(esp, eax);
    eax = MEM32(esp + 0x14);
    PUSH32(esp, 0);
    PUSH32(esp, ecx);
    ecx = MEM32(esp + 0x18);
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x0011DBC2u); RECOMP_ABI_CALL_POP(0x000ECC20u, sub_000ECC20, 28u); /* call 0x000ECC20 */

loc_0011DBC2: ;
    edx = MEM32(0x23882C);
    POP32(esp, edi);
    MEM32(edx) = 0;
    POP32(esp, esi);
    esp += 24; return; /* ret 20 */

loc_0011DBD3: ;
    eax = MEM32(esp + 0xC);
    PUSH32(esp, eax);
    PUSH32(esp, ebx);
    eax = esi;
    PUSH32(esp, 0x0011DBE0u); RECOMP_ABI_CALL_POP(0x000EC550u, sub_000EC550, 8u); /* call 0x000EC550 */

loc_0011DBE0: ;
    ecx = MEM32(0x23882C);
    POP32(esp, edi);
    MEM32(ecx) = 0;
    POP32(esp, esi);
    esp += 24; return; /* ret 20 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_0011DC00
 * Original: 0x0011DC00 - 0x0011DC3A (58 bytes, 19 insns)
 * CC: cdecl, 4 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011DC00(void)
{

loc_0011DC00: ;
    PUSH32(esp, esi);
    esi = MEM32(eax + 0x20);
    PUSH32(esp, edi);
    edi = MEM32(0x23882C);
    PUSH32(esp, 0x0011DC10u); RECOMP_ABI_CALL(0x0002A660u, sub_0002A660); /* call 0x0002A660 */

loc_0011DC10: ;
    eax = MEM32(esp + 0x18);
    ecx = MEM32(esp + 0x14);
    edx = MEM32(esp + 0x10);
    PUSH32(esp, eax);
    eax = MEM32(esp + 0x10);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0011DC29u); RECOMP_ABI_CALL_POP(0x000ECDB0u, sub_000ECDB0, 16u); /* call 0x000ECDB0 */

loc_0011DC29: ;
    ecx = MEM32(0x23882C);
    POP32(esp, edi);
    MEM32(ecx) = 0;
    POP32(esp, esi);
    esp += 20; return; /* ret 16 */

}

/**
 * sub_0011DC40
 * Original: 0x0011DC40 - 0x0011DCBA (122 bytes, 45 insns)
 * CC: cdecl, 5 params, returns int_or_void
 * Frame: standard_frame
 */
void sub_0011DC40(void)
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

loc_0011DC40: ;
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 8);
    PUSH32(esp, esi);
    esi = MEM32(eax + 0x20);
    PUSH32(esp, edi);
    edi = MEM32(0x23882C);
    PUSH32(esp, 0x0011DC55u); RECOMP_ABI_CALL(0x0002A660u, sub_0002A660); /* call 0x0002A660 */

loc_0011DC55: ;
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df5c] */
    edx = MEM32(esp + 0x18);
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0011DC9B; /* jne: not equal / not zero */

loc_0011DC6A: ;
    eax = MEM32(esp + 0x20);
    ecx = MEM32(esp + 0x1C);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    eax = MEM32(esp + 0x24);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    eax = esi;
    PUSH32(esp, 0x0011DC89u); RECOMP_ABI_CALL_POP(0x000ED150u, sub_000ED150, 36u); /* call 0x000ED150 */

loc_0011DC89: ;
    ecx = MEM32(0x23882C);
    POP32(esp, edi);
    POP32(esp, esi);
    MEM32(ecx) = 0;
    POP32(esp, ebp);
    esp += 24; return; /* ret 20 */

loc_0011DC9B: ;
    eax = MEM32(esp + 0x14);
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, 0x0011DCA8u); RECOMP_ABI_CALL_POP(0x000ECDB0u, sub_000ECDB0, 16u); /* call 0x000ECDB0 */

loc_0011DCA8: ;
    ecx = MEM32(0x23882C);
    POP32(esp, edi);
    POP32(esp, esi);
    MEM32(ecx) = 0;
    POP32(esp, ebp);
    esp += 24; return; /* ret 20 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_0011DCC0
 * Original: 0x0011DCC0 - 0x0011DD25 (101 bytes, 32 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011DCC0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0011DCC0: ;
    PUSH32(esp, esi);
    esi = MEM32(eax + 0x20);
    PUSH32(esp, edi);
    edi = MEM32(0x23882C);
    PUSH32(esp, 0x0011DCD0u); RECOMP_ABI_CALL(0x0002A660u, sub_0002A660); /* call 0x0002A660 */

loc_0011DCD0: ;
    _fa = (uint32_t)(MEM32(esi)) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(esi), 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011DD15; /* je: equal / zero */

loc_0011DCD5: ;
    SET_LO8(eax, MEM8(esi + 0x36));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0011DCFA; /* jne: not equal / not zero */

loc_0011DCDC: ;
    eax = MEM32(esp + 0xC);
    PUSH32(esp, eax);
    PUSH32(esp, ebx);
    eax = esi;
    PUSH32(esp, 0x0011DCE9u); RECOMP_ABI_CALL_POP(0x000EC550u, sub_000EC550, 8u); /* call 0x000EC550 */

loc_0011DCE9: ;
    ecx = MEM32(0x23882C);
    POP32(esp, edi);
    MEM32(ecx) = 0;
    POP32(esp, esi);
    esp += 8; return; /* ret 4 */

loc_0011DCFA: ;
    MEM8(esi + 0xE8) = 0;
    MEM8(esi + 0x4A) = LO8(ebx);
    edx = MEM32(0x23882C);
    POP32(esp, edi);
    MEM32(edx) = 0;
    POP32(esp, esi);
    esp += 8; return; /* ret 4 */

loc_0011DD15: ;
    eax = MEM32(0x23882C);
    POP32(esp, edi);
    MEM32(eax) = 0;
    POP32(esp, esi);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0011DD30
 * Original: 0x0011DD30 - 0x0011DD31 (1 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011DD30(void)
{

loc_0011DD30: ;
    esp += 4; return; /* ret */

}

/**
 * sub_0011DD40
 * Original: 0x0011DD40 - 0x0011DD9C (92 bytes, 29 insns)
 * CC: cdecl, 4 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011DD40(void)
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

loc_0011DD40: ;
    fp_push(MEMF(0x20E010)); /* fld float */
    PUSH32(esp, esi);
    fp_push(MEMF(esp + 0x10)); /* fld float */
    PUSH32(esp, edi);
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fucompp  */
    edi = eax;
    esi = MEM32(edi + 0x20);
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x44) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x44 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_0011DD65; /* jp: parity */

loc_0011DD5A: ;
    edx = esi;
    PUSH32(esp, 0x0011DD61u); RECOMP_ABI_CALL_POP(0x0002AA60u, sub_0002AA60, 0u); /* call 0x0002AA60 */

loc_0011DD61: ;
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */

loc_0011DD65: ;
    eax = edi;
    edi = MEM32(0x23882C);
    PUSH32(esp, 0x0011DD72u); RECOMP_ABI_CALL(0x0002A660u, sub_0002A660); /* call 0x0002A660 */

loc_0011DD72: ;
    eax = MEM32(esp + 0x14);
    ecx = MEM32(esp + 0x18);
    SET_LO8(edx, MEM8(esp + 0xC));
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    SET_LO8(ecx, MEM8(esp + 0x18));
    eax = esi;
    PUSH32(esp, 0x0011DD8Bu); RECOMP_ABI_CALL_POP(0x000ED470u, sub_000ED470, 8u); /* call 0x000ED470 */

loc_0011DD8B: ;
    edx = MEM32(0x23882C);
    POP32(esp, edi);
    MEM32(edx) = 0;
    POP32(esp, esi);
    esp += 20; return; /* ret 16 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_0011DDA0
 * Original: 0x0011DDA0 - 0x0011DDA1 (1 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011DDA0(void)
{

loc_0011DDA0: ;
    esp += 4; return; /* ret */

}

/**
 * sub_0011DDB0
 * Original: 0x0011DDB0 - 0x0011DDDB (43 bytes, 13 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011DDB0(void)
{

loc_0011DDB0: ;
    PUSH32(esp, esi);
    esi = MEM32(eax + 0x20);
    PUSH32(esp, edi);
    edi = MEM32(0x23882C);
    PUSH32(esp, 0x0011DDC0u); RECOMP_ABI_CALL(0x0002A660u, sub_0002A660); /* call 0x0002A660 */

loc_0011DDC0: ;
    eax = MEM32(esp + 0xC);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0011DDCAu); RECOMP_ABI_CALL_POP(0x000ED610u, sub_000ED610, 4u); /* call 0x000ED610 */

loc_0011DDCA: ;
    ecx = MEM32(0x23882C);
    POP32(esp, edi);
    MEM32(ecx) = 0;
    POP32(esp, esi);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0011DDE0
 * Original: 0x0011DDE0 - 0x0011DE0B (43 bytes, 13 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011DDE0(void)
{

loc_0011DDE0: ;
    PUSH32(esp, esi);
    esi = MEM32(eax + 0x20);
    PUSH32(esp, edi);
    edi = MEM32(0x23882C);
    PUSH32(esp, 0x0011DDF0u); RECOMP_ABI_CALL(0x0002A660u, sub_0002A660); /* call 0x0002A660 */

loc_0011DDF0: ;
    eax = MEM32(esp + 0xC);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0011DDFAu); RECOMP_ABI_CALL_POP(0x000ED560u, sub_000ED560, 4u); /* call 0x000ED560 */

loc_0011DDFA: ;
    ecx = MEM32(0x23882C);
    POP32(esp, edi);
    MEM32(ecx) = 0;
    POP32(esp, esi);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0011DE10
 * Original: 0x0011DE10 - 0x0011DE1D (13 bytes, 4 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011DE10(void)
{

loc_0011DE10: ;
    ecx = MEM32(eax + 0x20);
    edx = MEM32(esp + 4);
    MEM32(ecx + 0x64) = edx;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0011DE20
 * Original: 0x0011DE20 - 0x0011DE2E (14 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011DE20(void)
{

loc_0011DE20: ;
    eax = MEM32(eax + 0x20);
    SET_LO8(ecx, MEM8(eax + 0x36));
    MEM8(eax + 0x38) = LO8(ecx);
    MEM8(eax + 0x36) = 0;
    esp += 4; return; /* ret */

}

/**
 * sub_0011DE30
 * Original: 0x0011DE30 - 0x0011DE36 (6 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011DE30(void)
{

loc_0011DE30: ;
    eax = 0x4000;
    esp += 4; return; /* ret */

}

/**
 * sub_0011DE40
 * Original: 0x0011DE40 - 0x0011DE52 (18 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011DE40(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0011DE40: ;
    PUSH32(esp, 0x228);
    PUSH32(esp, 0x0011DE4Au); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_0011DE4A: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_0011DEF0(); return; /* tail jmp 0x0011DEF0 */

}

/**
 * sub_0011DE60
 * Original: 0x0011DE60 - 0x0011DEA7 (71 bytes, 23 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011DE60(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0011DE60: ;
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    PUSH32(esp, 0x228);
    edi = eax;
    PUSH32(esp, 0x0011DE6Eu); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_0011DE6E: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esi = eax;
    PUSH32(esp, 0x0011DE78u); RECOMP_ABI_CALL_POP(0x0011DEF0u, sub_0011DEF0, 0u); /* call 0x0011DEF0 */

loc_0011DE78: ;
    PUSH32(esp, 0x80);
    eax = edi + 0x244;
    PUSH32(esp, eax);
    PUSH32(esp, esi);
    PUSH32(esp, 0x0011DE8Au); RECOMP_ABI_CALL(0x001340EBu, sub_001340EB); /* call 0x001340EB */

loc_0011DE8A: ;
    PUSH32(esp, 0x104);
    _fb = (uint32_t)(0x140) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 0x140;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, edi);
    ecx = esi + 0x100;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x0011DEA2u); RECOMP_ABI_CALL(0x0012B4B5u, sub_0012B4B5); /* call 0x0012B4B5 */

loc_0011DEA2: ;
    POP32(esp, edi);
    eax = esi;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_0011DEB0
 * Original: 0x0011DEB0 - 0x0011DEEF (63 bytes, 20 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011DEB0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0011DEB0: ;
    PUSH32(esp, esi);
    PUSH32(esp, 0x228);
    PUSH32(esp, 0x0011DEBBu); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_0011DEBB: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esi = eax;
    PUSH32(esp, 0x0011DEC5u); RECOMP_ABI_CALL_POP(0x0011DEF0u, sub_0011DEF0, 0u); /* call 0x0011DEF0 */

loc_0011DEC5: ;
    eax = MEM32(esp + 8);
    PUSH32(esp, 0x80);
    PUSH32(esp, eax);
    PUSH32(esp, esi);
    PUSH32(esp, 0x0011DED5u); RECOMP_ABI_CALL(0x001340EBu, sub_001340EB); /* call 0x001340EB */

loc_0011DED5: ;
    ecx = MEM32(esp + 0xC);
    PUSH32(esp, 0x104);
    PUSH32(esp, ecx);
    edx = esi + 0x100;
    PUSH32(esp, edx);
    PUSH32(esp, 0x0011DEEBu); RECOMP_ABI_CALL(0x0012B4B5u, sub_0012B4B5); /* call 0x0012B4B5 */

loc_0011DEEB: ;
    eax = esi;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_0011DEF0
 * Original: 0x0011DEF0 - 0x0011DF4D (93 bytes, 16 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011DEF0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0011DEF0: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM16(eax) = LO16(ecx);
    MEM8(eax + 0x100) = LO8(ecx);
    MEM32(eax + 0x210) = ecx;
    MEM32(eax + 0x214) = ecx;
    MEM32(eax + 0x204) = 0xFFFFFFFFu;
    MEM8(eax + 0x20C) = 1;
    MEM32(eax + 0x218) = ecx;
    MEM16(eax + 0x21C) = LO16(ecx);
    MEM16(eax + 0x21E) = LO16(ecx);
    MEM32(eax + 0x220) = ecx;
    MEM16(eax + 0x224) = LO16(ecx);
    MEM16(eax + 0x226) = LO16(ecx);
    MEM32(eax + 0x208) = ecx;
    MEM8(eax + 0x20D) = LO8(ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_0011DF50
 * Original: 0x0011DF50 - 0x0011DF8A (58 bytes, 20 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011DF50(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0011DF50: ;
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    esi = ecx;
    edi = eax;
    eax = esi;
    PUSH32(esp, 0x0011DF5Du); RECOMP_ABI_CALL_POP(0x0011DEF0u, sub_0011DEF0, 0u); /* call 0x0011DEF0 */

loc_0011DF5D: ;
    PUSH32(esp, 0x80);
    eax = edi + 0x244;
    PUSH32(esp, eax);
    PUSH32(esp, esi);
    PUSH32(esp, 0x0011DF6Fu); RECOMP_ABI_CALL(0x001340EBu, sub_001340EB); /* call 0x001340EB */

loc_0011DF6F: ;
    PUSH32(esp, 0x104);
    _fb = (uint32_t)(0x140) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 0x140;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, edi);
    _fb = (uint32_t)(0x100) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x100;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, esi);
    PUSH32(esp, 0x0011DF87u); RECOMP_ABI_CALL(0x0012B4B5u, sub_0012B4B5); /* call 0x0012B4B5 */

loc_0011DF87: ;
    POP32(esp, edi);
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_0011DF90
 * Original: 0x0011DF90 - 0x0011DFC2 (50 bytes, 16 insns)
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011DF90(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0011DF90: ;
    PUSH32(esp, esi);
    esi = eax;
    PUSH32(esp, 0x0011DF98u); RECOMP_ABI_CALL_POP(0x0011DEF0u, sub_0011DEF0, 0u); /* call 0x0011DEF0 */

loc_0011DF98: ;
    eax = MEM32(esp + 8);
    PUSH32(esp, 0x80);
    PUSH32(esp, eax);
    PUSH32(esp, esi);
    PUSH32(esp, 0x0011DFA8u); RECOMP_ABI_CALL(0x001340EBu, sub_001340EB); /* call 0x001340EB */

loc_0011DFA8: ;
    ecx = MEM32(esp + 0xC);
    PUSH32(esp, 0x104);
    PUSH32(esp, ecx);
    _fb = (uint32_t)(0x100) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x100;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, esi);
    PUSH32(esp, 0x0011DFBEu); RECOMP_ABI_CALL(0x0012B4B5u, sub_0012B4B5); /* call 0x0012B4B5 */

loc_0011DFBE: ;
    POP32(esp, esi);
    esp += 12; return; /* ret 8 */

}

/**
 * sub_0011DFD0
 * Original: 0x0011DFD0 - 0x0011DFDF (15 bytes, 6 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011DFD0(void)
{

loc_0011DFD0: ;
    PUSH32(esp, esi);
    esi = eax;
    PUSH32(esp, 0x0011DFD8u); RECOMP_ABI_CALL_POP(0x0011E090u, sub_0011E090, 0u); /* call 0x0011E090 */

loc_0011DFD8: ;
    PUSH32(esp, 0x0011DFDDu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_0011DFDD: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_0011DFE0
 * Original: 0x0011DFE0 - 0x0011E086 (166 bytes, 54 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011DFE0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0011DFE0: ;
    eax = MEM32(edi + -4);
    eax = eax >> 30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0011E085; /* jne: not equal / not zero */

loc_0011DFEE: ;
    ecx = MEM32(edi + -4);
    PUSH32(esp, ebx);
    ebx = MEM32(0x24120C);
    PUSH32(esp, ebp);
    ebp = MEM32(0x241208);
    ecx = ecx | 0x40000000;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    PUSH32(esp, esi);
    MEM32(edi + -4) = ecx;
    esi = MEM32(edi + 0x208);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011E044; /* je: equal / zero */

loc_0011E013: ;
    eax = esi;
    PUSH32(esp, 0x0011E01Au); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_0011E01A: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011E039; /* je: equal / zero */

loc_0011E01F: ;
    ecx = MEM32(ebp + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0011E039; /* jne: not equal / not zero */

loc_0011E02A: ;
    eax = MEM32(ebx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_0011E039; /* je: equal / zero */

loc_0011E033: ;
    MEM32(edi + 0x208) = eax;

loc_0011E039: ;
    esi = MEM32(edi + 0x208);
    PUSH32(esp, 0x0011E044u); RECOMP_ABI_CALL_POP(0x000BD1C0u, sub_000BD1C0, 0u); /* call 0x000BD1C0 */

loc_0011E044: ;
    PUSH32(esp, 0);
    eax = edi + 0x218;
    PUSH32(esp, eax);
    PUSH32(esp, 0x0011E052u); RECOMP_ABI_CALL_POP(0x0011F010u, sub_0011F010, 8u); /* call 0x0011F010 */

loc_0011E052: ;
    esi = MEM32(edi + 0x220);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011E082; /* je: equal / zero */

loc_0011E05C: ;
    eax = esi;
    PUSH32(esp, 0x0011E063u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_0011E063: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011E082; /* je: equal / zero */

loc_0011E068: ;
    ecx = MEM32(ebp + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0011E082; /* jne: not equal / not zero */

loc_0011E073: ;
    eax = MEM32(ebx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_0011E082; /* je: equal / zero */

loc_0011E07C: ;
    MEM32(edi + 0x220) = eax;

loc_0011E082: ;
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);

loc_0011E085: ;
    esp += 4; return; /* ret */

}

/**
 * sub_0011E090
 * Original: 0x0011E090 - 0x0011E0FD (109 bytes, 31 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011E090(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0011E090: ;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    ebx = eax;
    PUSH32(esp, edi);
    edi = MEM32(ebx + 0x208);
    ebp = 0; /* xor self */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, ebp (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011E0AD; /* je: equal / zero */

loc_0011E0A2: ;
    PUSH32(esp, 0x0011E0A7u); RECOMP_ABI_CALL_POP(0x000BD0F0u, sub_000BD0F0, 0u); /* call 0x000BD0F0 */

loc_0011E0A7: ;
    MEM32(ebx + 0x208) = ebp;

loc_0011E0AD: ;
    PUSH32(esp, 0x0011E0B2u); RECOMP_ABI_CALL_POP(0x0011EEA0u, sub_0011EEA0, 0u); /* call 0x0011EEA0 */

loc_0011E0B2: ;
    esi = MEM32(ebx + 0x218);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, ebp (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011E0D5; /* je: equal / zero */

loc_0011E0BC: ;
    PUSH32(esp, 0x0011E0C1u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_0011E0C1: ;
    MEM32(ebx + 0x218) = ebp;
    MEM16(ebx + 0x21E) = LO16(ebp);
    MEM16(ebx + 0x21C) = LO16(ebp);

loc_0011E0D5: ;
    esi = MEM32(ebx + 0x220);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, ebp (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011E0F8; /* je: equal / zero */

loc_0011E0DF: ;
    PUSH32(esp, 0x0011E0E4u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_0011E0E4: ;
    MEM32(ebx + 0x220) = ebp;
    MEM16(ebx + 0x226) = LO16(ebp);
    MEM16(ebx + 0x224) = LO16(ebp);

loc_0011E0F8: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_0011E100
 * Original: 0x0011E100 - 0x0011E140 (64 bytes, 24 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011E100(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0011E100: ;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x104);
    ecx = edi + 0x100;
    PUSH32(esp, ecx);
    PUSH32(esp, 0);
    PUSH32(esp, 4);
    PUSH32(esp, esi);
    edx = esp + 0x14;
    MEM32(esp + 0x14) = 0x5C3A78;
    PUSH32(esp, edx);
    MEM8(esp + 0x18) = LO8(eax);
    PUSH32(esp, 0x0011E128u); RECOMP_ABI_CALL_POP(0x00140235u, sub_00140235, 24u); /* call 0x00140235 */

loc_0011E128: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0011E130; /* je: equal / zero */

loc_0011E12C: ;
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    POP32(esp, ecx);
    esp += 4; return; /* ret */

loc_0011E130: ;
    PUSH32(esp, 0x80);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    PUSH32(esp, 0x0011E13Cu); RECOMP_ABI_CALL(0x001340EBu, sub_001340EB); /* call 0x001340EB */

loc_0011E13C: ;
    SET_LO8(eax, 1);
    POP32(esp, ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_0011E180
 * Original: 0x0011E180 - 0x0011E1A6 (38 bytes, 13 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011E180(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */

loc_0011E180: ;
    PUSH32(esp, ecx);
    SET_LO8(ecx, MEM8(eax + 0x100));
    PUSH32(esp, eax);
    edx = esp + 4;
    MEM32(esp + 4) = 0x5C3A78;
    PUSH32(esp, edx);
    MEM8(esp + 8) = LO8(ecx);
    PUSH32(esp, 0x0011E19Eu); RECOMP_ABI_CALL_POP(0x00140498u, sub_00140498, 8u); /* call 0x00140498 */

loc_0011E19E: ;
    _cf = (int)((eax) != 0);
    eax = (uint32_t)(-(int32_t)eax);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* neg result */
    SET_LO8(eax, _cf ? 0xFFFFFFFF : 0); /* sbb self (CF extend) */
    _fb = 0; /* sbb self: OF clear */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* sbb result */
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    POP32(esp, ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_0011E1B0
 * Original: 0x0011E1B0 - 0x0011E1B9 (9 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011E1B0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0011E1B0: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(MEM16(ecx)) & 0xFFFFu; _fb = (uint32_t)(LO16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(ecx), LO16(eax) (16-bit) */
    SET_LO8(eax, (CMP_EQ(_fa, _fb)) ? 1 : 0); /* sete */
    esp += 4; return; /* ret */

}

/**
 * sub_0011E1C0
 * Original: 0x0011E1C0 - 0x0011E1C7 (7 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011E1C0(void)
{

loc_0011E1C0: ;
    SET_LO8(eax, MEM8(eax + 0x100));
    esp += 4; return; /* ret */

}

/**
 * sub_0011E1D0
 * Original: 0x0011E1D0 - 0x0011E1FE (46 bytes, 13 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0011E1D0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0011E1D0: ;
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esi), 0 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0011E1D9; /* jne: not equal / not zero */

loc_0011E1D6: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esp += 4; return; /* ret */

loc_0011E1D9: ;
    _fa = (uint32_t)(MEM32(esi + 0x204)) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(esi + 0x204), 0xFFFFFFFFu (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0011E1F7; /* jne: not equal / not zero */

loc_0011E1E2: ;
    eax = esi + 0x100;
    PUSH32(esp, eax);
    PUSH32(esp, 0x0011E1EEu); RECOMP_ABI_CALL_POP(0x00133B14u, sub_00133B14, 4u); /* call 0x00133B14 */

loc_0011E1EE: ;
    eax = eax << 14;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEM32(esi + 0x204) = eax;

loc_0011E1F7: ;
    eax = MEM32(esi + 0x204);
    esp += 4; return; /* ret */

}
