/**
 * Tork: Prehistoric Punk - Recompiled code chunk 22
 * Functions: 261 (0x000BDD10 - 0x000C89B0)
 */

#define RECOMP_GENERATED_CODE
#include "recomp_funcs.h"
#include <math.h>

/**
 * sub_000BDD10
 * Original: 0x000BDD10 - 0x000BDE35 (293 bytes, 93 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000BDD10(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000BDD10: ;
    PUSH32(esp, ecx);
    ecx = MEM32(esp + 8);
    SET_LO8(edx, MEM8(ecx + 0x79));
    PUSH32(esp, ebx);
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), LO8(ebx) (8-bit) */
    MEM8(esp + 7) = LO8(eax);
    if (CMP_BE(_fa, _fb)) goto loc_000BDE2D; /* jbe: below or equal (unsigned <=) */

loc_000BDD29: ;
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    /* nop */

loc_000BDD30: ;
    RECOMP_BACKEDGE();
    eax = ZX8(LO8(eax));
    eax = eax << 5;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ebp = eax + ecx + 0x98;
    _fa = (uint32_t)(MEM8(ebp + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000BDD56; /* je: equal / zero */

loc_000BDD43: ;
    eax = MEM32(ebp + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000BDD50; /* je: equal / zero */

loc_000BDD4A: ;
    PUSH32(esp, eax);
    PUSH32(esp, 0x000BDD50u); RECOMP_ABI_CALL_POP(0x000A8290u, sub_000A8290, 4u); /* call 0x000A8290 */

loc_000BDD50: ;
    MEM8(ebp + 2) = MEM8(ebp + 2) & 0xFE;
    _fa = (uint32_t)(MEM8(ebp + 2)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    goto loc_000BDD62;

loc_000BDD56: ;
    edi = MEM32(ebp + 4);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000BDDA2; /* je: equal / zero */

loc_000BDD5D: ;
    PUSH32(esp, 0x000BDD62u); RECOMP_ABI_CALL_POP(0x000A6CF0u, sub_000A6CF0, 0u); /* call 0x000A6CF0 */

loc_000BDD62: ;
    esi = MEM32(ebp + 0xC);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, ebx (32-bit) */
    MEM32(ebp + 4) = ebx;
    if (CMP_EQ(_fa, _fb)) goto loc_000BDDA2; /* je: equal / zero */

loc_000BDD6C: ;
    ebx = esi + 0xC;
    PUSH32(esp, 0x000BDD74u); RECOMP_ABI_CALL_POP(0x00075C50u, sub_00075C50, 0u); /* call 0x00075C50 */

loc_000BDD74: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + 8;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, 0x000BDD7Cu); RECOMP_ABI_CALL_POP(0x00075C50u, sub_00075C50, 0u); /* call 0x00075C50 */

loc_000BDD7C: ;
    ebx = esi + 0x1C;
    PUSH32(esp, 0x000BDD84u); RECOMP_ABI_CALL_POP(0x00075C50u, sub_00075C50, 0u); /* call 0x00075C50 */

loc_000BDD84: ;
    ebx = esi + 0x24;
    PUSH32(esp, 0x000BDD8Cu); RECOMP_ABI_CALL_POP(0x00075C50u, sub_00075C50, 0u); /* call 0x00075C50 */

loc_000BDD8C: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + 8;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, 0x000BDD94u); RECOMP_ABI_CALL_POP(0x00075C50u, sub_00075C50, 0u); /* call 0x00075C50 */

loc_000BDD94: ;
    PUSH32(esp, 0x000BDD99u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_000BDD99: ;
    MEM32(ebp + 0xC) = 0;
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_000BDDA2: ;
    _fa = (uint32_t)(MEM8(ebp + 2)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 2), 2 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000BDDBB; /* je: equal / zero */

loc_000BDDA8: ;
    eax = MEM32(ebp + 8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000BDDB5; /* je: equal / zero */

loc_000BDDAF: ;
    PUSH32(esp, eax);
    PUSH32(esp, 0x000BDDB5u); RECOMP_ABI_CALL_POP(0x000A8290u, sub_000A8290, 4u); /* call 0x000A8290 */

loc_000BDDB5: ;
    MEM8(ebp + 2) = MEM8(ebp + 2) & 0xFD;
    _fa = (uint32_t)(MEM8(ebp + 2)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    goto loc_000BDDC7;

loc_000BDDBB: ;
    edi = MEM32(ebp + 8);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000BDE07; /* je: equal / zero */

loc_000BDDC2: ;
    PUSH32(esp, 0x000BDDC7u); RECOMP_ABI_CALL_POP(0x000A6CF0u, sub_000A6CF0, 0u); /* call 0x000A6CF0 */

loc_000BDDC7: ;
    esi = MEM32(ebp + 0x10);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, ebx (32-bit) */
    MEM32(ebp + 8) = ebx;
    if (CMP_EQ(_fa, _fb)) goto loc_000BDE07; /* je: equal / zero */

loc_000BDDD1: ;
    ebx = esi + 0xC;
    PUSH32(esp, 0x000BDDD9u); RECOMP_ABI_CALL_POP(0x00075C50u, sub_00075C50, 0u); /* call 0x00075C50 */

loc_000BDDD9: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + 8;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, 0x000BDDE1u); RECOMP_ABI_CALL_POP(0x00075C50u, sub_00075C50, 0u); /* call 0x00075C50 */

loc_000BDDE1: ;
    ebx = esi + 0x1C;
    PUSH32(esp, 0x000BDDE9u); RECOMP_ABI_CALL_POP(0x00075C50u, sub_00075C50, 0u); /* call 0x00075C50 */

loc_000BDDE9: ;
    ebx = esi + 0x24;
    PUSH32(esp, 0x000BDDF1u); RECOMP_ABI_CALL_POP(0x00075C50u, sub_00075C50, 0u); /* call 0x00075C50 */

loc_000BDDF1: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + 8;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, 0x000BDDF9u); RECOMP_ABI_CALL_POP(0x00075C50u, sub_00075C50, 0u); /* call 0x00075C50 */

loc_000BDDF9: ;
    PUSH32(esp, 0x000BDDFEu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_000BDDFE: ;
    MEM32(ebp + 0x10) = 0;
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_000BDE07: ;
    SET_LO8(eax, MEM8(esp + 0x13));
    ecx = MEM32(esp + 0x18);
    MEM8(ebp + 2) = LO8(ebx);
    MEM8(ebp) = LO8(ebx);
    MEM8(ebp + 1) = 1;
    SET_LO8(edx, MEM8(ecx + 0x79));
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(edx) (8-bit) */
    MEM8(esp + 0x13) = LO8(eax);
    if (CMP_B(_fa, _fb)) goto loc_000BDD30; /* jb: below (unsigned <) */

loc_000BDE2A: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);

loc_000BDE2D: ;
    MEM8(ecx + 0x79) = LO8(ebx);
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000BDE40
 * Original: 0x000BDE40 - 0x000BDE73 (51 bytes, 17 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000BDE40(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000BDE40: ;
    eax = esi + 0x9A;
    edx = 4;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    /* nop */

loc_000BDE50: ;
    RECOMP_BACKEDGE();
    MEM8(eax + -2) = LO8(ecx);
    MEM8(eax + -1) = 1;
    MEM8(eax) = LO8(ecx);
    MEM32(eax + 2) = ecx;
    MEM32(eax + 6) = ecx;
    MEM32(eax + 0xA) = ecx;
    MEM32(eax + 0xE) = ecx;
    MEM16(eax + 0x1A) = LO16(ecx);
    _fb = (uint32_t)(0x20) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x20;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edx--;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_000BDE50; /* jne: not equal / not zero */

loc_000BDE6F: ;
    MEM8(esi + 0x79) = LO8(ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_000BDE80
 * Original: 0x000BDE80 - 0x000BDE8A (10 bytes, 3 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000BDE80(void)
{

loc_000BDE80: ;
    eax = MEM32(esp + 4);
    MEM32(ecx + 0x7C) = eax;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000BDE90
 * Original: 0x000BDE90 - 0x000BDE9D (13 bytes, 3 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000BDE90(void)
{

loc_000BDE90: ;
    eax = MEM32(esp + 4);
    MEM32(ecx + 0x80) = eax;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000BDEA0
 * Original: 0x000BDEA0 - 0x000BDEAD (13 bytes, 3 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000BDEA0(void)
{

loc_000BDEA0: ;
    eax = MEM32(esp + 4);
    MEM32(ecx + 0x84) = eax;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000BDEB0
 * Original: 0x000BDEB0 - 0x000BDEBD (13 bytes, 3 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000BDEB0(void)
{

loc_000BDEB0: ;
    eax = MEM32(esp + 4);
    MEM32(ecx + 0x88) = eax;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000BDEC0
 * Original: 0x000BDEC0 - 0x000BDF21 (97 bytes, 29 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000BDEC0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000BDEC0: ;
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ebx), 1 (8-bit) */
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 8);
    if (TEST_Z(_fa, _fb)) goto loc_000BDF1A; /* je: equal / zero */

loc_000BDECA: ;
    PUSH32(esp, esi);
    esi = MEM32(ebp + 0x90);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    PUSH32(esp, edi);
    if (CMP_EQ(_fa, _fb)) goto loc_000BDEEC; /* je: equal / zero */

loc_000BDED6: ;
    eax = esi;
    PUSH32(esp, 0x000BDEDDu); RECOMP_ABI_CALL_POP(0x000D7200u, sub_000D7200, 0u); /* call 0x000D7200 */

loc_000BDEDD: ;
    PUSH32(esp, 0x000BDEE2u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_000BDEE2: ;
    MEM32(ebp + 0x90) = 0;

loc_000BDEEC: ;
    PUSH32(esp, 0xA8);
    PUSH32(esp, 0x000BDEF6u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_000BDEF6: ;
    edx = eax;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM16(edx) = 0;
    MEM32(edx + 0xA0) = ebp;
    edi = edx + 4;
    ecx = 0x18;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    { uint32_t _i; int32_t _st = RECOMP_DF_STEP(4); for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*_st) = eax; edi += ecx * _st; }
    ecx = 0; /* rep stosd */
    POP32(esp, edi);
    MEM32(ebp + 0x90) = edx;
    POP32(esp, esi);

loc_000BDF1A: ;
    MEM8(ebp + 0x78) = MEM8(ebp + 0x78) | LO8(ebx);
    _fa = (uint32_t)(MEM8(ebp + 0x78)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */
    POP32(esp, ebp);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000BDF30
 * Original: 0x000BDF30 - 0x000BDF66 (54 bytes, 19 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000BDF30(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000BDF30: ;
    PUSH32(esp, ebx);
    SET_LO8(ebx, LO8(eax));
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ebx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000BDF5A; /* je: equal / zero */

loc_000BDF38: ;
    PUSH32(esp, esi);
    esi = MEM32(edi + 0x90);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000BDF59; /* je: equal / zero */

loc_000BDF43: ;
    eax = esi;
    PUSH32(esp, 0x000BDF4Au); RECOMP_ABI_CALL_POP(0x000D7200u, sub_000D7200, 0u); /* call 0x000D7200 */

loc_000BDF4A: ;
    PUSH32(esp, 0x000BDF4Fu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_000BDF4F: ;
    MEM32(edi + 0x90) = 0;

loc_000BDF59: ;
    POP32(esp, esi);

loc_000BDF5A: ;
    SET_LO8(eax, MEM8(edi + 0x78));
    SET_LO8(ebx, ~LO8(ebx));
    SET_LO8(eax, LO8(eax) & LO8(ebx));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    MEM8(edi + 0x78) = LO8(eax);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_000BDF70
 * Original: 0x000BDF70 - 0x000BDFE2 (114 bytes, 45 insns)
 * CC: cdecl, 3 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000BDF70(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000BDF70: ;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    PUSH32(esp, 0x14);
    esi = eax;
    PUSH32(esp, 0x000BDF7Cu); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_000BDF7C: ;
    ecx = MEM32(esp + 0x18);
    edi = eax;
    eax = MEM32(esp + 0x14);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, eax);
    eax = MEM32(esp + 0x1C);
    PUSH32(esp, edi);
    MEM16(edi) = LO16(ebx);
    MEM16(edi + 2) = LO16(ebx);
    MEM32(edi + 0xC) = ebx;
    MEM32(edi + 0x10) = ebx;
    MEM8(edi + 8) = LO8(ebx);
    PUSH32(esp, 0x000BDFA6u); RECOMP_ABI_CALL_POP(0x000A7E80u, sub_000A7E80, 8u); /* call 0x000A7E80 */

loc_000BDFA6: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000BDFD5; /* je: equal / zero */

loc_000BDFAA: ;
    MEM16(edi) = MEM16(edi) + 1;
    _fa = (uint32_t)(MEM16(edi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    PUSH32(esp, 2);
    PUSH32(esp, 0x000BDFB4u); RECOMP_ABI_CALL_POP(0x000BCE70u, sub_000BCE70, 4u); /* call 0x000BCE70 */

loc_000BDFB4: ;
    SET_LO8(eax, MEM8(esi + 0x79));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ebx) (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000BDFC5; /* je: equal / zero */

loc_000BDFBB: ;
    ecx = ZX8(LO8(eax));
    ecx = ecx << 5;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ebx = ecx + esi + 0x78;

loc_000BDFC5: ;
    PUSH32(esp, ebx);
    eax = edi;
    PUSH32(esp, 0x000BDFCDu); RECOMP_ABI_CALL_POP(0x00080640u, sub_00080640, 4u); /* call 0x00080640 */

loc_000BDFCD: ;
    POP32(esp, edi);
    POP32(esp, esi);
    SET_LO8(eax, 1);
    POP32(esp, ebx);
    esp += 16; return; /* ret 12 */

loc_000BDFD5: ;
    PUSH32(esp, 0x000BDFDAu); RECOMP_ABI_CALL_POP(0x000A6CF0u, sub_000A6CF0, 0u); /* call 0x000A6CF0 */

loc_000BDFDA: ;
    POP32(esp, edi);
    POP32(esp, esi);
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    POP32(esp, ebx);
    esp += 16; return; /* ret 12 */

}

/**
 * sub_000BDFF0
 * Original: 0x000BDFF0 - 0x000BE00B (27 bytes, 10 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000BDFF0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000BDFF0: ;
    eax = MEM32(eax + 0x9C);
    PUSH32(esp, ecx);
    ecx = MEM32(esp + 8);
    PUSH32(esp, edx);
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000BE003u); RECOMP_ABI_CALL_POP(0x000A7FE0u, sub_000A7FE0, 16u); /* call 0x000A7FE0 */

loc_000BE003: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    SET_LO8(eax, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000BE010
 * Original: 0x000BE010 - 0x000BE0AE (158 bytes, 52 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000BE010(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000BE010: ;
    PUSH32(esp, ecx);
    _fa = (uint32_t)(MEM8(edi + 0x78)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 0x78), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000BE022; /* je: equal / zero */

loc_000BE017: ;
    eax = MEM32(edi + 0x90);
    PUSH32(esp, 0x000BE022u); RECOMP_ABI_CALL_POP(0x000D72E0u, sub_000D72E0, 0u); /* call 0x000D72E0 */

loc_000BE022: ;
    SET_LO8(ecx, MEM8(edi + 0x79));
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    MEM32(esp) = eax;
    if (CMP_BE(_fa, _fb)) goto loc_000BE0AC; /* jbe: below or equal (unsigned <=) */

loc_000BE02E: ;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);

loc_000BE030: ;
    RECOMP_BACKEDGE();
    eax = ZX8(LO8(eax));
    eax = eax << 5;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEM16(eax + edi + 0xB4) = MEM16(eax + edi + 0xB4) + 1;
    _fa = (uint32_t)(MEM16(eax + edi + 0xB4)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    esi = eax + edi + 0x98;
    eax = MEM32(esi + 0x14);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000BE06F; /* je: equal / zero */

loc_000BE04D: ;
    _fa = (uint32_t)(MEM8(esi + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(esi + 2), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_000BE06F; /* jne: not equal / not zero */

loc_000BE053: ;
    ebx = MEM32(0x22D4C8);
    ecx = esi + 4;
    PUSH32(esp, ecx);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    eax = 0xFFFFFFF;
    ecx = 2;
    PUSH32(esp, 0x000BE06Fu); RECOMP_ABI_CALL_POP(0x000112C0u, sub_000112C0, 12u); /* call 0x000112C0 */

loc_000BE06F: ;
    eax = MEM32(esi + 0x18);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000BE099; /* je: equal / zero */

loc_000BE077: ;
    _fa = (uint32_t)(MEM8(esi + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(esi + 2), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_000BE099; /* jne: not equal / not zero */

loc_000BE07D: ;
    ebx = MEM32(0x22D4C8);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 8;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, esi);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    eax = 0xFFFFFFF;
    ecx = 2;
    PUSH32(esp, 0x000BE099u); RECOMP_ABI_CALL_POP(0x000112C0u, sub_000112C0, 12u); /* call 0x000112C0 */

loc_000BE099: ;
    eax = MEM32(esp + 8);
    edx = ZX8(MEM8(edi + 0x79));
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edx (32-bit) */
    MEM32(esp + 8) = eax;
    if (CMP_L(_fas, _fbs)) goto loc_000BE030; /* jl: less (signed <) */

loc_000BE0AA: ;
    POP32(esp, esi);
    POP32(esp, ebx);

loc_000BE0AC: ;
    POP32(esp, ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_000BE0B0
 * Original: 0x000BE0B0 - 0x000BE0EE (62 bytes, 22 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000BE0B0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000BE0B0: ;
    _fa = (uint32_t)(MEM8(edi + 0x78)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 0x78), 1 (8-bit) */
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    if (TEST_Z(_fa, _fb)) goto loc_000BE0C3; /* je: equal / zero */

loc_000BE0B8: ;
    esi = MEM32(edi + 0x90);
    PUSH32(esp, 0x000BE0C3u); RECOMP_ABI_CALL_POP(0x000D7350u, sub_000D7350, 0u); /* call 0x000D7350 */

loc_000BE0C3: ;
    SET_LO8(eax, MEM8(edi + 0x79));
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_000BE0EB; /* jbe: below or equal (unsigned <=) */

loc_000BE0CC: ;
    /* nop */

loc_000BE0D0: ;
    RECOMP_BACKEDGE();
    eax = ZX8(LO8(ebx));
    eax = eax << 5;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    esi = eax + edi + 0x98;
    PUSH32(esp, 0x000BE0E2u); RECOMP_ABI_CALL_POP(0x000D1530u, sub_000D1530, 0u); /* call 0x000D1530 */

loc_000BE0E2: ;
    ecx = ZX8(MEM8(edi + 0x79));
    ebx++;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, ecx (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000BE0D0; /* jl: less (signed <) */

loc_000BE0EB: ;
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_000BE0F0
 * Original: 0x000BE0F0 - 0x000BE173 (131 bytes, 47 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000BE0F0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000BE0F0: ;
    PUSH32(esp, ebx);
    ebx = MEM32(0x24120C);
    PUSH32(esp, ebp);
    ebp = MEM32(0x241208);
    PUSH32(esp, esi);
    esi = MEM32(0x24147C);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    PUSH32(esp, edi);
    if (CMP_EQ(_fa, _fb)) goto loc_000BE137; /* je: equal / zero */

loc_000BE10A: ;
    eax = esi;
    PUSH32(esp, 0x000BE111u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_000BE111: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000BE132; /* je: equal / zero */

loc_000BE116: ;
    ecx = MEM32(ebp + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000BE132; /* jne: not equal / not zero */

loc_000BE121: ;
    eax = MEM32(ebx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_000BE132; /* je: equal / zero */

loc_000BE12A: ;
    esi = eax;
    MEM32(0x24147C) = esi;

loc_000BE132: ;
    PUSH32(esp, 0x000BE137u); RECOMP_ABI_CALL_POP(0x000BD1C0u, sub_000BD1C0, 0u); /* call 0x000BD1C0 */

loc_000BE137: ;
    edi = MEM32(0x241474);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000BE16E; /* je: equal / zero */

loc_000BE141: ;
    eax = edi;
    PUSH32(esp, 0x000BE148u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_000BE148: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000BE169; /* je: equal / zero */

loc_000BE14D: ;
    ecx = MEM32(ebp + eax * 4);
    edx = edi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000BE169; /* jne: not equal / not zero */

loc_000BE158: ;
    eax = MEM32(ebx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + edi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_000BE169; /* je: equal / zero */

loc_000BE161: ;
    edi = eax;
    MEM32(0x241474) = edi;

loc_000BE169: ;
    PUSH32(esp, 0x000BE16Eu); RECOMP_ABI_CALL_POP(0x000A6DD0u, sub_000A6DD0, 0u); /* call 0x000A6DD0 */

loc_000BE16E: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_000BE180
 * Original: 0x000BE180 - 0x000BE1A0 (32 bytes, 15 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000BE180(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000BE180: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000BE19F; /* je: equal / zero */

loc_000BE186: ;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000BE18Du); RECOMP_ABI_CALL_POP(0x00058980u, sub_00058980, 0u); /* call 0x00058980 */

loc_000BE18D: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000BE196; /* je: equal / zero */

loc_000BE194: ;
    MEM32(esi) = eax;

loc_000BE196: ;
    PUSH32(esp, ebx);
    ebx = MEM32(esi);
    PUSH32(esp, 0x000BE19Eu); RECOMP_ABI_CALL_POP(0x000A82F0u, sub_000A82F0, 0u); /* call 0x000A82F0 */

loc_000BE19E: ;
    POP32(esp, ebx);

loc_000BE19F: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000BE1C0
 * Original: 0x000BE1C0 - 0x000BE1DE (30 bytes, 13 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000BE1C0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000BE1C0: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000BE1DD; /* je: equal / zero */

loc_000BE1C6: ;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000BE1CDu); RECOMP_ABI_CALL_POP(0x00058980u, sub_00058980, 0u); /* call 0x00058980 */

loc_000BE1CD: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000BE1D6; /* je: equal / zero */

loc_000BE1D4: ;
    MEM32(esi) = eax;

loc_000BE1D6: ;
    eax = MEM32(esi);
    g_seh_ebp = ebp; sub_000D7100(); return; /* tail jmp 0x000D7100 */

loc_000BE1DD: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000BE1E0
 * Original: 0x000BE1E0 - 0x000BE1E5 (5 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000BE1E0(void)
{

loc_000BE1E0: ;
    SET_LO16(eax, MEM16(eax + 4));
    esp += 4; return; /* ret */

}

/**
 * sub_000BE1F0
 * Original: 0x000BE1F0 - 0x000BE1F5 (5 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000BE1F0(void)
{

loc_000BE1F0: ;
    SET_LO16(eax, MEM16(eax + 6));
    esp += 4; return; /* ret */

}

/**
 * sub_000BE200
 * Original: 0x000BE200 - 0x000BE21D (29 bytes, 6 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000BE200(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000BE200: ;
    PUSH32(esp, 0x1018);
    PUSH32(esp, 0x000BE20Au); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_000BE20A: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax + 0x1014) = 0;
    MEM16(eax) = 0;
    esp += 4; return; /* ret */

}

/**
 * sub_000BE220
 * Original: 0x000BE220 - 0x000BE25A (58 bytes, 19 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000BE220(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000BE220: ;
    PUSH32(esp, esi);
    esi = eax;
    MEM16(esi) = MEM16(esi) - 1;
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    SET_LO16(eax, MEM16(esi));
    if ((_fa != 0)) goto loc_000BE258; /* jne: not equal / not zero */

loc_000BE22B: ;
    PUSH32(esp, edi);
    edi = MEM32(esi + 0x1014);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000BE245; /* je: equal / zero */

loc_000BE236: ;
    PUSH32(esp, 0x000BE23Bu); RECOMP_ABI_CALL_POP(0x000BD0F0u, sub_000BD0F0, 0u); /* call 0x000BD0F0 */

loc_000BE23B: ;
    MEM32(esi + 0x1014) = 0;

loc_000BE245: ;
    eax = MEM32(0x22D4C0);
    PUSH32(esp, eax);
    eax = esi;
    PUSH32(esp, 0x000BE252u); RECOMP_ABI_CALL_POP(0x0001AAB0u, sub_0001AAB0, 4u); /* call 0x0001AAB0 */

loc_000BE252: ;
    PUSH32(esp, 0x000BE257u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_000BE257: ;
    POP32(esp, edi);

loc_000BE258: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000BE260
 * Original: 0x000BE260 - 0x000BE2BF (95 bytes, 30 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000BE260(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000BE260: ;
    eax = MEM32(edi + -4);
    eax = eax >> 30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_000BE2BE; /* jne: not equal / not zero */

loc_000BE26A: ;
    ecx = MEM32(edi + -4);
    ecx = ecx | 0x40000000;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    PUSH32(esp, esi);
    MEM32(edi + -4) = ecx;
    esi = MEM32(edi + 0x1014);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000BE2BD; /* je: equal / zero */

loc_000BE281: ;
    eax = esi;
    PUSH32(esp, 0x000BE288u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_000BE288: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000BE2B2; /* je: equal / zero */

loc_000BE28D: ;
    ecx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000BE2B2; /* jne: not equal / not zero */

loc_000BE29D: ;
    edx = MEM32(0x24120C);
    eax = MEM32(edx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_000BE2B2; /* je: equal / zero */

loc_000BE2AC: ;
    MEM32(edi + 0x1014) = eax;

loc_000BE2B2: ;
    esi = MEM32(edi + 0x1014);
    PUSH32(esp, 0x000BE2BDu); RECOMP_ABI_CALL_POP(0x000BD1C0u, sub_000BD1C0, 0u); /* call 0x000BD1C0 */

loc_000BE2BD: ;
    POP32(esp, esi);

loc_000BE2BE: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000BE2C0
 * Original: 0x000BE2C0 - 0x000BE2DF (31 bytes, 8 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000BE2C0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000BE2C0: ;
    eax = MEM32(esi + 0x1014);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000BE2D8; /* jne: not equal / not zero */

loc_000BE2CA: ;
    PUSH32(esp, 0x000BE2CFu); RECOMP_ABI_CALL_POP(0x000BCF40u, sub_000BCF40, 0u); /* call 0x000BCF40 */

loc_000BE2CF: ;
    MEM32(esi + 0x1014) = eax;
    MEM16(eax) = MEM16(eax) + 1;
    _fa = (uint32_t)(MEM16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */

loc_000BE2D8: ;
    eax = MEM32(esi + 0x1014);
    esp += 4; return; /* ret */

}

/**
 * sub_000BE2E0
 * Original: 0x000BE2E0 - 0x000BE2E7 (7 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000BE2E0(void)
{

loc_000BE2E0: ;
    eax = MEM32(eax + 0x1014);
    esp += 4; return; /* ret */

}

/**
 * sub_000BE2F0
 * Original: 0x000BE2F0 - 0x000BE4A2 (434 bytes, 126 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000BE2F0(void)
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

loc_000BE2F0: ;
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, edi);
    eax = esp + 0x10;
    PUSH32(esp, eax);
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, edi);
    PUSH32(esp, 0xFFFF0000u);
    ecx = 1;
    eax = esi;
    PUSH32(esp, 0x000BE30Fu); RECOMP_ABI_CALL_POP(0x000CCEB0u, sub_000CCEB0, 12u); /* call 0x000CCEB0 */

loc_000BE30F: ;
    ecx = esp + 0xC;
    PUSH32(esp, ecx);
    ebx = 1;
    PUSH32(esp, ebx);
    PUSH32(esp, 0xFFFF0000u);
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    eax = esi;
    MEM32(esp + 0x18) = edi;
    PUSH32(esp, 0x000BE32Cu); RECOMP_ABI_CALL_POP(0x000CCE40u, sub_000CCE40, 12u); /* call 0x000CCE40 */

loc_000BE32C: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ebx) (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000BE3A5; /* jne: not equal / not zero */

loc_000BE330: ;
    edx = ZX16(MEM16(esi + 2));
    MEM32(esp + 0x14) = edx;
    eax = MEM32(esp + 0x1C);
    ecx = ZX16(MEM16(esp + 0x10));
    fp_push((double)SMEM32(esp + 0x14)); /* fild */
    MEM32(esp + 0x14) = ecx;
    fp_top() = RECOMP_FP_PC(MEMF(0x20DF98) / fp_top()); /* fdivr dword ptr [0x20df98] */
    edi = MEM32(esp + 0xC);
    MEMF(eax + 0x1004) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push((double)SMEM32(esp + 0x14)); /* fild */
    edx = ZX16(MEM16(esi + 2));
    MEM32(esp + 0x14) = edx;
    edx = ZX16(LO16(edi));
    fp_top() = RECOMP_FP_PC(fp_top() / (double)SMEM32(esp + 0x14)); /* fidiv dword ptr [esp + 0x14] */
    edi++;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEMF(eax + 0x1008) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = ZX16(MEM16(esi + 4));
    MEM32(esp + 0x14) = ecx;
    fp_push((double)SMEM32(esp + 0x14)); /* fild */
    MEM32(esp + 0x14) = edx;
    fp_top() = RECOMP_FP_PC(MEMF(0x20DF5C) / fp_top()); /* fdivr dword ptr [0x20df5c] */
    MEMF(eax + 0x100C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push((double)SMEM32(esp + 0x14)); /* fild */
    ecx = ZX16(MEM16(esi + 4));
    MEM32(esp + 0x14) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() / (double)SMEM32(esp + 0x14)); /* fidiv dword ptr [esp + 0x14] */
    MEMF(eax + 0x1010) = (float)fp_top(); fp_pop(); /* fstp */

loc_000BE3A5: ;
    ebp = 1;
    /* nop */

loc_000BE3B0: ;
    RECOMP_BACKEDGE();
    edx = esp + 0xC;
    PUSH32(esp, edx);
    PUSH32(esp, ebx);
    PUSH32(esp, 0xFFFF0000u);
    ecx = edi;
    eax = esi;
    PUSH32(esp, 0x000BE3C4u); RECOMP_ABI_CALL_POP(0x000CCE40u, sub_000CCE40, 12u); /* call 0x000CCE40 */

loc_000BE3C4: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 1 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000BE452; /* jne: not equal / not zero */

loc_000BE3CC: ;
    ecx = MEM32(esp + 0x1C);
    eax = ZX16(LO16(ebp));
    edx = ZX16(LO16(ebx));
    MEM32(esp + 0x14) = edx;
    eax = eax << 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    fp_push((double)SMEM32(esp + 0x14)); /* fild */
    ecx = ZX16(MEM16(esi + 2));
    MEM32(esp + 0x14) = ecx;
    edx = MEM32(esp + 0x10);
    ecx = edx + ebx + -1;
    fp_top() = RECOMP_FP_PC(fp_top() / (double)SMEM32(esp + 0x14)); /* fidiv dword ptr [esp + 0x14] */
    edx = ZX16(LO16(ecx));
    MEM32(esp + 0x14) = edx;
    edx = ZX16(LO16(edi));
    ebp++;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEMF(eax + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push((double)SMEM32(esp + 0x14)); /* fild */
    ecx = ZX16(MEM16(esi + 2));
    MEM32(esp + 0x14) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() / (double)SMEM32(esp + 0x14)); /* fidiv dword ptr [esp + 0x14] */
    MEM32(esp + 0x14) = edx;
    MEMF(eax + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push((double)SMEM32(esp + 0x14)); /* fild */
    ecx = ZX16(MEM16(esi + 4));
    MEM32(esp + 0x14) = ecx;
    ecx = MEM32(esp + 0xC);
    edx = ZX16(LO16(ecx));
    fp_top() = RECOMP_FP_PC(fp_top() / (double)SMEM32(esp + 0x14)); /* fidiv dword ptr [esp + 0x14] */
    MEM32(esp + 0x14) = edx;
    edi = ecx + 1;
    MEMF(eax + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push((double)SMEM32(esp + 0x14)); /* fild */
    edx = ZX16(MEM16(esi + 4));
    MEM32(esp + 0x14) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() / (double)SMEM32(esp + 0x14)); /* fidiv dword ptr [esp + 0x14] */
    MEMF(eax + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_000BE458;

loc_000BE452: ;
    _fb = (uint32_t)(MEM32(esp + 0x10)) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + MEM32(esp + 0x10);
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_000BE458: ;
    _fa = (uint32_t)(LO16(ebp)) & 0xFFFFu; _fb = (uint32_t)(0x100) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ebp), 0x100 (16-bit) */
    if (CMP_B(_fa, _fb)) goto loc_000BE3B0; /* jb: below (unsigned <) */

loc_000BE463: ;
    eax = ZX16(MEM16(esi + 2));
    ecx = ZX16(MEM16(esi + 4));
    edx = MEM32(esi + 8);
    _fa = ((int64_t)(int32_t)(ecx) * (int64_t)(int32_t)(eax) != (int64_t)(int32_t)((uint32_t)(ecx) * (uint32_t)(eax))); /* imul: CF = OF = the product did not fit */
    ecx = (uint32_t)((int32_t)ecx * (int32_t)eax);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_000BE48C; /* jbe: below or equal (unsigned <=) */

loc_000BE477: ;
    RECOMP_BACKEDGE();
    _fa = (uint32_t)(MEM32(edx + eax * 4)) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFF0000u) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(edx + eax * 4), 0xFFFF0000u (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000BE487; /* jne: not equal / not zero */

loc_000BE480: ;
    MEM32(edx + eax * 4) = 0;

loc_000BE487: ;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_000BE477; /* jb: below (unsigned <) */

loc_000BE48C: ;
    ecx = MEM32(esp + 0x1C);
    PUSH32(esp, esi);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000BE497u); RECOMP_ABI_CALL_POP(0x000BE4B0u, sub_000BE4B0, 8u); /* call 0x000BE4B0 */

loc_000BE497: ;
    POP32(esp, edi);
    POP32(esp, ebp);
    SET_LO8(eax, 1);
    POP32(esp, ebx);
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
 * sub_000BE4B0
 * Original: 0x000BE4B0 - 0x000BE540 (144 bytes, 43 insns)
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000BE4B0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000BE4B0: ;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0xC);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    PUSH32(esp, 0x14);
    PUSH32(esp, 0x000BE4BFu); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_000BE4BF: ;
    edi = eax;
    eax = MEM32(esp + 0x1C);
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, eax);
    esi = edi;
    MEM16(edi) = LO16(ebx);
    MEM16(edi + 2) = LO16(ebx);
    MEM32(edi + 0xC) = ebx;
    MEM32(edi + 0x10) = ebx;
    MEM8(edi + 8) = LO8(ebx);
    PUSH32(esp, 0x000BE4E2u); RECOMP_ABI_CALL_POP(0x000A6F00u, sub_000A6F00, 4u); /* call 0x000A6F00 */

loc_000BE4E2: ;
    PUSH32(esp, 0x000BE4E7u); RECOMP_ABI_CALL_POP(0x000BCF40u, sub_000BCF40, 0u); /* call 0x000BCF40 */

loc_000BE4E7: ;
    MEM32(ebp + 0x1014) = eax;
    MEM16(eax) = MEM16(eax) + 1;
    _fa = (uint32_t)(MEM16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    esi = MEM32(ebp + 0x1014);
    PUSH32(esp, 1);
    PUSH32(esp, 0x000BE4FDu); RECOMP_ABI_CALL_POP(0x000BCE70u, sub_000BCE70, 4u); /* call 0x000BCE70 */

loc_000BE4FD: ;
    esi = MEM32(ebp + 0x1014);
    PUSH32(esp, 2);
    PUSH32(esp, 0x000BE50Au); RECOMP_ABI_CALL_POP(0x000BCE70u, sub_000BCE70, 4u); /* call 0x000BCE70 */

loc_000BE50A: ;
    esi = MEM32(ebp + 0x1014);
    _fb = (uint32_t)(0xB8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0xB8;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, esi);
    eax = edi;
    PUSH32(esp, 0x000BE51Eu); RECOMP_ABI_CALL_POP(0x00080640u, sub_00080640, 4u); /* call 0x00080640 */

loc_000BE51E: ;
    MEM8(esi + 2) = MEM8(esi + 2) | 4;
    _fa = (uint32_t)(MEM8(esi + 2)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */
    eax = MEM32(ebp + 0x1014);
    PUSH32(esp, 0x000BE52Du); RECOMP_ABI_CALL_POP(0x000B5030u, sub_000B5030, 0u); /* call 0x000B5030 */

loc_000BE52D: ;
    ecx = MEM32(ebp + 0x1014);
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    MEM8(ecx + 0x8D) = LO8(ebx);
    POP32(esp, ebx);
    esp += 12; return; /* ret 8 */

}

/**
 * sub_000BE540
 * Original: 0x000BE540 - 0x000BE73D (509 bytes, 146 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000BE540(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000BE540: ;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    PUSH32(esp, 0x1018);
    PUSH32(esp, 0x000BE54Du); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_000BE54D: ;
    esi = eax;
    MEM32(esi + 0x1014) = 0;
    MEM16(esi) = 0;
    eax = MEM32(0x22D4C0);
    ebx = esi + 0x1014;
    edx = eax;
    ecx = eax + 0x281C;
    eax = MEM32(esp + 0x14);
    edi = eax;
    edi = edi >> 23;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEM32(ecx) = edi;
    ecx = edi;
    eax = eax & 0x7FFFFF;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ecx = ecx + ecx * 2;
    ecx = MEM32(edx + ecx * 8 + 0xC);
    edx = eax + eax * 2;
    eax = MEM32(ecx + 0x18);
    edi = MEM32(eax + edx * 4);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0xFFFFFFFFu (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000BE5A6; /* jne: not equal / not zero */

loc_000BE59B: ;
    ecx = MEM32(ecx + 0x24);
    MEM32(ecx) = 0;
    goto loc_000BE5AD;

loc_000BE5A6: ;
    eax = MEM32(ecx + 0x1C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000BE5E0; /* jne: not equal / not zero */

loc_000BE5AD: ;
    MEM16(esi) = MEM16(esi) - 1;
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esi), 0 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000BE5DA; /* jne: not equal / not zero */

loc_000BE5B6: ;
    edi = MEM32(ebx);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000BE5C7; /* je: equal / zero */

loc_000BE5BC: ;
    PUSH32(esp, 0x000BE5C1u); RECOMP_ABI_CALL_POP(0x000BD0F0u, sub_000BD0F0, 0u); /* call 0x000BD0F0 */

loc_000BE5C1: ;
    MEM32(ebx) = 0;

loc_000BE5C7: ;
    edx = MEM32(0x22D4C0);
    PUSH32(esp, edx);
    eax = esi;
    PUSH32(esp, 0x000BE5D5u); RECOMP_ABI_CALL_POP(0x0001AAB0u, sub_0001AAB0, 4u); /* call 0x0001AAB0 */

loc_000BE5D5: ;
    PUSH32(esp, 0x000BE5DAu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_000BE5DA: ;
    RECOMP_BACKEDGE();
    POP32(esp, edi);
    POP32(esp, esi);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    POP32(esp, ebx);
    esp += 4; return; /* ret */

loc_000BE5E0: ;
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x2C);
    edx = MEM32(ecx);
    PUSH32(esp, ebx);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax + 0x2C) = ecx;
    ebx = MEM32(0x22D4C8);
    PUSH32(esp, 0);
    PUSH32(esp, edx);
    eax = 0xFFFFFFF;
    ecx = 2;
    PUSH32(esp, 0x000BE617u); RECOMP_ABI_CALL_POP(0x000112C0u, sub_000112C0, 12u); /* call 0x000112C0 */

loc_000BE617: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000BE5DA; /* je: equal / zero */

loc_000BE61B: ;
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    edx = eax + eax * 2;
    eax = MEM32(ecx + edx * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    edx = MEM32(ecx);
    MEM32(esi + 0x1004) = edx;
    ecx = MEM32(eax + 0x28);
    edx = 4;
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + edx;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax + 0x28) = ecx;
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    ecx = MEM32(ecx);
    MEM32(esi + 0x1008) = ecx;
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + edx;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    ecx = MEM32(ecx);
    MEM32(esi + 0x100C) = ecx;
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + edx;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    ecx = MEM32(ecx);
    MEM32(esi + 0x1010) = ecx;
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + edx;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = esi + 8;
    ebx = 0x100;

loc_000BE6B1: ;
    RECOMP_BACKEDGE();
    edi = MEM32(0x22D4C0);
    ecx = MEM32(edi + 0x281C);
    ecx = ecx + ecx * 2;
    ecx = MEM32(edi + ecx * 8 + 0xC);
    edi = MEM32(ecx + 0x28);
    edi = MEM32(edi);
    MEM32(eax + -4) = edi;
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(ecx + 0x28) = MEM32(ecx + 0x28) + edx;
    _fa = (uint32_t)(MEM32(ecx + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = MEM32(0x22D4C0);
    ecx = MEM32(edi + 0x281C);
    ecx = ecx + ecx * 2;
    ecx = MEM32(edi + ecx * 8 + 0xC);
    edi = MEM32(ecx + 0x28);
    edi = MEM32(edi);
    MEM32(eax) = edi;
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(ecx + 0x28) = MEM32(ecx + 0x28) + edx;
    _fa = (uint32_t)(MEM32(ecx + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = MEM32(0x22D4C0);
    ecx = MEM32(edi + 0x281C);
    ecx = ecx + ecx * 2;
    ecx = MEM32(edi + ecx * 8 + 0xC);
    edi = MEM32(ecx + 0x28);
    edi = MEM32(edi);
    MEM32(eax + 4) = edi;
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(ecx + 0x28) = MEM32(ecx + 0x28) + edx;
    _fa = (uint32_t)(MEM32(ecx + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = MEM32(0x22D4C0);
    ecx = MEM32(edi + 0x281C);
    ecx = ecx + ecx * 2;
    ecx = MEM32(edi + ecx * 8 + 0xC);
    edi = MEM32(ecx + 0x28);
    edi = MEM32(edi);
    MEM32(eax + 8) = edi;
    edi = MEM32(ecx + 0x28);
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + edx;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x10;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ebx--;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM32(ecx + 0x28) = edi;
    if ((_fa != 0)) goto loc_000BE6B1; /* jne: not equal / not zero */

loc_000BE737: ;
    POP32(esp, edi);
    eax = esi;
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_000BE740
 * Original: 0x000BE740 - 0x000BE757 (23 bytes, 8 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000BE740(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000BE740: ;
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0xFF) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0xFF (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000BE74C; /* je: equal / zero */

loc_000BE745: ;
    eax = ecx + 0x1004;
    esp += 4; return; /* ret */

loc_000BE74C: ;
    eax = ZX16(LO16(eax));
    eax = eax << 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = eax + ecx + 4;
    esp += 4; return; /* ret */

}

/**
 * sub_000BE760
 * Original: 0x000BE760 - 0x000BE78B (43 bytes, 10 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000BE760(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_000BE760: ;
    fp_push(MEMF(eax + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 8)); /* fsub dword ptr [eax + 8] */
    eax = MEM32(esp + 4);
    ecx = MEM32(eax + 0x1014);
    edx = MEM32(ecx + 0xBC);
    eax = ZX16(MEM16(edx + 4));
    MEM32(esp + 4) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * (double)SMEM32(esp + 4)); /* fimul dword ptr [esp + 4] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E0A8)); /* fmul dword ptr [0x20e0a8] */
    esp += 8; return; /* ret 4 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000BE790
 * Original: 0x000BE790 - 0x000BE7EE (94 bytes, 26 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000BE790(void)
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

loc_000BE790: ;
    PUSH32(esp, ecx);
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0xFF) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0xFF (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000BE7C0; /* je: equal / zero */

loc_000BE796: ;
    fp_push(MEMF(ecx + 0x1010)); /* fld float */
    eax = MEM32(ecx + 0x1014);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 0x100C)); /* fsub dword ptr [ecx + 0x100c] */
    ecx = MEM32(eax + 0xBC);
    edx = ZX16(MEM16(ecx + 4));
    MEM32(esp) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * (double)SMEM32(esp)); /* fimul dword ptr [esp] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E0A8)); /* fmul dword ptr [0x20e0a8] */
    POP32(esp, ecx);
    esp += 4; return; /* ret */

loc_000BE7C0: ;
    eax = ZX16(LO16(eax));
    eax = eax << 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = eax + ecx + 4;
    ecx = MEM32(ecx + 0x1014);
    edx = MEM32(ecx + 0xBC);
    fp_push(MEMF(eax + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 8)); /* fsub dword ptr [eax + 8] */
    eax = ZX16(MEM16(edx + 4));
    MEM32(esp) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * (double)SMEM32(esp)); /* fimul dword ptr [esp] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E0A8)); /* fmul dword ptr [0x20e0a8] */
    POP32(esp, ecx);
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000BE7F0
 * Original: 0x000BE7F0 - 0x000BE81A (42 bytes, 10 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000BE7F0(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_000BE7F0: ;
    fp_push(MEMF(eax + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax)); /* fsub dword ptr [eax] */
    eax = MEM32(esp + 4);
    ecx = MEM32(eax + 0x1014);
    edx = MEM32(ecx + 0xBC);
    eax = ZX16(MEM16(edx + 6));
    MEM32(esp + 4) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * (double)SMEM32(esp + 4)); /* fimul dword ptr [esp + 4] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E0A4)); /* fmul dword ptr [0x20e0a4] */
    esp += 8; return; /* ret 4 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000BE820
 * Original: 0x000BE820 - 0x000BE87D (93 bytes, 26 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000BE820(void)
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

loc_000BE820: ;
    PUSH32(esp, ecx);
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0xFF) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0xFF (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000BE850; /* je: equal / zero */

loc_000BE826: ;
    fp_push(MEMF(ecx + 0x1008)); /* fld float */
    eax = MEM32(ecx + 0x1014);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 0x1004)); /* fsub dword ptr [ecx + 0x1004] */
    ecx = MEM32(eax + 0xBC);
    edx = ZX16(MEM16(ecx + 6));
    MEM32(esp) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * (double)SMEM32(esp)); /* fimul dword ptr [esp] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E0A4)); /* fmul dword ptr [0x20e0a4] */
    POP32(esp, ecx);
    esp += 4; return; /* ret */

loc_000BE850: ;
    eax = ZX16(LO16(eax));
    eax = eax << 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = eax + ecx + 4;
    ecx = MEM32(ecx + 0x1014);
    edx = MEM32(ecx + 0xBC);
    fp_push(MEMF(eax + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax)); /* fsub dword ptr [eax] */
    eax = ZX16(MEM16(edx + 6));
    MEM32(esp) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * (double)SMEM32(esp)); /* fimul dword ptr [esp] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E0A4)); /* fmul dword ptr [0x20e0a4] */
    POP32(esp, ecx);
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000BE880
 * Original: 0x000BE880 - 0x000BE8AB (43 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000BE880(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_000BE880: ;
    PUSH32(esp, ecx);
    fp_push(MEMF(eax + 0x418)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x414)); /* fsub dword ptr [eax + 0x414] */
    eax = MEM32(eax + 0x1014);
    ecx = MEM32(eax + 0xBC);
    edx = ZX16(MEM16(ecx + 6));
    MEM32(esp) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * (double)SMEM32(esp)); /* fimul dword ptr [esp] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E0A4)); /* fmul dword ptr [0x20e0a4] */
    POP32(esp, ecx);
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000BE8B0
 * Original: 0x000BE8B0 - 0x000BE8C2 (18 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000BE8B0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000BE8B0: ;
    PUSH32(esp, 0xBC);
    PUSH32(esp, 0x000BE8BAu); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_000BE8BA: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_000BF150(); return; /* tail jmp 0x000BF150 */

}

/**
 * sub_000BE8D0
 * Original: 0x000BE8D0 - 0x000BE912 (66 bytes, 26 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000BE8D0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000BE8D0: ;
    PUSH32(esp, esi);
    esi = eax;
    MEM16(esi) = MEM16(esi) - 1;
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    SET_LO16(eax, MEM16(esi));
    if ((_fa != 0)) goto loc_000BE910; /* jne: not equal / not zero */

loc_000BE8DB: ;
    _fa = (uint32_t)(MEM8(esi + 0x1C)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(esi + 0x1C), 1 (8-bit) */
    PUSH32(esp, edi);
    if (CMP_NE(_fa, _fb)) goto loc_000BE8F0; /* jne: not equal / not zero */

loc_000BE8E2: ;
    edi = MEM32(esi + 0x20);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000BE8FD; /* je: equal / zero */

loc_000BE8E9: ;
    PUSH32(esp, 0x000BE8EEu); RECOMP_ABI_CALL_POP(0x000A6CF0u, sub_000A6CF0, 0u); /* call 0x000A6CF0 */

loc_000BE8EE: ;
    goto loc_000BE8FD;

loc_000BE8F0: ;
    eax = MEM32(esi + 0x20);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000BE8FD; /* je: equal / zero */

loc_000BE8F7: ;
    PUSH32(esp, eax);
    PUSH32(esp, 0x000BE8FDu); RECOMP_ABI_CALL_POP(0x000958F0u, sub_000958F0, 4u); /* call 0x000958F0 */

loc_000BE8FD: ;
    eax = MEM32(0x22D4C0);
    PUSH32(esp, eax);
    eax = esi;
    PUSH32(esp, 0x000BE90Au); RECOMP_ABI_CALL_POP(0x0001AAB0u, sub_0001AAB0, 4u); /* call 0x0001AAB0 */

loc_000BE90A: ;
    PUSH32(esp, 0x000BE90Fu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_000BE90F: ;
    POP32(esp, edi);

loc_000BE910: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000BE920
 * Original: 0x000BE920 - 0x000BE926 (6 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000BE920(void)
{

loc_000BE920: ;
    eax = 0xBC;
    esp += 4; return; /* ret */

}

/**
 * sub_000BE930
 * Original: 0x000BE930 - 0x000BE9D4 (164 bytes, 59 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000BE930(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000BE930: ;
    PUSH32(esp, edi);
    edi = eax;
    eax = MEM32(edi + -4);
    eax = eax >> 30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_000BE9D2; /* jne: not equal / not zero */

loc_000BE941: ;
    MEM32(edi + -4) = MEM32(edi + -4) | 0x40000000;
    _fa = (uint32_t)(MEM32(edi + -4)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    SET_LO8(eax, MEM8(edi + 0x1C));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    PUSH32(esp, esi);
    if (TEST_Z(_fa, _fb)) goto loc_000BE990; /* je: equal / zero */

loc_000BE950: ;
    esi = MEM32(edi + 0x20);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000BE9D1; /* je: equal / zero */

loc_000BE957: ;
    eax = esi;
    PUSH32(esp, 0x000BE95Eu); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_000BE95E: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000BE985; /* je: equal / zero */

loc_000BE963: ;
    ecx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000BE985; /* jne: not equal / not zero */

loc_000BE973: ;
    edx = MEM32(0x24120C);
    eax = MEM32(edx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_000BE985; /* je: equal / zero */

loc_000BE982: ;
    MEM32(edi + 0x20) = eax;

loc_000BE985: ;
    edi = MEM32(edi + 0x20);
    PUSH32(esp, 0x000BE98Du); RECOMP_ABI_CALL_POP(0x000A6DD0u, sub_000A6DD0, 0u); /* call 0x000A6DD0 */

loc_000BE98D: ;
    POP32(esp, esi);
    POP32(esp, edi);
    esp += 4; return; /* ret */

loc_000BE990: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 2 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000BE9D1; /* je: equal / zero */

loc_000BE994: ;
    esi = MEM32(edi + 0x20);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000BE9D1; /* je: equal / zero */

loc_000BE99B: ;
    eax = esi;
    PUSH32(esp, 0x000BE9A2u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_000BE9A2: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000BE9C9; /* je: equal / zero */

loc_000BE9A7: ;
    ecx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000BE9C9; /* jne: not equal / not zero */

loc_000BE9B7: ;
    edx = MEM32(0x24120C);
    eax = MEM32(edx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_000BE9C9; /* je: equal / zero */

loc_000BE9C6: ;
    MEM32(edi + 0x20) = eax;

loc_000BE9C9: ;
    esi = MEM32(edi + 0x20);
    PUSH32(esp, 0x000BE9D1u); RECOMP_ABI_CALL_POP(0x00095A00u, sub_00095A00, 0u); /* call 0x00095A00 */

loc_000BE9D1: ;
    POP32(esp, esi);

loc_000BE9D2: ;
    POP32(esp, edi);
    esp += 4; return; /* ret */

}

/**
 * sub_000BE9E0
 * Original: 0x000BE9E0 - 0x000BF142 (1890 bytes, 513 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000BE9E0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000BE9E0: ;
    ecx = MEM32(0x22D4C0);
    eax = MEM32(esp + 4);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    edx = ecx;
    _fb = (uint32_t)(0x281C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x281C;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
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
    if (CMP_NE(_fa, _fb)) goto loc_000BEA20; /* jne: not equal / not zero */

loc_000BEA17: ;
    ecx = MEM32(ecx + 0x24);
    MEM32(ecx) = 0;

loc_000BEA20: ;
    PUSH32(esp, 0xBC);
    PUSH32(esp, 0x000BEA2Au); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_000BEA2A: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esi = eax;
    PUSH32(esp, 0x000BEA34u); RECOMP_ABI_CALL_POP(0x000BF150u, sub_000BF150, 0u); /* call 0x000BF150 */

loc_000BEA34: ;
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    edx = eax + eax * 2;
    eax = MEM32(ecx + edx * 8 + 0xC);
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
    ecx = MEM32(eax + 0x28);
    SET_LO8(edx, MEM8(ecx));
    MEM8(esi + 3) = LO8(edx);
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + 1;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    SET_LO16(edx, MEM16(ecx));
    MEM16(esi + 4) = LO16(edx);
    edx = MEM32(eax + 0x28);
    ebp = 2;
    _fb = (uint32_t)(ebp) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + ebp;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax + 0x28) = edx;
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    SET_LO16(edx, MEM16(ecx));
    MEM16(esi + 6) = LO16(edx);
    _fb = (uint32_t)(ebp) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + ebp;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    SET_LO16(edx, MEM16(ecx));
    MEM16(esi + 8) = LO16(edx);
    _fb = (uint32_t)(ebp) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + ebp;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    SET_LO8(edx, MEM8(ecx));
    MEM8(esi + 0xA) = LO8(edx);
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + 1;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    edx = MEM32(ecx);
    MEM32(esi + 0xC) = edx;
    edx = MEM32(eax + 0x28);
    edi = 4;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + edi;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax + 0x28) = edx;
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
    MEM32(esi + 0x3C) = edx;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + edi;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    SET_LO8(edx, MEM8(ecx));
    MEM8(esi + 0x40) = LO8(edx);
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + 1;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    edx = MEM32(ecx);
    MEM32(esi + 0x44) = edx;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + edi;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    edx = MEM32(ecx);
    MEM32(esi + 0x48) = edx;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + edi;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    edx = MEM32(ecx);
    MEM32(esi + 0x4C) = edx;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + edi;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    edx = MEM32(ecx);
    MEM32(esi + 0x50) = edx;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + edi;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    edx = MEM32(ecx);
    MEM32(esi + 0x54) = edx;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + edi;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    edx = MEM32(ecx);
    MEM32(esi + 0x58) = edx;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + edi;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    edx = MEM32(ecx);
    MEM32(esi + 0x5C) = edx;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + edi;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    edx = MEM32(ecx);
    MEM32(esi + 0x60) = edx;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + edi;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    edx = MEM32(ecx);
    MEM32(esi + 0x64) = edx;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + edi;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    edx = MEM32(ecx);
    MEM32(esi + 0x68) = edx;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + edi;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    edx = MEM32(ecx);
    MEM32(esi + 0x6C) = edx;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + edi;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    edx = MEM32(ecx);
    MEM32(esi + 0x70) = edx;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + edi;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    edx = MEM32(ecx);
    MEM32(esi + 0x74) = edx;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + edi;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    edx = MEM32(ecx);
    MEM32(esi + 0x78) = edx;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + edi;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    edx = MEM32(ecx);
    MEM32(esi + 0x7C) = edx;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + edi;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    edx = MEM32(ecx);
    MEM32(esi + 0x80) = edx;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + edi;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    edx = MEM32(ecx);
    MEM32(esi + 0x84) = edx;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + edi;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    edx = MEM32(ecx);
    MEM32(esi + 0x88) = edx;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + edi;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    edx = MEM32(ecx);
    MEM32(esi + 0x8C) = edx;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + edi;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    edx = MEM32(ecx);
    MEM32(esi + 0x90) = edx;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + edi;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    edx = MEM32(ecx);
    MEM32(esi + 0x94) = edx;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + edi;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    edx = MEM32(ecx);
    MEM32(esi + 0x98) = edx;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + edi;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    SET_LO8(edx, MEM8(ecx));
    MEM8(esi + 0x1C) = LO8(edx);
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + 1;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    SET_LO8(eax, MEM8(esi + 0x1C));
    ecx = MEM32(0x22D4C0);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 1 (8-bit) */
    eax = MEM32(ecx + 0x281C);
    if (CMP_NE(_fa, _fb)) goto loc_000BEFBA; /* jne: not equal / not zero */

loc_000BEF44: ;
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x2C);
    ebx = MEM32(ecx);
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + edi;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, 0xFFFFFFFFu (32-bit) */
    MEM32(eax + 0x2C) = ecx;
    if (CMP_EQ(_fa, _fb)) goto loc_000BEFAC; /* je: equal / zero */

loc_000BEF5A: ;
    ecx = MEM32(0x22D4C0);
    eax = ebx;
    PUSH32(esp, 0x000BEF67u); RECOMP_ABI_CALL_POP(0x0001A9C0u, sub_0001A9C0, 0u); /* call 0x0001A9C0 */

loc_000BEF67: ;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0x5313) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0x5313 (16-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000BF13B; /* je: equal / zero */

loc_000BEF71: ;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0x50E1) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0x50E1 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000BEFAC; /* jne: not equal / not zero */

loc_000BEF77: ;
    edi = esi + 0x20;
    PUSH32(esp, edi);
    PUSH32(esp, 0);
    PUSH32(esp, ebx);
    ebx = MEM32(0x22D4C8);
    eax = 0xFFFFFFF;
    ecx = ebp;
    PUSH32(esp, 0x000BEF90u); RECOMP_ABI_CALL_POP(0x000112C0u, sub_000112C0, 12u); /* call 0x000112C0 */

loc_000BEF90: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    eax = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000BF13D; /* jne: not equal / not zero */

loc_000BEF9A: ;
    ecx = MEM32(0x241474);
    MEM32(edi) = ecx;
    edi = ecx;
    MEM16(edi) = MEM16(edi) + 1;
    _fa = (uint32_t)(MEM16(edi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

loc_000BEFAC: ;
    POP32(esp, edi);
    MEM32(esi + 0x20) = 0;
    eax = esi;
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

loc_000BEFBA: ;
    edx = eax + eax * 2;
    eax = MEM32(ecx + edx * 8 + 0xC);
    ecx = MEM32(eax + 0x2C);
    ebx = MEM32(ecx);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, 0xFFFFFFFFu (32-bit) */
    MEM32(eax + 0x2C) = ecx;
    if (CMP_EQ(_fa, _fb)) goto loc_000BF001; /* je: equal / zero */

loc_000BEFD1: ;
    ecx = MEM32(0x22D4C0);
    eax = ebx;
    PUSH32(esp, 0x000BEFDEu); RECOMP_ABI_CALL_POP(0x0001A9C0u, sub_0001A9C0, 0u); /* call 0x0001A9C0 */

loc_000BEFDE: ;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0x1E4F) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0x1E4F (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000BF001; /* jne: not equal / not zero */

loc_000BEFE4: ;
    eax = esi + 0x20;
    PUSH32(esp, eax);
    PUSH32(esp, 0);
    PUSH32(esp, ebx);
    ebx = MEM32(0x22D4C8);
    eax = 0xFFFFFFF;
    ecx = ebp;
    PUSH32(esp, 0x000BEFFDu); RECOMP_ABI_CALL_POP(0x000112C0u, sub_000112C0, 12u); /* call 0x000112C0 */

loc_000BEFFD: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000BF008; /* jne: not equal / not zero */

loc_000BF001: ;
    MEM32(esi + 0x20) = 0;

loc_000BF008: ;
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
    ecx = MEM32(eax + 0x28);
    SET_LO16(ecx, MEM16(ecx));
    MEM16(esi + 0x9E) = LO16(ecx);
    _fb = (uint32_t)(ebp) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + ebp;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    ecx = MEM32(ecx);
    MEM32(esi + 0xAC) = ecx;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + edi;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    ecx = MEM32(ecx);
    MEM32(esi + 0xB0) = ecx;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + edi;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    ecx = MEM32(ecx);
    MEM32(esi + 0xB4) = ecx;
    ecx = MEM32(eax + 0x28);
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + edi;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), 0 (8-bit) */
    MEM32(eax + 0x28) = ecx;
    if (CMP_BE(_fa, _fb)) goto loc_000BF13B; /* jbe: below or equal (unsigned <=) */

loc_000BF0B7: ;
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    edx = eax + eax * 2;
    eax = MEM32(ecx + edx * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    edx = MEM32(ecx);
    MEM32(esi + 0xA0) = edx;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + edi;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    edx = MEM32(ecx);
    MEM32(esi + 0xA4) = edx;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + edi;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    edx = MEM32(ecx);
    MEM32(esi + 0xA8) = edx;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + edi;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    edx = MEM32(ecx);
    MEM32(esi + 0xB8) = edx;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + edi;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000BF13B: ;
    eax = esi;

loc_000BF13D: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_000BF150
 * Original: 0x000BF150 - 0x000BF239 (233 bytes, 58 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000BF150(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000BF150: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edx = 0x3F4CCCCD;
    PUSH32(esp, esi);
    esi = 0x3F800000;
    MEM32(eax + 0x48) = esi;
    MEM32(eax + 0x4C) = esi;
    MEM32(eax + 0x50) = esi;
    MEM32(eax + 0x6C) = esi;
    MEM32(eax + 0x84) = esi;
    MEM16(eax) = LO16(ecx);
    MEM8(eax + 2) = LO8(ecx);
    MEM8(eax + 3) = LO8(ecx);
    MEM16(eax + 4) = LO16(ecx);
    MEM16(eax + 6) = LO16(ecx);
    MEM16(eax + 8) = 8;
    MEM8(eax + 0xA) = LO8(ecx);
    MEM32(eax + 0xC) = ecx;
    MEM32(eax + 0x10) = ecx;
    MEM32(eax + 0x14) = ecx;
    MEM32(eax + 0x18) = ecx;
    MEM8(eax + 0x1C) = 1;
    MEM32(eax + 0x20) = ecx;
    MEM32(eax + 0x24) = ecx;
    MEM32(eax + 0x28) = ecx;
    MEM32(eax + 0x2C) = ecx;
    MEM32(eax + 0x30) = ecx;
    MEM32(eax + 0x34) = ecx;
    MEM32(eax + 0x38) = ecx;
    MEM32(eax + 0x3C) = edx;
    MEM8(eax + 0x40) = LO8(ecx);
    MEM32(eax + 0x44) = ecx;
    MEM32(eax + 0x54) = edx;
    MEM32(eax + 0x58) = edx;
    MEM32(eax + 0x5C) = edx;
    MEM32(eax + 0x60) = ecx;
    MEM32(eax + 0x64) = ecx;
    MEM32(eax + 0x68) = ecx;
    MEM32(eax + 0x70) = ecx;
    MEM32(eax + 0x74) = edx;
    MEM32(eax + 0x78) = ecx;
    MEM32(eax + 0x7C) = ecx;
    MEM32(eax + 0x80) = ecx;
    MEM32(eax + 0x88) = ecx;
    MEM32(eax + 0x8C) = edx;
    MEM32(eax + 0x90) = ecx;
    MEM32(eax + 0x94) = ecx;
    MEM32(eax + 0x98) = ecx;
    MEM16(eax + 0x9E) = LO16(ecx);
    MEM32(eax + 0xAC) = ecx;
    MEM32(eax + 0xB0) = ecx;
    MEM32(eax + 0xB4) = ecx;
    MEM32(eax + 0xA0) = ecx;
    MEM32(eax + 0xA4) = ecx;
    MEM32(eax + 0xA8) = ecx;
    MEM32(eax + 0xB8) = 0x3F000000;
    MEM16(eax + 0x9C) = 0x3FF;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000BF240
 * Original: 0x000BF240 - 0x000BF257 (23 bytes, 6 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000BF240(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000BF240: ;
    PUSH32(esp, 8);
    PUSH32(esp, 0x000BF247u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_000BF247: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM16(eax) = 0;
    MEM32(eax + 4) = 0;
    esp += 4; return; /* ret */

}

/**
 * sub_000BF260
 * Original: 0x000BF260 - 0x000BF2A0 (64 bytes, 24 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000BF260(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000BF260: ;
    PUSH32(esp, edi);
    edi = ecx;
    MEM16(edi) = MEM16(edi) - 1;
    _fa = (uint32_t)(MEM16(edi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    SET_LO16(eax, MEM16(edi));
    if ((_fa != 0)) goto loc_000BF29E; /* jne: not equal / not zero */

loc_000BF26B: ;
    PUSH32(esp, esi);
    esi = MEM32(edi + 4);
    PUSH32(esp, 0);
    ecx = esi;
    PUSH32(esp, 0x000BF278u); RECOMP_ABI_CALL_POP(0x0009E970u, sub_0009E970, 4u); /* call 0x0009E970 */

loc_000BF278: ;
    ecx = MEM32(esi + 0xC);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000BF284; /* je: equal / zero */

loc_000BF27F: ;
    PUSH32(esp, 0x000BF284u); RECOMP_ABI_CALL_POP(0x000BF260u, sub_000BF260, 0u); /* call 0x000BF260 */

loc_000BF284: ;
    PUSH32(esp, 0x000BF289u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_000BF289: ;
    eax = MEM32(0x22D4C0);
    PUSH32(esp, eax);
    eax = edi;
    PUSH32(esp, 0x000BF296u); RECOMP_ABI_CALL_POP(0x0001AAB0u, sub_0001AAB0, 4u); /* call 0x0001AAB0 */

loc_000BF296: ;
    esi = edi;
    PUSH32(esp, 0x000BF29Du); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_000BF29D: ;
    POP32(esp, esi);

loc_000BF29E: ;
    POP32(esp, edi);
    esp += 4; return; /* ret */

}

/**
 * sub_000BF2E0
 * Original: 0x000BF2E0 - 0x000BF3B1 (209 bytes, 79 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000BF2E0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000BF2E0: ;
    PUSH32(esp, ecx);
    eax = MEM32(0x22D4C0);
    PUSH32(esp, esi);
    ecx = eax;
    _fb = (uint32_t)(0x281C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x281C;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, edi);
    edi = MEM32(esp + 0x10);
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
    if (CMP_NE(_fa, _fb)) goto loc_000BF325; /* jne: not equal / not zero */

loc_000BF316: ;
    ecx = MEM32(ecx + 0x24);
    POP32(esp, edi);
    MEM32(ecx) = 0;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    POP32(esp, esi);
    POP32(esp, ecx);
    esp += 4; return; /* ret */

loc_000BF325: ;
    ecx = MEM32(ecx + 0x1C);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000BF332; /* jne: not equal / not zero */

loc_000BF32C: ;
    POP32(esp, edi);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    POP32(esp, esi);
    POP32(esp, ecx);
    esp += 4; return; /* ret */

loc_000BF332: ;
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    edx = eax + eax * 2;
    eax = MEM32(ecx + edx * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    PUSH32(esp, ebx);
    SET_LO8(ebx, MEM8(ecx));
    PUSH32(esp, ebp);
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    PUSH32(esp, 8);
    MEM8(esp + 0x17) = LO8(ebx);
    MEM32(eax + 0x28) = ecx;
    PUSH32(esp, 0x000BF35Bu); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_000BF35B: ;
    esi = eax;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM16(esi) = 0;
    MEM32(esi + 4) = 0;
    PUSH32(esp, 0x000BF371u); RECOMP_ABI_CALL_POP(0x0009E280u, sub_0009E280, 0u); /* call 0x0009E280 */

loc_000BF371: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esi + 4) = eax;
    PUSH32(esp, 0x000BF37Bu); RECOMP_ABI_CALL_POP(0x0009E4D0u, sub_0009E4D0, 0u); /* call 0x0009E4D0 */

loc_000BF37B: ;
    ebp = ZX8(MEM8(esp + 0x13));
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, 0 (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_000BF3A9; /* jle: less or equal (signed <=) */

loc_000BF386: ;
    goto loc_000BF390;

loc_000BF388: ;
    RECOMP_BACKEDGE();
    edi = MEM32(esp + 0x18);
    /* nop */

loc_000BF390: ;
    eax = MEM32(esi + 4);
    ecx = ZX8(LO8(ebx));
    ecx = (uint32_t)((int32_t)ecx * (int32_t)0x38);
    PUSH32(esp, eax);
    PUSH32(esp, edi);
    edi = ecx + eax + 0x18;
    PUSH32(esp, 0x000BF3A4u); RECOMP_ABI_CALL_POP(0x0009DAB0u, sub_0009DAB0, 8u); /* call 0x0009DAB0 */

loc_000BF3A4: ;
    ebx++;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, ebp (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000BF388; /* jl: less (signed <) */

loc_000BF3A9: ;
    POP32(esp, ebp);
    POP32(esp, ebx);
    POP32(esp, edi);
    eax = esi;
    POP32(esp, esi);
    POP32(esp, ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_000BF3C0
 * Original: 0x000BF3C0 - 0x000BF3C4 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000BF3C0(void)
{

loc_000BF3C0: ;
    eax = MEM32(eax + 4);
    esp += 4; return; /* ret */

}

/**
 * sub_000BF3D0
 * Original: 0x000BF3D0 - 0x000BF3F9 (41 bytes, 18 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000BF3D0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000BF3D0: ;
    PUSH32(esp, esi);
    esi = MEM32(esp + 8);
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000BF3F7; /* je: equal / zero */

loc_000BF3DB: ;
    ecx = MEM32(esp + 0xC);
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000BF3E6u); RECOMP_ABI_CALL_POP(0x00058980u, sub_00058980, 0u); /* call 0x00058980 */

loc_000BF3E6: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000BF3EF; /* je: equal / zero */

loc_000BF3ED: ;
    MEM32(esi) = eax;

loc_000BF3EF: ;
    ecx = MEM32(esi);
    POP32(esp, esi);
    g_seh_ebp = ebp; sub_0009E320(); return; /* tail jmp 0x0009E320 */

loc_000BF3F7: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000BF400
 * Original: 0x000BF400 - 0x000BF404 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000BF400(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000BF400: ;
    MEM16(eax) = MEM16(eax) + 1;
    _fa = (uint32_t)(MEM16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    esp += 4; return; /* ret */

}

/**
 * sub_000BF410
 * Original: 0x000BF410 - 0x000BF494 (132 bytes, 46 insns)
 * CC: cdecl, 3 params, returns float_sse
 * Frame: fpo_leaf
 */
void sub_000BF410(void)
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

loc_000BF410: ;
    PUSH32(esp, ecx);
    fp_push(MEMF(0x20E0A0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esp + 0x10)); /* fdiv dword ptr [esp + 0x10] */
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 8)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_000BF48E; /* jp: parity */

loc_000BF42C: ;
    fp_push(MEMF(esp + 0xC)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_000BF48E; /* jp: parity */

loc_000BF43A: ;
    fp_push(MEMF(esp)); /* fld float */
    fp_top() = -fp_top(); /* fchs */
    fp_push(MEMF(esp + 8)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp st(1) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_000BF48C; /* jne: not equal / not zero */

loc_000BF44C: ;
    fp_push(MEMF(esp + 0xC)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp st(1) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    fp_pop(); /* fstp st(0) */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_000BF48E; /* jne: not equal / not zero */

loc_000BF45B: ;
    fp_push(MEMF(esp + 8)); /* fld float */
    PUSH32(esp, ecx);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x14)); /* fmul dword ptr [esp + 0x14] */
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x000BF46Cu); RECOMP_ABI_CALL_POP(0x000244C0u, sub_000244C0, 0u); /* call 0x000244C0 */

loc_000BF46C: ;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    MEM16(esi) = LO16(eax);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x14)); /* fmul dword ptr [esp + 0x14] */
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x000BF47Fu); RECOMP_ABI_CALL_POP(0x000244C0u, sub_000244C0, 0u); /* call 0x000244C0 */

loc_000BF47F: ;
    MEM16(esi + 2) = LO16(eax);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    SET_LO8(eax, 1);
    POP32(esp, ecx);
    esp += 16; return; /* ret 12 */

loc_000BF48C: ;
    fp_pop(); /* fstp st(0) */

loc_000BF48E: ;
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    POP32(esp, ecx);
    esp += 16; return; /* ret 12 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000BF4A0
 * Original: 0x000BF4A0 - 0x000BF4E8 (72 bytes, 25 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000BF4A0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000BF4A0: ;
    PUSH32(esp, esi);
    esi = MEM32(0x2387EC);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000BF4E6; /* je: equal / zero */

loc_000BF4AB: ;
    eax = esi;
    PUSH32(esp, 0x000BF4B2u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_000BF4B2: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000BF4DE; /* je: equal / zero */

loc_000BF4B7: ;
    ecx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000BF4DE; /* jne: not equal / not zero */

loc_000BF4C7: ;
    edx = MEM32(0x24120C);
    eax = MEM32(edx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_000BF4DE; /* je: equal / zero */

loc_000BF4D6: ;
    esi = eax;
    MEM32(0x2387EC) = esi;

loc_000BF4DE: ;
    eax = esi;
    POP32(esp, esi);
    g_seh_ebp = ebp; sub_000BF700(); return; /* tail jmp 0x000BF700 */

loc_000BF4E6: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000BF4F0
 * Original: 0x000BF4F0 - 0x000BF56C (124 bytes, 48 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: standard_frame
 */
void sub_000BF4F0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000BF4F0: ;
    PUSH32(esp, ebp);
    ebp = MEM32(0x24120C);
    PUSH32(esp, esi);
    esi = MEM32(ebx);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000BF52F; /* je: equal / zero */

loc_000BF4FE: ;
    eax = esi;
    PUSH32(esp, 0x000BF505u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_000BF505: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000BF526; /* je: equal / zero */

loc_000BF50A: ;
    ecx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000BF526; /* jne: not equal / not zero */

loc_000BF51A: ;
    eax = MEM32(ebp + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_000BF526; /* je: equal / zero */

loc_000BF524: ;
    MEM32(ebx) = eax;

loc_000BF526: ;
    PUSH32(esp, edi);
    edi = MEM32(ebx);
    PUSH32(esp, 0x000BF52Eu); RECOMP_ABI_CALL_POP(0x000C65E0u, sub_000C65E0, 0u); /* call 0x000C65E0 */

loc_000BF52E: ;
    POP32(esp, edi);

loc_000BF52F: ;
    esi = MEM32(ebx + 4);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000BF569; /* je: equal / zero */

loc_000BF536: ;
    eax = esi;
    PUSH32(esp, 0x000BF53Du); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_000BF53D: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000BF55F; /* je: equal / zero */

loc_000BF542: ;
    ecx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000BF55F; /* jne: not equal / not zero */

loc_000BF552: ;
    eax = MEM32(ebp + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_000BF55F; /* je: equal / zero */

loc_000BF55C: ;
    MEM32(ebx + 4) = eax;

loc_000BF55F: ;
    eax = MEM32(ebx + 4);
    POP32(esp, esi);
    POP32(esp, ebp);
    g_seh_ebp = ebp; sub_000C68B0(); return; /* tail jmp 0x000C68B0 */

loc_000BF569: ;
    POP32(esp, esi);
    POP32(esp, ebp);
    esp += 4; return; /* ret */

}

/**
 * sub_000BF570
 * Original: 0x000BF570 - 0x000BF5F1 (129 bytes, 47 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000BF570(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000BF570: ;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = eax;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    PUSH32(esp, edi);
    if (CMP_EQ(_fa, _fb)) goto loc_000BF5AA; /* je: equal / zero */

loc_000BF57C: ;
    edx = MEM32(0x22D4C0);
    ecx = eax;
    ecx = ecx >> 23;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = ecx + ecx * 2;
    ecx = MEM32(edx + ecx * 8 + 0xC);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000BF596; /* jne: not equal / not zero */

loc_000BF592: ;
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    goto loc_000BF5A5;

loc_000BF596: ;
    ecx = MEM32(ecx + 0x18);
    eax = eax & 0x7FFFFF;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    eax = eax + eax * 2;
    edi = MEM32(ecx + eax * 4 + 8);

loc_000BF5A5: ;
    PUSH32(esp, 0x000BF5AAu); RECOMP_ABI_CALL_POP(0x000BE260u, sub_000BE260, 0u); /* call 0x000BE260 */

loc_000BF5AA: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 8;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ebx = 8;

loc_000BF5B2: ;
    RECOMP_BACKEDGE();
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000BF5E7; /* je: equal / zero */

loc_000BF5B9: ;
    ecx = eax;
    ecx = ecx >> 23;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = ecx + ecx * 2;
    ecx = MEM32(0x22D4C0);
    ecx = MEM32(ecx + edx * 8 + 0xC);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000BF5D3; /* jne: not equal / not zero */

loc_000BF5CF: ;
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    goto loc_000BF5E2;

loc_000BF5D3: ;
    eax = eax & 0x7FFFFF;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    edx = eax + eax * 2;
    eax = MEM32(ecx + 0x18);
    edi = MEM32(eax + edx * 4 + 8);

loc_000BF5E2: ;
    PUSH32(esp, 0x000BF5E7u); RECOMP_ABI_CALL_POP(0x000BE260u, sub_000BE260, 0u); /* call 0x000BE260 */

loc_000BF5E7: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 8;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ebx--;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_000BF5B2; /* jne: not equal / not zero */

loc_000BF5ED: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_000BF600
 * Original: 0x000BF600 - 0x000BF69B (155 bytes, 51 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000BF600(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000BF600: ;
    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    PUSH32(esp, 0x4C0);
    PUSH32(esp, 0x000BF60Fu); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_000BF60F: ;
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(eax + 4) = edx;
    MEM32(eax + 8) = edx;
    MEM32(eax + 0x10) = 1;
    MEM32(eax + 0x14) = edx;
    MEM32(eax + 0x18) = 0x3F800000;
    MEM32(eax + 0x1C) = edx;
    MEM32(eax + 0x4B8) = edx;
    MEM16(eax + 0x4BC) = LO16(edx);
    MEM16(eax + 0x4BE) = LO16(edx);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ebp = eax + 0x30;
    edi = edi | 0xFFFFFFFFu;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM8(eax) = 0x5C;
    MEM8(eax + 0x26) = LO8(edx);
    MEM32(eax + 0x28) = edx;
    MEM32(eax + 0x2C) = edx;
    MEM32(ebp) = edi;
    ecx = eax + 0x38;
    esi = 8;
    /* nop */

loc_000BF660: ;
    RECOMP_BACKEDGE();
    MEM32(ecx + -4) = edi;
    MEM32(ecx) = edi;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 8;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esi--;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_000BF660; /* jne: not equal / not zero */

loc_000BF66B: ;
    ebx = eax + 0x74;
    MEM32(esp + 0x10) = 0x10;

loc_000BF676: ;
    RECOMP_BACKEDGE();
    edi = ebx;
    ecx = 0x11;
    esi = ebp;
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
    ecx = MEM32(esp + 0x10);
    _fb = (uint32_t)(0x44) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + 0x44;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM32(esp + 0x10) = ecx;
    if ((_fa != 0)) goto loc_000BF676; /* jne: not equal / not zero */

loc_000BF68F: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    MEM32(eax + 0x4B4) = edx;
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_000BF6A0
 * Original: 0x000BF6A0 - 0x000BF6F4 (84 bytes, 26 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000BF6A0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000BF6A0: ;
    PUSH32(esp, esi);
    esi = MEM32(ebx + 4);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000BF6E5; /* je: equal / zero */

loc_000BF6A8: ;
    MEM16(esi) = MEM16(esi) - 1;
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esi), 0 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000BF6DE; /* jne: not equal / not zero */

loc_000BF6B1: ;
    PUSH32(esp, edi);
    edi = MEM32(esi + 0x1014);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000BF6CB; /* je: equal / zero */

loc_000BF6BC: ;
    PUSH32(esp, 0x000BF6C1u); RECOMP_ABI_CALL_POP(0x000BD0F0u, sub_000BD0F0, 0u); /* call 0x000BD0F0 */

loc_000BF6C1: ;
    MEM32(esi + 0x1014) = 0;

loc_000BF6CB: ;
    eax = MEM32(0x22D4C0);
    PUSH32(esp, eax);
    eax = esi;
    PUSH32(esp, 0x000BF6D8u); RECOMP_ABI_CALL_POP(0x0001AAB0u, sub_0001AAB0, 4u); /* call 0x0001AAB0 */

loc_000BF6D8: ;
    PUSH32(esp, 0x000BF6DDu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_000BF6DD: ;
    POP32(esp, edi);

loc_000BF6DE: ;
    MEM32(ebx + 4) = 0;

loc_000BF6E5: ;
    PUSH32(esp, ebx);
    PUSH32(esp, 0x000BF6EBu); RECOMP_ABI_CALL_POP(0x000C6D70u, sub_000C6D70, 4u); /* call 0x000C6D70 */

loc_000BF6EB: ;
    esi = ebx;
    PUSH32(esp, 0x000BF6F2u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_000BF6F2: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000BF700
 * Original: 0x000BF700 - 0x000BF7CF (207 bytes, 73 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000BF700(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000BF700: ;
    PUSH32(esp, esi);
    esi = eax;
    eax = MEM32(esi + -4);
    eax = eax >> 30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_000BF7CD; /* jne: not equal / not zero */

loc_000BF711: ;
    ecx = MEM32(esi + -4);
    PUSH32(esp, ebx);
    ebx = MEM32(0x24120C);
    PUSH32(esp, ebp);
    ebp = MEM32(0x241208);
    ecx = ecx | 0x40000000;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    PUSH32(esp, edi);
    MEM32(esi + -4) = ecx;
    edi = MEM32(esi + 4);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000BF75E; /* je: equal / zero */

loc_000BF733: ;
    eax = edi;
    PUSH32(esp, 0x000BF73Au); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_000BF73A: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000BF756; /* je: equal / zero */

loc_000BF73F: ;
    ecx = MEM32(ebp + eax * 4);
    edx = edi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000BF756; /* jne: not equal / not zero */

loc_000BF74A: ;
    eax = MEM32(ebx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + edi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_000BF756; /* je: equal / zero */

loc_000BF753: ;
    MEM32(esi + 4) = eax;

loc_000BF756: ;
    edi = MEM32(esi + 4);
    PUSH32(esp, 0x000BF75Eu); RECOMP_ABI_CALL_POP(0x000BE260u, sub_000BE260, 0u); /* call 0x000BE260 */

loc_000BF75E: ;
    edi = MEM32(esi + 8);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000BF790; /* je: equal / zero */

loc_000BF765: ;
    eax = edi;
    PUSH32(esp, 0x000BF76Cu); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_000BF76C: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000BF788; /* je: equal / zero */

loc_000BF771: ;
    ecx = MEM32(ebp + eax * 4);
    edx = edi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000BF788; /* jne: not equal / not zero */

loc_000BF77C: ;
    eax = MEM32(ebx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + edi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_000BF788; /* je: equal / zero */

loc_000BF785: ;
    MEM32(esi + 8) = eax;

loc_000BF788: ;
    edi = MEM32(esi + 8);
    PUSH32(esp, 0x000BF790u); RECOMP_ABI_CALL_POP(0x000BE260u, sub_000BE260, 0u); /* call 0x000BE260 */

loc_000BF790: ;
    eax = esi + 0x30;
    PUSH32(esp, 0x000BF798u); RECOMP_ABI_CALL_POP(0x000BF570u, sub_000BF570, 0u); /* call 0x000BF570 */

loc_000BF798: ;
    eax = MEM32(esi + 0x4B4);
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_000BF7BC; /* jle: less or equal (signed <=) */

loc_000BF7A4: ;
    ebx = esi + 0x74;

loc_000BF7A7: ;
    RECOMP_BACKEDGE();
    eax = ebx;
    PUSH32(esp, 0x000BF7AEu); RECOMP_ABI_CALL_POP(0x000BF570u, sub_000BF570, 0u); /* call 0x000BF570 */

loc_000BF7AE: ;
    eax = MEM32(esi + 0x4B4);
    edi++;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(0x44) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + 0x44;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, eax (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000BF7A7; /* jl: less (signed <) */

loc_000BF7BC: ;
    PUSH32(esp, 0);
    _fb = (uint32_t)(0x4B8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x4B8;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, esi);
    PUSH32(esp, 0x000BF7CAu); RECOMP_ABI_CALL_POP(0x000C00F0u, sub_000C00F0, 8u); /* call 0x000C00F0 */

loc_000BF7CA: ;
    POP32(esp, edi);
    POP32(esp, ebp);
    POP32(esp, ebx);

loc_000BF7CD: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000BF7D0
 * Original: 0x000BF7D0 - 0x000BF7D4 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000BF7D0(void)
{

loc_000BF7D0: ;
    MEM32(eax + 0x30) = ecx;
    esp += 4; return; /* ret */

}

/**
 * sub_000BF7E0
 * Original: 0x000BF7E0 - 0x000BF7EF (15 bytes, 4 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000BF7E0(void)
{

loc_000BF7E0: ;
    MEM32(ecx + eax * 8 + 0x34) = edx;
    edx = MEM32(esp + 4);
    MEM32(ecx + eax * 8 + 0x38) = edx;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000BF7F0
 * Original: 0x000BF7F0 - 0x000BF83E (78 bytes, 33 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000BF7F0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000BF7F0: ;
    PUSH32(esp, ebx);
    ebx = ecx;
    ecx = MEM32(eax + 0xC);
    edx = MEM32(ecx);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, edi);
    MEM32(eax + 0xC) = ecx;
    MEM32(ebx + 0x30) = edx;
    ecx = ebx + 0x38;
    edi = 8;
    PUSH32(esp, esi);
    goto loc_000BF810;

    /* nop */

loc_000BF810: ;
    RECOMP_BACKEDGE();
    edx = MEM32(eax);
    edx = MEM32(edx);
    MEM32(ecx + -4) = edx;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax) = MEM32(eax) + 4;
    _fa = (uint32_t)(MEM32(eax)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edx = MEM32(eax + 0xC);
    esi = MEM32(edx);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 4;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax + 0xC) = edx;
    MEM32(ecx) = esi;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 8;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi--;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_000BF810; /* jne: not equal / not zero */

loc_000BF82D: ;
    eax = MEM32(ebx + 0x30);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    POP32(esp, esi);
    if (CMP_EQ(_fa, _fb)) goto loc_000BF83B; /* je: equal / zero */

loc_000BF836: ;
    PUSH32(esp, 0x000BF83Bu); RECOMP_ABI_CALL_POP(0x000BFA70u, sub_000BFA70, 0u); /* call 0x000BFA70 */

loc_000BF83B: ;
    POP32(esp, edi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_000BF840
 * Original: 0x000BF840 - 0x000BF96C (300 bytes, 98 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000BF840(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000BF840: ;
    eax = MEM32(ebx + 0x4B4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x10) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x10 (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000BF96B; /* jge: greater or equal (signed >=) */

loc_000BF84F: ;
    eax = (uint32_t)((int32_t)eax * (int32_t)0x44);
    PUSH32(esp, esi);
    edx = ebx + 0x30;
    PUSH32(esp, edi);
    edi = eax + ebx + 0x74;
    ecx = 0x11;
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
    MEM32(ebx + 0x4B4) = MEM32(ebx + 0x4B4) + 1;
    _fa = (uint32_t)(MEM32(ebx + 0x4B4)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    ecx = MEM32(edx);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000BF883; /* je: equal / zero */

loc_000BF871: ;
    edx = MEM32(0x22D4C0);
    PUSH32(esp, 0x000BF87Cu); RECOMP_ABI_CALL_POP(0x00024AE0u, sub_00024AE0, 0u); /* call 0x00024AE0 */

loc_000BF87C: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000BF883; /* je: equal / zero */

loc_000BF880: ;
    MEM16(eax) = MEM16(eax) + 1;
    _fa = (uint32_t)(MEM16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */

loc_000BF883: ;
    edx = ebx + 0x40;
    esi = 2;
    goto loc_000BF890;

    /* nop */

loc_000BF890: ;
    RECOMP_BACKEDGE();
    eax = MEM32(edx + -8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000BF8C4; /* je: equal / zero */

loc_000BF898: ;
    edi = MEM32(0x22D4C0);
    ecx = eax;
    ecx = ecx >> 23;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = ecx + ecx * 2;
    ecx = MEM32(edi + ecx * 8 + 0xC);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000BF8C4; /* je: equal / zero */

loc_000BF8AE: ;
    ecx = MEM32(ecx + 0x18);
    eax = eax & 0x7FFFFF;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 4 + 8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000BF8C4; /* je: equal / zero */

loc_000BF8C1: ;
    MEM16(eax) = MEM16(eax) + 1;
    _fa = (uint32_t)(MEM16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */

loc_000BF8C4: ;
    eax = MEM32(edx);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000BF8F7; /* je: equal / zero */

loc_000BF8CB: ;
    edi = MEM32(0x22D4C0);
    ecx = eax;
    ecx = ecx >> 23;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = ecx + ecx * 2;
    ecx = MEM32(edi + ecx * 8 + 0xC);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000BF8F7; /* je: equal / zero */

loc_000BF8E1: ;
    ecx = MEM32(ecx + 0x18);
    eax = eax & 0x7FFFFF;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 4 + 8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000BF8F7; /* je: equal / zero */

loc_000BF8F4: ;
    MEM16(eax) = MEM16(eax) + 1;
    _fa = (uint32_t)(MEM16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */

loc_000BF8F7: ;
    eax = MEM32(edx + 8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000BF92B; /* je: equal / zero */

loc_000BF8FF: ;
    edi = MEM32(0x22D4C0);
    ecx = eax;
    ecx = ecx >> 23;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = ecx + ecx * 2;
    ecx = MEM32(edi + ecx * 8 + 0xC);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000BF92B; /* je: equal / zero */

loc_000BF915: ;
    ecx = MEM32(ecx + 0x18);
    eax = eax & 0x7FFFFF;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 4 + 8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000BF92B; /* je: equal / zero */

loc_000BF928: ;
    MEM16(eax) = MEM16(eax) + 1;
    _fa = (uint32_t)(MEM16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */

loc_000BF92B: ;
    eax = MEM32(edx + 0x10);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000BF95F; /* je: equal / zero */

loc_000BF933: ;
    edi = MEM32(0x22D4C0);
    ecx = eax;
    ecx = ecx >> 23;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = ecx + ecx * 2;
    ecx = MEM32(edi + ecx * 8 + 0xC);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000BF95F; /* je: equal / zero */

loc_000BF949: ;
    ecx = MEM32(ecx + 0x18);
    eax = eax & 0x7FFFFF;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 4 + 8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000BF95F; /* je: equal / zero */

loc_000BF95C: ;
    MEM16(eax) = MEM16(eax) + 1;
    _fa = (uint32_t)(MEM16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */

loc_000BF95F: ;
    _fb = (uint32_t)(0x20) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 0x20;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esi--;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_000BF890; /* jne: not equal / not zero */

loc_000BF969: ;
    POP32(esp, edi);
    POP32(esp, esi);

loc_000BF96B: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000BF970
 * Original: 0x000BF970 - 0x000BFA2F (191 bytes, 64 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000BF970(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000BF970: ;
    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    ebx = ecx;
    esi = eax;
    eax = MEM32(ebx + 0x4B4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_000BFA2B; /* jle: less or equal (signed <=) */

loc_000BF985: ;
    eax = (uint32_t)((int32_t)eax * (int32_t)0x44);
    eax = MEM32(eax + ebx + 0x30);
    PUSH32(esp, 0x000BF991u); RECOMP_ABI_CALL_POP(0x000BFA70u, sub_000BFA70, 0u); /* call 0x000BFA70 */

loc_000BF991: ;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000BF9A9; /* jl: less (signed <) */

loc_000BF995: ;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(1) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 1 (32-bit) */
    if (CMP_G(_fas, _fbs)) goto loc_000BF9A9; /* jg: greater (signed >) */

loc_000BF99A: ;
    eax = MEM32(ebx + 0x4B4);
    eax = (uint32_t)((int32_t)eax * (int32_t)0x44);
    esi = eax + ebx + 0x30;
    goto loc_000BF9AD;

loc_000BF9A9: ;
    esi = MEM32(esp + 8);

loc_000BF9AD: ;
    ecx = MEM32(esi);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000BF9C8; /* je: equal / zero */

loc_000BF9B4: ;
    edx = MEM32(0x22D4C0);
    PUSH32(esp, 0x000BF9BFu); RECOMP_ABI_CALL_POP(0x00024AE0u, sub_00024AE0, 0u); /* call 0x00024AE0 */

loc_000BF9BF: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000BF9C8; /* je: equal / zero */

loc_000BF9C3: ;
    PUSH32(esp, 0x000BF9C8u); RECOMP_ABI_CALL_POP(0x000BE220u, sub_000BE220, 0u); /* call 0x000BE220 */

loc_000BF9C8: ;
    PUSH32(esp, edi);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 8;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = 8;

loc_000BF9D1: ;
    RECOMP_BACKEDGE();
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000BFA06; /* je: equal / zero */

loc_000BF9D8: ;
    edx = MEM32(0x22D4C0);
    ecx = eax;
    ecx = ecx >> 23;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = ecx + ecx * 2;
    ecx = MEM32(edx + ecx * 8 + 0xC);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000BFA06; /* je: equal / zero */

loc_000BF9EE: ;
    ecx = MEM32(ecx + 0x18);
    eax = eax & 0x7FFFFF;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 4 + 8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000BFA06; /* je: equal / zero */

loc_000BFA01: ;
    PUSH32(esp, 0x000BFA06u); RECOMP_ABI_CALL_POP(0x000BE220u, sub_000BE220, 0u); /* call 0x000BE220 */

loc_000BFA06: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 8;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi--;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_000BF9D1; /* jne: not equal / not zero */

loc_000BFA0C: ;
    eax = MEM32(ebx + 0x4B4);
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM32(ebx + 0x4B4) = eax;
    eax = (uint32_t)((int32_t)eax * (int32_t)0x44);
    esi = eax + ebx + 0x74;
    edi = ebx + 0x30;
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
    POP32(esp, edi);

loc_000BFA2B: ;
    POP32(esp, esi);
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_000BFA30
 * Original: 0x000BFA30 - 0x000BFA67 (55 bytes, 19 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000BFA30(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000BFA30: ;
    ecx = ecx | 0xFFFFFFFFu;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM32(eax + 0x30) = ecx;
    MEM32(eax + 0x34) = ecx;
    MEM32(eax + 0x38) = ecx;
    MEM32(eax + 0x3C) = ecx;
    MEM32(eax + 0x40) = ecx;
    MEM32(eax + 0x44) = ecx;
    MEM32(eax + 0x48) = ecx;
    MEM32(eax + 0x4C) = ecx;
    MEM32(eax + 0x50) = ecx;
    MEM32(eax + 0x54) = ecx;
    MEM32(eax + 0x58) = ecx;
    MEM32(eax + 0x5C) = ecx;
    MEM32(eax + 0x60) = ecx;
    MEM32(eax + 0x64) = ecx;
    MEM32(eax + 0x68) = ecx;
    MEM32(eax + 0x6C) = ecx;
    MEM32(eax + 0x70) = ecx;
    esp += 4; return; /* ret */

}

/**
 * sub_000BFA70
 * Original: 0x000BFA70 - 0x000BFAE8 (120 bytes, 45 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000BFA70(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000BFA70: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000BFA89; /* jne: not equal / not zero */

loc_000BFA75: ;
    eax = MEM32(ebx + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000BFAE7; /* je: equal / zero */

loc_000BFA7C: ;
    PUSH32(esp, 0x000BFA81u); RECOMP_ABI_CALL_POP(0x000BE220u, sub_000BE220, 0u); /* call 0x000BE220 */

loc_000BFA81: ;
    MEM32(ebx + 4) = 0;
    esp += 4; return; /* ret */

loc_000BFA89: ;
    PUSH32(esp, esi);
    ecx = eax;
    ecx = ecx >> 23;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, edi);
    edi = MEM32(0x22D4C0);
    edx = ecx + ecx * 2;
    esi = MEM32(edi + edx * 8 + 0xC);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000BFAE5; /* je: equal / zero */

loc_000BFAA1: ;
    eax = eax & 0x7FFFFF;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    edx = eax + eax * 2;
    eax = MEM32(esi + 0x18);
    edx = edx << 2;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    esi = MEM32(eax + edx + 8);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000BFAE5; /* je: equal / zero */

loc_000BFAB7: ;
    eax = MEM32(ebx + 4);
    ecx = ecx + ecx * 2;
    ecx = MEM32(edi + ecx * 8 + 0xC);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000BFAC9; /* jne: not equal / not zero */

loc_000BFAC5: ;
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    goto loc_000BFAD0;

loc_000BFAC9: ;
    ecx = MEM32(ecx + 0x18);
    edx = MEM32(ecx + edx + 8);

loc_000BFAD0: ;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0 (32-bit) */
    MEM32(ebx + 4) = edx;
    if (CMP_EQ(_fa, _fb)) goto loc_000BFADA; /* je: equal / zero */

loc_000BFAD7: ;
    MEM16(edx) = MEM16(edx) + 1;
    _fa = (uint32_t)(MEM16(edx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */

loc_000BFADA: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000BFAE5; /* je: equal / zero */

loc_000BFADE: ;
    POP32(esp, edi);
    POP32(esp, esi);
    g_seh_ebp = ebp; sub_000BE220(); return; /* tail jmp 0x000BE220 */

loc_000BFAE5: ;
    POP32(esp, edi);
    POP32(esp, esi);

loc_000BFAE7: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000BFAF0
 * Original: 0x000BFAF0 - 0x000BFB3D (77 bytes, 32 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000BFAF0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000BFAF0: ;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0xFFFFFFFFu (32-bit) */
    PUSH32(esp, ebx);
    ebx = eax;
    if (CMP_NE(_fa, _fb)) goto loc_000BFB06; /* jne: not equal / not zero */

loc_000BFAF8: ;
    eax = MEM32(ebx + 0x30);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000BFB30; /* je: equal / zero */

loc_000BFAFF: ;
    PUSH32(esp, 0x000BFB04u); RECOMP_ABI_CALL_POP(0x000BFA70u, sub_000BFA70, 0u); /* call 0x000BFA70 */

loc_000BFB04: ;
    POP32(esp, ebx);
    esp += 4; return; /* ret */

loc_000BFB06: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    eax = ebx + 0x38;
    goto loc_000BFB10;

    /* nop */

loc_000BFB10: ;
    RECOMP_BACKEDGE();
    _fa = (uint32_t)(MEM32(eax + -4)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + -4), edx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000BFB1A; /* jne: not equal / not zero */

loc_000BFB15: ;
    _fa = (uint32_t)(MEM32(eax)) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax), 0xFFFFFFFFu (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000BFB32; /* jne: not equal / not zero */

loc_000BFB1A: ;
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 8;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(8) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 8 (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000BFB10; /* jl: less (signed <) */

loc_000BFB23: ;
    eax = MEM32(ebx + 0x30);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000BFB30; /* je: equal / zero */

loc_000BFB2B: ;
    PUSH32(esp, 0x000BFB30u); RECOMP_ABI_CALL_POP(0x000BFA70u, sub_000BFA70, 0u); /* call 0x000BFA70 */

loc_000BFB30: ;
    POP32(esp, ebx);
    esp += 4; return; /* ret */

loc_000BFB32: ;
    eax = MEM32(ebx + ecx * 8 + 0x38);
    PUSH32(esp, 0x000BFB3Bu); RECOMP_ABI_CALL_POP(0x000BFA70u, sub_000BFA70, 0u); /* call 0x000BFA70 */

loc_000BFB3B: ;
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_000BFB40
 * Original: 0x000BFB40 - 0x000BFB71 (49 bytes, 13 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000BFB40(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_000BFB40: ;
    PUSH32(esp, ecx);
    eax = MEM32(ecx + 4);
    fp_push(MEMF(eax + 0x418)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x414)); /* fsub dword ptr [eax + 0x414] */
    eax = MEM32(eax + 0x1014);
    edx = MEM32(eax + 0xBC);
    eax = ZX16(MEM16(edx + 6));
    MEM32(esp) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * (double)SMEM32(esp)); /* fimul dword ptr [esp] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E0A4)); /* fmul dword ptr [0x20e0a4] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x18)); /* fmul dword ptr [ecx + 0x18] */
    POP32(esp, ecx);
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000BFB80
 * Original: 0x000BFB80 - 0x000BFBA4 (36 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000BFB80(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000BFB80: ;
    PUSH32(esp, esi);
    esi = MEM32(eax + 4);
    eax = MEM32(esi + 0x1014);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000BFB9C; /* jne: not equal / not zero */

loc_000BFB8E: ;
    PUSH32(esp, 0x000BFB93u); RECOMP_ABI_CALL_POP(0x000BCF40u, sub_000BCF40, 0u); /* call 0x000BCF40 */

loc_000BFB93: ;
    MEM32(esi + 0x1014) = eax;
    MEM16(eax) = MEM16(eax) + 1;
    _fa = (uint32_t)(MEM16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */

loc_000BFB9C: ;
    eax = MEM32(esi + 0x1014);
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000BFBB0
 * Original: 0x000BFBB0 - 0x000BFBBD (13 bytes, 4 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000BFBB0(void)
{

loc_000BFBB0: ;
    edx = MEM32(esp + 4);
    MEM32(eax + 0x10) = ecx;
    MEM32(eax + 0x14) = edx;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000BFBC0
 * Original: 0x000BFBC0 - 0x000BFBD4 (20 bytes, 6 insns)
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000BFBC0(void)
{

loc_000BFBC0: ;
    edx = MEM32(esp + 4);
    MEM8(eax + 0x26) = LO8(ecx);
    ecx = MEM32(esp + 8);
    MEM32(eax + 0x28) = edx;
    MEM32(eax + 0x2C) = ecx;
    esp += 12; return; /* ret 8 */

}

/**
 * sub_000BFBE0
 * Original: 0x000BFBE0 - 0x000BFC4F (111 bytes, 41 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000BFBE0(void)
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

loc_000BFBE0: ;
    PUSH32(esp, ecx);
    edx = MEM32(eax + 4);
    fp_push(MEMF(ecx + 0xC)); /* fld float */
    edx = MEM32(edx + 0x1014);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 8)); /* fsub dword ptr [ecx + 8] */
    PUSH32(esp, esi);
    esi = MEM32(edx + 0xBC);
    edx = ZX16(MEM16(esi + 4));
    MEM32(esp + 4) = edx;
    edx = MEM32(eax + 0x10);
    _fb = (uint32_t)(0) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    edx = edx - 0;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    fp_top() = RECOMP_FP_PC(fp_top() * (double)SMEM32(esp + 4)); /* fimul dword ptr [esp + 4] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E0A8)); /* fmul dword ptr [0x20e0a8] */
    if ((_fa == 0)) goto loc_000BFC44; /* je: equal / zero */

loc_000BFC11: ;
    edx--;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000BFC22; /* je: equal / zero */

loc_000BFC14: ;
    edx--;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000BFC44; /* je: equal / zero */

loc_000BFC17: ;
    fp_pop(); /* fstp st(0) */
    POP32(esp, esi);
    fp_push(MEMF(0x20DF5C)); /* fld float */
    POP32(esp, ecx);
    esp += 4; return; /* ret */

loc_000BFC22: ;
    fp_push(MEMF(ecx + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx)); /* fsub dword ptr [ecx] */
    ecx = ZX16(MEM16(esi + 6));
    MEM32(esp + 4) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() * (double)SMEM32(esp + 4)); /* fimul dword ptr [esp + 4] */
    POP32(esp, esi);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E0A4)); /* fmul dword ptr [0x20e0a4] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    POP32(esp, ecx);
    esp += 4; return; /* ret */

loc_000BFC44: ;
    fp_push(MEMF(eax + 0x18)); /* fld float */
    POP32(esp, esi);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    POP32(esp, ecx);
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000BFC50
 * Original: 0x000BFC50 - 0x000BFCA0 (80 bytes, 27 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000BFC50(void)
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

loc_000BFC50: ;
    PUSH32(esp, ecx);
    ecx = MEM32(eax + 0x10);
    _fb = (uint32_t)(0) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ecx = ecx - 0;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    if ((_fa == 0)) goto loc_000BFC98; /* je: equal / zero */

loc_000BFC59: ;
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000BFC98; /* je: equal / zero */

loc_000BFC5C: ;
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_000BFC98; /* jne: not equal / not zero */

loc_000BFC5F: ;
    ecx = esi;
    PUSH32(esp, 0x000BFC66u); RECOMP_ABI_CALL_POP(0x000BFBE0u, sub_000BFBE0, 0u); /* call 0x000BFBE0 */

loc_000BFC66: ;
    fp_push(MEMF(esi + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 8)); /* fsub dword ptr [esi + 8] */
    ecx = MEM32(eax + 4);
    edx = MEM32(ecx + 0x1014);
    ecx = MEM32(edx + 0xBC);
    edx = ZX16(MEM16(ecx + 4));
    MEM32(esp) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * (double)SMEM32(esp)); /* fimul dword ptr [esp] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E0A8)); /* fmul dword ptr [0x20e0a8] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    POP32(esp, ecx);
    esp += 4; return; /* ret */

loc_000BFC98: ;
    fp_push(MEMF(0x20DF5C)); /* fld float */
    POP32(esp, ecx);
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000BFCF0
 * Original: 0x000BFCF0 - 0x000BFD24 (52 bytes, 22 insns)
 * CC: cdecl, 0 params, returns float_sse
 * Frame: fpo_leaf
 */
void sub_000BFCF0(void)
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

loc_000BFCF0: ;
    eax = ZX16(LO16(eax));
    PUSH32(esp, edi);
    edi = MEM32(esi);
    eax = eax << 5;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + edi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(LO16(edx)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edx), 0 (16-bit) */
    POP32(esp, edi);
    if (CMP_BE(_fa, _fb)) goto loc_000BFD23; /* jbe: below or equal (unsigned <=) */

loc_000BFD01: ;
    edx = ZX16(LO16(edx));

loc_000BFD04: ;
    RECOMP_BACKEDGE();
    fp_push(MEMF(eax)); /* fld float */
    _fb = (uint32_t)(0x20) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x20;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edx--;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx)); /* fadd dword ptr [ecx] */
    MEMF(eax + -32) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + -28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 4)); /* fadd dword ptr [ecx + 4] */
    MEMF(eax + -28) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + -24)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 8)); /* fadd dword ptr [ecx + 8] */
    MEMF(eax + -24) = (float)fp_top(); fp_pop(); /* fstp */
    if ((_fa != 0)) goto loc_000BFD04; /* jne: not equal / not zero */

loc_000BFD23: ;
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000BFD30
 * Original: 0x000BFD30 - 0x000BFDDC (172 bytes, 48 insns)
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000BFD30(void)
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

loc_000BFD30: ;
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, esi);
    esi = eax;
    eax = MEM32(esi + 0x2C);
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000BFD8B; /* je: equal / zero */

loc_000BFD3C: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_000BFDCD; /* jne: not equal / not zero */

loc_000BFD43: ;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x10)); /* fsub dword ptr [esi + 0x10] */
    SET_LO16(edx, MEM16(esi + 0x22));
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(eax, MEM16(esi + 0x28));
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    _fb = (uint32_t)(LO16(eax)) & 0xFFFFu; _fbs = (int32_t)(int16_t)(_fb); /* sub source, before the write */
    SET_LO16(edx, LO16(edx) - LO16(eax));
    _fa = (uint32_t)(LO16(edx)) & 0xFFFFu; _fas = (int32_t)(int16_t)(_fa); /* sub result */
    ecx = esp + 4;
    MEM32(esp + 8) = 0;
    MEMF(esp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0xC) = 0;
    PUSH32(esp, 0x000BFD7Cu); RECOMP_ABI_CALL_POP(0x000BFCF0u, sub_000BFCF0, 0u); /* call 0x000BFCF0 */

loc_000BFD7C: ;
    SET_LO16(eax, MEM16(esi + 0x22));
    MEM16(esi + 0x28) = LO16(eax);
    POP32(esp, esi);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

loc_000BFD8B: ;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x10)); /* fsub dword ptr [esi + 0x10] */
    SET_LO16(edx, MEM16(esi + 0x22));
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(eax, MEM16(esi + 0x28));
    _fb = (uint32_t)(LO16(eax)) & 0xFFFFu; _fbs = (int32_t)(int16_t)(_fb); /* sub source, before the write */
    SET_LO16(edx, LO16(edx) - LO16(eax));
    _fa = (uint32_t)(LO16(edx)) & 0xFFFFu; _fas = (int32_t)(int16_t)(_fa); /* sub result */
    MEMF(esp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = esp + 4;
    MEM32(esp + 8) = 0;
    MEM32(esp + 0xC) = 0;
    PUSH32(esp, 0x000BFDBEu); RECOMP_ABI_CALL_POP(0x000BFCF0u, sub_000BFCF0, 0u); /* call 0x000BFCF0 */

loc_000BFDBE: ;
    SET_LO16(ecx, MEM16(esi + 0x22));
    MEM16(esi + 0x28) = LO16(ecx);
    POP32(esp, esi);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

loc_000BFDCD: ;
    SET_LO16(edx, MEM16(esi + 0x22));
    MEM16(esi + 0x28) = LO16(edx);
    POP32(esp, esi);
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
 * sub_000BFDE0
 * Original: 0x000BFDE0 - 0x000BFE4F (111 bytes, 34 insns)
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000BFDE0(void)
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

loc_000BFDE0: ;
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, esi);
    esi = eax;
    eax = MEM32(esi + 0x30);
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000BFE13; /* je: equal / zero */

loc_000BFDEC: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_000BFE48; /* jne: not equal / not zero */

loc_000BFDEF: ;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x14)); /* fsub dword ptr [esi + 0x14] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x18);
    eax = eax ^ 0x80000000u;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esp + 0x18) = eax;
    MEM32(esp + 0xC) = eax;
    goto loc_000BFE31;

loc_000BFE13: ;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x14)); /* fsub dword ptr [esi + 0x14] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x18);
    eax = eax ^ 0x80000000u;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ecx = eax;
    MEM32(esp + 0x18) = eax;
    MEM32(esp + 0xC) = ecx;

loc_000BFE31: ;
    SET_LO16(edx, MEM16(esi + 0x22));
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ecx = esp + 4;
    MEM32(esp + 8) = eax;
    MEM32(esp + 4) = eax;
    PUSH32(esp, 0x000BFE48u); RECOMP_ABI_CALL_POP(0x000BFCF0u, sub_000BFCF0, 0u); /* call 0x000BFCF0 */

loc_000BFE48: ;
    POP32(esp, esi);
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
 * sub_000BFE50
 * Original: 0x000BFE50 - 0x000C00A9 (601 bytes, 167 insns)
 * CC: cdecl, 4 params, returns float_sse
 * Frame: fpo_leaf
 */
void sub_000BFE50(void)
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

loc_000BFE50: ;
    _fb = (uint32_t)(0x20) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x20;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    ecx = MEM32(eax + 4);
    edx = MEM32(ecx + 0x1014);
    edx = MEM32(edx + 0xBC);
    edx = ZX16(MEM16(edx + 4));
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x28);
    MEM32(esp + 0x28) = edx;
    PUSH32(esp, esi);
    fp_push((double)SMEM32(esp + 0x2C)); /* fild */
    fp_push(MEMF(ebx + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 8)); /* fsub dword ptr [ebx + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E0A8)); /* fmul dword ptr [0x20e0a8] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ecx + 0x418)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 0x414)); /* fsub dword ptr [ecx + 0x414] */
    ecx = MEM32(ecx + 0x1014);
    edx = MEM32(ecx + 0xBC);
    ecx = ZX16(MEM16(edx + 6));
    MEM32(esp + 0x2C) = ecx;
    ecx = ebx;
    fp_top() = RECOMP_FP_PC(fp_top() * (double)SMEM32(esp + 0x2C)); /* fimul dword ptr [esp + 0x2c] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E0A4)); /* fmul dword ptr [0x20e0a4] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x000BFEC1u); RECOMP_ABI_CALL_POP(0x000BFBE0u, sub_000BFBE0, 0u); /* call 0x000BFBE0 */

loc_000BFEC1: ;
    esi = ebx;
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x000BFECCu); RECOMP_ABI_CALL_POP(0x000BFC50u, sub_000BFC50, 0u); /* call 0x000BFC50 */

loc_000BFECC: ;
    MEMF(esp + 0xC) = (float)fp_top(); /* fst */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp)); /* fadd dword ptr [ebp] */
    PUSH32(esp, 0x44800000);
    MEMF(ebp) = (float)fp_top(); fp_pop(); /* fstp */
    eax = ZX16(MEM16(edi + 0x22));
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    MEM16(edi + 0x1A) = MEM16(edi + 0x1A) + 1;
    _fa = (uint32_t)(MEM16(edi + 0x1A)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x34)); /* fsub dword ptr [esp + 0x34] */
    edx = MEM32(edi);
    ecx = MEM32(ebx + 8);
    eax = eax << 5;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEMF(esp + 0x30) = (float)fp_top(); /* fst */
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + edx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edx = MEM32(ebx);
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebp)); /* fld float */
    PUSH32(esp, edx);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x3C)); /* fsub dword ptr [esp + 0x3c] */
    PUSH32(esp, ecx);
    esi = eax + 0x14;
    MEM32(esp + 0x3C) = 0;
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x44) = eax;
    PUSH32(esp, 0x000BFF20u); RECOMP_ABI_CALL_POP(0x000BF410u, sub_000BF410, 12u); /* call 0x000BF410 */

loc_000BFF20: ;
    ecx = MEM32(esp + 0x38);
    eax = MEM32(esp + 0x1C);
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x18)); /* fsub dword ptr [esp + 0x18] */
    edx = ecx;
    MEM32(edx) = eax;
    eax = MEM32(esp + 0x30);
    MEM32(edx + 4) = eax;
    eax = MEM32(esp + 0x14);
    MEM32(edx + 8) = eax;
    MEMF(esp + 0x14) = (float)fp_top(); /* fst */
    MEM32(ecx + 0x10) = 0xFFFFFFFFu;
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    MEM16(edi + 0x22) = MEM16(edi + 0x22) + 1;
    _fa = (uint32_t)(MEM16(edi + 0x22)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    SET_LO16(eax, MEM16(edi + 0x22));
    fp_push(MEMF(ebp)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x34)); /* fsub dword ptr [esp + 0x34] */
    eax = ZX16(LO16(eax));
    MEM32(esp + 0x30) = 0;
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    eax = eax << 5;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = MEM32(edi);
    edx = MEM32(ebx + 8);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(ebx + 4);
    PUSH32(esp, 0x44800000);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    esi = eax + 0x14;
    MEM32(esp + 0x44) = eax;
    PUSH32(esp, 0x000BFF8Fu); RECOMP_ABI_CALL_POP(0x000BF410u, sub_000BF410, 12u); /* call 0x000BF410 */

loc_000BFF8F: ;
    fp_push(MEMF(esp + 8)); /* fld float */
    ecx = MEM32(esp + 0x38);
    eax = MEM32(esp + 0x1C);
    edx = ecx;
    MEM32(edx) = eax;
    eax = MEM32(esp + 0x30);
    MEM32(edx + 4) = eax;
    eax = MEM32(esp + 0x18);
    MEM32(edx + 8) = eax;
    MEM32(ecx + 0x10) = 0xFFFFFFFFu;
    MEM16(edi + 0x22) = MEM16(edi + 0x22) + 1;
    _fa = (uint32_t)(MEM16(edi + 0x22)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp)); /* fadd dword ptr [ebp] */
    SET_LO16(eax, MEM16(edi + 0x22));
    edx = MEM32(edi);
    ecx = MEM32(esp + 0x2C);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x34)); /* fsub dword ptr [esp + 0x34] */
    eax = ZX16(LO16(eax));
    eax = eax << 5;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + edx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(ebx);
    PUSH32(esp, 0x44800000);
    MEM32(esp + 0x34) = ecx;
    ecx = MEM32(ebx + 0xC);
    PUSH32(esp, edx);
    PUSH32(esp, ecx);
    esi = eax + 0x14;
    MEM32(esp + 0x44) = 0;
    MEM32(esp + 0x38) = eax;
    PUSH32(esp, 0x000BFFF9u); RECOMP_ABI_CALL_POP(0x000BF410u, sub_000BF410, 12u); /* call 0x000BF410 */

loc_000BFFF9: ;
    ecx = MEM32(esp + 0x2C);
    eax = MEM32(esp + 0x1C);
    fp_push(MEMF(esp + 8)); /* fld float */
    edx = ecx;
    MEM32(edx) = eax;
    eax = MEM32(esp + 0x38);
    MEM32(edx + 4) = eax;
    eax = MEM32(esp + 0x30);
    MEM32(edx + 8) = eax;
    MEM32(ecx + 0x10) = 0xFFFFFFFFu;
    MEM16(edi + 0x22) = MEM16(edi + 0x22) + 1;
    _fa = (uint32_t)(MEM16(edi + 0x22)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    SET_LO16(eax, MEM16(edi + 0x22));
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp)); /* fadd dword ptr [ebp] */
    edx = MEM32(edi);
    ecx = MEM32(esp + 0x14);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x34)); /* fsub dword ptr [esp + 0x34] */
    eax = ZX16(LO16(eax));
    eax = eax << 5;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + edx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(ebx + 4);
    PUSH32(esp, 0x44800000);
    MEM32(esp + 0x3C) = ecx;
    ecx = MEM32(ebx + 0xC);
    PUSH32(esp, edx);
    PUSH32(esp, ecx);
    esi = eax + 0x14;
    MEM32(esp + 0x38) = 0;
    MEM32(esp + 0x40) = eax;
    PUSH32(esp, 0x000C0064u); RECOMP_ABI_CALL_POP(0x000BF410u, sub_000BF410, 12u); /* call 0x000BF410 */

loc_000C0064: ;
    ecx = MEM32(esp + 0x34);
    eax = MEM32(esp + 0x1C);
    fp_push(MEMF(esp + 0x10)); /* fld float */
    edx = ecx;
    MEM32(edx) = eax;
    eax = MEM32(esp + 0x2C);
    MEM32(edx + 4) = eax;
    eax = MEM32(esp + 0x38);
    MEM32(edx + 8) = eax;
    MEM32(ecx + 0x10) = 0xFFFFFFFFu;
    MEM16(edi + 0x22) = MEM16(edi + 0x22) + 1;
    _fa = (uint32_t)(MEM16(edi + 0x22)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xC)); /* fsub dword ptr [esp + 0xc] */
    POP32(esp, esi);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp)); /* fadd dword ptr [ebp] */
    MEMF(ebp) = (float)fp_top(); fp_pop(); /* fstp */
    POP32(esp, ebp);
    fp_push(MEMF(esp + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x10)); /* fadd dword ptr [edi + 0x10] */
    MEMF(edi + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    _fb = (uint32_t)(0x20) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x20;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 20; return; /* ret 16 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000C00B0
 * Original: 0x000C00B0 - 0x000C00EB (59 bytes, 22 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C00B0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C00B0: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO16(ebx)) & 0xFFFFu; _fb = (uint32_t)(LO16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ebx), LO16(eax) (16-bit) */
    MEM32(edi) = eax;
    MEM16(edi + 4) = LO16(eax);
    MEM16(edi + 6) = LO16(eax);
    if (CMP_EQ(_fa, _fb)) goto loc_000C00EA; /* je: equal / zero */

loc_000C00C1: ;
    eax = ZX16(LO16(ebx));
    PUSH32(esp, esi);
    esi = eax + eax * 2;
    esi = esi << 2;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x000C00D2u); RECOMP_ABI_CALL_POP(0x00058070u, sub_00058070, 0u); /* call 0x00058070 */

loc_000C00D2: ;
    MEM32(edi) = eax;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(eax, MEM16(edi + 6));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(LO16(ebx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), LO16(ebx) (16-bit) */
    MEM16(edi + 4) = LO16(ebx);
    POP32(esp, esi);
    if (CMP_B(_fa, _fb)) goto loc_000C00E6; /* jb: below (unsigned <) */

loc_000C00E4: ;
    eax = ebx;

loc_000C00E6: ;
    MEM16(edi + 6) = LO16(eax);

loc_000C00EA: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000C00F0
 * Original: 0x000C00F0 - 0x000C016D (125 bytes, 48 insns)
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: standard_frame
 */
void sub_000C00F0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C00F0: ;
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 8);
    PUSH32(esp, esi);
    esi = MEM32(ebp);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    PUSH32(esp, edi);
    if (CMP_EQ(_fa, _fb)) goto loc_000C012C; /* je: equal / zero */

loc_000C00FE: ;
    eax = esi;
    PUSH32(esp, 0x000C0105u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_000C0105: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C012C; /* je: equal / zero */

loc_000C010A: ;
    ecx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C012C; /* jne: not equal / not zero */

loc_000C011A: ;
    edx = MEM32(0x24120C);
    eax = MEM32(edx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_000C012C; /* je: equal / zero */

loc_000C0129: ;
    MEM32(ebp) = eax;

loc_000C012C: ;
    SET_LO8(eax, MEM8(esp + 0x14));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C013A; /* je: equal / zero */

loc_000C0134: ;
    SET_LO16(eax, MEM16(ebp + 4));
    goto loc_000C013E;

loc_000C013A: ;
    SET_LO16(eax, MEM16(ebp + 6));

loc_000C013E: ;
    edi = ZX16(LO16(eax));
    esi = 0; /* xor self */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_000C0167; /* jle: less or equal (signed <=) */

loc_000C0147: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, ebx);
    /* nop */

loc_000C0150: ;
    RECOMP_BACKEDGE();
    ecx = MEM32(ebp);
    eax = eax + eax * 2;
    ebx = ecx + eax * 4;
    PUSH32(esp, 0x000C015Eu); RECOMP_ABI_CALL_POP(0x000BF4F0u, sub_000BF4F0, 0u); /* call 0x000BF4F0 */

loc_000C015E: ;
    esi++;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    eax = ZX16(LO16(esi));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edi (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000C0150; /* jl: less (signed <) */

loc_000C0166: ;
    POP32(esp, ebx);

loc_000C0167: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    esp += 12; return; /* ret 8 */

}

/**
 * sub_000C0170
 * Original: 0x000C0170 - 0x000C018E (30 bytes, 13 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C0170(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000C0170: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C018D; /* je: equal / zero */

loc_000C0176: ;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000C017Du); RECOMP_ABI_CALL_POP(0x00058980u, sub_00058980, 0u); /* call 0x00058980 */

loc_000C017D: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C0186; /* je: equal / zero */

loc_000C0184: ;
    MEM32(esi) = eax;

loc_000C0186: ;
    eax = MEM32(esi);
    g_seh_ebp = ebp; sub_000BF700(); return; /* tail jmp 0x000BF700 */

loc_000C018D: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000C0190
 * Original: 0x000C0190 - 0x000C01B0 (32 bytes, 15 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C0190(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C0190: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C01AF; /* je: equal / zero */

loc_000C0196: ;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000C019Du); RECOMP_ABI_CALL_POP(0x00058980u, sub_00058980, 0u); /* call 0x00058980 */

loc_000C019D: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C01A6; /* je: equal / zero */

loc_000C01A4: ;
    MEM32(esi) = eax;

loc_000C01A6: ;
    PUSH32(esp, edi);
    edi = MEM32(esi);
    PUSH32(esp, 0x000C01AEu); RECOMP_ABI_CALL_POP(0x000BE260u, sub_000BE260, 0u); /* call 0x000BE260 */

loc_000C01AE: ;
    POP32(esp, edi);

loc_000C01AF: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000C01E0
 * Original: 0x000C01E0 - 0x000C01F7 (23 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C01E0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C01E0: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C01F6; /* je: equal / zero */

loc_000C01E6: ;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000C01EDu); RECOMP_ABI_CALL_POP(0x00058980u, sub_00058980, 0u); /* call 0x00058980 */

loc_000C01ED: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C01F6; /* je: equal / zero */

loc_000C01F4: ;
    MEM32(esi) = eax;

loc_000C01F6: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000C0200
 * Original: 0x000C0200 - 0x000C0269 (105 bytes, 36 insns)
 * Category: game_vtable
 * CC: thiscall, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C0200(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000C0200: ;
    ecx = ZX8(LO8(ecx));
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(3) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 3 (32-bit) */
    if (CMP_A(_fa, _fb)) goto loc_000C0268; /* ja: above (unsigned >) */

loc_000C0208: ;
    { uint32_t _jt = MEM32(ecx * 4 + 0xC026C); /* switch: 4 entries, 4 targets */
    if (_jt == 0x000C020Fu) goto loc_000C020F;
    if (_jt == 0x000C0224u) goto loc_000C0224;
    if (_jt == 0x000C023Bu) goto loc_000C023B;
    if (_jt == 0x000C0252u) goto loc_000C0252;
    g_seh_ebp = ebp; RECOMP_ITAIL(_jt); return; }

loc_000C020F: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_HI8(ecx, LO8(edx));
    edx = MEM32(eax + 8);
    ecx = ecx ^ edx;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ecx = ecx & 0x700;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    edx = edx ^ ecx;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(eax + 8) = edx;
    esp += 4; return; /* ret */

loc_000C0224: ;
    ecx = MEM32(eax + 8);
    edx = ZX8(LO8(edx));
    edx = edx << 11;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = edx ^ ecx;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edx = edx & 0x3800;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ecx = ecx ^ edx;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(eax + 8) = ecx;
    esp += 4; return; /* ret */

loc_000C023B: ;
    ecx = ZX8(LO8(edx));
    edx = MEM32(eax + 8);
    ecx = ecx << 14;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = ecx ^ edx;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ecx = ecx & 0x1C000;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    edx = edx ^ ecx;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(eax + 8) = edx;
    esp += 4; return; /* ret */

loc_000C0252: ;
    ecx = MEM32(eax + 8);
    edx = ZX8(LO8(edx));
    edx = edx << 17;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = edx ^ ecx;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edx = edx & 0xE0000;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ecx = ecx ^ edx;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(eax + 8) = ecx;

loc_000C0268: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000C0280
 * Original: 0x000C0280 - 0x000C0297 (23 bytes, 8 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C0280(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C0280: ;
    edx = MEM32(eax + 8);
    ecx = ZX8(LO8(ecx));
    ecx = ecx << 20;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = ecx ^ edx;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ecx = ecx & 0x700000;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    edx = edx ^ ecx;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(eax + 8) = edx;
    esp += 4; return; /* ret */

}

/**
 * sub_000C02A0
 * Original: 0x000C02A0 - 0x000C03BC (284 bytes, 90 insns)
 * CC: cdecl, 1 params, returns float_sse
 * Frame: fpo_leaf
 */
void sub_000C02A0(void)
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

loc_000C02A0: ;
    fp_push(MEMF(esp + 4)); /* fld float */
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x1C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, esi);
    esi = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi)); /* fadd dword ptr [esi] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 4)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esi + 4] */
    MEMF(esi) = (float)fp_top(); /* fst */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_000C03AF; /* jp: parity */

loc_000C02BC: ;
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esi + 4)); /* fdiv dword ptr [esi + 4] */
    ecx = MEM32(esi + 0x14);
    PUSH32(esp, ebx);
    ebx = MEM32(esi + 0x10);
    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 8);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000C02D5u); RECOMP_ABI_CALL_POP(0x000C2760u, sub_000C2760, 0u); /* call 0x000C2760 */

loc_000C02D5: ;
    MEM32(esi + 0xC) = eax;
    fp_push(MEMF(esi + 0x48)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x30)); /* fsub dword ptr [esi + 0x30] */
    edx = MEM32(esp + 0x10);
    fp_push(MEMF(esi + 0x4C)); /* fld float */
    MEM32(esp + 0x30) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x34)); /* fsub dword ptr [esi + 0x34] */
    eax = esi + 0x18;
    fp_push(MEMF(esi + 0x50)); /* fld float */
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x38)); /* fsub dword ptr [esi + 0x38] */
    _fb = (uint32_t)(0x24) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x24;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, ebx);
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0xC)); /* fadd dword ptr [esi + 0xc] */
    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 8);
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x10)); /* fadd dword ptr [esi + 0x10] */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0xC);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x14)); /* fadd dword ptr [esi + 0x14] */
    MEM32(eax) = ecx;
    MEM32(eax + 4) = edx;
    edx = MEM32(esp + 4);
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x10);
    MEM32(eax + 8) = ecx;
    fp_push(MEMF(esi + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x18)); /* fsub dword ptr [esi + 0x18] */
    MEM32(esp + 0x24) = edx;
    fp_push(MEMF(esi + 0x34)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x1C)); /* fsub dword ptr [esi + 0x1c] */
    fp_push(MEMF(esi + 0x38)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x20)); /* fsub dword ptr [esi + 0x20] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    fp_push(MEMF(esp + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x18)); /* fadd dword ptr [esi + 0x18] */
    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 8);
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x1C)); /* fadd dword ptr [esi + 0x1c] */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0xC);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x20)); /* fadd dword ptr [esi + 0x20] */
    MEM32(esi) = eax;
    MEM32(esi + 4) = ecx;
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x10);
    MEM32(esi + 8) = edx;
    POP32(esp, esi);
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x1C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

loc_000C03AF: ;
    MEM8(esi + 0x7C) = 0;
    fp_pop(); /* fstp st(0) */
    POP32(esp, esi);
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
 * sub_000C03C0
 * Original: 0x000C03C0 - 0x000C0470 (176 bytes, 63 insns)
 * CC: cdecl, 5 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C03C0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000C03C0: ;
    PUSH32(esp, ebx);
    ebx = edx;
    PUSH32(esp, ebp);
    ebp = MEM32(ebx);
    PUSH32(esp, edi);
    edi = eax + 0x30;
    MEM32(edi) = ebp;
    ebp = MEM32(ebx + 4);
    MEM32(edi + 4) = ebp;
    ebx = MEM32(ebx + 8);
    MEM32(edi + 8) = ebx;
    ebx = MEM32(edx);
    edi = eax + 0x18;
    MEM32(edi) = ebx;
    ebx = MEM32(edx + 4);
    MEM32(edi + 4) = ebx;
    edx = MEM32(edx + 8);
    MEM32(edi + 8) = edx;
    edi = ecx;
    ebx = MEM32(edi);
    edx = eax + 0x3C;
    MEM32(edx) = ebx;
    ebx = MEM32(edi + 4);
    MEM32(edx + 4) = ebx;
    edi = MEM32(edi + 8);
    MEM32(edx + 8) = edi;
    edi = MEM32(ecx);
    edx = eax + 0x24;
    MEM32(edx) = edi;
    edi = MEM32(ecx + 4);
    MEM32(edx + 4) = edi;
    ecx = MEM32(ecx + 8);
    MEM32(edx + 8) = ecx;
    ecx = MEM32(esp + 0x10);
    edi = MEM32(ecx);
    edx = eax + 0x48;
    MEM32(edx) = edi;
    edi = MEM32(ecx + 4);
    MEM32(edx + 4) = edi;
    ecx = MEM32(ecx + 8);
    MEM32(edx + 8) = ecx;
    ecx = MEM32(esi);
    edx = eax + 0x54;
    MEM32(edx) = ecx;
    ecx = MEM32(esi + 4);
    MEM32(edx + 4) = ecx;
    ecx = MEM32(esi + 8);
    MEM32(edx + 8) = ecx;
    edx = MEM32(esp + 0x14);
    ecx = MEM32(esp + 0x18);
    POP32(esp, edi);
    MEM32(eax + 0x10) = edx;
    edx = MEM32(esp + 0x18);
    MEM32(eax + 0x14) = ecx;
    ecx = MEM32(esp + 0x1C);
    POP32(esp, ebp);
    MEM32(eax + 8) = 0x3F800000;
    MEM32(eax) = 0;
    MEM32(eax + 4) = edx;
    MEM8(eax + 0x7C) = 1;
    MEM32(eax + 0x78) = ecx;
    POP32(esp, ebx);
    esp += 24; return; /* ret 20 */

}

/**
 * sub_000C0470
 * Original: 0x000C0470 - 0x000C049C (44 bytes, 16 insns)
 * CC: cdecl, 3 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C0470(void)
{

loc_000C0470: ;
    PUSH32(esp, esi);
    esi = MEM32(ecx);
    edx = eax;
    MEM32(edx) = esi;
    esi = MEM32(ecx + 4);
    MEM32(edx + 4) = esi;
    ecx = MEM32(ecx + 8);
    MEM32(edx + 8) = ecx;
    edx = MEM32(esp + 8);
    ecx = MEM32(esp + 0xC);
    MEM32(eax + 0xC) = edx;
    edx = MEM32(esp + 0x10);
    MEM32(eax + 0x10) = ecx;
    MEM32(eax + 0x14) = edx;
    POP32(esp, esi);
    esp += 16; return; /* ret 12 */

}

/**
 * sub_000C04A0
 * Original: 0x000C04A0 - 0x000C0592 (242 bytes, 69 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C04A0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000C04A0: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x2264B0);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    MEM32(esp + 0x18) = eax;
    ebp = 0; /* xor self */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, edi);
    SET_LO8(edx, 2);
    SET_LO8(ecx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    eax = esp + 0x10;
    MEM32(esp + 0x10) = ebp;
    MEM8(esp + 0x14) = 0xFF;
    MEM32(esp + 0x18) = 0x100005;
    PUSH32(esp, 0x000C04CFu); RECOMP_ABI_CALL_POP(0x000C0200u, sub_000C0200, 0u); /* call 0x000C0200 */

loc_000C04CF: ;
    MEM32(esp + 0xC) = 0x2387F4;

loc_000C04D7: ;
    RECOMP_BACKEDGE();
    PUSH32(esp, 0x18);
    PUSH32(esp, 0x000C04DEu); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_000C04DE: ;
    ecx = MEM32(esp + 0x14);
    edx = MEM32(esp + 0x18);
    esi = eax;
    eax = esi + 8;
    MEM32(eax) = ecx;
    ecx = MEM32(esp + 0x1C);
    MEM32(eax + 4) = edx;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = esp + 0x10;
    MEM16(esi) = LO16(ebp);
    MEM16(esi + 4) = 0x1000;
    MEM32(eax + 8) = ecx;
    MEM8(esi + 6) = 0xB7;
    MEM32(esi + 0x14) = ebp;
    MEM16(esi + 2) = 1;
    PUSH32(esp, 0x000C0519u); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_000C0519: ;
    edi = ZX8(LO8(eax));
    PUSH32(esp, 0xC);
    edi = edi << 12;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEM32(esi + 0x14) = ebp;
    PUSH32(esp, 0x000C0529u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_000C0529: ;
    MEM32(esi + 0x14) = eax;
    PUSH32(esp, edi);
    MEM32(eax) = 1;
    MEM32(eax + 4) = ebp;
    MEM32(eax + 8) = ebp;
    PUSH32(esp, 0x000C053Eu); RECOMP_ABI_CALL_POP(0x00073A30u, sub_00073A30, 0u); /* call 0x00073A30 */

loc_000C053E: ;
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
    if (CMP_EQ(_fa, _fb)) goto loc_000C055D; /* je: equal / zero */

loc_000C0557: ;
    ecx = ecx & 0xFFFFFFF;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */

loc_000C055D: ;
    eax = MEM32(esp + 0xC);
    MEM32(edx + 4) = ecx;
    MEM32(eax) = esi;
    MEM16(esi) = MEM16(esi) + 1;
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x238804) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x238804 (32-bit) */
    MEM32(esp + 0xC) = eax;
    if (CMP_L(_fas, _fbs)) goto loc_000C04D7; /* jl: less (signed <) */

loc_000C057B: ;
    ecx = MEM32(esp + 0x1C);
    POP32(esp, edi);
    POP32(esp, esi);
    MEM16(0x2387F0) = LO16(ebp);
    POP32(esp, ebp);
    PUSH32(esp, 0x000C058Eu); RECOMP_ABI_CALL_POP(0x0014257Bu, sub_0014257B, 0u); /* call 0x0014257B */

loc_000C058E: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000C05A0
 * Original: 0x000C05A0 - 0x000C05D6 (54 bytes, 20 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C05A0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C05A0: ;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = 0x2387F4;
    goto loc_000C05B0;

    /* nop */

loc_000C05B0: ;
    RECOMP_BACKEDGE();
    esi = MEM32(edi);
    MEM16(esi) = MEM16(esi) - 1;
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esi), 0 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C05C7; /* jne: not equal / not zero */

loc_000C05BB: ;
    ebx = esi;
    PUSH32(esp, 0x000C05C2u); RECOMP_ABI_CALL_POP(0x000C66A0u, sub_000C66A0, 0u); /* call 0x000C66A0 */

loc_000C05C2: ;
    PUSH32(esp, 0x000C05C7u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_000C05C7: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 4;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0x238804) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0x238804 (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000C05B0; /* jl: less (signed <) */

loc_000C05D2: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_000C05E0
 * Original: 0x000C05E0 - 0x000C0631 (81 bytes, 25 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C05E0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C05E0: ;
    PUSH32(esp, esi);
    PUSH32(esp, 0xB0);
    PUSH32(esp, 0x000C05EBu); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_000C05EB: ;
    edx = MEM32(esp + 0xC);
    esi = eax;
    eax = 0x3F800000;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esi + 8) = edx;
    edx = MEM32(esp + 0x10);
    MEM32(esi + 0x14) = eax;
    MEM32(esi + 0x1C) = eax;
    MEM32(esi + 0x20) = eax;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = esi;
    MEM32(esi) = ecx;
    MEM8(esi + 0x18) = LO8(ecx);
    MEM32(esi + 0x10) = 0x3C23D70A;
    MEM32(esi + 0xC) = edx;
    MEM8(esi + 0x19) = LO8(ecx);
    MEM16(esi + 0x1A) = 2;
    MEM32(esi + 0x7C) = ecx;
    PUSH32(esp, 0x000C062Du); RECOMP_ABI_CALL_POP(0x000C09C0u, sub_000C09C0, 0u); /* call 0x000C09C0 */

loc_000C062D: ;
    eax = esi;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000C0640
 * Original: 0x000C0640 - 0x000C064F (15 bytes, 6 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C0640(void)
{

loc_000C0640: ;
    PUSH32(esp, esi);
    esi = eax;
    PUSH32(esp, 0x000C0648u); RECOMP_ABI_CALL_POP(0x000C0860u, sub_000C0860, 0u); /* call 0x000C0860 */

loc_000C0648: ;
    PUSH32(esp, 0x000C064Du); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_000C064D: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000C0650
 * Original: 0x000C0650 - 0x000C06A0 (80 bytes, 27 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C0650(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C0650: ;
    edx = MEM32(ecx + 8);
    MEM32(eax + 8) = edx;
    edx = MEM32(ecx + 0xC);
    MEM32(eax + 0xC) = edx;
    edx = MEM32(ecx + 0x14);
    MEM32(eax + 0x10) = edx;
    edx = MEM32(ecx + 0x14);
    MEM32(eax + 0x14) = edx;
    SET_LO8(edx, MEM8(ecx + 0x18));
    MEM8(eax + 0x18) = LO8(edx);
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(edx, MEM16(ecx + 0x1A));
    edx = edx & 0xFFFE;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    MEM16(eax + 0x1A) = LO16(edx);
    edx = MEM32(ecx + 0x1C);
    MEM32(eax + 0x1C) = edx;
    edx = MEM32(ecx + 0x20);
    MEM32(eax + 0x20) = edx;
    edx = MEM32(ecx + 0x24);
    MEM32(eax + 0x24) = edx;
    MEM8(eax + 0x19) = 0;
    ecx = MEM32(ecx);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(eax) = ecx;
    if (CMP_EQ(_fa, _fb)) goto loc_000C069F; /* je: equal / zero */

loc_000C069C: ;
    MEM16(ecx) = MEM16(ecx) + 1;
    _fa = (uint32_t)(MEM16(ecx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */

loc_000C069F: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000C06A0
 * Original: 0x000C06A0 - 0x000C07B9 (281 bytes, 100 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C06A0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000C06A0: ;
    PUSH32(esp, ecx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0xC);
    eax = MEM32(ebp + -4);
    eax = eax >> 30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_000C07B4; /* jne: not equal / not zero */

loc_000C06B4: ;
    eax = MEM32(ebp + -4);
    PUSH32(esp, ebx);
    ebx = MEM32(0x24120C);
    PUSH32(esp, edi);
    eax = eax | 0x40000000;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM32(ebp + -4) = eax;
    edi = ebp + 0x80;
    MEM32(esp + 0xC) = 4;
    PUSH32(esp, esi);

loc_000C06D6: ;
    RECOMP_BACKEDGE();
    esi = MEM32(edi);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C0703; /* je: equal / zero */

loc_000C06DC: ;
    eax = esi;
    PUSH32(esp, 0x000C06E3u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_000C06E3: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C0703; /* je: equal / zero */

loc_000C06E8: ;
    ecx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C0703; /* jne: not equal / not zero */

loc_000C06F8: ;
    eax = MEM32(ebx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_000C0703; /* je: equal / zero */

loc_000C0701: ;
    MEM32(edi) = eax;

loc_000C0703: ;
    eax = MEM32(esp + 0x10);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 4;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM32(esp + 0x10) = eax;
    if ((_fa != 0)) goto loc_000C06D6; /* jne: not equal / not zero */

loc_000C0711: ;
    edi = ebp + 0x90;
    ebp = 8;
    /* nop */

loc_000C0720: ;
    RECOMP_BACKEDGE();
    esi = MEM32(edi);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C0744; /* je: equal / zero */

loc_000C0726: ;
    eax = esi;
    PUSH32(esp, 0x000C072Du); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_000C072D: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C0744; /* je: equal / zero */

loc_000C0732: ;
    ecx = MEM32(ebx + eax * 4);
    edx = MEM32(0x241208);
    _fb = (uint32_t)(MEM32(edx + eax * 4)) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ecx = ecx - MEM32(edx + eax * 4);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + esi;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_000C0744; /* je: equal / zero */

loc_000C0742: ;
    MEM32(edi) = ecx;

loc_000C0744: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 4;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ebp--;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_000C0720; /* jne: not equal / not zero */

loc_000C074A: ;
    edi = MEM32(esp + 0x18);
    esi = MEM32(edi);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C0782; /* je: equal / zero */

loc_000C0754: ;
    eax = esi;
    PUSH32(esp, 0x000C075Bu); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_000C075B: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C077B; /* je: equal / zero */

loc_000C0760: ;
    ecx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C077B; /* jne: not equal / not zero */

loc_000C0770: ;
    eax = MEM32(ebx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_000C077B; /* je: equal / zero */

loc_000C0779: ;
    MEM32(edi) = eax;

loc_000C077B: ;
    esi = MEM32(edi);
    PUSH32(esp, 0x000C0782u); RECOMP_ABI_CALL_POP(0x000BD1C0u, sub_000BD1C0, 0u); /* call 0x000BD1C0 */

loc_000C0782: ;
    esi = MEM32(edi + 4);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C07B1; /* je: equal / zero */

loc_000C0789: ;
    eax = esi;
    PUSH32(esp, 0x000C0790u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_000C0790: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C07B1; /* je: equal / zero */

loc_000C0795: ;
    ecx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C07B1; /* jne: not equal / not zero */

loc_000C07A5: ;
    eax = MEM32(ebx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_000C07B1; /* je: equal / zero */

loc_000C07AE: ;
    MEM32(edi + 4) = eax;

loc_000C07B1: ;
    POP32(esp, esi);
    POP32(esp, edi);
    POP32(esp, ebx);

loc_000C07B4: ;
    POP32(esp, ebp);
    POP32(esp, ecx);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000C07C0
 * Original: 0x000C07C0 - 0x000C0815 (85 bytes, 34 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C07C0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000C07C0: ;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(0x24120C);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    ebx = 0x2387F4;
    /* nop */

loc_000C07D0: ;
    RECOMP_BACKEDGE();
    esi = MEM32(ebx);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C0805; /* je: equal / zero */

loc_000C07D6: ;
    eax = esi;
    PUSH32(esp, 0x000C07DDu); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_000C07DD: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C07FE; /* je: equal / zero */

loc_000C07E2: ;
    ecx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C07FE; /* jne: not equal / not zero */

loc_000C07F2: ;
    eax = MEM32(ebp + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_000C07FE; /* je: equal / zero */

loc_000C07FC: ;
    MEM32(ebx) = eax;

loc_000C07FE: ;
    edi = MEM32(ebx);
    PUSH32(esp, 0x000C0805u); RECOMP_ABI_CALL_POP(0x000C65E0u, sub_000C65E0, 0u); /* call 0x000C65E0 */

loc_000C0805: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + 4;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x238804) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, 0x238804 (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000C07D0; /* jl: less (signed <) */

loc_000C0810: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_000C0820
 * Original: 0x000C0820 - 0x000C0860 (64 bytes, 19 insns)
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C0820(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C0820: ;
    PUSH32(esp, esi);
    esi = MEM32(esp + 8);
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ecx = 0x3F800000;
    MEM32(eax + 8) = esi;
    esi = MEM32(esp + 0xC);
    MEM32(eax) = edx;
    MEM8(eax + 0x18) = LO8(edx);
    MEM32(eax + 0x10) = 0x3C23D70A;
    MEM32(eax + 0x14) = ecx;
    MEM32(eax + 0xC) = esi;
    MEM8(eax + 0x19) = LO8(edx);
    MEM32(eax + 0x1C) = ecx;
    MEM32(eax + 0x20) = ecx;
    MEM16(eax + 0x1A) = 2;
    MEM32(eax + 0x7C) = edx;
    PUSH32(esp, 0x000C085Cu); RECOMP_ABI_CALL_POP(0x000C09C0u, sub_000C09C0, 0u); /* call 0x000C09C0 */

loc_000C085C: ;
    POP32(esp, esi);
    esp += 12; return; /* ret 8 */

}

/**
 * sub_000C0860
 * Original: 0x000C0860 - 0x000C0897 (55 bytes, 24 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C0860(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C0860: ;
    PUSH32(esp, ebx);
    PUSH32(esp, edi);
    edi = eax;
    SET_LO8(eax, MEM8(edi + 0x19));
    SET_LO8(ebx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_000C0889; /* jbe: below or equal (unsigned <=) */

loc_000C086D: ;
    PUSH32(esp, esi);
    edi = edi;

loc_000C0870: ;
    RECOMP_BACKEDGE();
    eax = ZX8(LO8(ebx));
    esi = MEM32(edi + eax * 4 + 0x80);
    PUSH32(esp, 0x000C087Fu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_000C087F: ;
    SET_LO8(eax, MEM8(edi + 0x19));
    SET_LO8(ebx, LO8(ebx) + 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), LO8(eax) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_000C0870; /* jb: below (unsigned <) */

loc_000C0888: ;
    POP32(esp, esi);

loc_000C0889: ;
    edi = MEM32(edi);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C0894; /* je: equal / zero */

loc_000C088F: ;
    PUSH32(esp, 0x000C0894u); RECOMP_ABI_CALL_POP(0x000BD0F0u, sub_000BD0F0, 0u); /* call 0x000BD0F0 */

loc_000C0894: ;
    POP32(esp, edi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_000C08A0
 * Original: 0x000C08A0 - 0x000C08AF (15 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C08A0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C08A0: ;
    ecx = ZX8(MEM8(eax + 0x18));
    MEM32(eax + ecx * 4 + 0x90) = edx;
    MEM8(eax + 0x18) = MEM8(eax + 0x18) + 1;
    _fa = (uint32_t)(MEM8(eax + 0x18)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    esp += 4; return; /* ret */

}

/**
 * sub_000C08B0
 * Original: 0x000C08B0 - 0x000C08B3 (3 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C08B0(void)
{

loc_000C08B0: ;
    eax = MEM32(eax);
    esp += 4; return; /* ret */

}

/**
 * sub_000C08C0
 * Original: 0x000C08C0 - 0x000C08CF (15 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C08C0(void)
{

loc_000C08C0: ;
    eax = ZX8(LO8(eax));
    edx = MEM32(ecx + eax * 4 + 0x80);
    SET_LO16(eax, MEM16(edx + 4));
    esp += 4; return; /* ret */

}

/**
 * sub_000C08D0
 * Original: 0x000C08D0 - 0x000C08F4 (36 bytes, 15 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C08D0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C08D0: ;
    SET_LO8(eax, MEM8(esi + 0x19));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_000C08F1; /* jbe: below or equal (unsigned <=) */

loc_000C08D7: ;
    _fa = (uint32_t)(MEM8(esi + 0x1A)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(esi + 0x1A), 1 (8-bit) */
    PUSH32(esp, edi);
    edi = MEM32(esp + 8);
    if (TEST_Z(_fa, _fb)) goto loc_000C08E9; /* je: equal / zero */

loc_000C08E2: ;
    PUSH32(esp, edi);
    PUSH32(esp, esi);
    PUSH32(esp, 0x000C08E9u); RECOMP_ABI_CALL_POP(0x000C12E0u, sub_000C12E0, 8u); /* call 0x000C12E0 */

loc_000C08E9: ;
    PUSH32(esp, edi);
    PUSH32(esp, esi);
    PUSH32(esp, 0x000C08F0u); RECOMP_ABI_CALL_POP(0x000C0B30u, sub_000C0B30, 8u); /* call 0x000C0B30 */

loc_000C08F0: ;
    POP32(esp, edi);

loc_000C08F1: ;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000C0900
 * Original: 0x000C0900 - 0x000C0923 (35 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C0900(void)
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

loc_000C0900: ;
    PUSH32(esp, ecx);
    ecx = ZX8(MEM8(eax + 0x18));
    MEM32(esp) = ecx;
    fp_push((double)SMEM32(esp)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E22C)); /* fmul dword ptr [0x20e22c] */
    PUSH32(esp, 0x000C0919u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000C0919: ;
    PUSH32(esp, eax);
    PUSH32(esp, 0x000C091Fu); RECOMP_ABI_CALL_POP(0x000D73B0u, sub_000D73B0, 0u); /* call 0x000D73B0 */

loc_000C091F: ;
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
 * sub_000C0930
 * Original: 0x000C0930 - 0x000C09B6 (134 bytes, 44 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C0930(void)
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

loc_000C0930: ;
    PUSH32(esp, ecx);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(eax, MEM16(edi + 0x1A));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_000C09B4; /* jne: not equal / not zero */

loc_000C093B: ;
    eax = eax | 1;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM16(edi + 0x1A) = LO16(eax);
    _fa = (uint32_t)(MEM8(edi + 0x19)) & 0xFFu; _fb = (uint32_t)(4) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(edi + 0x19), 4 (8-bit) */
    PUSH32(esp, esi);
    if (CMP_B(_fa, _fb)) goto loc_000C0966; /* jb: below (unsigned <) */

loc_000C0949: ;
    esi = MEM32(edi + 0x8C);
    PUSH32(esp, 0x000C0954u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_000C0954: ;
    SET_LO8(eax, MEM8(edi + 0x19));
    SET_LO8(eax, LO8(eax) - 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x7Fu); /* dec result/SF/OF; CF unchanged */
    MEM32(edi + 0x8C) = 0;
    MEM8(edi + 0x19) = LO8(eax);

loc_000C0966: ;
    eax = ZX8(MEM8(edi + 0x18));
    MEM32(esp + 4) = eax;
    fp_push((double)SMEM32(esp + 4)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x14)); /* fmul dword ptr [edi + 0x14] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E22C)); /* fmul dword ptr [0x20e22c] */
    PUSH32(esp, 0x000C0980u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000C0980: ;
    PUSH32(esp, eax);
    PUSH32(esp, 0x000C0986u); RECOMP_ABI_CALL_POP(0x000D73B0u, sub_000D73B0, 0u); /* call 0x000D73B0 */

loc_000C0986: ;
    esi = eax;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C09B3; /* je: equal / zero */

loc_000C098F: ;
    PUSH32(esp, ebx);
    PUSH32(esp, 0xC);
    ebx = edi + 0x80;
    ecx = edi + 0x84;
    PUSH32(esp, ebx);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000C09A5u); RECOMP_ABI_CALL(0x00135000u, sub_00135000); /* call 0x00135000 */

loc_000C09A5: ;
    SET_LO8(eax, MEM8(edi + 0x19));
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM32(ebx) = esi;
    MEM8(edi + 0x19) = LO8(eax);
    POP32(esp, ebx);

loc_000C09B3: ;
    POP32(esp, esi);

loc_000C09B4: ;
    POP32(esp, ecx);
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000C09C0
 * Original: 0x000C09C0 - 0x000C0A3E (126 bytes, 42 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C09C0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C09C0: ;
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    ecx = eax + 0x70;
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
    edi = eax + 0x64;
    MEM32(edi) = ecx;
    MEM32(edi + 4) = edx;
    MEM32(edi + 8) = esi;
    edi = eax + 0x58;
    MEM32(edi) = ecx;
    MEM32(edi + 4) = edx;
    MEM32(edi + 8) = esi;
    edi = eax + 0x28;
    MEM32(edi) = ecx;
    MEM32(edi + 4) = edx;
    MEM32(edi + 8) = esi;
    edi = eax + 0x34;
    MEM32(edi) = ecx;
    MEM32(edi + 4) = edx;
    MEM32(edi + 8) = esi;
    edi = eax + 0x40;
    MEM32(edi) = ecx;
    _fb = (uint32_t)(0x4C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x4C;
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
 * sub_000C0A40
 * Original: 0x000C0A40 - 0x000C0AC0 (128 bytes, 47 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C0A40(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000C0A40: ;
    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x10);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(eax, MEM16(ebp + 0x1A));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000C0A5A; /* je: equal / zero */

loc_000C0A51: ;
    eax = eax & 0xFFFE;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    MEM16(ebp + 0x1A) = LO16(eax);

loc_000C0A5A: ;
    ebx = ZX8(MEM8(ebp + 0x19));
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, 0 (32-bit) */
    MEM32(esp + 0x10) = ebx;
    if (CMP_LE(_fas, _fbs)) goto loc_000C0ABA; /* jle: less or equal (signed <=) */

loc_000C0A68: ;
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    /* nop */

loc_000C0A70: ;
    RECOMP_BACKEDGE();
    ecx = MEM32(ebp + eax * 4 + 0x80);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    edi = ebp + eax * 4 + 0x80;
    if (CMP_EQ(_fa, _fb)) goto loc_000C0AB3; /* je: equal / zero */

loc_000C0A82: ;
    _fa = (uint32_t)(MEM16(ecx + 6)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(ecx + 6), 0 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C0AB3; /* jne: not equal / not zero */

loc_000C0A89: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebx (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000C0AB3; /* jge: greater or equal (signed >=) */

loc_000C0A8D: ;
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ebx = ebx - eax;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(ebx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + ebx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(esp + 0x10) = eax;

loc_000C0A95: ;
    RECOMP_BACKEDGE();
    MEM8(ebp + 0x19) = MEM8(ebp + 0x19) - 1;
    _fa = (uint32_t)(MEM8(ebp + 0x19)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x7Fu); /* dec result/SF/OF; CF unchanged */
    esi = MEM32(edi);
    PUSH32(esp, 0x000C0A9Fu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_000C0A9F: ;
    MEM32(edi) = 0;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 4;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ebx--;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_000C0A95; /* jne: not equal / not zero */

loc_000C0AAB: ;
    ebx = MEM32(esp + 0x18);
    eax = MEM32(esp + 0x10);

loc_000C0AB3: ;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebx (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000C0A70; /* jl: less (signed <) */

loc_000C0AB8: ;
    POP32(esp, edi);
    POP32(esp, esi);

loc_000C0ABA: ;
    POP32(esp, ebp);
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000C0AC0
 * Original: 0x000C0AC0 - 0x000C0B2D (109 bytes, 39 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C0AC0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000C0AC0: ;
    SET_LO8(eax, MEM8(edi + 0x19));
    PUSH32(esp, ebx);
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_000C0AF3; /* jbe: below or equal (unsigned <=) */

loc_000C0ACA: ;
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    ebp = edi + 0x80;

loc_000C0AD2: ;
    RECOMP_BACKEDGE();
    esi = MEM32(ebp);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C0AE5; /* je: equal / zero */

loc_000C0AD9: ;
    PUSH32(esp, 0x000C0ADEu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_000C0ADE: ;
    MEM32(ebp) = 0;

loc_000C0AE5: ;
    eax = ZX8(MEM8(edi + 0x19));
    ebx++;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebp = ebp + 4;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, eax (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000C0AD2; /* jl: less (signed <) */

loc_000C0AF1: ;
    POP32(esp, esi);
    POP32(esp, ebp);

loc_000C0AF3: ;
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    eax = edi;
    MEM8(edi + 0x19) = 0;
    MEM32(edi + 0x7C) = ebx;
    PUSH32(esp, 0x000C0B03u); RECOMP_ABI_CALL_POP(0x000C09C0u, sub_000C09C0, 0u); /* call 0x000C09C0 */

loc_000C0B03: ;
    SET_LO8(eax, MEM8(edi + 0x18));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_000C0B2B; /* jbe: below or equal (unsigned <=) */

loc_000C0B0A: ;
    /* nop */

loc_000C0B10: ;
    RECOMP_BACKEDGE();
    ecx = ZX8(LO8(ebx));
    edx = MEM32(edi + ecx * 4 + 0x90);
    eax = MEM32(edx + 8);
    PUSH32(esp, 0x000C0B22u); RECOMP_ABI_CALL_POP(0x000CB230u, sub_000CB230, 0u); /* call 0x000CB230 */

loc_000C0B22: ;
    eax = ZX8(MEM8(edi + 0x18));
    ebx++;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, eax (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000C0B10; /* jl: less (signed <) */

loc_000C0B2B: ;
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_000C0B30
 * Original: 0x000C0B30 - 0x000C0C11 (225 bytes, 65 insns)
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C0B30(void)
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

loc_000C0B30: ;
    PUSH32(esp, ecx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0xC);
    eax = ZX8(MEM8(ebp + 0x19));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(esp + 4) = eax;
    MEM8(esp + 0xC) = 0;
    if (CMP_LE(_fas, _fbs)) goto loc_000C0C0C; /* jle: less or equal (signed <=) */

loc_000C0B4B: ;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_000C0B50: ;
    RECOMP_BACKEDGE();
    eax = MEM32(ebp + edi * 4 + 0x80);
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(MEM16(eax + 0x10)) & 0xFFFFu; _fb = (uint32_t)(LO16(ebx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(eax + 0x10), LO16(ebx) (16-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_000C0BCA; /* jbe: below or equal (unsigned <=) */

loc_000C0B5F: ;
    /* nop */

loc_000C0B60: ;
    RECOMP_BACKEDGE();
    eax = MEM32(ebp + edi * 4 + 0x80);
    esi = ZX16(LO16(ebx));
    esi = esi << 7;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(MEM8(esi + eax + 0x90)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(esi + eax + 0x90), 1 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C0BBC; /* jne: not equal / not zero */

loc_000C0B77: ;
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    PUSH32(esp, ecx);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    eax = esi + eax + 0x14;
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x000C0B8Bu); RECOMP_ABI_CALL_POP(0x000C02A0u, sub_000C02A0, 4u); /* call 0x000C02A0 */

loc_000C0B8B: ;
    eax = MEM32(ebp + edi * 4 + 0x80);
    SET_LO8(ecx, MEM8(esi + eax + 0x90));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C0BBC; /* jne: not equal / not zero */

loc_000C0B9D: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(ecx, MEM16(eax + 0x10));
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(edx, MEM16(eax));
    SET_LO16(ecx, LO16(ecx) - 1);
    _fa = (uint32_t)(LO16(ecx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    SET_LO16(edx, LO16(edx) + 1);
    _fa = (uint32_t)(LO16(edx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    ecx = ecx & edx;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    MEM16(eax) = LO16(ecx);
    eax = MEM32(ebp + edi * 4 + 0x80);
    MEM16(eax + 6) = MEM16(eax + 6) - 1;
    _fa = (uint32_t)(MEM16(eax + 6)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */

loc_000C0BBC: ;
    eax = MEM32(ebp + edi * 4 + 0x80);
    ebx++;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO16(ebx)) & 0xFFFFu; _fb = (uint32_t)(MEM16(eax + 0x10)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ebx), MEM16(eax + 0x10) (16-bit) */
    if (CMP_B(_fa, _fb)) goto loc_000C0B60; /* jb: below (unsigned <) */

loc_000C0BCA: ;
    ecx = MEM32(ebp + edi * 4 + 0x80);
    _fa = (uint32_t)(MEM16(ecx + 6)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(ecx + 6), 0 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C0BF2; /* jne: not equal / not zero */

loc_000C0BD8: ;
    MEM8(ebp + 0x19) = MEM8(ebp + 0x19) - 1;
    _fa = (uint32_t)(MEM8(ebp + 0x19)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x7Fu); /* dec result/SF/OF; CF unchanged */
    esi = MEM32(ebp + edi * 4 + 0x80);
    PUSH32(esp, 0x000C0BE7u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_000C0BE7: ;
    MEM32(ebp + edi * 4 + 0x80) = 0;

loc_000C0BF2: ;
    SET_LO8(eax, MEM8(esp + 0x18));
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    edi = ZX8(LO8(eax));
    MEM8(esp + 0x18) = LO8(eax);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(MEM32(esp + 0x10)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, MEM32(esp + 0x10) (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000C0B50; /* jl: less (signed <) */

loc_000C0C09: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);

loc_000C0C0C: ;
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
 * sub_000C0C20
 * Original: 0x000C0C20 - 0x000C0CE3 (195 bytes, 55 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C0C20(void)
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

loc_000C0C20: ;
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x18;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    SET_LO8(edx, MEM8(esi + 0x18));
    SET_LO8(ecx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    SET_LO8(edx, LO8(edx) + 1);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM32(esp + 0xC) = 0;
    MEM32(esp + 0x10) = 0;
    MEM32(esp + 0x14) = 0;
    if ((_fa == 0)) goto loc_000C0C85; /* je: equal / zero */

loc_000C0C44: ;
    RECOMP_BACKEDGE();
    SET_LO16(eax, ZX8(LO8(ecx)));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C0C52; /* jne: not equal / not zero */

loc_000C0C4D: ;
    eax = esi + 0x28;
    goto loc_000C0C5F;

loc_000C0C52: ;
    eax = ZX16(LO16(eax));
    eax = MEM32(esi + eax * 4 + 0x8C);
    eax = MEM32(eax + 8);

loc_000C0C5F: ;
    fp_push(MEMF(esp + 0xC)); /* fld float */
    SET_LO8(ecx, LO8(ecx) + 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), LO8(edx) (8-bit) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax)); /* fadd dword ptr [eax] */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 4)); /* fadd dword ptr [eax + 4] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 8)); /* fadd dword ptr [eax + 8] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    if (CMP_B(_fa, _fb)) goto loc_000C0C44; /* jb: below (unsigned <) */

loc_000C0C85: ;
    ecx = ZX8(LO8(edx));
    MEM32(esp) = ecx;
    edx = esp + 0xC;
    fp_push((double)SMEM32(esp)); /* fild */
    eax = edx;
    MEM32(esp + 4) = edx;
    fp_top() = RECOMP_FP_PC(MEMF(0x20DF98) / fp_top()); /* fdivr dword ptr [0x20df98] */
    MEM32(esp) = eax;
    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    xmm0 = XMM_SCALAR(MEMF(esp + 8)); /* movss */
    xmm0 = XMM_SHUFFLE(xmm0, xmm0, 0); /* shufps */
    edx = MEM32(esp + 4);
    xmm1 = XMM_SCALAR(MEMF(edx)); /* movss */
    XMM_LOAD_HIGH(xmm1, edx + 4); /* movhps */
    xmm0 = XMM_MUL(xmm0, xmm1); /* mulps */
    eax = MEM32(esp);
    MEMF(eax) = xmm0.f[0]; /* movss */
    XMM_STORE_HIGH(eax + 4, xmm0); /* movhps */
    eax = MEM32(esp + 0x14);
    ecx = MEM32(esp + 0xC);
    edx = MEM32(esp + 0x10);
    MEM32(edi + 8) = eax;
    MEM32(edi) = ecx;
    MEM32(edi + 4) = edx;
    eax = edi;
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
 * sub_000C0CF0
 * Original: 0x000C0CF0 - 0x000C0E0B (283 bytes, 99 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C0CF0(void)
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

loc_000C0CF0: ;
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x18);
    PUSH32(esp, esi);
    eax = ebp + 0x40;
    esi = eax;
    PUSH32(esp, edi);
    edi = MEM32(esi);
    edx = ebp + 0x4C;
    MEM32(edx) = edi;
    edi = MEM32(esi + 4);
    esi = MEM32(esi + 8);
    MEM32(edx + 4) = edi;
    MEM32(edx + 8) = esi;
    edi = ebp + 0x34;
    edx = edi;
    esi = MEM32(edx);
    MEM32(eax) = esi;
    esi = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    MEM32(eax + 4) = esi;
    MEM32(eax + 8) = edx;
    ebx = ebp + 0x28;
    eax = ebx;
    esi = MEM32(eax);
    edx = edi;
    MEM32(edx) = esi;
    esi = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(edx + 4) = esi;
    MEM32(edx + 8) = eax;
    eax = MEM32(ecx);
    edx = ebx;
    MEM32(edx) = eax;
    eax = MEM32(ecx + 4);
    MEM32(edx + 4) = eax;
    ecx = MEM32(ecx + 8);
    MEM32(edx + 8) = ecx;
    fp_push(MEMF(ebx)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi)); /* fsub dword ptr [edi] */
    esi = ebp + 0x58;
    edx = esi;
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x10);
    fp_push(MEMF(ebx + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 4)); /* fsub dword ptr [edi + 4] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x14);
    fp_push(MEMF(ebx + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 8)); /* fsub dword ptr [edi + 8] */
    MEM32(edx) = eax;
    MEM32(edx + 4) = ecx;
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x18);
    MEM32(edx + 8) = eax;
    PUSH32(esp, 0x000C0D8Bu); RECOMP_ABI_CALL_POP(0x0006D7D0u, sub_0006D7D0, 0u); /* call 0x0006D7D0 */

loc_000C0D8B: ;
    fp_push(MEMF(ebx)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp + 0x40)); /* fsub dword ptr [ebp + 0x40] */
    esi = ebp + 0x64;
    ecx = esi;
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x10);
    fp_push(MEMF(ebx + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp + 0x44)); /* fsub dword ptr [ebp + 0x44] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x14);
    fp_push(MEMF(ebx + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp + 0x48)); /* fsub dword ptr [ebp + 0x48] */
    MEM32(ecx) = edx;
    MEM32(ecx + 4) = eax;
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x18);
    MEM32(ecx + 8) = edx;
    PUSH32(esp, 0x000C0DC6u); RECOMP_ABI_CALL_POP(0x0006D7D0u, sub_0006D7D0, 0u); /* call 0x0006D7D0 */

loc_000C0DC6: ;
    fp_push(MEMF(edi)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp + 0x4C)); /* fsub dword ptr [ebp + 0x4c] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp + 0x50)); /* fsub dword ptr [ebp + 0x50] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp + 0x54)); /* fsub dword ptr [ebp + 0x54] */
    ecx = MEM32(esp + 0x10);
    edx = MEM32(esp + 0x14);
    esi = ebp + 0x70;
    eax = esi;
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(eax) = ecx;
    ecx = MEM32(esp + 0x18);
    MEM32(eax + 4) = edx;
    MEM32(eax + 8) = ecx;
    PUSH32(esp, 0x000C0E01u); RECOMP_ABI_CALL_POP(0x0006D7D0u, sub_0006D7D0, 0u); /* call 0x0006D7D0 */

loc_000C0E01: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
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
 * sub_000C0E10
 * Original: 0x000C0E10 - 0x000C0E16 (6 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C0E10(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C0E10: ;
    eax = ZX8(MEM8(eax + 0x18));
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    esp += 4; return; /* ret */

}

/**
 * sub_000C0E20
 * Original: 0x000C0E20 - 0x000C0E41 (33 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C0E20(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C0E20: ;
    _fa = (uint32_t)(LO16(ecx)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ecx), 0 (16-bit) */
    eax = ZX16(LO16(eax));
    eax = eax + eax * 2;
    if (CMP_NE(_fa, _fb)) goto loc_000C0E30; /* jne: not equal / not zero */

loc_000C0E2B: ;
    eax = edx + eax * 4 + 0x28;
    esp += 4; return; /* ret */

loc_000C0E30: ;
    ecx = ZX16(LO16(ecx));
    edx = MEM32(edx + ecx * 4 + 0x8C);
    ecx = MEM32(edx + 8);
    eax = ecx + eax * 4;
    esp += 4; return; /* ret */

}

/**
 * sub_000C0E50
 * Original: 0x000C0E50 - 0x000C0E77 (39 bytes, 13 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C0E50(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C0E50: ;
    _fa = (uint32_t)(LO16(ecx)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ecx), 0 (16-bit) */
    eax = ZX16(LO16(eax));
    if (CMP_NE(_fa, _fb)) goto loc_000C0E60; /* jne: not equal / not zero */

loc_000C0E58: ;
    eax = eax + eax * 2;
    eax = edx + eax * 4 + 0x58;
    esp += 4; return; /* ret */

loc_000C0E60: ;
    ecx = ZX16(LO16(ecx));
    edx = MEM32(edx + ecx * 4 + 0x8C);
    ecx = MEM32(edx + 8);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = eax + eax * 2;
    eax = ecx + eax * 4;
    esp += 4; return; /* ret */

}

/**
 * sub_000C0E80
 * Original: 0x000C0E80 - 0x000C1245 (965 bytes, 340 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C0E80(void)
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

loc_000C0E80: ;
    _fb = (uint32_t)(0x3C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x3C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    esi = edx;
    edi = eax;
    SET_LO16(eax, MEM16(esi + 0x1A));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 2 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000C0F74; /* je: equal / zero */

loc_000C0E97: ;
    fp_push(MEMF(0x20DF5C)); /* fld float */
    SET_LO8(edx, MEM8(esi + 0x18));
    SET_LO8(edx, LO8(edx) + 1);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEMF(esp + 0x1C) = (float)fp_top(); /* fst */
    fp_push(MEMF(0x20DF5C)); /* fld float */
    MEMF(esp + 0x20) = (float)fp_top(); /* fst */
    fp_push(MEMF(0x20DF5C)); /* fld float */
    MEMF(esp + 0x24) = (float)fp_top(); /* fst */
    if ((_fa == 0)) goto loc_000C0EE7; /* je: equal / zero */

loc_000C0EBC: ;
    eax = ecx + 8;
    ecx = ZX8(LO8(edx));

loc_000C0EC2: ;
    RECOMP_BACKEDGE();
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0xC;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + -20)); /* fadd dword ptr [eax - 0x14] */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + -16)); /* fadd dword ptr [eax - 0x10] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + -12)); /* fadd dword ptr [eax - 0xc] */
    if ((_fa != 0)) goto loc_000C0EC2; /* jne: not equal / not zero */

loc_000C0ED9: ;
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_000C0EED;

loc_000C0EE7: ;
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */

loc_000C0EED: ;
    eax = ZX8(LO8(edx));
    MEM32(esp + 0x10) = eax;
    ecx = esp + 0x1C;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    edx = ecx;
    MEM32(esp + 0x14) = ecx;
    fp_top() = RECOMP_FP_PC(MEMF(0x20DF98) / fp_top()); /* fdivr dword ptr [0x20df98] */
    MEM32(esp + 0x10) = edx;
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    xmm0 = XMM_SCALAR(MEMF(esp + 0x18)); /* movss */
    xmm0 = XMM_SHUFFLE(xmm0, xmm0, 0); /* shufps */
    edx = MEM32(esp + 0x14);
    xmm1 = XMM_SCALAR(MEMF(edx)); /* movss */
    XMM_LOAD_HIGH(xmm1, edx + 4); /* movhps */
    xmm0 = XMM_MUL(xmm0, xmm1); /* mulps */
    eax = MEM32(esp + 0x10);
    MEMF(eax) = xmm0.f[0]; /* movss */
    XMM_STORE_HIGH(eax + 4, xmm0); /* movhps */
    SET_LO8(ecx, MEM8(esi + 0x18));
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    SET_LO8(ecx, LO8(ecx) + 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000C123D; /* je: equal / zero */

loc_000C0F42: ;
    edx = MEM32(esp + 0x20);
    ebp = MEM32(esp + 0x24);
    ebx = MEM32(esp + 0x1C);
    edi = edi;

loc_000C0F50: ;
    RECOMP_BACKEDGE();
    ecx = ZX8(LO8(eax));
    ecx = ecx + ecx * 2;
    ecx = edi + ecx * 4;
    MEM32(ecx) = ebx;
    MEM32(ecx + 4) = edx;
    MEM32(ecx + 8) = ebp;
    SET_LO8(ecx, MEM8(esi + 0x18));
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    SET_LO8(ecx, LO8(ecx) + 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_000C0F50; /* jb: below (unsigned <) */

loc_000C0F6C: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    _fb = (uint32_t)(0x3C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x3C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000C0F74: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(8) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 8 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000C0FB3; /* je: equal / zero */

loc_000C0F78: ;
    SET_LO8(edx, MEM8(esi + 0x18));
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    SET_LO8(edx, LO8(edx) + 1);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000C123D; /* je: equal / zero */

loc_000C0F85: ;
    RECOMP_BACKEDGE();
    edx = ZX8(LO8(eax));
    edx = edx + edx * 2;
    edx = edi + edx * 4;
    ebx = ecx;
    ebp = MEM32(ebx);
    MEM32(edx) = ebp;
    ebp = MEM32(ebx + 4);
    MEM32(edx + 4) = ebp;
    ebx = MEM32(ebx + 8);
    MEM32(edx + 8) = ebx;
    SET_LO8(edx, MEM8(esi + 0x18));
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    SET_LO8(edx, LO8(edx) + 1);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(edx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_000C0F85; /* jb: below (unsigned <) */

loc_000C0FAB: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    _fb = (uint32_t)(0x3C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x3C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000C0FB3: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(4) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 4 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000C0FFD; /* je: equal / zero */

loc_000C0FB7: ;
    SET_LO8(eax, MEM8(esi + 0x18));
    SET_LO8(ebx, LO8(eax));
    SET_LO8(edx, 0); /* xor self */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    SET_LO8(ebx, LO8(ebx) + 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000C123D; /* je: equal / zero */

loc_000C0FC6: ;
    RECOMP_BACKEDGE();
    eax = ZX8(LO8(eax));
    eax = eax + eax * 2;
    ebx = ecx + eax * 4;
    ebp = MEM32(ebx);
    eax = ZX8(LO8(edx));
    eax = eax + eax * 2;
    eax = edi + eax * 4;
    MEM32(eax) = ebp;
    ebp = MEM32(ebx + 4);
    MEM32(eax + 4) = ebp;
    ebx = MEM32(ebx + 8);
    MEM32(eax + 8) = ebx;
    SET_LO8(eax, MEM8(esi + 0x18));
    SET_LO8(edx, LO8(edx) + 1);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    SET_LO8(ebx, LO8(eax));
    SET_LO8(ebx, LO8(ebx) + 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), LO8(ebx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_000C0FC6; /* jb: below (unsigned <) */

loc_000C0FF5: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    _fb = (uint32_t)(0x3C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x3C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000C0FFD: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0x10) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 0x10 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000C1137; /* je: equal / zero */

loc_000C1005: ;
    fp_push(MEMF(0x20DF5C)); /* fld float */
    SET_LO8(ebx, MEM8(esi + 0x18));
    SET_LO8(ebx, LO8(ebx) + 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEMF(esp + 0x1C) = (float)fp_top(); /* fst */
    fp_push(MEMF(0x20DF5C)); /* fld float */
    MEMF(esp + 0x20) = (float)fp_top(); /* fst */
    fp_push(MEMF(0x20DF5C)); /* fld float */
    MEMF(esp + 0x24) = (float)fp_top(); /* fst */
    if ((_fa == 0)) goto loc_000C1055; /* je: equal / zero */

loc_000C102A: ;
    eax = ecx + 8;
    edx = ZX8(LO8(ebx));

loc_000C1030: ;
    RECOMP_BACKEDGE();
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0xC;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edx--;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + -20)); /* fadd dword ptr [eax - 0x14] */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + -16)); /* fadd dword ptr [eax - 0x10] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + -12)); /* fadd dword ptr [eax - 0xc] */
    if ((_fa != 0)) goto loc_000C1030; /* jne: not equal / not zero */

loc_000C1047: ;
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_000C105B;

loc_000C1055: ;
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */

loc_000C105B: ;
    edx = ZX8(LO8(ebx));
    MEM32(esp + 0x18) = edx;
    eax = esp + 0x1C;
    fp_push((double)SMEM32(esp + 0x18)); /* fild */
    edx = eax;
    MEM32(esp + 0x14) = eax;
    fp_top() = RECOMP_FP_PC(MEMF(0x20DF98) / fp_top()); /* fdivr dword ptr [0x20df98] */
    MEM32(esp + 0x18) = edx;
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
    SET_LO8(eax, MEM8(esi + 0x18));
    SET_LO8(edx, 0); /* xor self */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000C123D; /* je: equal / zero */

loc_000C10B0: ;
    RECOMP_BACKEDGE();
    ebx = MEM32(esi + 0x20);
    eax = ZX8(LO8(edx));
    eax = eax + eax * 2;
    eax = eax << 2;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEM32(esp + 0x10) = ebx;
    fp_push(MEMF(eax + ecx)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x1C)); /* fsub dword ptr [esp + 0x1c] */
    fp_push(MEMF(eax + ecx + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x20)); /* fsub dword ptr [esp + 0x20] */
    fp_push(MEMF(eax + ecx + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x24)); /* fsub dword ptr [esp + 0x24] */
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    MEMF(esp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + ecx)); /* fadd dword ptr [eax + ecx] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    ebx = MEM32(esp + 0x28);
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + ecx + 4)); /* fadd dword ptr [eax + ecx + 4] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + ecx + 8)); /* fadd dword ptr [eax + ecx + 8] */
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + edi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax) = ebx;
    ebx = MEM32(esp + 0x2C);
    MEM32(eax + 4) = ebx;
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    ebx = MEM32(esp + 0x30);
    MEM32(eax + 8) = ebx;
    SET_LO8(eax, MEM8(esi + 0x18));
    SET_LO8(edx, LO8(edx) + 1);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), LO8(eax) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_000C10B0; /* jb: below (unsigned <) */

loc_000C112F: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    _fb = (uint32_t)(0x3C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x3C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000C1137: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0x20) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 0x20 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000C119E; /* je: equal / zero */

loc_000C113B: ;
    fp_push(MEMF(ecx + 0xC)); /* fld float */
    eax = edi;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx)); /* fsub dword ptr [ecx] */
    edx = ecx;
    fp_push(MEMF(ecx + 0x10)); /* fld float */
    esi = MEM32(edx);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 4)); /* fsub dword ptr [ecx + 4] */
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 0xC;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    fp_push(MEMF(ecx + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 8)); /* fsub dword ptr [ecx + 8] */
    MEM32(eax) = esi;
    esi = MEM32(edx + 4);
    MEM32(eax + 4) = esi;
    edx = MEM32(edx + 8);
    MEMF(esp + 0x48) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(eax + 8) = edx;
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 0xC)); /* fadd dword ptr [ecx + 0xc] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x28);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 0x10)); /* fadd dword ptr [ecx + 0x10] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x48)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 0x14)); /* fadd dword ptr [ecx + 0x14] */
    ecx = MEM32(esp + 0x2C);
    MEM32(edi) = eax;
    MEM32(edi + 4) = ecx;
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x30);
    MEM32(edi + 8) = edx;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    _fb = (uint32_t)(0x3C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x3C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000C119E: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0x40) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 0x40 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000C120B; /* je: equal / zero */

loc_000C11A2: ;
    fp_push(MEMF(ecx + 0xC)); /* fld float */
    eax = ecx + 0xC;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx)); /* fsub dword ptr [ecx] */
    fp_push(MEMF(eax + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 4)); /* fsub dword ptr [ecx + 4] */
    fp_push(MEMF(eax + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 8)); /* fsub dword ptr [ecx + 8] */
    MEMF(esp + 0x48) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ecx)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - g_fp_stack[(g_fp_top + 2) & 7]); /* fsub st(2) */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x28);
    fp_push(MEMF(ecx + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(ecx + 8)); /* fld float */
    ecx = edi;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x48)); /* fsub dword ptr [esp + 0x48] */
    MEM32(ecx) = edx;
    edx = MEM32(esp + 0x2C);
    MEM32(ecx + 4) = edx;
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x30);
    MEM32(ecx + 8) = edx;
    ecx = MEM32(eax);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 0xC;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(edi) = ecx;
    edx = MEM32(eax + 4);
    MEM32(edi + 4) = edx;
    eax = MEM32(eax + 8);
    MEM32(edi + 8) = eax;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    _fb = (uint32_t)(0x3C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x3C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000C120B: ;
    SET_LO8(eax, MEM8(esi + 0x18));
    SET_LO8(edx, 0); /* xor self */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000C123D; /* je: equal / zero */

loc_000C1214: ;
    RECOMP_BACKEDGE();
    eax = ZX8(LO8(edx));
    eax = eax + eax * 2;
    eax = eax << 2;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ebx = eax + ecx;
    ebp = MEM32(ebx);
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + edi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax) = ebp;
    ebp = MEM32(ebx + 4);
    MEM32(eax + 4) = ebp;
    ebx = MEM32(ebx + 8);
    MEM32(eax + 8) = ebx;
    SET_LO8(eax, MEM8(esi + 0x18));
    SET_LO8(edx, LO8(edx) + 1);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), LO8(eax) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_000C1214; /* jb: below (unsigned <) */

loc_000C123D: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    _fb = (uint32_t)(0x3C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x3C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000C1250
 * Original: 0x000C1250 - 0x000C12D9 (137 bytes, 45 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C1250(void)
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

loc_000C1250: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    ecx = MEM32(eax + 0x80);
    SET_LO16(edx, MEM16(ecx + 0x10));
    PUSH32(esp, esi);
    esi = ecx;
    ecx = ZX16(MEM16(ecx + 6));
    PUSH32(esp, edi);
    SET_LO16(edi, MEM16(esi + 2));
    SET_LO16(edx, LO16(edx) - 1);
    _fa = (uint32_t)(LO16(edx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    SET_LO16(edi, LO16(edi) - 1);
    _fa = (uint32_t)(LO16(edi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    edi = ZX16(LO16(edi));
    edx = ZX16(LO16(edx));
    edi = edi & edx;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    edi = edi << 7;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEM32(esp + 8) = ecx;
    ecx = ZX8(MEM8(eax + 0x18));
    fp_push(MEMF(edi + esi + 0x8C)); /* fld float */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push((double)SMEM32(esp + 8)); /* fild */
    MEM32(esp + 8) = ecx;
    SET_LO8(ecx, MEM8(eax + 0x1A));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    fp_top() = RECOMP_FP_PC(fp_top() / (double)SMEM32(esp + 8)); /* fidiv dword ptr [esp + 8] */
    fp_top() = RECOMP_FP_PC(MEMF(0x20DF98) / fp_top()); /* fdivr dword ptr [0x20df98] */
    if ((((uint8_t)((uint8_t)(_fas) - (uint8_t)(_fbs)) >> 7) != 0)) goto loc_000C12CF; /* js: sign (negative) */

loc_000C12A4: ;
    eax = esi;
    fp_pop(); /* fstp st(0) */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(ecx, MEM16(eax + 2));
    esi = ecx + -1;
    esi = ZX16(LO16(esi));
    esi = esi & edx;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ecx = ZX16(LO16(ecx));
    esi = esi << 7;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = esi + eax + 0x2C;
    ecx = ecx << 7;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = ecx + eax + 0x2C;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C12CDu); RECOMP_ABI_CALL_POP(0x00024070u, sub_00024070, 4u); /* call 0x00024070 */

loc_000C12CD: ;
    fp_top() = RECOMP_FP_PC(sqrt(fp_top())); /* fsqrt */

loc_000C12CF: ;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xC)); /* fadd dword ptr [esp + 0xc] */
    POP32(esp, edi);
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
 * sub_000C12E0
 * Original: 0x000C12E0 - 0x000C180A (1322 bytes, 382 insns)
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C12E0(void)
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

loc_000C12E0: ;
    _fb = (uint32_t)(0x130) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x130;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x13C);
    ebx = MEM32(ebp + 0x80);
    ecx = ZX8(MEM8(ebp + 0x18));
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(eax, MEM16(ebx + 6));
    edx = ZX16(LO16(eax));
    ecx = ecx << 3;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    PUSH32(esp, edi);
    edi = 1;
    if (CMP_LE(_fas, _fbs)) goto loc_000C1339; /* jle: less or equal (signed <=) */

loc_000C130F: ;
    _fb = (uint32_t)(0xFFFFFFF8u) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0xFFFFFFF8u;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM16(ebx + 6) = LO16(eax);
    eax = MEM32(ebp + 0x80);
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(ecx, MEM16(eax + 0x10));
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(edx, MEM16(ebx + 2));
    SET_LO16(ecx, LO16(ecx) - 1);
    _fa = (uint32_t)(LO16(ecx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    _fb = (uint32_t)(8) & 0xFFFFu; _fbs = (int32_t)(int16_t)(_fb); /* sub source, before the write */
    SET_LO16(edx, LO16(edx) - 8);
    _fa = (uint32_t)(LO16(edx)) & 0xFFFFu; _fas = (int32_t)(int16_t)(_fa); /* sub result */
    edi = 2;
    ecx = ecx & edx;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    MEM16(ebx + 2) = LO16(ecx);

loc_000C1339: ;
    edi--;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM32(esp + 0x10) = edi;
    if ((_fas < 0)) goto loc_000C17FE; /* js: sign (negative) */

loc_000C1344: ;
    fp_push(MEMF(esp + 0x144)); /* fld float */
    eax = edi + 1;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E1B8)); /* fmul dword ptr [0x20e1b8] */
    PUSH32(esp, esi);
    MEM32(esp + 0x30) = eax;
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    /* nop */

loc_000C1360: ;
    RECOMP_BACKEDGE();
    _fa = (uint32_t)(MEM16(ebx + 6)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(ebx + 6), 0 (16-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C16F8; /* je: equal / zero */

loc_000C136B: ;
    MEM32(esp + 0x18) = 0;
    MEM32(esp + 0x28) = 8;
    goto loc_000C1380;

    /* nop */

loc_000C1380: ;
    RECOMP_BACKEDGE();
    SET_LO8(ecx, MEM8(ebp + 0x18));
    esi = 0; /* xor self */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(ecx, LO8(ecx) + 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000C15FE; /* je: equal / zero */

loc_000C138D: ;
    fp_push((double)SMEM32(esp + 0x18)); /* fild */
    eax = ZX16(LO16(edi));
    ecx = eax + eax * 2;
    ecx = ecx << 2;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x34)); /* fmul dword ptr [esp + 0x34] */
    edx = esp + 0x80;
    MEM32(esp + 0x2C) = ecx;
    MEM32(esp + 0x20) = edx;
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_000C13B7;

loc_000C13B3: ;
    RECOMP_BACKEDGE();
    ecx = MEM32(esp + 0x2C);

loc_000C13B7: ;
    edi++;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO16(esi)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(esi), 0 (16-bit) */
    eax = ZX16(LO16(edi));
    eax = eax + eax * 2;
    if (CMP_NE(_fa, _fb)) goto loc_000C13C9; /* jne: not equal / not zero */

loc_000C13C3: ;
    eax = ebp + eax * 4 + 0x28;
    goto loc_000C13D9;

loc_000C13C9: ;
    edx = ZX16(LO16(esi));
    edx = MEM32(ebp + edx * 4 + 0x8C);
    edx = MEM32(edx + 8);
    eax = edx + eax * 4;

loc_000C13D9: ;
    _fa = (uint32_t)(LO16(esi)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(esi), 0 (16-bit) */
    edx = MEM32(eax);
    MEM32(esp + 0x44) = edx;
    edx = MEM32(eax + 4);
    MEM32(esp + 0x48) = edx;
    eax = MEM32(eax + 8);
    MEM32(esp + 0x4C) = eax;
    if (CMP_NE(_fa, _fb)) goto loc_000C13F8; /* jne: not equal / not zero */

loc_000C13F2: ;
    eax = ecx + ebp + 0x28;
    goto loc_000C1407;

loc_000C13F8: ;
    edx = ZX16(LO16(esi));
    eax = MEM32(ebp + edx * 4 + 0x8C);
    eax = MEM32(eax + 8);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000C1407: ;
    ecx = MEM32(eax);
    MEM32(esp + 0x38) = ecx;
    edx = MEM32(eax + 4);
    ecx = esp + 0x38;
    MEM32(esp + 0x3C) = edx;
    eax = MEM32(eax + 8);
    PUSH32(esp, ecx);
    ecx = esp + 0x48;
    MEM32(esp + 0x44) = eax;
    PUSH32(esp, 0x000C1429u); RECOMP_ABI_CALL_POP(0x00024070u, sub_00024070, 4u); /* call 0x00024070 */

loc_000C1429: ;
    fp_top() = RECOMP_FP_PC(sqrt(fp_top())); /* fsqrt */
    SET_LO16(edx, ZX8(MEM8(ebp + 0x18)));
    _fa = (uint32_t)(MEM16(ebx + 6)) & 0xFFFFu; _fb = (uint32_t)(LO16(edx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(ebx + 6), LO16(edx) (16-bit) */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    if (CMP_B(_fa, _fb)) goto loc_000C151F; /* jb: below (unsigned <) */

loc_000C143E: ;
    _fa = (uint32_t)(LO16(esi)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(esi), 0 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C144D; /* jne: not equal / not zero */

loc_000C1443: ;
    eax = MEM32(esp + 0x2C);
    eax = eax + ebp + 0x58;
    goto loc_000C1466;

loc_000C144D: ;
    eax = ZX16(MEM16(esp + 0x14));
    ecx = ZX16(LO16(esi));
    edx = MEM32(ebp + ecx * 4 + 0x8C);
    ecx = MEM32(edx + 8);
    eax = eax + eax * 2 + 0xC;
    eax = ecx + eax * 4;

loc_000C1466: ;
    _fa = (uint32_t)(LO16(esi)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(esi), 0 (16-bit) */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    MEMF(esp + 0x68) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(esp + 0x6C) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(esp + 0x70) = (float)fp_top(); fp_pop(); /* fstp */
    if (CMP_NE(_fa, _fb)) goto loc_000C1497; /* jne: not equal / not zero */

loc_000C148B: ;
    eax = ZX16(LO16(edi));
    edx = eax + eax * 2;
    eax = ebp + edx * 4 + 0x58;
    goto loc_000C14B0;

loc_000C1497: ;
    eax = ZX16(LO16(esi));
    ecx = MEM32(ebp + eax * 4 + 0x8C);
    eax = ZX16(LO16(edi));
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edx = eax + eax * 2;
    eax = MEM32(ecx + 8);
    eax = eax + edx * 4;

loc_000C14B0: ;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    edi = MEM32(esp + 0x20);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    ecx = esp + 0x68;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    PUSH32(esp, ecx);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    edx = esp + 0x54;
    fp_push(MEMF(esp + 0x14)); /* fld float */
    PUSH32(esp, edx);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    edx = MEM32(esp + 0x2C);
    eax = esp + 0x40;
    PUSH32(esp, eax);
    eax = MEM32(esp + 0x154);
    MEMF(esp + 0x5C) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = esp + 0x50;
    PUSH32(esp, ecx);
    MEMF(esp + 0x64) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    MEMF(esp + 0x70) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0);
    PUSH32(esp, 0x000C14FCu); RECOMP_ABI_CALL_POP(0x000649E0u, sub_000649E0, 0u); /* call 0x000649E0 */

loc_000C14FC: ;
    SET_LO8(eax, MEM8(ebp + 0x1A));
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x1C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if ((((uint8_t)((uint8_t)(_fa) - (uint8_t)(_fb)) >> 7) == 0)) goto loc_000C15DE; /* jns: not sign (positive) */

loc_000C150A: ;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFCC)); /* fmul dword ptr [0x20dfcc] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 0xC)); /* fadd dword ptr [ebx + 0xc] */
    MEMF(ebx + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_000C15DE;

loc_000C151F: ;
    _fa = (uint32_t)(LO16(esi)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(esi), 0 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C152E; /* jne: not equal / not zero */

loc_000C1524: ;
    ecx = MEM32(esp + 0x2C);
    eax = ecx + ebp + 0x58;
    goto loc_000C1547;

loc_000C152E: ;
    eax = ZX16(MEM16(esp + 0x14));
    edx = ZX16(LO16(esi));
    ecx = MEM32(ebp + edx * 4 + 0x8C);
    edx = eax + eax * 2 + 0xC;
    eax = MEM32(ecx + 8);
    eax = eax + edx * 4;

loc_000C1547: ;
    _fa = (uint32_t)(LO16(esi)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(esi), 0 (16-bit) */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    MEMF(esp + 0x74) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(esp + 0x78) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(esp + 0x7C) = (float)fp_top(); fp_pop(); /* fstp */
    if (CMP_NE(_fa, _fb)) goto loc_000C1576; /* jne: not equal / not zero */

loc_000C156C: ;
    ecx = MEM32(esp + 0x2C);
    eax = ecx + ebp + 0x58;
    goto loc_000C158F;

loc_000C1576: ;
    eax = ZX16(MEM16(esp + 0x14));
    edx = ZX16(LO16(esi));
    ecx = MEM32(ebp + edx * 4 + 0x8C);
    edx = eax + eax * 2 + 0xC;
    eax = MEM32(ecx + 8);
    eax = eax + edx * 4;

loc_000C158F: ;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    edi = MEM32(esp + 0x20);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    ecx = esp + 0x74;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    PUSH32(esp, ecx);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    edx = esp + 0x60;
    fp_push(MEMF(esp + 0x14)); /* fld float */
    PUSH32(esp, edx);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    edx = MEM32(esp + 0x2C);
    eax = esp + 0x40;
    PUSH32(esp, eax);
    eax = MEM32(esp + 0x154);
    MEMF(esp + 0x68) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = esp + 0x50;
    PUSH32(esp, ecx);
    MEMF(esp + 0x70) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    MEMF(esp + 0x7C) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0);
    PUSH32(esp, 0x000C15DBu); RECOMP_ABI_CALL_POP(0x000649E0u, sub_000649E0, 0u); /* call 0x000649E0 */

loc_000C15DB: ;
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x1C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000C15DE: ;
    edi = MEM32(esp + 0x20);
    SET_LO8(ecx, MEM8(ebp + 0x18));
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 0xC;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esi++;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    SET_LO8(ecx, LO8(ecx) + 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    edx = ZX8(LO8(ecx));
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, edx (32-bit) */
    MEM32(esp + 0x20) = edi;
    edi = MEM32(esp + 0x14);
    if (CMP_L(_fas, _fbs)) goto loc_000C13B3; /* jl: less (signed <) */

loc_000C15FE: ;
    eax = esp + 0xE0;
    ecx = esp + 0x80;
    edx = ebp;
    PUSH32(esp, 0x000C1613u); RECOMP_ABI_CALL_POP(0x000C0E80u, sub_000C0E80, 0u); /* call 0x000C0E80 */

loc_000C1613: ;
    SET_LO8(eax, MEM8(ebp + 0x18));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    MEM32(esp + 0x24) = 0;
    if (CMP_BE(_fa, _fb)) goto loc_000C16DB; /* jbe: below or equal (unsigned <=) */

loc_000C1626: ;
    fp_push((double)SMEM32(esp + 0x30)); /* fild */
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x148)); /* fmul dword ptr [esp + 0x148] */
    fp_push((double)SMEM32(esp + 0x18)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x34)); /* fmul dword ptr [esp + 0x34] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */

loc_000C1641: ;
    RECOMP_BACKEDGE();
    ecx = MEM32(ebx + 0xC);
    edx = MEM32(ebp + 0x14);
    PUSH32(esp, ecx);
    ecx = MEM32(ebp + 0xC);
    PUSH32(esp, edx);
    edx = MEM32(ebp + 8);
    PUSH32(esp, ecx);
    eax = esp + edi + 0xEC;
    PUSH32(esp, edx);
    esi = eax + 0xC;
    PUSH32(esp, eax);
    eax = ZX16(MEM16(ebx + 2));
    eax = eax << 7;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = esp + edi + 0xA0;
    edx = esp + edi + 0x94;
    eax = eax + ebx + 0x14;
    PUSH32(esp, 0x000C167Au); RECOMP_ABI_CALL_POP(0x000C03C0u, sub_000C03C0, 20u); /* call 0x000C03C0 */

loc_000C167A: ;
    edx = ZX16(MEM16(ebx + 2));
    ecx = MEM32(esp + 0x20);
    edx = edx << 7;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, ecx);
    eax = edx + ebx + 0x14;
    PUSH32(esp, 0x000C168Fu); RECOMP_ABI_CALL_POP(0x000C02A0u, sub_000C02A0, 4u); /* call 0x000C02A0 */

loc_000C168F: ;
    eax = MEM32(ebp + 0x80);
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(ecx, MEM16(eax + 0x10));
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(edx, MEM16(ebx + 2));
    SET_LO16(ecx, LO16(ecx) - 1);
    _fa = (uint32_t)(LO16(ecx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    SET_LO16(edx, LO16(edx) + 1);
    _fa = (uint32_t)(LO16(edx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    ecx = ecx & edx;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    MEM16(ebx + 2) = LO16(ecx);
    eax = MEM32(ebp + 0x80);
    SET_LO16(ecx, MEM16(eax + 6));
    _fa = (uint32_t)(LO16(ecx)) & 0xFFFFu; _fb = (uint32_t)(MEM16(eax + 0x10)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ecx), MEM16(eax + 0x10) (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_000C16BF; /* jae: above or equal (unsigned >=) */

loc_000C16BB: ;
    MEM16(ebx + 6) = MEM16(ebx + 6) + 1;
    _fa = (uint32_t)(MEM16(ebx + 6)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */

loc_000C16BF: ;
    eax = MEM32(esp + 0x24);
    edx = ZX8(MEM8(ebp + 0x18));
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 0xC;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edx (32-bit) */
    MEM32(esp + 0x24) = eax;
    if (CMP_L(_fas, _fbs)) goto loc_000C1641; /* jl: less (signed <) */

loc_000C16D7: ;
    edi = MEM32(esp + 0x14);

loc_000C16DB: ;
    ecx = MEM32(esp + 0x18);
    eax = MEM32(esp + 0x28);
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM32(esp + 0x18) = ecx;
    MEM32(esp + 0x28) = eax;
    if ((_fa != 0)) goto loc_000C1380; /* jne: not equal / not zero */

loc_000C16F3: ;
    goto loc_000C17E7;

loc_000C16F8: ;
    SET_LO8(eax, MEM8(ebp + 0x18));
    SET_LO8(ecx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM8(esp + 0x1F) = LO8(eax);
    if ((_fa == 0)) goto loc_000C1750; /* je: equal / zero */

loc_000C1705: ;
    eax = esp + 0x80;
    MEM32(esp + 0x18) = eax;

loc_000C1710: ;
    RECOMP_BACKEDGE();
    SET_LO16(eax, ZX8(LO8(ecx)));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C171E; /* jne: not equal / not zero */

loc_000C1719: ;
    eax = ebp + 0x28;
    goto loc_000C172B;

loc_000C171E: ;
    edx = ZX16(LO16(eax));
    eax = MEM32(ebp + edx * 4 + 0x8C);
    eax = MEM32(eax + 8);

loc_000C172B: ;
    esi = MEM32(eax);
    edx = MEM32(esp + 0x18);
    MEM32(edx) = esi;
    esi = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(edx + 4) = esi;
    MEM32(edx + 8) = eax;
    SET_LO8(eax, MEM8(esp + 0x1F));
    SET_LO8(ecx, LO8(ecx) + 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 0xC;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), LO8(eax) (8-bit) */
    MEM32(esp + 0x18) = edx;
    if (CMP_B(_fa, _fb)) goto loc_000C1710; /* jb: below (unsigned <) */

loc_000C1750: ;
    eax = esp + 0xE0;
    ecx = esp + 0x80;
    edx = ebp;
    PUSH32(esp, 0x000C1765u); RECOMP_ABI_CALL_POP(0x000C0E80u, sub_000C0E80, 0u); /* call 0x000C0E80 */

loc_000C1765: ;
    SET_LO8(eax, MEM8(ebp + 0x18));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    MEM32(esp + 0x28) = 0;
    if (CMP_BE(_fa, _fb)) goto loc_000C17E7; /* jbe: below or equal (unsigned <=) */

loc_000C1774: ;
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_000C1776: ;
    RECOMP_BACKEDGE();
    ecx = MEM32(ebx + 0xC);
    edx = MEM32(ebp + 0x14);
    PUSH32(esp, ecx);
    ecx = MEM32(ebp + 0xC);
    PUSH32(esp, edx);
    edx = MEM32(ebp + 8);
    PUSH32(esp, ecx);
    eax = esp + edi + 0xEC;
    PUSH32(esp, edx);
    esi = eax + 0xC;
    PUSH32(esp, eax);
    eax = ZX16(MEM16(ebx + 2));
    eax = eax << 7;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = esp + edi + 0xA0;
    edx = esp + edi + 0x94;
    eax = eax + ebx + 0x14;
    PUSH32(esp, 0x000C17AFu); RECOMP_ABI_CALL_POP(0x000C03C0u, sub_000C03C0, 20u); /* call 0x000C03C0 */

loc_000C17AF: ;
    ecx = MEM32(ebp + 0x80);
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(edx, MEM16(ecx + 0x10));
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(eax, MEM16(ebx + 2));
    SET_LO16(edx, LO16(edx) - 1);
    _fa = (uint32_t)(LO16(edx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    SET_LO16(eax, LO16(eax) + 1);
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 0xC;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edx = edx & eax;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    MEM16(ebx + 6) = MEM16(ebx + 6) + 1;
    _fa = (uint32_t)(MEM16(ebx + 6)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    eax = MEM32(esp + 0x28);
    MEM16(ebx + 2) = LO16(edx);
    ecx = ZX8(MEM8(ebp + 0x18));
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    MEM32(esp + 0x28) = eax;
    if (CMP_L(_fas, _fbs)) goto loc_000C1776; /* jl: less (signed <) */

loc_000C17E3: ;
    edi = MEM32(esp + 0x14);

loc_000C17E7: ;
    ecx = MEM32(esp + 0x30);
    edi--;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    MEM32(esp + 0x14) = edi;
    MEM32(esp + 0x30) = ecx;
    if (CMP_GE(_fas, _fbs)) goto loc_000C1360; /* jge: greater or equal (signed >=) */

loc_000C17FD: ;
    POP32(esp, esi);

loc_000C17FE: ;
    POP32(esp, edi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    _fb = (uint32_t)(0x130) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x130;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000C1810
 * Original: 0x000C1810 - 0x000C1830 (32 bytes, 10 insns)
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C1810(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C1810: ;
    eax = ZX16(LO16(eax));
    edx = MEM32(ecx + eax * 4 + 0x80);
    ecx = MEM32(esp + 8);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(eax, MEM16(edx + 0x10));
    edx = MEM32(esp + 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + ecx;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    eax = eax & edx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    esp += 12; return; /* ret 8 */

}

/**
 * sub_000C1860
 * Original: 0x000C1860 - 0x000C1EB6 (1622 bytes, 485 insns)
 * Category: game_render
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C1860(void)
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

loc_000C1860: ;
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x1C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = ZX8(LO8(eax));
    eax = ebx + eax * 4 + 0x80;
    PUSH32(esp, ebp);
    ebp = MEM32(eax);
    SET_LO16(ecx, MEM16(ebp));
    _fa = (uint32_t)(LO16(ecx)) & 0xFFFFu; _fb = (uint32_t)(MEM16(ebp + 2)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ecx), MEM16(ebp + 2) (16-bit) */
    MEM32(esp + 0x1C) = eax;
    if (CMP_EQ(_fa, _fb)) goto loc_000C1EAF; /* je: equal / zero */

loc_000C1882: ;
    SET_LO16(eax, MEM16(0x238804));
    MEM16(edx) = LO16(eax);
    SET_LO16(eax, ZX8(MEM8(ebx + 0x18)));
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(0x238804);
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esi = 0; /* xor self */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    eax = eax << 1;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fb = (uint32_t)(MEM16(ebp + 6)) & 0xFFFFu; _fbs = (int32_t)(int16_t)(_fb); /* add source, before the write */
    SET_LO16(eax, LO16(eax) + MEM16(ebp + 6));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fas = (int32_t)(int16_t)(_fa); /* add result */
    eax = edi + eax * 2;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0x1000) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0x1000 (16-bit) */
    edi = MEM32(esp + 0x2C);
    MEM16(edi) = LO16(eax);
    MEM16(0x238804) = LO16(eax);
    if (CMP_AE(_fa, _fb)) goto loc_000C18F5; /* jae: above or equal (unsigned >=) */

loc_000C18B8: ;
    eax = ZX16(MEM16(0x2387F0));
    edi = MEM32(eax * 4 + 0x2387F4);
    SET_LO8(eax, MEM8(edi + 2));
    edx = ZX16(MEM16(edx));
    SET_LO8(eax, ~LO8(eax));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x10) = edx;
    MEM32(esp + 0x18) = edi;
    if (TEST_NZ(_fa, _fb)) goto loc_000C196B; /* jne: not equal / not zero */

loc_000C18DE: ;
    RECOMP_BACKEDGE();
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 8;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, 0x000C18E6u); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_000C18E6: ;
    PUSH32(esp, 0x000C18EBu); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_000C18EB: ;
    PUSH32(esp, 0x80);
    goto loc_000C19A2;

loc_000C18F5: ;
    MEM16(edx) = LO16(ecx);
    SET_LO16(eax, ZX8(MEM8(ebx + 0x18)));
    eax = eax << 1;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fb = (uint32_t)(MEM16(ebp + 6)) & 0xFFFFu; _fbs = (int32_t)(int16_t)(_fb); /* add source, before the write */
    SET_LO16(eax, LO16(eax) + MEM16(ebp + 6));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fas = (int32_t)(int16_t)(_fa); /* add result */
    eax = eax << 1;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEM16(edi) = LO16(eax);
    edx = ZX16(MEM16(edx));
    MEM16(0x238804) = LO16(eax);
    SET_LO16(eax, MEM16(0x2387F0));
    SET_LO16(eax, LO16(eax) + 1);
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(4) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 4 (16-bit) */
    MEM16(0x2387F0) = LO16(eax);
    MEM32(esp + 0x10) = edx;
    if (CMP_AE(_fa, _fb)) goto loc_000C1951; /* jae: above or equal (unsigned >=) */

loc_000C1929: ;
    eax = ZX16(LO16(eax));
    edi = MEM32(eax * 4 + 0x2387F4);
    SET_LO8(eax, MEM8(edi + 2));
    SET_LO8(eax, ~LO8(eax));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x18) = edi;
    if (TEST_Z(_fa, _fb)) goto loc_000C18DE; /* je: equal / zero */

loc_000C1940: ;
    eax = MEM32(esp + 0x2C);
    SET_LO16(eax, MEM16(eax));
    _fb = (uint32_t)(LO16(edx)) & 0xFFFFu; _fbs = (int32_t)(int16_t)(_fb); /* sub source, before the write */
    SET_LO16(eax, LO16(eax) - LO16(edx));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fas = (int32_t)(int16_t)(_fa); /* sub result */
    if ((_fa != 0)) goto loc_000C1977; /* jne: not equal / not zero */

loc_000C194C: ;
    RECOMP_BACKEDGE();
    eax = MEM32(edi + 0x14);
    goto loc_000C19C5;

loc_000C1951: ;
    edi = MEM32(0x2387F4);
    SET_LO8(eax, MEM8(edi + 2));
    SET_LO8(eax, ~LO8(eax));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM16(0x2387F0) = LO16(ecx);
    MEM32(esp + 0x18) = edi;
    if (TEST_Z(_fa, _fb)) goto loc_000C1993; /* je: equal / zero */

loc_000C196B: ;
    eax = MEM32(esp + 0x2C);
    SET_LO16(eax, MEM16(eax));
    _fb = (uint32_t)(LO16(edx)) & 0xFFFFu; _fbs = (int32_t)(int16_t)(_fb); /* sub source, before the write */
    SET_LO16(eax, LO16(eax) - LO16(edx));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fas = (int32_t)(int16_t)(_fa); /* sub result */
    if ((_fa == 0)) goto loc_000C194C; /* je: equal / zero */

loc_000C1977: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 8;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, 0x000C197Fu); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_000C197F: ;
    ecx = ZX16(MEM16(esp + 0x10));
    edx = MEM32(esp + 0x18);
    eax = ZX8(LO8(eax));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(ecx) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(ecx))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)ecx);
    ecx = MEM32(edx + 0x14);
    goto loc_000C19C1;

loc_000C1993: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 8;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, 0x000C199Bu); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_000C199B: ;
    PUSH32(esp, 0x000C19A0u); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_000C19A0: ;
    PUSH32(esp, 0);

loc_000C19A2: ;
    ecx = ZX16(MEM16(esp + 0x14));
    edx = MEM32(esp + 0x1C);
    edi = MEM32(edx + 0x14);
    eax = ZX8(LO8(eax));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(ecx) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(ecx))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)ecx);
    MEM32(esp + 0x30) = eax;
    PUSH32(esp, 0x000C19BDu); RECOMP_ABI_CALL_POP(0x001B6440u, sub_001B6440, 4u); /* call 0x001B6440 */

loc_000C19BD: ;
    ecx = MEM32(esp + 0x2C);

loc_000C19C1: ;
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_000C19C5: ;
    SET_LO8(edx, MEM8(ebx + 0x18));
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), 0 (8-bit) */
    MEM8(esp + 0xF) = 0;
    MEM8(esp + 0x2C) = LO8(edx);
    if (CMP_BE(_fa, _fb)) goto loc_000C1EA0; /* jbe: below or equal (unsigned <=) */

loc_000C19D9: ;
    goto loc_000C19E0;

loc_000C19DB: ;
    RECOMP_BACKEDGE();
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    /* nop */

loc_000C19E0: ;
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(edi, MEM16(ebp));
    _fa = (uint32_t)(LO16(edi)) & 0xFFFFu; _fb = (uint32_t)(MEM16(ebp + 2)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edi), MEM16(ebp + 2) (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_000C1B08; /* jae: above or equal (unsigned >=) */

loc_000C19F0: ;
    ecx = ZX8(MEM8(esp + 0xF));
    MEM32(esp + 0x10) = ecx;
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(esp + 0x18) = ecx;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    MEM32(esp + 0x14) = edi;
    fp_push((double)SMEM32(esp + 0x18)); /* fild */
    /* nop */

loc_000C1A10: ;
    RECOMP_BACKEDGE();
    ecx = ZX16(LO16(edi));
    edi = MEM32(esp + 0x10);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + ecx;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = edi << 7;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEM32(esp + 0x18) = ecx;
    SET_LO8(ecx, MEM8(ebx + 0x1A));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    edi = edi + ebp + 0x14;
    MEM32(esp + 0x20) = edi;
    if ((((uint8_t)((uint8_t)(_fa) - (uint8_t)(_fb)) >> 7) == 0)) goto loc_000C1A34; /* jns: not sign (positive) */

loc_000C1A2F: ;
    fp_push(MEMF(edi + 0x78)); /* fld float */
    goto loc_000C1A4F;

loc_000C1A34: ;
    fp_push((double)SMEM32(esp + 0x18)); /* fild */
    ecx = ZX8(LO8(edx));
    MEM32(esp + 0x18) = ecx;
    edx = ZX16(MEM16(ebp + 6));
    fp_top() = RECOMP_FP_PC(fp_top() / (double)SMEM32(esp + 0x18)); /* fidiv dword ptr [esp + 0x18] */
    MEM32(esp + 0x18) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() / (double)SMEM32(esp + 0x18)); /* fidiv dword ptr [esp + 0x18] */

loc_000C1A4F: ;
    edx = MEM32(edi + 0xC);
    MEM32(esp + 0x18) = edx;
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 0x18;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edx = MEM32(edi);
    ecx = ZX16(LO16(esi));
    ecx = ecx + ecx * 2;
    ecx = eax + ecx * 8;
    MEM32(esp + 0x1C) = ecx;
    MEM32(ecx) = edx;
    edx = MEM32(edi + 4);
    MEM32(ecx + 4) = edx;
    edx = MEM32(edi + 8);
    MEM32(ecx + 8) = edx;
    edx = MEM32(esp + 0x18);
    MEM32(ecx + 0xC) = edx;
    edx = ZX8(MEM8(esp + 0x2C));
    MEM32(esp + 0x2C) = edx;
    esi++;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    fp_push((double)SMEM32(esp + 0x2C)); /* fild */
    fp_top() = RECOMP_FP_PC(g_fp_stack[(g_fp_top + 3) & 7] / fp_top()); /* fdivr st(3) */
    MEMF(ecx + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(ecx + 0x14) = (float)fp_top(); /* fst */
    SET_LO8(edx, MEM8(ebx + 0x18));
    ecx = ZX16(LO16(esi));
    ecx = ecx + ecx * 2;
    edi = eax + ecx * 8;
    ecx = MEM32(esp + 0x20);
    MEM8(esp + 0x2C) = LO8(edx);
    edx = MEM32(ecx + 0xC);
    _fb = (uint32_t)(0x24) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x24;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(esp + 0x20) = edx;
    edx = MEM32(ecx);
    MEM32(esp + 0x1C) = edi;
    MEM32(edi) = edx;
    edx = MEM32(ecx + 4);
    MEM32(edi + 4) = edx;
    ecx = MEM32(ecx + 8);
    edx = MEM32(esp + 0x20);
    MEM32(edi + 8) = ecx;
    ecx = edi;
    MEM32(ecx + 0xC) = edx;
    edx = ZX8(MEM8(esp + 0x2C));
    MEM32(esp + 0x2C) = edx;
    edi = MEM32(esp + 0x14);
    esi++;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    fp_push((double)SMEM32(esp + 0x2C)); /* fild */
    fp_top() = RECOMP_FP_PC(g_fp_stack[(g_fp_top + 2) & 7] / fp_top()); /* fdivr st(2) */
    MEMF(ecx + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(ecx + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    SET_LO8(edx, MEM8(ebx + 0x18));
    SET_LO16(ecx, ZX8(LO8(edx)));
    MEM8(esp + 0x2C) = LO8(edx);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + ecx;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(LO16(edi)) & 0xFFFFu; _fb = (uint32_t)(MEM16(ebp + 2)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edi), MEM16(ebp + 2) (16-bit) */
    MEM32(esp + 0x14) = edi;
    if (CMP_B(_fa, _fb)) goto loc_000C1A10; /* jb: below (unsigned <) */

loc_000C1B03: ;
    goto loc_000C1D3F;

loc_000C1B08: ;
    _fa = (uint32_t)(MEM8(ebx + 0x1A)) & 0xFFu; _fb = (uint32_t)(0x80) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebx + 0x1A), 0x80 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000C1B1F; /* je: equal / zero */

loc_000C1B0E: ;
    edx = ZX8(MEM8(esp + 0xF));
    edx = edx << 7;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    fp_push(MEMF(edx + ebp + 0x8C)); /* fld float */
    goto loc_000C1B3C;

loc_000C1B1F: ;
    edx = ZX8(LO8(edx));
    MEM32(esp + 0x20) = edx;
    edx = ZX16(MEM16(ebp + 6));
    fp_push((double)SMEM32(esp + 0x20)); /* fild */
    MEM32(esp + 0x20) = edx;
    fp_top() = RECOMP_FP_PC(MEMF(0x20DF5C) / fp_top()); /* fdivr dword ptr [0x20df5c] */
    fp_top() = RECOMP_FP_PC(fp_top() / (double)SMEM32(esp + 0x20)); /* fidiv dword ptr [esp + 0x20] */

loc_000C1B3C: ;
    _fa = (uint32_t)(LO16(edi)) & 0xFFFFu; _fb = (uint32_t)(MEM16(ebp + 0x10)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edi), MEM16(ebp + 0x10) (16-bit) */
    MEM32(esp + 0x14) = edi;
    if (CMP_AE(_fa, _fb)) goto loc_000C1C3B; /* jae: above or equal (unsigned >=) */

loc_000C1B4A: ;
    ecx = ZX8(MEM8(esp + 0xF));
    edx = ecx + 1;
    MEM32(esp + 0x10) = ecx;
    MEM32(esp + 0x20) = edx;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    fp_push((double)SMEM32(esp + 0x20)); /* fild */
    goto loc_000C1B68;

loc_000C1B64: ;
    RECOMP_BACKEDGE();
    ecx = MEM32(esp + 0x10);

loc_000C1B68: ;
    edx = ZX16(LO16(edi));
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + ecx;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edx = edx << 7;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edi = MEM32(edx + ebp + 0x20);
    ecx = edx + ebp + 0x14;
    MEM32(esp + 0x18) = ecx;
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x18;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edx = ZX16(LO16(esi));
    edx = edx + edx * 2;
    edx = eax + edx * 8;
    MEM32(esp + 0x1C) = edx;
    MEM32(esp + 0x20) = edi;
    edi = MEM32(ecx);
    MEM32(edx) = edi;
    edi = MEM32(ecx + 4);
    MEM32(edx + 4) = edi;
    ecx = MEM32(ecx + 8);
    MEM32(edx + 8) = ecx;
    ecx = MEM32(esp + 0x1C);
    edx = MEM32(esp + 0x20);
    MEM32(ecx + 0xC) = edx;
    edx = ZX8(MEM8(esp + 0x2C));
    MEM32(esp + 0x2C) = edx;
    esi++;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    fp_push((double)SMEM32(esp + 0x2C)); /* fild */
    fp_top() = RECOMP_FP_PC(g_fp_stack[(g_fp_top + 2) & 7] / fp_top()); /* fdivr st(2) */
    MEMF(ecx + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    MEMF(ecx + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    SET_LO8(edx, MEM8(ebx + 0x18));
    ecx = ZX16(LO16(esi));
    ecx = ecx + ecx * 2;
    edi = eax + ecx * 8;
    ecx = MEM32(esp + 0x18);
    MEM8(esp + 0x2C) = LO8(edx);
    edx = MEM32(ecx + 0xC);
    _fb = (uint32_t)(0x24) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x24;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(esp + 0x20) = edx;
    edx = MEM32(ecx);
    MEM32(esp + 0x1C) = edi;
    MEM32(edi) = edx;
    edx = MEM32(ecx + 4);
    MEM32(edi + 4) = edx;
    ecx = MEM32(ecx + 8);
    edx = MEM32(esp + 0x20);
    MEM32(edi + 8) = ecx;
    ecx = edi;
    MEM32(ecx + 0xC) = edx;
    edx = ZX8(MEM8(esp + 0x2C));
    MEM32(esp + 0x2C) = edx;
    edi = MEM32(esp + 0x14);
    esi++;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    fp_push((double)SMEM32(esp + 0x2C)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_st1() / fp_top()); /* fdivr st(1) */
    MEMF(ecx + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    MEMF(ecx + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    SET_LO8(ecx, MEM8(ebx + 0x18));
    MEM8(esp + 0x2C) = LO8(ecx);
    SET_LO16(ecx, ZX8(LO8(ecx)));
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + ecx;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(LO16(edi)) & 0xFFFFu; _fb = (uint32_t)(MEM16(ebp + 0x10)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edi), MEM16(ebp + 0x10) (16-bit) */
    MEM32(esp + 0x14) = edi;
    if (CMP_B(_fa, _fb)) goto loc_000C1B64; /* jb: below (unsigned <) */

loc_000C1C35: ;
    fp_pop(); /* fstp st(0) */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    fp_pop(); /* fstp st(0) */

loc_000C1C3B: ;
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(MEM16(ebp + 2)) & 0xFFFFu; _fb = (uint32_t)(LO16(ecx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(ebp + 2), LO16(ecx) (16-bit) */
    MEM32(esp + 0x14) = edi;
    if (CMP_BE(_fa, _fb)) goto loc_000C1D43; /* jbe: below or equal (unsigned <=) */

loc_000C1C4B: ;
    ecx = ZX8(MEM8(esp + 0xF));
    SET_LO8(edx, MEM8(ebx + 0x18));
    MEM8(esp + 0x2C) = LO8(edx);
    edx = ecx + 1;
    MEM32(esp + 0x10) = ecx;
    MEM32(esp + 0x20) = edx;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    fp_push((double)SMEM32(esp + 0x20)); /* fild */
    goto loc_000C1C70;

loc_000C1C6C: ;
    RECOMP_BACKEDGE();
    ecx = MEM32(esp + 0x10);

loc_000C1C70: ;
    edx = ZX16(LO16(edi));
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + ecx;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edx = edx << 7;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edi = MEM32(edx + ebp + 0x20);
    ecx = edx + ebp + 0x14;
    MEM32(esp + 0x18) = ecx;
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x18;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edx = ZX16(LO16(esi));
    edx = edx + edx * 2;
    edx = eax + edx * 8;
    MEM32(esp + 0x1C) = edx;
    MEM32(esp + 0x20) = edi;
    edi = MEM32(ecx);
    MEM32(edx) = edi;
    edi = MEM32(ecx + 4);
    MEM32(edx + 4) = edi;
    ecx = MEM32(ecx + 8);
    MEM32(edx + 8) = ecx;
    ecx = MEM32(esp + 0x1C);
    edx = MEM32(esp + 0x20);
    MEM32(ecx + 0xC) = edx;
    edx = ZX8(MEM8(esp + 0x2C));
    MEM32(esp + 0x2C) = edx;
    esi++;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    fp_push((double)SMEM32(esp + 0x2C)); /* fild */
    fp_top() = RECOMP_FP_PC(g_fp_stack[(g_fp_top + 2) & 7] / fp_top()); /* fdivr st(2) */
    MEMF(ecx + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    MEMF(ecx + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    SET_LO8(edx, MEM8(ebx + 0x18));
    ecx = ZX16(LO16(esi));
    ecx = ecx + ecx * 2;
    edi = eax + ecx * 8;
    ecx = MEM32(esp + 0x18);
    MEM8(esp + 0x2C) = LO8(edx);
    edx = MEM32(ecx + 0xC);
    _fb = (uint32_t)(0x24) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x24;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(esp + 0x20) = edx;
    edx = MEM32(ecx);
    MEM32(esp + 0x1C) = edi;
    MEM32(edi) = edx;
    edx = MEM32(ecx + 4);
    MEM32(edi + 4) = edx;
    ecx = MEM32(ecx + 8);
    edx = MEM32(esp + 0x20);
    MEM32(edi + 8) = ecx;
    ecx = edi;
    MEM32(ecx + 0xC) = edx;
    edx = ZX8(MEM8(esp + 0x2C));
    MEM32(esp + 0x2C) = edx;
    edi = MEM32(esp + 0x14);
    esi++;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    fp_push((double)SMEM32(esp + 0x2C)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_st1() / fp_top()); /* fdivr st(1) */
    MEMF(ecx + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    MEMF(ecx + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    SET_LO8(ecx, MEM8(ebx + 0x18));
    MEM8(esp + 0x2C) = LO8(ecx);
    SET_LO16(ecx, ZX8(LO8(ecx)));
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + ecx;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(LO16(edi)) & 0xFFFFu; _fb = (uint32_t)(MEM16(ebp + 2)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edi), MEM16(ebp + 2) (16-bit) */
    MEM32(esp + 0x14) = edi;
    if (CMP_B(_fa, _fb)) goto loc_000C1C6C; /* jb: below (unsigned <) */

loc_000C1D3D: ;
    fp_pop(); /* fstp st(0) */

loc_000C1D3F: ;
    fp_pop(); /* fstp st(0) */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_000C1D43: ;
    edx = ZX16(LO16(esi));
    fp_pop(); /* fstp st(0) */
    edx = edx + edx * 2;
    edx = eax + edx * 8;
    MEM32(esp + 0x14) = edx;
    edx = ZX16(LO16(edi));
    edi = ZX8(MEM8(ebx + 0x18));
    MEM32(esp + 0x18) = edx;
    edx = ZX8(MEM8(esp + 0xF));
    MEM32(esp + 0x10) = edx;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    edx = edx - edi;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(MEM32(esp + 0x18)) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + MEM32(esp + 0x18);
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edx = edx << 7;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = edx + ebp + 0x38;
    MEM32(esp + 0x2C) = edx;
    edx = MEM32(edx);
    edi = MEM32(esp + 0x14);
    MEM32(edi) = edx;
    edx = MEM32(esp + 0x2C);
    edx = MEM32(edx + 4);
    MEM32(edi + 4) = edx;
    edx = MEM32(esp + 0x2C);
    edx = MEM32(edx + 8);
    MEM32(edi + 8) = edx;
    edx = edi;
    MEM32(edx + 0xC) = ecx;
    MEM32(edx + 0x10) = ecx;
    MEM32(edx + 0x14) = ecx;
    edi = MEM32(esp + 0x10);
    esi++;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    edx = ZX16(LO16(esi));
    edx = edx + edx * 2;
    edx = eax + edx * 8;
    MEM32(esp + 0x14) = edx;
    edx = ZX8(MEM8(ebx + 0x18));
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    edi = edi - edx;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(MEM32(esp + 0x18)) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + MEM32(esp + 0x18);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = edi << 7;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = edi + ebp + 0x38;
    edi = MEM32(esp + 0x14);
    MEM32(esp + 0x2C) = edx;
    edx = MEM32(edx);
    MEM32(edi) = edx;
    edx = MEM32(esp + 0x2C);
    edx = MEM32(edx + 4);
    MEM32(edi + 4) = edx;
    edx = MEM32(esp + 0x2C);
    edx = MEM32(edx + 8);
    MEM32(edi + 8) = edx;
    edx = edi;
    edi = MEM32(esp + 0x10);
    MEM32(edx + 0xC) = ecx;
    MEM32(edx + 0x10) = ecx;
    MEM32(edx + 0x14) = ecx;
    esi++;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    edx = ZX16(LO16(esi));
    edx = edx + edx * 2;
    edx = eax + edx * 8;
    MEM32(esp + 0x18) = edx;
    edx = ZX16(MEM16(ebp));
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + edi;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = MEM32(esp + 0x18);
    esi++;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    edx = edx << 7;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = edx + ebp + 0xAC;
    MEM32(esp + 0x2C) = edx;
    edx = MEM32(edx);
    MEM32(edi) = edx;
    edx = MEM32(esp + 0x2C);
    edx = MEM32(edx + 4);
    MEM32(edi + 4) = edx;
    edx = MEM32(esp + 0x2C);
    edx = MEM32(edx + 8);
    MEM32(edi + 8) = edx;
    edx = edi;
    MEM32(edx + 0xC) = ecx;
    MEM32(edx + 0x10) = ecx;
    MEM32(edx + 0x14) = ecx;
    edx = ZX16(LO16(esi));
    edi = MEM32(esp + 0x10);
    edx = edx + edx * 2;
    edx = eax + edx * 8;
    MEM32(esp + 0x18) = edx;
    edx = ZX16(MEM16(ebp));
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + edi;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = MEM32(esp + 0x18);
    edx = edx << 7;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = edx + ebp + 0xAC;
    MEM32(esp + 0x2C) = edx;
    edx = MEM32(edx);
    MEM32(edi) = edx;
    edx = MEM32(esp + 0x2C);
    edx = MEM32(edx + 4);
    MEM32(edi + 4) = edx;
    edx = MEM32(esp + 0x2C);
    edx = MEM32(edx + 8);
    MEM32(edi + 8) = edx;
    edx = edi;
    MEM32(edx + 0xC) = ecx;
    MEM32(edx + 0x10) = ecx;
    MEM32(edx + 0x14) = ecx;
    SET_LO8(ecx, MEM8(esp + 0xF));
    SET_LO8(edx, MEM8(ebx + 0x18));
    esi++;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    SET_LO8(ecx, LO8(ecx) + 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), LO8(edx) (8-bit) */
    MEM8(esp + 0xF) = LO8(ecx);
    MEM8(esp + 0x2C) = LO8(edx);
    if (CMP_B(_fa, _fb)) goto loc_000C19DB; /* jb: below (unsigned <) */

loc_000C1EA0: ;
    eax = MEM32(esp + 0x24);
    ecx = MEM32(eax);
    _fb = (uint32_t)(0xFFFFFFFCu) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0xFFFFFFFCu;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, edi);
    MEM16(ecx + 4) = LO16(esi);
    POP32(esp, esi);

loc_000C1EAF: ;
    POP32(esp, ebp);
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
 * sub_000C1EC0
 * Original: 0x000C1EC0 - 0x000C1ECF (15 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C1EC0(void)
{

loc_000C1EC0: ;
    eax = ZX16(MEM16(0x2387F0));
    eax = MEM32(eax * 4 + 0x2387F4);
    esp += 4; return; /* ret */

}

/**
 * sub_000C1ED0
 * Original: 0x000C1ED0 - 0x000C20C1 (497 bytes, 144 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C1ED0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000C1ED0: ;
    PUSH32(esp, ecx);
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x10);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x2C);
    edx = MEM32(ecx);
    PUSH32(esp, edi);
    PUSH32(esp, esi);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax + 0x2C) = ecx;
    ebx = MEM32(0x22D4C8);
    PUSH32(esp, 0);
    PUSH32(esp, edx);
    eax = 0xFFFFFFF;
    ecx = 2;
    PUSH32(esp, 0x000C1F0Fu); RECOMP_ABI_CALL_POP(0x000112C0u, sub_000112C0, 12u); /* call 0x000112C0 */

loc_000C1F0F: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C1F19; /* jne: not equal / not zero */

loc_000C1F13: ;
    MEM32(esi) = 0;

loc_000C1F19: ;
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    edx = eax + eax * 2;
    eax = MEM32(ecx + edx * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    edx = MEM32(ecx);
    MEM32(esi + 8) = edx;
    edx = MEM32(eax + 0x28);
    edi = 4;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + edi;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax + 0x28) = edx;
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    edx = MEM32(ecx);
    MEM32(esi + 0xC) = edx;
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
    SET_LO8(edx, MEM8(ecx));
    MEM8(esi + 0x18) = LO8(edx);
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + 1;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    SET_LO8(eax, MEM8(esi + 0x18));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    MEM32(esp + 0x14) = 0;
    if (CMP_BE(_fa, _fb)) goto loc_000C2045; /* jbe: below or equal (unsigned <=) */

loc_000C1FC8: ;
    eax = esi + 0x90;
    MEM32(esp + 0xC) = eax;
    goto loc_000C1FE0;

    /* nop */
    goto loc_000C1FE0;

    /* nop */

loc_000C1FE0: ;
    RECOMP_BACKEDGE();
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    edx = eax + eax * 2;
    eax = MEM32(ecx + edx * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    edx = MEM32(ecx);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax + 0x28) = ecx;
    SET_LO8(ecx, MEM8(ebp + 8));
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_000C2026; /* jbe: below or equal (unsigned <=) */

loc_000C2007: ;
    goto loc_000C2010;

    /* nop */

loc_000C2010: ;
    RECOMP_BACKEDGE();
    ebx = ZX8(LO8(eax));
    _fa = ((int64_t)(int32_t)(ebx) * (int64_t)(int32_t)(0x38) != (int64_t)(int32_t)((uint32_t)(ebx) * (uint32_t)(0x38))); /* imul: CF = OF = the product did not fit */
    ebx = (uint32_t)((int32_t)ebx * (int32_t)0x38);
    _fa = (uint32_t)(MEM32(ebx + ebp + 0x1C)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(ebx + ebp + 0x1C), edx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C20B2; /* je: equal / zero */

loc_000C2020: ;
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_000C2010; /* jb: below (unsigned <) */

loc_000C2026: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_000C2028: ;
    RECOMP_BACKEDGE();
    ecx = MEM32(esp + 0xC);
    MEM32(ecx) = eax;
    eax = MEM32(esp + 0x14);
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + edi;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(esp + 0xC) = ecx;
    ecx = ZX8(MEM8(esi + 0x18));
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    MEM32(esp + 0x14) = eax;
    if (CMP_L(_fas, _fbs)) goto loc_000C1FE0; /* jl: less (signed <) */

loc_000C2045: ;
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    edx = eax + eax * 2;
    eax = MEM32(ecx + edx * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    SET_LO16(edx, MEM16(ecx));
    MEM16(esi + 0x1A) = LO16(edx);
    _fb = (uint32_t)(2) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + 2;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM8(esi + 0x1A) = MEM8(esi + 0x1A) & 0xFE;
    _fa = (uint32_t)(MEM8(esi + 0x1A)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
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
    ecx = MEM32(eax + 0x28);
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + edi;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, edi);
    POP32(esp, ebp);
    MEM32(eax + 0x28) = ecx;
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 8; return; /* ret 4 */

loc_000C20B2: ;
    eax = ZX8(LO8(eax));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0x38) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0x38))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)0x38);
    eax = eax + ebp + 0x18;
    goto loc_000C2028;

}

/**
 * sub_000C20D0
 * Original: 0x000C20D0 - 0x000C20D4 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C20D0(void)
{

loc_000C20D0: ;
    SET_LO8(eax, MEM8(eax + 0x18));
    esp += 4; return; /* ret */

}

/**
 * sub_000C20E0
 * Original: 0x000C20E0 - 0x000C20EB (11 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C20E0(void)
{

loc_000C20E0: ;
    eax = ZX8(LO8(eax));
    eax = MEM32(ecx + eax * 4 + 0x90);
    esp += 4; return; /* ret */

}

/**
 * sub_000C20F0
 * Original: 0x000C20F0 - 0x000C20FB (11 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C20F0(void)
{

loc_000C20F0: ;
    eax = ZX8(LO8(eax));
    MEM32(ecx + eax * 4 + 0x90) = edx;
    esp += 4; return; /* ret */

}

/**
 * sub_000C2100
 * Original: 0x000C2100 - 0x000C2104 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C2100(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C2100: ;
    MEM8(eax + 0x18) = MEM8(eax + 0x18) - 1;
    _fa = (uint32_t)(MEM8(eax + 0x18)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x7Fu); /* dec result/SF/OF; CF unchanged */
    esp += 4; return; /* ret */

}

/**
 * sub_000C2110
 * Original: 0x000C2110 - 0x000C213C (44 bytes, 15 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C2110(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C2110: ;
    ecx = ZX8(MEM8(esi + 0x18));
    eax = ZX8(LO8(eax));
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ecx = ecx - eax;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    PUSH32(esp, ecx);
    edx = esi + eax * 4 + 0x94;
    PUSH32(esp, edx);
    eax = esi + eax * 4 + 0x90;
    PUSH32(esp, eax);
    PUSH32(esp, 0x000C2130u); RECOMP_ABI_CALL(0x00135000u, sub_00135000); /* call 0x00135000 */

loc_000C2130: ;
    SET_LO8(eax, MEM8(esi + 0x18));
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    SET_LO8(eax, LO8(eax) - 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x7Fu); /* dec result/SF/OF; CF unchanged */
    MEM8(esi + 0x18) = LO8(eax);
    esp += 4; return; /* ret */

}

/**
 * sub_000C2140
 * Original: 0x000C2140 - 0x000C2149 (9 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C2140(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C2140: ;
    SET_LO8(ecx, MEM8(eax + 0x19));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    SET_LO8(eax, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    esp += 4; return; /* ret */

}

/**
 * sub_000C2150
 * Original: 0x000C2150 - 0x000C2154 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C2150(void)
{

loc_000C2150: ;
    SET_LO8(eax, MEM8(eax + 0x19));
    esp += 4; return; /* ret */

}

/**
 * sub_000C2160
 * Original: 0x000C2160 - 0x000C216A (10 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C2160(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C2160: ;
    eax = ZX16(MEM16(eax + 0x1A));
    eax = eax & 0x300;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    esp += 4; return; /* ret */

}

/**
 * sub_000C2170
 * Original: 0x000C2170 - 0x000C250A (922 bytes, 313 insns)
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C2170(void)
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

loc_000C2170: ;
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x18);
    ebx = eax;
    eax = MEM32(ebp + 0xC);
    PUSH32(esp, esi);
    esi = MEM32(eax);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, edi);
    MEM32(ebp + 0xC) = eax;
    edi = MEM32(ebx);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C21AF; /* je: equal / zero */

loc_000C218E: ;
    ecx = MEM32(0x22D4C0);
    eax = ebx;
    PUSH32(esp, 0x000C219Bu); RECOMP_ABI_CALL_POP(0x0001AA20u, sub_0001AA20, 0u); /* call 0x0001AA20 */

loc_000C219B: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C21A4; /* je: equal / zero */

loc_000C21A0: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C21E7; /* je: equal / zero */

loc_000C21A4: ;
    PUSH32(esp, 0x000C21A9u); RECOMP_ABI_CALL_POP(0x000BD0F0u, sub_000BD0F0, 0u); /* call 0x000BD0F0 */

loc_000C21A9: ;
    MEM32(ebx) = 0;

loc_000C21AF: ;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0xFFFFFFFFu (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C21B8; /* jne: not equal / not zero */

loc_000C21B4: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    goto loc_000C21DE;

loc_000C21B8: ;
    ecx = MEM32(0x22D4C0);
    eax = esi;
    eax = eax >> 23;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C21DE; /* je: equal / zero */

loc_000C21CE: ;
    eax = MEM32(eax + 0x18);
    esi = esi & 0x7FFFFF;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    edx = esi + esi * 2;
    eax = MEM32(eax + edx * 4 + 8);

loc_000C21DE: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(ebx) = eax;
    if (CMP_EQ(_fa, _fb)) goto loc_000C21E7; /* je: equal / zero */

loc_000C21E4: ;
    MEM16(eax) = MEM16(eax) + 1;
    _fa = (uint32_t)(MEM16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */

loc_000C21E7: ;
    ecx = MEM32(ebp);
    edx = MEM32(ecx);
    MEM32(ebx + 8) = edx;
    edi = MEM32(ebp);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 4;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ebp) = edi;
    eax = edi;
    eax = MEM32(eax);
    MEM32(ebx + 0xC) = eax;
    esi = MEM32(ebp);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 4;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ebp) = esi;
    eax = esi;
    ecx = MEM32(eax);
    MEM32(ebx + 0x10) = ecx;
    edx = MEM32(ebp);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 4;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ebp) = edx;
    eax = edx;
    edx = MEM32(eax);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ebp) = eax;
    SET_LO8(ecx, MEM8(eax));
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(ebp) = eax;
    eax = ZX8(LO8(ecx));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(esp + 0x18) = edx;
    MEM8(esp + 0x20) = LO8(ecx);
    if (CMP_LE(_fas, _fbs)) goto loc_000C2287; /* jle: less or equal (signed <=) */

loc_000C2237: ;
    ecx = ebx + 0x90;
    MEM32(esp + 0x10) = ecx;
    MEM32(esp + 0x14) = eax;

loc_000C2245: ;
    RECOMP_BACKEDGE();
    eax = MEM32(ebp);
    esi = MEM32(eax);
    edx = MEM32(esp + 0x24);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ebp) = eax;
    SET_LO8(ecx, MEM8(edx + 8));
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_000C2272; /* jbe: below or equal (unsigned <=) */

loc_000C225D: ;
    /* nop */

loc_000C2260: ;
    RECOMP_BACKEDGE();
    edi = ZX8(LO8(eax));
    _fa = ((int64_t)(int32_t)(edi) * (int64_t)(int32_t)(0x38) != (int64_t)(int32_t)((uint32_t)(edi) * (uint32_t)(0x38))); /* imul: CF = OF = the product did not fit */
    edi = (uint32_t)((int32_t)edi * (int32_t)0x38);
    _fa = (uint32_t)(MEM32(edi + edx + 0x1C)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(edi + edx + 0x1C), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C22E4; /* je: equal / zero */

loc_000C226C: ;
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_000C2260; /* jb: below (unsigned <) */

loc_000C2272: ;
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_000C2274: ;
    RECOMP_BACKEDGE();
    eax = MEM32(esp + 0x10);
    MEM32(eax) = edx;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(esp + 0x10) = eax;
    MEM32(esp + 0x14) = MEM32(esp + 0x14) - 1;
    _fa = (uint32_t)(MEM32(esp + 0x14)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_000C2245; /* jne: not equal / not zero */

loc_000C2287: ;
    eax = MEM32(ebp);
    SET_LO8(ecx, MEM8(eax));
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(ebp) = eax;
    fp_push(MEMF(ebx + 0x14)); /* fld float */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    MEM8(esp + 0x24) = LO8(ecx);
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fucompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x44) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x44 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_000C22F0; /* jp: parity */

loc_000C22A4: ;
    SET_LO8(edx, MEM8(esp + 0x20));
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(MEM8(ebx + 0x18)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), MEM8(ebx + 0x18) (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C22F0; /* jne: not equal / not zero */

loc_000C22AD: ;
    eax = ZX8(MEM8(ebx + 0x19));
    edi = ZX8(LO8(ecx));
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, eax (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000C2326; /* jge: greater or equal (signed >=) */

loc_000C22B8: ;
    ecx = ebx + edi * 4 + 0x80;
    MEM32(esp + 0x10) = ecx;

loc_000C22C3: ;
    RECOMP_BACKEDGE();
    edx = MEM32(esp + 0x10);
    esi = MEM32(edx);
    PUSH32(esp, 0x000C22CEu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_000C22CE: ;
    edx = MEM32(esp + 0x10);
    eax = ZX8(MEM8(ebx + 0x19));
    edi++;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 4;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, eax (32-bit) */
    MEM32(esp + 0x10) = edx;
    if (CMP_L(_fas, _fbs)) goto loc_000C22C3; /* jl: less (signed <) */

loc_000C22E2: ;
    goto loc_000C2326;

loc_000C22E4: ;
    eax = ZX8(LO8(eax));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0x38) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0x38))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)0x38);
    edx = eax + edx + 0x18;
    goto loc_000C2274;

loc_000C22F0: ;
    SET_LO8(eax, MEM8(ebx + 0x19));
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_000C2322; /* jbe: below or equal (unsigned <=) */

loc_000C22F9: ;
    ecx = ebx + 0x80;
    MEM32(esp + 0x10) = ecx;

loc_000C2303: ;
    RECOMP_BACKEDGE();
    edx = MEM32(esp + 0x10);
    esi = MEM32(edx);
    PUSH32(esp, 0x000C230Eu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_000C230E: ;
    edx = MEM32(esp + 0x10);
    eax = ZX8(MEM8(ebx + 0x19));
    edi++;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 4;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, eax (32-bit) */
    MEM32(esp + 0x10) = edx;
    if (CMP_L(_fas, _fbs)) goto loc_000C2303; /* jl: less (signed <) */

loc_000C2322: ;
    MEM8(ebx + 0x19) = 0;

loc_000C2326: ;
    ecx = MEM32(esp + 0x18);
    eax = ZX8(MEM8(ebx + 0x19));
    SET_LO8(edx, MEM8(esp + 0x20));
    MEM32(ebx + 0x14) = ecx;
    ecx = ZX8(MEM8(esp + 0x24));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    MEM8(ebx + 0x18) = LO8(edx);
    MEM32(esp + 0x10) = ecx;
    if (CMP_GE(_fas, _fbs)) goto loc_000C240F; /* jge: greater or equal (signed >=) */

loc_000C2349: ;
    edx = ebx + eax * 4 + 0x80;
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ecx = ecx - eax;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    MEM32(esp + 0x20) = edx;
    MEM32(esp + 0x18) = ecx;
    /* nop */

loc_000C2360: ;
    RECOMP_BACKEDGE();
    eax = ZX8(MEM8(ebx + 0x18));
    MEM32(esp + 0x14) = eax;
    fp_push((double)SMEM32(esp + 0x14)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x14)); /* fmul dword ptr [ebx + 0x14] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E22C)); /* fmul dword ptr [0x20e22c] */
    PUSH32(esp, 0x000C237Au); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000C237A: ;
    eax = ZX16(LO16(eax));
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    ecx = eax;
    ecx = ecx >> 16;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = eax | ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    edx = eax;
    edx = edx >> 8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = eax | edx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    ecx = eax;
    ecx = ecx >> 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = eax | ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    edx = eax;
    edx = edx >> 2;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = eax | edx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    edi = eax;
    edi = edi >> 1;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edi = edi | eax;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    edi++;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    esi = ZX16(LO16(edi));
    eax = esi;
    eax = eax << 7;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x14;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, eax);
    PUSH32(esp, 0x000C23B2u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_000C23B2: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C23EF; /* je: equal / zero */

loc_000C23BB: ;
    _fa = (uint32_t)(LO16(edi)) & 0xFFFFu; _fb = (uint32_t)(LO16(ecx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edi), LO16(ecx) (16-bit) */
    MEM16(eax + 0x10) = LO16(edi);
    MEM16(eax) = LO16(ecx);
    MEM16(eax + 2) = LO16(ecx);
    MEM16(eax + 4) = LO16(ecx);
    MEM16(eax + 6) = LO16(ecx);
    MEM32(eax + 8) = 0x3F800000;
    MEM32(eax + 0xC) = ecx;
    if (CMP_BE(_fa, _fb)) goto loc_000C23EF; /* jbe: below or equal (unsigned <=) */

loc_000C23DD: ;
    ecx = eax + 0x90;

loc_000C23E3: ;
    RECOMP_BACKEDGE();
    MEM8(ecx) = 0;
    _fb = (uint32_t)(0x80) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x80;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esi--;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_000C23E3; /* jne: not equal / not zero */

loc_000C23EF: ;
    ecx = MEM32(esp + 0x20);
    MEM32(ecx) = eax;
    eax = MEM32(esp + 0x18);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM32(esp + 0x20) = ecx;
    MEM32(esp + 0x18) = eax;
    if ((_fa != 0)) goto loc_000C2360; /* jne: not equal / not zero */

loc_000C240B: ;
    ecx = MEM32(esp + 0x10);

loc_000C240F: ;
    SET_LO8(edx, MEM8(esp + 0x24));
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM8(ebx + 0x19) = LO8(edx);
    if (CMP_LE(_fas, _fbs)) goto loc_000C2447; /* jle: less or equal (signed <=) */

loc_000C241C: ;
    eax = ebx + 0x80;
    MEM32(esp + 0x20) = eax;

loc_000C2426: ;
    RECOMP_BACKEDGE();
    ecx = MEM32(esp + 0x20);
    esi = MEM32(ecx);
    eax = ebp;
    PUSH32(esp, 0x000C2433u); RECOMP_ABI_CALL_POP(0x000C2510u, sub_000C2510, 0u); /* call 0x000C2510 */

loc_000C2433: ;
    ecx = MEM32(esp + 0x20);
    edx = ZX8(MEM8(ebx + 0x19));
    edi++;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, edx (32-bit) */
    MEM32(esp + 0x20) = ecx;
    if (CMP_L(_fas, _fbs)) goto loc_000C2426; /* jl: less (signed <) */

loc_000C2447: ;
    eax = MEM32(ebp);
    SET_LO16(ecx, MEM16(eax));
    MEM16(ebx + 0x1A) = LO16(ecx);
    edx = MEM32(ebp);
    _fb = (uint32_t)(2) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 2;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ebp) = edx;
    eax = edx;
    edx = MEM32(eax);
    MEM32(ebx + 0x1C) = edx;
    ecx = MEM32(ebp);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ebp) = ecx;
    eax = ecx;
    eax = MEM32(eax);
    MEM32(ebx + 0x20) = eax;
    eax = MEM32(ebp);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ebp) = eax;
    ecx = MEM32(eax);
    MEM32(ebx + 0x24) = ecx;
    edi = MEM32(ebp);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 4;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ebp) = edi;
    eax = edi;
    ecx = MEM32(eax);
    edx = ebx + 0x28;
    MEM32(edx) = ecx;
    ecx = MEM32(eax + 4);
    MEM32(edx + 4) = ecx;
    eax = MEM32(eax + 8);
    MEM32(edx + 8) = eax;
    esi = MEM32(ebp);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0xC;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ebp) = esi;
    eax = esi;
    edx = MEM32(eax);
    ecx = ebx + 0x34;
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;
    eax = MEM32(eax + 8);
    MEM32(ecx + 8) = eax;
    edx = MEM32(ebp);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 0xC;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ebp) = edx;
    eax = edx;
    edx = MEM32(eax);
    ecx = ebx + 0x40;
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;
    eax = MEM32(eax + 8);
    MEM32(ecx + 8) = eax;
    ecx = MEM32(ebp);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0xC;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ebp) = ecx;
    eax = ecx;
    ecx = MEM32(eax);
    _fb = (uint32_t)(0x4C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + 0x4C;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ebx) = ecx;
    edx = MEM32(eax + 4);
    MEM32(ebx + 4) = edx;
    eax = MEM32(eax + 8);
    MEM32(ebx + 8) = eax;
    eax = MEM32(ebp);
    POP32(esp, edi);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0xC;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, esi);
    MEM32(ebp) = eax;
    POP32(esp, ebp);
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
 * sub_000C2510
 * Original: 0x000C2510 - 0x000C25C8 (184 bytes, 68 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C2510(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C2510: ;
    ecx = MEM32(eax);
    SET_LO16(edx, MEM16(ecx));
    MEM16(esi) = LO16(edx);
    edx = MEM32(eax);
    _fb = (uint32_t)(2) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 2;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax) = edx;
    ecx = edx;
    SET_LO16(ecx, MEM16(ecx));
    MEM16(esi + 2) = LO16(ecx);
    ecx = MEM32(eax);
    _fb = (uint32_t)(2) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 2;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax) = ecx;
    SET_LO16(edx, MEM16(ecx));
    MEM16(esi + 4) = LO16(edx);
    PUSH32(esp, edi);
    edi = MEM32(eax);
    _fb = (uint32_t)(2) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 2;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax) = edi;
    ecx = edi;
    SET_LO16(ecx, MEM16(ecx));
    MEM16(esi + 6) = LO16(ecx);
    edx = MEM32(eax);
    _fb = (uint32_t)(2) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 2;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax) = edx;
    ecx = edx;
    edx = MEM32(ecx);
    MEM32(esi + 8) = edx;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax) = MEM32(eax) + 4;
    _fa = (uint32_t)(MEM32(eax)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    SET_LO16(edx, MEM16(esi + 2));
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(ecx, MEM16(esi));
    _fa = (uint32_t)(LO16(ecx)) & 0xFFFFu; _fb = (uint32_t)(LO16(edx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ecx), LO16(edx) (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_000C2588; /* jae: above or equal (unsigned >=) */

loc_000C2566: ;
    edi = ecx;
    goto loc_000C2570;

    /* nop */

loc_000C2570: ;
    RECOMP_BACKEDGE();
    ecx = ZX16(LO16(edi));
    ecx = ecx << 7;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = ecx + esi + 0x14;
    PUSH32(esp, 0x000C257Fu); RECOMP_ABI_CALL_POP(0x000C25D0u, sub_000C25D0, 0u); /* call 0x000C25D0 */

loc_000C257F: ;
    edi++;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO16(edi)) & 0xFFFFu; _fb = (uint32_t)(MEM16(esi + 2)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edi), MEM16(esi + 2) (16-bit) */
    if (CMP_B(_fa, _fb)) goto loc_000C2570; /* jb: below (unsigned <) */

loc_000C2586: ;
    POP32(esp, edi);
    esp += 4; return; /* ret */

loc_000C2588: ;
    if (CMP_BE(_fa, _fb)) goto loc_000C25C6; /* jbe: below or equal (unsigned <=) */

loc_000C258A: ;
    edi = ecx;
    _fa = (uint32_t)(LO16(edi)) & 0xFFFFu; _fb = (uint32_t)(MEM16(esi + 0x10)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edi), MEM16(esi + 0x10) (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_000C25A8; /* jae: above or equal (unsigned >=) */

loc_000C2592: ;
    RECOMP_BACKEDGE();
    edx = ZX16(LO16(edi));
    edx = edx << 7;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = edx + esi + 0x14;
    PUSH32(esp, 0x000C25A1u); RECOMP_ABI_CALL_POP(0x000C25D0u, sub_000C25D0, 0u); /* call 0x000C25D0 */

loc_000C25A1: ;
    edi++;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO16(edi)) & 0xFFFFu; _fb = (uint32_t)(MEM16(esi + 0x10)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edi), MEM16(esi + 0x10) (16-bit) */
    if (CMP_B(_fa, _fb)) goto loc_000C2592; /* jb: below (unsigned <) */

loc_000C25A8: ;
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(MEM16(esi + 2)) & 0xFFFFu; _fb = (uint32_t)(LO16(edi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esi + 2), LO16(edi) (16-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_000C25C6; /* jbe: below or equal (unsigned <=) */

loc_000C25B0: ;
    RECOMP_BACKEDGE();
    ecx = ZX16(LO16(edi));
    ecx = ecx << 7;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = ecx + esi + 0x14;
    PUSH32(esp, 0x000C25BFu); RECOMP_ABI_CALL_POP(0x000C25D0u, sub_000C25D0, 0u); /* call 0x000C25D0 */

loc_000C25BF: ;
    edi++;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO16(edi)) & 0xFFFFu; _fb = (uint32_t)(MEM16(esi + 2)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edi), MEM16(esi + 2) (16-bit) */
    if (CMP_B(_fa, _fb)) goto loc_000C25B0; /* jb: below (unsigned <) */

loc_000C25C6: ;
    POP32(esp, edi);
    esp += 4; return; /* ret */

}

/**
 * sub_000C25D0
 * Original: 0x000C25D0 - 0x000C2718 (328 bytes, 136 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C25D0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C25D0: ;
    edx = MEM32(eax);
    SET_LO8(edx, MEM8(edx));
    MEM8(ecx + 0x7C) = LO8(edx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(eax);
    edi++;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(eax) = edi;
    edx = edi;
    edx = MEM32(edx);
    MEM32(ecx) = edx;
    esi = MEM32(eax);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 4;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax) = esi;
    edx = esi;
    edx = MEM32(edx);
    MEM32(ecx + 4) = edx;
    edx = MEM32(eax);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 4;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax) = edx;
    edx = MEM32(edx);
    MEM32(ecx + 8) = edx;
    edi = MEM32(eax);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 4;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax) = edi;
    edx = edi;
    edx = MEM32(edx);
    MEM32(ecx + 0xC) = edx;
    esi = MEM32(eax);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 4;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax) = esi;
    edx = esi;
    edx = MEM32(edx);
    MEM32(ecx + 0x10) = edx;
    edx = MEM32(eax);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 4;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax) = edx;
    edx = MEM32(edx);
    MEM32(ecx + 0x14) = edx;
    edi = MEM32(eax);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 4;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax) = edi;
    edx = edi;
    edi = MEM32(edx);
    esi = ecx + 0x18;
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
    esi = ecx + 0x24;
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
    esi = ecx + 0x30;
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
    esi = ecx + 0x3C;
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
    esi = ecx + 0x48;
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
    esi = ecx + 0x54;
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
    esi = ecx + 0x60;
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
    esi = ecx + 0x6C;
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
    MEM32(ecx + 0x78) = edx;
    ecx = MEM32(eax);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, edi);
    MEM32(eax) = ecx;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000C2720
 * Original: 0x000C2720 - 0x000C2737 (23 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C2720(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C2720: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C2736; /* je: equal / zero */

loc_000C2726: ;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000C272Du); RECOMP_ABI_CALL_POP(0x00058980u, sub_00058980, 0u); /* call 0x00058980 */

loc_000C272D: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C2736; /* je: equal / zero */

loc_000C2734: ;
    MEM32(esi) = eax;

loc_000C2736: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000C2740
 * Original: 0x000C2740 - 0x000C2757 (23 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C2740(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C2740: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C2756; /* je: equal / zero */

loc_000C2746: ;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000C274Du); RECOMP_ABI_CALL_POP(0x00058980u, sub_00058980, 0u); /* call 0x00058980 */

loc_000C274D: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C2756; /* je: equal / zero */

loc_000C2754: ;
    MEM32(esi) = eax;

loc_000C2756: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000C2760
 * Original: 0x000C2760 - 0x000C283E (222 bytes, 66 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C2760(void)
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

loc_000C2760: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    ecx = ebx;
    ecx = ecx >> 16;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEM8(esp + 1) = LO8(ecx);
    ecx = ebx;
    ecx = ecx >> 8;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = ebx;
    eax = eax >> 24;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEM8(esp + 2) = LO8(ecx);
    ecx = MEM32(esp + 0xC);
    edx = ZX8(LO8(eax));
    ecx = ecx >> 24;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ecx = ecx - edx;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    MEM32(esp + 4) = ecx;
    MEM8(esp + 3) = LO8(eax);
    fp_push((double)SMEM32(esp + 4)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    PUSH32(esp, 0x000C279Bu); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000C279B: ;
    _fb = (uint32_t)(MEM8(esp + 3)) & 0xFFu; _fbs = (int32_t)(int8_t)(_fb); /* add source, before the write */
    SET_LO8(eax, LO8(eax) + MEM8(esp + 3));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* add result */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_HI8(ecx, LO8(eax));
    eax = MEM32(esp + 0xC);
    eax = eax >> 16;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = ZX8(LO8(eax));
    eax = ZX8(MEM8(esp + 1));
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    edx = edx - eax;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    MEM32(esp + 4) = edx;
    fp_push((double)SMEM32(esp + 4)); /* fild */
    MEM32(esp + 4) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    PUSH32(esp, 0x000C27C9u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000C27C9: ;
    SET_LO8(ecx, MEM8(esp + 1));
    edx = MEM32(esp + 0xC);
    _fb = (uint32_t)(LO8(ecx)) & 0xFFu; _fbs = (int32_t)(int8_t)(_fb); /* add source, before the write */
    SET_LO8(eax, LO8(eax) + LO8(ecx));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* add result */
    ecx = MEM32(esp + 4);
    SET_LO8(ecx, LO8(eax));
    edx = edx >> 8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = ZX8(LO8(edx));
    edx = ZX8(MEM8(esp + 2));
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - edx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    MEM32(esp + 4) = eax;
    ecx = ecx << 8;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    fp_push((double)SMEM32(esp + 4)); /* fild */
    MEM32(esp + 4) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    PUSH32(esp, 0x000C27FEu); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000C27FE: ;
    SET_LO8(ecx, MEM8(esp + 2));
    edx = ZX8(MEM8(esp + 0xC));
    _fb = (uint32_t)(LO8(ecx)) & 0xFFu; _fbs = (int32_t)(int8_t)(_fb); /* add source, before the write */
    SET_LO8(eax, LO8(eax) + LO8(ecx));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* add result */
    ecx = MEM32(esp + 4);
    eax = ZX8(LO8(eax));
    ecx = ecx | eax;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    eax = ZX8(LO8(ebx));
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    edx = edx - eax;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    MEM32(esp + 0xC) = edx;
    ecx = ecx << 8;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    fp_push((double)SMEM32(esp + 0xC)); /* fild */
    MEM32(esp + 0xC) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    PUSH32(esp, 0x000C282Fu); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000C282F: ;
    _fb = (uint32_t)(LO8(ebx)) & 0xFFu; _fbs = (int32_t)(int8_t)(_fb); /* add source, before the write */
    SET_LO8(eax, LO8(eax) + LO8(ebx));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* add result */
    ecx = ZX8(LO8(eax));
    eax = MEM32(esp + 0xC);
    eax = eax | ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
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
 * sub_000C2840
 * Original: 0x000C2840 - 0x000C2853 (19 bytes, 8 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C2840(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C2840: ;
    edx = MEM32(eax + 8);
    ecx = ZX8(LO8(ecx));
    ecx = ecx << 1;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = ecx ^ edx;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ecx = ecx & 2;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    edx = edx ^ ecx;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(eax + 8) = edx;
    esp += 4; return; /* ret */

}

/**
 * sub_000C2860
 * Original: 0x000C2860 - 0x000C2877 (23 bytes, 8 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C2860(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C2860: ;
    edx = MEM32(eax + 8);
    ecx = ZX8(LO8(ecx));
    ecx = ecx << 23;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = ecx ^ edx;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ecx = ecx & 0x800000;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    edx = edx ^ ecx;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(eax + 8) = edx;
    esp += 4; return; /* ret */

}

/**
 * sub_000C2880
 * Original: 0x000C2880 - 0x000C2897 (23 bytes, 8 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C2880(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C2880: ;
    edx = MEM32(eax + 8);
    ecx = ZX8(LO8(ecx));
    ecx = ecx << 5;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = ecx ^ edx;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ecx = ecx & 0xE0;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    edx = edx ^ ecx;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(eax + 8) = edx;
    esp += 4; return; /* ret */

}

/**
 * sub_000C28A0
 * Original: 0x000C28A0 - 0x000C28B7 (23 bytes, 8 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C28A0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C28A0: ;
    edx = MEM32(eax + 8);
    ecx = ZX8(LO8(ecx));
    ecx = ecx << 25;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = ecx ^ edx;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ecx = ecx & 0x2000000;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    edx = edx ^ ecx;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(eax + 8) = edx;
    esp += 4; return; /* ret */

}

/**
 * sub_000C28C0
 * Original: 0x000C28C0 - 0x000C28D7 (23 bytes, 8 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C28C0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C28C0: ;
    edx = MEM32(eax + 8);
    ecx = ZX8(LO8(ecx));
    ecx = ecx << 26;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = ecx ^ edx;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ecx = ecx & 0x4000000;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    edx = edx ^ ecx;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(eax + 8) = edx;
    esp += 4; return; /* ret */

}

/**
 * sub_000C28E0
 * Original: 0x000C28E0 - 0x000C28F7 (23 bytes, 8 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C28E0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C28E0: ;
    edx = MEM32(eax + 8);
    ecx = ZX8(LO8(ecx));
    ecx = ecx << 27;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = ecx ^ edx;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ecx = ecx & 0x8000000;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    edx = edx ^ ecx;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(eax + 8) = edx;
    esp += 4; return; /* ret */

}

/**
 * sub_000C2900
 * Original: 0x000C2900 - 0x000C2901 (1 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C2900(void)
{

loc_000C2900: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000C2910
 * Original: 0x000C2910 - 0x000C2937 (39 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C2910(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000C2910: ;
    SET_LO8(edx, 2);
    SET_LO8(ecx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    eax = esi;
    MEM32(esi) = 0;
    MEM8(esi + 4) = 0xFF;
    MEM32(esi + 8) = 0xA200063;
    PUSH32(esp, 0x000C292Cu); RECOMP_ABI_CALL_POP(0x000C0200u, sub_000C0200, 0u); /* call 0x000C0200 */

loc_000C292C: ;
    SET_LO8(edx, 2);
    SET_LO8(ecx, 1);
    eax = esi;
    g_seh_ebp = ebp; sub_000C0200(); return; /* tail jmp 0x000C0200 */

}

/**
 * sub_000C2940
 * Original: 0x000C2940 - 0x000C2972 (50 bytes, 15 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C2940(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000C2940: ;
    SET_LO8(edx, 2);
    SET_LO8(ecx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    eax = esi;
    MEM32(esi) = 0;
    MEM8(esi + 4) = 0xFF;
    MEM32(esi + 8) = 0x8300007;
    PUSH32(esp, 0x000C295Cu); RECOMP_ABI_CALL_POP(0x000C0200u, sub_000C0200, 0u); /* call 0x000C0200 */

loc_000C295C: ;
    SET_LO8(edx, 2);
    SET_LO8(ecx, 1);
    eax = esi;
    PUSH32(esp, 0x000C2967u); RECOMP_ABI_CALL_POP(0x000C0200u, sub_000C0200, 0u); /* call 0x000C0200 */

loc_000C2967: ;
    SET_LO8(edx, 2);
    SET_LO8(ecx, LO8(edx));
    eax = esi;
    g_seh_ebp = ebp; sub_000C0200(); return; /* tail jmp 0x000C0200 */

}

/**
 * sub_000C2980
 * Original: 0x000C2980 - 0x000C29AF (47 bytes, 13 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C2980(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C2980: ;
    SET_LO8(edx, 2);
    SET_LO8(ecx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    eax = esi;
    MEM32(esi) = 0;
    MEM8(esi + 4) = 0xFF;
    MEM32(esi + 8) = 0xA200063;
    PUSH32(esp, 0x000C299Cu); RECOMP_ABI_CALL_POP(0x000C0200u, sub_000C0200, 0u); /* call 0x000C0200 */

loc_000C299C: ;
    SET_LO8(edx, 2);
    SET_LO8(ecx, 1);
    eax = esi;
    PUSH32(esp, 0x000C29A7u); RECOMP_ABI_CALL_POP(0x000C0200u, sub_000C0200, 0u); /* call 0x000C0200 */

loc_000C29A7: ;
    MEM32(esi + 8) = MEM32(esi + 8) | 0x4000000;
    _fa = (uint32_t)(MEM32(esi + 8)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    esp += 4; return; /* ret */

}

/**
 * sub_000C29B0
 * Original: 0x000C29B0 - 0x000C29EA (58 bytes, 17 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C29B0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C29B0: ;
    SET_LO8(edx, 2);
    SET_LO8(ecx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    eax = esi;
    MEM32(esi) = 0;
    MEM8(esi + 4) = 0xFF;
    MEM32(esi + 8) = 0x8300007;
    PUSH32(esp, 0x000C29CCu); RECOMP_ABI_CALL_POP(0x000C0200u, sub_000C0200, 0u); /* call 0x000C0200 */

loc_000C29CC: ;
    SET_LO8(edx, 2);
    SET_LO8(ecx, 1);
    eax = esi;
    PUSH32(esp, 0x000C29D7u); RECOMP_ABI_CALL_POP(0x000C0200u, sub_000C0200, 0u); /* call 0x000C0200 */

loc_000C29D7: ;
    SET_LO8(edx, 2);
    SET_LO8(ecx, LO8(edx));
    eax = esi;
    PUSH32(esp, 0x000C29E2u); RECOMP_ABI_CALL_POP(0x000C0200u, sub_000C0200, 0u); /* call 0x000C0200 */

loc_000C29E2: ;
    MEM32(esi + 8) = MEM32(esi + 8) | 0x4000000;
    _fa = (uint32_t)(MEM32(esi + 8)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    esp += 4; return; /* ret */

}

/**
 * sub_000C29F0
 * Original: 0x000C29F0 - 0x000C2A0A (26 bytes, 6 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C29F0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000C29F0: ;
    MEM32(eax) = 0;
    MEM8(eax + 4) = 0xFF;
    MEM32(eax + 8) = 0x8100001;
    SET_LO8(edx, 2);
    SET_LO8(ecx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    g_seh_ebp = ebp; sub_000C0200(); return; /* tail jmp 0x000C0200 */

}

/**
 * sub_000C2A10
 * Original: 0x000C2A10 - 0x000C2A42 (50 bytes, 15 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C2A10(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000C2A10: ;
    SET_LO8(edx, 2);
    SET_LO8(ecx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    eax = esi;
    MEM32(esi) = 0;
    MEM8(esi + 4) = 0xFF;
    MEM32(esi + 8) = 0x2300063;
    PUSH32(esp, 0x000C2A2Cu); RECOMP_ABI_CALL_POP(0x000C0200u, sub_000C0200, 0u); /* call 0x000C0200 */

loc_000C2A2C: ;
    SET_LO8(edx, 2);
    SET_LO8(ecx, 1);
    eax = esi;
    PUSH32(esp, 0x000C2A37u); RECOMP_ABI_CALL_POP(0x000C0200u, sub_000C0200, 0u); /* call 0x000C0200 */

loc_000C2A37: ;
    SET_LO8(edx, 2);
    SET_LO8(ecx, LO8(edx));
    eax = esi;
    g_seh_ebp = ebp; sub_000C0200(); return; /* tail jmp 0x000C0200 */

}

/**
 * sub_000C2A50
 * Original: 0x000C2A50 - 0x000C2A8A (58 bytes, 17 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C2A50(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C2A50: ;
    SET_LO8(edx, 2);
    SET_LO8(ecx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    eax = esi;
    MEM32(esi) = 0;
    MEM8(esi + 4) = 0xFF;
    MEM32(esi + 8) = 0x2300063;
    PUSH32(esp, 0x000C2A6Cu); RECOMP_ABI_CALL_POP(0x000C0200u, sub_000C0200, 0u); /* call 0x000C0200 */

loc_000C2A6C: ;
    SET_LO8(edx, 2);
    SET_LO8(ecx, 1);
    eax = esi;
    PUSH32(esp, 0x000C2A77u); RECOMP_ABI_CALL_POP(0x000C0200u, sub_000C0200, 0u); /* call 0x000C0200 */

loc_000C2A77: ;
    SET_LO8(edx, 2);
    SET_LO8(ecx, LO8(edx));
    eax = esi;
    PUSH32(esp, 0x000C2A82u); RECOMP_ABI_CALL_POP(0x000C0200u, sub_000C0200, 0u); /* call 0x000C0200 */

loc_000C2A82: ;
    MEM32(esi + 8) = MEM32(esi + 8) | 0x4000000;
    _fa = (uint32_t)(MEM32(esi + 8)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    esp += 4; return; /* ret */

}

/**
 * sub_000C2A90
 * Original: 0x000C2A90 - 0x000C2ACD (61 bytes, 19 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C2A90(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000C2A90: ;
    SET_LO8(edx, 2);
    SET_LO8(ecx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    eax = esi;
    MEM32(esi) = 0;
    MEM8(esi + 4) = 0xFF;
    MEM32(esi + 8) = 0xC00007;
    PUSH32(esp, 0x000C2AACu); RECOMP_ABI_CALL_POP(0x000C0200u, sub_000C0200, 0u); /* call 0x000C0200 */

loc_000C2AAC: ;
    SET_LO8(edx, 2);
    SET_LO8(ecx, 1);
    eax = esi;
    PUSH32(esp, 0x000C2AB7u); RECOMP_ABI_CALL_POP(0x000C0200u, sub_000C0200, 0u); /* call 0x000C0200 */

loc_000C2AB7: ;
    SET_LO8(edx, 2);
    SET_LO8(ecx, LO8(edx));
    eax = esi;
    PUSH32(esp, 0x000C2AC2u); RECOMP_ABI_CALL_POP(0x000C0200u, sub_000C0200, 0u); /* call 0x000C0200 */

loc_000C2AC2: ;
    SET_LO8(edx, 2);
    SET_LO8(ecx, 3);
    eax = esi;
    g_seh_ebp = ebp; sub_000C0200(); return; /* tail jmp 0x000C0200 */

}

/**
 * sub_000C2AD0
 * Original: 0x000C2AD0 - 0x000C2B15 (69 bytes, 21 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C2AD0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C2AD0: ;
    SET_LO8(edx, 2);
    SET_LO8(ecx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    eax = esi;
    MEM32(esi) = 0;
    MEM8(esi + 4) = 0xFF;
    MEM32(esi + 8) = 0xC00007;
    PUSH32(esp, 0x000C2AECu); RECOMP_ABI_CALL_POP(0x000C0200u, sub_000C0200, 0u); /* call 0x000C0200 */

loc_000C2AEC: ;
    SET_LO8(edx, 2);
    SET_LO8(ecx, 1);
    eax = esi;
    PUSH32(esp, 0x000C2AF7u); RECOMP_ABI_CALL_POP(0x000C0200u, sub_000C0200, 0u); /* call 0x000C0200 */

loc_000C2AF7: ;
    SET_LO8(edx, 2);
    SET_LO8(ecx, LO8(edx));
    eax = esi;
    PUSH32(esp, 0x000C2B02u); RECOMP_ABI_CALL_POP(0x000C0200u, sub_000C0200, 0u); /* call 0x000C0200 */

loc_000C2B02: ;
    SET_LO8(edx, 2);
    SET_LO8(ecx, 3);
    eax = esi;
    PUSH32(esp, 0x000C2B0Du); RECOMP_ABI_CALL_POP(0x000C0200u, sub_000C0200, 0u); /* call 0x000C0200 */

loc_000C2B0D: ;
    MEM32(esi + 8) = MEM32(esi + 8) | 0x4000000;
    _fa = (uint32_t)(MEM32(esi + 8)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    esp += 4; return; /* ret */

}

/**
 * sub_000C2B20
 * Original: 0x000C2B20 - 0x000C2B3A (26 bytes, 6 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C2B20(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000C2B20: ;
    MEM32(eax) = 0;
    MEM8(eax + 4) = 0xFF;
    MEM32(eax + 8) = 0x100001;
    SET_LO8(edx, 2);
    SET_LO8(ecx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    g_seh_ebp = ebp; sub_000C0200(); return; /* tail jmp 0x000C0200 */

}

/**
 * sub_000C2B40
 * Original: 0x000C2B40 - 0x000C2B51 (17 bytes, 7 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C2B40(void)
{

loc_000C2B40: ;
    edx = MEM32(eax);
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;
    eax = MEM32(eax + 8);
    MEM32(ecx + 8) = eax;
    esp += 4; return; /* ret */

}

/**
 * sub_000C2B60
 * Original: 0x000C2B60 - 0x000C2B71 (17 bytes, 7 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C2B60(void)
{

loc_000C2B60: ;
    edx = MEM32(ecx);
    MEM32(eax) = edx;
    edx = MEM32(ecx + 4);
    MEM32(eax + 4) = edx;
    ecx = MEM32(ecx + 8);
    MEM32(eax + 8) = ecx;
    esp += 4; return; /* ret */

}

/**
 * sub_000C2B80
 * Original: 0x000C2B80 - 0x000C2CC4 (324 bytes, 101 insns)
 * CC: cdecl, 3 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C2B80(void)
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

loc_000C2B80: ;
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x18;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    PUSH32(esp, ebx);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFE4)); /* fmul dword ptr [0x20dfe4] */
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x34)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFE4)); /* fmul dword ptr [0x20dfe4] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x38)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFE4)); /* fmul dword ptr [0x20dfe4] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    MEMD(esp) = fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x000C2BBFu); RECOMP_ABI_CALL_POP(0x00137F79u, sub_00137F79, 0u); /* call 0x00137F79 */

loc_000C2BBF: ;
    fp_top() = RECOMP_FP_PC(MEMF(esp + 0x14) - fp_top()); /* fsubr dword ptr [esp + 0x14] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    MEMD(esp) = fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x000C2BD3u); RECOMP_ABI_CALL_POP(0x00137F79u, sub_00137F79, 0u); /* call 0x00137F79 */

loc_000C2BD3: ;
    fp_top() = RECOMP_FP_PC(MEMF(esp + 0x18) - fp_top()); /* fsubr dword ptr [esp + 0x18] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    MEMD(esp) = fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x000C2BE7u); RECOMP_ABI_CALL_POP(0x00137F79u, sub_00137F79, 0u); /* call 0x00137F79 */

loc_000C2BE7: ;
    fp_top() = RECOMP_FP_PC(MEMF(esp + 0x1C) - fp_top()); /* fsubr dword ptr [esp + 0x1c] */
    fp_push(MEMF(esp + 0x24)); /* fld float */
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom st(1) */
    ebp = 1;
    esi = 2;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    g_fp_cmp = RECOMP_FCMP(fp_top(), g_fp_stack[(g_fp_top + 2) & 7]); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp st(2) */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_000C2C30; /* jp: parity */

loc_000C2C0F: ;
    ebx = ebp;
    ebp = 0; /* xor self */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_000C2C1F; /* jp: parity */

loc_000C2C18: ;
    ebx = esi;
    esi = 1;

loc_000C2C1F: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp st(1) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    fp_pop(); /* fstp st(0) */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_000C2C4E; /* jp: parity */

loc_000C2C2A: ;
    ebp = esi;
    esi = 0; /* xor self */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    goto loc_000C2C4E;

loc_000C2C30: ;
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_000C2C3C; /* jp: parity */

loc_000C2C35: ;
    ebx = 2;
    esi = 0; /* xor self */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_000C2C3C: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp st(1) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    fp_pop(); /* fstp st(0) */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_000C2C4E; /* jp: parity */

loc_000C2C47: ;
    ebp = esi;
    esi = 1;

loc_000C2C4E: ;
    fp_push(MEMF(esp + ebx * 4 + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x20DF84)); /* fadd dword ptr [0x20df84] */
    PUSH32(esp, 0x000C2C5Du); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000C2C5D: ;
    fp_push(MEMF(esp + ebp * 4 + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x20DF84)); /* fadd dword ptr [0x20df84] */
    MEM8(edi + ebx + 0x10) = LO8(eax);
    PUSH32(esp, 0x000C2C70u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000C2C70: ;
    fp_push(MEMF(esp + esi * 4 + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x20DF84)); /* fadd dword ptr [0x20df84] */
    MEM8(edi + ebp + 0x10) = LO8(eax);
    PUSH32(esp, 0x000C2C83u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000C2C83: ;
    MEM8(edi + esi + 0x10) = LO8(eax);
    ecx = ZX8(MEM8(edi + 0x12));
    edx = ZX8(MEM8(edi + 0x11));
    eax = 0xFF;
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    ecx = ZX8(MEM8(edi + 0x10));
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - edx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    if ((_fas >= 0)) goto loc_000C2CB5; /* jns: not sign (positive) */

loc_000C2CA0: ;
    SET_LO8(ecx, MEM8(edi + ebx + 0x10));
    POP32(esp, esi);
    _fb = (uint32_t)(LO8(eax)) & 0xFFu; _fbs = (int32_t)(int8_t)(_fb); /* add source, before the write */
    SET_LO8(ecx, LO8(ecx) + LO8(eax));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* add result */
    POP32(esp, ebp);
    MEM8(edi + ebx + 0x10) = LO8(ecx);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    POP32(esp, ebx);
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x18;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 16; return; /* ret 12 */

loc_000C2CB5: ;
    _fb = (uint32_t)(LO8(eax)) & 0xFFu; _fbs = (int32_t)(int8_t)(_fb); /* add source, before the write */
    MEM8(edi + esi + 0x10) = MEM8(edi + esi + 0x10) + LO8(eax);
    _fa = (uint32_t)(MEM8(edi + esi + 0x10)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* add result */
    POP32(esp, esi);
    POP32(esp, ebp);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    POP32(esp, ebx);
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
 * sub_000C2CD0
 * Original: 0x000C2CD0 - 0x000C2CE3 (19 bytes, 6 insns)
 * CC: cdecl, 0 params, returns float_sse
 * Frame: fpo_leaf
 */
void sub_000C2CD0(void)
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

loc_000C2CD0: ;
    fp_push(MEMF(esp + 4)); /* fld float */
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    MEMD(esp) = fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x000C2CDFu); RECOMP_ABI_CALL_POP(0x00137F79u, sub_00137F79, 0u); /* call 0x00137F79 */

loc_000C2CDF: ;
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
 * sub_000C2CF0
 * Original: 0x000C2CF0 - 0x000C2D03 (19 bytes, 6 insns)
 * CC: cdecl, 0 params, returns float_sse
 * Frame: fpo_leaf
 */
void sub_000C2CF0(void)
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

loc_000C2CF0: ;
    fp_push(MEMF(esp + 4)); /* fld float */
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    MEMD(esp) = fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x000C2CFFu); RECOMP_ABI_CALL_POP(0x00137F79u, sub_00137F79, 0u); /* call 0x00137F79 */

loc_000C2CFF: ;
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
 * sub_000C2D10
 * Original: 0x000C2D10 - 0x000C2E5C (332 bytes, 122 insns)
 * Category: game_vtable
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C2D10(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000C2D10: ;
    eax = MEM32(edx);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C2E5B; /* jne: not equal / not zero */

loc_000C2D1A: ;
    _fa = (uint32_t)(MEM8(edx + 8)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edx + 8), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000C2D30; /* je: equal / zero */

loc_000C2D20: ;
    eax = MEM32(edx + 8);
    eax = eax >> 5;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(7) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 7 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_000C2D30; /* jne: not equal / not zero */

loc_000C2D2A: ;
    MEM32(edx) = 2;

loc_000C2D30: ;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = MEM32(edx + 8);
    ecx = esi;
    ecx = ecx >> 24;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000C2D42; /* je: equal / zero */

loc_000C2D3F: ;
    MEM32(edx) = MEM32(edx) | 4;
    _fa = (uint32_t)(MEM32(edx)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */

loc_000C2D42: ;
    eax = esi;
    eax = eax >> 1;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000C2D4D; /* je: equal / zero */

loc_000C2D4A: ;
    MEM32(edx) = MEM32(edx) | 0x10;
    _fa = (uint32_t)(MEM32(edx)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */

loc_000C2D4D: ;
    ecx = esi;
    ecx = ecx >> 2;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000C2D5A; /* je: equal / zero */

loc_000C2D57: ;
    MEM32(edx) = MEM32(edx) | 0x40;
    _fa = (uint32_t)(MEM32(edx)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */

loc_000C2D5A: ;
    eax = esi;
    eax = eax >> 23;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000C2D69; /* je: equal / zero */

loc_000C2D63: ;
    MEM32(edx) = MEM32(edx) | 0x80;
    _fa = (uint32_t)(MEM32(edx)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */

loc_000C2D69: ;
    ecx = esi;
    ecx = ecx >> 25;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_000C2DA4; /* jne: not equal / not zero */

loc_000C2D73: ;
    eax = esi;
    eax = eax >> 5;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = eax & 7;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(3) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 3 (32-bit) */
    if (CMP_A(_fa, _fb)) goto loc_000C2DA4; /* ja: above (unsigned >) */

loc_000C2D81: ;
    { uint32_t _jt = MEM32(eax * 4 + 0xC2E5C); /* switch: 17 entries, 17 targets */
    if (_jt == 0x000C2D88u) goto loc_000C2D88;
    if (_jt == 0x000C2D8Fu) goto loc_000C2D8F;
    if (_jt == 0x000C2D96u) goto loc_000C2D96;
    if (_jt == 0x000C2D9Du) goto loc_000C2D9D;
    if (_jt == 0x000C2DBAu) goto loc_000C2DBA;
    if (_jt == 0x000C2DC4u) goto loc_000C2DC4;
    if (_jt == 0x000C2DCEu) goto loc_000C2DCE;
    if (_jt == 0x000C2DD8u) goto loc_000C2DD8;
    if (_jt == 0x000C2DE2u) goto loc_000C2DE2;
    if (_jt == 0x000C2DF7u) goto loc_000C2DF7;
    if (_jt == 0x000C2E00u) goto loc_000C2E00;
    if (_jt == 0x000C2E09u) goto loc_000C2E09;
    if (_jt == 0x000C2E12u) goto loc_000C2E12;
    if (_jt == 0x000C2E2Du) goto loc_000C2E2D;
    if (_jt == 0x000C2E34u) goto loc_000C2E34;
    if (_jt == 0x000C2E3Bu) goto loc_000C2E3B;
    if (_jt == 0x000C2E48u) goto loc_000C2E48;
    g_seh_ebp = ebp; RECOMP_ITAIL(_jt); return; }

loc_000C2D88: ;
    eax = MEM32(edx);
    eax = eax | 6;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    goto loc_000C2DA2;

loc_000C2D8F: ;
    eax = MEM32(edx);
    eax = eax | 8;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    goto loc_000C2DA2;

loc_000C2D96: ;
    eax = MEM32(edx);
    eax = eax | 0xA;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    goto loc_000C2DA2;

loc_000C2D9D: ;
    eax = MEM32(edx);
    eax = eax | 0xC;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */

loc_000C2DA2: ;
    MEM32(edx) = eax;

loc_000C2DA4: ;
    eax = esi;
    eax = eax >> 20;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = eax;
    ecx = ecx & 7;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(4) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 4 (32-bit) */
    if (CMP_A(_fa, _fb)) goto loc_000C2DE2; /* ja: above (unsigned >) */

loc_000C2DB3: ;
    { uint32_t _jt = MEM32(ecx * 4 + 0xC2E6C); /* switch: 13 entries, 13 targets */
    if (_jt == 0x000C2DBAu) goto loc_000C2DBA;
    if (_jt == 0x000C2DC4u) goto loc_000C2DC4;
    if (_jt == 0x000C2DCEu) goto loc_000C2DCE;
    if (_jt == 0x000C2DD8u) goto loc_000C2DD8;
    if (_jt == 0x000C2DE2u) goto loc_000C2DE2;
    if (_jt == 0x000C2DF7u) goto loc_000C2DF7;
    if (_jt == 0x000C2E00u) goto loc_000C2E00;
    if (_jt == 0x000C2E09u) goto loc_000C2E09;
    if (_jt == 0x000C2E12u) goto loc_000C2E12;
    if (_jt == 0x000C2E2Du) goto loc_000C2E2D;
    if (_jt == 0x000C2E34u) goto loc_000C2E34;
    if (_jt == 0x000C2E3Bu) goto loc_000C2E3B;
    if (_jt == 0x000C2E48u) goto loc_000C2E48;
    g_seh_ebp = ebp; RECOMP_ITAIL(_jt); return; }

loc_000C2DBA: ;
    ecx = MEM32(edx);
    ecx = ecx | 0x100;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    goto loc_000C2DE0;

loc_000C2DC4: ;
    ecx = MEM32(edx);
    ecx = ecx | 0x200;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    goto loc_000C2DE0;

loc_000C2DCE: ;
    ecx = MEM32(edx);
    ecx = ecx | 0x300;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    goto loc_000C2DE0;

loc_000C2DD8: ;
    ecx = MEM32(edx);
    ecx = ecx | 0x400;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */

loc_000C2DE0: ;
    MEM32(edx) = ecx;

loc_000C2DE2: ;
    SET_LO8(ebx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(7) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 7 (8-bit) */
    if (CMP_BE(_fa & _fb, 0)) goto loc_000C2E57; /* jbe: below or equal (unsigned <=) */

loc_000C2DE8: ;
    RECOMP_BACKEDGE();
    ecx = ZX8(LO8(ebx));
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(3) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 3 (32-bit) */
    if (CMP_A(_fa, _fb)) goto loc_000C2E1B; /* ja: above (unsigned >) */

loc_000C2DF0: ;
    { uint32_t _jt = MEM32(ecx * 4 + 0xC2E80); /* switch: 8 entries, 8 targets */
    if (_jt == 0x000C2DF7u) goto loc_000C2DF7;
    if (_jt == 0x000C2E00u) goto loc_000C2E00;
    if (_jt == 0x000C2E09u) goto loc_000C2E09;
    if (_jt == 0x000C2E12u) goto loc_000C2E12;
    if (_jt == 0x000C2E2Du) goto loc_000C2E2D;
    if (_jt == 0x000C2E34u) goto loc_000C2E34;
    if (_jt == 0x000C2E3Bu) goto loc_000C2E3B;
    if (_jt == 0x000C2E48u) goto loc_000C2E48;
    g_seh_ebp = ebp; RECOMP_ITAIL(_jt); return; }

loc_000C2DF7: ;
    eax = esi;
    eax = eax >> 8;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    SET_LO8(eax, LO8(eax) & 7);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    goto loc_000C2E1D;

loc_000C2E00: ;
    eax = esi;
    eax = eax >> 11;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    SET_LO8(eax, LO8(eax) & 7);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    goto loc_000C2E1D;

loc_000C2E09: ;
    eax = esi;
    eax = eax >> 14;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    SET_LO8(eax, LO8(eax) & 7);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    goto loc_000C2E1D;

loc_000C2E12: ;
    eax = esi;
    eax = eax >> 17;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    SET_LO8(eax, LO8(eax) & 7);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    goto loc_000C2E1D;

loc_000C2E1B: ;
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */

loc_000C2E1D: ;
    eax = ZX8(LO8(eax));
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(3) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 3 (32-bit) */
    if (CMP_A(_fa, _fb)) goto loc_000C2E48; /* ja: above (unsigned >) */

loc_000C2E26: ;
    { uint32_t _jt = MEM32(eax * 4 + 0xC2E90); /* switch: 4 entries, 4 targets */
    if (_jt == 0x000C2E2Du) goto loc_000C2E2D;
    if (_jt == 0x000C2E34u) goto loc_000C2E34;
    if (_jt == 0x000C2E3Bu) goto loc_000C2E3B;
    if (_jt == 0x000C2E48u) goto loc_000C2E48;
    g_seh_ebp = ebp; RECOMP_ITAIL(_jt); return; }

loc_000C2E2D: ;
    eax = 3;
    goto loc_000C2E40;

loc_000C2E34: ;
    eax = 1;
    goto loc_000C2E40;

loc_000C2E3B: ;
    eax = 2;

loc_000C2E40: ;
    ecx = ecx + ecx + 0x10;
    eax = eax << ((LO8(ecx)) & 31u);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEM32(edx) = MEM32(edx) | eax;
    _fa = (uint32_t)(MEM32(edx)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */

loc_000C2E48: ;
    ecx = MEM32(edx + 8);
    ecx = ecx >> 20;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    SET_LO8(ebx, LO8(ebx) + 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    SET_LO8(ecx, LO8(ecx) & 7);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), LO8(ecx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_000C2DE8; /* jb: below (unsigned <) */

loc_000C2E57: ;
    eax = MEM32(edx);
    POP32(esp, esi);
    POP32(esp, ebx);

loc_000C2E5B: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000C2EA0
 * Original: 0x000C2EA0 - 0x000C2EBC (28 bytes, 10 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C2EA0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C2EA0: ;
    eax = MEM32(esi);
    edx = MEM32(eax);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(esi) = eax;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(MEM32(ecx + 8)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, MEM32(ecx + 8) (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C2EBB; /* je: equal / zero */

loc_000C2EAE: ;
    MEM32(ecx + 8) = edx;
    MEM32(ecx) = 0;
    MEM8(ecx + 4) = 0xFF;

loc_000C2EBB: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000C2EC0
 * Original: 0x000C2EC0 - 0x000C2F42 (130 bytes, 51 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C2EC0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000C2EC0: ;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0xC);
    PUSH32(esp, esi);
    esi = ZX16(MEM16(edi + 0x4BE));
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    ebx = 1;
    if (CMP_LE(_fas, _fbs)) goto loc_000C2EFA; /* jle: less or equal (signed <=) */

loc_000C2ED9: ;
    edx = MEM32(edi + 0x4B8);
    /* nop */

loc_000C2EE0: ;
    RECOMP_BACKEDGE();
    eax = ZX16(LO16(ecx));
    eax = eax + eax * 2;
    _fa = (uint32_t)(MEM8(edx + eax * 4 + 0xA)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edx + eax * 4 + 0xA), LO8(ebx) (8-bit) */
    eax = edx + eax * 4;
    if (TEST_NZ(_fa, _fb)) goto loc_000C2EF5; /* jne: not equal / not zero */

loc_000C2EEF: ;
    _fa = (uint32_t)(MEM16(eax + 8)) & 0xFFFFu; _fb = (uint32_t)(LO16(ebp)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(eax + 8), LO16(ebp) (16-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C2F2D; /* je: equal / zero */

loc_000C2EF5: ;
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, esi (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000C2EE0; /* jl: less (signed <) */

loc_000C2EFA: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_000C2F20; /* jle: less or equal (signed <=) */

loc_000C2F00: ;
    edx = MEM32(edi + 0x4B8);

loc_000C2F06: ;
    RECOMP_BACKEDGE();
    eax = ZX16(LO16(ecx));
    eax = eax + eax * 2;
    _fa = (uint32_t)(MEM8(edx + eax * 4 + 0xA)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edx + eax * 4 + 0xA), LO8(ebx) (8-bit) */
    eax = edx + eax * 4;
    if (TEST_NZ(_fa, _fb)) goto loc_000C2F1B; /* jne: not equal / not zero */

loc_000C2F15: ;
    _fa = (uint32_t)(MEM16(eax + 8)) & 0xFFFFu; _fb = (uint32_t)(LO16(ebp)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(eax + 8), LO16(ebp) (16-bit) */
    if (CMP_A(_fa, _fb)) goto loc_000C2F2D; /* ja: above (unsigned >) */

loc_000C2F1B: ;
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, esi (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000C2F06; /* jl: less (signed <) */

loc_000C2F20: ;
    PUSH32(esp, ebp);
    PUSH32(esp, edi);
    PUSH32(esp, 0x000C2F27u); RECOMP_ABI_CALL_POP(0x000C6B30u, sub_000C6B30, 8u); /* call 0x000C6B30 */

loc_000C2F27: ;
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 8; return; /* ret 4 */

loc_000C2F2D: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(ecx, MEM16(edi + 0x24));
    SET_LO16(ecx, (uint32_t)(LO16(ecx)) << 1);
    _fa = (uint32_t)(LO16(ecx)) & 0xFFFFu; _fas = (int32_t)(int16_t)(_fa); /* shift result */
    POP32(esp, esi);
    POP32(esp, ebp);
    ecx = ecx | ebx;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM16(eax + 0xA) = LO16(ecx);
    POP32(esp, ebx);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000C2F50
 * Original: 0x000C2F50 - 0x000C302F (223 bytes, 77 insns)
 * CC: cdecl, 6 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C2F50(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000C2F50: ;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    PUSH32(esp, 0x50);
    PUSH32(esp, 0x000C2F5Bu); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_000C2F5B: ;
    esi = eax;
    eax = MEM32(esp + 0x18);
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esi + 4) = ebx;
    MEM16(esi) = LO16(ebx);
    MEM8(esi + 2) = 1;
    MEM8(esi + 0x34) = 0xFF;
    MEM8(esi + 3) = LO8(ebx);
    MEM32(esi + 0x24) = ebx;
    MEM32(esi + 0x28) = ebx;
    MEM32(esi + 0x30) = ebx;
    MEM32(esi + 0x2C) = ebx;
    MEM32(esi + 0x44) = ebx;
    MEM32(esi + 0x48) = ebx;
    MEM32(esi + 0x4C) = ebx;
    MEM16(esi + 0x42) = 0xFFFF;
    MEM16(esi + 0x38) = LO16(ebx);
    MEM16(esi + 0x3A) = LO16(ebx);
    MEM32(esi + 0x3C) = ebx;
    MEM16(esi + 0x40) = LO16(ebx);
    edi = MEM32(eax + 4);
    eax = MEM32(edi + 0x1014);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C2FBC; /* jne: not equal / not zero */

loc_000C2FAE: ;
    PUSH32(esp, 0x000C2FB3u); RECOMP_ABI_CALL_POP(0x000BCF40u, sub_000BCF40, 0u); /* call 0x000BCF40 */

loc_000C2FB3: ;
    MEM32(edi + 0x1014) = eax;
    MEM16(eax) = MEM16(eax) + 1;
    _fa = (uint32_t)(MEM16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */

loc_000C2FBC: ;
    ebp = MEM32(edi + 0x1014);
    edi = MEM32(esi + 0x48);
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C2FF8; /* je: equal / zero */

loc_000C2FC9: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C2FD2; /* je: equal / zero */

loc_000C2FCD: ;
    PUSH32(esp, 0x000C2FD2u); RECOMP_ABI_CALL_POP(0x000BD0F0u, sub_000BD0F0, 0u); /* call 0x000BD0F0 */

loc_000C2FD2: ;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, ebx (32-bit) */
    MEM32(esi + 0x48) = ebp;
    if (CMP_EQ(_fa, _fb)) goto loc_000C2FDD; /* je: equal / zero */

loc_000C2FD9: ;
    MEM16(ebp) = MEM16(ebp) + 1;
    _fa = (uint32_t)(MEM16(ebp)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */

loc_000C2FDD: ;
    edi = MEM32(esi + 0x4C);
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C2FF8; /* je: equal / zero */

loc_000C2FE4: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C2FED; /* je: equal / zero */

loc_000C2FE8: ;
    PUSH32(esp, 0x000C2FEDu); RECOMP_ABI_CALL_POP(0x000BD0F0u, sub_000BD0F0, 0u); /* call 0x000BD0F0 */

loc_000C2FED: ;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, ebx (32-bit) */
    MEM32(esi + 0x4C) = ebp;
    if (CMP_EQ(_fa, _fb)) goto loc_000C2FF8; /* je: equal / zero */

loc_000C2FF4: ;
    MEM16(ebp) = MEM16(ebp) + 1;
    _fa = (uint32_t)(MEM16(ebp)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */

loc_000C2FF8: ;
    ecx = MEM32(esp + 0x28);
    edx = MEM32(esp + 0x24);
    eax = MEM32(esp + 0x20);
    PUSH32(esp, ecx);
    ecx = MEM32(esp + 0x20);
    PUSH32(esp, edx);
    edx = MEM32(esp + 0x20);
    PUSH32(esp, eax);
    eax = MEM32(esp + 0x20);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    MEM16(esi + 0x38) = LO16(ebx);
    MEM32(esi + 0x3C) = ebx;
    MEM8(esi + 0x41) = MEM8(esi + 0x41) & 0x7F;
    _fa = (uint32_t)(MEM8(esi + 0x41)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    PUSH32(esp, esi);
    PUSH32(esp, 0x000C3026u); RECOMP_ABI_CALL_POP(0x000C30C0u, sub_000C30C0, 24u); /* call 0x000C30C0 */

loc_000C3026: ;
    POP32(esp, edi);
    eax = esi;
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 28; return; /* ret 24 */

}

/**
 * sub_000C3030
 * Original: 0x000C3030 - 0x000C30B3 (131 bytes, 49 insns)
 * CC: cdecl, 6 params, returns int_or_void
 * Frame: standard_frame
 */
void sub_000C3030(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C3030: ;
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 8);
    PUSH32(esp, esi);
    esi = MEM32(ebp + 4);
    eax = MEM32(esi + 0x1014);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    PUSH32(esp, edi);
    if (CMP_NE(_fa, _fb)) goto loc_000C3052; /* jne: not equal / not zero */

loc_000C3044: ;
    PUSH32(esp, 0x000C3049u); RECOMP_ABI_CALL_POP(0x000BCF40u, sub_000BCF40, 0u); /* call 0x000BCF40 */

loc_000C3049: ;
    MEM32(esi + 0x1014) = eax;
    MEM16(eax) = MEM16(eax) + 1;
    _fa = (uint32_t)(MEM16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */

loc_000C3052: ;
    esi = MEM32(esi + 0x1014);
    edi = MEM32(ebx + 0x48);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C308C; /* je: equal / zero */

loc_000C305F: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C3068; /* je: equal / zero */

loc_000C3063: ;
    PUSH32(esp, 0x000C3068u); RECOMP_ABI_CALL_POP(0x000BD0F0u, sub_000BD0F0, 0u); /* call 0x000BD0F0 */

loc_000C3068: ;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    MEM32(ebx + 0x48) = esi;
    if (CMP_EQ(_fa, _fb)) goto loc_000C3072; /* je: equal / zero */

loc_000C306F: ;
    MEM16(esi) = MEM16(esi) + 1;
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */

loc_000C3072: ;
    edi = MEM32(ebx + 0x4C);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C308C; /* je: equal / zero */

loc_000C3079: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C3082; /* je: equal / zero */

loc_000C307D: ;
    PUSH32(esp, 0x000C3082u); RECOMP_ABI_CALL_POP(0x000BD0F0u, sub_000BD0F0, 0u); /* call 0x000BD0F0 */

loc_000C3082: ;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    MEM32(ebx + 0x4C) = esi;
    if (CMP_EQ(_fa, _fb)) goto loc_000C308C; /* je: equal / zero */

loc_000C3089: ;
    MEM16(esi) = MEM16(esi) + 1;
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */

loc_000C308C: ;
    eax = MEM32(esp + 0x24);
    ecx = MEM32(esp + 0x20);
    edx = MEM32(esp + 0x1C);
    PUSH32(esp, eax);
    eax = MEM32(esp + 0x1C);
    PUSH32(esp, ecx);
    ecx = MEM32(esp + 0x1C);
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    eax = ebp;
    PUSH32(esp, 0x000C30ADu); RECOMP_ABI_CALL_POP(0x000C30C0u, sub_000C30C0, 24u); /* call 0x000C30C0 */

loc_000C30AD: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    esp += 28; return; /* ret 24 */

}

/**
 * sub_000C30C0
 * Original: 0x000C30C0 - 0x000C3551 (1169 bytes, 379 insns)
 * Category: game_render
 * CC: cdecl, 6 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C30C0(void)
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

loc_000C30C0: ;
    _fb = (uint32_t)(0x4C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x4C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x5C);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, edi (32-bit) */
    ebx = eax;
    if (CMP_EQ(_fa, _fb)) goto loc_000C30DE; /* je: equal / zero */

loc_000C30D3: ;
    SET_LO8(eax, MEM8(ebp));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C30DE; /* je: equal / zero */

loc_000C30DA: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0x20) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0x20 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C30E3; /* jne: not equal / not zero */

loc_000C30DE: ;
    ebp = 0x20A88C;

loc_000C30E3: ;
    eax = MEM32(esp + 0x60);
    MEM32(eax + 4) = MEM32(eax + 4) | 0x410200;
    _fa = (uint32_t)(MEM32(eax + 4)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    eax = MEM32(ebx + 4);
    fp_push(MEMF(eax + 0x418)); /* fld float */
    MEM32(esp + 0x38) = 0;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x414)); /* fsub dword ptr [eax + 0x414] */
    eax = MEM32(eax + 0x1014);
    ecx = MEM32(eax + 0xBC);
    edx = ZX16(MEM16(ecx + 6));
    MEM32(esp + 0x64) = edx;
    eax = ebp;
    fp_top() = RECOMP_FP_PC(fp_top() * (double)SMEM32(esp + 0x64)); /* fimul dword ptr [esp + 0x64] */
    MEM8(esp + 0x4C) = 0;
    MEM16(esp + 0x46) = LO16(edi);
    MEM16(esp + 0x44) = LO16(edi);
    MEM16(esp + 0x4A) = LO16(edi);
    esi = eax + 1;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E0A4)); /* fmul dword ptr [0x20e0a4] */
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */

loc_000C3140: ;
    RECOMP_BACKEDGE();
    SET_LO8(ecx, MEM8(eax));
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C3140; /* jne: not equal / not zero */

loc_000C3147: ;
    edx = MEM32(esp + 0x74);
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    SET_LO16(ecx, LO16(eax));
    eax = MEM32(esp + 0x70);
    MEM32(esp + 0x54) = eax;
    SET_LO8(eax, MEM8(ebx + 0x26));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    MEM16(esp + 0x40) = LO16(ecx);
    MEM16(esp + 0x42) = LO16(edi);
    MEM8(esp + 0x4D) = 0;
    MEM8(esp + 0x4E) = 1;
    MEM16(esp + 0x50) = LO16(edi);
    MEM32(esp + 0x58) = edx;
    if (CMP_BE(_fa, _fb)) goto loc_000C31A3; /* jbe: below or equal (unsigned <=) */

loc_000C317C: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(3) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 3 (8-bit) */
    if (CMP_A(_fa, _fb)) goto loc_000C31A3; /* ja: above (unsigned >) */

loc_000C3180: ;
    _fa = (uint32_t)(LO16(ecx)) & 0xFFFFu; _fb = (uint32_t)(1) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ecx), 1 (16-bit) */
    eax = MEM32(ebx + 0x28);
    MEM32(ebx + 0x18) = eax;
    if (CMP_BE(_fa, _fb)) goto loc_000C31AA; /* jbe: below or equal (unsigned <=) */

loc_000C318C: ;
    fp_push(MEMF(ebx + 0x2C)); /* fld float */
    ecx = ZX16(LO16(ecx));
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 0x28)); /* fsub dword ptr [ebx + 0x28] */
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM32(esp + 0x64) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() / (double)SMEM32(esp + 0x64)); /* fidiv dword ptr [esp + 0x64] */
    MEMF(ebx + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_000C31AD;

loc_000C31A3: ;
    MEM32(ebx + 0x18) = 0x3F800000;

loc_000C31AA: ;
    MEM32(ebx + 0x1C) = edi;

loc_000C31AD: ;
    fp_push(MEMF(ebx + 0x2C)); /* fld float */
    fp_push(MEMF(ebx + 0x28)); /* fld float */
    MEMF(esp + 0x64) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp st(1) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_000C31C6; /* jne: not equal / not zero */

loc_000C31C0: ;
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x64)); /* fld float */

loc_000C31C6: ;
    MEMF(ebx + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(0x20DF5C)); /* fld float */
    fp_push(MEMF(esp + 0x68)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fucompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x44) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x44 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_000C31EE; /* jp: parity */

loc_000C31DC: ;
    eax = ebp;
    edi = ebx;
    PUSH32(esp, 0x000C31E5u); RECOMP_ABI_CALL_POP(0x000C3D60u, sub_000C3D60, 0u); /* call 0x000C3D60 */

loc_000C31E5: ;
    MEMF(esp + 0x68) = (float)fp_top(); fp_pop(); /* fstp */
    MEM8(esp + 0x4E) = 0;

loc_000C31EE: ;
    fp_push(MEMF(0x20DF5C)); /* fld float */
    fp_push(MEMF(esp + 0x6C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fucompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x44) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x44 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_000C3213; /* jp: parity */

loc_000C3201: ;
    eax = ebp;
    edi = ebx;
    PUSH32(esp, 0x000C320Au); RECOMP_ABI_CALL_POP(0x000C3CE0u, sub_000C3CE0, 0u); /* call 0x000C3CE0 */

loc_000C320A: ;
    MEMF(esp + 0x6C) = (float)fp_top(); fp_pop(); /* fstp */
    MEM8(esp + 0x4E) = 0;

loc_000C3213: ;
    edx = MEM32(esp + 0x40);
    PUSH32(esp, edx);
    edi = ebx;
    PUSH32(esp, 0x000C321Fu); RECOMP_ABI_CALL_POP(0x000C2EC0u, sub_000C2EC0, 4u); /* call 0x000C2EC0 */

loc_000C321F: ;
    edi = eax;
    eax = MEM32(edi);
    MEM16(eax) = MEM16(eax) + 1;
    _fa = (uint32_t)(MEM16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    eax = MEM32(edi + 4);
    MEM16(eax) = MEM16(eax) + 1;
    _fa = (uint32_t)(MEM16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    esi = MEM32(edi);
    SET_LO8(eax, MEM8(esi + 2));
    SET_LO8(eax, ~LO8(eax));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x64) = edi;
    if (TEST_Z(_fa, _fb)) goto loc_000C3244; /* je: equal / zero */

loc_000C323B: ;
    ecx = MEM32(esi + 0x14);
    MEM32(esp + 0x28) = ecx;
    goto loc_000C3265;

loc_000C3244: ;
    edi = esi + 8;
    PUSH32(esp, 0x000C324Cu); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_000C324C: ;
    PUSH32(esp, 0x000C3251u); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_000C3251: ;
    esi = MEM32(esi + 0x14);
    PUSH32(esp, 0);
    edi = esi;
    PUSH32(esp, 0x000C325Du); RECOMP_ABI_CALL_POP(0x001B6440u, sub_001B6440, 4u); /* call 0x001B6440 */

loc_000C325D: ;
    edi = MEM32(esp + 0x64);
    MEM32(esp + 0x28) = eax;

loc_000C3265: ;
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x6C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x6c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_000C32BE; /* jp: parity */

loc_000C3274: ;
    PUSH32(esp, ebp);
    PUSH32(esp, ebx);
    edi = esp + 0x30;
    PUSH32(esp, 0x000C327Fu); RECOMP_ABI_CALL_POP(0x000C3730u, sub_000C3730, 8u); /* call 0x000C3730 */

loc_000C327F: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C32BA; /* je: equal / zero */

loc_000C3283: ;
    RECOMP_BACKEDGE();
    edi = MEM32(esp + 0x6C);
    edx = MEM32(esp + 0x68);
    PUSH32(esp, edi);
    PUSH32(esp, edx);
    PUSH32(esp, ebp);
    esi = esp + 0x34;
    PUSH32(esp, 0x000C3297u); RECOMP_ABI_CALL_POP(0x000C3870u, sub_000C3870, 12u); /* call 0x000C3870 */

loc_000C3297: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C32BA; /* je: equal / zero */

loc_000C329B: ;
    eax = MEM32(esp + 0x68);
    PUSH32(esp, edi);
    PUSH32(esp, eax);
    eax = esi;
    PUSH32(esp, ebp);
    esi = ebx;
    PUSH32(esp, 0x000C32ABu); RECOMP_ABI_CALL_POP(0x000C3560u, sub_000C3560, 12u); /* call 0x000C3560 */

loc_000C32AB: ;
    PUSH32(esp, ebp);
    PUSH32(esp, ebx);
    edi = esp + 0x30;
    PUSH32(esp, 0x000C32B6u); RECOMP_ABI_CALL_POP(0x000C3730u, sub_000C3730, 8u); /* call 0x000C3730 */

loc_000C32B6: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C3283; /* jne: not equal / not zero */

loc_000C32BA: ;
    edi = MEM32(esp + 0x64);

loc_000C32BE: ;
    ecx = MEM32(esp + 0x68);
    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    eax = esp + 0x30;
    PUSH32(esp, 0x000C32CDu); RECOMP_ABI_CALL_POP(0x000BFD30u, sub_000BFD30, 8u); /* call 0x000BFD30 */

loc_000C32CD: ;
    edx = MEM32(esp + 0x6C);
    PUSH32(esp, edx);
    PUSH32(esp, ebx);
    eax = esp + 0x30;
    PUSH32(esp, 0x000C32DCu); RECOMP_ABI_CALL_POP(0x000BFDE0u, sub_000BFDE0, 8u); /* call 0x000BFDE0 */

loc_000C32DC: ;
    edi = MEM32(edi + 4);
    SET_LO8(eax, MEM8(edi + 2));
    ecx = MEM32(edi + 8);
    SET_LO8(eax, ~LO8(eax));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_000C32EE; /* jne: not equal / not zero */

loc_000C32EB: ;
    ecx = MEM32(ecx + 4);

loc_000C32EE: ;
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esi = 0; /* xor self */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(MEM16(esp + 0x42)) & 0xFFFFu; _fb = (uint32_t)(LO16(ebx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esp + 0x42), LO16(ebx) (16-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_000C334A; /* jbe: below or equal (unsigned <=) */

loc_000C32FB: ;
    edx = 1;

loc_000C3300: ;
    RECOMP_BACKEDGE();
    ebx = ZX16(LO16(eax));
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    edi = esi * 4;
    MEM16(ecx + ebx * 2) = LO16(edi);
    edi = ZX16(LO16(eax));
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    ebx = ZX16(LO16(eax));
    MEM16(ecx + edi * 2) = LO16(edx);
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    edi = edx + 1;
    MEM16(ecx + ebx * 2) = LO16(edi);
    ebx = ZX16(LO16(eax));
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM16(ecx + ebx * 2) = LO16(edx);
    ebp = ZX16(LO16(eax));
    ebx = edx + 2;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM16(ecx + ebp * 2) = LO16(ebx);
    ebx = ZX16(LO16(eax));
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    esi++;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 4;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(LO16(esi)) & 0xFFFFu; _fb = (uint32_t)(MEM16(esp + 0x42)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(esi), MEM16(esp + 0x42) (16-bit) */
    MEM16(ecx + ebx * 2) = LO16(edi);
    if (CMP_B(_fa, _fb)) goto loc_000C3300; /* jb: below (unsigned <) */

loc_000C3348: ;
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_000C334A: ;
    ebp = MEM32(esp + 0x60);
    SET_LO16(edx, MEM16(esp + 0x4A));
    eax = eax & 0x7FFF;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    MEM16(ebp + 0x40) = LO16(eax);
    eax = MEM32(esp + 0x64);
    MEM16(ebp + 0x3A) = LO16(edx);
    MEM16(ebp + 0x38) = LO16(ebx);
    MEM32(ebp + 0x3C) = ebx;
    esi = MEM32(ebp + 0x24);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, ebx (32-bit) */
    edi = MEM32(eax);
    if (CMP_EQ(_fa, _fb)) goto loc_000C338A; /* je: equal / zero */

loc_000C3374: ;
    MEM16(esi) = MEM16(esi) - 1;
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu; _fb = (uint32_t)(LO16(ebx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esi), LO16(ebx) (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C338A; /* jne: not equal / not zero */

loc_000C337C: ;
    ebx = esi;
    PUSH32(esp, 0x000C3383u); RECOMP_ABI_CALL_POP(0x000C66A0u, sub_000C66A0, 0u); /* call 0x000C66A0 */

loc_000C3383: ;
    PUSH32(esp, 0x000C3388u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_000C3388: ;
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_000C338A: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, ebx (32-bit) */
    MEM32(ebp + 0x24) = edi;
    if (CMP_EQ(_fa, _fb)) goto loc_000C3394; /* je: equal / zero */

loc_000C3391: ;
    MEM16(edi) = MEM16(edi) + 1;
    _fa = (uint32_t)(MEM16(edi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */

loc_000C3394: ;
    ecx = MEM32(esp + 0x64);
    edi = MEM32(ebp + 0x28);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, ebx (32-bit) */
    eax = MEM32(ecx + 4);
    MEM32(esp + 0x60) = eax;
    if (CMP_EQ(_fa, _fb)) goto loc_000C33FE; /* je: equal / zero */

loc_000C33A6: ;
    MEM16(edi) = MEM16(edi) - 1;
    _fa = (uint32_t)(MEM16(edi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(MEM16(edi)) & 0xFFFFu; _fb = (uint32_t)(LO16(ebx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(edi), LO16(ebx) (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C33FE; /* jne: not equal / not zero */

loc_000C33AE: ;
    esi = MEM32(edi + 8);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C33F3; /* je: equal / zero */

loc_000C33B5: ;
    _fa = (uint32_t)(MEM8(edi + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000C33EB; /* je: equal / zero */

loc_000C33BB: ;
    eax = MEM32(esi);
    MEM16(esi + 2) = LO16(ebx);
    ecx = MEM32(edi + 8);
    edx = MEM32(ecx);
    eax = eax & 0xFFFF0000u;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    edx--;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM32(ecx) = edx;
    ecx = MEM32(edi + 8);
    edx = MEM32(ecx);
    esi = edx;
    esi = esi | eax;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ebx (32-bit) */
    MEM32(ecx) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000C33F0; /* jne: not equal / not zero */

loc_000C33DD: ;
    edx = MEM32(edi + 8);
    esi = MEM32(edx + 4);
    PUSH32(esp, 0x000C33E8u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_000C33E8: ;
    esi = MEM32(edi + 8);

loc_000C33EB: ;
    PUSH32(esp, 0x000C33F0u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_000C33F0: ;
    MEM32(edi + 8) = ebx;

loc_000C33F3: ;
    esi = edi;
    PUSH32(esp, 0x000C33FAu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_000C33FA: ;
    eax = MEM32(esp + 0x60);

loc_000C33FE: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebx (32-bit) */
    MEM32(ebp + 0x28) = eax;
    if (CMP_EQ(_fa, _fb)) goto loc_000C3408; /* je: equal / zero */

loc_000C3405: ;
    MEM16(eax) = MEM16(eax) + 1;
    _fa = (uint32_t)(MEM16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */

loc_000C3408: ;
    eax = MEM32(esp + 0x64);
    esi = MEM32(eax);
    MEM16(esi) = MEM16(esi) - 1;
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu; _fb = (uint32_t)(LO16(ebx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esi), LO16(ebx) (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C3424; /* jne: not equal / not zero */

loc_000C3416: ;
    ebx = esi;
    PUSH32(esp, 0x000C341Du); RECOMP_ABI_CALL_POP(0x000C66A0u, sub_000C66A0, 0u); /* call 0x000C66A0 */

loc_000C341D: ;
    PUSH32(esp, 0x000C3422u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_000C3422: ;
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_000C3424: ;
    ecx = MEM32(esp + 0x64);
    edi = MEM32(ecx + 4);
    MEM16(edi) = MEM16(edi) - 1;
    _fa = (uint32_t)(MEM16(edi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(MEM16(edi)) & 0xFFFFu; _fb = (uint32_t)(LO16(ebx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(edi), LO16(ebx) (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C347F; /* jne: not equal / not zero */

loc_000C3433: ;
    esi = MEM32(edi + 8);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C3478; /* je: equal / zero */

loc_000C343A: ;
    _fa = (uint32_t)(MEM8(edi + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000C3470; /* je: equal / zero */

loc_000C3440: ;
    eax = MEM32(esi);
    MEM16(esi + 2) = LO16(ebx);
    ecx = MEM32(edi + 8);
    edx = MEM32(ecx);
    eax = eax & 0xFFFF0000u;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    edx--;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM32(ecx) = edx;
    ecx = MEM32(edi + 8);
    edx = MEM32(ecx);
    esi = edx;
    esi = esi | eax;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ebx (32-bit) */
    MEM32(ecx) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000C3475; /* jne: not equal / not zero */

loc_000C3462: ;
    edx = MEM32(edi + 8);
    esi = MEM32(edx + 4);
    PUSH32(esp, 0x000C346Du); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_000C346D: ;
    esi = MEM32(edi + 8);

loc_000C3470: ;
    PUSH32(esp, 0x000C3475u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_000C3475: ;
    MEM32(edi + 8) = ebx;

loc_000C3478: ;
    esi = edi;
    PUSH32(esp, 0x000C347Fu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_000C347F: ;
    fp_push(MEMF(0x20DF5C)); /* fld float */
    MEM32(esp + 0x14) = 0;
    fp_push(MEMF(esp + 0x68)); /* fld float */
    MEM32(esp + 0x20) = 0;
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fucompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x44) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x44 (8-bit) */
    if ((!RECOMP_PARITY8((_fa) & (_fb)))) goto loc_000C34E8; /* jnp: not parity */

loc_000C34A2: ;
    fp_push(MEMF(0x20DF5C)); /* fld float */
    fp_push(MEMF(esp + 0x6C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fucompp  */
    fp_push(MEMF(esp + 0x68)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x44) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x44 (8-bit) */
    eax = ebp + 8;
    if ((!RECOMP_PARITY8((_fa) & (_fb)))) goto loc_000C34F5; /* jnp: not parity */

loc_000C34C2: ;
    fp_push(MEMF(esp + 0x6C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = -fp_top(); /* fchs */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = -fp_top(); /* fchs */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_000C351B;

loc_000C34E8: ;
    fp_push(MEMF(esp + 0x6C)); /* fld float */
    eax = ebp + 8;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */

loc_000C34F5: ;
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    MEMF(esp + 0x6C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x6C);
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    MEM32(esp + 0x24) = edx;
    fp_top() = -fp_top(); /* fchs */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x6C)); /* fld float */
    fp_top() = -fp_top(); /* fchs */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */

loc_000C351B: ;
    ecx = MEM32(esp + 0x10);
    edx = MEM32(esp + 0x14);
    MEM32(eax) = ecx;
    ecx = MEM32(esp + 0x18);
    MEM32(eax + 4) = edx;
    edx = MEM32(esp + 0x1C);
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebp = ebp + 0x14;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax + 8) = ecx;
    eax = MEM32(esp + 0x20);
    ecx = MEM32(esp + 0x24);
    MEM32(ebp) = edx;
    POP32(esp, edi);
    MEM32(ebp + 4) = eax;
    POP32(esp, esi);
    MEM32(ebp + 8) = ecx;
    POP32(esp, ebp);
    POP32(esp, ebx);
    _fb = (uint32_t)(0x4C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x4C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 28; return; /* ret 24 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000C3560
 * Original: 0x000C3560 - 0x000C372E (462 bytes, 118 insns)
 * CC: cdecl, 3 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C3560(void)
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

loc_000C3560: ;
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, edi);
    edi = eax;
    SET_LO8(eax, MEM8(edi + 0x25));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C3727; /* jne: not equal / not zero */

loc_000C3571: ;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    eax = MEM32(edi + 0x10);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEM32(esp + 0xC) = eax;
    eax = MEM32(esi + 4);
    ecx = MEM32(eax + 0x1014);
    edx = MEM32(ecx + 0xBC);
    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    ecx = ZX8(MEM8(edi + 0x24));
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    PUSH32(esp, ebp);
    SET_LO16(ebp, MEM16(edi + 0x1C));
    _fa = (uint32_t)(LO16(ebp)) & 0xFFFFu; _fb = (uint32_t)(MEM16(edi + 0x1E)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ebp), MEM16(edi + 0x1E) (16-bit) */
    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + 0x418)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x414)); /* fsub dword ptr [eax + 0x414] */
    eax = ZX16(MEM16(edx + 6));
    MEM32(esp + 0x1C) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * (double)SMEM32(esp + 0x1C)); /* fimul dword ptr [esp + 0x1c] */
    MEM32(esp + 0x1C) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E0A4)); /* fmul dword ptr [0x20e0a4] */
    fp_top() = RECOMP_FP_PC(fp_top() * (double)SMEM32(esp + 0x1C)); /* fimul dword ptr [esp + 0x1c] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x18)); /* fmul dword ptr [esi + 0x18] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    if (CMP_AE(_fa, _fb)) goto loc_000C371E; /* jae: above or equal (unsigned >=) */

loc_000C35E3: ;
    PUSH32(esp, ebx);

loc_000C35E4: ;
    RECOMP_BACKEDGE();
    eax = MEM32(esp + 0x1C);
    edx = ZX16(LO16(ebp));
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(ecx, MEM8(edx + eax));
    eax = MEM32(esi + 4);
    ecx = ecx & 0xFF;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fa = (uint32_t)(HI8(ecx)) & 0xFFu; _fb = (uint32_t)(0xFF) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(ecx), 0xFF (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000C3606; /* je: equal / zero */

loc_000C35FE: ;
    ebx = eax + 0x1004;
    goto loc_000C3610;

loc_000C3606: ;
    ecx = ZX16(LO16(ecx));
    ecx = ecx << 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ebx = ecx + eax + 4;

loc_000C3610: ;
    ecx = ZX8(MEM8(esi + 0x26));
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    edx = MEM32(esp + 0x20);
    MEM32(esp + 0x24) = edx;
    if ((_fa == 0)) goto loc_000C368A; /* je: equal / zero */

loc_000C361F: ;
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_000C36EE; /* jne: not equal / not zero */

loc_000C3626: ;
    ecx = MEM32(eax + 0x1014);
    fp_push(MEMF(eax + 0x418)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x414)); /* fsub dword ptr [eax + 0x414] */
    edx = MEM32(ecx + 0xBC);
    ecx = ZX16(MEM16(edx + 6));
    edx = MEM32(eax + 0x1014);
    MEM32(esp + 0x24) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() * (double)SMEM32(esp + 0x24)); /* fimul dword ptr [esp + 0x24] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E0A4)); /* fmul dword ptr [0x20e0a4] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x18)); /* fmul dword ptr [esi + 0x18] */
    fp_push(MEMF(eax + 0x418)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x414)); /* fsub dword ptr [eax + 0x414] */
    eax = MEM32(edx + 0xBC);
    ecx = ZX16(MEM16(eax + 6));
    MEM32(esp + 0x24) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() * (double)SMEM32(esp + 0x24)); /* fimul dword ptr [esp + 0x24] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E0A4)); /* fmul dword ptr [0x20e0a4] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x28)); /* fmul dword ptr [esi + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    goto loc_000C36E6;

loc_000C368A: ;
    edx = MEM32(eax + 0x1014);
    fp_push(MEMF(eax + 0x418)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x414)); /* fsub dword ptr [eax + 0x414] */
    ecx = MEM32(edx + 0xBC);
    edx = ZX16(MEM16(ecx + 6));
    MEM32(esp + 0x24) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * (double)SMEM32(esp + 0x24)); /* fimul dword ptr [esp + 0x24] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E0A4)); /* fmul dword ptr [0x20e0a4] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x18)); /* fmul dword ptr [esi + 0x18] */
    fp_push(MEMF(eax + 0x418)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x414)); /* fsub dword ptr [eax + 0x414] */
    eax = MEM32(eax + 0x1014);
    ecx = MEM32(eax + 0xBC);
    edx = ZX16(MEM16(ecx + 6));
    MEM32(esp + 0x24) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * (double)SMEM32(esp + 0x24)); /* fimul dword ptr [esp + 0x24] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E0A4)); /* fmul dword ptr [0x20e0a4] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x28)); /* fmul dword ptr [esi + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */

loc_000C36E6: ;
    fp_top() = RECOMP_FP_PC(MEMF(esp + 0x20) - fp_top()); /* fsubr dword ptr [esp + 0x20] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */

loc_000C36EE: ;
    eax = MEM32(esp + 0xC);
    ecx = MEM32(esp + 0x10);
    edx = MEM32(esp + 0x24);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    eax = esp + 0x20;
    PUSH32(esp, eax);
    eax = esi;
    PUSH32(esp, 0x000C3709u); RECOMP_ABI_CALL_POP(0x000BFE50u, sub_000BFE50, 16u); /* call 0x000BFE50 */

loc_000C3709: ;
    fp_push(MEMF(esi + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x1C)); /* fadd dword ptr [esi + 0x1c] */
    ebp++;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEMF(esi + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    _fa = (uint32_t)(LO16(ebp)) & 0xFFFFu; _fb = (uint32_t)(MEM16(edi + 0x1E)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ebp), MEM16(edi + 0x1E) (16-bit) */
    if (CMP_B(_fa, _fb)) goto loc_000C35E4; /* jb: below (unsigned <) */

loc_000C371D: ;
    POP32(esp, ebx);

loc_000C371E: ;
    SET_LO16(ecx, MEM16(edi + 0x1E));
    MEM16(edi + 0x1C) = LO16(ecx);
    POP32(esp, ebp);

loc_000C3727: ;
    POP32(esp, edi);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 16; return; /* ret 12 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000C3730
 * Original: 0x000C3730 - 0x000C3861 (305 bytes, 106 insns)
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C3730(void)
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

loc_000C3730: ;
    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    SET_LO16(ebx, MEM16(edi + 0x18));
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x10);
    PUSH32(esp, esi);
    SET_LO16(esi, MEM16(edi + 0x1C));
    _fa = (uint32_t)(LO16(esi)) & 0xFFFFu; _fb = (uint32_t)(LO16(ebx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(esi), LO16(ebx) (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C374E; /* jne: not equal / not zero */

loc_000C3745: ;
    RECOMP_BACKEDGE();
    POP32(esp, esi);
    POP32(esp, ebp);
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 12; return; /* ret 8 */

loc_000C374E: ;
    MEM32(esp + 0xC) = 0;
    goto loc_000C3760;

    /* nop */
    /* nop */

loc_000C3760: ;
    RECOMP_BACKEDGE();
    ecx = MEM32(esp + 0x18);
    eax = ZX16(LO16(esi));
    _fa = (uint32_t)(MEM8(eax + ecx)) & 0xFFu; _fb = (uint32_t)(0x20) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(eax + ecx), 0x20 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C378C; /* jne: not equal / not zero */

loc_000C376D: ;
    ecx = MEM32(ebp + 4);
    _fb = (uint32_t)(0x204) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x204;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = ebp;
    PUSH32(esp, 0x000C377Du); RECOMP_ABI_CALL_POP(0x000BFBE0u, sub_000BFBE0, 0u); /* call 0x000BFBE0 */

loc_000C377D: ;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xC)); /* fadd dword ptr [esp + 0xc] */
    esi++;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO16(esi)) & 0xFFFFu; _fb = (uint32_t)(MEM16(edi + 0x18)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(esi), MEM16(edi + 0x18) (16-bit) */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    if (CMP_NE(_fa, _fb)) goto loc_000C3760; /* jne: not equal / not zero */

loc_000C378C: ;
    _fa = (uint32_t)(LO16(esi)) & 0xFFFFu; _fb = (uint32_t)(LO16(ebx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(esi), LO16(ebx) (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C3797; /* jne: not equal / not zero */

loc_000C3791: ;
    _fa = (uint32_t)(LO16(ebx)) & 0xFFFFu; _fb = (uint32_t)(1) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ebx), 1 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C3745; /* jne: not equal / not zero */

loc_000C3797: ;
    SET_LO8(eax, MEM8(edi + 0x25));
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(edx) (8-bit) */
    MEM16(edi + 0x20) = LO16(esi);
    if (CMP_EQ(_fa, _fb)) goto loc_000C37A7; /* je: equal / zero */

loc_000C37A4: ;
    MEM8(edi + 0x25) = LO8(edx);

loc_000C37A7: ;
    ecx = MEM32(esp + 0x18);
    eax = ZX16(LO16(esi));
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    SET_LO8(ecx, MEM8(ebp));
    _fa = (uint32_t)(MEM8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(eax), LO8(ecx) (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C37E0; /* jne: not equal / not zero */

loc_000C37B7: ;
    _fa = (uint32_t)(LO16(esi)) & 0xFFFFu; _fb = (uint32_t)(LO16(ebx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(esi), LO16(ebx) (16-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C37E0; /* je: equal / zero */

loc_000C37BC: ;
    _fa = (uint32_t)(MEM8(eax + 1)) & 0xFFu; _fb = (uint32_t)(0x6E) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(eax + 1), 0x6E (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C37E0; /* jne: not equal / not zero */

loc_000C37C2: ;
    eax = esi + 2;
    POP32(esp, esi);
    POP32(esp, ebp);
    MEM16(edi + 0x20) = LO16(eax);
    MEM16(edi + 0x1C) = LO16(eax);
    MEM8(edi + 0x25) = 1;
    MEM32(edi + 8) = edx;
    MEM32(edi + 0xC) = edx;
    SET_LO8(eax, 1);
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 12; return; /* ret 8 */

loc_000C37E0: ;
    _fa = (uint32_t)(LO16(esi)) & 0xFFFFu; _fb = (uint32_t)(LO16(ebx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(esi), LO16(ebx) (16-bit) */
    MEM32(esp + 0x14) = 0;
    if (CMP_EQ(_fa, _fb)) goto loc_000C3842; /* je: equal / zero */

loc_000C37ED: ;
    /* nop */

loc_000C37F0: ;
    RECOMP_BACKEDGE();
    eax = MEM32(esp + 0x18);
    edx = ZX16(LO16(esi));
    SET_LO8(ecx, MEM8(edx + eax));
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + eax;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0x20) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0x20 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C3842; /* je: equal / zero */

loc_000C3801: ;
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(MEM8(ebp)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), MEM8(ebp) (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C380C; /* jne: not equal / not zero */

loc_000C3806: ;
    _fa = (uint32_t)(MEM8(edx + 1)) & 0xFFu; _fb = (uint32_t)(0x6E) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(edx + 1), 0x6E (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C3842; /* je: equal / zero */

loc_000C380C: ;
    edx = MEM32(ebp + 4);
    ecx = ecx & 0xFF;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fa = (uint32_t)(HI8(ecx)) & 0xFFu; _fb = (uint32_t)(0xFF) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(ecx), 0xFF (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000C3822; /* je: equal / zero */

loc_000C381A: ;
    ecx = edx + 0x1004;
    goto loc_000C382C;

loc_000C3822: ;
    ecx = ZX16(LO16(ecx));
    ecx = ecx << 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = ecx + edx + 4;

loc_000C382C: ;
    eax = ebp;
    PUSH32(esp, 0x000C3833u); RECOMP_ABI_CALL_POP(0x000BFBE0u, sub_000BFBE0, 0u); /* call 0x000BFBE0 */

loc_000C3833: ;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x14)); /* fadd dword ptr [esp + 0x14] */
    esi++;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO16(esi)) & 0xFFFFu; _fb = (uint32_t)(MEM16(edi + 0x18)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(esi), MEM16(edi + 0x18) (16-bit) */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    if (CMP_NE(_fa, _fb)) goto loc_000C37F0; /* jne: not equal / not zero */

loc_000C3842: ;
    fp_push(MEMF(esp + 0x14)); /* fld float */
    edx = MEM32(esp + 0x14);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xC)); /* fadd dword ptr [esp + 0xc] */
    MEM16(edi + 0x1E) = LO16(esi);
    POP32(esp, esi);
    POP32(esp, ebp);
    MEMF(edi + 8) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(edi + 0xC) = edx;
    SET_LO8(eax, 1);
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 12; return; /* ret 8 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000C3870
 * Original: 0x000C3870 - 0x000C39A7 (311 bytes, 94 insns)
 * CC: cdecl, 3 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C3870(void)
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

loc_000C3870: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(ebx + 4);
    fp_push(MEMF(eax + 0x418)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x414)); /* fsub dword ptr [eax + 0x414] */
    eax = MEM32(eax + 0x1014);
    ecx = MEM32(eax + 0xBC);
    edx = ZX16(MEM16(ecx + 6));
    MEM32(esp + 4) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * (double)SMEM32(esp + 4)); /* fimul dword ptr [esp + 4] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E0A4)); /* fmul dword ptr [0x20e0a4] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x18)); /* fmul dword ptr [ebx + 0x18] */
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x20E0C0)); /* fadd dword ptr [0x20e0c0] */
    MEMF(esp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esi + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x10)); /* fadd dword ptr [esi + 0x10] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 4)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 4] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000C38CF; /* je: equal / zero */

loc_000C38C5: ;
    _fa = (uint32_t)(MEM8(esi + 0x25)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(esi + 0x25), 1 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C399F; /* jne: not equal / not zero */

loc_000C38CF: ;
    fp_push(MEMF(esp)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x14)); /* fadd dword ptr [esi + 0x14] */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x20E0C0)); /* fadd dword ptr [0x20e0c0] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fcompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_000C38F0; /* jp: parity */

loc_000C38E8: ;
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 16; return; /* ret 12 */

loc_000C38F0: ;
    eax = MEM32(esp + 0x10);
    PUSH32(esp, edi);
    PUSH32(esp, eax);
    PUSH32(esp, ebx);
    eax = esi;
    PUSH32(esp, 0x000C38FEu); RECOMP_ABI_CALL_POP(0x000BFD30u, sub_000BFD30, 8u); /* call 0x000BFD30 */

loc_000C38FE: ;
    fp_push(MEMF(esp + 4)); /* fld float */
    SET_LO8(ecx, MEM8(esi + 0x24));
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x14)); /* fadd dword ptr [esi + 0x14] */
    SET_LO8(eax, MEM8(esi + 0x25));
    SET_LO16(edi, MEM16(esi + 0x20));
    SET_LO8(ecx, LO8(ecx) + 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEMF(esi + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    MEM16(esi + 0x1C) = LO16(edi);
    MEM8(esi + 0x24) = LO8(ecx);
    MEM32(esi + 0x10) = 0;
    if (CMP_NE(_fa, _fb)) goto loc_000C399E; /* jne: not equal / not zero */

loc_000C3926: ;
    fp_push(MEMF(esi + 0xC)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_000C399E; /* jne: not equal / not zero */

loc_000C3934: ;
    fp_push(MEMF(0x20DF5C)); /* fld float */
    MEM32(esp + 0x18) = 0;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x14)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x14] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_000C3999; /* jp: parity */

loc_000C394D: ;
    PUSH32(esp, ebp);
    ebp = MEM32(ebx + 4);

loc_000C3951: ;
    RECOMP_BACKEDGE();
    edx = MEM32(esp + 0x14);
    ecx = ZX16(LO16(edi));
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(eax, MEM8(ecx + edx));
    eax = eax & 0xFF;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0xFF) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0xFF (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000C396F; /* je: equal / zero */

loc_000C3967: ;
    ecx = ebp + 0x1004;
    goto loc_000C3979;

loc_000C396F: ;
    eax = ZX16(LO16(eax));
    eax = eax << 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = eax + ebp + 4;

loc_000C3979: ;
    eax = ebx;
    PUSH32(esp, 0x000C3980u); RECOMP_ABI_CALL_POP(0x000BFBE0u, sub_000BFBE0, 0u); /* call 0x000BFBE0 */

loc_000C3980: ;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x1C)); /* fadd dword ptr [esp + 0x1c] */
    edi++;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if ((!RECOMP_PARITY8((_fa) & (_fb)))) goto loc_000C3951; /* jnp: not parity */

loc_000C3998: ;
    POP32(esp, ebp);

loc_000C3999: ;
    edi--;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM16(esi + 0x1E) = LO16(edi);

loc_000C399E: ;
    POP32(esp, edi);

loc_000C399F: ;
    SET_LO8(eax, 1);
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
 * sub_000C39B0
 * Original: 0x000C39B0 - 0x000C3A10 (96 bytes, 38 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C39B0(void)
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

loc_000C39B0: ;
    PUSH32(esp, ecx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    esi = ecx;
    edi = ecx + 1;

loc_000C39B8: ;
    RECOMP_BACKEDGE();
    SET_LO8(edx, MEM8(ecx));
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C39B8; /* jne: not equal / not zero */

loc_000C39BF: ;
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ecx = ecx - edi;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fa = (uint32_t)(LO16(ecx)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ecx), 0 (16-bit) */
    MEM32(esp + 8) = 0;
    if (CMP_BE(_fa, _fb)) goto loc_000C3A08; /* jbe: below or equal (unsigned <=) */

loc_000C39CE: ;
    edi = MEM32(eax + 4);
    PUSH32(esp, ebx);
    ebx = ZX16(LO16(ecx));

loc_000C39D5: ;
    RECOMP_BACKEDGE();
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(ecx, MEM8(esi));
    ecx = ecx & 0xFF;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fa = (uint32_t)(HI8(ecx)) & 0xFFu; _fb = (uint32_t)(0xFF) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(ecx), 0xFF (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000C39EC; /* je: equal / zero */

loc_000C39E4: ;
    ecx = edi + 0x1004;
    goto loc_000C39F6;

loc_000C39EC: ;
    ecx = ZX16(LO16(ecx));
    ecx = ecx << 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = ecx + edi + 4;

loc_000C39F6: ;
    PUSH32(esp, 0x000C39FBu); RECOMP_ABI_CALL_POP(0x000BFBE0u, sub_000BFBE0, 0u); /* call 0x000BFBE0 */

loc_000C39FB: ;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xC)); /* fadd dword ptr [esp + 0xc] */
    esi++;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    ebx--;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    if ((_fa != 0)) goto loc_000C39D5; /* jne: not equal / not zero */

loc_000C3A07: ;
    POP32(esp, ebx);

loc_000C3A08: ;
    fp_push(MEMF(esp + 8)); /* fld float */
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
 * sub_000C3A10
 * Original: 0x000C3A10 - 0x000C3CDF (719 bytes, 181 insns)
 * CC: cdecl, 3 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C3A10(void)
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

loc_000C3A10: ;
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x1C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = MEM32(esp + 0x28);
    _fa = (uint32_t)(MEM8(esi)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(esi), 0 (8-bit) */
    PUSH32(esp, edi);
    if (CMP_NE(_fa, _fb)) goto loc_000C3A2B; /* jne: not equal / not zero */

loc_000C3A1F: ;
    MEM32(esp + 0x2C) = 0x20A88C;
    esi = MEM32(esp + 0x2C);

loc_000C3A2B: ;
    ecx = MEM32(esp + 0x30);
    ebx = MEM32(eax + 4);
    MEM32(esp + 0x30) = ecx;
    ecx = esi;
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x000C3A3Fu); RECOMP_ABI_CALL_POP(0x000C39B0u, sub_000C39B0, 0u); /* call 0x000C39B0 */

loc_000C3A3F: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    edx = MEM32(ebx + 0x1014);
    ecx = MEM32(edx + 0xBC);
    edx = ZX16(MEM16(ecx + 6));
    MEM32(esp + 0x18) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E204)); /* fmul dword ptr [0x20e204] */
    ecx = esi;
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebx + 0x418)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 0x414)); /* fsub dword ptr [ebx + 0x414] */
    ebx = ecx + 1;
    fp_top() = RECOMP_FP_PC(fp_top() * (double)SMEM32(esp + 0x18)); /* fimul dword ptr [esp + 0x18] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E0A4)); /* fmul dword ptr [0x20e0a4] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E204)); /* fmul dword ptr [0x20e204] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */

loc_000C3A91: ;
    RECOMP_BACKEDGE();
    SET_LO8(edx, MEM8(ecx));
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C3A91; /* jne: not equal / not zero */

loc_000C3A98: ;
    _fb = (uint32_t)(ebx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ecx = ecx - ebx;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edi (32-bit) */
    MEM32(esp + 0x24) = ecx;
    MEM32(esp + 0x18) = edi;
    if (CMP_LE(_fas, _fbs)) goto loc_000C3CD1; /* jle: less or equal (signed <=) */

loc_000C3AAA: ;
    fp_push(MEMF(esp + 0x34)); /* fld float */
    PUSH32(esp, ebp);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x14)); /* fsub dword ptr [esp + 0x14] */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ebp = 0x3F666666;
    ebx = 0x3F800000;
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_000C3AD0;

loc_000C3AC5: ;
    RECOMP_BACKEDGE();
    esi = MEM32(esp + 0x30);
    /* nop */

loc_000C3AD0: ;
    SET_LO16(edx, (uint32_t)(int32_t)SMEM8(ecx + esi));
    _fa = (uint32_t)(HI8(edx)) & 0xFFu; _fb = (uint32_t)(0xFF) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(edx), 0xFF (8-bit) */
    ecx = MEM32(eax + 4);
    if (TEST_Z(_fa, _fb)) goto loc_000C3AE5; /* je: equal / zero */

loc_000C3ADD: ;
    esi = ecx + 0x1004;
    goto loc_000C3AEF;

loc_000C3AE5: ;
    edx = ZX16(LO16(edx));
    edx = edx << 4;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    esi = edx + ecx + 4;

loc_000C3AEF: ;
    fp_push(MEMF(esi + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 8)); /* fsub dword ptr [esi + 8] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E204)); /* fmul dword ptr [0x20e204] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ecx + 0x418)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 0x414)); /* fsub dword ptr [ecx + 0x414] */
    ecx = MEM32(ecx + 0x1014);
    edx = MEM32(ecx + 0xBC);
    ecx = ZX16(MEM16(edx + 6));
    MEM32(esp + 0x20) = ecx;
    ecx = esi;
    fp_top() = RECOMP_FP_PC(fp_top() * (double)SMEM32(esp + 0x20)); /* fimul dword ptr [esp + 0x20] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E0A4)); /* fmul dword ptr [0x20e0a4] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E204)); /* fmul dword ptr [0x20e204] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x000C3B3Du); RECOMP_ABI_CALL_POP(0x000BFBE0u, sub_000BFBE0, 0u); /* call 0x000BFBE0 */

loc_000C3B3D: ;
    edx = MEM32(esp + 0x10);
    ecx = ZX16(LO16(edi));
    ecx = ecx + ecx * 2;
    ecx = ecx << 3;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEM32(ecx + 0x241B4C) = edx;
    MEM32(ecx + 0x241B50) = ebp;
    MEM32(ecx + 0x241B54) = ebx;
    edi++;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E204)); /* fmul dword ptr [0x20e204] */
    fp_push(MEMF(esp + 0x34)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x18)); /* fsub dword ptr [esp + 0x18] */
    MEMF(ecx + 0x241B48) = (float)fp_top(); /* fst */
    edx = MEM32(esi + 8);
    MEM32(ecx + 0x241B58) = edx;
    edx = MEM32(esi);
    MEM32(ecx + 0x241B5C) = edx;
    ecx = ZX16(LO16(edi));
    ecx = ecx + ecx * 2;
    ecx = ecx << 3;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEM32(ecx + 0x241B50) = ebp;
    MEM32(ecx + 0x241B54) = ebx;
    MEMF(ecx + 0x241B48) = (float)fp_top(); /* fst */
    edi++;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x38)); /* fadd dword ptr [esp + 0x38] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x14)); /* fsub dword ptr [esp + 0x14] */
    MEMF(ecx + 0x241B4C) = (float)fp_top(); /* fst */
    edx = MEM32(esi + 8);
    fp_push(MEMF(esp + 0x24)); /* fld float */
    MEM32(ecx + 0x241B58) = edx;
    edx = MEM32(esi + 4);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x34)); /* fadd dword ptr [esp + 0x34] */
    MEM32(ecx + 0x241B5C) = edx;
    edx = MEM32(esp + 0x10);
    ecx = ZX16(LO16(edi));
    ecx = ecx + ecx * 2;
    ecx = ecx << 3;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEM32(ecx + 0x241B4C) = edx;
    MEM32(ecx + 0x241B50) = ebp;
    MEM32(ecx + 0x241B54) = ebx;
    edi++;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x18)); /* fsub dword ptr [esp + 0x18] */
    MEMF(ecx + 0x241B48) = (float)fp_top(); /* fst */
    edx = MEM32(esi + 0xC);
    MEM32(ecx + 0x241B58) = edx;
    MEMF(esp + 0x24) = (float)fp_top(); /* fst */
    edx = MEM32(esi);
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    MEM32(ecx + 0x241B5C) = edx;
    ecx = ZX16(LO16(edi));
    ecx = ecx + ecx * 2;
    ecx = ecx << 3;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEM32(ecx + 0x241B50) = ebp;
    MEMF(ecx + 0x241B48) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(ecx + 0x241B4C) = (float)fp_top(); /* fst */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    MEM32(ecx + 0x241B54) = ebx;
    edx = MEM32(esi + 8);
    MEM32(ecx + 0x241B58) = edx;
    edx = MEM32(esi + 4);
    MEM32(ecx + 0x241B5C) = edx;
    edi++;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    ecx = ZX16(LO16(edi));
    ecx = ecx + ecx * 2;
    ecx = ecx << 3;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEM32(ecx + 0x241B50) = ebp;
    MEM32(ecx + 0x241B54) = ebx;
    MEMF(ecx + 0x241B48) = (float)fp_top(); fp_pop(); /* fstp */
    edi++;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEMF(ecx + 0x241B4C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esi + 0xC);
    MEM32(ecx + 0x241B58) = edx;
    edx = MEM32(esi + 4);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x34)); /* fadd dword ptr [esp + 0x34] */
    MEM32(ecx + 0x241B5C) = edx;
    edx = MEM32(esp + 0x24);
    ecx = ZX16(LO16(edi));
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = ecx + ecx * 2;
    ecx = ecx << 3;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEM32(ecx + 0x241B48) = edx;
    edx = MEM32(esp + 0x10);
    MEM32(ecx + 0x241B4C) = edx;
    MEM32(ecx + 0x241B50) = ebp;
    MEM32(ecx + 0x241B54) = ebx;
    edx = MEM32(esi + 0xC);
    MEM32(ecx + 0x241B58) = edx;
    edx = MEM32(esi);
    MEM32(ecx + 0x241B5C) = edx;
    ecx = MEM32(esp + 0x1C);
    edx = MEM32(esp + 0x28);
    edi++;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(esp + 0x1C) = ecx;
    ecx = ZX16(LO16(ecx));
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edx (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000C3AC5; /* jl: less (signed <) */

loc_000C3CD0: ;
    POP32(esp, ebp);

loc_000C3CD1: ;
    POP32(esp, edi);
    POP32(esp, esi);
    eax = 0x241B48;
    POP32(esp, ebx);
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x1C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 16; return; /* ret 12 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000C3CE0
 * Original: 0x000C3CE0 - 0x000C3D59 (121 bytes, 39 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C3CE0(void)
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

loc_000C3CE0: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, esi);
    PUSH32(esp, 0x5C);
    esi = 1;
    PUSH32(esp, eax);
    MEM32(esp + 0xC) = esi;
    PUSH32(esp, 0x000C3CF5u); RECOMP_ABI_CALL_POP(0x00138060u, sub_00138060, 0u); /* call 0x00138060 */

loc_000C3CF5: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C3D21; /* je: equal / zero */

loc_000C3CFC: ;
    /* nop */

loc_000C3D00: ;
    RECOMP_BACKEDGE();
    SET_LO8(ecx, MEM8(eax + 1));
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C3D0E; /* je: equal / zero */

loc_000C3D08: ;
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0x6E) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0x6E (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C3D0E; /* jne: not equal / not zero */

loc_000C3D0D: ;
    esi++;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */

loc_000C3D0E: ;
    PUSH32(esp, 0x5C);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000C3D16u); RECOMP_ABI_CALL_POP(0x00138060u, sub_00138060, 0u); /* call 0x00138060 */

loc_000C3D16: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C3D00; /* jne: not equal / not zero */

loc_000C3D1D: ;
    MEM32(esp + 4) = esi;

loc_000C3D21: ;
    eax = MEM32(edi + 4);
    ecx = MEM32(eax + 0x1014);
    fp_push(MEMF(eax + 0x418)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x414)); /* fsub dword ptr [eax + 0x414] */
    edx = MEM32(ecx + 0xBC);
    eax = ZX16(MEM16(edx + 6));
    MEM32(esp + 8) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * (double)SMEM32(esp + 8)); /* fimul dword ptr [esp + 8] */
    POP32(esp, esi);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E0A4)); /* fmul dword ptr [0x20e0a4] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x18)); /* fmul dword ptr [edi + 0x18] */
    fp_top() = RECOMP_FP_PC(fp_top() * (double)SMEM32(esp)); /* fimul dword ptr [esp] */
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
 * sub_000C3D60
 * Original: 0x000C3D60 - 0x000C3E05 (165 bytes, 52 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C3D60(void)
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

loc_000C3D60: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, esi);
    esi = eax;
    _fa = (uint32_t)(MEM8(esi)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(esi), 0 (8-bit) */
    MEM32(esp + 8) = 0;
    MEM32(esp + 4) = 0;
    if (CMP_EQ(_fa, _fb)) goto loc_000C3DFC; /* je: equal / zero */

loc_000C3D7F: ;
    /* nop */

loc_000C3D80: ;
    RECOMP_BACKEDGE();
    SET_LO8(eax, MEM8(esi));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0x5C) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0x5C (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C3DB0; /* jne: not equal / not zero */

loc_000C3D86: ;
    _fa = (uint32_t)(MEM8(esi + 1)) & 0xFFu; _fb = (uint32_t)(0x6E) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(esi + 1), 0x6E (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C3DB0; /* jne: not equal / not zero */

loc_000C3D8C: ;
    fp_push(MEMF(esp + 4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_000C3DA3; /* jne: not equal / not zero */

loc_000C3D9B: ;
    eax = MEM32(esp + 4);
    MEM32(esp + 8) = eax;

loc_000C3DA3: ;
    MEM32(esp + 4) = 0;
    _fb = (uint32_t)(2) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 2;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    goto loc_000C3DDF;

loc_000C3DB0: ;
    ecx = MEM32(edi + 4);
    eax = eax & 0xFF;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0xFF) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0xFF (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000C3DC5; /* je: equal / zero */

loc_000C3DBD: ;
    _fb = (uint32_t)(0x1004) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x1004;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    goto loc_000C3DCF;

loc_000C3DC5: ;
    edx = ZX16(LO16(eax));
    edx = edx << 4;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = edx + ecx + 4;

loc_000C3DCF: ;
    eax = edi;
    PUSH32(esp, 0x000C3DD6u); RECOMP_ABI_CALL_POP(0x000BFBE0u, sub_000BFBE0, 0u); /* call 0x000BFBE0 */

loc_000C3DD6: ;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 4)); /* fadd dword ptr [esp + 4] */
    esi++;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEMF(esp + 4) = (float)fp_top(); fp_pop(); /* fstp */

loc_000C3DDF: ;
    _fa = (uint32_t)(MEM8(esi)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(esi), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C3D80; /* jne: not equal / not zero */

loc_000C3DE4: ;
    fp_push(MEMF(esp + 4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_000C3DFC; /* jne: not equal / not zero */

loc_000C3DF3: ;
    fp_push(MEMF(esp + 4)); /* fld float */
    POP32(esp, esi);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000C3DFC: ;
    fp_push(MEMF(esp + 8)); /* fld float */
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
 * sub_000C3E10
 * Original: 0x000C3E10 - 0x000C3E15 (5 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C3E10(void)
{

loc_000C3E10: ;
    SET_LO16(eax, MEM16(eax + 6));
    esp += 4; return; /* ret */

}

/**
 * sub_000C3E20
 * Original: 0x000C3E20 - 0x000C3E2C (12 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C3E20(void)
{

loc_000C3E20: ;
    edx = MEM32(ecx);
    eax = ZX16(LO16(eax));
    eax = eax + eax * 2;
    eax = edx + eax * 4;
    esp += 4; return; /* ret */

}

/**
 * sub_000C3E30
 * Original: 0x000C3E30 - 0x000C3E37 (7 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C3E30(void)
{

loc_000C3E30: ;
    ecx = MEM32(eax + 0x64);
    MEM32(eax + 0x20) = ecx;
    esp += 4; return; /* ret */

}

/**
 * sub_000C3E40
 * Original: 0x000C3E40 - 0x000C3E54 (20 bytes, 6 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C3E40(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C3E40: ;
    ecx = MEM32(0x22DDC8);
    SET_LO8(edx, MEM8(ecx + 0xBD9));
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), 0 (8-bit) */
    SET_LO8(eax, (CMP_EQ(_fa, _fb)) ? 1 : 0); /* sete */
    esp += 4; return; /* ret */

}

/**
 * sub_000C3E60
 * Original: 0x000C3E60 - 0x000C4088 (552 bytes, 138 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C3E60(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C3E60: ;
    ecx = MEM32(0x2371CC);
    eax = 0x1010101;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, eax (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C3E9C; /* je: equal / zero */

loc_000C3E6F: ;
    MEM32(0x2371CC) = eax;
    eax = MEM32(0x2371D4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C3E9C; /* jne: not equal / not zero */

loc_000C3E7D: ;
    eax = MEM32(0x236AE0);
    ecx = 0x2371C8;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2371D4) = ecx;
    MEM32(0x236AE0) = eax;
    goto loc_000C3EA1;

loc_000C3E9C: ;
    eax = MEM32(0x236AE0);

loc_000C3EA1: ;
    ecx = MEM32(0x23714C);
    PUSH32(esp, edi);
    edi = 1;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C3ED9; /* je: equal / zero */

loc_000C3EB1: ;
    ecx = MEM32(0x237154);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(0x23714C) = edi;
    if (CMP_NE(_fa, _fb)) goto loc_000C3ED9; /* jne: not equal / not zero */

loc_000C3EC1: ;
    ecx = 0x237148;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237154) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C3ED9: ;
    _fa = (uint32_t)(MEM32(0x23715C)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23715C), edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C3F09; /* je: equal / zero */

loc_000C3EE1: ;
    ecx = MEM32(0x237164);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(0x23715C) = edi;
    if (CMP_NE(_fa, _fb)) goto loc_000C3F09; /* jne: not equal / not zero */

loc_000C3EF1: ;
    ecx = 0x237158;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237164) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C3F09: ;
    ecx = MEM32(0x22DDC8);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    PUSH32(esp, 0x000C3F18u); RECOMP_ABI_CALL_POP(0x00086FC0u, sub_00086FC0, 0u); /* call 0x00086FC0 */

loc_000C3F18: ;
    esi = MEM32(0x22DDC8);
    SET_LO8(eax, 6);
    PUSH32(esp, 0x000C3F25u); RECOMP_ABI_CALL_POP(0x00086EC0u, sub_00086EC0, 0u); /* call 0x00086EC0 */

loc_000C3F25: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x000C3F2Eu); RECOMP_ABI_CALL_POP(0x00084A80u, sub_00084A80, 0u); /* call 0x00084A80 */

loc_000C3F2E: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ebx = edi;
    PUSH32(esp, 0x000C3F37u); RECOMP_ABI_CALL_POP(0x00084A80u, sub_00084A80, 0u); /* call 0x00084A80 */

loc_000C3F37: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ebx = 2;
    PUSH32(esp, 0x000C3F43u); RECOMP_ABI_CALL_POP(0x00084A80u, sub_00084A80, 0u); /* call 0x00084A80 */

loc_000C3F43: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ebx = 3;
    PUSH32(esp, 0x000C3F4Fu); RECOMP_ABI_CALL_POP(0x00084A80u, sub_00084A80, 0u); /* call 0x00084A80 */

loc_000C3F4F: ;
    eax = ebx;
    PUSH32(esp, 0x000C3F56u); RECOMP_ABI_CALL_POP(0x00084CB0u, sub_00084CB0, 0u); /* call 0x00084CB0 */

loc_000C3F56: ;
    eax = 2;
    PUSH32(esp, 0x000C3F60u); RECOMP_ABI_CALL_POP(0x00084CB0u, sub_00084CB0, 0u); /* call 0x00084CB0 */

loc_000C3F60: ;
    eax = edi;
    PUSH32(esp, 0x000C3F67u); RECOMP_ABI_CALL_POP(0x00084CB0u, sub_00084CB0, 0u); /* call 0x00084CB0 */

loc_000C3F67: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x000C3F6Eu); RECOMP_ABI_CALL_POP(0x00084CB0u, sub_00084CB0, 0u); /* call 0x00084CB0 */

loc_000C3F6E: ;
    eax = MEM32(0x2376EC);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    POP32(esp, esi);
    POP32(esp, ebx);
    if (CMP_EQ(_fa, _fb)) goto loc_000C3FAB; /* je: equal / zero */

loc_000C3F79: ;
    eax = MEM32(0x2376F4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(0x2376EC) = 0;
    if (CMP_NE(_fa, _fb)) goto loc_000C3FAB; /* jne: not equal / not zero */

loc_000C3F8C: ;
    eax = MEM32(0x236AE0);
    ecx = 0x2376E8;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2376F4) = ecx;
    MEM32(0x236AE0) = eax;
    goto loc_000C3FB0;

loc_000C3FAB: ;
    eax = MEM32(0x236AE0);

loc_000C3FB0: ;
    _fa = (uint32_t)(MEM32(0x23719C)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23719C), edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C3FE0; /* je: equal / zero */

loc_000C3FB8: ;
    ecx = MEM32(0x2371A4);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(0x23719C) = edi;
    if (CMP_NE(_fa, _fb)) goto loc_000C3FE0; /* jne: not equal / not zero */

loc_000C3FC8: ;
    ecx = 0x237198;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2371A4) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C3FE0: ;
    _fa = (uint32_t)(MEM32(0x23768C)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23768C), edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C4010; /* je: equal / zero */

loc_000C3FE8: ;
    ecx = MEM32(0x237694);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(0x23768C) = edi;
    if (CMP_NE(_fa, _fb)) goto loc_000C4010; /* jne: not equal / not zero */

loc_000C3FF8: ;
    ecx = 0x237688;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237694) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C4010: ;
    edx = MEM32(0x23712C);
    ecx = 0x203;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    POP32(esp, edi);
    if (CMP_EQ(_fa, _fb)) goto loc_000C4048; /* je: equal / zero */

loc_000C4020: ;
    MEM32(0x23712C) = ecx;
    ecx = MEM32(0x237134);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C4048; /* jne: not equal / not zero */

loc_000C4030: ;
    ecx = 0x237128;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237134) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C4048: ;
    eax = MEM32(0x22DDC8);
    PUSH32(esp, 0x000C4052u); RECOMP_ABI_CALL_POP(0x00089A10u, sub_00089A10, 0u); /* call 0x00089A10 */

loc_000C4052: ;
    _fa = (uint32_t)(MEM32(0x241820)) & 0xFFFFFFFFu; _fb = (uint32_t)(0x200000) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test MEM32(0x241820), 0x200000 (32-bit) */
    eax = MEM32(0x22DDC8);
    ecx = MEM32(eax + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_000C406B; /* je: equal / zero */

loc_000C4066: ;
    ecx = ecx | 0x20;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    goto loc_000C406E;

loc_000C406B: ;
    ecx = ecx & 0xFFFFFFDFu;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */

loc_000C406E: ;
    MEM32(eax + 0x10) = ecx;
    eax = MEM32(0x22DDC8);
    SET_LO8(ecx, MEM8(eax + 0xBD9));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    SET_LO8(ecx, (CMP_EQ(_fa, _fb)) ? 1 : 0); /* sete */
    MEM8(0x241458) = LO8(ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_000C4090
 * Original: 0x000C4090 - 0x000C4091 (1 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C4090(void)
{

loc_000C4090: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000C40A0
 * Original: 0x000C40A0 - 0x000C42CD (557 bytes, 135 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C40A0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C40A0: ;
    ecx = MEM32(0x2371CC);
    eax = 0x1010101;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, eax (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C40DC; /* je: equal / zero */

loc_000C40AF: ;
    MEM32(0x2371CC) = eax;
    eax = MEM32(0x2371D4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C40DC; /* jne: not equal / not zero */

loc_000C40BD: ;
    eax = MEM32(0x236AE0);
    ecx = 0x2371C8;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2371D4) = ecx;
    MEM32(0x236AE0) = eax;
    goto loc_000C40E1;

loc_000C40DC: ;
    eax = MEM32(0x236AE0);

loc_000C40E1: ;
    ecx = MEM32(0x23714C);
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C4113; /* je: equal / zero */

loc_000C40ED: ;
    _fa = (uint32_t)(MEM32(0x237154)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237154), edx (32-bit) */
    MEM32(0x23714C) = edx;
    if (CMP_NE(_fa, _fb)) goto loc_000C4113; /* jne: not equal / not zero */

loc_000C40FB: ;
    ecx = 0x237148;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237154) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C4113: ;
    _fa = (uint32_t)(MEM32(0x23715C)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23715C), edx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C4141; /* je: equal / zero */

loc_000C411B: ;
    _fa = (uint32_t)(MEM32(0x237164)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237164), edx (32-bit) */
    MEM32(0x23715C) = edx;
    if (CMP_NE(_fa, _fb)) goto loc_000C4141; /* jne: not equal / not zero */

loc_000C4129: ;
    ecx = 0x237158;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237164) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C4141: ;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x000C414Cu); RECOMP_ABI_CALL_POP(0x00084A80u, sub_00084A80, 0u); /* call 0x00084A80 */

loc_000C414C: ;
    esi = 1;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ebx = esi;
    PUSH32(esp, 0x000C415Au); RECOMP_ABI_CALL_POP(0x00084A80u, sub_00084A80, 0u); /* call 0x00084A80 */

loc_000C415A: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ebx = 2;
    PUSH32(esp, 0x000C4166u); RECOMP_ABI_CALL_POP(0x00084A80u, sub_00084A80, 0u); /* call 0x00084A80 */

loc_000C4166: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ebx = 3;
    PUSH32(esp, 0x000C4172u); RECOMP_ABI_CALL_POP(0x00084A80u, sub_00084A80, 0u); /* call 0x00084A80 */

loc_000C4172: ;
    eax = ebx;
    PUSH32(esp, 0x000C4179u); RECOMP_ABI_CALL_POP(0x00084CB0u, sub_00084CB0, 0u); /* call 0x00084CB0 */

loc_000C4179: ;
    eax = 2;
    PUSH32(esp, 0x000C4183u); RECOMP_ABI_CALL_POP(0x00084CB0u, sub_00084CB0, 0u); /* call 0x00084CB0 */

loc_000C4183: ;
    eax = esi;
    PUSH32(esp, 0x000C418Au); RECOMP_ABI_CALL_POP(0x00084CB0u, sub_00084CB0, 0u); /* call 0x00084CB0 */

loc_000C418A: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x000C4191u); RECOMP_ABI_CALL_POP(0x00084CB0u, sub_00084CB0, 0u); /* call 0x00084CB0 */

loc_000C4191: ;
    eax = MEM32(0x2376EC);
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C41C9; /* je: equal / zero */

loc_000C419C: ;
    _fa = (uint32_t)(MEM32(0x2376F4)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2376F4), ebx (32-bit) */
    MEM32(0x2376EC) = ebx;
    if (CMP_NE(_fa, _fb)) goto loc_000C41C9; /* jne: not equal / not zero */

loc_000C41AA: ;
    eax = MEM32(0x236AE0);
    ecx = 0x2376E8;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2376F4) = ecx;
    MEM32(0x236AE0) = eax;
    goto loc_000C41CE;

loc_000C41C9: ;
    eax = MEM32(0x236AE0);

loc_000C41CE: ;
    _fa = (uint32_t)(MEM32(0x23719C)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23719C), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C41FC; /* je: equal / zero */

loc_000C41D6: ;
    _fa = (uint32_t)(MEM32(0x2371A4)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2371A4), ebx (32-bit) */
    MEM32(0x23719C) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000C41FC; /* jne: not equal / not zero */

loc_000C41E4: ;
    ecx = 0x237198;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2371A4) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C41FC: ;
    _fa = (uint32_t)(MEM32(0x23768C)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23768C), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C422A; /* je: equal / zero */

loc_000C4204: ;
    _fa = (uint32_t)(MEM32(0x237694)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237694), ebx (32-bit) */
    MEM32(0x23768C) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000C422A; /* jne: not equal / not zero */

loc_000C4212: ;
    ecx = 0x237688;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237694) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C422A: ;
    edx = MEM32(0x23712C);
    ecx = 0x203;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C425F; /* je: equal / zero */

loc_000C4239: ;
    MEM32(0x23712C) = ecx;
    _fa = (uint32_t)(MEM32(0x237134)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237134), ebx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C425F; /* jne: not equal / not zero */

loc_000C4247: ;
    ecx = 0x237128;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237134) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C425F: ;
    _fa = (uint32_t)(MEM32(0x23769C)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23769C), ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C428D; /* je: equal / zero */

loc_000C4267: ;
    _fa = (uint32_t)(MEM32(0x2376A4)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2376A4), ebx (32-bit) */
    MEM32(0x23769C) = ebx;
    if (CMP_NE(_fa, _fb)) goto loc_000C428D; /* jne: not equal / not zero */

loc_000C4275: ;
    ecx = 0x237698;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2376A4) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C428D: ;
    eax = MEM32(0x22DDC8);
    PUSH32(esp, 0x000C4297u); RECOMP_ABI_CALL_POP(0x00089A10u, sub_00089A10, 0u); /* call 0x00089A10 */

loc_000C4297: ;
    _fa = (uint32_t)(MEM32(0x241820)) & 0xFFFFFFFFu; _fb = (uint32_t)(0x200000) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test MEM32(0x241820), 0x200000 (32-bit) */
    eax = MEM32(0x22DDC8);
    ecx = MEM32(eax + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_000C42B0; /* je: equal / zero */

loc_000C42AB: ;
    ecx = ecx | 0x20;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    goto loc_000C42B3;

loc_000C42B0: ;
    ecx = ecx & 0xFFFFFFDFu;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */

loc_000C42B3: ;
    MEM32(eax + 0x10) = ecx;
    eax = MEM32(0x22DDC8);
    _fa = (uint32_t)(MEM8(eax + 0xBD9)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(eax + 0xBD9), LO8(ebx) (8-bit) */
    SET_LO8(ecx, (CMP_EQ(_fa, _fb)) ? 1 : 0); /* sete */
    POP32(esp, esi);
    MEM8(0x241458) = LO8(ecx);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_000C42D0
 * Original: 0x000C42D0 - 0x000C42D1 (1 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C42D0(void)
{

loc_000C42D0: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000C42E0
 * Original: 0x000C42E0 - 0x000C465D (893 bytes, 212 insns)
 * Category: game_render
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C42E0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C42E0: ;
    ecx = MEM32(0x2371CC);
    eax = 0x1010101;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, eax (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C431C; /* je: equal / zero */

loc_000C42EF: ;
    MEM32(0x2371CC) = eax;
    eax = MEM32(0x2371D4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C431C; /* jne: not equal / not zero */

loc_000C42FD: ;
    eax = MEM32(0x236AE0);
    ecx = 0x2371C8;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2371D4) = ecx;
    MEM32(0x236AE0) = eax;
    goto loc_000C4321;

loc_000C431C: ;
    eax = MEM32(0x236AE0);

loc_000C4321: ;
    ecx = MEM32(0x22DDC8);
    MEM32(ecx + 0x10) = MEM32(ecx + 0x10) & 0xFFFFFFDFu;
    _fa = (uint32_t)(MEM32(ecx + 0x10)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ecx = MEM32(0x23768C);
    edx = 1;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C4362; /* je: equal / zero */

loc_000C433A: ;
    ecx = MEM32(0x237694);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(0x23768C) = edx;
    if (CMP_NE(_fa, _fb)) goto loc_000C4362; /* jne: not equal / not zero */

loc_000C434A: ;
    ecx = 0x237688;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237694) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C4362: ;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = MEM32(0x23712C);
    ecx = 0x203;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, ecx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C439B; /* je: equal / zero */

loc_000C4373: ;
    MEM32(0x23712C) = ecx;
    ecx = MEM32(0x237134);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C439B; /* jne: not equal / not zero */

loc_000C4383: ;
    ecx = 0x237128;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237134) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C439B: ;
    ecx = MEM32(0x23719C);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C43D1; /* je: equal / zero */

loc_000C43A5: ;
    ecx = MEM32(0x2371A4);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(0x23719C) = 0;
    if (CMP_NE(_fa, _fb)) goto loc_000C43D1; /* jne: not equal / not zero */

loc_000C43B9: ;
    ecx = 0x237198;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2371A4) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C43D1: ;
    _fa = (uint32_t)(MEM32(0x23714C)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23714C), edx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C4401; /* je: equal / zero */

loc_000C43D9: ;
    ecx = MEM32(0x237154);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(0x23714C) = edx;
    if (CMP_NE(_fa, _fb)) goto loc_000C4401; /* jne: not equal / not zero */

loc_000C43E9: ;
    ecx = 0x237148;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237154) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C4401: ;
    _fa = (uint32_t)(MEM32(0x23715C)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23715C), edx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C4431; /* je: equal / zero */

loc_000C4409: ;
    ecx = MEM32(0x237164);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(0x23715C) = edx;
    if (CMP_NE(_fa, _fb)) goto loc_000C4431; /* jne: not equal / not zero */

loc_000C4419: ;
    ecx = 0x237158;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237164) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C4431: ;
    esi = MEM32(0x22DDC8);
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    PUSH32(esp, 0x000C443Eu); RECOMP_ABI_CALL_POP(0x00086EC0u, sub_00086EC0, 0u); /* call 0x00086EC0 */

loc_000C443E: ;
    ecx = MEM32(0x22DDC8);
    SET_LO8(eax, 2);
    PUSH32(esp, 0x000C444Bu); RECOMP_ABI_CALL_POP(0x00086FC0u, sub_00086FC0, 0u); /* call 0x00086FC0 */

loc_000C444B: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ebx = 3;
    PUSH32(esp, 0x000C4457u); RECOMP_ABI_CALL_POP(0x00084A80u, sub_00084A80, 0u); /* call 0x00084A80 */

loc_000C4457: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ebx = 2;
    PUSH32(esp, 0x000C4463u); RECOMP_ABI_CALL_POP(0x00084A80u, sub_00084A80, 0u); /* call 0x00084A80 */

loc_000C4463: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ebx = 1;
    PUSH32(esp, 0x000C446Fu); RECOMP_ABI_CALL_POP(0x00084A80u, sub_00084A80, 0u); /* call 0x00084A80 */

loc_000C446F: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x000C4478u); RECOMP_ABI_CALL_POP(0x00084A80u, sub_00084A80, 0u); /* call 0x00084A80 */

loc_000C4478: ;
    eax = 3;
    PUSH32(esp, 0x000C4482u); RECOMP_ABI_CALL_POP(0x00084CB0u, sub_00084CB0, 0u); /* call 0x00084CB0 */

loc_000C4482: ;
    eax = 2;
    PUSH32(esp, 0x000C448Cu); RECOMP_ABI_CALL_POP(0x00084CB0u, sub_00084CB0, 0u); /* call 0x00084CB0 */

loc_000C448C: ;
    ebx = 1;
    eax = ebx;
    PUSH32(esp, 0x000C4498u); RECOMP_ABI_CALL_POP(0x00084CB0u, sub_00084CB0, 0u); /* call 0x00084CB0 */

loc_000C4498: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x000C449Fu); RECOMP_ABI_CALL_POP(0x00084CB0u, sub_00084CB0, 0u); /* call 0x00084CB0 */

loc_000C449F: ;
    PUSH32(esp, 0);
    PUSH32(esp, 0x000C44A6u); RECOMP_ABI_CALL_POP(0x00087130u, sub_00087130, 4u); /* call 0x00087130 */

loc_000C44A6: ;
    eax = MEM32(0x22DDC8);
    MEM32(eax + 0x10) = MEM32(eax + 0x10) & 0xFFFFFFDFu;
    _fa = (uint32_t)(MEM32(eax + 0x10)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    eax = MEM32(0x23735C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C44EA; /* je: equal / zero */

loc_000C44B8: ;
    eax = MEM32(0x237364);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(0x23735C) = 0;
    if (CMP_NE(_fa, _fb)) goto loc_000C44EA; /* jne: not equal / not zero */

loc_000C44CB: ;
    eax = MEM32(0x236AE0);
    ecx = 0x237358;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237364) = ecx;
    MEM32(0x236AE0) = eax;
    goto loc_000C44EF;

loc_000C44EA: ;
    eax = MEM32(0x236AE0);

loc_000C44EF: ;
    ecx = MEM32(0x22DDC8);
    esi = MEM32(ecx + 0xBF8);
    _fa = (uint32_t)(MEM32(0x238774)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x238774), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C451B; /* je: equal / zero */

loc_000C4503: ;
    eax = esi;
    MEM8(0x1D97DC) = LO8(ebx);
    PUSH32(esp, 0x000C4510u); RECOMP_ABI_CALL_POP(0x001C72A0u, sub_001C72A0, 0u); /* call 0x001C72A0 */

loc_000C4510: ;
    eax = MEM32(0x236AE0);
    MEM32(0x238774) = esi;

loc_000C451B: ;
    _fa = (uint32_t)(MEM32(0x23769C)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23769C), ebx (32-bit) */
    MEM8(0x241458) = LO8(ebx);
    if (CMP_EQ(_fa, _fb)) goto loc_000C4551; /* je: equal / zero */

loc_000C4529: ;
    ecx = MEM32(0x2376A4);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(0x23769C) = ebx;
    if (CMP_NE(_fa, _fb)) goto loc_000C4551; /* jne: not equal / not zero */

loc_000C4539: ;
    ecx = 0x237698;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2376A4) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C4551: ;
    ecx = MEM32(0x23721C);
    edx = edx | 0xFFFFFFFFu;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edx (32-bit) */
    POP32(esp, esi);
    POP32(esp, ebx);
    if (CMP_EQ(_fa, _fb)) goto loc_000C4588; /* je: equal / zero */

loc_000C4560: ;
    ecx = MEM32(0x237224);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(0x23721C) = edx;
    if (CMP_NE(_fa, _fb)) goto loc_000C4588; /* jne: not equal / not zero */

loc_000C4570: ;
    ecx = 0x237218;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237224) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C4588: ;
    _fa = (uint32_t)(MEM32(0x23722C)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23722C), edx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C45B8; /* je: equal / zero */

loc_000C4590: ;
    ecx = MEM32(0x237234);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(0x23722C) = edx;
    if (CMP_NE(_fa, _fb)) goto loc_000C45B8; /* jne: not equal / not zero */

loc_000C45A0: ;
    ecx = 0x237228;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237234) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C45B8: ;
    edx = MEM32(0x2371FC);
    ecx = 0x202;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C45EF; /* je: equal / zero */

loc_000C45C7: ;
    MEM32(0x2371FC) = ecx;
    ecx = MEM32(0x237204);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C45EF; /* jne: not equal / not zero */

loc_000C45D7: ;
    ecx = 0x2371F8;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237204) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C45EF: ;
    edx = MEM32(0x2371EC);
    ecx = 0x8507;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C4626; /* je: equal / zero */

loc_000C45FE: ;
    MEM32(0x2371EC) = ecx;
    ecx = MEM32(0x2371F4);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C4626; /* jne: not equal / not zero */

loc_000C460E: ;
    ecx = 0x2371E8;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2371F4) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C4626: ;
    ecx = MEM32(0x23720C);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C465C; /* je: equal / zero */

loc_000C4630: ;
    ecx = MEM32(0x237214);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(0x23720C) = 0;
    if (CMP_NE(_fa, _fb)) goto loc_000C465C; /* jne: not equal / not zero */

loc_000C4644: ;
    ecx = 0x237208;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237214) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C465C: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000C4660
 * Original: 0x000C4660 - 0x000C4661 (1 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C4660(void)
{

loc_000C4660: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000C4670
 * Original: 0x000C4670 - 0x000C48D2 (610 bytes, 144 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C4670(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000C4670: ;
    ecx = MEM32(0x2371CC);
    PUSH32(esp, ebx);
    eax = 0x1010101;
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, eax (32-bit) */
    PUSH32(esp, esi);
    if (CMP_EQ(_fa, _fb)) goto loc_000C46AF; /* je: equal / zero */

loc_000C4683: ;
    MEM32(0x2371CC) = eax;
    _fa = (uint32_t)(MEM32(0x2371D4)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2371D4), ebx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C46AF; /* jne: not equal / not zero */

loc_000C4690: ;
    eax = MEM32(0x236AE0);
    ecx = 0x2371C8;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2371D4) = ecx;
    MEM32(0x236AE0) = eax;
    goto loc_000C46B4;

loc_000C46AF: ;
    eax = MEM32(0x236AE0);

loc_000C46B4: ;
    _fa = (uint32_t)(MEM32(0x23769C)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23769C), ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C46E2; /* je: equal / zero */

loc_000C46BC: ;
    _fa = (uint32_t)(MEM32(0x2376A4)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2376A4), ebx (32-bit) */
    MEM32(0x23769C) = ebx;
    if (CMP_NE(_fa, _fb)) goto loc_000C46E2; /* jne: not equal / not zero */

loc_000C46CA: ;
    ecx = 0x237698;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2376A4) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C46E2: ;
    ecx = MEM32(0x23768C);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(1) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 1 (32-bit) */
    esi = 0x237688;
    if (CMP_EQ(_fa, _fb)) goto loc_000C4718; /* je: equal / zero */

loc_000C46F2: ;
    _fa = (uint32_t)(MEM32(0x237694)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237694), ebx (32-bit) */
    ecx = 1;
    MEM32(0x23768C) = ecx;
    if (CMP_NE(_fa, _fb)) goto loc_000C4718; /* jne: not equal / not zero */

loc_000C4705: ;
    MEM32(eax * 4 + 0x236AE8) = esi;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237694) = esi;
    MEM32(0x236AE0) = eax;

loc_000C4718: ;
    PUSH32(esp, ebp);
    ebp = MEM32(0x23712C);
    edx = 0x203;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, edx (32-bit) */
    POP32(esp, ebp);
    if (CMP_EQ(_fa, _fb)) goto loc_000C474F; /* je: equal / zero */

loc_000C4729: ;
    MEM32(0x23712C) = edx;
    _fa = (uint32_t)(MEM32(0x237134)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237134), ebx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C474F; /* jne: not equal / not zero */

loc_000C4737: ;
    edx = 0x237128;
    MEM32(eax * 4 + 0x236AE8) = edx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237134) = edx;
    MEM32(0x236AE0) = eax;

loc_000C474F: ;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(1) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 1 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C4779; /* je: equal / zero */

loc_000C4754: ;
    _fa = (uint32_t)(MEM32(0x237694)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237694), ebx (32-bit) */
    MEM32(0x23768C) = 1;
    if (CMP_NE(_fa, _fb)) goto loc_000C4779; /* jne: not equal / not zero */

loc_000C4766: ;
    MEM32(eax * 4 + 0x236AE8) = esi;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237694) = esi;
    MEM32(0x236AE0) = eax;

loc_000C4779: ;
    _fa = (uint32_t)(MEM32(0x23719C)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23719C), ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C47A7; /* je: equal / zero */

loc_000C4781: ;
    _fa = (uint32_t)(MEM32(0x2371A4)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2371A4), ebx (32-bit) */
    MEM32(0x23719C) = ebx;
    if (CMP_NE(_fa, _fb)) goto loc_000C47A7; /* jne: not equal / not zero */

loc_000C478F: ;
    ecx = 0x237198;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2371A4) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C47A7: ;
    _fa = (uint32_t)(MEM32(0x23715C)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23715C), ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C47D5; /* je: equal / zero */

loc_000C47AF: ;
    _fa = (uint32_t)(MEM32(0x237164)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237164), ebx (32-bit) */
    MEM32(0x23715C) = ebx;
    if (CMP_NE(_fa, _fb)) goto loc_000C47D5; /* jne: not equal / not zero */

loc_000C47BD: ;
    ecx = 0x237158;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237164) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C47D5: ;
    _fa = (uint32_t)(MEM32(0x23714C)) & 0xFFFFFFFFu; _fb = (uint32_t)(1) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23714C), 1 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C4808; /* je: equal / zero */

loc_000C47DE: ;
    _fa = (uint32_t)(MEM32(0x237154)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237154), ebx (32-bit) */
    MEM32(0x23714C) = 1;
    if (CMP_NE(_fa, _fb)) goto loc_000C4808; /* jne: not equal / not zero */

loc_000C47F0: ;
    ecx = 0x237148;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237154) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C4808: ;
    esi = MEM32(0x22DDC8);
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    PUSH32(esp, 0x000C4815u); RECOMP_ABI_CALL_POP(0x00086EC0u, sub_00086EC0, 0u); /* call 0x00086EC0 */

loc_000C4815: ;
    ecx = MEM32(0x22DDC8);
    SET_LO8(eax, 2);
    PUSH32(esp, 0x000C4822u); RECOMP_ABI_CALL_POP(0x00086FC0u, sub_00086FC0, 0u); /* call 0x00086FC0 */

loc_000C4822: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ebx = 3;
    PUSH32(esp, 0x000C482Eu); RECOMP_ABI_CALL_POP(0x00084A80u, sub_00084A80, 0u); /* call 0x00084A80 */

loc_000C482E: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ebx = 2;
    PUSH32(esp, 0x000C483Au); RECOMP_ABI_CALL_POP(0x00084A80u, sub_00084A80, 0u); /* call 0x00084A80 */

loc_000C483A: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ebx = 1;
    PUSH32(esp, 0x000C4846u); RECOMP_ABI_CALL_POP(0x00084A80u, sub_00084A80, 0u); /* call 0x00084A80 */

loc_000C4846: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x000C484Fu); RECOMP_ABI_CALL_POP(0x00084A80u, sub_00084A80, 0u); /* call 0x00084A80 */

loc_000C484F: ;
    eax = 3;
    PUSH32(esp, 0x000C4859u); RECOMP_ABI_CALL_POP(0x00084CB0u, sub_00084CB0, 0u); /* call 0x00084CB0 */

loc_000C4859: ;
    eax = 2;
    PUSH32(esp, 0x000C4863u); RECOMP_ABI_CALL_POP(0x00084CB0u, sub_00084CB0, 0u); /* call 0x00084CB0 */

loc_000C4863: ;
    eax = 1;
    PUSH32(esp, 0x000C486Du); RECOMP_ABI_CALL_POP(0x00084CB0u, sub_00084CB0, 0u); /* call 0x00084CB0 */

loc_000C486D: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x000C4874u); RECOMP_ABI_CALL_POP(0x00084CB0u, sub_00084CB0, 0u); /* call 0x00084CB0 */

loc_000C4874: ;
    eax = MEM32(0x22DDC8);
    MEM32(eax + 0x10) = MEM32(eax + 0x10) | 0x20;
    _fa = (uint32_t)(MEM32(eax + 0x10)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    eax = MEM32(0x22DDC8);
    PUSH32(esp, 0x000C4887u); RECOMP_ABI_CALL_POP(0x00089A10u, sub_00089A10, 0u); /* call 0x00089A10 */

loc_000C4887: ;
    ecx = MEM32(0x23763C);
    eax = eax | 0xFFFFFFFFu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, eax (32-bit) */
    POP32(esp, esi);
    POP32(esp, ebx);
    if (CMP_EQ(_fa, _fb)) goto loc_000C48CA; /* je: equal / zero */

loc_000C4896: ;
    MEM32(0x23763C) = eax;
    eax = MEM32(0x237644);
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edx (32-bit) */
    MEM8(0x241458) = LO8(edx);
    if (CMP_NE(_fa, _fb)) goto loc_000C48D1; /* jne: not equal / not zero */

loc_000C48AC: ;
    eax = MEM32(0x236AE0);
    ecx = 0x237638;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237644) = ecx;
    MEM32(0x236AE0) = eax;
    esp += 4; return; /* ret */

loc_000C48CA: ;
    MEM8(0x241458) = 0;

loc_000C48D1: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000C48E0
 * Original: 0x000C48E0 - 0x000C48E1 (1 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C48E0(void)
{

loc_000C48E0: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000C48F0
 * Original: 0x000C48F0 - 0x000C4AB5 (453 bytes, 110 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C48F0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C48F0: ;
    eax = MEM32(0x22DDC8);
    MEM32(eax + 0x10) = MEM32(eax + 0x10) | 0x20;
    _fa = (uint32_t)(MEM32(eax + 0x10)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    ecx = MEM32(0x23712C);
    eax = 0x203;
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, eax (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C4936; /* je: equal / zero */

loc_000C490A: ;
    MEM32(0x23712C) = eax;
    _fa = (uint32_t)(MEM32(0x237134)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237134), edx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C4936; /* jne: not equal / not zero */

loc_000C4917: ;
    eax = MEM32(0x236AE0);
    ecx = 0x237128;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237134) = ecx;
    MEM32(0x236AE0) = eax;
    goto loc_000C493B;

loc_000C4936: ;
    eax = MEM32(0x236AE0);

loc_000C493B: ;
    _fa = (uint32_t)(MEM32(0x23719C)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23719C), edx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C4969; /* je: equal / zero */

loc_000C4943: ;
    _fa = (uint32_t)(MEM32(0x2371A4)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2371A4), edx (32-bit) */
    MEM32(0x23719C) = edx;
    if (CMP_NE(_fa, _fb)) goto loc_000C4969; /* jne: not equal / not zero */

loc_000C4951: ;
    ecx = 0x237198;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2371A4) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C4969: ;
    ecx = MEM32(0x23768C);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = 1;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C49A1; /* je: equal / zero */

loc_000C497B: ;
    _fa = (uint32_t)(MEM32(0x237694)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237694), edx (32-bit) */
    MEM32(0x23768C) = edi;
    if (CMP_NE(_fa, _fb)) goto loc_000C49A1; /* jne: not equal / not zero */

loc_000C4989: ;
    ecx = 0x237688;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237694) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C49A1: ;
    _fa = (uint32_t)(MEM32(0x23714C)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23714C), edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C49CF; /* je: equal / zero */

loc_000C49A9: ;
    _fa = (uint32_t)(MEM32(0x237154)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237154), edx (32-bit) */
    MEM32(0x23714C) = edi;
    if (CMP_NE(_fa, _fb)) goto loc_000C49CF; /* jne: not equal / not zero */

loc_000C49B7: ;
    ecx = 0x237148;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237154) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C49CF: ;
    _fa = (uint32_t)(MEM32(0x23715C)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23715C), edx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C49FD; /* je: equal / zero */

loc_000C49D7: ;
    _fa = (uint32_t)(MEM32(0x237164)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237164), edx (32-bit) */
    MEM32(0x23715C) = edx;
    if (CMP_NE(_fa, _fb)) goto loc_000C49FD; /* jne: not equal / not zero */

loc_000C49E5: ;
    ecx = 0x237158;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237164) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C49FD: ;
    _fa = (uint32_t)(MEM32(0x23716C)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23716C), edx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C4A2B; /* je: equal / zero */

loc_000C4A05: ;
    _fa = (uint32_t)(MEM32(0x237174)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237174), edx (32-bit) */
    MEM32(0x23716C) = edx;
    if (CMP_NE(_fa, _fb)) goto loc_000C4A2B; /* jne: not equal / not zero */

loc_000C4A13: ;
    ecx = 0x237168;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237174) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C4A2B: ;
    esi = MEM32(0x22DDC8);
    SET_LO8(eax, 4);
    PUSH32(esp, 0x000C4A38u); RECOMP_ABI_CALL_POP(0x00086EC0u, sub_00086EC0, 0u); /* call 0x00086EC0 */

loc_000C4A38: ;
    ecx = MEM32(0x22DDC8);
    SET_LO8(eax, 5);
    PUSH32(esp, 0x000C4A45u); RECOMP_ABI_CALL_POP(0x00086FC0u, sub_00086FC0, 0u); /* call 0x00086FC0 */

loc_000C4A45: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ebx = 3;
    PUSH32(esp, 0x000C4A51u); RECOMP_ABI_CALL_POP(0x00084A80u, sub_00084A80, 0u); /* call 0x00084A80 */

loc_000C4A51: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ebx = 2;
    PUSH32(esp, 0x000C4A5Du); RECOMP_ABI_CALL_POP(0x00084A80u, sub_00084A80, 0u); /* call 0x00084A80 */

loc_000C4A5D: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ebx = edi;
    PUSH32(esp, 0x000C4A66u); RECOMP_ABI_CALL_POP(0x00084A80u, sub_00084A80, 0u); /* call 0x00084A80 */

loc_000C4A66: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x000C4A6Fu); RECOMP_ABI_CALL_POP(0x00084A80u, sub_00084A80, 0u); /* call 0x00084A80 */

loc_000C4A6F: ;
    eax = 3;
    PUSH32(esp, 0x000C4A79u); RECOMP_ABI_CALL_POP(0x00084CB0u, sub_00084CB0, 0u); /* call 0x00084CB0 */

loc_000C4A79: ;
    eax = 2;
    PUSH32(esp, 0x000C4A83u); RECOMP_ABI_CALL_POP(0x00084CB0u, sub_00084CB0, 0u); /* call 0x00084CB0 */

loc_000C4A83: ;
    eax = edi;
    PUSH32(esp, 0x000C4A8Au); RECOMP_ABI_CALL_POP(0x00084CB0u, sub_00084CB0, 0u); /* call 0x00084CB0 */

loc_000C4A8A: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x000C4A91u); RECOMP_ABI_CALL_POP(0x00084CB0u, sub_00084CB0, 0u); /* call 0x00084CB0 */

loc_000C4A91: ;
    eax = MEM32(0x22DDC8);
    PUSH32(esp, 0x000C4A9Bu); RECOMP_ABI_CALL_POP(0x00089A10u, sub_00089A10, 0u); /* call 0x00089A10 */

loc_000C4A9B: ;
    eax = MEM32(0x22DDC8);
    SET_LO8(ecx, MEM8(eax + 0xBD9));
    POP32(esp, edi);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    SET_LO8(ecx, (CMP_EQ(_fa, _fb)) ? 1 : 0); /* sete */
    POP32(esp, esi);
    MEM8(0x241458) = LO8(ecx);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_000C4AC0
 * Original: 0x000C4AC0 - 0x000C4AC1 (1 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C4AC0(void)
{

loc_000C4AC0: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000C4AD0
 * Original: 0x000C4AD0 - 0x000C4C24 (340 bytes, 81 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C4AD0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C4AD0: ;
    eax = MEM32(0x22DDC8);
    MEM32(eax + 0x10) = MEM32(eax + 0x10) | 0x20;
    _fa = (uint32_t)(MEM32(eax + 0x10)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    ecx = MEM32(0x23712C);
    eax = 0x203;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, eax (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C4B15; /* je: equal / zero */

loc_000C4AE8: ;
    MEM32(0x23712C) = eax;
    eax = MEM32(0x237134);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C4B15; /* jne: not equal / not zero */

loc_000C4AF6: ;
    eax = MEM32(0x236AE0);
    ecx = 0x237128;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237134) = ecx;
    MEM32(0x236AE0) = eax;
    goto loc_000C4B1A;

loc_000C4B15: ;
    eax = MEM32(0x236AE0);

loc_000C4B1A: ;
    ecx = MEM32(0x23719C);
    edx = 1;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C4B51; /* je: equal / zero */

loc_000C4B29: ;
    ecx = MEM32(0x2371A4);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(0x23719C) = edx;
    if (CMP_NE(_fa, _fb)) goto loc_000C4B51; /* jne: not equal / not zero */

loc_000C4B39: ;
    ecx = 0x237198;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2371A4) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C4B51: ;
    _fa = (uint32_t)(MEM32(0x23768C)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23768C), edx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C4B81; /* je: equal / zero */

loc_000C4B59: ;
    ecx = MEM32(0x237694);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(0x23768C) = edx;
    if (CMP_NE(_fa, _fb)) goto loc_000C4B81; /* jne: not equal / not zero */

loc_000C4B69: ;
    ecx = 0x237688;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237694) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C4B81: ;
    ecx = MEM32(0x23714C);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C4BB7; /* je: equal / zero */

loc_000C4B8B: ;
    ecx = MEM32(0x237154);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(0x23714C) = 0;
    if (CMP_NE(_fa, _fb)) goto loc_000C4BB7; /* jne: not equal / not zero */

loc_000C4B9F: ;
    ecx = 0x237148;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237154) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C4BB7: ;
    _fa = (uint32_t)(MEM32(0x23715C)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23715C), edx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C4BE7; /* je: equal / zero */

loc_000C4BBF: ;
    ecx = MEM32(0x237164);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(0x23715C) = edx;
    if (CMP_NE(_fa, _fb)) goto loc_000C4BE7; /* jne: not equal / not zero */

loc_000C4BCF: ;
    ecx = 0x237158;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237164) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C4BE7: ;
    PUSH32(esp, esi);
    esi = MEM32(0x22DDC8);
    SET_LO8(eax, 4);
    PUSH32(esp, 0x000C4BF5u); RECOMP_ABI_CALL_POP(0x00086EC0u, sub_00086EC0, 0u); /* call 0x00086EC0 */

loc_000C4BF5: ;
    ecx = MEM32(0x22DDC8);
    SET_LO8(eax, 5);
    PUSH32(esp, 0x000C4C02u); RECOMP_ABI_CALL_POP(0x00086FC0u, sub_00086FC0, 0u); /* call 0x00086FC0 */

loc_000C4C02: ;
    eax = MEM32(0x22DDC8);
    PUSH32(esp, 0x000C4C0Cu); RECOMP_ABI_CALL_POP(0x00089A10u, sub_00089A10, 0u); /* call 0x00089A10 */

loc_000C4C0C: ;
    eax = MEM32(0x22DDC8);
    SET_LO8(ecx, MEM8(eax + 0xBD9));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    SET_LO8(ecx, (CMP_EQ(_fa, _fb)) ? 1 : 0); /* sete */
    MEM8(0x241458) = LO8(ecx);
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000C4C30
 * Original: 0x000C4C30 - 0x000C4C31 (1 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C4C30(void)
{

loc_000C4C30: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000C4C40
 * Original: 0x000C4C40 - 0x000C4F12 (722 bytes, 178 insns)
 * Category: game_render
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C4C40(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C4C40: ;
    eax = MEM32(0x22DDC8);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000C4C4Bu); RECOMP_ABI_CALL_POP(0x00084230u, sub_00084230, 4u); /* call 0x00084230 */

loc_000C4C4B: ;
    ecx = MEM32(0x2371CC);
    eax = 0x1010101;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, eax (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C4C87; /* je: equal / zero */

loc_000C4C5A: ;
    MEM32(0x2371CC) = eax;
    eax = MEM32(0x2371D4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C4C87; /* jne: not equal / not zero */

loc_000C4C68: ;
    eax = MEM32(0x236AE0);
    ecx = 0x2371C8;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2371D4) = ecx;
    MEM32(0x236AE0) = eax;
    goto loc_000C4C8C;

loc_000C4C87: ;
    eax = MEM32(0x236AE0);

loc_000C4C8C: ;
    ecx = MEM32(0x23719C);
    PUSH32(esp, edi);
    edi = 1;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C4CC4; /* je: equal / zero */

loc_000C4C9C: ;
    ecx = MEM32(0x2371A4);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(0x23719C) = edi;
    if (CMP_NE(_fa, _fb)) goto loc_000C4CC4; /* jne: not equal / not zero */

loc_000C4CAC: ;
    ecx = 0x237198;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2371A4) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C4CC4: ;
    _fa = (uint32_t)(MEM32(0x23768C)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23768C), edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C4CF4; /* je: equal / zero */

loc_000C4CCC: ;
    ecx = MEM32(0x237694);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(0x23768C) = edi;
    if (CMP_NE(_fa, _fb)) goto loc_000C4CF4; /* jne: not equal / not zero */

loc_000C4CDC: ;
    ecx = 0x237688;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237694) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C4CF4: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, 0x3F800000);
    PUSH32(esp, 0);
    PUSH32(esp, edi);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, 0x000C4D07u); RECOMP_ICALL_SAFE(0x001B6640u, _icall_esp); /* manual call 0x001B6640 */
    }

loc_000C4D07: ;
    eax = MEM32(0x23769C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C4D42; /* je: equal / zero */

loc_000C4D10: ;
    eax = MEM32(0x2376A4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(0x23769C) = 0;
    if (CMP_NE(_fa, _fb)) goto loc_000C4D42; /* jne: not equal / not zero */

loc_000C4D23: ;
    eax = MEM32(0x236AE0);
    ecx = 0x237698;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2376A4) = ecx;
    MEM32(0x236AE0) = eax;
    goto loc_000C4D47;

loc_000C4D42: ;
    eax = MEM32(0x236AE0);

loc_000C4D47: ;
    edx = MEM32(0x23712C);
    ecx = 0x203;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C4D7E; /* je: equal / zero */

loc_000C4D56: ;
    MEM32(0x23712C) = ecx;
    ecx = MEM32(0x237134);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C4D7E; /* jne: not equal / not zero */

loc_000C4D66: ;
    ecx = 0x237128;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237134) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C4D7E: ;
    _fa = (uint32_t)(MEM32(0x23714C)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23714C), edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C4DAE; /* je: equal / zero */

loc_000C4D86: ;
    ecx = MEM32(0x237154);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(0x23714C) = edi;
    if (CMP_NE(_fa, _fb)) goto loc_000C4DAE; /* jne: not equal / not zero */

loc_000C4D96: ;
    ecx = 0x237148;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237154) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C4DAE: ;
    PUSH32(esp, esi);
    esi = MEM32(0x22DDC8);
    SET_LO8(eax, 4);
    PUSH32(esp, 0x000C4DBCu); RECOMP_ABI_CALL_POP(0x00086EC0u, sub_00086EC0, 0u); /* call 0x00086EC0 */

loc_000C4DBC: ;
    ecx = MEM32(0x22DDC8);
    SET_LO8(eax, 5);
    PUSH32(esp, 0x000C4DC9u); RECOMP_ABI_CALL_POP(0x00086FC0u, sub_00086FC0, 0u); /* call 0x00086FC0 */

loc_000C4DC9: ;
    _fa = (uint32_t)(MEM32(0x23715C)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23715C), edi (32-bit) */
    POP32(esp, esi);
    if (CMP_EQ(_fa, _fb)) goto loc_000C4E00; /* je: equal / zero */

loc_000C4DD2: ;
    eax = MEM32(0x237164);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(0x23715C) = edi;
    if (CMP_NE(_fa, _fb)) goto loc_000C4E00; /* jne: not equal / not zero */

loc_000C4DE1: ;
    eax = MEM32(0x236AE0);
    ecx = 0x237158;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237164) = ecx;
    MEM32(0x236AE0) = eax;
    goto loc_000C4E05;

loc_000C4E00: ;
    eax = MEM32(0x236AE0);

loc_000C4E05: ;
    edx = MEM32(0x23713C);
    ecx = 0x204;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    POP32(esp, edi);
    if (CMP_EQ(_fa, _fb)) goto loc_000C4E3D; /* je: equal / zero */

loc_000C4E15: ;
    MEM32(0x23713C) = ecx;
    ecx = MEM32(0x237144);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C4E3D; /* jne: not equal / not zero */

loc_000C4E25: ;
    ecx = 0x237138;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237144) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C4E3D: ;
    edx = MEM32(0x23716C);
    ecx = 0x88;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C4E74; /* je: equal / zero */

loc_000C4E4C: ;
    MEM32(0x23716C) = ecx;
    ecx = MEM32(0x237174);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C4E74; /* jne: not equal / not zero */

loc_000C4E5C: ;
    ecx = 0x237168;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237174) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C4E74: ;
    PUSH32(esp, ebx);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ebx = 3;
    PUSH32(esp, 0x000C4E81u); RECOMP_ABI_CALL_POP(0x00084A80u, sub_00084A80, 0u); /* call 0x00084A80 */

loc_000C4E81: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ebx = 2;
    PUSH32(esp, 0x000C4E8Du); RECOMP_ABI_CALL_POP(0x00084A80u, sub_00084A80, 0u); /* call 0x00084A80 */

loc_000C4E8D: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ebx = 1;
    PUSH32(esp, 0x000C4E99u); RECOMP_ABI_CALL_POP(0x00084A80u, sub_00084A80, 0u); /* call 0x00084A80 */

loc_000C4E99: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x000C4EA2u); RECOMP_ABI_CALL_POP(0x00084A80u, sub_00084A80, 0u); /* call 0x00084A80 */

loc_000C4EA2: ;
    eax = 3;
    PUSH32(esp, 0x000C4EACu); RECOMP_ABI_CALL_POP(0x00084CB0u, sub_00084CB0, 0u); /* call 0x00084CB0 */

loc_000C4EAC: ;
    eax = 2;
    PUSH32(esp, 0x000C4EB6u); RECOMP_ABI_CALL_POP(0x00084CB0u, sub_00084CB0, 0u); /* call 0x00084CB0 */

loc_000C4EB6: ;
    eax = 1;
    PUSH32(esp, 0x000C4EC0u); RECOMP_ABI_CALL_POP(0x00084CB0u, sub_00084CB0, 0u); /* call 0x00084CB0 */

loc_000C4EC0: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x000C4EC7u); RECOMP_ABI_CALL_POP(0x00084CB0u, sub_00084CB0, 0u); /* call 0x00084CB0 */

loc_000C4EC7: ;
    eax = MEM32(0x23735C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    POP32(esp, ebx);
    if (CMP_EQ(_fa, _fb)) goto loc_000C4F01; /* je: equal / zero */

loc_000C4ED1: ;
    eax = MEM32(0x237364);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(0x23735C) = 0;
    if (CMP_NE(_fa, _fb)) goto loc_000C4F01; /* jne: not equal / not zero */

loc_000C4EE4: ;
    eax = MEM32(0x236AE0);
    ecx = 0x237358;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237364) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C4F01: ;
    eax = MEM32(0x22DDC8);
    MEM32(eax + 0x10) = MEM32(eax + 0x10) | 0x20;
    _fa = (uint32_t)(MEM32(eax + 0x10)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM8(0x241458) = 1;
    esp += 4; return; /* ret */

}

/**
 * sub_000C4F20
 * Original: 0x000C4F20 - 0x000C4F21 (1 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C4F20(void)
{

loc_000C4F20: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000C4F30
 * Original: 0x000C4F30 - 0x000C50A9 (377 bytes, 90 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C4F30(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C4F30: ;
    ecx = MEM32(0x23712C);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    eax = 0x203;
    esi = 0; /* xor self */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, eax (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C4F6F; /* je: equal / zero */

loc_000C4F43: ;
    MEM32(0x23712C) = eax;
    _fa = (uint32_t)(MEM32(0x237134)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237134), esi (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C4F6F; /* jne: not equal / not zero */

loc_000C4F50: ;
    eax = MEM32(0x236AE0);
    ecx = 0x237128;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237134) = ecx;
    MEM32(0x236AE0) = eax;
    goto loc_000C4F74;

loc_000C4F6F: ;
    eax = MEM32(0x236AE0);

loc_000C4F74: ;
    _fa = (uint32_t)(MEM32(0x23719C)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23719C), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C4FA2; /* je: equal / zero */

loc_000C4F7C: ;
    _fa = (uint32_t)(MEM32(0x2371A4)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2371A4), esi (32-bit) */
    MEM32(0x23719C) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000C4FA2; /* jne: not equal / not zero */

loc_000C4F8A: ;
    ecx = 0x237198;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2371A4) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C4FA2: ;
    edx = MEM32(0x23768C);
    ecx = 1;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C4FD7; /* je: equal / zero */

loc_000C4FB1: ;
    _fa = (uint32_t)(MEM32(0x237694)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237694), esi (32-bit) */
    MEM32(0x23768C) = ecx;
    if (CMP_NE(_fa, _fb)) goto loc_000C4FD7; /* jne: not equal / not zero */

loc_000C4FBF: ;
    edx = 0x237688;
    MEM32(eax * 4 + 0x236AE8) = edx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237694) = edx;
    MEM32(0x236AE0) = eax;

loc_000C4FD7: ;
    _fa = (uint32_t)(MEM32(0x23714C)) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23714C), ecx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C5005; /* je: equal / zero */

loc_000C4FDF: ;
    MEM32(0x23714C) = ecx;
    _fa = (uint32_t)(MEM32(0x237154)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237154), esi (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C5005; /* jne: not equal / not zero */

loc_000C4FED: ;
    ecx = 0x237148;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237154) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C5005: ;
    _fa = (uint32_t)(MEM32(0x23715C)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23715C), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C5033; /* je: equal / zero */

loc_000C500D: ;
    _fa = (uint32_t)(MEM32(0x237164)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237164), esi (32-bit) */
    MEM32(0x23715C) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000C5033; /* jne: not equal / not zero */

loc_000C501B: ;
    ecx = 0x237158;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237164) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C5033: ;
    esi = MEM32(0x22DDC8);
    SET_LO8(eax, 4);
    PUSH32(esp, 0x000C5040u); RECOMP_ABI_CALL_POP(0x00086EC0u, sub_00086EC0, 0u); /* call 0x00086EC0 */

loc_000C5040: ;
    ecx = MEM32(0x22DDC8);
    SET_LO8(eax, 5);
    PUSH32(esp, 0x000C504Du); RECOMP_ABI_CALL_POP(0x00086FC0u, sub_00086FC0, 0u); /* call 0x00086FC0 */

loc_000C504D: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ebx = 3;
    PUSH32(esp, 0x000C5059u); RECOMP_ABI_CALL_POP(0x00084A80u, sub_00084A80, 0u); /* call 0x00084A80 */

loc_000C5059: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ebx = 2;
    PUSH32(esp, 0x000C5065u); RECOMP_ABI_CALL_POP(0x00084A80u, sub_00084A80, 0u); /* call 0x00084A80 */

loc_000C5065: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ebx = 1;
    PUSH32(esp, 0x000C5071u); RECOMP_ABI_CALL_POP(0x00084A80u, sub_00084A80, 0u); /* call 0x00084A80 */

loc_000C5071: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x000C507Au); RECOMP_ABI_CALL_POP(0x00084A80u, sub_00084A80, 0u); /* call 0x00084A80 */

loc_000C507A: ;
    eax = 3;
    PUSH32(esp, 0x000C5084u); RECOMP_ABI_CALL_POP(0x00084CB0u, sub_00084CB0, 0u); /* call 0x00084CB0 */

loc_000C5084: ;
    eax = 2;
    PUSH32(esp, 0x000C508Eu); RECOMP_ABI_CALL_POP(0x00084CB0u, sub_00084CB0, 0u); /* call 0x00084CB0 */

loc_000C508E: ;
    eax = 1;
    PUSH32(esp, 0x000C5098u); RECOMP_ABI_CALL_POP(0x00084CB0u, sub_00084CB0, 0u); /* call 0x00084CB0 */

loc_000C5098: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x000C509Fu); RECOMP_ABI_CALL_POP(0x00084CB0u, sub_00084CB0, 0u); /* call 0x00084CB0 */

loc_000C509F: ;
    POP32(esp, esi);
    MEM8(0x241458) = 1;
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_000C50B0
 * Original: 0x000C50B0 - 0x000C50B1 (1 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C50B0(void)
{

loc_000C50B0: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000C50C0
 * Original: 0x000C50C0 - 0x000C52EA (554 bytes, 131 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C50C0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C50C0: ;
    ecx = MEM32(0x23712C);
    eax = 0x202;
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, eax (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C50FD; /* je: equal / zero */

loc_000C50D1: ;
    MEM32(0x23712C) = eax;
    _fa = (uint32_t)(MEM32(0x237134)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237134), edx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C50FD; /* jne: not equal / not zero */

loc_000C50DE: ;
    eax = MEM32(0x236AE0);
    ecx = 0x237128;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237134) = ecx;
    MEM32(0x236AE0) = eax;
    goto loc_000C5102;

loc_000C50FD: ;
    eax = MEM32(0x236AE0);

loc_000C5102: ;
    _fa = (uint32_t)(MEM32(0x2376EC)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2376EC), edx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C5130; /* je: equal / zero */

loc_000C510A: ;
    _fa = (uint32_t)(MEM32(0x2376F4)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2376F4), edx (32-bit) */
    MEM32(0x2376EC) = edx;
    if (CMP_NE(_fa, _fb)) goto loc_000C5130; /* jne: not equal / not zero */

loc_000C5118: ;
    ecx = 0x2376E8;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2376F4) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C5130: ;
    _fa = (uint32_t)(MEM32(0x23719C)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23719C), edx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C515E; /* je: equal / zero */

loc_000C5138: ;
    _fa = (uint32_t)(MEM32(0x2371A4)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2371A4), edx (32-bit) */
    MEM32(0x23719C) = edx;
    if (CMP_NE(_fa, _fb)) goto loc_000C515E; /* jne: not equal / not zero */

loc_000C5146: ;
    ecx = 0x237198;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2371A4) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C515E: ;
    ecx = MEM32(0x23768C);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = 1;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C5196; /* je: equal / zero */

loc_000C5170: ;
    _fa = (uint32_t)(MEM32(0x237694)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237694), edx (32-bit) */
    MEM32(0x23768C) = edi;
    if (CMP_NE(_fa, _fb)) goto loc_000C5196; /* jne: not equal / not zero */

loc_000C517E: ;
    ecx = 0x237688;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237694) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C5196: ;
    _fa = (uint32_t)(MEM32(0x23714C)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23714C), edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C51C4; /* je: equal / zero */

loc_000C519E: ;
    _fa = (uint32_t)(MEM32(0x237154)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237154), edx (32-bit) */
    MEM32(0x23714C) = edi;
    if (CMP_NE(_fa, _fb)) goto loc_000C51C4; /* jne: not equal / not zero */

loc_000C51AC: ;
    ecx = 0x237148;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237154) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C51C4: ;
    _fa = (uint32_t)(MEM32(0x23715C)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23715C), edx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C51F2; /* je: equal / zero */

loc_000C51CC: ;
    _fa = (uint32_t)(MEM32(0x237164)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237164), edx (32-bit) */
    MEM32(0x23715C) = edx;
    if (CMP_NE(_fa, _fb)) goto loc_000C51F2; /* jne: not equal / not zero */

loc_000C51DA: ;
    ecx = 0x237158;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237164) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C51F2: ;
    esi = MEM32(0x22DDC8);
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    PUSH32(esp, 0x000C51FFu); RECOMP_ABI_CALL_POP(0x00086EC0u, sub_00086EC0, 0u); /* call 0x00086EC0 */

loc_000C51FF: ;
    ecx = MEM32(0x22DDC8);
    SET_LO8(eax, 2);
    PUSH32(esp, 0x000C520Cu); RECOMP_ABI_CALL_POP(0x00086FC0u, sub_00086FC0, 0u); /* call 0x00086FC0 */

loc_000C520C: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ebx = 3;
    PUSH32(esp, 0x000C5218u); RECOMP_ABI_CALL_POP(0x00084A80u, sub_00084A80, 0u); /* call 0x00084A80 */

loc_000C5218: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ebx = 2;
    PUSH32(esp, 0x000C5224u); RECOMP_ABI_CALL_POP(0x00084A80u, sub_00084A80, 0u); /* call 0x00084A80 */

loc_000C5224: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ebx = edi;
    PUSH32(esp, 0x000C522Du); RECOMP_ABI_CALL_POP(0x00084A80u, sub_00084A80, 0u); /* call 0x00084A80 */

loc_000C522D: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x000C5236u); RECOMP_ABI_CALL_POP(0x00084A80u, sub_00084A80, 0u); /* call 0x00084A80 */

loc_000C5236: ;
    eax = 3;
    PUSH32(esp, 0x000C5240u); RECOMP_ABI_CALL_POP(0x00084CB0u, sub_00084CB0, 0u); /* call 0x00084CB0 */

loc_000C5240: ;
    eax = 2;
    PUSH32(esp, 0x000C524Au); RECOMP_ABI_CALL_POP(0x00084CB0u, sub_00084CB0, 0u); /* call 0x00084CB0 */

loc_000C524A: ;
    eax = edi;
    PUSH32(esp, 0x000C5251u); RECOMP_ABI_CALL_POP(0x00084CB0u, sub_00084CB0, 0u); /* call 0x00084CB0 */

loc_000C5251: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x000C5258u); RECOMP_ABI_CALL_POP(0x00084CB0u, sub_00084CB0, 0u); /* call 0x00084CB0 */

loc_000C5258: ;
    eax = MEM32(0x22DDC8);
    MEM32(eax + 0x10) = MEM32(eax + 0x10) & 0xFFFFFFDFu;
    _fa = (uint32_t)(MEM32(eax + 0x10)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ecx = 0x900;
    eax = 0x93;
    PUSH32(esp, 0x000C5270u); RECOMP_ABI_CALL_POP(0x00080120u, sub_00080120, 0u); /* call 0x00080120 */

loc_000C5270: ;
    _fa = (uint32_t)(MEM32(0x23735C)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23735C), edi (32-bit) */
    MEM8(0x241458) = LO8(ebx);
    if (CMP_EQ(_fa, _fb)) goto loc_000C52A9; /* je: equal / zero */

loc_000C527E: ;
    _fa = (uint32_t)(MEM32(0x237364)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237364), ebx (32-bit) */
    MEM32(0x23735C) = edi;
    if (CMP_NE(_fa, _fb)) goto loc_000C52A9; /* jne: not equal / not zero */

loc_000C528C: ;
    eax = MEM32(0x236AE0);
    ecx = 0x237358;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237364) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C52A9: ;
    eax = MEM32(0x22DDC8);
    PUSH32(esp, 0x000C52B3u); RECOMP_ABI_CALL_POP(0x00089A10u, sub_00089A10, 0u); /* call 0x00089A10 */

loc_000C52B3: ;
    _fa = (uint32_t)(MEM32(0x23763C)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23763C), ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C52E6; /* je: equal / zero */

loc_000C52BB: ;
    _fa = (uint32_t)(MEM32(0x237644)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237644), ebx (32-bit) */
    MEM32(0x23763C) = ebx;
    if (CMP_NE(_fa, _fb)) goto loc_000C52E6; /* jne: not equal / not zero */

loc_000C52C9: ;
    eax = MEM32(0x236AE0);
    ecx = 0x237638;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237644) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C52E6: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_000C52F0
 * Original: 0x000C52F0 - 0x000C52F1 (1 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C52F0(void)
{

loc_000C52F0: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000C5300
 * Original: 0x000C5300 - 0x000C54FF (511 bytes, 120 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C5300(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C5300: ;
    ecx = MEM32(0x23712C);
    eax = 0x202;
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, eax (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C533D; /* je: equal / zero */

loc_000C5311: ;
    MEM32(0x23712C) = eax;
    _fa = (uint32_t)(MEM32(0x237134)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237134), edx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C533D; /* jne: not equal / not zero */

loc_000C531E: ;
    eax = MEM32(0x236AE0);
    ecx = 0x237128;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237134) = ecx;
    MEM32(0x236AE0) = eax;
    goto loc_000C5342;

loc_000C533D: ;
    eax = MEM32(0x236AE0);

loc_000C5342: ;
    _fa = (uint32_t)(MEM32(0x2376EC)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2376EC), edx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C5370; /* je: equal / zero */

loc_000C534A: ;
    _fa = (uint32_t)(MEM32(0x2376F4)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2376F4), edx (32-bit) */
    MEM32(0x2376EC) = edx;
    if (CMP_NE(_fa, _fb)) goto loc_000C5370; /* jne: not equal / not zero */

loc_000C5358: ;
    ecx = 0x2376E8;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2376F4) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C5370: ;
    _fa = (uint32_t)(MEM32(0x23719C)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23719C), edx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C539E; /* je: equal / zero */

loc_000C5378: ;
    _fa = (uint32_t)(MEM32(0x2371A4)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2371A4), edx (32-bit) */
    MEM32(0x23719C) = edx;
    if (CMP_NE(_fa, _fb)) goto loc_000C539E; /* jne: not equal / not zero */

loc_000C5386: ;
    ecx = 0x237198;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2371A4) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C539E: ;
    ecx = MEM32(0x23768C);
    PUSH32(esp, ebx);
    ebx = 1;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, ebx (32-bit) */
    PUSH32(esp, esi);
    if (CMP_EQ(_fa, _fb)) goto loc_000C53D5; /* je: equal / zero */

loc_000C53AF: ;
    _fa = (uint32_t)(MEM32(0x237694)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237694), edx (32-bit) */
    MEM32(0x23768C) = ebx;
    if (CMP_NE(_fa, _fb)) goto loc_000C53D5; /* jne: not equal / not zero */

loc_000C53BD: ;
    ecx = 0x237688;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237694) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C53D5: ;
    _fa = (uint32_t)(MEM32(0x23714C)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23714C), ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C5403; /* je: equal / zero */

loc_000C53DD: ;
    _fa = (uint32_t)(MEM32(0x237154)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237154), edx (32-bit) */
    MEM32(0x23714C) = ebx;
    if (CMP_NE(_fa, _fb)) goto loc_000C5403; /* jne: not equal / not zero */

loc_000C53EB: ;
    ecx = 0x237148;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237154) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C5403: ;
    _fa = (uint32_t)(MEM32(0x23715C)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23715C), edx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C5431; /* je: equal / zero */

loc_000C540B: ;
    _fa = (uint32_t)(MEM32(0x237164)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237164), edx (32-bit) */
    MEM32(0x23715C) = edx;
    if (CMP_NE(_fa, _fb)) goto loc_000C5431; /* jne: not equal / not zero */

loc_000C5419: ;
    ecx = 0x237158;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237164) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C5431: ;
    esi = MEM32(0x22DDC8);
    SET_LO8(eax, LO8(ebx));
    PUSH32(esp, 0x000C543Eu); RECOMP_ABI_CALL_POP(0x00086EC0u, sub_00086EC0, 0u); /* call 0x00086EC0 */

loc_000C543E: ;
    ecx = MEM32(0x22DDC8);
    SET_LO8(eax, LO8(ebx));
    PUSH32(esp, 0x000C544Bu); RECOMP_ABI_CALL_POP(0x00086FC0u, sub_00086FC0, 0u); /* call 0x00086FC0 */

loc_000C544B: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ebx = 3;
    PUSH32(esp, 0x000C5457u); RECOMP_ABI_CALL_POP(0x00084A80u, sub_00084A80, 0u); /* call 0x00084A80 */

loc_000C5457: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ebx = 2;
    PUSH32(esp, 0x000C5463u); RECOMP_ABI_CALL_POP(0x00084A80u, sub_00084A80, 0u); /* call 0x00084A80 */

loc_000C5463: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ebx = 1;
    PUSH32(esp, 0x000C546Fu); RECOMP_ABI_CALL_POP(0x00084A80u, sub_00084A80, 0u); /* call 0x00084A80 */

loc_000C546F: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x000C5478u); RECOMP_ABI_CALL_POP(0x00084A80u, sub_00084A80, 0u); /* call 0x00084A80 */

loc_000C5478: ;
    eax = 3;
    PUSH32(esp, 0x000C5482u); RECOMP_ABI_CALL_POP(0x00084CB0u, sub_00084CB0, 0u); /* call 0x00084CB0 */

loc_000C5482: ;
    eax = 2;
    PUSH32(esp, 0x000C548Cu); RECOMP_ABI_CALL_POP(0x00084CB0u, sub_00084CB0, 0u); /* call 0x00084CB0 */

loc_000C548C: ;
    esi = 1;
    eax = esi;
    PUSH32(esp, 0x000C5498u); RECOMP_ABI_CALL_POP(0x00084CB0u, sub_00084CB0, 0u); /* call 0x00084CB0 */

loc_000C5498: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x000C549Fu); RECOMP_ABI_CALL_POP(0x00084CB0u, sub_00084CB0, 0u); /* call 0x00084CB0 */

loc_000C549F: ;
    ecx = 0x900;
    eax = 0x93;
    PUSH32(esp, 0x000C54AEu); RECOMP_ABI_CALL_POP(0x00080120u, sub_00080120, 0u); /* call 0x00080120 */

loc_000C54AE: ;
    eax = MEM32(0x22DDC8);
    MEM32(eax + 0x10) = MEM32(eax + 0x10) & 0xFFFFFFDFu;
    _fa = (uint32_t)(MEM32(eax + 0x10)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fa = (uint32_t)(MEM32(0x23735C)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23735C), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C54EB; /* je: equal / zero */

loc_000C54BF: ;
    eax = MEM32(0x237364);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(0x23735C) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000C54EB; /* jne: not equal / not zero */

loc_000C54CE: ;
    eax = MEM32(0x236AE0);
    ecx = 0x237358;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237364) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C54EB: ;
    eax = MEM32(0x22DDC8);
    PUSH32(esp, 0x000C54F5u); RECOMP_ABI_CALL_POP(0x00089A10u, sub_00089A10, 0u); /* call 0x00089A10 */

loc_000C54F5: ;
    POP32(esp, esi);
    MEM8(0x241458) = 0;
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_000C5500
 * Original: 0x000C5500 - 0x000C5501 (1 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C5500(void)
{

loc_000C5500: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000C5510
 * Original: 0x000C5510 - 0x000C55E8 (216 bytes, 51 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C5510(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C5510: ;
    eax = MEM32(0x23719C);
    ecx = 1;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C554C; /* je: equal / zero */

loc_000C551E: ;
    eax = MEM32(0x2371A4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(0x23719C) = ecx;
    if (CMP_NE(_fa, _fb)) goto loc_000C554C; /* jne: not equal / not zero */

loc_000C552D: ;
    eax = MEM32(0x236AE0);
    edx = 0x237198;
    MEM32(eax * 4 + 0x236AE8) = edx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2371A4) = edx;
    MEM32(0x236AE0) = eax;
    goto loc_000C5551;

loc_000C554C: ;
    eax = MEM32(0x236AE0);

loc_000C5551: ;
    _fa = (uint32_t)(MEM32(0x23768C)) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23768C), ecx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C5581; /* je: equal / zero */

loc_000C5559: ;
    edx = MEM32(0x237694);
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0 (32-bit) */
    MEM32(0x23768C) = ecx;
    if (CMP_NE(_fa, _fb)) goto loc_000C5581; /* jne: not equal / not zero */

loc_000C5569: ;
    edx = 0x237688;
    MEM32(eax * 4 + 0x236AE8) = edx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237694) = edx;
    MEM32(0x236AE0) = eax;

loc_000C5581: ;
    _fa = (uint32_t)(MEM32(0x23714C)) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23714C), ecx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C55B1; /* je: equal / zero */

loc_000C5589: ;
    MEM32(0x23714C) = ecx;
    ecx = MEM32(0x237154);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C55B1; /* jne: not equal / not zero */

loc_000C5599: ;
    ecx = 0x237148;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237154) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C55B1: ;
    ecx = MEM32(0x23715C);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C55E7; /* je: equal / zero */

loc_000C55BB: ;
    ecx = MEM32(0x237164);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(0x23715C) = 0;
    if (CMP_NE(_fa, _fb)) goto loc_000C55E7; /* jne: not equal / not zero */

loc_000C55CF: ;
    ecx = 0x237158;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237164) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C55E7: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000C55F0
 * Original: 0x000C55F0 - 0x000C55F1 (1 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C55F0(void)
{

loc_000C55F0: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000C5600
 * Original: 0x000C5600 - 0x000C580C (524 bytes, 130 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C5600(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C5600: ;
    ecx = MEM32(0x2371CC);
    eax = 0x1010101;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, eax (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C563C; /* je: equal / zero */

loc_000C560F: ;
    MEM32(0x2371CC) = eax;
    eax = MEM32(0x2371D4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C563C; /* jne: not equal / not zero */

loc_000C561D: ;
    eax = MEM32(0x236AE0);
    ecx = 0x2371C8;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2371D4) = ecx;
    MEM32(0x236AE0) = eax;
    goto loc_000C5641;

loc_000C563C: ;
    eax = MEM32(0x236AE0);

loc_000C5641: ;
    ecx = MEM32(0x23714C);
    PUSH32(esp, esi);
    esi = 1;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C5679; /* je: equal / zero */

loc_000C5651: ;
    ecx = MEM32(0x237154);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(0x23714C) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000C5679; /* jne: not equal / not zero */

loc_000C5661: ;
    ecx = 0x237148;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237154) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C5679: ;
    _fa = (uint32_t)(MEM32(0x23715C)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23715C), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C56A9; /* je: equal / zero */

loc_000C5681: ;
    ecx = MEM32(0x237164);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(0x23715C) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000C56A9; /* jne: not equal / not zero */

loc_000C5691: ;
    ecx = 0x237158;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237164) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C56A9: ;
    PUSH32(esp, ebx);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x000C56B3u); RECOMP_ABI_CALL_POP(0x00084A80u, sub_00084A80, 0u); /* call 0x00084A80 */

loc_000C56B3: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ebx = esi;
    PUSH32(esp, 0x000C56BCu); RECOMP_ABI_CALL_POP(0x00084A80u, sub_00084A80, 0u); /* call 0x00084A80 */

loc_000C56BC: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ebx = 2;
    PUSH32(esp, 0x000C56C8u); RECOMP_ABI_CALL_POP(0x00084A80u, sub_00084A80, 0u); /* call 0x00084A80 */

loc_000C56C8: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ebx = 3;
    PUSH32(esp, 0x000C56D4u); RECOMP_ABI_CALL_POP(0x00084A80u, sub_00084A80, 0u); /* call 0x00084A80 */

loc_000C56D4: ;
    eax = ebx;
    PUSH32(esp, 0x000C56DBu); RECOMP_ABI_CALL_POP(0x00084CB0u, sub_00084CB0, 0u); /* call 0x00084CB0 */

loc_000C56DB: ;
    eax = 2;
    PUSH32(esp, 0x000C56E5u); RECOMP_ABI_CALL_POP(0x00084CB0u, sub_00084CB0, 0u); /* call 0x00084CB0 */

loc_000C56E5: ;
    eax = esi;
    PUSH32(esp, 0x000C56ECu); RECOMP_ABI_CALL_POP(0x00084CB0u, sub_00084CB0, 0u); /* call 0x00084CB0 */

loc_000C56EC: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x000C56F3u); RECOMP_ABI_CALL_POP(0x00084CB0u, sub_00084CB0, 0u); /* call 0x00084CB0 */

loc_000C56F3: ;
    eax = MEM32(0x2376EC);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    POP32(esp, ebx);
    if (CMP_EQ(_fa, _fb)) goto loc_000C572F; /* je: equal / zero */

loc_000C56FD: ;
    eax = MEM32(0x2376F4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(0x2376EC) = 0;
    if (CMP_NE(_fa, _fb)) goto loc_000C572F; /* jne: not equal / not zero */

loc_000C5710: ;
    eax = MEM32(0x236AE0);
    ecx = 0x2376E8;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2376F4) = ecx;
    MEM32(0x236AE0) = eax;
    goto loc_000C5734;

loc_000C572F: ;
    eax = MEM32(0x236AE0);

loc_000C5734: ;
    _fa = (uint32_t)(MEM32(0x23719C)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23719C), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C5764; /* je: equal / zero */

loc_000C573C: ;
    ecx = MEM32(0x2371A4);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(0x23719C) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000C5764; /* jne: not equal / not zero */

loc_000C574C: ;
    ecx = 0x237198;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2371A4) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C5764: ;
    _fa = (uint32_t)(MEM32(0x23768C)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23768C), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C5794; /* je: equal / zero */

loc_000C576C: ;
    ecx = MEM32(0x237694);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(0x23768C) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000C5794; /* jne: not equal / not zero */

loc_000C577C: ;
    ecx = 0x237688;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237694) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C5794: ;
    edx = MEM32(0x23712C);
    ecx = 0x203;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    POP32(esp, esi);
    if (CMP_EQ(_fa, _fb)) goto loc_000C57CC; /* je: equal / zero */

loc_000C57A4: ;
    MEM32(0x23712C) = ecx;
    ecx = MEM32(0x237134);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C57CC; /* jne: not equal / not zero */

loc_000C57B4: ;
    ecx = 0x237128;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237134) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C57CC: ;
    eax = MEM32(0x22DDC8);
    PUSH32(esp, 0x000C57D6u); RECOMP_ABI_CALL_POP(0x00089A10u, sub_00089A10, 0u); /* call 0x00089A10 */

loc_000C57D6: ;
    _fa = (uint32_t)(MEM32(0x241820)) & 0xFFFFFFFFu; _fb = (uint32_t)(0x200000) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test MEM32(0x241820), 0x200000 (32-bit) */
    eax = MEM32(0x22DDC8);
    ecx = MEM32(eax + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_000C57EF; /* je: equal / zero */

loc_000C57EA: ;
    ecx = ecx | 0x20;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    goto loc_000C57F2;

loc_000C57EF: ;
    ecx = ecx & 0xFFFFFFDFu;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */

loc_000C57F2: ;
    MEM32(eax + 0x10) = ecx;
    eax = MEM32(0x22DDC8);
    SET_LO8(ecx, MEM8(eax + 0xBD9));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    SET_LO8(ecx, (CMP_EQ(_fa, _fb)) ? 1 : 0); /* sete */
    MEM8(0x241458) = LO8(ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_000C5810
 * Original: 0x000C5810 - 0x000C5811 (1 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C5810(void)
{

loc_000C5810: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000C5820
 * Original: 0x000C5820 - 0x000C5A19 (505 bytes, 123 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C5820(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C5820: ;
    eax = MEM32(0x22DDC8);
    PUSH32(esp, edi);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000C582Cu); RECOMP_ABI_CALL_POP(0x00084230u, sub_00084230, 4u); /* call 0x00084230 */

loc_000C582C: ;
    ecx = MEM32(0x2371CC);
    eax = 0x1010101;
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, eax (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C5869; /* je: equal / zero */

loc_000C583D: ;
    MEM32(0x2371CC) = eax;
    _fa = (uint32_t)(MEM32(0x2371D4)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2371D4), edi (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C5869; /* jne: not equal / not zero */

loc_000C584A: ;
    eax = MEM32(0x236AE0);
    ecx = 0x2371C8;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2371D4) = ecx;
    MEM32(0x236AE0) = eax;
    goto loc_000C586E;

loc_000C5869: ;
    eax = MEM32(0x236AE0);

loc_000C586E: ;
    ecx = MEM32(0x23714C);
    PUSH32(esp, esi);
    esi = 1;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C58A4; /* je: equal / zero */

loc_000C587E: ;
    _fa = (uint32_t)(MEM32(0x237154)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237154), edi (32-bit) */
    MEM32(0x23714C) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000C58A4; /* jne: not equal / not zero */

loc_000C588C: ;
    ecx = 0x237148;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237154) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C58A4: ;
    _fa = (uint32_t)(MEM32(0x23715C)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23715C), edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C58D2; /* je: equal / zero */

loc_000C58AC: ;
    _fa = (uint32_t)(MEM32(0x237164)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237164), edi (32-bit) */
    MEM32(0x23715C) = edi;
    if (CMP_NE(_fa, _fb)) goto loc_000C58D2; /* jne: not equal / not zero */

loc_000C58BA: ;
    ecx = 0x237158;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237164) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C58D2: ;
    PUSH32(esp, ebx);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x000C58DCu); RECOMP_ABI_CALL_POP(0x00084A80u, sub_00084A80, 0u); /* call 0x00084A80 */

loc_000C58DC: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ebx = esi;
    PUSH32(esp, 0x000C58E5u); RECOMP_ABI_CALL_POP(0x00084A80u, sub_00084A80, 0u); /* call 0x00084A80 */

loc_000C58E5: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ebx = 2;
    PUSH32(esp, 0x000C58F1u); RECOMP_ABI_CALL_POP(0x00084A80u, sub_00084A80, 0u); /* call 0x00084A80 */

loc_000C58F1: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ebx = 3;
    PUSH32(esp, 0x000C58FDu); RECOMP_ABI_CALL_POP(0x00084A80u, sub_00084A80, 0u); /* call 0x00084A80 */

loc_000C58FD: ;
    eax = ebx;
    PUSH32(esp, 0x000C5904u); RECOMP_ABI_CALL_POP(0x00084CB0u, sub_00084CB0, 0u); /* call 0x00084CB0 */

loc_000C5904: ;
    eax = 2;
    PUSH32(esp, 0x000C590Eu); RECOMP_ABI_CALL_POP(0x00084CB0u, sub_00084CB0, 0u); /* call 0x00084CB0 */

loc_000C590E: ;
    eax = esi;
    PUSH32(esp, 0x000C5915u); RECOMP_ABI_CALL_POP(0x00084CB0u, sub_00084CB0, 0u); /* call 0x00084CB0 */

loc_000C5915: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x000C591Cu); RECOMP_ABI_CALL_POP(0x00084CB0u, sub_00084CB0, 0u); /* call 0x00084CB0 */

loc_000C591C: ;
    _fa = (uint32_t)(MEM32(0x2376EC)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2376EC), edi (32-bit) */
    POP32(esp, ebx);
    if (CMP_EQ(_fa, _fb)) goto loc_000C5952; /* je: equal / zero */

loc_000C5925: ;
    _fa = (uint32_t)(MEM32(0x2376F4)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2376F4), edi (32-bit) */
    MEM32(0x2376EC) = edi;
    if (CMP_NE(_fa, _fb)) goto loc_000C5952; /* jne: not equal / not zero */

loc_000C5933: ;
    eax = MEM32(0x236AE0);
    ecx = 0x2376E8;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2376F4) = ecx;
    MEM32(0x236AE0) = eax;
    goto loc_000C5957;

loc_000C5952: ;
    eax = MEM32(0x236AE0);

loc_000C5957: ;
    _fa = (uint32_t)(MEM32(0x23719C)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23719C), edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C5985; /* je: equal / zero */

loc_000C595F: ;
    _fa = (uint32_t)(MEM32(0x2371A4)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2371A4), edi (32-bit) */
    MEM32(0x23719C) = edi;
    if (CMP_NE(_fa, _fb)) goto loc_000C5985; /* jne: not equal / not zero */

loc_000C596D: ;
    ecx = 0x237198;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2371A4) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C5985: ;
    _fa = (uint32_t)(MEM32(0x23768C)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23768C), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C59B3; /* je: equal / zero */

loc_000C598D: ;
    _fa = (uint32_t)(MEM32(0x237694)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237694), edi (32-bit) */
    MEM32(0x23768C) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000C59B3; /* jne: not equal / not zero */

loc_000C599B: ;
    ecx = 0x237688;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237694) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C59B3: ;
    edx = MEM32(0x23712C);
    ecx = 0x203;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    POP32(esp, esi);
    if (CMP_EQ(_fa, _fb)) goto loc_000C59E9; /* je: equal / zero */

loc_000C59C3: ;
    MEM32(0x23712C) = ecx;
    _fa = (uint32_t)(MEM32(0x237134)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237134), edi (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C59E9; /* jne: not equal / not zero */

loc_000C59D1: ;
    ecx = 0x237128;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237134) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C59E9: ;
    _fa = (uint32_t)(MEM32(0x23769C)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23769C), edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C5A17; /* je: equal / zero */

loc_000C59F1: ;
    _fa = (uint32_t)(MEM32(0x2376A4)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2376A4), edi (32-bit) */
    MEM32(0x23769C) = edi;
    if (CMP_NE(_fa, _fb)) goto loc_000C5A17; /* jne: not equal / not zero */

loc_000C59FF: ;
    ecx = 0x237698;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2376A4) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C5A17: ;
    POP32(esp, edi);
    esp += 4; return; /* ret */

}

/**
 * sub_000C5A20
 * Original: 0x000C5A20 - 0x000C5A33 (19 bytes, 6 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C5A20(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000C5A20: ;
    PUSH32(esp, ebx);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ebx = 3;
    PUSH32(esp, 0x000C5A2Du); RECOMP_ABI_CALL_POP(0x00084A80u, sub_00084A80, 0u); /* call 0x00084A80 */

loc_000C5A2D: ;
    POP32(esp, ebx);
    g_seh_ebp = ebp; sub_000801F0(); return; /* tail jmp 0x000801F0 */

}

/**
 * sub_000C5A40
 * Original: 0x000C5A40 - 0x000C5D6E (814 bytes, 193 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C5A40(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C5A40: ;
    ecx = MEM32(0x2371CC);
    eax = 0x1010101;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, eax (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C5A7C; /* je: equal / zero */

loc_000C5A4F: ;
    MEM32(0x2371CC) = eax;
    eax = MEM32(0x2371D4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C5A7C; /* jne: not equal / not zero */

loc_000C5A5D: ;
    eax = MEM32(0x236AE0);
    ecx = 0x2371C8;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2371D4) = ecx;
    MEM32(0x236AE0) = eax;
    goto loc_000C5A81;

loc_000C5A7C: ;
    eax = MEM32(0x236AE0);

loc_000C5A81: ;
    ecx = MEM32(0x23714C);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = 1;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C5ABA; /* je: equal / zero */

loc_000C5A92: ;
    ecx = MEM32(0x237154);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(0x23714C) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000C5ABA; /* jne: not equal / not zero */

loc_000C5AA2: ;
    ecx = 0x237148;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237154) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C5ABA: ;
    ecx = MEM32(0x23715C);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C5AF0; /* je: equal / zero */

loc_000C5AC4: ;
    ecx = MEM32(0x237164);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(0x23715C) = 0;
    if (CMP_NE(_fa, _fb)) goto loc_000C5AF0; /* jne: not equal / not zero */

loc_000C5AD8: ;
    ecx = 0x237158;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237164) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C5AF0: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x000C5AF9u); RECOMP_ABI_CALL_POP(0x00084A80u, sub_00084A80, 0u); /* call 0x00084A80 */

loc_000C5AF9: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ebx = esi;
    PUSH32(esp, 0x000C5B02u); RECOMP_ABI_CALL_POP(0x00084A80u, sub_00084A80, 0u); /* call 0x00084A80 */

loc_000C5B02: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ebx = 2;
    PUSH32(esp, 0x000C5B0Eu); RECOMP_ABI_CALL_POP(0x00084A80u, sub_00084A80, 0u); /* call 0x00084A80 */

loc_000C5B0E: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ebx = 3;
    PUSH32(esp, 0x000C5B1Au); RECOMP_ABI_CALL_POP(0x00084A80u, sub_00084A80, 0u); /* call 0x00084A80 */

loc_000C5B1A: ;
    eax = ebx;
    PUSH32(esp, 0x000C5B21u); RECOMP_ABI_CALL_POP(0x00084CB0u, sub_00084CB0, 0u); /* call 0x00084CB0 */

loc_000C5B21: ;
    eax = 2;
    PUSH32(esp, 0x000C5B2Bu); RECOMP_ABI_CALL_POP(0x00084CB0u, sub_00084CB0, 0u); /* call 0x00084CB0 */

loc_000C5B2B: ;
    eax = esi;
    PUSH32(esp, 0x000C5B32u); RECOMP_ABI_CALL_POP(0x00084CB0u, sub_00084CB0, 0u); /* call 0x00084CB0 */

loc_000C5B32: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x000C5B39u); RECOMP_ABI_CALL_POP(0x00084CB0u, sub_00084CB0, 0u); /* call 0x00084CB0 */

loc_000C5B39: ;
    eax = MEM32(0x2376EC);
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C5B71; /* je: equal / zero */

loc_000C5B44: ;
    _fa = (uint32_t)(MEM32(0x2376F4)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2376F4), ebx (32-bit) */
    MEM32(0x2376EC) = ebx;
    if (CMP_NE(_fa, _fb)) goto loc_000C5B71; /* jne: not equal / not zero */

loc_000C5B52: ;
    eax = MEM32(0x236AE0);
    ecx = 0x2376E8;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2376F4) = ecx;
    MEM32(0x236AE0) = eax;
    goto loc_000C5B76;

loc_000C5B71: ;
    eax = MEM32(0x236AE0);

loc_000C5B76: ;
    _fa = (uint32_t)(MEM32(0x23719C)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23719C), ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C5BA4; /* je: equal / zero */

loc_000C5B7E: ;
    _fa = (uint32_t)(MEM32(0x2371A4)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2371A4), ebx (32-bit) */
    MEM32(0x23719C) = ebx;
    if (CMP_NE(_fa, _fb)) goto loc_000C5BA4; /* jne: not equal / not zero */

loc_000C5B8C: ;
    ecx = 0x237198;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2371A4) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C5BA4: ;
    _fa = (uint32_t)(MEM32(0x23768C)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23768C), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C5BD2; /* je: equal / zero */

loc_000C5BAC: ;
    _fa = (uint32_t)(MEM32(0x237694)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237694), ebx (32-bit) */
    MEM32(0x23768C) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000C5BD2; /* jne: not equal / not zero */

loc_000C5BBA: ;
    ecx = 0x237688;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237694) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C5BD2: ;
    edx = MEM32(0x23712C);
    ecx = 0x203;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C5C07; /* je: equal / zero */

loc_000C5BE1: ;
    MEM32(0x23712C) = ecx;
    _fa = (uint32_t)(MEM32(0x237134)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237134), ebx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C5C07; /* jne: not equal / not zero */

loc_000C5BEF: ;
    ecx = 0x237128;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237134) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C5C07: ;
    _fa = (uint32_t)(MEM32(0x23769C)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23769C), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C5C35; /* je: equal / zero */

loc_000C5C0F: ;
    _fa = (uint32_t)(MEM32(0x2376A4)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2376A4), ebx (32-bit) */
    MEM32(0x23769C) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000C5C35; /* jne: not equal / not zero */

loc_000C5C1D: ;
    ecx = 0x237698;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2376A4) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C5C35: ;
    ecx = MEM32(0x23721C);
    edx = edx | 0xFFFFFFFFu;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C5C68; /* je: equal / zero */

loc_000C5C42: ;
    _fa = (uint32_t)(MEM32(0x237224)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237224), ebx (32-bit) */
    MEM32(0x23721C) = edx;
    if (CMP_NE(_fa, _fb)) goto loc_000C5C68; /* jne: not equal / not zero */

loc_000C5C50: ;
    ecx = 0x237218;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237224) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C5C68: ;
    _fa = (uint32_t)(MEM32(0x23722C)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23722C), edx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C5C96; /* je: equal / zero */

loc_000C5C70: ;
    _fa = (uint32_t)(MEM32(0x237234)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237234), ebx (32-bit) */
    MEM32(0x23722C) = edx;
    if (CMP_NE(_fa, _fb)) goto loc_000C5C96; /* jne: not equal / not zero */

loc_000C5C7E: ;
    ecx = 0x237228;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237234) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C5C96: ;
    edx = MEM32(0x2371FC);
    ecx = 0x202;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C5CCB; /* je: equal / zero */

loc_000C5CA5: ;
    MEM32(0x2371FC) = ecx;
    _fa = (uint32_t)(MEM32(0x237204)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237204), ebx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C5CCB; /* jne: not equal / not zero */

loc_000C5CB3: ;
    ecx = 0x2371F8;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237204) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C5CCB: ;
    edx = MEM32(0x2371EC);
    ecx = 0x8507;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C5D00; /* je: equal / zero */

loc_000C5CDA: ;
    MEM32(0x2371EC) = ecx;
    _fa = (uint32_t)(MEM32(0x2371F4)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2371F4), ebx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C5D00; /* jne: not equal / not zero */

loc_000C5CE8: ;
    ecx = 0x2371E8;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2371F4) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C5D00: ;
    _fa = (uint32_t)(MEM32(0x23720C)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23720C), ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C5D2E; /* je: equal / zero */

loc_000C5D08: ;
    _fa = (uint32_t)(MEM32(0x237214)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237214), ebx (32-bit) */
    MEM32(0x23720C) = ebx;
    if (CMP_NE(_fa, _fb)) goto loc_000C5D2E; /* jne: not equal / not zero */

loc_000C5D16: ;
    ecx = 0x237208;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237214) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C5D2E: ;
    eax = MEM32(0x22DDC8);
    PUSH32(esp, 0x000C5D38u); RECOMP_ABI_CALL_POP(0x00089A10u, sub_00089A10, 0u); /* call 0x00089A10 */

loc_000C5D38: ;
    _fa = (uint32_t)(MEM32(0x241820)) & 0xFFFFFFFFu; _fb = (uint32_t)(0x200000) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test MEM32(0x241820), 0x200000 (32-bit) */
    eax = MEM32(0x22DDC8);
    ecx = MEM32(eax + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_000C5D51; /* je: equal / zero */

loc_000C5D4C: ;
    ecx = ecx | 0x20;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    goto loc_000C5D54;

loc_000C5D51: ;
    ecx = ecx & 0xFFFFFFDFu;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */

loc_000C5D54: ;
    MEM32(eax + 0x10) = ecx;
    eax = MEM32(0x22DDC8);
    _fa = (uint32_t)(MEM8(eax + 0xBD9)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(eax + 0xBD9), LO8(ebx) (8-bit) */
    SET_LO8(ecx, (CMP_EQ(_fa, _fb)) ? 1 : 0); /* sete */
    POP32(esp, esi);
    MEM8(0x241458) = LO8(ecx);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_000C5D70
 * Original: 0x000C5D70 - 0x000C5DAA (58 bytes, 14 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C5D70(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C5D70: ;
    eax = MEM32(0x23769C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C5DA9; /* je: equal / zero */

loc_000C5D79: ;
    eax = MEM32(0x2376A4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(0x23769C) = 0;
    if (CMP_NE(_fa, _fb)) goto loc_000C5DA9; /* jne: not equal / not zero */

loc_000C5D8C: ;
    eax = MEM32(0x236AE0);
    ecx = 0x237698;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2376A4) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C5DA9: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000C5DB0
 * Original: 0x000C5DB0 - 0x000C5DB3 (3 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_zero
 * Frame: fpo_leaf
 */
void sub_000C5DB0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C5DB0: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esp += 4; return; /* ret */

}

/**
 * sub_000C5DC0
 * Original: 0x000C5DC0 - 0x000C5F2D (365 bytes, 128 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C5DC0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000C5DC0: ;
    PUSH32(esp, ecx);
    eax = MEM32(0x2387D0);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = MEM32(eax);
    PUSH32(esp, 0x000C5DCFu); RECOMP_ABI_CALL_POP(0x000B6210u, sub_000B6210, 0u); /* call 0x000B6210 */

loc_000C5DCF: ;
    esi = MEM32(esp + 0x10);
    SET_LO8(ecx, MEM8(esi + 0x79));
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    MEM8(esp + 0xB) = LO8(eax);
    if (CMP_BE(_fa, _fb)) goto loc_000C5EC2; /* jbe: below or equal (unsigned <=) */

loc_000C5DE4: ;
    PUSH32(esp, ebp);
    PUSH32(esp, edi);
    goto loc_000C5DF0;

    /* nop */
    /* nop */

loc_000C5DF0: ;
    RECOMP_BACKEDGE();
    ecx = MEM32(0x2387D0);
    edi = MEM32(ecx);
    SET_LO8(ebx, MEM8(edi + 0xC));
    edx = ZX8(LO8(eax));
    SET_LO8(eax, MEM8(edi + 0xD));
    edx = edx << 5;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ebx) (8-bit) */
    ebp = edx + esi + 0x98;
    if (CMP_BE(_fa, _fb)) goto loc_000C5E4A; /* jbe: below or equal (unsigned <=) */

loc_000C5E11: ;
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C5E19; /* je: equal / zero */

loc_000C5E15: ;
    SET_LO8(ebx, (uint32_t)(LO8(ebx)) << 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    goto loc_000C5E1B;

loc_000C5E19: ;
    SET_LO8(ebx, LO8(eax));

loc_000C5E1B: ;
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), LO8(eax) (8-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_000C5E26; /* jae: above or equal (unsigned >=) */

loc_000C5E1F: ;
    /* nop */

loc_000C5E20: ;
    RECOMP_BACKEDGE();
    SET_LO8(ebx, (uint32_t)(LO8(ebx)) << 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), LO8(eax) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_000C5E20; /* jb: below (unsigned <) */

loc_000C5E26: ;
    ecx = MEM32(edi + 8);
    esi = ZX8(LO8(ebx));
    esi = esi << 2;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, 0x000C5E34u); RECOMP_ABI_CALL_POP(0x00058070u, sub_00058070, 0u); /* call 0x00058070 */

loc_000C5E34: ;
    MEM32(edi + 8) = eax;
    SET_LO8(eax, MEM8(edi + 0xD));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ebx) (8-bit) */
    MEM8(edi + 0xC) = LO8(ebx);
    if (CMP_B(_fa, _fb)) goto loc_000C5E43; /* jb: below (unsigned <) */

loc_000C5E41: ;
    SET_LO8(eax, LO8(ebx));

loc_000C5E43: ;
    esi = MEM32(esp + 0x18);
    MEM8(edi + 0xD) = LO8(eax);

loc_000C5E4A: ;
    eax = ZX8(MEM8(edi + 0xD));
    ecx = MEM32(edi + 8);
    MEM32(ecx + eax * 4) = ebp;
    MEM8(edi + 0xD) = MEM8(edi + 0xD) + 1;
    _fa = (uint32_t)(MEM8(edi + 0xD)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    SET_LO8(eax, MEM8(edi + 0x15));
    SET_LO8(ebx, MEM8(edi + 0x14));
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ebx) (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_000C5E98; /* jbe: below or equal (unsigned <=) */

loc_000C5E63: ;
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C5E6B; /* je: equal / zero */

loc_000C5E67: ;
    SET_LO8(ebx, (uint32_t)(LO8(ebx)) << 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    goto loc_000C5E6D;

loc_000C5E6B: ;
    SET_LO8(ebx, LO8(eax));

loc_000C5E6D: ;
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), LO8(eax) (8-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_000C5E77; /* jae: above or equal (unsigned >=) */

loc_000C5E71: ;
    RECOMP_BACKEDGE();
    SET_LO8(ebx, (uint32_t)(LO8(ebx)) << 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), LO8(eax) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_000C5E71; /* jb: below (unsigned <) */

loc_000C5E77: ;
    ecx = MEM32(edi + 0x10);
    esi = ZX8(LO8(ebx));
    PUSH32(esp, 0x000C5E82u); RECOMP_ABI_CALL_POP(0x00058070u, sub_00058070, 0u); /* call 0x00058070 */

loc_000C5E82: ;
    MEM32(edi + 0x10) = eax;
    SET_LO8(eax, MEM8(edi + 0x15));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ebx) (8-bit) */
    MEM8(edi + 0x14) = LO8(ebx);
    if (CMP_B(_fa, _fb)) goto loc_000C5E91; /* jb: below (unsigned <) */

loc_000C5E8F: ;
    SET_LO8(eax, LO8(ebx));

loc_000C5E91: ;
    esi = MEM32(esp + 0x18);
    MEM8(edi + 0x15) = LO8(eax);

loc_000C5E98: ;
    edx = ZX8(MEM8(edi + 0x15));
    eax = MEM32(edi + 0x10);
    MEM8(edx + eax) = 0;
    SET_LO8(ebx, MEM8(edi + 0x15));
    SET_LO8(eax, MEM8(esp + 0x13));
    SET_LO8(ebx, LO8(ebx) + 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM8(edi + 0x15) = LO8(ebx);
    SET_LO8(ecx, MEM8(esi + 0x79));
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    MEM8(esp + 0x13) = LO8(eax);
    if (CMP_B(_fa, _fb)) goto loc_000C5DF0; /* jb: below (unsigned <) */

loc_000C5EC0: ;
    POP32(esp, edi);
    POP32(esp, ebp);

loc_000C5EC2: ;
    ecx = MEM32(0x2387D0);
    edx = MEM32(ecx);
    eax = MEM32(esi + 0x94);
    MEM32(edx + 0x1C) = eax;
    ecx = MEM32(0x2387D0);
    eax = MEM32(ecx);
    PUSH32(esp, 0x000C5EE0u); RECOMP_ABI_CALL_POP(0x000B6270u, sub_000B6270, 0u); /* call 0x000B6270 */

loc_000C5EE0: ;
    ecx = MEM32(0x2387D0);
    eax = MEM32(ecx);
    SET_LO8(edx, MEM8(eax));
    SET_LO8(ebx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), 0 (8-bit) */
    MEM8(esp + 0x10) = LO8(ebx);
    if (CMP_BE(_fa, _fb)) goto loc_000C5F1B; /* jbe: below or equal (unsigned <=) */

loc_000C5EF4: ;
    RECOMP_BACKEDGE();
    edx = MEM32(ecx + 0x98);
    ecx = MEM32(esp + 0x10);
    PUSH32(esp, 0);
    PUSH32(esp, edx);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000C5F07u); RECOMP_ABI_CALL_POP(0x000B6700u, sub_000B6700, 12u); /* call 0x000B6700 */

loc_000C5F07: ;
    ecx = MEM32(0x2387D0);
    eax = MEM32(ecx);
    SET_LO8(edx, MEM8(eax));
    SET_LO8(ebx, LO8(ebx) + 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), LO8(edx) (8-bit) */
    MEM8(esp + 0x10) = LO8(ebx);
    if (CMP_B(_fa, _fb)) goto loc_000C5EF4; /* jb: below (unsigned <) */

loc_000C5F1B: ;
    edx = MEM32(0x22DDC8);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C5F27u); RECOMP_ABI_CALL_POP(0x00084D70u, sub_00084D70, 4u); /* call 0x00084D70 */

loc_000C5F27: ;
    POP32(esp, esi);
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000C5F30
 * Original: 0x000C5F30 - 0x000C6084 (340 bytes, 104 insns)
 * Category: game_render
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C5F30(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C5F30: ;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = eax;
    MEM8(edi + 0x76C) = MEM8(edi + 0x76C) + 1;
    _fa = (uint32_t)(MEM8(edi + 0x76C)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    PUSH32(esp, 0x000C5F40u); RECOMP_ABI_CALL_POP(0x000B47F0u, sub_000B47F0, 0u); /* call 0x000B47F0 */

loc_000C5F40: ;
    PUSH32(esp, edi);
    PUSH32(esp, 0x000C5F46u); RECOMP_ABI_CALL_POP(0x000B4860u, sub_000B4860, 4u); /* call 0x000B4860 */

loc_000C5F46: ;
    PUSH32(esp, edi);
    PUSH32(esp, 0x000C5F4Cu); RECOMP_ABI_CALL_POP(0x000B2170u, sub_000B2170, 4u); /* call 0x000B2170 */

loc_000C5F4C: ;
    eax = MEM32(0x2387D0);
    eax = MEM32(eax);
    esi = 0; /* xor self */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, edi);
    MEM32(eax + 0x1C) = esi;
    MEM32(eax + 0x20) = esi;
    PUSH32(esp, 0x000C5F61u); RECOMP_ABI_CALL_POP(0x000B21E0u, sub_000B21E0, 4u); /* call 0x000B21E0 */

loc_000C5F61: ;
    ecx = MEM32(0x2387D0);
    eax = MEM32(ecx);
    PUSH32(esp, edi);
    MEM32(eax + 0x1C) = esi;
    MEM32(eax + 0x20) = esi;
    PUSH32(esp, 0x000C5F75u); RECOMP_ABI_CALL_POP(0x000B2250u, sub_000B2250, 4u); /* call 0x000B2250 */

loc_000C5F75: ;
    edx = MEM32(0x2387D0);
    eax = MEM32(edx);
    PUSH32(esp, edi);
    MEM32(eax + 0x1C) = esi;
    MEM32(eax + 0x20) = esi;
    PUSH32(esp, 0x000C5F89u); RECOMP_ABI_CALL_POP(0x000B22C0u, sub_000B22C0, 4u); /* call 0x000B22C0 */

loc_000C5F89: ;
    eax = MEM32(0x2387D0);
    eax = MEM32(eax);
    PUSH32(esp, edi);
    MEM32(eax + 0x1C) = esi;
    MEM32(eax + 0x20) = esi;
    PUSH32(esp, 0x000C5F9Cu); RECOMP_ABI_CALL_POP(0x000B2720u, sub_000B2720, 4u); /* call 0x000B2720 */

loc_000C5F9C: ;
    ecx = MEM32(0x2387D0);
    eax = MEM32(ecx);
    MEM32(eax + 0x1C) = esi;
    MEM32(eax + 0x20) = esi;
    PUSH32(esp, 0x000C5FAFu); RECOMP_ABI_CALL_POP(0x000B2410u, sub_000B2410, 0u); /* call 0x000B2410 */

loc_000C5FAF: ;
    edx = MEM32(0x2387D0);
    eax = MEM32(edx);
    PUSH32(esp, edi);
    MEM32(eax + 0x1C) = esi;
    MEM32(eax + 0x20) = esi;
    PUSH32(esp, 0x000C5FC3u); RECOMP_ABI_CALL_POP(0x000B24F0u, sub_000B24F0, 4u); /* call 0x000B24F0 */

loc_000C5FC3: ;
    eax = MEM32(0x2387D0);
    eax = MEM32(eax);
    PUSH32(esp, edi);
    MEM32(eax + 0x1C) = esi;
    MEM32(eax + 0x20) = esi;
    PUSH32(esp, 0x000C5FD6u); RECOMP_ABI_CALL_POP(0x000B2950u, sub_000B2950, 4u); /* call 0x000B2950 */

loc_000C5FD6: ;
    ecx = MEM32(0x2387D0);
    eax = MEM32(ecx);
    PUSH32(esp, edi);
    MEM32(eax + 0x1C) = esi;
    MEM32(eax + 0x20) = esi;
    PUSH32(esp, 0x000C5FEAu); RECOMP_ABI_CALL_POP(0x000B2B80u, sub_000B2B80, 4u); /* call 0x000B2B80 */

loc_000C5FEA: ;
    edx = MEM32(0x2387D0);
    eax = MEM32(edx);
    MEM32(eax + 0x1C) = esi;
    MEM32(eax + 0x20) = esi;
    eax = edi;
    PUSH32(esp, 0x000C5FFFu); RECOMP_ABI_CALL_POP(0x000B2D60u, sub_000B2D60, 0u); /* call 0x000B2D60 */

loc_000C5FFF: ;
    eax = MEM32(0x2387D0);
    eax = MEM32(eax);
    PUSH32(esp, edi);
    MEM32(eax + 0x1C) = esi;
    MEM32(eax + 0x20) = esi;
    PUSH32(esp, 0x000C6012u); RECOMP_ABI_CALL_POP(0x000B2EC0u, sub_000B2EC0, 4u); /* call 0x000B2EC0 */

loc_000C6012: ;
    ecx = MEM32(0x2387D0);
    eax = MEM32(ecx);
    PUSH32(esp, edi);
    MEM32(eax + 0x1C) = esi;
    MEM32(eax + 0x20) = esi;
    PUSH32(esp, 0x000C6026u); RECOMP_ABI_CALL_POP(0x000B3750u, sub_000B3750, 4u); /* call 0x000B3750 */

loc_000C6026: ;
    edx = MEM32(0x2387D0);
    eax = MEM32(edx);
    MEM32(eax + 0x1C) = esi;
    MEM32(eax + 0x20) = esi;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM8(0x1D97DC) = 1;
    PUSH32(esp, 0x000C6042u); RECOMP_ABI_CALL_POP(0x001C72A0u, sub_001C72A0, 0u); /* call 0x001C72A0 */

loc_000C6042: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(MEM16(edi + 0x6A2)) & 0xFFFFu; _fb = (uint32_t)(LO16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(edi + 0x6A2), LO16(esi) (16-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_000C6080; /* jbe: below or equal (unsigned <=) */

loc_000C604D: ;
    esi = 0xFF7F;

loc_000C6052: ;
    RECOMP_BACKEDGE();
    edx = MEM32(edi + 0x69C);
    eax = ZX16(LO16(ecx));
    eax = eax << 2;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = MEM32(eax + edx);
    ebx = MEM32(edx + 0x64);
    MEM32(edx + 0x20) = ebx;
    edx = MEM32(edi + 0x69C);
    eax = MEM32(eax + edx);
    MEM16(eax + 0x28) = MEM16(eax + 0x28) & LO16(esi);
    _fa = (uint32_t)(MEM16(eax + 0x28)) & 0xFFFFu; _fas = (int32_t)(int16_t)(_fa); /* and result */
    eax = ZX16(MEM16(edi + 0x6A2));
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, eax (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000C6052; /* jl: less (signed <) */

loc_000C6080: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_000C6090
 * Original: 0x000C6090 - 0x000C6162 (210 bytes, 79 insns)
 * CC: cdecl, 0 params, returns float_sse
 * Frame: fpo_leaf
 */
void sub_000C6090(void)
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

loc_000C6090: ;
    PUSH32(esp, esi);
    esi = edx;
    _fa = (uint32_t)(MEM32(esi)) & 0xFFFFFFFFu; _fb = (uint32_t)(0x100000) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test MEM32(esi), 0x100000 (32-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000C60D2; /* je: equal / zero */

loc_000C609B: ;
    edx = MEM32(eax + 8);
    MEM32(ecx) = edx;
    edx = MEM32(eax + 0x18);
    MEM32(ecx + 4) = edx;
    edx = MEM32(eax + 0x28);
    MEM32(ecx + 8) = edx;
    esi = MEM32(esi + 8);
    fp_push(MEMF(esi + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x38)); /* fmul dword ptr [eax + 0x38] */
    fp_push(MEMF(esi + 0x38)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esi + 0x34)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esi + 0x30)); /* fld float */
    POP32(esp, esi);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(ecx + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    esp += 4; return; /* ret */

loc_000C60D2: ;
    edx = MEM32(esi + 8);
    fp_push(MEMF(edx + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    fp_push(MEMF(edx + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x38)); /* fmul dword ptr [eax + 0x38] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(edx + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(edx)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(ecx) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esi + 8);
    fp_push(MEMF(edx + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    fp_push(MEMF(edx + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x38)); /* fmul dword ptr [eax + 0x38] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(edx + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(edx + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(ecx + 4) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esi + 8);
    fp_push(MEMF(edx + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    fp_push(MEMF(edx + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x38)); /* fmul dword ptr [eax + 0x38] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(edx + 0x24)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(edx + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(ecx + 8) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esi + 8);
    fp_push(MEMF(edx + 0x38)); /* fld float */
    POP32(esp, esi);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    fp_push(MEMF(edx + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x38)); /* fmul dword ptr [eax + 0x38] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(edx + 0x34)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(edx + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(ecx + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000C6170
 * Original: 0x000C6170 - 0x000C61A6 (54 bytes, 21 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C6170(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C6170: ;
    PUSH32(esp, esi);
    esi = MEM32(edi);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C61A4; /* je: equal / zero */

loc_000C6177: ;
    eax = esi;
    PUSH32(esp, 0x000C617Eu); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_000C617E: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C61A4; /* je: equal / zero */

loc_000C6183: ;
    ecx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C61A4; /* jne: not equal / not zero */

loc_000C6193: ;
    edx = MEM32(0x24120C);
    eax = MEM32(edx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_000C61A4; /* je: equal / zero */

loc_000C61A2: ;
    MEM32(edi) = eax;

loc_000C61A4: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000C61B0
 * Original: 0x000C61B0 - 0x000C6253 (163 bytes, 57 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C61B0(void)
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

loc_000C61B0: ;
    ecx = MEM32(esp + 4);
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x10;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x1C);
    PUSH32(esp, esi);
    esi = MEM32(ebp);
    SET_LO8(eax, MEM8(esi + 0x2A));
    PUSH32(esp, edi);
    edi = MEM32(ecx);
    SET_LO8(ecx, MEM8(edi + 0x2A));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), LO8(eax) (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C6244; /* jne: not equal / not zero */

loc_000C61CD: ;
    PUSH32(esp, ebx);
    ebx = MEM32(0x22DDC8);
    _fb = (uint32_t)(0x24) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + 0x24;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = ebx;
    ecx = esp + 0x10;
    edx = edi;
    PUSH32(esp, 0x000C61E4u); RECOMP_ABI_CALL_POP(0x000C6090u, sub_000C6090, 0u); /* call 0x000C6090 */

loc_000C61E4: ;
    edx = MEM32(esp + 0x24);
    eax = ZX8(MEM8(edx + 5));
    ecx = MEM32(edi + 4);
    edx = MEM32(ecx + eax * 4 + 0x10);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = esp + 0x10;
    PUSH32(esp, 0x000C61FFu); RECOMP_ABI_CALL_POP(0x0006CED0u, sub_0006CED0, 0u); /* call 0x0006CED0 */

loc_000C61FF: ;
    eax = ebx;
    ecx = esp + 0x10;
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    edx = esi;
    PUSH32(esp, 0x000C6210u); RECOMP_ABI_CALL_POP(0x000C6090u, sub_000C6090, 0u); /* call 0x000C6090 */

loc_000C6210: ;
    edx = ZX8(MEM8(ebp + 5));
    eax = MEM32(esi + 4);
    edx = MEM32(eax + edx * 4 + 0x10);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = esp + 0x10;
    PUSH32(esp, 0x000C6227u); RECOMP_ABI_CALL_POP(0x0006CED0u, sub_0006CED0, 0u); /* call 0x0006CED0 */

loc_000C6227: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x24)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x24] */
    POP32(esp, ebx);
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    eax = 0xFFFFFFFFu;
    if ((!RECOMP_PARITY8((_fa) & (_fb)))) goto loc_000C624C; /* jnp: not parity */

loc_000C6238: ;
    POP32(esp, edi);
    POP32(esp, esi);
    eax = 1;
    POP32(esp, ebp);
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x10;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000C6244: ;
    ecx = SX8(LO8(ecx));
    eax = SX8(LO8(eax));
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */

loc_000C624C: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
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
 * sub_000C6260
 * Original: 0x000C6260 - 0x000C627B (27 bytes, 9 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C6260(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C6260: ;
    ecx = MEM32(esp + 4);
    edx = MEM32(esp + 8);
    eax = MEM32(ecx + 0xC);
    _fb = (uint32_t)(MEM32(edx + 0xC)) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - MEM32(edx + 0xC);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    if ((_fa != 0)) goto loc_000C627A; /* jne: not equal / not zero */

loc_000C6270: ;
    eax = ZX8(MEM8(ecx + 6));
    ecx = ZX8(MEM8(edx + 6));
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */

loc_000C627A: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000C6280
 * Original: 0x000C6280 - 0x000C62BA (58 bytes, 22 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C6280(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C6280: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO16(ebx)) & 0xFFFFu; _fb = (uint32_t)(LO16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ebx), LO16(eax) (16-bit) */
    MEM32(edi) = eax;
    MEM16(edi + 4) = LO16(eax);
    MEM16(edi + 6) = LO16(eax);
    if (CMP_EQ(_fa, _fb)) goto loc_000C62B7; /* je: equal / zero */

loc_000C6291: ;
    PUSH32(esp, esi);
    esi = ZX16(LO16(ebx));
    esi = esi << 4;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x000C629Fu); RECOMP_ABI_CALL_POP(0x00058070u, sub_00058070, 0u); /* call 0x00058070 */

loc_000C629F: ;
    MEM32(edi) = eax;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(eax, MEM16(edi + 6));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(LO16(ebx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), LO16(ebx) (16-bit) */
    MEM16(edi + 4) = LO16(ebx);
    POP32(esp, esi);
    if (CMP_B(_fa, _fb)) goto loc_000C62B3; /* jb: below (unsigned <) */

loc_000C62B1: ;
    eax = ebx;

loc_000C62B3: ;
    MEM16(edi + 6) = LO16(eax);

loc_000C62B7: ;
    eax = edi;
    esp += 4; return; /* ret */

}

/**
 * sub_000C62C0
 * Original: 0x000C62C0 - 0x000C62FA (58 bytes, 22 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C62C0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C62C0: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO16(ebx)) & 0xFFFFu; _fb = (uint32_t)(LO16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ebx), LO16(eax) (16-bit) */
    MEM32(edi) = eax;
    MEM16(edi + 4) = LO16(eax);
    MEM16(edi + 6) = LO16(eax);
    if (CMP_EQ(_fa, _fb)) goto loc_000C62F7; /* je: equal / zero */

loc_000C62D1: ;
    PUSH32(esp, esi);
    esi = ZX16(LO16(ebx));
    esi = esi << 4;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x000C62DFu); RECOMP_ABI_CALL_POP(0x00058070u, sub_00058070, 0u); /* call 0x00058070 */

loc_000C62DF: ;
    MEM32(edi) = eax;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(eax, MEM16(edi + 6));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(LO16(ebx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), LO16(ebx) (16-bit) */
    MEM16(edi + 4) = LO16(ebx);
    POP32(esp, esi);
    if (CMP_B(_fa, _fb)) goto loc_000C62F3; /* jb: below (unsigned <) */

loc_000C62F1: ;
    eax = ebx;

loc_000C62F3: ;
    MEM16(edi + 6) = LO16(eax);

loc_000C62F7: ;
    eax = edi;
    esp += 4; return; /* ret */

}

/**
 * sub_000C6300
 * Original: 0x000C6300 - 0x000C6320 (32 bytes, 10 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C6300(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C6300: ;
    PUSH32(esp, esi);
    esi = MEM32(edi);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C631E; /* je: equal / zero */

loc_000C6307: ;
    PUSH32(esp, 0x000C630Cu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_000C630C: ;
    MEM32(edi) = 0;
    MEM16(edi + 6) = 0;
    MEM16(edi + 4) = 0;

loc_000C631E: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000C6360
 * Original: 0x000C6360 - 0x000C6398 (56 bytes, 21 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C6360(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C6360: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO16(ebx)) & 0xFFFFu; _fb = (uint32_t)(LO16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ebx), LO16(eax) (16-bit) */
    MEM32(edi) = eax;
    MEM16(edi + 4) = LO16(eax);
    MEM16(edi + 6) = LO16(eax);
    if (CMP_EQ(_fa, _fb)) goto loc_000C6397; /* je: equal / zero */

loc_000C6371: ;
    PUSH32(esp, esi);
    esi = ZX16(LO16(ebx));
    esi = esi << 4;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x000C637Fu); RECOMP_ABI_CALL_POP(0x00058070u, sub_00058070, 0u); /* call 0x00058070 */

loc_000C637F: ;
    MEM32(edi) = eax;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(eax, MEM16(edi + 6));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(LO16(ebx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), LO16(ebx) (16-bit) */
    MEM16(edi + 4) = LO16(ebx);
    POP32(esp, esi);
    if (CMP_B(_fa, _fb)) goto loc_000C6393; /* jb: below (unsigned <) */

loc_000C6391: ;
    eax = ebx;

loc_000C6393: ;
    MEM16(edi + 6) = LO16(eax);

loc_000C6397: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000C63A0
 * Original: 0x000C63A0 - 0x000C63C0 (32 bytes, 10 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C63A0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C63A0: ;
    PUSH32(esp, esi);
    esi = MEM32(edi);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C63BE; /* je: equal / zero */

loc_000C63A7: ;
    PUSH32(esp, 0x000C63ACu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_000C63AC: ;
    MEM32(edi) = 0;
    MEM16(edi + 6) = 0;
    MEM16(edi + 4) = 0;

loc_000C63BE: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000C63E0
 * Original: 0x000C63E0 - 0x000C63F8 (24 bytes, 9 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C63E0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C63E0: ;
    ecx = ZX16(MEM16(eax + 6));
    edx = MEM32(eax);
    PUSH32(esp, 0xC6260);
    PUSH32(esp, 0x10);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C63F4u); RECOMP_ABI_CALL_POP(0x001368A0u, sub_001368A0, 0u); /* call 0x001368A0 */

loc_000C63F4: ;
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x10;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000C6400
 * Original: 0x000C6400 - 0x000C6409 (9 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C6400(void)
{

loc_000C6400: ;
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000C6408u); RECOMP_ABI_CALL_POP(0x000C6480u, sub_000C6480, 8u); /* call 0x000C6480 */

loc_000C6408: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000C6410
 * Original: 0x000C6410 - 0x000C6413 (3 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C6410(void)
{

loc_000C6410: ;
    eax = MEM32(eax);
    esp += 4; return; /* ret */

}

/**
 * sub_000C6420
 * Original: 0x000C6420 - 0x000C6458 (56 bytes, 21 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C6420(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C6420: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO16(ebx)) & 0xFFFFu; _fb = (uint32_t)(LO16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ebx), LO16(eax) (16-bit) */
    MEM32(edi) = eax;
    MEM16(edi + 4) = LO16(eax);
    MEM16(edi + 6) = LO16(eax);
    if (CMP_EQ(_fa, _fb)) goto loc_000C6457; /* je: equal / zero */

loc_000C6431: ;
    PUSH32(esp, esi);
    esi = ZX16(LO16(ebx));
    esi = esi << 4;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x000C643Fu); RECOMP_ABI_CALL_POP(0x00058070u, sub_00058070, 0u); /* call 0x00058070 */

loc_000C643F: ;
    MEM32(edi) = eax;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(eax, MEM16(edi + 6));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(LO16(ebx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), LO16(ebx) (16-bit) */
    MEM16(edi + 4) = LO16(ebx);
    POP32(esp, esi);
    if (CMP_B(_fa, _fb)) goto loc_000C6453; /* jb: below (unsigned <) */

loc_000C6451: ;
    eax = ebx;

loc_000C6453: ;
    MEM16(edi + 6) = LO16(eax);

loc_000C6457: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000C6460
 * Original: 0x000C6460 - 0x000C6480 (32 bytes, 10 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C6460(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C6460: ;
    PUSH32(esp, esi);
    esi = MEM32(edi);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C647E; /* je: equal / zero */

loc_000C6467: ;
    PUSH32(esp, 0x000C646Cu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_000C646C: ;
    MEM32(edi) = 0;
    MEM16(edi + 6) = 0;
    MEM16(edi + 4) = 0;

loc_000C647E: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000C6480
 * Original: 0x000C6480 - 0x000C6530 (176 bytes, 68 insns)
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C6480(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000C6480: ;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0xC);
    PUSH32(esp, esi);
    esi = MEM32(ebp);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C64BC; /* je: equal / zero */

loc_000C648E: ;
    eax = esi;
    PUSH32(esp, 0x000C6495u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_000C6495: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C64BC; /* je: equal / zero */

loc_000C649A: ;
    ecx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C64BC; /* jne: not equal / not zero */

loc_000C64AA: ;
    edx = MEM32(0x24120C);
    eax = MEM32(edx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_000C64BC; /* je: equal / zero */

loc_000C64B9: ;
    MEM32(ebp) = eax;

loc_000C64BC: ;
    SET_LO8(eax, MEM8(esp + 0x14));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C64CA; /* je: equal / zero */

loc_000C64C4: ;
    SET_LO16(eax, MEM16(ebp + 4));
    goto loc_000C64CE;

loc_000C64CA: ;
    SET_LO16(eax, MEM16(ebp + 6));

loc_000C64CE: ;
    eax = ZX16(LO16(eax));
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(esp + 0x14) = eax;
    if (CMP_LE(_fas, _fbs)) goto loc_000C652A; /* jle: less or equal (signed <=) */

loc_000C64DB: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, edi);
    edi = edi;

loc_000C64E0: ;
    RECOMP_BACKEDGE();
    ecx = MEM32(ebp);
    eax = eax << 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = eax;
    esi = MEM32(edi);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C651D; /* je: equal / zero */

loc_000C64F0: ;
    eax = esi;
    PUSH32(esp, 0x000C64F7u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_000C64F7: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C651D; /* je: equal / zero */

loc_000C64FC: ;
    ecx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C651D; /* jne: not equal / not zero */

loc_000C650C: ;
    edx = MEM32(0x24120C);
    eax = MEM32(edx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_000C651D; /* je: equal / zero */

loc_000C651B: ;
    MEM32(edi) = eax;

loc_000C651D: ;
    ecx = MEM32(esp + 0x18);
    ebx++;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    eax = ZX16(LO16(ebx));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000C64E0; /* jl: less (signed <) */

loc_000C6529: ;
    POP32(esp, edi);

loc_000C652A: ;
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 12; return; /* ret 8 */

}

/**
 * sub_000C6550
 * Original: 0x000C6550 - 0x000C65B6 (102 bytes, 37 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C6550(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000C6550: ;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x10);
    PUSH32(esp, esi);
    PUSH32(esp, 0x18);
    SET_LO8(ebx, LO8(eax));
    PUSH32(esp, 0x000C6560u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_000C6560: ;
    ecx = MEM32(esp + 0x14);
    esi = eax;
    MEM8(esi + 6) = LO8(ebx);
    MEM16(esi + 2) = 0;
    MEM16(esi) = 0;
    MEM16(esi + 4) = LO16(ebp);
    edx = MEM32(ecx);
    eax = esi + 8;
    MEM32(eax) = edx;
    edx = MEM32(ecx + 4);
    MEM32(eax + 4) = edx;
    ecx = MEM32(ecx + 8);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    SET_LO8(edx, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    MEM8(esi + 6) = LO8(ebx);
    PUSH32(esp, edi);
    MEM32(eax + 8) = ecx;
    eax = MEM32(esp + 0x14);
    ebx = esi + 0x14;
    PUSH32(esp, ebp);
    MEM32(ebx) = 0;
    MEM16(esi + 2) = LO16(edx);
    PUSH32(esp, 0x000C65B0u); RECOMP_ABI_CALL_POP(0x00084900u, sub_00084900, 8u); /* call 0x00084900 */

loc_000C65B0: ;
    eax = esi;
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_000C65C0
 * Original: 0x000C65C0 - 0x000C65DE (30 bytes, 12 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C65C0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C65C0: ;
    PUSH32(esp, esi);
    esi = eax;
    MEM16(esi) = MEM16(esi) - 1;
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esi), 0 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C65DA; /* jne: not equal / not zero */

loc_000C65CC: ;
    PUSH32(esp, ebx);
    ebx = esi;
    PUSH32(esp, 0x000C65D4u); RECOMP_ABI_CALL_POP(0x000C66A0u, sub_000C66A0, 0u); /* call 0x000C66A0 */

loc_000C65D4: ;
    PUSH32(esp, 0x000C65D9u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_000C65D9: ;
    POP32(esp, ebx);

loc_000C65DA: ;
    POP32(esp, esi);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000C65E0
 * Original: 0x000C65E0 - 0x000C664E (110 bytes, 39 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C65E0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C65E0: ;
    eax = MEM32(edi + -4);
    eax = eax >> 30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_000C664D; /* jne: not equal / not zero */

loc_000C65EA: ;
    PUSH32(esp, esi);
    MEM32(edi + -4) = MEM32(edi + -4) | 0x40000000;
    _fa = (uint32_t)(MEM32(edi + -4)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    SET_LO8(ecx, MEM8(edi + 2));
    esi = MEM32(edi + 0x14);
    SET_LO8(ecx, ~LO8(ecx));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000C661A; /* je: equal / zero */

loc_000C65FF: ;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C664C; /* je: equal / zero */

loc_000C6603: ;
    eax = esi;
    PUSH32(esp, 0x000C660Au); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_000C660A: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C664C; /* je: equal / zero */

loc_000C660F: ;
    edx = MEM32(0x241208);
    ecx = MEM32(edx + eax * 4);
    goto loc_000C6633;

loc_000C661A: ;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C664C; /* je: equal / zero */

loc_000C661E: ;
    eax = esi;
    PUSH32(esp, 0x000C6625u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_000C6625: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C664C; /* je: equal / zero */

loc_000C662A: ;
    ecx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);

loc_000C6633: ;
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C664C; /* jne: not equal / not zero */

loc_000C663A: ;
    edx = MEM32(0x24120C);
    eax = MEM32(edx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_000C664C; /* je: equal / zero */

loc_000C6649: ;
    MEM32(edi + 0x14) = eax;

loc_000C664C: ;
    POP32(esp, esi);

loc_000C664D: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000C6650
 * Original: 0x000C6650 - 0x000C669E (78 bytes, 28 insns)
 * CC: cdecl, 4 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C6650(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000C6650: ;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0xC);
    MEM16(ecx + 2) = 0;
    MEM16(ecx + 4) = LO16(edi);
    eax = ecx + 8;
    edx = ebp;
    ebx = MEM32(edx);
    MEM32(eax) = ebx;
    ebx = MEM32(edx + 4);
    MEM32(eax + 4) = ebx;
    edx = MEM32(edx + 8);
    MEM32(eax + 8) = edx;
    SET_LO8(eax, MEM8(esp + 0x10));
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    SET_LO8(edx, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    PUSH32(esp, esi);
    MEM8(ecx + 6) = LO8(eax);
    ebx = ecx + 0x14;
    PUSH32(esp, edi);
    eax = ebp;
    MEM32(ebx) = 0;
    MEM16(ecx + 2) = LO16(edx);
    PUSH32(esp, 0x000C6699u); RECOMP_ABI_CALL_POP(0x00084900u, sub_00084900, 8u); /* call 0x00084900 */

loc_000C6699: ;
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 20; return; /* ret 16 */

}

/**
 * sub_000C66A0
 * Original: 0x000C66A0 - 0x000C6761 (193 bytes, 63 insns)
 * Category: game_render
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C66A0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C66A0: ;
    eax = MEM32(ebx + 0x14);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C6760; /* je: equal / zero */

loc_000C66AB: ;
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = ebx + 8;
    PUSH32(esp, 0x000C66B5u); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_000C66B5: ;
    SET_LO8(eax, MEM8(ebx + 2));
    SET_LO8(eax, ~LO8(eax));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_000C674F; /* jne: not equal / not zero */

loc_000C66C2: ;
    ecx = MEM32(ebx + 0x14);
    eax = MEM32(ecx);
    MEM16(ecx + 2) = 0;
    ecx = MEM32(ebx + 0x14);
    edx = MEM32(ecx);
    eax = eax & 0xFFFF0000u;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    edx--;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM32(ecx) = edx;
    ecx = MEM32(ebx + 0x14);
    edx = MEM32(ecx);
    esi = edx;
    esi = esi | eax;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0 (32-bit) */
    MEM32(ecx) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000C6757; /* jne: not equal / not zero */

loc_000C66E9: ;
    ecx = MEM32(0x1D8618);
    edi = MEM32(ebx + 0x14);
    esi = ecx;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(MEM32(esi + 4)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, MEM32(esi + 4) (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_000C670F; /* jb: below (unsigned <) */

loc_000C66FB: ;
    eax = MEM32(0x1D94D0);
    PUSH32(esp, eax);
    eax = eax >> 1;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, eax);
    PUSH32(esp, 0x000C6709u); RECOMP_ABI_CALL_POP(0x001B7760u, sub_001B7760, 8u); /* call 0x001B7760 */

loc_000C6709: ;
    ecx = MEM32(0x1D8618);

loc_000C670F: ;
    MEM32(eax) = 0x41710;
    MEM32(eax + 4) = 0;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 8;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(esi) = eax;
    if (CMP_EQ(_fa, _fb)) goto loc_000C6742; /* je: equal / zero */

loc_000C6725: ;
    _fa = (uint32_t)(MEM32(edi)) & 0xFFFFFFFFu; _fb = (uint32_t)(0x780000) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test MEM32(edi), 0x780000 (32-bit) */
    eax = MEM32(edi + 8);
    if (TEST_Z(_fa, _fb)) goto loc_000C6737; /* je: equal / zero */

loc_000C6730: ;
    eax = MEM32(ecx + 0x2C);
    PUSH32(esp, 2);
    goto loc_000C673D;

loc_000C6737: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C6742; /* je: equal / zero */

loc_000C673B: ;
    PUSH32(esp, 0x10);

loc_000C673D: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000C6742u); RECOMP_ICALL_SAFE(0x001B75B0u, _icall_esp); /* manual call 0x001B75B0 */
    }

loc_000C6742: ;
    eax = MEM32(edi + 4);
    eax = eax | 0x80000000u;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    PUSH32(esp, 0x000C674Fu); RECOMP_ABI_CALL_POP(0x00073B30u, sub_00073B30, 0u); /* call 0x00073B30 */

loc_000C674F: ;
    esi = MEM32(ebx + 0x14);
    PUSH32(esp, 0x000C6757u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_000C6757: ;
    POP32(esp, edi);
    MEM32(ebx + 0x14) = 0;
    POP32(esp, esi);

loc_000C6760: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000C6770
 * Original: 0x000C6770 - 0x000C6800 (144 bytes, 51 insns)
 * Category: game_render
 * CC: cdecl, 3 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C6770(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000C6770: ;
    SET_LO8(ecx, MEM8(ebx + 2));
    SET_LO8(ecx, ~LO8(ecx));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    PUSH32(esp, edi);
    if (TEST_Z(_fa, _fb)) goto loc_000C67B2; /* je: equal / zero */

loc_000C677B: ;
    _fa = (uint32_t)(MEM16(esp + 0xC)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esp + 0xC), 0 (16-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C67A5; /* je: equal / zero */

loc_000C6783: ;
    edi = ebx + 8;
    PUSH32(esp, 0x000C678Bu); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_000C678B: ;
    edx = ZX16(MEM16(esp + 8));
    ecx = MEM32(ebx + 0x14);
    eax = ZX8(LO8(eax));
    eax = (uint32_t)((int32_t)eax * (int32_t)edx);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(esp + 0x10);
    MEM32(ecx) = eax;
    POP32(esp, edi);
    esp += 16; return; /* ret 12 */

loc_000C67A5: ;
    eax = MEM32(ebx + 0x14);
    ecx = MEM32(esp + 0x10);
    MEM32(ecx) = eax;
    POP32(esp, edi);
    esp += 16; return; /* ret 12 */

loc_000C67B2: ;
    PUSH32(esp, ebp);
    ebp = 0; /* xor self */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(1) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 1 (32-bit) */
    PUSH32(esp, esi);
    if (CMP_EQ(_fa, _fb)) goto loc_000C67D1; /* je: equal / zero */

loc_000C67BB: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(2) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 2 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C67C7; /* jne: not equal / not zero */

loc_000C67C0: ;
    ebp = 0x20;
    goto loc_000C67D1;

loc_000C67C7: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(3) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 3 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C67D1; /* jne: not equal / not zero */

loc_000C67CC: ;
    ebp = 0x80;

loc_000C67D1: ;
    edi = ebx + 8;
    PUSH32(esp, 0x000C67D9u); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_000C67D9: ;
    PUSH32(esp, 0x000C67DEu); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_000C67DE: ;
    edx = ZX16(MEM16(esp + 0x10));
    edi = MEM32(ebx + 0x14);
    esi = ZX8(LO8(eax));
    PUSH32(esp, ebp);
    esi = (uint32_t)((int32_t)esi * (int32_t)edx);
    PUSH32(esp, 0x000C67F2u); RECOMP_ABI_CALL_POP(0x001B6440u, sub_001B6440, 4u); /* call 0x001B6440 */

loc_000C67F2: ;
    ecx = MEM32(esp + 0x18);
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, esi);
    POP32(esp, ebp);
    MEM32(ecx) = eax;
    POP32(esp, edi);
    esp += 16; return; /* ret 12 */

}

/**
 * sub_000C6810
 * Original: 0x000C6810 - 0x000C681A (10 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C6810(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C6810: ;
    eax = ZX16(MEM16(eax + 2));
    eax = ~eax;
    eax = eax & 1;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    esp += 4; return; /* ret */

}

/**
 * sub_000C6820
 * Original: 0x000C6820 - 0x000C6823 (3 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_zero
 * Frame: fpo_leaf
 */
void sub_000C6820(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C6820: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esp += 4; return; /* ret */

}

/**
 * sub_000C6830
 * Original: 0x000C6830 - 0x000C6831 (1 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C6830(void)
{

loc_000C6830: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000C6840
 * Original: 0x000C6840 - 0x000C6855 (21 bytes, 7 insns)
 * Category: game_render
 * CC: cdecl, 2 params, returns int_zero
 * Frame: fpo_leaf
 */
void sub_000C6840(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C6840: ;
    PUSH32(esp, eax);
    PUSH32(esp, 0x000C6846u); RECOMP_ABI_CALL_POP(0x001B6440u, sub_001B6440, 4u); /* call 0x001B6440 */

loc_000C6846: ;
    _fb = (uint32_t)(MEM32(esp + 4)) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + MEM32(esp + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(esp + 8);
    MEM32(ecx) = eax;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esp += 12; return; /* ret 8 */

}

/**
 * sub_000C6860
 * Original: 0x000C6860 - 0x000C6888 (40 bytes, 14 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C6860(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C6860: ;
    PUSH32(esp, esi);
    PUSH32(esp, 0xC);
    PUSH32(esp, 0x000C6868u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_000C6868: ;
    ecx = MEM32(esp + 0x10);
    esi = eax;
    eax = MEM32(esp + 0xC);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    SET_LO8(edx, LO8(ebx));
    MEM16(esi) = 0;
    MEM8(esi + 3) = LO8(ebx);
    PUSH32(esp, 0x000C6884u); RECOMP_ABI_CALL_POP(0x000C6980u, sub_000C6980, 0u); /* call 0x000C6980 */

loc_000C6884: ;
    eax = esi;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000C6890
 * Original: 0x000C6890 - 0x000C68AE (30 bytes, 12 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C6890(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C6890: ;
    PUSH32(esp, esi);
    esi = eax;
    MEM16(esi) = MEM16(esi) - 1;
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esi), 0 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C68AA; /* jne: not equal / not zero */

loc_000C689C: ;
    PUSH32(esp, edi);
    edi = esi;
    PUSH32(esp, 0x000C68A4u); RECOMP_ABI_CALL_POP(0x000C69F0u, sub_000C69F0, 0u); /* call 0x000C69F0 */

loc_000C68A4: ;
    PUSH32(esp, 0x000C68A9u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_000C68A9: ;
    POP32(esp, edi);

loc_000C68AA: ;
    POP32(esp, esi);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000C68B0
 * Original: 0x000C68B0 - 0x000C697C (204 bytes, 75 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C68B0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000C68B0: ;
    PUSH32(esp, edi);
    edi = eax;
    eax = MEM32(edi + -4);
    eax = eax >> 30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_000C697A; /* jne: not equal / not zero */

loc_000C68C1: ;
    PUSH32(esp, esi);
    MEM32(edi + -4) = MEM32(edi + -4) | 0x40000000;
    _fa = (uint32_t)(MEM32(edi + -4)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    SET_LO8(ecx, MEM8(edi + 2));
    esi = MEM32(edi + 8);
    SET_LO8(ecx, ~LO8(ecx));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000C6913; /* je: equal / zero */

loc_000C68D6: ;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C6979; /* je: equal / zero */

loc_000C68DE: ;
    eax = esi;
    PUSH32(esp, 0x000C68E5u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_000C68E5: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C6979; /* je: equal / zero */

loc_000C68EE: ;
    edx = MEM32(0x241208);
    ecx = MEM32(edx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C6979; /* jne: not equal / not zero */

loc_000C68FE: ;
    edx = MEM32(0x24120C);
    eax = MEM32(edx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_000C6979; /* je: equal / zero */

loc_000C690D: ;
    POP32(esp, esi);
    MEM32(edi + 8) = eax;
    POP32(esp, edi);
    esp += 4; return; /* ret */

loc_000C6913: ;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    PUSH32(esp, ebx);
    ebx = MEM32(0x24120C);
    PUSH32(esp, ebp);
    ebp = MEM32(0x241208);
    if (CMP_EQ(_fa, _fb)) goto loc_000C6948; /* je: equal / zero */

loc_000C6925: ;
    eax = esi;
    PUSH32(esp, 0x000C692Cu); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_000C692C: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C6948; /* je: equal / zero */

loc_000C6931: ;
    ecx = MEM32(ebp + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C6948; /* jne: not equal / not zero */

loc_000C693C: ;
    eax = MEM32(ebx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_000C6948; /* je: equal / zero */

loc_000C6945: ;
    MEM32(edi + 8) = eax;

loc_000C6948: ;
    edi = MEM32(edi + 8);
    esi = MEM32(edi + 4);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 4;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C6977; /* je: equal / zero */

loc_000C6955: ;
    eax = esi;
    PUSH32(esp, 0x000C695Cu); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_000C695C: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C6977; /* je: equal / zero */

loc_000C6961: ;
    ecx = MEM32(ebp + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C6977; /* jne: not equal / not zero */

loc_000C696C: ;
    eax = MEM32(ebx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_000C6977; /* je: equal / zero */

loc_000C6975: ;
    MEM32(edi) = eax;

loc_000C6977: ;
    POP32(esp, ebp);
    POP32(esp, ebx);

loc_000C6979: ;
    POP32(esp, esi);

loc_000C697A: ;
    POP32(esp, edi);
    esp += 4; return; /* ret */

}

/**
 * sub_000C6980
 * Original: 0x000C6980 - 0x000C69E1 (97 bytes, 40 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C6980(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C6980: ;
    PUSH32(esp, ebx);
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, ebx (32-bit) */
    MEM8(esi + 3) = LO8(edx);
    SET_LO8(edx, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebx (32-bit) */
    MEM8(esi + 2) = LO8(ebx);
    MEM32(esi + 4) = eax;
    MEM8(esi + 2) = LO8(edx);
    if (CMP_NE(_fa, _fb)) goto loc_000C699D; /* jne: not equal / not zero */

loc_000C6998: ;
    MEM32(esi + 8) = ebx;
    POP32(esp, ebx);
    esp += 4; return; /* ret */

loc_000C699D: ;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, ebx (32-bit) */
    PUSH32(esp, edi);
    edi = eax + eax;
    if (CMP_NE(_fa, _fb)) goto loc_000C69B4; /* jne: not equal / not zero */

loc_000C69A5: ;
    PUSH32(esp, edi);
    PUSH32(esp, 0x000C69ABu); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_000C69AB: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, edi);
    MEM32(esi + 8) = eax;
    POP32(esp, ebx);
    esp += 4; return; /* ret */

loc_000C69B4: ;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(1) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 1 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C69DE; /* jne: not equal / not zero */

loc_000C69B9: ;
    PUSH32(esp, 0xC);
    PUSH32(esp, 0x000C69C0u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_000C69C0: ;
    MEM32(esi + 8) = eax;
    PUSH32(esp, edi);
    MEM32(eax) = 0x10001;
    MEM32(eax + 4) = ebx;
    MEM32(eax + 8) = ebx;
    PUSH32(esp, 0x000C69D5u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_000C69D5: ;
    ecx = MEM32(esi + 8);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ecx + 4) = eax;

loc_000C69DE: ;
    POP32(esp, edi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_000C69F0
 * Original: 0x000C69F0 - 0x000C6A3E (78 bytes, 28 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C69F0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C69F0: ;
    PUSH32(esp, esi);
    esi = MEM32(edi + 8);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C6A3C; /* je: equal / zero */

loc_000C69F8: ;
    _fa = (uint32_t)(MEM8(edi + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000C6A30; /* je: equal / zero */

loc_000C69FE: ;
    eax = MEM32(esi);
    MEM16(esi + 2) = 0;
    ecx = MEM32(edi + 8);
    edx = MEM32(ecx);
    eax = eax & 0xFFFF0000u;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    edx--;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM32(ecx) = edx;
    ecx = MEM32(edi + 8);
    edx = MEM32(ecx);
    esi = edx;
    esi = esi | eax;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0 (32-bit) */
    MEM32(ecx) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000C6A35; /* jne: not equal / not zero */

loc_000C6A22: ;
    eax = MEM32(edi + 8);
    esi = MEM32(eax + 4);
    PUSH32(esp, 0x000C6A2Du); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_000C6A2D: ;
    esi = MEM32(edi + 8);

loc_000C6A30: ;
    PUSH32(esp, 0x000C6A35u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_000C6A35: ;
    MEM32(edi + 8) = 0;

loc_000C6A3C: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000C6A40
 * Original: 0x000C6A40 - 0x000C6A41 (1 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C6A40(void)
{

loc_000C6A40: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000C6A50
 * Original: 0x000C6A50 - 0x000C6A7B (43 bytes, 16 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C6A50(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C6A50: ;
    SET_LO8(edx, MEM8(eax + 2));
    SET_LO8(edx, ~LO8(edx));
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000C6A6D; /* je: equal / zero */

loc_000C6A5A: ;
    edx = MEM32(esp + 4);
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0 (32-bit) */
    eax = MEM32(eax + 8);
    if (CMP_EQ(_fa, _fb)) goto loc_000C6A68; /* je: equal / zero */

loc_000C6A65: ;
    eax = eax + ecx * 2;

loc_000C6A68: ;
    MEM32(esi) = eax;
    esp += 8; return; /* ret 4 */

loc_000C6A6D: ;
    edx = MEM32(eax + 8);
    eax = MEM32(edx + 4);
    ecx = eax + ecx * 2;
    MEM32(esi) = ecx;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000C6A80
 * Original: 0x000C6A80 - 0x000C6A81 (1 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C6A80(void)
{

loc_000C6A80: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000C6A90
 * Original: 0x000C6A90 - 0x000C6A9A (10 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C6A90(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C6A90: ;
    eax = ZX8(MEM8(eax + 2));
    eax = ~eax;
    eax = eax & 1;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    esp += 4; return; /* ret */

}

/**
 * sub_000C6AA0
 * Original: 0x000C6AA0 - 0x000C6AA3 (3 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_zero
 * Frame: fpo_leaf
 */
void sub_000C6AA0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C6AA0: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esp += 4; return; /* ret */

}

/**
 * sub_000C6AB0
 * Original: 0x000C6AB0 - 0x000C6AB1 (1 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C6AB0(void)
{

loc_000C6AB0: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000C6AC0
 * Original: 0x000C6AC0 - 0x000C6ACE (14 bytes, 5 insns)
 * CC: cdecl, 1 params, returns int_zero
 * Frame: fpo_leaf
 */
void sub_000C6AC0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C6AC0: ;
    ecx = MEM32(eax + 4);
    _fb = (uint32_t)(MEM32(esp + 4)) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + MEM32(esp + 4);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(edx) = ecx;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000C6AD0
 * Original: 0x000C6AD0 - 0x000C6ADC (12 bytes, 4 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C6AD0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C6AD0: ;
    ecx = MEM32(eax + 4);
    _fb = (uint32_t)(MEM32(esp + 4)) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + MEM32(esp + 4);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(edx) = ecx;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000C6AE0
 * Original: 0x000C6AE0 - 0x000C6B2F (79 bytes, 32 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C6AE0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000C6AE0: ;
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = ZX16(MEM16(edx + 0x4BE));
    esi = 0; /* xor self */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_000C6B2C; /* jle: less or equal (signed <=) */

loc_000C6AEF: ;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);

loc_000C6AF1: ;
    RECOMP_BACKEDGE();
    ecx = MEM32(edx + 0x4B8);
    ebp = ZX16(MEM16(edx + 0x24));
    eax = ZX16(LO16(esi));
    eax = eax + eax * 2;
    ecx = ecx + eax * 4;
    SET_LO16(eax, MEM16(ecx + 0xA));
    ebx = ZX16(LO16(eax));
    ebx = ebx >> 1;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fb = (uint32_t)(5) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + 5;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, ebp (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000C6B25; /* jge: greater or equal (signed >=) */

loc_000C6B14: ;
    ebx = MEM32(ecx);
    _fa = (uint32_t)(MEM16(ebx)) & 0xFFFFu; _fb = (uint32_t)(1) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(ebx), 1 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C6B25; /* jne: not equal / not zero */

loc_000C6B1C: ;
    eax = eax & 0xFFFE;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    MEM16(ecx + 0xA) = LO16(eax);

loc_000C6B25: ;
    esi++;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, edi (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000C6AF1; /* jl: less (signed <) */

loc_000C6B2A: ;
    POP32(esp, ebp);
    POP32(esp, ebx);

loc_000C6B2C: ;
    POP32(esp, edi);
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000C6B30
 * Original: 0x000C6B30 - 0x000C6D13 (483 bytes, 149 insns)
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C6B30(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000C6B30: ;
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x10;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x2264B0);
    PUSH32(esp, ebx);
    ebx = MEM32(esp + 0x18);
    ecx = MEM32(ebx + 0x4B8);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    SET_LO16(edi, MEM16(ebx + 0x4BE));
    MEM32(esp + 0x1C) = eax;
    _fb = (uint32_t)(0x10) & 0xFFFFu; _fbs = (int32_t)(int16_t)(_fb); /* add source, before the write */
    SET_LO16(edi, LO16(edi) + 0x10);
    _fa = (uint32_t)(LO16(edi)) & 0xFFFFu; _fas = (int32_t)(int16_t)(_fa); /* add result */
    eax = ZX16(LO16(edi));
    esi = eax + eax * 2;
    _fb = (uint32_t)(0x4B8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + 0x4B8;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esi = esi << 2;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, 0x000C6B69u); RECOMP_ABI_CALL_POP(0x00058070u, sub_00058070, 0u); /* call 0x00058070 */

loc_000C6B69: ;
    MEM32(ebx) = eax;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(eax, MEM16(ebx + 6));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(LO16(edi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), LO16(edi) (16-bit) */
    MEM16(ebx + 4) = LO16(edi);
    if (CMP_AE(_fa, _fb)) goto loc_000C6B7C; /* jae: above or equal (unsigned >=) */

loc_000C6B7A: ;
    edi = eax;

loc_000C6B7C: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(eax, LO16(edi));
    SET_LO16(eax, LO16(eax) + 1);
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    MEM16(ebx + 6) = LO16(edi);
    PUSH32(esp, 0x000C6B8Cu); RECOMP_ABI_CALL_POP(0x000C6ED0u, sub_000C6ED0, 0u); /* call 0x000C6ED0 */

loc_000C6B8C: ;
    edx = MEM32(ebx);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(eax, MEM16(ebx + 6));
    ecx = ZX16(LO16(eax));
    ecx = ecx + ecx * 2;
    ebp = edx + ecx * 4;
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM16(ebx + 6) = LO16(eax);
    SET_LO8(edx, 2);
    SET_LO8(ecx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    eax = esp + 0x10;
    MEM32(esp + 0x10) = edi;
    MEM8(esp + 0x14) = 0xFF;
    MEM32(esp + 0x18) = 0x8300007;
    PUSH32(esp, 0x000C6BC2u); RECOMP_ABI_CALL_POP(0x000C0200u, sub_000C0200, 0u); /* call 0x000C0200 */

loc_000C6BC2: ;
    SET_LO8(edx, 2);
    SET_LO8(ecx, 1);
    eax = esp + 0x10;
    PUSH32(esp, 0x000C6BCFu); RECOMP_ABI_CALL_POP(0x000C0200u, sub_000C0200, 0u); /* call 0x000C0200 */

loc_000C6BCF: ;
    SET_LO8(edx, 2);
    SET_LO8(ecx, LO8(edx));
    eax = esp + 0x10;
    PUSH32(esp, 0x000C6BDCu); RECOMP_ABI_CALL_POP(0x000C0200u, sub_000C0200, 0u); /* call 0x000C0200 */

loc_000C6BDC: ;
    ebx = MEM32(esp + 0x28);
    PUSH32(esp, 0x18);
    ebx = ebx << 2;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, 0x000C6BEAu); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_000C6BEA: ;
    ecx = MEM32(esp + 0x14);
    edx = MEM32(esp + 0x18);
    esi = eax;
    eax = esi + 8;
    MEM32(eax) = ecx;
    ecx = MEM32(esp + 0x1C);
    MEM32(eax + 4) = edx;
    MEM16(esi) = LO16(edi);
    MEM32(esi + 0x14) = edi;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = esp + 0x10;
    MEM16(esi + 4) = LO16(ebx);
    MEM32(eax + 8) = ecx;
    MEM8(esi + 6) = 0x99;
    MEM16(esi + 2) = 1;
    PUSH32(esp, 0x000C6C23u); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_000C6C23: ;
    edx = ZX16(LO16(ebx));
    edi = ZX8(LO8(eax));
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = ((int64_t)(int32_t)(edi) * (int64_t)(int32_t)(edx) != (int64_t)(int32_t)((uint32_t)(edi) * (uint32_t)(edx))); /* imul: CF = OF = the product did not fit */
    edi = (uint32_t)((int32_t)edi * (int32_t)edx);
    PUSH32(esp, 0xC);
    MEM32(esi + 0x14) = ebx;
    PUSH32(esp, 0x000C6C38u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_000C6C38: ;
    MEM32(esi + 0x14) = eax;
    PUSH32(esp, edi);
    MEM32(eax) = 1;
    MEM32(eax + 4) = ebx;
    MEM32(eax + 8) = ebx;
    PUSH32(esp, 0x000C6C4Du); RECOMP_ABI_CALL_POP(0x00073A30u, sub_00073A30, 0u); /* call 0x00073A30 */

loc_000C6C4D: ;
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
    if (CMP_EQ(_fa, _fb)) goto loc_000C6C6C; /* je: equal / zero */

loc_000C6C66: ;
    ecx = ecx & 0xFFFFFFF;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */

loc_000C6C6C: ;
    edi = ZX16(MEM16(esp + 0x28));
    MEM32(edx + 4) = ecx;
    edi = edi + edi * 2;
    PUSH32(esp, 0xC);
    MEM32(ebp) = esi;
    edi = edi << 1;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, 0x000C6C83u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_000C6C83: ;
    esi = eax;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, ebx (32-bit) */
    MEM16(esi) = LO16(ebx);
    MEM32(esi + 4) = edi;
    MEM8(esi + 3) = 0x99;
    MEM8(esi + 2) = 1;
    if (CMP_NE(_fa, _fb)) goto loc_000C6C9F; /* jne: not equal / not zero */

loc_000C6C9A: ;
    MEM32(esi + 8) = ebx;
    goto loc_000C6CC6;

loc_000C6C9F: ;
    PUSH32(esp, 0xC);
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + edi;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, 0x000C6CA8u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_000C6CA8: ;
    MEM32(esi + 8) = eax;
    PUSH32(esp, edi);
    MEM32(eax) = 0x10001;
    MEM32(eax + 4) = ebx;
    MEM32(eax + 8) = ebx;
    PUSH32(esp, 0x000C6CBDu); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_000C6CBD: ;
    ecx = MEM32(esi + 8);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ecx + 4) = eax;

loc_000C6CC6: ;
    MEM8(ebp + 0xA) = MEM8(ebp + 0xA) | 1;
    _fa = (uint32_t)(MEM8(ebp + 0xA)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */
    SET_LO16(edx, MEM16(esp + 0x28));
    ecx = MEM32(esp + 0x24);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(eax, MEM16(ebp + 0xA));
    MEM16(ebp + 8) = LO16(edx);
    MEM32(ebp + 4) = esi;
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(edx, MEM16(ecx + 0x24));
    ecx = MEM32(esp + 0x1C);
    SET_LO16(edx, (uint32_t)(LO16(edx)) << 1);
    _fa = (uint32_t)(LO16(edx)) & 0xFFFFu; _fas = (int32_t)(int16_t)(_fa); /* shift result */
    eax = eax & 1;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    POP32(esp, edi);
    POP32(esp, esi);
    edx = edx | eax;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    eax = MEM32(ebp);
    MEM16(ebp + 0xA) = LO16(edx);
    MEM16(eax) = MEM16(eax) + 1;
    _fa = (uint32_t)(MEM16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    eax = MEM32(ebp + 4);
    MEM16(eax) = MEM16(eax) + 1;
    _fa = (uint32_t)(MEM16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    eax = ebp;
    POP32(esp, ebp);
    POP32(esp, ebx);
    PUSH32(esp, 0x000C6D0Du); RECOMP_ABI_CALL_POP(0x0014257Bu, sub_0014257B, 0u); /* call 0x0014257B */

loc_000C6D0D: ;
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x10;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

}

/**
 * sub_000C6D20
 * Original: 0x000C6D20 - 0x000C6D6C (76 bytes, 27 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C6D20(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C6D20: ;
    eax = ZX16(MEM16(edx + 0x24));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x10000) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x10000 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C6D67; /* jne: not equal / not zero */

loc_000C6D2B: ;
    PUSH32(esp, esi);
    esi = ZX16(MEM16(edx + 0x4BE));
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_000C6D61; /* jle: less or equal (signed <=) */

loc_000C6D39: ;
    PUSH32(esp, ebx);
    /* nop */

loc_000C6D40: ;
    RECOMP_BACKEDGE();
    ebx = MEM32(edx + 0x4B8);
    ecx = ZX16(LO16(eax));
    ecx = ecx + ecx * 2;
    MEM16(ebx + ecx * 4 + 0xA) = MEM16(ebx + ecx * 4 + 0xA) & 1;
    _fa = (uint32_t)(MEM16(ebx + ecx * 4 + 0xA)) & 0xFFFFu; _fas = (int32_t)(int16_t)(_fa); /* and result */
    ecx = ebx + ecx * 4;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, esi (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000C6D40; /* jl: less (signed <) */

loc_000C6D5A: ;
    MEM16(edx + 0x24) = MEM16(edx + 0x24) + 1;
    _fa = (uint32_t)(MEM16(edx + 0x24)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    POP32(esp, ebx);
    POP32(esp, esi);
    esp += 4; return; /* ret */

loc_000C6D61: ;
    MEM16(edx + 0x24) = MEM16(edx + 0x24) + 1;
    _fa = (uint32_t)(MEM16(edx + 0x24)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    POP32(esp, esi);
    esp += 4; return; /* ret */

loc_000C6D67: ;
    MEM16(edx + 0x24) = MEM16(edx + 0x24) + 1;
    _fa = (uint32_t)(MEM16(edx + 0x24)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    esp += 4; return; /* ret */

}

/**
 * sub_000C6D70
 * Original: 0x000C6D70 - 0x000C6E63 (243 bytes, 78 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C6D70(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000C6D70: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(esp + 0x18);
    ecx = ZX16(MEM16(edi + 0x4BE));
    ebp = 0; /* xor self */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, ebp (32-bit) */
    MEM32(esp + 0x10) = ecx;
    MEM32(esp + 0xC) = eax;
    if (CMP_LE(_fas, _fbs)) goto loc_000C6E37; /* jle: less or equal (signed <=) */

loc_000C6D95: ;
    PUSH32(esp, ebx);
    goto loc_000C6DA0;

    /* nop */
    /* nop */

loc_000C6DA0: ;
    RECOMP_BACKEDGE();
    ecx = MEM32(edi + 0x4B8);
    eax = ZX16(LO16(eax));
    eax = eax + eax * 2;
    edi = MEM32(ecx + eax * 4 + 4);
    MEM16(edi) = MEM16(edi) - 1;
    _fa = (uint32_t)(MEM16(edi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(MEM16(edi)) & 0xFFFFu; _fb = (uint32_t)(LO16(ebp)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(edi), LO16(ebp) (16-bit) */
    ebx = ecx + eax * 4;
    if (CMP_NE(_fa, _fb)) goto loc_000C6E07; /* jne: not equal / not zero */

loc_000C6DBB: ;
    esi = MEM32(edi + 8);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, ebp (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C6E00; /* je: equal / zero */

loc_000C6DC2: ;
    _fa = (uint32_t)(MEM8(edi + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000C6DF8; /* je: equal / zero */

loc_000C6DC8: ;
    eax = MEM32(esi);
    MEM16(esi + 2) = LO16(ebp);
    ecx = MEM32(edi + 8);
    edx = MEM32(ecx);
    eax = eax & 0xFFFF0000u;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    edx--;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM32(ecx) = edx;
    ecx = MEM32(edi + 8);
    edx = MEM32(ecx);
    esi = edx;
    esi = esi | eax;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ebp (32-bit) */
    MEM32(ecx) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000C6DFD; /* jne: not equal / not zero */

loc_000C6DEA: ;
    edx = MEM32(edi + 8);
    esi = MEM32(edx + 4);
    PUSH32(esp, 0x000C6DF5u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_000C6DF5: ;
    esi = MEM32(edi + 8);

loc_000C6DF8: ;
    PUSH32(esp, 0x000C6DFDu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_000C6DFD: ;
    MEM32(edi + 8) = ebp;

loc_000C6E00: ;
    esi = edi;
    PUSH32(esp, 0x000C6E07u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_000C6E07: ;
    esi = MEM32(ebx);
    MEM16(esi) = MEM16(esi) - 1;
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu; _fb = (uint32_t)(LO16(ebp)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esi), LO16(ebp) (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C6E1D; /* jne: not equal / not zero */

loc_000C6E11: ;
    ebx = esi;
    PUSH32(esp, 0x000C6E18u); RECOMP_ABI_CALL_POP(0x000C66A0u, sub_000C66A0, 0u); /* call 0x000C66A0 */

loc_000C6E18: ;
    PUSH32(esp, 0x000C6E1Du); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_000C6E1D: ;
    eax = MEM32(esp + 0x10);
    ecx = MEM32(esp + 0x14);
    edi = MEM32(esp + 0x1C);
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    MEM32(esp + 0x10) = eax;
    if (CMP_L(_fas, _fbs)) goto loc_000C6DA0; /* jl: less (signed <) */

loc_000C6E36: ;
    POP32(esp, ebx);

loc_000C6E37: ;
    esi = MEM32(edi + 0x4B8);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, ebp (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C6E5A; /* je: equal / zero */

loc_000C6E41: ;
    PUSH32(esp, 0x000C6E46u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_000C6E46: ;
    MEM32(edi + 0x4B8) = ebp;
    MEM16(edi + 0x4BE) = LO16(ebp);
    MEM16(edi + 0x4BC) = LO16(ebp);

loc_000C6E5A: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000C6E70
 * Original: 0x000C6E70 - 0x000C6E7A (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C6E70(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000C6E70: ;
    PUSH32(esp, 0x000C6E75u); RECOMP_ABI_CALL_POP(0x000C6AE0u, sub_000C6AE0, 0u); /* call 0x000C6AE0 */

loc_000C6E75: ;
    g_seh_ebp = ebp; sub_000C6D20(); return; /* tail jmp 0x000C6D20 */

}

/**
 * sub_000C6E80
 * Original: 0x000C6E80 - 0x000C6EA0 (32 bytes, 10 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C6E80(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C6E80: ;
    PUSH32(esp, esi);
    esi = MEM32(edi);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C6E9E; /* je: equal / zero */

loc_000C6E87: ;
    PUSH32(esp, 0x000C6E8Cu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_000C6E8C: ;
    MEM32(edi) = 0;
    MEM16(edi + 6) = 0;
    MEM16(edi + 4) = 0;

loc_000C6E9E: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000C6EA0
 * Original: 0x000C6EA0 - 0x000C6EC8 (40 bytes, 16 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C6EA0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C6EA0: ;
    PUSH32(esp, ebx);
    ebx = eax;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(eax, MEM16(ebx + 6));
    SET_LO16(eax, LO16(eax) + 1);
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    PUSH32(esp, 0x000C6EB0u); RECOMP_ABI_CALL_POP(0x000C6ED0u, sub_000C6ED0, 0u); /* call 0x000C6ED0 */

loc_000C6EB0: ;
    edx = MEM32(ebx);
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(ecx, MEM16(ebx + 6));
    eax = ZX16(LO16(ecx));
    eax = eax + eax * 2;
    eax = edx + eax * 4;
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM16(ebx + 6) = LO16(ecx);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_000C6ED0
 * Original: 0x000C6ED0 - 0x000C6F22 (82 bytes, 33 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C6ED0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C6ED0: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(ecx, MEM16(ebx + 4));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(LO16(ecx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), LO16(ecx) (16-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_000C6F21; /* jbe: below or equal (unsigned <=) */

loc_000C6EDB: ;
    _fa = (uint32_t)(LO16(ecx)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ecx), 0 (16-bit) */
    PUSH32(esp, edi);
    edi = ecx + ecx;
    if (CMP_NE(_fa, _fb)) goto loc_000C6EE6; /* jne: not equal / not zero */

loc_000C6EE4: ;
    edi = eax;

loc_000C6EE6: ;
    _fa = (uint32_t)(LO16(edi)) & 0xFFFFu; _fb = (uint32_t)(LO16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edi), LO16(eax) (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_000C6EF7; /* jae: above or equal (unsigned >=) */

loc_000C6EEB: ;
    goto loc_000C6EF0;

    /* nop */

loc_000C6EF0: ;
    RECOMP_BACKEDGE();
    edi = edi << 1;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO16(edi)) & 0xFFFFu; _fb = (uint32_t)(LO16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edi), LO16(eax) (16-bit) */
    if (CMP_B(_fa, _fb)) goto loc_000C6EF0; /* jb: below (unsigned <) */

loc_000C6EF7: ;
    ecx = MEM32(ebx);
    eax = ZX16(LO16(edi));
    PUSH32(esp, esi);
    esi = eax + eax * 2;
    esi = esi << 2;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, 0x000C6F08u); RECOMP_ABI_CALL_POP(0x00058070u, sub_00058070, 0u); /* call 0x00058070 */

loc_000C6F08: ;
    MEM32(ebx) = eax;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(eax, MEM16(ebx + 6));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(LO16(edi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), LO16(edi) (16-bit) */
    MEM16(ebx + 4) = LO16(edi);
    POP32(esp, esi);
    if (CMP_B(_fa, _fb)) goto loc_000C6F1C; /* jb: below (unsigned <) */

loc_000C6F1A: ;
    eax = edi;

loc_000C6F1C: ;
    MEM16(ebx + 6) = LO16(eax);
    POP32(esp, edi);

loc_000C6F21: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000C6F30
 * Original: 0x000C6F30 - 0x000C716F (575 bytes, 169 insns)
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C6F30(void)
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

loc_000C6F30: ;
    _fb = (uint32_t)(0x38) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x38;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x44);
    PUSH32(esp, esi);
    MEM32(ebp + 0x10) = ecx;
    MEM32(ebp + 4) = edx;
    MEM32(ebp + 0xC) = eax;
    PUSH32(esp, edi);
    edi = MEM32(esp + 0x50);
    eax = MEM32(edi);
    MEM32(ebp + 0x18) = eax;
    SET_LO8(ecx, MEM8(edi + 7));
    MEM8(ebp + 0x41) = LO8(ecx);
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(ebp + 0x38) = ecx;
    MEM32(ebp + 0x54) = 0x3F800000;
    esi = MEM32(eax);
    MEM32(ebp + 0x1C) = esi;
    SET_LO16(esi, MEM16(eax + 0x28));
    MEM16(ebp + 0x20) = LO16(esi);
    MEM32(ebp + 8) = ecx;
    ecx = MEM32(eax + 4);
    SET_LO16(esi, MEM16(ecx + 0xE));
    SET_LO8(ebx, MEM8(eax + 0x1B));
    _fa = (uint32_t)(LO16(esi)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(esi), 0 (16-bit) */
    MEM32(esp + 0x1C) = ecx;
    MEM8(esp + 0x4C) = LO8(ebx);
    esi = ZX16(LO16(esi));
    if (CMP_A(_fa, _fb)) goto loc_000C6F8E; /* ja: above (unsigned >) */

loc_000C6F89: ;
    esi = 1;

loc_000C6F8E: ;
    ebx = ZX8(LO8(ebx));
    esi = ZX16(LO16(esi));
    ebx++;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, esi (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000C6FA2; /* jge: greater or equal (signed >=) */

loc_000C6F99: ;
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000C6FA2; /* je: equal / zero */

loc_000C6F9E: ;
    MEM8(esp + 0x4C) = MEM8(esp + 0x4C) + 1;
    _fa = (uint32_t)(MEM8(esp + 0x4C)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */

loc_000C6FA2: ;
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), 0 (8-bit) */
    if ((((uint8_t)((uint8_t)(_fas) - (uint8_t)(_fbs)) >> 7) != 0)) goto loc_000C703F; /* js: sign (negative) */

loc_000C6FAA: ;
    _fa = (uint32_t)(MEM8(ebp + 0x1C)) & 0xFFu; _fb = (uint32_t)(4) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 0x1C), 4 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000C703F; /* je: equal / zero */

loc_000C6FB4: ;
    edx = edx | 0x80;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM32(ebp + 4) = edx;
    esi = MEM32(eax + 0x60);
    ecx = MEM32(0x22DDC8);
    _fb = (uint32_t)(0x24) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x24;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = esi;
    edx = esp + 0x2C;
    MEM32(esp + 0x14) = esi;
    PUSH32(esp, 0x000C6FD8u); RECOMP_ABI_CALL_POP(0x00023870u, sub_00023870, 0u); /* call 0x00023870 */

loc_000C6FD8: ;
    fp_push(MEMF(esi + 0xC)); /* fld float */
    fp_top() = -fp_top(); /* fchs */
    edx = esp + 0x20;
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x10) = edx;
    xmm0 = XMM_SCALAR(MEMF(esp + 0x18)); /* movss */
    xmm0 = XMM_SHUFFLE(xmm0, xmm0, 0); /* shufps */
    edx = MEM32(esp + 0x14);
    xmm1 = XMM_SCALAR(MEMF(edx)); /* movss */
    XMM_LOAD_HIGH(xmm1, edx + 4); /* movhps */
    xmm0 = XMM_MUL(xmm0, xmm1); /* mulps */
    eax = MEM32(esp + 0x10);
    MEMF(eax) = xmm0.f[0]; /* movss */
    XMM_STORE_HIGH(eax + 4, xmm0); /* movhps */
    eax = MEM32(0x22DDC8);
    _fb = (uint32_t)(0x24) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x24;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = esp + 0x20;
    PUSH32(esp, 0x000C701Fu); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_000C701F: ;
    ebx = esp + 0x20;
    edi = esp + 0x2C;
    esi = esp + 0x38;
    PUSH32(esp, 0x000C7030u); RECOMP_ABI_CALL_POP(0x0006FFC0u, sub_0006FFC0, 0u); /* call 0x0006FFC0 */

loc_000C7030: ;
    ecx = MEM32(esp + 0x1C);
    edi = MEM32(esp + 0x50);
    eax = esp + 0x38;
    MEM32(ebp + 0x10) = eax;

loc_000C703F: ;
    SET_LO8(eax, MEM8(ebp + 0x41));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0xFF) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0xFF (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C707F; /* jne: not equal / not zero */

loc_000C7046: ;
    MEM8(ebp + 0x42) = 0;
    SET_LO8(edx, MEM8(edi + 4));
    MEM8(ebp + 0x23) = LO8(edx);
    eax = ZX8(MEM8(edi + 4));
    edx = MEM32(ecx + eax * 4 + 0x10);
    SET_LO16(eax, ZX8(MEM8(esp + 0x4C)));
    MEM32(ebp + 0x24) = edx;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(MEM16(ecx + 0xE)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), MEM16(ecx + 0xE) (16-bit) */
    if (CMP_B(_fa, _fb)) goto loc_000C7069; /* jb: below (unsigned <) */

loc_000C7067: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_000C7069: ;
    edx = ZX8(MEM8(ecx + 2));
    eax = ZX16(LO16(eax));
    _fa = ((int64_t)(int32_t)(edx) * (int64_t)(int32_t)(eax) != (int64_t)(int32_t)((uint32_t)(edx) * (uint32_t)(eax))); /* imul: CF = OF = the product did not fit */
    edx = (uint32_t)((int32_t)edx * (int32_t)eax);
    eax = ZX8(MEM8(ebp + 0x23));
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + eax;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(ecx + edx * 4 + 0x10);
    goto loc_000C70C5;

loc_000C707F: ;
    edx = MEM32(ebp + 0x18);
    edx = MEM32(edx + 0x10);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(MEM8(edx + 2)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), MEM8(edx + 2) (8-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_000C7098; /* jae: above or equal (unsigned >=) */

loc_000C708A: ;
    edx = MEM32(edx + 0x10);
    eax = ZX8(LO8(eax));
    eax = eax + eax * 2;
    SET_LO8(eax, MEM8(edx + eax * 2));
    goto loc_000C709A;

loc_000C7098: ;
    SET_LO8(eax, LO8(eax) | 0xFF);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */

loc_000C709A: ;
    edx = ZX8(LO8(eax));
    MEM8(ebp + 0x23) = LO8(eax);
    eax = MEM32(ecx + edx * 4 + 0x10);
    MEM32(ebp + 0x24) = eax;
    SET_LO16(eax, ZX8(MEM8(esp + 0x4C)));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(MEM16(ecx + 0xE)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), MEM16(ecx + 0xE) (16-bit) */
    if (CMP_B(_fa, _fb)) goto loc_000C70B5; /* jb: below (unsigned <) */

loc_000C70B3: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_000C70B5: ;
    esi = ZX8(MEM8(ecx + 2));
    eax = ZX16(LO16(eax));
    _fa = ((int64_t)(int32_t)(esi) * (int64_t)(int32_t)(eax) != (int64_t)(int32_t)((uint32_t)(esi) * (uint32_t)(eax))); /* imul: CF = OF = the product did not fit */
    esi = (uint32_t)((int32_t)esi * (int32_t)eax);
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + edx;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(ecx + esi * 4 + 0x10);

loc_000C70C5: ;
    MEM32(ebp + 0x2C) = ecx;
    ecx = MEM32(ecx + 4);
    MEM32(ebp + 0x30) = ecx;
    SET_LO8(edx, MEM8(edi + 6));
    ecx = MEM32(ebp + 0x2C);
    MEM8(ebp + 0x40) = LO8(edx);
    eax = ZX8(MEM8(edi + 6));
    eax = eax + eax * 2;
    edx = ecx + eax * 8 + 0x38;
    _fa = (uint32_t)(MEM8(ebp + 4)) & 0xFFu; _fb = (uint32_t)(4) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 4), 4 (8-bit) */
    MEM32(ebp + 0x3C) = edx;
    MEM32(ebp + 0x38) = 0;
    if (TEST_Z(_fa, _fb)) goto loc_000C712C; /* je: equal / zero */

loc_000C70F2: ;
    ecx = MEM32(0x23764C);
    eax = 0x1B01;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, eax (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C712C; /* je: equal / zero */

loc_000C7101: ;
    MEM32(0x23764C) = eax;
    eax = MEM32(0x237654);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C712C; /* jne: not equal / not zero */

loc_000C710F: ;
    eax = MEM32(0x236AE0);
    ecx = 0x237648;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237654) = ecx;
    MEM32(0x236AE0) = eax;

loc_000C712C: ;
    edi = ebp;
    PUSH32(esp, 0x000C7133u); RECOMP_ABI_CALL_POP(0x000AAB30u, sub_000AAB30, 0u); /* call 0x000AAB30 */

loc_000C7133: ;
    PUSH32(esp, 0x000C7138u); RECOMP_ABI_CALL_POP(0x000AD350u, sub_000AD350, 0u); /* call 0x000AD350 */

loc_000C7138: ;
    eax = MEM32(ebp + 0x2C);
    ecx = MEM32(eax + 4);
    ecx = ecx & 0x280;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x80) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0x80 (32-bit) */
    eax = ebp;
    if (CMP_NE(_fa, _fb)) goto loc_000C7155; /* jne: not equal / not zero */

loc_000C714E: ;
    PUSH32(esp, 0x000C7153u); RECOMP_ABI_CALL_POP(0x000C77E0u, sub_000C77E0, 0u); /* call 0x000C77E0 */

loc_000C7153: ;
    goto loc_000C715A;

loc_000C7155: ;
    PUSH32(esp, 0x000C715Au); RECOMP_ABI_CALL_POP(0x000C78D0u, sub_000C78D0, 0u); /* call 0x000C78D0 */

loc_000C715A: ;
    _fa = (uint32_t)(MEM8(ebp + 0x41)) & 0xFFu; _fb = (uint32_t)(0xFF) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(ebp + 0x41), 0xFF (8-bit) */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    if (CMP_EQ(_fa, _fb)) goto loc_000C7169; /* je: equal / zero */

loc_000C7164: ;
    PUSH32(esp, 0x000C7169u); RECOMP_ABI_CALL_POP(0x000AACA0u, sub_000AACA0, 0u); /* call 0x000AACA0 */

loc_000C7169: ;
    _fb = (uint32_t)(0x38) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x38;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000C7170
 * Original: 0x000C7170 - 0x000C765F (1263 bytes, 381 insns)
 * CC: cdecl, 3 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C7170(void)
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

loc_000C7170: ;
    ecx = MEM32(esp + 8);
    _fb = (uint32_t)(0x2C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x2C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x38);
    MEM32(ebp + 0xC) = edx;
    edx = MEM32(esp + 0x40);
    MEM32(ebp + 0x10) = edx;
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(8) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 8 (8-bit) */
    PUSH32(esp, esi);
    MEM32(ebp + 4) = ecx;
    MEM32(ebp + 0x18) = eax;
    MEM32(ebp + 0x38) = edx;
    MEM32(ebp + 0x54) = 0x3F800000;
    esi = MEM32(eax);
    MEM32(ebp + 0x1C) = esi;
    SET_LO16(eax, MEM16(eax + 0x28));
    PUSH32(esp, edi);
    MEM16(ebp + 0x20) = LO16(eax);
    MEM32(ebp + 8) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_000C7255; /* je: equal / zero */

loc_000C71B4: ;
    ecx = MEM32(0x23764C);
    eax = 0x1B01;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, eax (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C71EE; /* je: equal / zero */

loc_000C71C3: ;
    MEM32(0x23764C) = eax;
    _fa = (uint32_t)(MEM32(0x237654)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237654), edx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C71EE; /* jne: not equal / not zero */

loc_000C71D0: ;
    ecx = MEM32(0x236AE0);
    eax = 0x237648;
    MEM32(ecx * 4 + 0x236AE8) = eax;
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237654) = eax;
    MEM32(0x236AE0) = ecx;

loc_000C71EE: ;
    ecx = MEM32(0x2376EC);
    eax = 6;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, eax (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C7228; /* je: equal / zero */

loc_000C71FD: ;
    MEM32(0x2376EC) = eax;
    _fa = (uint32_t)(MEM32(0x2376F4)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2376F4), edx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C7228; /* jne: not equal / not zero */

loc_000C720A: ;
    ecx = MEM32(0x236AE0);
    eax = 0x2376E8;
    MEM32(ecx * 4 + 0x236AE8) = eax;
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2376F4) = eax;
    MEM32(0x236AE0) = ecx;

loc_000C7228: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x000C7231u); RECOMP_ABI_CALL_POP(0x00084A80u, sub_00084A80, 0u); /* call 0x00084A80 */

loc_000C7231: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ebx = 1;
    PUSH32(esp, 0x000C723Du); RECOMP_ABI_CALL_POP(0x00084A80u, sub_00084A80, 0u); /* call 0x00084A80 */

loc_000C723D: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ebx = 2;
    PUSH32(esp, 0x000C7249u); RECOMP_ABI_CALL_POP(0x00084A80u, sub_00084A80, 0u); /* call 0x00084A80 */

loc_000C7249: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ebx = 3;
    PUSH32(esp, 0x000C7255u); RECOMP_ABI_CALL_POP(0x00084A80u, sub_00084A80, 0u); /* call 0x00084A80 */

loc_000C7255: ;
    eax = MEM32(ebp + 4);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if ((((uint8_t)((uint8_t)(_fas) - (uint8_t)(_fbs)) >> 7) != 0)) goto loc_000C72EF; /* js: sign (negative) */

loc_000C7260: ;
    _fa = (uint32_t)(MEM8(ebp + 0x1C)) & 0xFFu; _fb = (uint32_t)(4) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 0x1C), 4 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000C72EF; /* je: equal / zero */

loc_000C726A: ;
    ecx = MEM32(ebp + 0x18);
    eax = eax | 0x80;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM32(ebp + 4) = eax;
    esi = MEM32(ecx + 0x60);
    ecx = MEM32(0x22DDC8);
    _fb = (uint32_t)(0x24) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x24;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = esi;
    edx = esp + 0x20;
    MEM32(esp + 0x48) = esi;
    PUSH32(esp, 0x000C7290u); RECOMP_ABI_CALL_POP(0x00023870u, sub_00023870, 0u); /* call 0x00023870 */

loc_000C7290: ;
    fp_push(MEMF(esi + 0xC)); /* fld float */
    fp_top() = -fp_top(); /* fchs */
    edx = esp + 0x14;
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x40) = edx;
    xmm0 = XMM_SCALAR(MEMF(esp + 0x10)); /* movss */
    xmm0 = XMM_SHUFFLE(xmm0, xmm0, 0); /* shufps */
    edx = MEM32(esp + 0x48);
    xmm1 = XMM_SCALAR(MEMF(edx)); /* movss */
    XMM_LOAD_HIGH(xmm1, edx + 4); /* movhps */
    xmm0 = XMM_MUL(xmm0, xmm1); /* mulps */
    eax = MEM32(esp + 0x40);
    MEMF(eax) = xmm0.f[0]; /* movss */
    XMM_STORE_HIGH(eax + 4, xmm0); /* movhps */
    eax = MEM32(0x22DDC8);
    _fb = (uint32_t)(0x24) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x24;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = esp + 0x14;
    PUSH32(esp, 0x000C72D7u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_000C72D7: ;
    ebx = esp + 0x14;
    edi = esp + 0x20;
    esi = esp + 0x2C;
    PUSH32(esp, 0x000C72E8u); RECOMP_ABI_CALL_POP(0x0006FFC0u, sub_0006FFC0, 0u); /* call 0x0006FFC0 */

loc_000C72E8: ;
    eax = esp + 0x2C;
    MEM32(ebp + 0x10) = eax;

loc_000C72EF: ;
    eax = MEM32(ebp + 0x18);
    ecx = MEM32(eax + 4);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C72FE; /* je: equal / zero */

loc_000C72F9: ;
    SET_LO8(ecx, MEM8(ecx + 2));
    goto loc_000C7300;

loc_000C72FE: ;
    SET_LO8(ecx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */

loc_000C7300: ;
    esi = MEM32(eax + 4);
    SET_LO8(edx, MEM8(eax + 0x1B));
    edi = ZX8(LO8(ecx));
    SET_LO16(ecx, MEM16(esi + 0xE));
    _fa = (uint32_t)(LO16(ecx)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ecx), 0 (16-bit) */
    MEM32(esp + 0x48) = edi;
    MEM8(esp + 0x40) = LO8(edx);
    ecx = ZX16(LO16(ecx));
    if (CMP_A(_fa, _fb)) goto loc_000C7322; /* ja: above (unsigned >) */

loc_000C731D: ;
    ecx = 1;

loc_000C7322: ;
    ebx = ZX8(LO8(edx));
    ecx = ZX16(LO16(ecx));
    ebx++;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, ecx (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000C7339; /* jge: greater or equal (signed >=) */

loc_000C732D: ;
    _fa = (uint32_t)(MEM8(ebp + 4)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 4), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000C7339; /* je: equal / zero */

loc_000C7333: ;
    SET_LO8(edx, LO8(edx) + 1);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM8(esp + 0x40) = LO8(edx);

loc_000C7339: ;
    SET_LO8(ecx, MEM8(esp + 0x44));
    SET_LO8(ebx, 0x10);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ebx), LO8(ecx) (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000C73FA; /* je: equal / zero */

loc_000C7347: ;
    ecx = MEM32(eax);
    ecx = ecx >> 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000C7360; /* je: equal / zero */

loc_000C7351: ;
    ecx = MEM32(eax + 0x10);
    ecx = ZX8(MEM8(ecx + 2));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C73FA; /* jne: not equal / not zero */

loc_000C7360: ;
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    MEM8(ebp + 0x41) = 0xFF;
    MEM32(esp + 0x44) = ebx;
    if (CMP_LE(_fas, _fbs)) goto loc_000C7655; /* jle: less or equal (signed <=) */

loc_000C7372: ;
    SET_LO16(edi, ZX8(LO8(edx)));

loc_000C7376: ;
    RECOMP_BACKEDGE();
    ecx = ZX8(LO8(ebx));
    MEM8(ebp + 0x23) = LO8(ebx);
    edx = MEM32(esi + ecx * 4 + 0x10);
    eax = edi;
    MEM32(ebp + 0x24) = edx;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(MEM16(esi + 0xE)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), MEM16(esi + 0xE) (16-bit) */
    if (CMP_B(_fa, _fb)) goto loc_000C738D; /* jb: below (unsigned <) */

loc_000C738B: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_000C738D: ;
    edx = ZX8(MEM8(esi + 2));
    eax = ZX16(LO16(eax));
    _fa = ((int64_t)(int32_t)(edx) * (int64_t)(int32_t)(eax) != (int64_t)(int32_t)((uint32_t)(edx) * (uint32_t)(eax))); /* imul: CF = OF = the product did not fit */
    edx = (uint32_t)((int32_t)edx * (int32_t)eax);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + ecx;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = MEM32(esi + edx * 4 + 0x10);
    MEM32(ebp + 0x2C) = eax;
    ecx = MEM32(eax + 4);
    eax = MEM32(ebp + 4);
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x10) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x10 (8-bit) */
    MEM32(ebp + 0x30) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_000C73BB; /* je: equal / zero */

loc_000C73AE: ;
    edx = MEM32(ebp + 0x24);
    eax = MEM32(edx + 4);
    eax = eax >> 17;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_000C73E3; /* jne: not equal / not zero */

loc_000C73BB: ;
    ecx = MEM32(ebp + 0x2C);
    edx = MEM32(ecx + 4);
    edx = edx & 0x280;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x80) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0x80 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C73D8; /* jne: not equal / not zero */

loc_000C73CF: ;
    eax = ebp;
    PUSH32(esp, 0x000C73D6u); RECOMP_ABI_CALL_POP(0x000C7750u, sub_000C7750, 0u); /* call 0x000C7750 */

loc_000C73D6: ;
    goto loc_000C73E3;

loc_000C73D8: ;
    ebx = ebp;
    PUSH32(esp, 0x000C73DFu); RECOMP_ABI_CALL_POP(0x000C7660u, sub_000C7660, 0u); /* call 0x000C7660 */

loc_000C73DF: ;
    ebx = MEM32(esp + 0x44);

loc_000C73E3: ;
    eax = MEM32(esp + 0x48);
    ebx++;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, eax (32-bit) */
    MEM32(esp + 0x44) = ebx;
    if (CMP_L(_fas, _fbs)) goto loc_000C7376; /* jl: less (signed <) */

loc_000C73F0: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    _fb = (uint32_t)(0x2C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x2C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 16; return; /* ret 12 */

loc_000C73FA: ;
    _fa = (uint32_t)(MEM8(ebp + 0x1C)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 0x1C), LO8(ebx) (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000C7573; /* je: equal / zero */

loc_000C7403: ;
    ecx = MEM32(eax);
    ecx = ecx >> 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000C7573; /* je: equal / zero */

loc_000C7411: ;
    ecx = MEM32(eax + 0x10);
    ecx = ZX8(MEM8(ecx + 2));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C7573; /* je: equal / zero */

loc_000C7420: ;
    MEM8(ebp + 0x41) = 0;
    eax = MEM32(eax + 0x10);
    SET_LO8(ecx, MEM8(eax + 2));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_000C7435; /* jbe: below or equal (unsigned <=) */

loc_000C742E: ;
    eax = MEM32(eax + 0x10);
    SET_LO8(eax, MEM8(eax));
    goto loc_000C7437;

loc_000C7435: ;
    SET_LO8(eax, LO8(eax) | 0xFF);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */

loc_000C7437: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0xFF) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0xFF (8-bit) */
    MEM8(ebp + 0x23) = LO8(eax);
    if (CMP_EQ(_fa, _fb)) goto loc_000C74F1; /* je: equal / zero */

loc_000C7442: ;
    SET_LO16(ecx, ZX8(LO8(edx)));
    MEM16(esp + 0x44) = LO16(ecx);
    edi = 4;

loc_000C7450: ;
    RECOMP_BACKEDGE();
    ecx = ZX8(MEM8(ebp + 0x23));
    edx = MEM32(esi + ecx * 4 + 0x10);
    eax = MEM32(esp + 0x44);
    MEM32(ebp + 0x24) = edx;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(MEM16(esi + 0xE)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), MEM16(esi + 0xE) (16-bit) */
    if (CMP_B(_fa, _fb)) goto loc_000C7467; /* jb: below (unsigned <) */

loc_000C7465: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_000C7467: ;
    edx = ZX8(MEM8(esi + 2));
    eax = ZX16(LO16(eax));
    _fa = ((int64_t)(int32_t)(edx) * (int64_t)(int32_t)(eax) != (int64_t)(int32_t)((uint32_t)(edx) * (uint32_t)(eax))); /* imul: CF = OF = the product did not fit */
    edx = (uint32_t)((int32_t)edx * (int32_t)eax);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + ecx;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = MEM32(esi + edx * 4 + 0x10);
    MEM32(ebp + 0x2C) = eax;
    ecx = MEM32(eax + 4);
    eax = MEM32(ebp + 4);
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x10) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x10 (8-bit) */
    MEM32(ebp + 0x30) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_000C7495; /* je: equal / zero */

loc_000C7488: ;
    edx = MEM32(ebp + 0x24);
    eax = MEM32(edx + 4);
    eax = eax >> 17;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_000C749C; /* jne: not equal / not zero */

loc_000C7495: ;
    eax = ebp;
    PUSH32(esp, 0x000C749Cu); RECOMP_ABI_CALL_POP(0x000C7750u, sub_000C7750, 0u); /* call 0x000C7750 */

loc_000C749C: ;
    eax = MEM32(ebp + 0x24);
    MEM32(eax + 4) = MEM32(eax + 4) | edi;
    _fa = (uint32_t)(MEM32(eax + 4)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    SET_LO8(edx, MEM8(ebp + 0x41));
    ecx = MEM32(ebp + 0x18);
    ebx = MEM32(ecx + 0x10);
    ebx = MEM32(ebx + 0x10);
    eax = ZX8(LO8(edx));
    eax = eax + eax * 2;
    SET_LO8(eax, MEM8(ebx + eax * 2 + 2));
    _fb = (uint32_t)(LO8(edx)) & 0xFFu; _fbs = (int32_t)(int8_t)(_fb); /* add source, before the write */
    SET_LO8(eax, LO8(eax) + LO8(edx));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* add result */
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    MEM8(ebp + 0x41) = LO8(eax);
    ecx = MEM32(ecx + 0x10);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(MEM8(ecx + 2)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), MEM8(ecx + 2) (8-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_000C74D5; /* jae: above or equal (unsigned >=) */

loc_000C74C7: ;
    eax = ZX8(LO8(eax));
    edx = eax + eax * 2;
    eax = MEM32(ecx + 0x10);
    SET_LO8(eax, MEM8(eax + edx * 2));
    goto loc_000C74D7;

loc_000C74D5: ;
    SET_LO8(eax, LO8(eax) | 0xFF);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */

loc_000C74D7: ;
    MEM8(ebp + 0x23) = LO8(eax);
    PUSH32(esp, 0x000C74DFu); RECOMP_ABI_CALL_POP(0x000AACA0u, sub_000AACA0, 0u); /* call 0x000AACA0 */

loc_000C74DF: ;
    _fa = (uint32_t)(MEM8(ebp + 0x23)) & 0xFFu; _fb = (uint32_t)(0xFF) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(ebp + 0x23), 0xFF (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C7450; /* jne: not equal / not zero */

loc_000C74E9: ;
    SET_LO8(edx, MEM8(esp + 0x40));
    edi = MEM32(esp + 0x48);

loc_000C74F1: ;
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    MEM8(ebp + 0x41) = 0xFF;
    if (CMP_LE(_fas, _fbs)) goto loc_000C75D6; /* jle: less or equal (signed <=) */

loc_000C74FF: ;
    /* nop */

loc_000C7500: ;
    RECOMP_BACKEDGE();
    ecx = ZX8(LO8(ebx));
    MEM8(ebp + 0x23) = LO8(ebx);
    eax = MEM32(esi + ecx * 4 + 0x10);
    MEM32(ebp + 0x24) = eax;
    eax = MEM32(eax + 4);
    eax = eax >> 2;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_000C7560; /* jne: not equal / not zero */

loc_000C7517: ;
    SET_LO16(eax, ZX8(LO8(edx)));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(MEM16(esi + 0xE)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), MEM16(esi + 0xE) (16-bit) */
    if (CMP_B(_fa, _fb)) goto loc_000C7523; /* jb: below (unsigned <) */

loc_000C7521: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_000C7523: ;
    edx = ZX8(MEM8(esi + 2));
    eax = ZX16(LO16(eax));
    _fa = ((int64_t)(int32_t)(edx) * (int64_t)(int32_t)(eax) != (int64_t)(int32_t)((uint32_t)(edx) * (uint32_t)(eax))); /* imul: CF = OF = the product did not fit */
    edx = (uint32_t)((int32_t)edx * (int32_t)eax);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + ecx;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = MEM32(esi + edx * 4 + 0x10);
    MEM32(ebp + 0x2C) = eax;
    ecx = MEM32(eax + 4);
    eax = MEM32(ebp + 4);
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x10) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x10 (8-bit) */
    MEM32(ebp + 0x30) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_000C7551; /* je: equal / zero */

loc_000C7544: ;
    edx = MEM32(ebp + 0x24);
    eax = MEM32(edx + 4);
    eax = eax >> 17;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_000C755C; /* jne: not equal / not zero */

loc_000C7551: ;
    eax = ebp;
    PUSH32(esp, 0x000C7558u); RECOMP_ABI_CALL_POP(0x000C7750u, sub_000C7750, 0u); /* call 0x000C7750 */

loc_000C7558: ;
    edi = MEM32(esp + 0x48);

loc_000C755C: ;
    SET_LO8(edx, MEM8(esp + 0x40));

loc_000C7560: ;
    eax = MEM32(ebp + 0x24);
    ecx = MEM32(eax + 4);
    ecx = ecx & 0xFFFFFFFBu;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ebx++;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, edi (32-bit) */
    MEM32(eax + 4) = ecx;
    if (CMP_L(_fas, _fbs)) goto loc_000C7500; /* jl: less (signed <) */

loc_000C7571: ;
    goto loc_000C75D6;

loc_000C7573: ;
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    MEM8(ebp + 0x41) = 0xFF;
    if (CMP_LE(_fas, _fbs)) goto loc_000C75D6; /* jle: less or equal (signed <=) */

loc_000C757D: ;
    SET_LO16(edi, ZX8(LO8(edx)));

loc_000C7581: ;
    RECOMP_BACKEDGE();
    ecx = ZX8(LO8(ebx));
    MEM8(ebp + 0x23) = LO8(ebx);
    edx = MEM32(esi + ecx * 4 + 0x10);
    eax = edi;
    MEM32(ebp + 0x24) = edx;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(MEM16(esi + 0xE)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), MEM16(esi + 0xE) (16-bit) */
    if (CMP_B(_fa, _fb)) goto loc_000C7598; /* jb: below (unsigned <) */

loc_000C7596: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_000C7598: ;
    edx = ZX8(MEM8(esi + 2));
    eax = ZX16(LO16(eax));
    _fa = ((int64_t)(int32_t)(edx) * (int64_t)(int32_t)(eax) != (int64_t)(int32_t)((uint32_t)(edx) * (uint32_t)(eax))); /* imul: CF = OF = the product did not fit */
    edx = (uint32_t)((int32_t)edx * (int32_t)eax);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + ecx;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = MEM32(esi + edx * 4 + 0x10);
    MEM32(ebp + 0x2C) = eax;
    ecx = MEM32(eax + 4);
    eax = MEM32(ebp + 4);
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x10) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x10 (8-bit) */
    MEM32(ebp + 0x30) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_000C75C6; /* je: equal / zero */

loc_000C75B9: ;
    edx = MEM32(ebp + 0x24);
    eax = MEM32(edx + 4);
    eax = eax >> 17;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_000C75CD; /* jne: not equal / not zero */

loc_000C75C6: ;
    eax = ebp;
    PUSH32(esp, 0x000C75CDu); RECOMP_ABI_CALL_POP(0x000C7750u, sub_000C7750, 0u); /* call 0x000C7750 */

loc_000C75CD: ;
    eax = MEM32(esp + 0x48);
    ebx++;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, eax (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000C7581; /* jl: less (signed <) */

loc_000C75D6: ;
    _fa = (uint32_t)(MEM8(ebp + 4)) & 0xFFu; _fb = (uint32_t)(8) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 4), 8 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000C7655; /* je: equal / zero */

loc_000C75E0: ;
    eax = MEM32(0x2376EC);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C761A; /* je: equal / zero */

loc_000C75E9: ;
    eax = MEM32(0x2376F4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(0x2376EC) = 0;
    if (CMP_NE(_fa, _fb)) goto loc_000C761A; /* jne: not equal / not zero */

loc_000C75FC: ;
    ecx = MEM32(0x236AE0);
    eax = 0x2376E8;
    MEM32(ecx * 4 + 0x236AE8) = eax;
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2376F4) = eax;
    MEM32(0x236AE0) = ecx;

loc_000C761A: ;
    ecx = MEM32(0x23764C);
    eax = 0x1B02;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, eax (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C7655; /* je: equal / zero */

loc_000C7629: ;
    MEM32(0x23764C) = eax;
    eax = MEM32(0x237654);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C7655; /* jne: not equal / not zero */

loc_000C7637: ;
    ecx = MEM32(0x236AE0);
    eax = 0x237648;
    MEM32(ecx * 4 + 0x236AE8) = eax;
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237654) = eax;
    MEM32(0x236AE0) = ecx;

loc_000C7655: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    _fb = (uint32_t)(0x2C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x2C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 16; return; /* ret 12 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000C7660
 * Original: 0x000C7660 - 0x000C7746 (230 bytes, 69 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C7660(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C7660: ;
    eax = MEM32(ebx + 0x24);
    MEM32(ebx + 8) = 0;
    ecx = MEM32(eax + 4);
    ecx = ecx & 0x280;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x200) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0x200 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C7745; /* jne: not equal / not zero */

loc_000C767F: ;
    edx = MEM32(0x2387E8);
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
    eax = ebx;
    PUSH32(esp, 0x000C76B1u); RECOMP_ABI_CALL_POP(0x000AB2F0u, sub_000AB2F0, 0u); /* call 0x000AB2F0 */

loc_000C76B1: ;
    esi = ebx;
    PUSH32(esp, 0x000C76B8u); RECOMP_ABI_CALL_POP(0x000AB810u, sub_000AB810, 0u); /* call 0x000AB810 */

loc_000C76B8: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C7743; /* je: equal / zero */

loc_000C76C0: ;
    edi = ebx;
    PUSH32(esp, 0x000C76C7u); RECOMP_ABI_CALL_POP(0x000ABD50u, sub_000ABD50, 0u); /* call 0x000ABD50 */

loc_000C76C7: ;
    eax = MEM32(ebx + 0x2C);
    edx = MEM32(eax + 0x3C);
    MEM32(ebx + 0x5C) = edx;
    ecx = ZX16(MEM16(eax + 0x38));
    MEM32(ebx + 0x60) = ecx;
    esi = MEM32(eax + 0x24);
    PUSH32(esp, 0x000C76DFu); RECOMP_ABI_CALL_POP(0x00084FF0u, sub_00084FF0, 0u); /* call 0x00084FF0 */

loc_000C76DF: ;
    eax = MEM32(ebx + 0x2C);
    ecx = MEM32(eax + 0x28);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    esi = 5;
    if (CMP_EQ(_fa, _fb)) goto loc_000C7721; /* je: equal / zero */

loc_000C76EE: ;
    edx = MEM32(ecx + 8);
    MEM32(0x23876C) = edx;
    eax = MEM32(ebx + 0x2C);
    ecx = MEM32(eax + 0x28);
    eax = 0xAAAAAAABu;
    { uint64_t _r = (uint64_t)eax * (uint64_t)MEM32(ecx + 4);
      eax = (uint32_t)_r; edx = (uint32_t)(_r >> 32); }
    edx = edx >> 1;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, edx);
    edx = MEM32(ebx + 0x5C);
    PUSH32(esp, edx);
    MEM32(0x238768) = 0;
    PUSH32(esp, 0x000C771Bu); RECOMP_ABI_CALL_POP(0x00083190u, sub_00083190, 0u); /* call 0x00083190 */

loc_000C771B: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, edi);
    POP32(esp, esi);
    esp += 4; return; /* ret */

loc_000C7721: ;
    eax = MEM32(eax + 0x24);
    ecx = ZX16(MEM16(eax + 4));
    eax = 0x55555556;
    { int64_t _r = (int64_t)(int32_t)eax * (int64_t)(int32_t)ecx;
      eax = (uint32_t)_r; edx = (uint32_t)(_r >> 32); }
    ecx = edx;
    ecx = ecx >> 31;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + edx;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edx = MEM32(ebx + 0x60);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C7740u); RECOMP_ABI_CALL_POP(0x00083240u, sub_00083240, 0u); /* call 0x00083240 */

loc_000C7740: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000C7743: ;
    POP32(esp, edi);
    POP32(esp, esi);

loc_000C7745: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000C7750
 * Original: 0x000C7750 - 0x000C77D2 (130 bytes, 50 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C7750(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C7750: ;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = eax;
    eax = MEM32(edi + 0x2C);
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(edi + 8) = ebx;
    esi = ZX8(MEM8(eax + 2));
    eax = MEM32(eax + 4);
    eax = eax & 0x280;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x80) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x80 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C77A1; /* jne: not equal / not zero */

loc_000C7770: ;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, ebx (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_000C77CE; /* jle: less or equal (signed <=) */

loc_000C7774: ;
    RECOMP_BACKEDGE();
    edx = MEM32(edi + 0x2C);
    eax = ZX8(LO8(ebx));
    ecx = eax + eax * 2;
    eax = edx + ecx * 8 + 0x38;
    MEM8(edi + 0x40) = LO8(ebx);
    MEM32(edi + 0x3C) = eax;
    PUSH32(esp, 0x000C778Cu); RECOMP_ABI_CALL_POP(0x000AAB30u, sub_000AAB30, 0u); /* call 0x000AAB30 */

loc_000C778C: ;
    PUSH32(esp, 0x000C7791u); RECOMP_ABI_CALL_POP(0x000AD350u, sub_000AD350, 0u); /* call 0x000AD350 */

loc_000C7791: ;
    eax = edi;
    PUSH32(esp, 0x000C7798u); RECOMP_ABI_CALL_POP(0x000C77E0u, sub_000C77E0, 0u); /* call 0x000C77E0 */

loc_000C7798: ;
    ebx++;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, esi (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000C7774; /* jl: less (signed <) */

loc_000C779D: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

loc_000C77A1: ;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, ebx (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_000C77CE; /* jle: less or equal (signed <=) */

loc_000C77A5: ;
    RECOMP_BACKEDGE();
    edx = MEM32(edi + 0x2C);
    eax = ZX8(LO8(ebx));
    ecx = eax + eax * 2;
    eax = edx + ecx * 8 + 0x38;
    MEM8(edi + 0x40) = LO8(ebx);
    MEM32(edi + 0x3C) = eax;
    PUSH32(esp, 0x000C77BDu); RECOMP_ABI_CALL_POP(0x000AAB30u, sub_000AAB30, 0u); /* call 0x000AAB30 */

loc_000C77BD: ;
    PUSH32(esp, 0x000C77C2u); RECOMP_ABI_CALL_POP(0x000AD350u, sub_000AD350, 0u); /* call 0x000AD350 */

loc_000C77C2: ;
    eax = edi;
    PUSH32(esp, 0x000C77C9u); RECOMP_ABI_CALL_POP(0x000C78D0u, sub_000C78D0, 0u); /* call 0x000C78D0 */

loc_000C77C9: ;
    ebx++;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, esi (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000C77A5; /* jl: less (signed <) */

loc_000C77CE: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_000C77E0
 * Original: 0x000C77E0 - 0x000C78C4 (228 bytes, 67 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C77E0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C77E0: ;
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
    PUSH32(esp, 0x000C7814u); RECOMP_ABI_CALL_POP(0x000AB2F0u, sub_000AB2F0, 0u); /* call 0x000AB2F0 */

loc_000C7814: ;
    eax = MEM32(esi + 0x3C);
    ecx = MEM32(eax + 0xC);
    _fa = (uint32_t)(MEM8(ecx + 1)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(ecx + 1), 1 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C782C; /* jne: not equal / not zero */

loc_000C7820: ;
    eax = MEM32(0x2387E8);
    MEM32(eax + 4) = MEM32(eax + 4) | 0x10000000;
    _fa = (uint32_t)(MEM32(eax + 4)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */

loc_000C782C: ;
    eax = MEM32(0x2387E8);
    PUSH32(esp, 0x000C7836u); RECOMP_ABI_CALL_POP(0x000BAFE0u, sub_000BAFE0, 0u); /* call 0x000BAFE0 */

loc_000C7836: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C78C1; /* je: equal / zero */

loc_000C783E: ;
    edx = MEM32(0x2387E8);
    eax = MEM32(edx + 0x3C);
    SET_LO16(ecx, MEM16(eax + 0xC));
    MEM16(esi + 0x84) = LO16(ecx);
    edx = MEM32(0x2387E8);
    eax = MEM32(edx + 0x3C);
    ecx = MEM32(eax + 8);
    MEM32(esi + 0x80) = ecx;
    edx = MEM32(0x2387E8);
    eax = MEM32(edx + 0x3C);
    ecx = MEM32(eax);
    edi = esi;
    MEM32(0x238778) = ecx;
    PUSH32(esp, 0x000C787Cu); RECOMP_ABI_CALL_POP(0x000ABD50u, sub_000ABD50, 0u); /* call 0x000ABD50 */

loc_000C787C: ;
    eax = esi;
    PUSH32(esp, 0x000C7883u); RECOMP_ABI_CALL_POP(0x000AAA60u, sub_000AAA60, 0u); /* call 0x000AAA60 */

loc_000C7883: ;
    edi = MEM32(0x2387E8);
    PUSH32(esp, 0x000C788Eu); RECOMP_ABI_CALL_POP(0x00083B20u, sub_00083B20, 0u); /* call 0x00083B20 */

loc_000C788E: ;
    edx = MEM32(esi + 0x2C);
    eax = MEM32(edx + 0x28);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C78AE; /* je: equal / zero */

loc_000C7898: ;
    eax = MEM32(esi + 0x64);
    ecx = MEM32(esi + 0x5C);
    esi = MEM32(esi + 0x68);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000C78A8u); RECOMP_ABI_CALL_POP(0x00083190u, sub_00083190, 0u); /* call 0x00083190 */

loc_000C78A8: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, edi);
    POP32(esp, esi);
    esp += 4; return; /* ret */

loc_000C78AE: ;
    edx = MEM32(esi + 0x64);
    eax = MEM32(esi + 0x60);
    esi = MEM32(esi + 0x68);
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000C78BEu); RECOMP_ABI_CALL_POP(0x00083240u, sub_00083240, 0u); /* call 0x00083240 */

loc_000C78BE: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000C78C1: ;
    POP32(esp, edi);
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000C78D0
 * Original: 0x000C78D0 - 0x000C798E (190 bytes, 59 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C78D0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C78D0: ;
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
    PUSH32(esp, 0x000C7904u); RECOMP_ABI_CALL_POP(0x000AB2F0u, sub_000AB2F0, 0u); /* call 0x000AB2F0 */

loc_000C7904: ;
    eax = MEM32(0x2387E8);
    PUSH32(esp, 0x000C790Eu); RECOMP_ABI_CALL_POP(0x000BAFE0u, sub_000BAFE0, 0u); /* call 0x000BAFE0 */

loc_000C790E: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C798B; /* je: equal / zero */

loc_000C7912: ;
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
    edi = esi;
    MEM32(0x238778) = edx;
    PUSH32(esp, 0x000C794Du); RECOMP_ABI_CALL_POP(0x000ABD50u, sub_000ABD50, 0u); /* call 0x000ABD50 */

loc_000C794D: ;
    edi = MEM32(0x2387E8);
    PUSH32(esp, 0x000C7958u); RECOMP_ABI_CALL_POP(0x00083B20u, sub_00083B20, 0u); /* call 0x00083B20 */

loc_000C7958: ;
    eax = MEM32(esi + 0x2C);
    ecx = MEM32(eax + 0x28);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C7978; /* je: equal / zero */

loc_000C7962: ;
    ecx = MEM32(esi + 0x64);
    edx = MEM32(esi + 0x5C);
    esi = MEM32(esi + 0x68);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C7972u); RECOMP_ABI_CALL_POP(0x00083190u, sub_00083190, 0u); /* call 0x00083190 */

loc_000C7972: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, edi);
    POP32(esp, esi);
    esp += 4; return; /* ret */

loc_000C7978: ;
    eax = MEM32(esi + 0x64);
    ecx = MEM32(esi + 0x60);
    esi = MEM32(esi + 0x68);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000C7988u); RECOMP_ABI_CALL_POP(0x00083240u, sub_00083240, 0u); /* call 0x00083240 */

loc_000C7988: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000C798B: ;
    POP32(esp, edi);
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000C7990
 * Original: 0x000C7990 - 0x000C7996 (6 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C7990(void)
{

loc_000C7990: ;
    MEM32(0x1D6170) = eax;
    esp += 4; return; /* ret */

}

/**
 * sub_000C79A0
 * Original: 0x000C79A0 - 0x000C7A03 (99 bytes, 36 insns)
 * Category: game_render
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C79A0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C79A0: ;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x80) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0x80 (32-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_000C79C4; /* jae: above or equal (unsigned >=) */

loc_000C79A8: ;
    eax = MEM32(0x1D6170);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(MEM32(0x1D6174)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, MEM32(0x1D6174) (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_000C7A02; /* jb: below (unsigned <) */

loc_000C79B5: ;
    eax = MEM32(0x1D94D0);
    PUSH32(esp, eax);
    eax = eax >> 1;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, eax);
    PUSH32(esp, 0x000C79C3u); RECOMP_ABI_CALL_POP(0x001B7760u, sub_001B7760, 8u); /* call 0x001B7760 */

loc_000C79C3: ;
    esp += 4; return; /* ret */

loc_000C79C4: ;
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
    if (CMP_AE(_fa, _fb)) goto loc_000C79DF; /* jae: above or equal (unsigned >=) */

loc_000C79DC: ;
    eax = edx;
    esp += 4; return; /* ret */

loc_000C79DF: ;
    eax = MEM32(0x1D94D0);
    edx = eax;
    eax = eax >> 1;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = ecx * 4 + 0x204;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, eax (32-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_000C79F5; /* jbe: below or equal (unsigned <=) */

loc_000C79F3: ;
    eax = ecx;

loc_000C79F5: ;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edx (32-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_000C79FB; /* jbe: below or equal (unsigned <=) */

loc_000C79F9: ;
    edx = ecx;

loc_000C79FB: ;
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000C7A02u); RECOMP_ABI_CALL_POP(0x001B7760u, sub_001B7760, 8u); /* call 0x001B7760 */

loc_000C7A02: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000C7A10
 * Original: 0x000C7A10 - 0x000C7BF1 (481 bytes, 161 insns)
 * Category: game_render
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C7A10(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000C7A10: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x5C) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x5C (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000C7A21; /* jge: greater or equal (signed >=) */

loc_000C7A15: ;
    ecx = MEM32(eax * 4 + 0x207E50);
    g_seh_ebp = ebp; RECOMP_ITAIL(0x001BBA80u); return; /* manual tail jmp 0x001BBA80 */

loc_000C7A21: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x88) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x88 (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000C7A3D; /* jge: greater or equal (signed >=) */

loc_000C7A28: ;
    ecx = MEM32(eax * 4 + 0x207C20);
    MEM32(0x1D8620) = MEM32(0x1D8620) | ecx;
    _fa = (uint32_t)(MEM32(0x1D8620)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM32(eax * 4 + 0x1D8628) = edx;
    esp += 4; return; /* ret */

loc_000C7A3D: ;
    if (CMP_NE(_fa, _fb)) goto loc_000C7A5B; /* jne: not equal / not zero */

loc_000C7A3F: ;
    eax = MEM32(0x1D8618);
    MEM32(eax + 0x790) = edx;
    MEM32(0x1D8620) = MEM32(0x1D8620) | 0x4000;
    _fa = (uint32_t)(MEM32(0x1D8620)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM32(0x1D8848) = edx;
    esp += 4; return; /* ret */

loc_000C7A5B: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x89) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x89 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C7A69; /* jne: not equal / not zero */

loc_000C7A62: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C7A68u); RECOMP_ABI_CALL_POP(0x001BBA00u, sub_001BBA00, 4u); /* call 0x001BBA00 */

loc_000C7A68: ;
    esp += 4; return; /* ret */

loc_000C7A69: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x8A) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x8A (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C7A77; /* jne: not equal / not zero */

loc_000C7A70: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C7A76u); RECOMP_ABI_CALL_POP(0x001BB120u, sub_001BB120, 4u); /* call 0x001BB120 */

loc_000C7A76: ;
    esp += 4; return; /* ret */

loc_000C7A77: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x8B) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x8B (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C7A85; /* jne: not equal / not zero */

loc_000C7A7E: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C7A84u); RECOMP_ABI_CALL_POP(0x001BB930u, sub_001BB930, 4u); /* call 0x001BB930 */

loc_000C7A84: ;
    esp += 4; return; /* ret */

loc_000C7A85: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x8C) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x8C (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C7A93; /* jne: not equal / not zero */

loc_000C7A8C: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C7A92u); RECOMP_ABI_CALL(0x001BB980u, sub_001BB980); /* call 0x001BB980 */

loc_000C7A92: ;
    esp += 4; return; /* ret */

loc_000C7A93: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x8D) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x8D (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C7AA1; /* jne: not equal / not zero */

loc_000C7A9A: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C7AA0u); RECOMP_ABI_CALL(0x001BB9A0u, sub_001BB9A0); /* call 0x001BB9A0 */

loc_000C7AA0: ;
    esp += 4; return; /* ret */

loc_000C7AA1: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x8E) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x8E (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C7AAF; /* jne: not equal / not zero */

loc_000C7AA8: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C7AAEu); RECOMP_ABI_CALL_POP(0x001BB250u, sub_001BB250, 4u); /* call 0x001BB250 */

loc_000C7AAE: ;
    esp += 4; return; /* ret */

loc_000C7AAF: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x8F) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x8F (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C7ABD; /* jne: not equal / not zero */

loc_000C7AB6: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C7ABCu); RECOMP_ABI_CALL_POP(0x001BB2A0u, sub_001BB2A0, 4u); /* call 0x001BB2A0 */

loc_000C7ABC: ;
    esp += 4; return; /* ret */

loc_000C7ABD: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x90) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x90 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C7ACB; /* jne: not equal / not zero */

loc_000C7AC4: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C7ACAu); RECOMP_ABI_CALL_POP(0x001BB340u, sub_001BB340, 4u); /* call 0x001BB340 */

loc_000C7ACA: ;
    esp += 4; return; /* ret */

loc_000C7ACB: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x91) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x91 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C7AD9; /* jne: not equal / not zero */

loc_000C7AD2: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C7AD8u); RECOMP_ABI_CALL_POP(0x001BB3F0u, sub_001BB3F0, 4u); /* call 0x001BB3F0 */

loc_000C7AD8: ;
    esp += 4; return; /* ret */

loc_000C7AD9: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x93) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x93 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C7AE7; /* jne: not equal / not zero */

loc_000C7AE0: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C7AE6u); RECOMP_ABI_CALL_POP(0x001BB180u, sub_001BB180, 4u); /* call 0x001BB180 */

loc_000C7AE6: ;
    esp += 4; return; /* ret */

loc_000C7AE7: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x92) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x92 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C7AF5; /* jne: not equal / not zero */

loc_000C7AEE: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C7AF4u); RECOMP_ABI_CALL(0x001BB200u, sub_001BB200); /* call 0x001BB200 */

loc_000C7AF4: ;
    esp += 4; return; /* ret */

loc_000C7AF5: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x94) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x94 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C7B03; /* jne: not equal / not zero */

loc_000C7AFC: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C7B02u); RECOMP_ABI_CALL_POP(0x001BB470u, sub_001BB470, 4u); /* call 0x001BB470 */

loc_000C7B02: ;
    esp += 4; return; /* ret */

loc_000C7B03: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x95) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x95 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C7B11; /* jne: not equal / not zero */

loc_000C7B0A: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C7B10u); RECOMP_ABI_CALL_POP(0x001BB740u, sub_001BB740, 4u); /* call 0x001BB740 */

loc_000C7B10: ;
    esp += 4; return; /* ret */

loc_000C7B11: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x96) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x96 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C7B1F; /* jne: not equal / not zero */

loc_000C7B18: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C7B1Eu); RECOMP_ABI_CALL_POP(0x001BB8D0u, sub_001BB8D0, 4u); /* call 0x001BB8D0 */

loc_000C7B1E: ;
    esp += 4; return; /* ret */

loc_000C7B1F: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x97) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x97 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C7B2D; /* jne: not equal / not zero */

loc_000C7B26: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C7B2Cu); RECOMP_ABI_CALL_POP(0x001BB0A0u, sub_001BB0A0, 4u); /* call 0x001BB0A0 */

loc_000C7B2C: ;
    esp += 4; return; /* ret */

loc_000C7B2D: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x98) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x98 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C7B3B; /* jne: not equal / not zero */

loc_000C7B34: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C7B3Au); RECOMP_ABI_CALL_POP(0x001BB850u, sub_001BB850, 4u); /* call 0x001BB850 */

loc_000C7B3A: ;
    esp += 4; return; /* ret */

loc_000C7B3B: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x99) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x99 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C7B49; /* jne: not equal / not zero */

loc_000C7B42: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C7B48u); RECOMP_ABI_CALL_POP(0x001BB890u, sub_001BB890, 4u); /* call 0x001BB890 */

loc_000C7B48: ;
    esp += 4; return; /* ret */

loc_000C7B49: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x9A) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x9A (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C7B57; /* jne: not equal / not zero */

loc_000C7B50: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C7B56u); RECOMP_ABI_CALL_POP(0x001BB7F0u, sub_001BB7F0, 4u); /* call 0x001BB7F0 */

loc_000C7B56: ;
    esp += 4; return; /* ret */

loc_000C7B57: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x9B) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x9B (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C7B65; /* jne: not equal / not zero */

loc_000C7B5E: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C7B64u); RECOMP_ABI_CALL_POP(0x001BB820u, sub_001BB820, 4u); /* call 0x001BB820 */

loc_000C7B64: ;
    esp += 4; return; /* ret */

loc_000C7B65: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x9C) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x9C (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C7B73; /* jne: not equal / not zero */

loc_000C7B6C: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C7B72u); RECOMP_ABI_CALL_POP(0x001BB0E0u, sub_001BB0E0, 4u); /* call 0x001BB0E0 */

loc_000C7B72: ;
    esp += 4; return; /* ret */

loc_000C7B73: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x9D) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x9D (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C7B81; /* jne: not equal / not zero */

loc_000C7B7A: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C7B80u); RECOMP_ABI_CALL_POP(0x001BB4D0u, sub_001BB4D0, 4u); /* call 0x001BB4D0 */

loc_000C7B80: ;
    esp += 4; return; /* ret */

loc_000C7B81: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x9E) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x9E (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C7B8F; /* jne: not equal / not zero */

loc_000C7B88: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C7B8Eu); RECOMP_ABI_CALL_POP(0x001BB8B0u, sub_001BB8B0, 4u); /* call 0x001BB8B0 */

loc_000C7B8E: ;
    esp += 4; return; /* ret */

loc_000C7B8F: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x9F) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x9F (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C7B9D; /* jne: not equal / not zero */

loc_000C7B96: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C7B9Cu); RECOMP_ABI_CALL_POP(0x001BB540u, sub_001BB540, 4u); /* call 0x001BB540 */

loc_000C7B9C: ;
    esp += 4; return; /* ret */

loc_000C7B9D: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xA0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xA0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C7BAB; /* jne: not equal / not zero */

loc_000C7BA4: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C7BAAu); RECOMP_ABI_CALL_POP(0x001BB5C0u, sub_001BB5C0, 4u); /* call 0x001BB5C0 */

loc_000C7BAA: ;
    esp += 4; return; /* ret */

loc_000C7BAB: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xA1) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xA1 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C7BB9; /* jne: not equal / not zero */

loc_000C7BB2: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C7BB8u); RECOMP_ABI_CALL_POP(0x001BB600u, sub_001BB600, 4u); /* call 0x001BB600 */

loc_000C7BB8: ;
    esp += 4; return; /* ret */

loc_000C7BB9: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xA2) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xA2 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C7BC7; /* jne: not equal / not zero */

loc_000C7BC0: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C7BC6u); RECOMP_ABI_CALL_POP(0x001BB670u, sub_001BB670, 4u); /* call 0x001BB670 */

loc_000C7BC6: ;
    esp += 4; return; /* ret */

loc_000C7BC7: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xA3) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xA3 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C7BD5; /* jne: not equal / not zero */

loc_000C7BCE: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C7BD4u); RECOMP_ABI_CALL_POP(0x001BB6E0u, sub_001BB6E0, 4u); /* call 0x001BB6E0 */

loc_000C7BD4: ;
    esp += 4; return; /* ret */

loc_000C7BD5: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xA4) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xA4 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C7BE3; /* jne: not equal / not zero */

loc_000C7BDC: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C7BE2u); RECOMP_ABI_CALL_POP(0x001BB700u, sub_001BB700, 4u); /* call 0x001BB700 */

loc_000C7BE2: ;
    esp += 4; return; /* ret */

loc_000C7BE3: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xA5) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xA5 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C7BF0; /* jne: not equal / not zero */

loc_000C7BEA: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C7BF0u); RECOMP_ABI_CALL_POP(0x001BB720u, sub_001BB720, 4u); /* call 0x001BB720 */

loc_000C7BF0: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000C7C00
 * Original: 0x000C7C00 - 0x000C7C91 (145 bytes, 57 insns)
 * Category: game_render
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C7C00(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C7C00: ;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0xC) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0xC (32-bit) */
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    ebx = ecx;
    if (CMP_GE(_fas, _fbs)) goto loc_000C7C2F; /* jge: greater or equal (signed >=) */

loc_000C7C09: ;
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

loc_000C7C2F: ;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x16) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0x16 (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000C7C58; /* jge: greater or equal (signed >=) */

loc_000C7C34: ;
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

loc_000C7C58: ;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0x1C (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C7C68; /* jne: not equal / not zero */

loc_000C7C5D: ;
    PUSH32(esp, ebx);
    esi = eax;
    PUSH32(esp, 0x000C7C65u); RECOMP_ABI_CALL_POP(0x001BBB00u, sub_001BBB00, 4u); /* call 0x001BBB00 */

loc_000C7C65: ;
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

loc_000C7C68: ;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x1D) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0x1D (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C7C75; /* jne: not equal / not zero */

loc_000C7C6D: ;
    PUSH32(esp, 0x000C7C72u); RECOMP_ABI_CALL_POP(0x001BBC80u, sub_001BBC80, 0u); /* call 0x001BBC80 */

loc_000C7C72: ;
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

loc_000C7C75: ;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x1E) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0x1E (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C7C82; /* jne: not equal / not zero */

loc_000C7C7A: ;
    PUSH32(esp, 0x000C7C7Fu); RECOMP_ABI_CALL_POP(0x001BBCD0u, sub_001BBCD0, 0u); /* call 0x001BBCD0 */

loc_000C7C7F: ;
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

loc_000C7C82: ;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x1B) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0x1B (32-bit) */
    if (CMP_G(_fas, _fbs)) goto loc_000C7C8E; /* jg: greater (signed >) */

loc_000C7C87: ;
    PUSH32(esp, ebx);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C7C8Eu); RECOMP_ABI_CALL_POP(0x001BBC10u, sub_001BBC10, 8u); /* call 0x001BBC10 */

loc_000C7C8E: ;
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_000C7CA0
 * Original: 0x000C7CA0 - 0x000C7CDA (58 bytes, 20 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C7CA0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C7CA0: ;
    eax = eax << 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = eax + ecx + 0x98;
    eax = MEM32(esp + 4);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 8;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edx = 4;
    PUSH32(esp, esi);

loc_000C7CB7: ;
    RECOMP_BACKEDGE();
    esi = MEM32(eax + -8);
    MEM32(ecx + -16) = esi;
    esi = MEM32(eax + -4);
    MEM32(ecx) = esi;
    esi = MEM32(eax);
    MEM32(ecx + 0x10) = esi;
    esi = MEM32(eax + 4);
    MEM32(ecx + 0x20) = esi;
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x10;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edx--;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_000C7CB7; /* jne: not equal / not zero */

loc_000C7CD6: ;
    POP32(esp, esi);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000C7CE0
 * Original: 0x000C7CE0 - 0x000C7D80 (160 bytes, 58 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C7CE0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000C7CE0: ;
    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esi + 0x18) = eax;
    MEM32(esi + 4) = 0x40;
    MEM32(esi + 0xC) = ebx;
    MEM32(esi + 0x10) = ebx;
    MEM8(esi + 0x41) = 0xFF;
    MEM32(esi + 0x54) = 0x3F800000;
    ecx = MEM32(eax);
    MEM32(esi + 0x1C) = ecx;
    SET_LO16(edx, MEM16(eax + 0x28));
    PUSH32(esp, ebp);
    MEM16(esi + 0x20) = LO16(edx);
    SET_LO16(ebp, ZX8(MEM8(eax + 0x1B)));
    PUSH32(esp, edi);
    edi = MEM32(eax + 4);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C7D1F; /* je: equal / zero */

loc_000C7D1A: ;
    SET_LO8(eax, MEM8(edi + 2));
    goto loc_000C7D21;

loc_000C7D1F: ;
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */

loc_000C7D21: ;
    eax = ZX8(LO8(eax));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebx (32-bit) */
    MEM32(esp + 0xC) = eax;
    if (CMP_LE(_fas, _fbs)) goto loc_000C7D7B; /* jle: less or equal (signed <=) */

loc_000C7D2C: ;
    /* nop */

loc_000C7D30: ;
    RECOMP_BACKEDGE();
    eax = ZX8(LO8(ebx));
    MEM8(esi + 0x23) = LO8(ebx);
    ecx = MEM32(edi + eax * 4 + 0x10);
    MEM32(esi + 0x24) = ecx;
    _fa = (uint32_t)(LO16(ebp)) & 0xFFFFu; _fb = (uint32_t)(MEM16(edi + 0xE)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ebp), MEM16(edi + 0xE) (16-bit) */
    ecx = ebp;
    if (CMP_B(_fa, _fb)) goto loc_000C7D47; /* jb: below (unsigned <) */

loc_000C7D45: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_000C7D47: ;
    edx = ZX8(MEM8(edi + 2));
    ecx = ZX16(LO16(ecx));
    _fa = ((int64_t)(int32_t)(edx) * (int64_t)(int32_t)(ecx) != (int64_t)(int32_t)((uint32_t)(edx) * (uint32_t)(ecx))); /* imul: CF = OF = the product did not fit */
    edx = (uint32_t)((int32_t)edx * (int32_t)ecx);
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + eax;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = MEM32(edi + edx * 4 + 0x10);
    MEM32(esi + 0x2C) = eax;
    eax = MEM32(eax + 4);
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 2 (8-bit) */
    MEM32(esi + 0x30) = eax;
    PUSH32(esp, esi);
    if (TEST_Z(_fa, _fb)) goto loc_000C7D6D; /* je: equal / zero */

loc_000C7D66: ;
    PUSH32(esp, 0x000C7D6Bu); RECOMP_ABI_CALL_POP(0x000C7E20u, sub_000C7E20, 4u); /* call 0x000C7E20 */

loc_000C7D6B: ;
    goto loc_000C7D72;

loc_000C7D6D: ;
    PUSH32(esp, 0x000C7D72u); RECOMP_ABI_CALL_POP(0x000C7F40u, sub_000C7F40, 4u); /* call 0x000C7F40 */

loc_000C7D72: ;
    eax = MEM32(esp + 0xC);
    ebx++;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, eax (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000C7D30; /* jl: less (signed <) */

loc_000C7D7B: ;
    POP32(esp, edi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_000C7D80
 * Original: 0x000C7D80 - 0x000C7E15 (149 bytes, 54 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C7D80(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000C7D80: ;
    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    MEM32(esi + 0x18) = eax;
    MEM32(esi + 4) = 0x80;
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esi + 0xC) = ebx;
    MEM32(esi + 0x10) = ecx;
    MEM8(esi + 0x41) = 0xFF;
    MEM32(esi + 0x54) = 0x3F800000;
    edx = MEM32(eax);
    MEM32(esi + 0x1C) = edx;
    SET_LO16(ecx, MEM16(eax + 0x28));
    PUSH32(esp, ebp);
    MEM16(esi + 0x20) = LO16(ecx);
    SET_LO16(ebp, ZX8(MEM8(eax + 0x1B)));
    PUSH32(esp, edi);
    edi = MEM32(eax + 4);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C7DBF; /* je: equal / zero */

loc_000C7DBA: ;
    SET_LO8(eax, MEM8(edi + 2));
    goto loc_000C7DC1;

loc_000C7DBF: ;
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */

loc_000C7DC1: ;
    eax = ZX8(LO8(eax));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebx (32-bit) */
    MEM32(esp + 0xC) = eax;
    if (CMP_LE(_fas, _fbs)) goto loc_000C7E10; /* jle: less or equal (signed <=) */

loc_000C7DCC: ;
    /* nop */

loc_000C7DD0: ;
    RECOMP_BACKEDGE();
    eax = ZX8(LO8(ebx));
    MEM8(esi + 0x23) = LO8(ebx);
    edx = MEM32(edi + eax * 4 + 0x10);
    MEM32(esi + 0x24) = edx;
    _fa = (uint32_t)(LO16(ebp)) & 0xFFFFu; _fb = (uint32_t)(MEM16(edi + 0xE)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ebp), MEM16(edi + 0xE) (16-bit) */
    ecx = ebp;
    if (CMP_B(_fa, _fb)) goto loc_000C7DE7; /* jb: below (unsigned <) */

loc_000C7DE5: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_000C7DE7: ;
    edx = ZX8(MEM8(edi + 2));
    ecx = ZX16(LO16(ecx));
    _fa = ((int64_t)(int32_t)(edx) * (int64_t)(int32_t)(ecx) != (int64_t)(int32_t)((uint32_t)(edx) * (uint32_t)(ecx))); /* imul: CF = OF = the product did not fit */
    edx = (uint32_t)((int32_t)edx * (int32_t)ecx);
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + eax;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = MEM32(edi + edx * 4 + 0x10);
    MEM32(esi + 0x2C) = eax;
    edx = MEM32(eax + 4);
    eax = esi;
    MEM32(esi + 0x30) = edx;
    PUSH32(esp, 0x000C7E07u); RECOMP_ABI_CALL_POP(0x000C7750u, sub_000C7750, 0u); /* call 0x000C7750 */

loc_000C7E07: ;
    eax = MEM32(esp + 0xC);
    ebx++;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, eax (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000C7DD0; /* jl: less (signed <) */

loc_000C7E10: ;
    POP32(esp, edi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_000C7E20
 * Original: 0x000C7E20 - 0x000C7F3F (287 bytes, 83 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: standard_frame
 */
void sub_000C7E20(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C7E20: ;
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 8);
    MEM32(ebp + 8) = 0;
    edx = MEM32(0x2387E8);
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
    PUSH32(esp, 0x000C7E5Du); RECOMP_ABI_CALL_POP(0x000AB2F0u, sub_000AB2F0, 0u); /* call 0x000AB2F0 */

loc_000C7E5D: ;
    eax = MEM32(0x2387E8);
    PUSH32(esp, 0x000C7E67u); RECOMP_ABI_CALL_POP(0x000BAFE0u, sub_000BAFE0, 0u); /* call 0x000BAFE0 */

loc_000C7E67: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C7F3A; /* je: equal / zero */

loc_000C7E6F: ;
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
    PUSH32(esp, esi);
    edi = ebp;
    MEM32(0x238778) = edx;
    PUSH32(esp, 0x000C7EABu); RECOMP_ABI_CALL_POP(0x000ABD50u, sub_000ABD50, 0u); /* call 0x000ABD50 */

loc_000C7EAB: ;
    PUSH32(esp, 0x000C7EB0u); RECOMP_ABI_CALL_POP(0x000C8070u, sub_000C8070, 0u); /* call 0x000C8070 */

loc_000C7EB0: ;
    edi = MEM32(0x2387E8);
    PUSH32(esp, 0x000C7EBBu); RECOMP_ABI_CALL_POP(0x00083B20u, sub_00083B20, 0u); /* call 0x00083B20 */

loc_000C7EBB: ;
    eax = MEM32(ebp + 0x2C);
    ecx = MEM32(eax + 0x3C);
    MEM32(ebp + 0x5C) = ecx;
    edx = ZX16(MEM16(eax + 0x38));
    MEM32(ebp + 0x60) = edx;
    esi = MEM32(eax + 0x24);
    PUSH32(esp, 0x000C7ED3u); RECOMP_ABI_CALL_POP(0x00084FF0u, sub_00084FF0, 0u); /* call 0x00084FF0 */

loc_000C7ED3: ;
    eax = MEM32(ebp + 0x2C);
    ecx = MEM32(eax + 0x28);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    esi = 5;
    if (CMP_EQ(_fa, _fb)) goto loc_000C7F17; /* je: equal / zero */

loc_000C7EE2: ;
    eax = MEM32(ecx + 8);
    MEM32(0x23876C) = eax;
    eax = MEM32(ebp + 0x2C);
    ecx = MEM32(eax + 0x28);
    eax = 0xAAAAAAABu;
    { uint64_t _r = (uint64_t)eax * (uint64_t)MEM32(ecx + 4);
      eax = (uint32_t)_r; edx = (uint32_t)(_r >> 32); }
    edx = edx >> 1;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, edx);
    edx = MEM32(ebp + 0x5C);
    PUSH32(esp, edx);
    MEM32(0x238768) = 0;
    PUSH32(esp, 0x000C7F0Eu); RECOMP_ABI_CALL_POP(0x00083190u, sub_00083190, 0u); /* call 0x00083190 */

loc_000C7F0E: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, esi);
    POP32(esp, edi);
    POP32(esp, ebp);
    esp += 8; return; /* ret 4 */

loc_000C7F17: ;
    eax = MEM32(eax + 0x24);
    ecx = ZX16(MEM16(eax + 4));
    eax = 0x55555556;
    { int64_t _r = (int64_t)(int32_t)eax * (int64_t)(int32_t)ecx;
      eax = (uint32_t)_r; edx = (uint32_t)(_r >> 32); }
    ecx = edx;
    ecx = ecx >> 31;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + edx;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edx = MEM32(ebp + 0x60);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C7F36u); RECOMP_ABI_CALL_POP(0x00083240u, sub_00083240, 0u); /* call 0x00083240 */

loc_000C7F36: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, esi);

loc_000C7F3A: ;
    POP32(esp, edi);
    POP32(esp, ebp);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000C7F40
 * Original: 0x000C7F40 - 0x000C806B (299 bytes, 88 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C7F40(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000C7F40: ;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0xC);
    eax = MEM32(ebp + 0x2C);
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(ebp + 8) = ebx;
    eax = ZX8(MEM8(eax + 2));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebx (32-bit) */
    MEM32(esp + 0xC) = eax;
    if (CMP_LE(_fas, _fbs)) goto loc_000C8066; /* jle: less or equal (signed <=) */

loc_000C7F5E: ;
    PUSH32(esp, esi);
    PUSH32(esp, edi);

loc_000C7F60: ;
    RECOMP_BACKEDGE();
    edx = MEM32(ebp + 0x2C);
    eax = ZX8(LO8(ebx));
    ecx = eax + eax * 2;
    eax = edx + ecx * 8 + 0x38;
    edi = ebp;
    MEM8(ebp + 0x40) = LO8(ebx);
    MEM32(ebp + 0x3C) = eax;
    PUSH32(esp, 0x000C7F7Au); RECOMP_ABI_CALL_POP(0x000AAB30u, sub_000AAB30, 0u); /* call 0x000AAB30 */

loc_000C7F7A: ;
    PUSH32(esp, 0x000C7F7Fu); RECOMP_ABI_CALL_POP(0x000AD350u, sub_000AD350, 0u); /* call 0x000AD350 */

loc_000C7F7F: ;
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
    PUSH32(esp, 0x000C7FAFu); RECOMP_ABI_CALL_POP(0x000AB2F0u, sub_000AB2F0, 0u); /* call 0x000AB2F0 */

loc_000C7FAF: ;
    ecx = MEM32(ebp + 0x3C);
    edx = MEM32(ecx + 0xC);
    _fa = (uint32_t)(MEM8(edx + 1)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(edx + 1), 1 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C7FC7; /* jne: not equal / not zero */

loc_000C7FBB: ;
    eax = MEM32(0x2387E8);
    MEM32(eax + 4) = MEM32(eax + 4) | 0x10000000;
    _fa = (uint32_t)(MEM32(eax + 4)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */

loc_000C7FC7: ;
    eax = MEM32(0x2387E8);
    PUSH32(esp, 0x000C7FD1u); RECOMP_ABI_CALL_POP(0x000BAFE0u, sub_000BAFE0, 0u); /* call 0x000BAFE0 */

loc_000C7FD1: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C8057; /* je: equal / zero */

loc_000C7FD9: ;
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
    PUSH32(esp, 0x000C8014u); RECOMP_ABI_CALL_POP(0x000ABD50u, sub_000ABD50, 0u); /* call 0x000ABD50 */

loc_000C8014: ;
    eax = ebp;
    PUSH32(esp, 0x000C801Bu); RECOMP_ABI_CALL_POP(0x000AAA60u, sub_000AAA60, 0u); /* call 0x000AAA60 */

loc_000C801B: ;
    PUSH32(esp, 0x000C8020u); RECOMP_ABI_CALL_POP(0x000C8070u, sub_000C8070, 0u); /* call 0x000C8070 */

loc_000C8020: ;
    edi = MEM32(0x2387E8);
    PUSH32(esp, 0x000C802Bu); RECOMP_ABI_CALL_POP(0x00083B20u, sub_00083B20, 0u); /* call 0x00083B20 */

loc_000C802B: ;
    eax = MEM32(ebp + 0x2C);
    ecx = MEM32(eax + 0x28);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    esi = MEM32(ebp + 0x68);
    if (CMP_EQ(_fa, _fb)) goto loc_000C8047; /* je: equal / zero */

loc_000C8038: ;
    ecx = MEM32(ebp + 0x64);
    edx = MEM32(ebp + 0x5C);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C8045u); RECOMP_ABI_CALL_POP(0x00083190u, sub_00083190, 0u); /* call 0x00083190 */

loc_000C8045: ;
    goto loc_000C8054;

loc_000C8047: ;
    eax = MEM32(ebp + 0x64);
    ecx = MEM32(ebp + 0x60);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000C8054u); RECOMP_ABI_CALL_POP(0x00083240u, sub_00083240, 0u); /* call 0x00083240 */

loc_000C8054: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000C8057: ;
    eax = MEM32(esp + 0x14);
    ebx++;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, eax (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000C7F60; /* jl: less (signed <) */

loc_000C8064: ;
    POP32(esp, edi);
    POP32(esp, esi);

loc_000C8066: ;
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000C8070
 * Original: 0x000C8070 - 0x000C8678 (1544 bytes, 366 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C8070(void)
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

loc_000C8070: ;
    _fb = (uint32_t)(0x20) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x20;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x2387E8);
    ecx = MEM32(eax + 0x3C);
    edx = MEM32(ecx + 8);
    eax = (uint32_t)(int32_t)SMEM8(edx + 0x36);
    _fb = (uint32_t)(0x60) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x60;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xDF) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xDF (32-bit) */
    MEM32(esp) = eax;
    if (CMP_EQ(_fa, _fb)) goto loc_000C865C; /* je: equal / zero */

loc_000C8093: ;
    ecx = MEM32(0x238794);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(0x22DDC8);
    eax = MEM32(ebp + 0x2B0);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    ebx = 1;
    if (CMP_EQ(_fa, _fb)) goto loc_000C80E4; /* je: equal / zero */

loc_000C80B2: ;
    MEM32(0x238794) = eax;
    eax = MEM32(0x23879C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM16(0x238792) = LO16(ebx);
    if (CMP_NE(_fa, _fb)) goto loc_000C80E4; /* jne: not equal / not zero */

loc_000C80C7: ;
    eax = MEM32(0x23877C);
    ecx = 0x238790;
    MEM32(eax * 4 + 0x238780) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x23879C) = ecx;
    MEM32(0x23877C) = eax;

loc_000C80E4: ;
    eax = MEM32(0x237B14);
    ecx = 2;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C8121; /* je: equal / zero */

loc_000C80F2: ;
    eax = MEM32(0x237B1C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(0x237B14) = ecx;
    if (CMP_NE(_fa, _fb)) goto loc_000C8121; /* jne: not equal / not zero */

loc_000C8101: ;
    esi = MEM32(0x23784C);
    eax = 0x237B10;
    MEM32(esi * 4 + 0x237850) = eax;
    esi++;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237B1C) = eax;
    MEM32(0x23784C) = esi;
    goto loc_000C8127;

loc_000C8121: ;
    esi = MEM32(0x23784C);

loc_000C8127: ;
    _fa = (uint32_t)(MEM32(0x237B34)) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237B34), ecx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C8156; /* je: equal / zero */

loc_000C812F: ;
    eax = MEM32(0x237B3C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(0x237B34) = ecx;
    if (CMP_NE(_fa, _fb)) goto loc_000C8156; /* jne: not equal / not zero */

loc_000C813E: ;
    eax = 0x237B30;
    MEM32(esi * 4 + 0x237850) = eax;
    esi++;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237B3C) = eax;
    MEM32(0x23784C) = esi;

loc_000C8156: ;
    eax = MEM32(0x237B44);
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C8187; /* je: equal / zero */

loc_000C8161: ;
    _fa = (uint32_t)(MEM32(0x237B4C)) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237B4C), ecx (32-bit) */
    MEM32(0x237B44) = ecx;
    if (CMP_NE(_fa, _fb)) goto loc_000C8187; /* jne: not equal / not zero */

loc_000C816F: ;
    eax = 0x237B40;
    MEM32(esi * 4 + 0x237850) = eax;
    esi++;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237B4C) = eax;
    MEM32(0x23784C) = esi;

loc_000C8187: ;
    _fa = (uint32_t)(MEM32(0x237B54)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237B54), ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C81B5; /* je: equal / zero */

loc_000C818F: ;
    _fa = (uint32_t)(MEM32(0x237B5C)) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237B5C), ecx (32-bit) */
    MEM32(0x237B54) = ebx;
    if (CMP_NE(_fa, _fb)) goto loc_000C81B5; /* jne: not equal / not zero */

loc_000C819D: ;
    eax = 0x237B50;
    MEM32(esi * 4 + 0x237850) = eax;
    esi++;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237B5C) = eax;
    MEM32(0x23784C) = esi;

loc_000C81B5: ;
    _fa = (uint32_t)(MEM32(0x237A94)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237A94), ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C81E3; /* je: equal / zero */

loc_000C81BD: ;
    _fa = (uint32_t)(MEM32(0x237A9C)) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237A9C), ecx (32-bit) */
    MEM32(0x237A94) = ebx;
    if (CMP_NE(_fa, _fb)) goto loc_000C81E3; /* jne: not equal / not zero */

loc_000C81CB: ;
    eax = 0x237A90;
    MEM32(esi * 4 + 0x237850) = eax;
    esi++;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237A9C) = eax;
    MEM32(0x23784C) = esi;

loc_000C81E3: ;
    _fa = (uint32_t)(MEM32(0x237A84)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237A84), ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C8211; /* je: equal / zero */

loc_000C81EB: ;
    _fa = (uint32_t)(MEM32(0x237A8C)) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237A8C), ecx (32-bit) */
    MEM32(0x237A84) = ebx;
    if (CMP_NE(_fa, _fb)) goto loc_000C8211; /* jne: not equal / not zero */

loc_000C81F9: ;
    eax = 0x237A80;
    MEM32(esi * 4 + 0x237850) = eax;
    esi++;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237A8C) = eax;
    MEM32(0x23784C) = esi;

loc_000C8211: ;
    _fa = (uint32_t)(MEM32(0x237AA4)) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237AA4), ecx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C823F; /* je: equal / zero */

loc_000C8219: ;
    _fa = (uint32_t)(MEM32(0x237AAC)) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237AAC), ecx (32-bit) */
    MEM32(0x237AA4) = ecx;
    if (CMP_NE(_fa, _fb)) goto loc_000C823F; /* jne: not equal / not zero */

loc_000C8227: ;
    eax = 0x237AA0;
    MEM32(esi * 4 + 0x237850) = eax;
    esi++;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237AAC) = eax;
    MEM32(0x23784C) = esi;

loc_000C823F: ;
    edx = MEM32(0x237C24);
    eax = 0xFFFFFF;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, eax (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C8273; /* je: equal / zero */

loc_000C824E: ;
    MEM32(0x237C24) = eax;
    _fa = (uint32_t)(MEM32(0x237C2C)) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237C2C), ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C8273; /* jne: not equal / not zero */

loc_000C825B: ;
    eax = 0x237C20;
    MEM32(esi * 4 + 0x237850) = eax;
    esi++;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237C2C) = eax;
    MEM32(0x23784C) = esi;

loc_000C8273: ;
    eax = MEM32(0x237A54);
    edi = 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C82A7; /* je: equal / zero */

loc_000C8281: ;
    _fa = (uint32_t)(MEM32(0x237A5C)) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237A5C), ecx (32-bit) */
    MEM32(0x237A54) = edi;
    if (CMP_NE(_fa, _fb)) goto loc_000C82A7; /* jne: not equal / not zero */

loc_000C828F: ;
    eax = 0x237A50;
    MEM32(esi * 4 + 0x237850) = eax;
    esi++;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237A5C) = eax;
    MEM32(0x23784C) = esi;

loc_000C82A7: ;
    _fa = (uint32_t)(MEM32(0x237A64)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237A64), edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C82D5; /* je: equal / zero */

loc_000C82AF: ;
    _fa = (uint32_t)(MEM32(0x237A6C)) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237A6C), ecx (32-bit) */
    MEM32(0x237A64) = edi;
    if (CMP_NE(_fa, _fb)) goto loc_000C82D5; /* jne: not equal / not zero */

loc_000C82BD: ;
    eax = 0x237A60;
    MEM32(esi * 4 + 0x237850) = eax;
    esi++;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237A6C) = eax;
    MEM32(0x23784C) = esi;

loc_000C82D5: ;
    SET_LO8(eax, MEM8(0x241942));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    eax = 0x9C;
    if (CMP_EQ(_fa, _fb)) goto loc_000C8660; /* je: equal / zero */

loc_000C82E7: ;
    ecx = 0x203;
    PUSH32(esp, 0x000C82F1u); RECOMP_ABI_CALL_POP(0x00080120u, sub_00080120, 0u); /* call 0x00080120 */

loc_000C82F1: ;
    ecx = MEM32(ebp + 0x2B4);
    eax = ebx;
    PUSH32(esp, 0x000C82FEu); RECOMP_ABI_CALL_POP(0x0007FDA0u, sub_0007FDA0, 0u); /* call 0x0007FDA0 */

loc_000C82FE: ;
    edx = MEM32(0x237C54);
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, edi (32-bit) */
    ebx = 0x237C50;
    if (CMP_EQ(_fa, _fb)) goto loc_000C8332; /* je: equal / zero */

loc_000C830D: ;
    eax = MEM32(0x237C5C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    edx = edi;
    MEM32(0x237C54) = edx;
    if (CMP_NE(_fa, _fb)) goto loc_000C8332; /* jne: not equal / not zero */

loc_000C831E: ;
    MEM32(esi * 4 + 0x237850) = ebx;
    esi++;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237C5C) = ebx;
    MEM32(0x23784C) = esi;

loc_000C8332: ;
    ecx = MEM32(0x237C64);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edi (32-bit) */
    ebp = 0x237C60;
    if (CMP_EQ(_fa, _fb)) goto loc_000C8366; /* je: equal / zero */

loc_000C8341: ;
    eax = MEM32(0x237C6C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    ecx = edi;
    MEM32(0x237C64) = ecx;
    if (CMP_NE(_fa, _fb)) goto loc_000C8366; /* jne: not equal / not zero */

loc_000C8352: ;
    MEM32(esi * 4 + 0x237850) = ebp;
    esi++;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237C6C) = ebp;
    MEM32(0x23784C) = esi;

loc_000C8366: ;
    eax = MEM32(0x237E24);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C839A; /* je: equal / zero */

loc_000C836F: ;
    eax = MEM32(0x237E2C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(0x237E24) = 0;
    if (CMP_NE(_fa, _fb)) goto loc_000C839A; /* jne: not equal / not zero */

loc_000C8382: ;
    eax = 0x237E20;
    MEM32(esi * 4 + 0x237850) = eax;
    esi++;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237E2C) = eax;
    MEM32(0x23784C) = esi;

loc_000C839A: ;
    eax = 1;
    _fa = (uint32_t)(MEM32(0x237C84)) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237C84), eax (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C83D2; /* je: equal / zero */

loc_000C83A7: ;
    _fa = (uint32_t)(MEM32(0x237C8C)) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237C8C), 0 (32-bit) */
    MEM32(0x237C84) = eax;
    if (CMP_NE(_fa, _fb)) goto loc_000C83D2; /* jne: not equal / not zero */

loc_000C83B5: ;
    eax = 0x237C80;
    MEM32(esi * 4 + 0x237850) = eax;
    esi++;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237C8C) = eax;
    MEM32(0x23784C) = esi;
    eax = 1;

loc_000C83D2: ;
    _fa = (uint32_t)(MEM32(0x237C94)) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237C94), eax (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C8400; /* je: equal / zero */

loc_000C83DA: ;
    MEM32(0x237C94) = eax;
    eax = MEM32(0x237C9C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C8400; /* jne: not equal / not zero */

loc_000C83E8: ;
    eax = 0x237C90;
    MEM32(esi * 4 + 0x237850) = eax;
    esi++;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237C9C) = eax;
    MEM32(0x23784C) = esi;

loc_000C8400: ;
    eax = MEM32(0x237CA4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C8434; /* je: equal / zero */

loc_000C8409: ;
    eax = MEM32(0x237CAC);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(0x237CA4) = 0;
    if (CMP_NE(_fa, _fb)) goto loc_000C8434; /* jne: not equal / not zero */

loc_000C841C: ;
    eax = 0x237CA0;
    MEM32(esi * 4 + 0x237850) = eax;
    esi++;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237CAC) = eax;
    MEM32(0x23784C) = esi;

loc_000C8434: ;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C845B; /* je: equal / zero */

loc_000C8438: ;
    eax = MEM32(0x237C5C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(0x237C54) = edi;
    if (CMP_NE(_fa, _fb)) goto loc_000C845B; /* jne: not equal / not zero */

loc_000C8447: ;
    MEM32(esi * 4 + 0x237850) = ebx;
    esi++;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237C5C) = ebx;
    MEM32(0x23784C) = esi;

loc_000C845B: ;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C8482; /* je: equal / zero */

loc_000C845F: ;
    eax = MEM32(0x237C6C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(0x237C64) = edi;
    if (CMP_NE(_fa, _fb)) goto loc_000C8482; /* jne: not equal / not zero */

loc_000C846E: ;
    MEM32(esi * 4 + 0x237850) = ebp;
    esi++;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237C6C) = ebp;
    MEM32(0x23784C) = esi;

loc_000C8482: ;
    ebx = 1;

loc_000C8487: ;
    RECOMP_BACKEDGE();
    edi = MEM32(esp + 0x10);
    ecx = MEM32(0x2387E8);
    PUSH32(esp, 0x2419A4);
    eax = edi + 4;
    PUSH32(esp, 0x000C849Eu); RECOMP_ABI_CALL_POP(0x000C7CA0u, sub_000C7CA0, 4u); /* call 0x000C7CA0 */

loc_000C849E: ;
    _fa = (uint32_t)(MEM32(0x237F14)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237F14), ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C84CD; /* je: equal / zero */

loc_000C84A6: ;
    eax = MEM32(0x237F1C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(0x237F14) = ebx;
    if (CMP_NE(_fa, _fb)) goto loc_000C84CD; /* jne: not equal / not zero */

loc_000C84B5: ;
    eax = 0x237F10;
    MEM32(esi * 4 + 0x237850) = eax;
    esi++;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237F1C) = eax;
    MEM32(0x23784C) = esi;

loc_000C84CD: ;
    _fa = (uint32_t)(MEM32(0x238114)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x238114), ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C84FC; /* je: equal / zero */

loc_000C84D5: ;
    eax = MEM32(0x23811C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(0x238114) = ebx;
    if (CMP_NE(_fa, _fb)) goto loc_000C84FC; /* jne: not equal / not zero */

loc_000C84E4: ;
    eax = 0x238110;
    MEM32(esi * 4 + 0x237850) = eax;
    esi++;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x23811C) = eax;
    MEM32(0x23784C) = esi;

loc_000C84FC: ;
    eax = MEM32(0x2387B4);
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C853A; /* je: equal / zero */

loc_000C8507: ;
    _fa = (uint32_t)(MEM32(0x2387BC)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2387BC), edx (32-bit) */
    MEM32(0x2387B4) = edx;
    MEM16(0x2387B2) = LO16(ebx);
    if (CMP_NE(_fa, _fb)) goto loc_000C853A; /* jne: not equal / not zero */

loc_000C851C: ;
    ecx = MEM32(0x23877C);
    eax = 0x2387B0;
    MEM32(ecx * 4 + 0x238780) = eax;
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2387BC) = eax;
    MEM32(0x23877C) = ecx;

loc_000C853A: ;
    _fa = (uint32_t)(MEM32(0x2387C4)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2387C4), edx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000C8575; /* je: equal / zero */

loc_000C8542: ;
    _fa = (uint32_t)(MEM32(0x2387CC)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2387CC), edx (32-bit) */
    MEM32(0x2387C4) = edx;
    MEM16(0x2387C2) = LO16(ebx);
    if (CMP_NE(_fa, _fb)) goto loc_000C8575; /* jne: not equal / not zero */

loc_000C8557: ;
    ecx = MEM32(0x23877C);
    eax = 0x2387C0;
    MEM32(ecx * 4 + 0x238780) = eax;
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2387CC) = eax;
    MEM32(0x23877C) = ecx;

loc_000C8575: ;
    eax = MEM32(0x241960);
    edx = MEM32(0x2387E8);
    MEM32(0x2260A0) = eax;
    ecx = edi;
    ecx = ecx << 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = ecx + edx + 0x108;
    ecx = MEM32(0x226094);
    MEM32(eax) = ecx;
    edx = MEM32(0x226098);
    MEM32(eax + 4) = edx;
    ecx = MEM32(0x22609C);
    MEM32(eax + 8) = ecx;
    edx = MEM32(0x2260A0);
    MEM32(eax + 0xC) = edx;
    ecx = MEM32(0x2387E8);
    PUSH32(esp, 0x241964);
    eax = edi;
    PUSH32(esp, 0x000C85C6u); RECOMP_ABI_CALL_POP(0x000C7CA0u, sub_000C7CA0, 4u); /* call 0x000C7CA0 */

loc_000C85C6: ;
    eax = esp + 0x14;
    MEM32(esp + 0x10) = eax;
    ecx = 0x241944;
    xmm0 = XMM_SCALAR(MEMF(ecx)); /* movss */
    XMM_LOAD_HIGH(xmm0, ecx + 4); /* movhps */
    edx = 0x241950;
    xmm1 = XMM_SCALAR(MEMF(edx)); /* movss */
    XMM_LOAD_HIGH(xmm1, edx + 4); /* movhps */
    xmm0 = XMM_SUB(xmm0, xmm1); /* subps */
    eax = MEM32(esp + 0x10);
    MEMF(eax) = xmm0.f[0]; /* movss */
    XMM_STORE_HIGH(eax + 4, xmm0); /* movhps */
    ebx = 0x241944;
    edi = esp + 0x14;
    esi = esp + 0x20;
    PUSH32(esp, 0x000C8609u); RECOMP_ABI_CALL_POP(0x0006FFC0u, sub_0006FFC0, 0u); /* call 0x0006FFC0 */

loc_000C8609: ;
    fp_push(MEMF(0x24195C)); /* fld float */
    ecx = MEM32(0x2387E8);
    fp_top() = RECOMP_FP_PC(fp_top() + fp_top()); /* fadd st(0), st(0) */
    eax = MEM32(ecx + 0x3C);
    eax = MEM32(eax + 8);
    eax = (uint32_t)(int32_t)SMEM8(eax + 0x18);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x2C)); /* fadd dword ptr [esp + 0x2c] */
    fp_push(MEMF(esp + 0x28)); /* fld float */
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
    esi = MEM32(esp + 0x20);
    MEM32(ecx + 0x88) = esi;
    esi = MEM32(esp + 0x24);
    POP32(esp, edi);
    _fb = (uint32_t)(9) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 9;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ecx + 0x8C) = esi;
    eax = eax << 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    POP32(esp, esi);
    POP32(esp, ebp);
    MEMF(eax + edx) = (float)fp_top(); fp_pop(); /* fstp */
    POP32(esp, ebx);
    MEMF(ecx + 0x94) = (float)fp_top(); fp_pop(); /* fstp */

loc_000C865C: ;
    _fb = (uint32_t)(0x20) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x20;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000C8660: ;
    ecx = 0x200;
    PUSH32(esp, 0x000C866Au); RECOMP_ABI_CALL_POP(0x00080120u, sub_00080120, 0u); /* call 0x00080120 */

loc_000C866A: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    eax = ebx;
    PUSH32(esp, 0x000C8673u); RECOMP_ABI_CALL_POP(0x0007FDA0u, sub_0007FDA0, 0u); /* call 0x0007FDA0 */

loc_000C8673: ;
    goto loc_000C8487;

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000C8680
 * Original: 0x000C8680 - 0x000C8686 (6 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C8680(void)
{

loc_000C8680: ;
    MEM32(0x1D6170) = eax;
    esp += 4; return; /* ret */

}

/**
 * sub_000C8690
 * Original: 0x000C8690 - 0x000C86F3 (99 bytes, 36 insns)
 * Category: game_render
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C8690(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C8690: ;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x80) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0x80 (32-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_000C86B4; /* jae: above or equal (unsigned >=) */

loc_000C8698: ;
    eax = MEM32(0x1D6170);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(MEM32(0x1D6174)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, MEM32(0x1D6174) (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_000C86F2; /* jb: below (unsigned <) */

loc_000C86A5: ;
    eax = MEM32(0x1D94D0);
    PUSH32(esp, eax);
    eax = eax >> 1;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, eax);
    PUSH32(esp, 0x000C86B3u); RECOMP_ABI_CALL_POP(0x001B7760u, sub_001B7760, 8u); /* call 0x001B7760 */

loc_000C86B3: ;
    esp += 4; return; /* ret */

loc_000C86B4: ;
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
    if (CMP_AE(_fa, _fb)) goto loc_000C86CF; /* jae: above or equal (unsigned >=) */

loc_000C86CC: ;
    eax = edx;
    esp += 4; return; /* ret */

loc_000C86CF: ;
    eax = MEM32(0x1D94D0);
    edx = eax;
    eax = eax >> 1;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = ecx * 4 + 0x204;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, eax (32-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_000C86E5; /* jbe: below or equal (unsigned <=) */

loc_000C86E3: ;
    eax = ecx;

loc_000C86E5: ;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edx (32-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_000C86EB; /* jbe: below or equal (unsigned <=) */

loc_000C86E9: ;
    edx = ecx;

loc_000C86EB: ;
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000C86F2u); RECOMP_ABI_CALL_POP(0x001B7760u, sub_001B7760, 8u); /* call 0x001B7760 */

loc_000C86F2: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000C8700
 * Original: 0x000C8700 - 0x000C88E1 (481 bytes, 161 insns)
 * Category: game_render
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C8700(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000C8700: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x5C) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x5C (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000C8711; /* jge: greater or equal (signed >=) */

loc_000C8705: ;
    ecx = MEM32(eax * 4 + 0x207E50);
    g_seh_ebp = ebp; RECOMP_ITAIL(0x001BBA80u); return; /* manual tail jmp 0x001BBA80 */

loc_000C8711: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x88) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x88 (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000C872D; /* jge: greater or equal (signed >=) */

loc_000C8718: ;
    ecx = MEM32(eax * 4 + 0x207C20);
    MEM32(0x1D8620) = MEM32(0x1D8620) | ecx;
    _fa = (uint32_t)(MEM32(0x1D8620)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM32(eax * 4 + 0x1D8628) = edx;
    esp += 4; return; /* ret */

loc_000C872D: ;
    if (CMP_NE(_fa, _fb)) goto loc_000C874B; /* jne: not equal / not zero */

loc_000C872F: ;
    eax = MEM32(0x1D8618);
    MEM32(eax + 0x790) = edx;
    MEM32(0x1D8620) = MEM32(0x1D8620) | 0x4000;
    _fa = (uint32_t)(MEM32(0x1D8620)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM32(0x1D8848) = edx;
    esp += 4; return; /* ret */

loc_000C874B: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x89) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x89 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C8759; /* jne: not equal / not zero */

loc_000C8752: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C8758u); RECOMP_ABI_CALL_POP(0x001BBA00u, sub_001BBA00, 4u); /* call 0x001BBA00 */

loc_000C8758: ;
    esp += 4; return; /* ret */

loc_000C8759: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x8A) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x8A (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C8767; /* jne: not equal / not zero */

loc_000C8760: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C8766u); RECOMP_ABI_CALL_POP(0x001BB120u, sub_001BB120, 4u); /* call 0x001BB120 */

loc_000C8766: ;
    esp += 4; return; /* ret */

loc_000C8767: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x8B) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x8B (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C8775; /* jne: not equal / not zero */

loc_000C876E: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C8774u); RECOMP_ABI_CALL_POP(0x001BB930u, sub_001BB930, 4u); /* call 0x001BB930 */

loc_000C8774: ;
    esp += 4; return; /* ret */

loc_000C8775: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x8C) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x8C (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C8783; /* jne: not equal / not zero */

loc_000C877C: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C8782u); RECOMP_ABI_CALL(0x001BB980u, sub_001BB980); /* call 0x001BB980 */

loc_000C8782: ;
    esp += 4; return; /* ret */

loc_000C8783: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x8D) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x8D (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C8791; /* jne: not equal / not zero */

loc_000C878A: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C8790u); RECOMP_ABI_CALL(0x001BB9A0u, sub_001BB9A0); /* call 0x001BB9A0 */

loc_000C8790: ;
    esp += 4; return; /* ret */

loc_000C8791: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x8E) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x8E (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C879F; /* jne: not equal / not zero */

loc_000C8798: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C879Eu); RECOMP_ABI_CALL_POP(0x001BB250u, sub_001BB250, 4u); /* call 0x001BB250 */

loc_000C879E: ;
    esp += 4; return; /* ret */

loc_000C879F: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x8F) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x8F (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C87AD; /* jne: not equal / not zero */

loc_000C87A6: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C87ACu); RECOMP_ABI_CALL_POP(0x001BB2A0u, sub_001BB2A0, 4u); /* call 0x001BB2A0 */

loc_000C87AC: ;
    esp += 4; return; /* ret */

loc_000C87AD: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x90) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x90 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C87BB; /* jne: not equal / not zero */

loc_000C87B4: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C87BAu); RECOMP_ABI_CALL_POP(0x001BB340u, sub_001BB340, 4u); /* call 0x001BB340 */

loc_000C87BA: ;
    esp += 4; return; /* ret */

loc_000C87BB: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x91) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x91 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C87C9; /* jne: not equal / not zero */

loc_000C87C2: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C87C8u); RECOMP_ABI_CALL_POP(0x001BB3F0u, sub_001BB3F0, 4u); /* call 0x001BB3F0 */

loc_000C87C8: ;
    esp += 4; return; /* ret */

loc_000C87C9: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x93) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x93 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C87D7; /* jne: not equal / not zero */

loc_000C87D0: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C87D6u); RECOMP_ABI_CALL_POP(0x001BB180u, sub_001BB180, 4u); /* call 0x001BB180 */

loc_000C87D6: ;
    esp += 4; return; /* ret */

loc_000C87D7: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x92) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x92 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C87E5; /* jne: not equal / not zero */

loc_000C87DE: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C87E4u); RECOMP_ABI_CALL(0x001BB200u, sub_001BB200); /* call 0x001BB200 */

loc_000C87E4: ;
    esp += 4; return; /* ret */

loc_000C87E5: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x94) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x94 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C87F3; /* jne: not equal / not zero */

loc_000C87EC: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C87F2u); RECOMP_ABI_CALL_POP(0x001BB470u, sub_001BB470, 4u); /* call 0x001BB470 */

loc_000C87F2: ;
    esp += 4; return; /* ret */

loc_000C87F3: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x95) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x95 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C8801; /* jne: not equal / not zero */

loc_000C87FA: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C8800u); RECOMP_ABI_CALL_POP(0x001BB740u, sub_001BB740, 4u); /* call 0x001BB740 */

loc_000C8800: ;
    esp += 4; return; /* ret */

loc_000C8801: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x96) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x96 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C880F; /* jne: not equal / not zero */

loc_000C8808: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C880Eu); RECOMP_ABI_CALL_POP(0x001BB8D0u, sub_001BB8D0, 4u); /* call 0x001BB8D0 */

loc_000C880E: ;
    esp += 4; return; /* ret */

loc_000C880F: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x97) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x97 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C881D; /* jne: not equal / not zero */

loc_000C8816: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C881Cu); RECOMP_ABI_CALL_POP(0x001BB0A0u, sub_001BB0A0, 4u); /* call 0x001BB0A0 */

loc_000C881C: ;
    esp += 4; return; /* ret */

loc_000C881D: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x98) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x98 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C882B; /* jne: not equal / not zero */

loc_000C8824: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C882Au); RECOMP_ABI_CALL_POP(0x001BB850u, sub_001BB850, 4u); /* call 0x001BB850 */

loc_000C882A: ;
    esp += 4; return; /* ret */

loc_000C882B: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x99) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x99 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C8839; /* jne: not equal / not zero */

loc_000C8832: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C8838u); RECOMP_ABI_CALL_POP(0x001BB890u, sub_001BB890, 4u); /* call 0x001BB890 */

loc_000C8838: ;
    esp += 4; return; /* ret */

loc_000C8839: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x9A) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x9A (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C8847; /* jne: not equal / not zero */

loc_000C8840: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C8846u); RECOMP_ABI_CALL_POP(0x001BB7F0u, sub_001BB7F0, 4u); /* call 0x001BB7F0 */

loc_000C8846: ;
    esp += 4; return; /* ret */

loc_000C8847: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x9B) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x9B (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C8855; /* jne: not equal / not zero */

loc_000C884E: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C8854u); RECOMP_ABI_CALL_POP(0x001BB820u, sub_001BB820, 4u); /* call 0x001BB820 */

loc_000C8854: ;
    esp += 4; return; /* ret */

loc_000C8855: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x9C) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x9C (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C8863; /* jne: not equal / not zero */

loc_000C885C: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C8862u); RECOMP_ABI_CALL_POP(0x001BB0E0u, sub_001BB0E0, 4u); /* call 0x001BB0E0 */

loc_000C8862: ;
    esp += 4; return; /* ret */

loc_000C8863: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x9D) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x9D (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C8871; /* jne: not equal / not zero */

loc_000C886A: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C8870u); RECOMP_ABI_CALL_POP(0x001BB4D0u, sub_001BB4D0, 4u); /* call 0x001BB4D0 */

loc_000C8870: ;
    esp += 4; return; /* ret */

loc_000C8871: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x9E) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x9E (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C887F; /* jne: not equal / not zero */

loc_000C8878: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C887Eu); RECOMP_ABI_CALL_POP(0x001BB8B0u, sub_001BB8B0, 4u); /* call 0x001BB8B0 */

loc_000C887E: ;
    esp += 4; return; /* ret */

loc_000C887F: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x9F) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x9F (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C888D; /* jne: not equal / not zero */

loc_000C8886: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C888Cu); RECOMP_ABI_CALL_POP(0x001BB540u, sub_001BB540, 4u); /* call 0x001BB540 */

loc_000C888C: ;
    esp += 4; return; /* ret */

loc_000C888D: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xA0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xA0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C889B; /* jne: not equal / not zero */

loc_000C8894: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C889Au); RECOMP_ABI_CALL_POP(0x001BB5C0u, sub_001BB5C0, 4u); /* call 0x001BB5C0 */

loc_000C889A: ;
    esp += 4; return; /* ret */

loc_000C889B: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xA1) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xA1 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C88A9; /* jne: not equal / not zero */

loc_000C88A2: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C88A8u); RECOMP_ABI_CALL_POP(0x001BB600u, sub_001BB600, 4u); /* call 0x001BB600 */

loc_000C88A8: ;
    esp += 4; return; /* ret */

loc_000C88A9: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xA2) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xA2 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C88B7; /* jne: not equal / not zero */

loc_000C88B0: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C88B6u); RECOMP_ABI_CALL_POP(0x001BB670u, sub_001BB670, 4u); /* call 0x001BB670 */

loc_000C88B6: ;
    esp += 4; return; /* ret */

loc_000C88B7: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xA3) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xA3 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C88C5; /* jne: not equal / not zero */

loc_000C88BE: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C88C4u); RECOMP_ABI_CALL_POP(0x001BB6E0u, sub_001BB6E0, 4u); /* call 0x001BB6E0 */

loc_000C88C4: ;
    esp += 4; return; /* ret */

loc_000C88C5: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xA4) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xA4 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C88D3; /* jne: not equal / not zero */

loc_000C88CC: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C88D2u); RECOMP_ABI_CALL_POP(0x001BB700u, sub_001BB700, 4u); /* call 0x001BB700 */

loc_000C88D2: ;
    esp += 4; return; /* ret */

loc_000C88D3: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xA5) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xA5 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C88E0; /* jne: not equal / not zero */

loc_000C88DA: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C88E0u); RECOMP_ABI_CALL_POP(0x001BB720u, sub_001BB720, 4u); /* call 0x001BB720 */

loc_000C88E0: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000C88F0
 * Original: 0x000C88F0 - 0x000C8981 (145 bytes, 57 insns)
 * Category: game_render
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C88F0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C88F0: ;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0xC) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0xC (32-bit) */
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    ebx = ecx;
    if (CMP_GE(_fas, _fbs)) goto loc_000C891F; /* jge: greater or equal (signed >=) */

loc_000C88F9: ;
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

loc_000C891F: ;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x16) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0x16 (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000C8948; /* jge: greater or equal (signed >=) */

loc_000C8924: ;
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

loc_000C8948: ;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0x1C (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C8958; /* jne: not equal / not zero */

loc_000C894D: ;
    PUSH32(esp, ebx);
    esi = eax;
    PUSH32(esp, 0x000C8955u); RECOMP_ABI_CALL_POP(0x001BBB00u, sub_001BBB00, 4u); /* call 0x001BBB00 */

loc_000C8955: ;
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

loc_000C8958: ;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x1D) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0x1D (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C8965; /* jne: not equal / not zero */

loc_000C895D: ;
    PUSH32(esp, 0x000C8962u); RECOMP_ABI_CALL_POP(0x001BBC80u, sub_001BBC80, 0u); /* call 0x001BBC80 */

loc_000C8962: ;
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

loc_000C8965: ;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x1E) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0x1E (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000C8972; /* jne: not equal / not zero */

loc_000C896A: ;
    PUSH32(esp, 0x000C896Fu); RECOMP_ABI_CALL_POP(0x001BBCD0u, sub_001BBCD0, 0u); /* call 0x001BBCD0 */

loc_000C896F: ;
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

loc_000C8972: ;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x1B) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0x1B (32-bit) */
    if (CMP_G(_fas, _fbs)) goto loc_000C897E; /* jg: greater (signed >) */

loc_000C8977: ;
    PUSH32(esp, ebx);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C897Eu); RECOMP_ABI_CALL_POP(0x001BBC10u, sub_001BBC10, 8u); /* call 0x001BBC10 */

loc_000C897E: ;
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_000C8990
 * Original: 0x000C8990 - 0x000C89A3 (19 bytes, 7 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C8990(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_000C8990: ;
    PUSH32(esp, ecx);
    ecx = ZX8(MEM8(eax + 0x15));
    MEM32(esp) = ecx;
    fp_push((double)SMEM32(esp)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFB0)); /* fmul dword ptr [0x20dfb0] */
    POP32(esp, ecx);
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000C89B0
 * Original: 0x000C89B0 - 0x000C89B6 (6 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000C89B0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000C89B0: ;
    _fb = (uint32_t)(0xE4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0xE4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}
