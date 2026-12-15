/**
 * Tork: Prehistoric Punk - Recompiled code chunk 3
 * Functions: 64 (0x0002FBC0 - 0x0003BCB0)
 */

#define RECOMP_GENERATED_CODE
#define RECOMP_NO_SIMD
#include "recomp_funcs.h"
#include <math.h>

/**
 * sub_0002FBC0
 * Original: 0x0002FBC0 - 0x0002FBD2 (18 bytes, 6 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0002FBC0(void)
{

loc_0002FBC0: ;
    eax = MEM32(0x22A6C4);
    ecx = MEM32(eax + 0x14);
    edx = MEM32(ecx + 0x24);
    eax = MEM32(edx + 0x24);
    SET_LO8(eax, MEM8(eax + 0x60));
    esp += 4; return; /* ret */

}

/**
 * sub_0002FBE0
 * Original: 0x0002FBE0 - 0x0002FBF8 (24 bytes, 7 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0002FBE0(void)
{

loc_0002FBE0: ;
    eax = MEM32(0x22A6C4);
    ecx = MEM32(eax + 0x14);
    edx = MEM32(ecx + 0x24);
    eax = ZX8(MEM8(esp + 4));
    ecx = MEM32(edx + 0x24);
    SET_LO8(eax, MEM8(ecx + eax + 0x61));
    esp += 4; return; /* ret */

}

/**
 * sub_0002FC00
 * Original: 0x0002FC00 - 0x0002FC24 (36 bytes, 13 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0002FC00(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0002FC00: ;
    eax = MEM32(0x22A6C4);
    ecx = MEM32(eax + 0x14);
    edx = MEM32(ecx + 4);
    edx = edx >> 21;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0002FC23; /* je: equal / zero */

loc_0002FC15: ;
    ecx = MEM32(ecx + 0x24);
    ecx = MEM32(ecx + 0x24);
    _fa = (uint32_t)(MEM8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0002FC23; /* je: equal / zero */

loc_0002FC20: ;
    eax = MEM32(ecx + 0x7C);

loc_0002FC23: ;
    esp += 4; return; /* ret */

}

/**
 * sub_0002FC30
 * Original: 0x0002FC30 - 0x0002FC39 (9 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0002FC30(void)
{

loc_0002FC30: ;
    eax = MEM32(0x2414CC);
    SET_LO8(eax, MEM8(eax + 2));
    esp += 4; return; /* ret */

}

/**
 * sub_0002FC40
 * Original: 0x0002FC40 - 0x0002FC4E (14 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0002FC40(void)
{

loc_0002FC40: ;
    SET_LO8(eax, MEM8(esp + 4));
    ecx = MEM32(0x2414CC);
    MEM8(ecx + 2) = LO8(eax);
    esp += 4; return; /* ret */

}

/**
 * sub_0002FC50
 * Original: 0x0002FC50 - 0x0002FC7E (46 bytes, 17 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0002FC50(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0002FC50: ;
    eax = MEM32(0x22A6C4);
    eax = MEM32(eax + 0x14);
    _fa = (uint32_t)(MEM8(eax + 0xB)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(eax + 0xB), 2 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0002FC7D; /* je: equal / zero */

loc_0002FC5E: ;
    eax = MEM32(eax + 0x18);
    ecx = MEM32(eax + 4);
    edx = MEM32(esp + 4);
    PUSH32(esp, esi);
    esi = ZX16(MEM16(ecx + 2));
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, esi (32-bit) */
    POP32(esp, esi);
    if (CMP_AE(_fa, _fb)) goto loc_0002FC7D; /* jae: above or equal (unsigned >=) */

loc_0002FC72: ;
    ecx = MEM32(ecx + 8);
    edx = edx + edx * 2;
    edx = ecx + edx * 8;
    MEM32(eax) = edx;

loc_0002FC7D: ;
    esp += 4; return; /* ret */

}

/**
 * sub_0002FC80
 * Original: 0x0002FC80 - 0x0002FCAE (46 bytes, 17 insns)
 * CC: cdecl, 0 params, returns int_zero
 * Frame: fpo_leaf
 */
void sub_0002FC80(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0002FC80: ;
    eax = MEM32(0x22A6C4);
    eax = MEM32(eax + 0x14);
    _fa = (uint32_t)(MEM8(eax + 0xB)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(eax + 0xB), 2 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0002FCAB; /* je: equal / zero */

loc_0002FC8E: ;
    eax = MEM32(eax + 0x18);
    edx = MEM32(eax + 4);
    ecx = MEM32(eax);
    _fb = (uint32_t)(MEM32(edx + 8)) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ecx = ecx - MEM32(edx + 8);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = 0x2AAAAAAB;
    { int64_t _r = (int64_t)(int32_t)eax * (int64_t)(int32_t)ecx;
      eax = (uint32_t)_r; edx = (uint32_t)(_r >> 32); }
    edx = (uint32_t)(((int32_t)(int32_t)(edx)) >> ((2) & 31u));
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    eax = edx;
    eax = eax >> 31;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + edx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_0002FCAB: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esp += 4; return; /* ret */

}

/**
 * sub_0002FCB0
 * Original: 0x0002FCB0 - 0x0002FCCF (31 bytes, 10 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0002FCB0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0002FCB0: ;
    eax = MEM32(0x22A6C4);
    eax = MEM32(eax + 0x14);
    _fa = (uint32_t)(MEM8(eax + 0xB)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(eax + 0xB), 2 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0002FCC9; /* je: equal / zero */

loc_0002FCBE: ;
    ecx = MEM32(eax + 0x18);
    edx = MEM32(ecx + 4);
    eax = ZX16(MEM16(edx + 2));
    esp += 4; return; /* ret */

loc_0002FCC9: ;
    eax = 1;
    esp += 4; return; /* ret */

}

/**
 * sub_0002FCD0
 * Original: 0x0002FCD0 - 0x0002FD75 (165 bytes, 53 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0002FCD0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0002FCD0: ;
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x1C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(esp + 0x20);
    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    PUSH32(esp, ebx);
    ebx = MEM32(0x2414CC);
    MEM32(esp + 0xC) = eax;
    eax = MEM32(esp + 0x28);
    PUSH32(esp, 0);
    MEM32(esp + 0xC) = edx;
    edx = MEM32(eax + 4);
    MEM32(esp + 8) = ecx;
    ecx = MEM32(eax);
    eax = MEM32(eax + 8);
    PUSH32(esp, 0xFF);
    MEM32(esp + 0x1C) = edx;
    MEM32(esp + 0x18) = ecx;
    ecx = MEM32(esp + 0x34);
    PUSH32(esp, 0);
    edx = esp + 0x10;
    MEM32(esp + 0x24) = eax;
    eax = MEM32(0x2414BC);
    PUSH32(esp, edx);
    MEM32(esp + 0x2C) = ecx;
    PUSH32(esp, 0x0002FD2Au); RECOMP_ABI_CALL_POP(0x000FC460u, sub_000FC460, 16u); /* call 0x000FC460 */

loc_0002FD2A: ;
    eax = MEM32(0x2414CC);
    SET_LO8(ecx, MEM8(eax + 0x67A0));
    _fb = (uint32_t)(0x67A0) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x67A0;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    POP32(esp, ebx);
    if (CMP_EQ(_fa, _fb)) goto loc_0002FD6F; /* je: equal / zero */

loc_0002FD3F: ;
    edx = MEM32(esp + 0x2C);
    PUSH32(esp, esi);
    ecx = eax + 4;
    esi = MEM32(ecx);
    MEM32(edx) = esi;
    esi = MEM32(ecx + 4);
    MEM32(edx + 4) = esi;
    ecx = MEM32(ecx + 8);
    MEM32(edx + 8) = ecx;
    ecx = MEM32(esp + 0x34);
    edx = eax + 0x10;
    esi = MEM32(edx);
    MEM32(ecx) = esi;
    esi = MEM32(edx + 4);
    MEM32(ecx + 4) = esi;
    edx = MEM32(edx + 8);
    MEM32(ecx + 8) = edx;
    POP32(esp, esi);

loc_0002FD6F: ;
    SET_LO8(eax, MEM8(eax));
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x1C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_0002FD80
 * Original: 0x0002FD80 - 0x0002FE28 (168 bytes, 54 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0002FD80(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0002FD80: ;
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x1C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(esp + 0x20);
    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 8) = eax;
    eax = MEM32(esp + 0x24);
    MEM32(esp + 4) = edx;
    edx = MEM32(eax + 4);
    PUSH32(esp, ebx);
    ebx = MEM32(0x2414CC);
    MEM32(esp + 0x14) = edx;
    edx = MEM32(esp + 0x38);
    MEM32(esp + 4) = ecx;
    ecx = MEM32(eax);
    eax = MEM32(eax + 8);
    PUSH32(esp, edx);
    PUSH32(esp, 0xFF);
    MEM32(esp + 0x20) = eax;
    PUSH32(esp, 0);
    eax = esp + 0x10;
    MEM32(esp + 0x1C) = ecx;
    ecx = MEM32(esp + 0x38);
    PUSH32(esp, eax);
    eax = MEM32(0x2414BC);
    MEM32(esp + 0x2C) = ecx;
    PUSH32(esp, 0x0002FDDDu); RECOMP_ABI_CALL_POP(0x000FC460u, sub_000FC460, 16u); /* call 0x000FC460 */

loc_0002FDDD: ;
    eax = MEM32(0x2414CC);
    SET_LO8(ecx, MEM8(eax + 0x67A0));
    _fb = (uint32_t)(0x67A0) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x67A0;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    POP32(esp, ebx);
    if (CMP_EQ(_fa, _fb)) goto loc_0002FE22; /* je: equal / zero */

loc_0002FDF2: ;
    edx = MEM32(esp + 0x2C);
    PUSH32(esp, esi);
    ecx = eax + 4;
    esi = MEM32(ecx);
    MEM32(edx) = esi;
    esi = MEM32(ecx + 4);
    MEM32(edx + 4) = esi;
    ecx = MEM32(ecx + 8);
    MEM32(edx + 8) = ecx;
    ecx = MEM32(esp + 0x34);
    edx = eax + 0x10;
    esi = MEM32(edx);
    MEM32(ecx) = esi;
    esi = MEM32(edx + 4);
    MEM32(ecx + 4) = esi;
    edx = MEM32(edx + 8);
    MEM32(ecx + 8) = edx;
    POP32(esp, esi);

loc_0002FE22: ;
    SET_LO8(eax, MEM8(eax));
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x1C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_0002FE30
 * Original: 0x0002FE30 - 0x0002FEDC (172 bytes, 56 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0002FE30(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0002FE30: ;
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x1C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(esp + 0x20);
    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    PUSH32(esp, ebx);
    ebx = MEM32(0x2414CC);
    MEM32(esp + 0xC) = eax;
    eax = MEM32(esp + 0x28);
    PUSH32(esp, 0);
    MEM32(esp + 0xC) = edx;
    edx = MEM32(eax + 4);
    MEM32(esp + 8) = ecx;
    ecx = MEM32(eax);
    eax = MEM32(eax + 8);
    PUSH32(esp, 0xFF);
    MEM32(esp + 0x1C) = edx;
    MEM32(esp + 0x18) = ecx;
    ecx = MEM32(esp + 0x34);
    PUSH32(esp, 0);
    edx = esp + 0x10;
    MEM32(esp + 0x24) = eax;
    eax = MEM32(0x2414BC);
    PUSH32(esp, edx);
    MEM32(esp + 0x2C) = ecx;
    PUSH32(esp, 0x0002FE8Au); RECOMP_ABI_CALL_POP(0x000FC460u, sub_000FC460, 16u); /* call 0x000FC460 */

loc_0002FE8A: ;
    eax = MEM32(0x2414CC);
    SET_LO8(ecx, MEM8(eax + 0x67A0));
    _fb = (uint32_t)(0x67A0) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x67A0;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    POP32(esp, ebx);
    if (CMP_EQ(_fa, _fb)) goto loc_0002FED6; /* je: equal / zero */

loc_0002FE9F: ;
    edx = MEM32(esp + 0x2C);
    PUSH32(esp, esi);
    ecx = eax + 4;
    esi = MEM32(ecx);
    MEM32(edx) = esi;
    esi = MEM32(ecx + 4);
    MEM32(edx + 4) = esi;
    ecx = MEM32(ecx + 8);
    MEM32(edx + 8) = ecx;
    ecx = MEM32(esp + 0x34);
    edx = eax + 0x10;
    esi = MEM32(edx);
    MEM32(ecx) = esi;
    esi = MEM32(edx + 4);
    MEM32(ecx + 4) = esi;
    edx = MEM32(edx + 8);
    MEM32(ecx + 8) = edx;
    eax = MEM32(eax + 0x1C);
    POP32(esp, esi);
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x1C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_0002FED6: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x1C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_0002FEE0
 * Original: 0x0002FEE0 - 0x0002FF35 (85 bytes, 30 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0002FEE0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0002FEE0: ;
    eax = MEM32(0x22A6C4);
    eax = MEM32(eax + 0x14);
    ecx = MEM32(eax + 4);
    edx = ecx;
    edx = edx >> 21;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0002FF15; /* jne: not equal / not zero */

loc_0002FEF5: ;
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 2 (8-bit) */
    eax = MEM32(eax + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_0002FF00; /* je: equal / zero */

loc_0002FEFD: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_0002FF00: ;
    edx = MEM32(eax);
    ecx = MEM32(esp + 4);
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;
    eax = MEM32(eax + 8);
    MEM32(ecx + 8) = eax;
    esp += 4; return; /* ret */

loc_0002FF15: ;
    ecx = MEM32(eax + 0x24);
    eax = MEM32(ecx + 0x24);
    edx = MEM32(esp + 4);
    _fb = (uint32_t)(0xCC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0xCC;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(eax);
    MEM32(edx) = ecx;
    ecx = MEM32(eax + 4);
    MEM32(edx + 4) = ecx;
    eax = MEM32(eax + 8);
    MEM32(edx + 8) = eax;
    esp += 4; return; /* ret */

}

/**
 * sub_0002FF40
 * Original: 0x0002FF40 - 0x0002FF73 (51 bytes, 17 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0002FF40(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0002FF40: ;
    eax = MEM32(0x22A6C4);
    eax = MEM32(eax + 0x14);
    ecx = MEM32(eax + 4);
    ecx = ecx >> 21;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0002FF72; /* je: equal / zero */

loc_0002FF53: ;
    edx = MEM32(eax + 0x24);
    eax = MEM32(edx + 0x24);
    ecx = MEM32(esp + 4);
    edx = MEM32(ecx);
    _fb = (uint32_t)(0xCC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0xCC;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax) = edx;
    edx = MEM32(ecx + 4);
    MEM32(eax + 4) = edx;
    ecx = MEM32(ecx + 8);
    MEM32(eax + 8) = ecx;

loc_0002FF72: ;
    esp += 4; return; /* ret */

}

/**
 * sub_0002FF80
 * Original: 0x0002FF80 - 0x0002FF81 (1 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0002FF80(void)
{

loc_0002FF80: ;
    esp += 4; return; /* ret */

}

/**
 * sub_0002FF90
 * Original: 0x0002FF90 - 0x0002FF91 (1 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0002FF90(void)
{

loc_0002FF90: ;
    esp += 4; return; /* ret */

}

/**
 * sub_0002FFA0
 * Original: 0x0002FFA0 - 0x0002FFA1 (1 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0002FFA0(void)
{

loc_0002FFA0: ;
    esp += 4; return; /* ret */

}

/**
 * sub_0002FFB0
 * Original: 0x0002FFB0 - 0x0002FFB4 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0002FFB0(void)
{

loc_0002FFB0: ;
    SET_LO8(eax, MEM8(eax + 6));
    esp += 4; return; /* ret */

}

/**
 * sub_0002FFC0
 * Original: 0x0002FFC0 - 0x0002FFC4 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0002FFC0(void)
{

loc_0002FFC0: ;
    eax = MEM32(eax + 4);
    esp += 4; return; /* ret */

}

/**
 * sub_0002FFD0
 * Original: 0x0002FFD0 - 0x0002FFDD (13 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0002FFD0(void)
{

loc_0002FFD0: ;
    ecx = MEM32(eax + 0x24);
    eax = MEM32(ecx + 0x18);
    edx = ZX16(LO16(edx));
    eax = MEM32(eax + edx * 4);
    esp += 4; return; /* ret */

}

/**
 * sub_0002FFE0
 * Original: 0x0002FFE0 - 0x00030112 (306 bytes, 114 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0002FFE0(void)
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

loc_0002FFE0: ;
    ecx = MEM32(esp + 4);
    _fb = (uint32_t)(0x40) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x40;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x4C);
    eax = ecx + 8;
    PUSH32(esp, esi);
    esi = MEM32(eax);
    edx = edi;
    MEM32(edx) = esi;
    esi = MEM32(eax + 4);
    MEM32(edx + 4) = esi;
    eax = MEM32(eax + 8);
    MEM32(edx + 8) = eax;
    SET_LO8(edx, MEM8(ecx + 2));
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 3);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00030086; /* je: equal / zero */

loc_0003000D: ;
    eax = MEM32(ebp + 0x14);
    PUSH32(esp, ebx);
    SET_LO8(ebx, MEM8(ecx + 6));
    esi = esp + 0xC;
    PUSH32(esp, 0x0003001Du); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0003001D: ;
    fp_push(MEMF(edi)); /* fld float */
    fp_push(MEMF(edi + 4)); /* fld float */
    ecx = MEM32(esp + 0x50);
    fp_push(MEMF(edi + 8)); /* fld float */
    POP32(esp, ebx);
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 4) & 7]); /* fmul st(4) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x38)); /* fadd dword ptr [esp + 0x38] */
    MEMF(edi) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 4) & 7]); /* fmul st(4) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x3C)); /* fadd dword ptr [esp + 0x3c] */
    MEMF(edi + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 4) & 7]); /* fmul st(4) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x40)); /* fadd dword ptr [esp + 0x40] */
    MEMF(edi + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */

loc_00030086: ;
    eax = MEM32(ebp + 0x10);
    fp_push(MEMF(edi)); /* fld float */
    fp_push(MEMF(edi + 4)); /* fld float */
    fp_push(MEMF(edi + 8)); /* fld float */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(edi) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(edi + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    MEMF(edi + 8) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(ecx + 0x14);
    ecx = eax;
    MEM32(edi + 0xC) = ecx;
    edx = MEM32(ebp + 4);
    edx = edx >> 7;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    MEM32(esp + 0x4C) = eax;
    if (TEST_Z(_fa, _fb)) goto loc_0003010C; /* je: equal / zero */

loc_000300EF: ;
    ebp = MEM32(ebp + 0x1C);
    eax = MEM32(ebp);
    eax = eax >> 11;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003010C; /* je: equal / zero */

loc_000300FC: ;
    ecx = MEM32(ebp + 0x58);
    fp_push(MEMF(esp + 0x4C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x164)); /* fmul dword ptr [ecx + 0x164] */
    MEMF(edi + 0xC) = (float)fp_top(); fp_pop(); /* fstp */

loc_0003010C: ;
    POP32(esp, esi);
    POP32(esp, ebp);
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
 * sub_00030014
 * Original: 0x00030014 - 0x00030112 (254 bytes, 94 insns)
 * Category: game_vtable
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00030014(void)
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

loc_00030014: ;
    esi = esp + 0xC;
    PUSH32(esp, 0x0003001Du); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0003001D: ;
    fp_push(MEMF(edi)); /* fld float */
    fp_push(MEMF(edi + 4)); /* fld float */
    ecx = MEM32(esp + 0x50);
    fp_push(MEMF(edi + 8)); /* fld float */
    POP32(esp, ebx);
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 4) & 7]); /* fmul st(4) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x38)); /* fadd dword ptr [esp + 0x38] */
    MEMF(edi) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 4) & 7]); /* fmul st(4) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x3C)); /* fadd dword ptr [esp + 0x3c] */
    MEMF(edi + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 4) & 7]); /* fmul st(4) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x40)); /* fadd dword ptr [esp + 0x40] */
    MEMF(edi + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    eax = MEM32(ebp + 0x10);
    fp_push(MEMF(edi)); /* fld float */
    fp_push(MEMF(edi + 4)); /* fld float */
    fp_push(MEMF(edi + 8)); /* fld float */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(edi) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(edi + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    MEMF(edi + 8) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(ecx + 0x14);
    ecx = eax;
    MEM32(edi + 0xC) = ecx;
    edx = MEM32(ebp + 4);
    edx = edx >> 7;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    MEM32(esp + 0x4C) = eax;
    if (TEST_Z(_fa, _fb)) goto loc_0003010C; /* je: equal / zero */

loc_000300EF: ;
    ebp = MEM32(ebp + 0x1C);
    eax = MEM32(ebp);
    eax = eax >> 11;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003010C; /* je: equal / zero */

loc_000300FC: ;
    ecx = MEM32(ebp + 0x58);
    fp_push(MEMF(esp + 0x4C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x164)); /* fmul dword ptr [ecx + 0x164] */
    MEMF(edi + 0xC) = (float)fp_top(); fp_pop(); /* fstp */

loc_0003010C: ;
    POP32(esp, esi);
    POP32(esp, ebp);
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
 * sub_00030120
 * Original: 0x00030120 - 0x000302E7 (455 bytes, 140 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00030120(void)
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

loc_00030120: ;
    _fb = (uint32_t)(0x64) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x64;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    fp_push(MEMF(eax + 8)); /* fld float */
    PUSH32(esp, ebp);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x14)); /* fadd dword ptr [eax + 0x14] */
    ebp = MEM32(esp + 0x6C);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0xC)); /* fadd dword ptr [eax + 0xc] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x10)); /* fadd dword ptr [eax + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0xC) = (float)fp_top(); /* fst */
    fp_push(MEMF(eax + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 4)); /* fsub dword ptr [esp + 4] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1C);
    fp_push(MEMF(eax + 0x18)); /* fld float */
    MEM32(esp + 0x10) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 8)); /* fsub dword ptr [esp + 8] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x20);
    fp_push(MEMF(eax + 0x1C)); /* fld float */
    MEM32(esp + 0x14) = edx;
    SET_LO8(edx, MEM8(eax + 2));
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 3);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x24);
    MEM32(esp + 0x18) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_00030221; /* je: equal / zero */

loc_0003019E: ;
    PUSH32(esp, ebx);
    fp_pop(); /* fstp st(0) */
    SET_LO8(ebx, MEM8(eax + 6));
    eax = MEM32(ebp + 0x14);
    PUSH32(esp, esi);
    esi = esp + 0x30;
    PUSH32(esp, 0x000301B1u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_000301B1: ;
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    POP32(esp, esi);
    fp_push(MEMF(esp + 0x4C)); /* fld float */
    POP32(esp, ebx);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xC)); /* fmul dword ptr [esp + 0xc] */
    fp_push(MEMF(esp + 0x38)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 8)); /* fmul dword ptr [esp + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 4)); /* fmul dword ptr [esp + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x58)); /* fadd dword ptr [esp + 0x58] */
    MEMF(esp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x4C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xC)); /* fmul dword ptr [esp + 0xc] */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 8)); /* fmul dword ptr [esp + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x5C)); /* fadd dword ptr [esp + 0x5c] */
    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x50)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xC)); /* fmul dword ptr [esp + 0xc] */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x60)); /* fadd dword ptr [esp + 0x60] */
    g_fp_stack[(g_fp_top + 2) & 7] = fp_top(); fp_pop(); /* fstp st(2) */
    fp_pop(); /* fstp st(0) */

loc_00030221: ;
    eax = MEM32(ebp + 0x10);
    fp_push(MEMF(esp + 4)); /* fld float */
    fp_push(MEMF(esp + 8)); /* fld float */
    POP32(esp, ebp);
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    g_fp_stack[(g_fp_top + 2) & 7] = RECOMP_FP_PC(g_fp_stack[(g_fp_top + 2) & 7] + fp_top()); fp_pop(); /* faddp st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    eax = edi + 0xC;
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp)); /* fadd dword ptr [esp] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x18);
    fp_push(MEMF(esp + 0x10)); /* fld float */
    MEM32(eax) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 4)); /* fadd dword ptr [esp + 4] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1C);
    fp_push(MEMF(esp + 0x14)); /* fld float */
    MEM32(eax + 4) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x20);
    fp_push(MEMF(esp)); /* fld float */
    MEM32(eax + 8) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xC)); /* fsub dword ptr [esp + 0xc] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x18);
    fp_push(MEMF(esp + 4)); /* fld float */
    MEM32(edi) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x10)); /* fsub dword ptr [esp + 0x10] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x1C);
    MEM32(edi + 4) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x14)); /* fsub dword ptr [esp + 0x14] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x20);
    MEM32(edi + 8) = ecx;
    _fb = (uint32_t)(0x64) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x64;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000302F0
 * Original: 0x000302F0 - 0x0003043F (335 bytes, 114 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000302F0(void)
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

loc_000302F0: ;
    SET_LO8(eax, MEM8(edi + 2));
    _fb = (uint32_t)(0x44) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x44;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 6);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x4C);
    if (TEST_Z(_fa, _fb)) goto loc_00030372; /* je: equal / zero */

loc_00030302: ;
    ecx = edi + 8;
    eax = MEM32(ecx);
    edx = ebp;
    MEM32(edx) = eax;
    eax = MEM32(ecx + 4);
    MEM32(edx + 4) = eax;
    ecx = MEM32(ecx + 8);
    MEM32(edx + 8) = ecx;
    edx = edi + 0x14;
    ecx = MEM32(edx);
    eax = ebp + 0xC;
    MEM32(eax) = ecx;
    ecx = MEM32(edx + 4);
    MEM32(eax + 4) = ecx;
    edx = MEM32(edx + 8);
    MEM32(eax + 8) = edx;
    eax = MEM32(edi + 0x20);
    ecx = eax;
    MEM32(esp + 4) = eax;
    eax = MEM32(esp + 0x50);
    MEM32(ebp + 0x18) = ecx;
    edx = MEM32(eax + 4);
    edx = edx >> 7;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003043A; /* je: equal / zero */

loc_0003034C: ;
    eax = MEM32(eax + 0x1C);
    ecx = MEM32(eax);
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003043A; /* je: equal / zero */

loc_0003035D: ;
    edx = MEM32(eax + 0x58);
    fp_push(MEMF(esp + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 0x164)); /* fmul dword ptr [edx + 0x164] */
    MEMF(ebp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    POP32(esp, ebp);
    _fb = (uint32_t)(0x44) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x44;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_00030372: ;
    eax = edi + 8;
    edx = MEM32(eax);
    ecx = ebp;
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;
    eax = MEM32(eax + 8);
    MEM32(ecx + 8) = eax;
    ecx = edi + 0x14;
    edx = MEM32(ecx);
    eax = ebp + 0xC;
    MEM32(eax) = edx;
    edx = MEM32(ecx + 4);
    MEM32(eax + 4) = edx;
    ecx = MEM32(ecx + 8);
    MEM32(eax + 8) = ecx;
    SET_LO8(edx, MEM8(edi + 2));
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 3);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    if (TEST_NZ(_fa, _fb)) goto loc_000303B0; /* jne: not equal / not zero */

loc_000303AA: ;
    _fa = (uint32_t)(MEM8(edi + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000303EB; /* je: equal / zero */

loc_000303B0: ;
    eax = MEM32(esp + 0x58);
    SET_LO8(ebx, MEM8(edi + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x10;
    PUSH32(esp, 0x000303C3u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_000303C3: ;
    eax = esi;
    ecx = ebp;
    PUSH32(esp, 0x000303CCu); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_000303CC: ;
    _fa = (uint32_t)(MEM8(edi + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000303EB; /* je: equal / zero */

loc_000303D2: ;
    ecx = MEM32(esp + 0x58);
    SET_LO8(ebx, MEM8(edi + 7));
    eax = MEM32(ecx + 0x14);
    PUSH32(esp, 0x000303E1u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_000303E1: ;
    eax = esi;
    ecx = ebp + 0xC;
    PUSH32(esp, 0x000303EBu); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_000303EB: ;
    esi = MEM32(esp + 0x58);
    eax = MEM32(esi + 0x10);
    ecx = ebp;
    PUSH32(esp, 0x000303F9u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_000303F9: ;
    eax = MEM32(esi + 0x10);
    ecx = ebp + 0xC;
    PUSH32(esp, 0x00030404u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00030404: ;
    edx = MEM32(edi + 0x20);
    eax = edx;
    MEM32(ebp + 0x18) = eax;
    ecx = MEM32(esi + 4);
    ecx = ecx >> 7;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    MEM32(esp + 0xC) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_00030438; /* je: equal / zero */

loc_0003041B: ;
    esi = MEM32(esi + 0x1C);
    edx = MEM32(esi);
    edx = edx >> 11;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00030438; /* je: equal / zero */

loc_00030428: ;
    eax = MEM32(esi + 0x58);
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x164)); /* fmul dword ptr [eax + 0x164] */
    MEMF(ebp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */

loc_00030438: ;
    POP32(esp, esi);
    POP32(esp, ebx);

loc_0003043A: ;
    POP32(esp, ebp);
    _fb = (uint32_t)(0x44) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x44;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00030440
 * Original: 0x00030440 - 0x000304FD (189 bytes, 69 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00030440(void)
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

loc_00030440: ;
    _fb = (uint32_t)(0x58) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x58;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebx);
    PUSH32(esp, edi);
    edi = eax;
    eax = MEM32(edi + 4);
    eax = eax >> 30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    ebx = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_000304DF; /* je: equal / zero */

loc_00030457: ;
    PUSH32(esp, esi);
    esi = MEM32(edi + 0x28);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x30;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = esi;
    eax = esp + 0x18;
    PUSH32(esp, 0x00030469u); RECOMP_ABI_CALL_POP(0x000479C0u, sub_000479C0, 0u); /* call 0x000479C0 */

loc_00030469: ;
    eax = MEM32(esi + 0x48);
    ecx = MEM32(esi + 0x40);
    edx = MEM32(esi + 0x44);
    MEM32(esp + 0x60) = eax;
    SET_LO8(eax, MEM8(edi + 4));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x58) = ecx;
    MEM32(esp + 0x5C) = edx;
    POP32(esp, esi);
    if (TEST_Z(_fa, _fb)) goto loc_000304C8; /* je: equal / zero */

loc_00030486: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 2 (8-bit) */
    edi = MEM32(edi + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_00030490; /* je: equal / zero */

loc_0003048D: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 0x30;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_00030490: ;
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi)); /* fadd dword ptr [edi] */
    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 8);
    fp_push(MEMF(esp + 0x48)); /* fld float */
    MEM32(esp + 0x44) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 4)); /* fadd dword ptr [edi + 4] */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0xC);
    fp_push(MEMF(esp + 0x4C)); /* fld float */
    MEM32(esp + 0x48) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 8)); /* fadd dword ptr [edi + 8] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x10);
    MEM32(esp + 0x4C) = eax;

loc_000304C8: ;
    eax = ebx;
    ebx = esp + 0x14;
    PUSH32(esp, 0x000304D3u); RECOMP_ABI_CALL_POP(0x00070480u, sub_00070480, 0u); /* call 0x00070480 */

loc_000304D3: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000304F5; /* je: equal / zero */

loc_000304D7: ;
    POP32(esp, edi);
    SET_LO8(eax, 1);
    POP32(esp, ebx);
    _fb = (uint32_t)(0x58) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x58;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000304DF: ;
    eax = MEM32(edi + 0x28);
    ecx = ebx;
    PUSH32(esp, 0x000304E9u); RECOMP_ABI_CALL_POP(0x00070600u, sub_00070600, 0u); /* call 0x00070600 */

loc_000304E9: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000304F5; /* je: equal / zero */

loc_000304ED: ;
    POP32(esp, edi);
    SET_LO8(eax, 1);
    POP32(esp, ebx);
    _fb = (uint32_t)(0x58) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x58;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000304F5: ;
    POP32(esp, edi);
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    POP32(esp, ebx);
    _fb = (uint32_t)(0x58) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x58;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00030500
 * Original: 0x00030500 - 0x000305A2 (162 bytes, 54 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00030500(void)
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

loc_00030500: ;
    _fb = (uint32_t)(0x58) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x58;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, edi);
    edi = eax;
    eax = MEM32(edi + 4);
    eax = eax >> 30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003059B; /* je: equal / zero */

loc_00030514: ;
    PUSH32(esp, esi);
    esi = MEM32(edi + 0x28);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x30;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = esi;
    eax = esp + 0x14;
    PUSH32(esp, 0x00030526u); RECOMP_ABI_CALL_POP(0x000479C0u, sub_000479C0, 0u); /* call 0x000479C0 */

loc_00030526: ;
    eax = MEM32(esi + 0x48);
    ecx = MEM32(esi + 0x40);
    edx = MEM32(esi + 0x44);
    MEM32(esp + 0x5C) = eax;
    SET_LO8(eax, MEM8(edi + 4));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x54) = ecx;
    MEM32(esp + 0x58) = edx;
    POP32(esp, esi);
    if (TEST_Z(_fa, _fb)) goto loc_00030585; /* je: equal / zero */

loc_00030543: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 2 (8-bit) */
    edi = MEM32(edi + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_0003054D; /* je: equal / zero */

loc_0003054A: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 0x30;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_0003054D: ;
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi)); /* fadd dword ptr [edi] */
    MEMF(esp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 4);
    fp_push(MEMF(esp + 0x44)); /* fld float */
    MEM32(esp + 0x40) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 4)); /* fadd dword ptr [edi + 4] */
    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 8);
    fp_push(MEMF(esp + 0x48)); /* fld float */
    MEM32(esp + 0x44) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 8)); /* fadd dword ptr [edi + 8] */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0xC);
    MEM32(esp + 0x48) = eax;

loc_00030585: ;
    eax = MEM32(esp + 0x60);
    ecx = esp + 0x10;
    PUSH32(esp, 0x00030592u); RECOMP_ABI_CALL_POP(0x00070600u, sub_00070600, 0u); /* call 0x00070600 */

loc_00030592: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0003059B; /* jne: not equal / not zero */

loc_00030596: ;
    POP32(esp, edi);
    _fb = (uint32_t)(0x58) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x58;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_0003059B: ;
    SET_LO8(eax, 1);
    POP32(esp, edi);
    _fb = (uint32_t)(0x58) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x58;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000305B0
 * Original: 0x000305B0 - 0x000305B6 (6 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000305B0(void)
{

loc_000305B0: ;
    eax = 1;
    esp += 4; return; /* ret */

}

/**
 * sub_000305C0
 * Original: 0x000305C0 - 0x000305D2 (18 bytes, 7 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000305C0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000305C0: ;
    ecx = MEM32(eax);
    edx = MEM32(ecx + 4);
    eax = MEM32(esp + 4);
    _fa = (uint32_t)(MEM32(eax)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test MEM32(eax), edx (32-bit) */
    SET_LO8(ecx, (TEST_NZ(_fa, _fb)) ? 1 : 0); /* setne */
    eax = ZX8(LO8(ecx));
    esp += 4; return; /* ret */

}

/**
 * sub_000305E0
 * Original: 0x000305E0 - 0x000305F1 (17 bytes, 9 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000305E0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */

loc_000305E0: ;
    ecx = MEM32(eax);
    eax = MEM32(edx);
    eax = MEM32(eax + 4);
    _cf = 0; /* logical op clears CF */
    eax = eax & ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    _cf = (int)((uint32_t)(eax) < (uint32_t)(ecx));
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _cf = (int)((eax) != 0);
    eax = (uint32_t)(-(int32_t)eax);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* neg result */
    eax = _cf ? 0xFFFFFFFF : 0; /* sbb self (CF extend) */
    _fb = 0; /* sbb self: OF clear */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sbb result */
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    esp += 4; return; /* ret */

}

/**
 * sub_00030600
 * Original: 0x00030600 - 0x00030614 (20 bytes, 7 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00030600(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00030600: ;
    ecx = MEM32(eax);
    SET_LO16(edx, MEM16(ecx + 2));
    eax = MEM32(esp + 4);
    _fa = (uint32_t)(MEM16(eax)) & 0xFFFFu; _fb = (uint32_t)(LO16(edx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* test MEM16(eax), LO16(edx) (16-bit) */
    SET_LO8(ecx, (TEST_NZ(_fa, _fb)) ? 1 : 0); /* setne */
    eax = ZX8(LO8(ecx));
    esp += 4; return; /* ret */

}

/**
 * sub_00030620
 * Original: 0x00030620 - 0x00030632 (18 bytes, 7 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00030620(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00030620: ;
    ecx = MEM32(eax);
    SET_LO8(edx, MEM8(ecx + 8));
    eax = MEM32(esp + 4);
    _fa = (uint32_t)(MEM8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(eax), LO8(edx) (8-bit) */
    SET_LO8(ecx, (TEST_NZ(_fa, _fb)) ? 1 : 0); /* setne */
    eax = ZX8(LO8(ecx));
    esp += 4; return; /* ret */

}

/**
 * sub_00030640
 * Original: 0x00030640 - 0x00030663 (35 bytes, 15 insns)
 * CC: cdecl, 0 params, returns int_zero
 * Frame: fpo_leaf
 */
void sub_00030640(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */

loc_00030640: ;
    eax = MEM32(eax);
    ecx = MEM32(eax + 4);
    _cf = (int)(((ecx) >> 9) & 1);
    ecx = ecx >> 10;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (TEST_Z(_fa, _fb)) goto loc_00030660; /* je: equal / zero */

loc_0003064D: ;
    edx = MEM32(eax + 0xC);
    eax = ZX16(MEM16(edx + 4));
    ecx = MEM32(esp + 4);
    _fb = (uint32_t)(MEM32(ecx)) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    _cf = (int)((uint32_t)(eax) < (uint32_t)(MEM32(ecx)));
    eax = eax - MEM32(ecx);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _cf = (int)((eax) != 0);
    eax = (uint32_t)(-(int32_t)eax);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* neg result */
    eax = _cf ? 0xFFFFFFFF : 0; /* sbb self (CF extend) */
    _fb = 0; /* sbb self: OF clear */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sbb result */
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    esp += 4; return; /* ret */

loc_00030660: ;
    _cf = 0; /* xor clears CF */
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esp += 4; return; /* ret */

}

/**
 * sub_00030670
 * Original: 0x00030670 - 0x00030691 (33 bytes, 15 insns)
 * CC: cdecl, 0 params, returns int_zero
 * Frame: fpo_leaf
 */
void sub_00030670(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */

loc_00030670: ;
    eax = MEM32(eax);
    ecx = MEM32(eax + 4);
    _cf = (int)(((ecx) >> 9) & 1);
    ecx = ecx >> 10;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (TEST_Z(_fa, _fb)) goto loc_0003068E; /* je: equal / zero */

loc_0003067D: ;
    edx = MEM32(eax + 0xC);
    SET_LO8(eax, MEM8(edx));
    ecx = MEM32(esp + 4);
    _fb = (uint32_t)(MEM8(ecx)) & 0xFFu; _fbs = (int32_t)(int8_t)(_fb); /* sub source, before the write */
    _cf = (int)((uint32_t)(LO8(eax)) < (uint32_t)(MEM8(ecx)));
    SET_LO8(eax, LO8(eax) - MEM8(ecx));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* sub result */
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

loc_0003068E: ;
    _cf = 0; /* xor clears CF */
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esp += 4; return; /* ret */

}

/**
 * sub_000306A0
 * Original: 0x000306A0 - 0x000306D6 (54 bytes, 21 insns)
 * CC: cdecl, 0 params, returns int_zero
 * Frame: fpo_leaf
 */
void sub_000306A0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000306A0: ;
    eax = MEM32(eax);
    edx = MEM32(eax + 4);
    edx = edx >> 10;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000306D3; /* je: equal / zero */

loc_000306AD: ;
    _fa = (uint32_t)(MEM32(ecx)) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(ecx), 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000306BB; /* je: equal / zero */

loc_000306B2: ;
    edx = MEM32(eax + 0xC);
    SET_LO8(edx, MEM8(edx));
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(MEM8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), MEM8(ecx) (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000306D3; /* jne: not equal / not zero */

loc_000306BB: ;
    _fa = (uint32_t)(MEM32(esi)) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFF) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(esi), 0xFF (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000306CD; /* je: equal / zero */

loc_000306C3: ;
    eax = MEM32(eax + 0xC);
    SET_LO8(ecx, MEM8(eax + 1));
    _fa = (uint32_t)(MEM8(esi)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(esi), LO8(ecx) (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000306D3; /* je: equal / zero */

loc_000306CD: ;
    eax = 1;
    esp += 4; return; /* ret */

loc_000306D3: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esp += 4; return; /* ret */

}

/**
 * sub_000306E0
 * Original: 0x000306E0 - 0x00030703 (35 bytes, 14 insns)
 * CC: cdecl, 0 params, returns int_zero
 * Frame: fpo_leaf
 */
void sub_000306E0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000306E0: ;
    eax = MEM32(eax);
    ecx = MEM32(eax + 4);
    ecx = ecx >> 10;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00030700; /* je: equal / zero */

loc_000306ED: ;
    edx = MEM32(eax + 0xC);
    SET_LO8(eax, MEM8(edx + 1));
    ecx = MEM32(esp + 4);
    _fa = (uint32_t)(MEM8(ecx)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ecx), LO8(eax) (8-bit) */
    SET_LO8(edx, (TEST_NZ(_fa, _fb)) ? 1 : 0); /* setne */
    eax = ZX8(LO8(edx));
    esp += 4; return; /* ret */

loc_00030700: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esp += 4; return; /* ret */

}

/**
 * sub_00030710
 * Original: 0x00030710 - 0x00030736 (38 bytes, 21 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00030710(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */

loc_00030710: ;
    ecx = MEM32(eax + 0xC);
    eax = ZX8(MEM8(ecx));
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_00030733; /* je: equal / zero */

loc_00030719: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_00030725; /* je: equal / zero */

loc_0003071C: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_00030722; /* je: equal / zero */

loc_0003071F: ;
    _cf = 0; /* xor clears CF */
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    esp += 4; return; /* ret */

loc_00030722: ;
    SET_LO8(eax, 2);
    esp += 4; return; /* ret */

loc_00030725: ;
    SET_LO8(eax, MEM8(ecx + 1));
    _cf = 0; /* logical op clears CF */
    SET_LO8(eax, LO8(eax) & 0x80);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    _cf = (int)((LO8(eax)) != 0);
    SET_LO8(eax, (uint32_t)(-(int32_t)LO8(eax)));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* neg result */
    SET_LO8(eax, _cf ? 0xFFFFFFFF : 0); /* sbb self (CF extend) */
    _fb = 0; /* sbb self: OF clear */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* sbb result */
    _cf = 0; /* logical op clears CF */
    SET_LO8(eax, LO8(eax) & 4);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    _fb = (uint32_t)(4) & 0xFFu; _fbs = (int32_t)(int8_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(LO8(eax)) + (uint64_t)(4)) >> 8) & 1);
    SET_LO8(eax, LO8(eax) + 4);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_00030733: ;
    SET_LO8(eax, 1);
    esp += 4; return; /* ret */

}

/**
 * sub_00030740
 * Original: 0x00030740 - 0x000307B7 (119 bytes, 49 insns)
 * CC: cdecl, 0 params, returns int_zero
 * Frame: fpo_leaf
 */
void sub_00030740(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */

loc_00030740: ;
    eax = MEM32(eax);
    ecx = MEM32(eax + 4);
    _cf = (int)(((ecx) >> 9) & 1);
    ecx = ecx >> 10;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (TEST_Z(_fa, _fb)) goto loc_000307B4; /* je: equal / zero */

loc_0003074D: ;
    edx = MEM32(eax + 0xC);
    SET_LO8(ecx, MEM8(edx + 6));
    edx = MEM32(esp + 4);
    _fa = (uint32_t)(MEM8(edx)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edx), LO8(ecx) (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (TEST_Z(_fa, _fb)) goto loc_000307B4; /* je: equal / zero */

loc_0003075B: ;
    eax = MEM32(eax + 0xC);
    ecx = ZX8(MEM8(eax));
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000307A5; /* je: equal / zero */

loc_00030764: ;
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_00030788; /* je: equal / zero */

loc_00030767: ;
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_00030779; /* je: equal / zero */

loc_0003076A: ;
    eax = MEM32(esp + 8);
    eax = ZX8(MEM8(eax));
    _cf = 0; /* xor clears CF */
    SET_LO8(ecx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    ecx = ZX8(LO8(ecx));
    _cf = 0; /* logical op clears CF */
    eax = eax & ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    esp += 4; return; /* ret */

loc_00030779: ;
    eax = MEM32(esp + 8);
    eax = ZX8(MEM8(eax));
    SET_LO8(ecx, 2);
    ecx = ZX8(LO8(ecx));
    _cf = 0; /* logical op clears CF */
    eax = eax & ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    esp += 4; return; /* ret */

loc_00030788: ;
    SET_LO8(ecx, MEM8(eax + 1));
    eax = MEM32(esp + 8);
    eax = ZX8(MEM8(eax));
    _cf = 0; /* logical op clears CF */
    SET_LO8(ecx, LO8(ecx) & 0x80);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    _cf = (int)((LO8(ecx)) != 0);
    SET_LO8(ecx, (uint32_t)(-(int32_t)LO8(ecx)));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* neg result */
    SET_LO8(ecx, _cf ? 0xFFFFFFFF : 0); /* sbb self (CF extend) */
    _fb = 0; /* sbb self: OF clear */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* sbb result */
    _cf = 0; /* logical op clears CF */
    SET_LO8(ecx, LO8(ecx) & 4);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    _fb = (uint32_t)(4) & 0xFFu; _fbs = (int32_t)(int8_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(LO8(ecx)) + (uint64_t)(4)) >> 8) & 1);
    SET_LO8(ecx, LO8(ecx) + 4);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* add result */
    ecx = ZX8(LO8(ecx));
    _cf = 0; /* logical op clears CF */
    eax = eax & ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    esp += 4; return; /* ret */

loc_000307A5: ;
    eax = MEM32(esp + 8);
    eax = ZX8(MEM8(eax));
    SET_LO8(ecx, 1);
    ecx = ZX8(LO8(ecx));
    _cf = 0; /* logical op clears CF */
    eax = eax & ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    esp += 4; return; /* ret */

loc_000307B4: ;
    _cf = 0; /* xor clears CF */
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esp += 4; return; /* ret */

}

/**
 * sub_000307C0
 * Original: 0x000307C0 - 0x000307DB (27 bytes, 9 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000307C0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000307C0: ;
    edx = ZX8(LO8(edx));
    eax = edx;
    eax = eax | 0x200;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    eax = eax << 6;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = eax | edx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    eax = eax << 14;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = ecx & 0xF40000FFu;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    eax = eax | ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    esp += 4; return; /* ret */

}

/**
 * sub_000307E0
 * Original: 0x000307E0 - 0x0003082D (77 bytes, 27 insns)
 * CC: cdecl, 0 params, returns int_zero
 * Frame: fpo_leaf
 */
void sub_000307E0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000307E0: ;
    eax = MEM32(eax);
    SET_LO8(ecx, MEM8(eax + 2));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 5);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003082A; /* je: equal / zero */

loc_000307ED: ;
    ecx = MEM32(edx);
    edx = MEM32(ecx + 0x24);
    ecx = MEM32(esp + 4);
    SET_LO8(ecx, MEM8(ecx));
    edx = ZX16(MEM16(edx + 0x16));
    PUSH32(esp, esi);
    esi = 1;
    esi = esi << ((LO8(ecx)) & 31u);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test esi, edx (32-bit) */
    POP32(esp, esi);
    if (TEST_Z(_fa, _fb)) goto loc_0003082A; /* je: equal / zero */

loc_00030809: ;
    edx = ZX8(MEM8(eax + 4));
    eax = MEM32(0x2414B0);
    ecx = MEM32(eax + edx * 4 + 0x120);
    SET_LO8(edx, MEM8(ecx + 8));
    eax = MEM32(esp + 8);
    _fa = (uint32_t)(MEM8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(eax), LO8(edx) (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003082A; /* je: equal / zero */

loc_00030824: ;
    eax = 1;
    esp += 4; return; /* ret */

loc_0003082A: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esp += 4; return; /* ret */

}

/**
 * sub_00030830
 * Original: 0x00030830 - 0x00032C9A (9322 bytes, 2322 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00030830(void)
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

loc_00030830: ;
    edx = MEM32(esp + 0xC);
    eax = MEM32(edx);
    ecx = MEM32(eax + 4);
    _fb = (uint32_t)(0x680) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x680;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    PUSH32(esp, ebx);
    ebx = MEM32(esp + 0x688);
    if (TEST_NZ(_fa, _fb)) goto loc_00030859; /* jne: not equal / not zero */

loc_0003084F: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    POP32(esp, ebx);
    _fb = (uint32_t)(0x680) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x680;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_00030859: ;
    eax = MEM32(ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(ebx);
    ecx = eax;
    edi = edi & 0xFFF000FFu;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ecx = ecx >> 14;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEM32(ebx) = edi;
    edx = MEM32(edx);
    edx = MEM32(edx + 0x24);
    edx = MEM32(edx + 0x10);
    SET_LO8(ecx, LO8(ecx) & 0x3F);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    eax = eax >> 8;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEM8(esp + 0x16) = LO8(ecx);
    ecx = edi;
    SET_LO8(eax, LO8(eax) & 0x3F);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x20000000) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test ecx, 0x20000000 (32-bit) */
    MEM32(esp + 0xBC) = edx;
    esi = esp + 0x10;
    if (TEST_Z(_fa, _fb)) goto loc_000308AD; /* je: equal / zero */

loc_00030896: ;
    ecx = ecx & 0xDFFFFFFFu;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    MEM32(ebx) = ecx;
    PUSH32(esp, 0x000308A3u); RECOMP_ABI_CALL_POP(0x000E9ED0u, sub_000E9ED0, 0u); /* call 0x000E9ED0 */

loc_000308A3: ;
    edi = MEM32(esp + 0x10);
    MEM8(esp + 0x17) = LO8(eax);
    goto loc_000308C2;

loc_000308AD: ;
    PUSH32(esp, 0x000308B2u); RECOMP_ABI_CALL_POP(0x000E9F10u, sub_000E9F10, 0u); /* call 0x000E9F10 */

loc_000308B2: ;
    edi = MEM32(esp + 0x10);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    MEM8(esp + 0x17) = LO8(eax);
    if (CMP_EQ(_fa, _fb)) goto loc_00032C47; /* je: equal / zero */

loc_000308C2: ;
    eax = MEM32(esp + 0x698);
    ecx = MEM32(eax);
    esi = MEM32(ecx + 0x24);
    ebp = MEM32(esi + 0x10);
    SET_LO8(edx, MEM8(ebp + 3));
    SET_LO8(eax, MEM8(esp + 0x16));
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 3);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(edx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_000308E3; /* jb: below (unsigned <) */

loc_000308DF: ;
    ebp = 0; /* xor self */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    goto loc_000308EC;

loc_000308E3: ;
    ecx = MEM32(ebp + 8);
    eax = ZX8(LO8(eax));
    ebp = MEM32(ecx + eax * 4);

loc_000308EC: ;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, 0 (32-bit) */
    eax = MEM32(esp + 0x6A0);
    SET_LO8(edx, MEM8(eax + 1));
    SET_LO8(eax, MEM8(eax));
    MEM8(esp + 0xBA) = LO8(edx);
    MEM8(esp + 0xBB) = LO8(eax);
    if (CMP_EQ(_fa, _fb)) goto loc_00032C47; /* je: equal / zero */

loc_0003090E: ;
    ebx = MEM32(esp + 0xBC);

loc_00030915: ;
    RECOMP_BACKEDGE();
    SET_LO8(ecx, MEM8(ebp + 2));
    SET_LO8(eax, MEM8(esp + 0x16));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 5);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00032BFC; /* je: equal / zero */

loc_00030928: ;
    edx = ZX16(MEM16(esi + 0x16));
    esi = 1;
    SET_LO8(ecx, LO8(eax));
    esi = esi << ((LO8(ecx)) & 31u);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test esi, edx (32-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00032BFC; /* je: equal / zero */

loc_0003093D: ;
    ecx = ZX8(MEM8(ebp + 4));
    edx = MEM32(0x2414B0);
    ecx = MEM32(edx + ecx * 4 + 0x120);
    SET_LO8(edx, MEM8(esp + 0xBA));
    _fa = (uint32_t)(MEM8(ecx + 8)) & 0xFFu; _fb = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ecx + 8), LO8(edx) (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00032BFC; /* je: equal / zero */

loc_0003095E: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00032BCA; /* je: equal / zero */

loc_00030966: ;
    RECOMP_BACKEDGE();
    SET_LO16(edx, MEM16(edi + 2));
    SET_LO8(eax, LO8(edx));
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 5);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00032B89; /* je: equal / zero */

loc_00030977: ;
    ecx = MEM32(esp + 0x69C);
    eax = MEM32(ecx);
    ecx = MEM32(eax + 0x24);
    eax = ZX16(MEM16(ecx + 0x16));
    SET_LO8(ecx, MEM8(esp + 0x17));
    esi = 1;
    esi = esi << ((LO8(ecx)) & 31u);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test esi, eax (32-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00032B89; /* je: equal / zero */

loc_0003099A: ;
    ecx = ZX8(MEM8(edi + 4));
    eax = MEM32(0x2414B0);
    ecx = MEM32(eax + ecx * 4 + 0x120);
    SET_LO8(eax, MEM8(esp + 0xBB));
    _fa = (uint32_t)(MEM8(ecx + 8)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ecx + 8), LO8(eax) (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00032B89; /* je: equal / zero */

loc_000309BA: ;
    SET_LO16(eax, MEM16(ebp + 2));
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000313CE; /* je: equal / zero */

loc_000309C7: ;
    _fa = (uint32_t)(HI8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00030CAB; /* je: equal / zero */

loc_000309D0: ;
    ecx = MEM32(esp + 0x698);
    ecx = MEM32(ecx);
    edx = ebp + 8;
    esi = MEM32(edx);
    MEM32(esp + 0x28) = esi;
    esi = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x10) = ecx;
    MEM32(esp + 0x2C) = esi;
    MEM32(esp + 0x30) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_00030AA5; /* je: equal / zero */

loc_000309FF: ;
    SET_LO8(ebx, MEM8(ebp + 6));
    eax = ecx;
    eax = MEM32(eax + 0x14);
    esi = esp + 0x210;
    PUSH32(esp, 0x00030A13u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00030A13: ;
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    ecx = MEM32(esp + 0x10);
    fp_push(MEMF(esp + 0x230)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x30)); /* fmul dword ptr [esp + 0x30] */
    fp_push(MEMF(esp + 0x220)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2C)); /* fmul dword ptr [esp + 0x2c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x210)); /* fmul dword ptr [esp + 0x210] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x240)); /* fadd dword ptr [esp + 0x240] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x234)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x30)); /* fmul dword ptr [esp + 0x30] */
    fp_push(MEMF(esp + 0x224)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2C)); /* fmul dword ptr [esp + 0x2c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x214)); /* fmul dword ptr [esp + 0x214] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x244)); /* fadd dword ptr [esp + 0x244] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x228)); /* fmul dword ptr [esp + 0x228] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x218)); /* fmul dword ptr [esp + 0x218] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x238)); /* fmul dword ptr [esp + 0x238] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x248)); /* fadd dword ptr [esp + 0x248] */
    goto loc_00030AA9;

loc_00030AA5: ;
    fp_push(MEMF(esp + 0x30)); /* fld float */

loc_00030AA9: ;
    eax = MEM32(ecx + 0x10);
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    edx = MEM32(ebp + 0x14);
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    MEM32(esp + 0x34) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    eax = MEM32(ecx + 4);
    eax = eax >> 7;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    if (TEST_Z(_fa, _fb)) goto loc_00030B34; /* je: equal / zero */

loc_00030B16: ;
    ecx = MEM32(ecx + 0x1C);
    edx = MEM32(ecx);
    edx = edx >> 11;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00030B34; /* je: equal / zero */

loc_00030B23: ;
    fp_push(MEMF(esp + 0x34)); /* fld float */
    eax = MEM32(ecx + 0x58);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x164)); /* fmul dword ptr [eax + 0x164] */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */

loc_00030B34: ;
    ecx = MEM32(esp + 0x69C);
    ecx = MEM32(ecx);
    edx = edi + 8;
    eax = MEM32(edx);
    MEM32(esp + 0x18) = eax;
    eax = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    MEM32(esp + 0x1C) = eax;
    SET_LO8(eax, MEM8(edi + 2));
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x10) = ecx;
    MEM32(esp + 0x20) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_00030C0A; /* je: equal / zero */

loc_00030B66: ;
    SET_LO8(ebx, MEM8(edi + 6));
    eax = MEM32(ecx + 0x14);
    esi = esp + 0x290;
    PUSH32(esp, 0x00030B78u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00030B78: ;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    ecx = MEM32(esp + 0x10);
    fp_push(MEMF(esp + 0x2B0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_push(MEMF(esp + 0x2A0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x1C)); /* fmul dword ptr [esp + 0x1c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x290)); /* fmul dword ptr [esp + 0x290] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x2C0)); /* fadd dword ptr [esp + 0x2c0] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x294)); /* fmul dword ptr [esp + 0x294] */
    fp_push(MEMF(esp + 0x2B4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x2A4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x1C)); /* fmul dword ptr [esp + 0x1c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x2C4)); /* fadd dword ptr [esp + 0x2c4] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2A8)); /* fmul dword ptr [esp + 0x2a8] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x298)); /* fmul dword ptr [esp + 0x298] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x2B8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x2C8)); /* fadd dword ptr [esp + 0x2c8] */
    goto loc_00030C0E;

loc_00030C0A: ;
    fp_push(MEMF(esp + 0x20)); /* fld float */

loc_00030C0E: ;
    eax = MEM32(ecx + 0x10);
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    edx = MEM32(edi + 0x14);
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    MEM32(esp + 0x24) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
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
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    if (TEST_Z(_fa, _fb)) goto loc_00030C99; /* je: equal / zero */

loc_00030C7B: ;
    ecx = MEM32(ecx + 0x1C);
    edx = MEM32(ecx);
    edx = edx >> 11;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00030C99; /* je: equal / zero */

loc_00030C88: ;
    fp_push(MEMF(esp + 0x24)); /* fld float */
    eax = MEM32(ecx + 0x58);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x164)); /* fmul dword ptr [eax + 0x164] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */

loc_00030C99: ;
    esi = esp + 0x18;
    edi = esp + 0x28;
    PUSH32(esp, 0x00030CA6u); RECOMP_ABI_CALL_POP(0x00069F30u, sub_00069F30, 0u); /* call 0x00069F30 */

loc_00030CA6: ;
    goto loc_00032B81;

loc_00030CAB: ;
    ecx = edx;
    ecx = ecx >> 9;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000310D7; /* je: equal / zero */

loc_00030CB9: ;
    edx = MEM32(esp + 0x698);
    ecx = MEM32(edx);
    edx = ebp + 8;
    esi = MEM32(edx);
    MEM32(esp + 0x28) = esi;
    esi = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x10) = ecx;
    MEM32(esp + 0x2C) = esi;
    MEM32(esp + 0x30) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_00030D8E; /* je: equal / zero */

loc_00030CE8: ;
    SET_LO8(ebx, MEM8(ebp + 6));
    eax = ecx;
    eax = MEM32(eax + 0x14);
    esi = esp + 0x3D0;
    PUSH32(esp, 0x00030CFCu); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00030CFC: ;
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    ecx = MEM32(esp + 0x10);
    fp_push(MEMF(esp + 0x3D0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x28)); /* fmul dword ptr [esp + 0x28] */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x3F0)); /* fmul dword ptr [esp + 0x3f0] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x3E0)); /* fmul dword ptr [esp + 0x3e0] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x400)); /* fadd dword ptr [esp + 0x400] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x3D4)); /* fmul dword ptr [esp + 0x3d4] */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x3F4)); /* fmul dword ptr [esp + 0x3f4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x3E4)); /* fmul dword ptr [esp + 0x3e4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x404)); /* fadd dword ptr [esp + 0x404] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x3E8)); /* fmul dword ptr [esp + 0x3e8] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x3D8)); /* fmul dword ptr [esp + 0x3d8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x3F8)); /* fmul dword ptr [esp + 0x3f8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x408)); /* fadd dword ptr [esp + 0x408] */
    goto loc_00030D92;

loc_00030D8E: ;
    fp_push(MEMF(esp + 0x30)); /* fld float */

loc_00030D92: ;
    eax = MEM32(ecx + 0x10);
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    edx = MEM32(ebp + 0x14);
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    MEM32(esp + 0x34) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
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
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    if (TEST_Z(_fa, _fb)) goto loc_00030E1D; /* je: equal / zero */

loc_00030DFF: ;
    ecx = MEM32(ecx + 0x1C);
    edx = MEM32(ecx);
    edx = edx >> 11;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00030E1D; /* je: equal / zero */

loc_00030E0C: ;
    fp_push(MEMF(esp + 0x34)); /* fld float */
    eax = MEM32(ecx + 0x58);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x164)); /* fmul dword ptr [eax + 0x164] */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */

loc_00030E1D: ;
    fp_push(MEMF(edi + 0x14)); /* fld float */
    ecx = MEM32(esp + 0x69C);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 8)); /* fadd dword ptr [edi + 8] */
    edx = MEM32(ecx);
    MEM32(esp + 0x10) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0xA0) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0xC)); /* fadd dword ptr [edi + 0xc] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0xA4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x10)); /* fadd dword ptr [edi + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0xA8) = (float)fp_top(); /* fst */
    fp_push(MEMF(edi + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xA0)); /* fsub dword ptr [esp + 0xa0] */
    MEMF(esp + 0x180) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x180);
    fp_push(MEMF(edi + 0x18)); /* fld float */
    MEM32(esp + 0x120) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xA4)); /* fsub dword ptr [esp + 0xa4] */
    SET_LO8(eax, MEM8(edi + 2));
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEMF(esp + 0x184) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x184);
    fp_push(MEMF(edi + 0x1C)); /* fld float */
    MEM32(esp + 0x124) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    MEMF(esp + 0x188) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x188);
    MEM32(esp + 0x128) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_00030F8B; /* je: equal / zero */

loc_00030EC9: ;
    ecx = MEM32(esp + 0x10);
    fp_pop(); /* fstp st(0) */
    SET_LO8(ebx, MEM8(edi + 6));
    eax = MEM32(ecx + 0x14);
    esi = esp + 0x310;
    PUSH32(esp, 0x00030EE1u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00030EE1: ;
    fp_push(MEMF(esp + 0xA0)); /* fld float */
    fp_push(MEMF(esp + 0xA4)); /* fld float */
    fp_push(MEMF(esp + 0x310)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xA0)); /* fmul dword ptr [esp + 0xa0] */
    fp_push(MEMF(esp + 0x330)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xA8)); /* fmul dword ptr [esp + 0xa8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x320)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xA4)); /* fmul dword ptr [esp + 0xa4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x340)); /* fadd dword ptr [esp + 0x340] */
    MEMF(esp + 0xA0) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x314)); /* fmul dword ptr [esp + 0x314] */
    fp_push(MEMF(esp + 0x334)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xA8)); /* fmul dword ptr [esp + 0xa8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x324)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xA4)); /* fmul dword ptr [esp + 0xa4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x344)); /* fadd dword ptr [esp + 0x344] */
    MEMF(esp + 0xA4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x328)); /* fmul dword ptr [esp + 0x328] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x318)); /* fmul dword ptr [esp + 0x318] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x338)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xA8)); /* fmul dword ptr [esp + 0xa8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x348)); /* fadd dword ptr [esp + 0x348] */

loc_00030F8B: ;
    fp_push(MEMF(esp + 0xA0)); /* fld float */
    edx = MEM32(esp + 0x10);
    eax = MEM32(edx + 0x10);
    fp_push(MEMF(esp + 0xA4)); /* fld float */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0xA4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0xA0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0xA0) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_push(MEMF(esp + 0xA4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0xA4) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    g_fp_stack[(g_fp_top + 2) & 7] = RECOMP_FP_PC(g_fp_stack[(g_fp_top + 2) & 7] + fp_top()); fp_pop(); /* faddp st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    fp_push(MEMF(esp + 0x120)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xA0)); /* fadd dword ptr [esp + 0xa0] */
    MEMF(esp + 0x18C) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x18C);
    fp_push(MEMF(esp + 0x124)); /* fld float */
    MEM32(esp + 0xE4) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xA4)); /* fadd dword ptr [esp + 0xa4] */
    MEMF(esp + 0x190) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x190);
    fp_push(MEMF(esp + 0x128)); /* fld float */
    MEM32(esp + 0xE8) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0x194) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x194);
    fp_push(MEMF(esp + 0xA0)); /* fld float */
    MEM32(esp + 0xEC) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x120)); /* fsub dword ptr [esp + 0x120] */
    MEMF(esp + 0x1A4) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x1A4);
    fp_push(MEMF(esp + 0xA4)); /* fld float */
    MEM32(esp + 0xD8) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x124)); /* fsub dword ptr [esp + 0x124] */
    MEMF(esp + 0x1A8) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1A8);
    MEM32(esp + 0xDC) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x128)); /* fsub dword ptr [esp + 0x128] */
    ecx = esp + 0x28;
    MEMF(esp + 0x1AC) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1AC);
    MEM32(esp + 0xE0) = edx;
    edx = esp + 0xD8;
    PUSH32(esp, 0x000310D2u); RECOMP_ABI_CALL_POP(0x000696A0u, sub_000696A0, 0u); /* call 0x000696A0 */

loc_000310D2: ;
    goto loc_00032B81;

loc_000310D7: ;
    edx = edx >> 12;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00032B89; /* je: equal / zero */

loc_000310E3: ;
    ecx = MEM32(esp + 0x698);
    ecx = MEM32(ecx);
    edx = ebp + 8;
    esi = MEM32(edx);
    MEM32(esp + 0x28) = esi;
    esi = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x10) = ecx;
    MEM32(esp + 0x2C) = esi;
    MEM32(esp + 0x30) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_000311B8; /* je: equal / zero */

loc_00031112: ;
    SET_LO8(ebx, MEM8(ebp + 6));
    eax = ecx;
    eax = MEM32(eax + 0x14);
    esi = esp + 0x450;
    PUSH32(esp, 0x00031126u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00031126: ;
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    ecx = MEM32(esp + 0x10);
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x470)); /* fmul dword ptr [esp + 0x470] */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x460)); /* fmul dword ptr [esp + 0x460] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x450)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x28)); /* fmul dword ptr [esp + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x480)); /* fadd dword ptr [esp + 0x480] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x454)); /* fmul dword ptr [esp + 0x454] */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x474)); /* fmul dword ptr [esp + 0x474] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x464)); /* fmul dword ptr [esp + 0x464] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x484)); /* fadd dword ptr [esp + 0x484] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x468)); /* fmul dword ptr [esp + 0x468] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x458)); /* fmul dword ptr [esp + 0x458] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x478)); /* fmul dword ptr [esp + 0x478] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x488)); /* fadd dword ptr [esp + 0x488] */
    goto loc_000311BC;

loc_000311B8: ;
    fp_push(MEMF(esp + 0x30)); /* fld float */

loc_000311BC: ;
    eax = MEM32(ecx + 0x10);
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    edx = MEM32(ebp + 0x14);
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    MEM32(esp + 0x34) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    eax = MEM32(ecx + 4);
    eax = eax >> 7;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    if (TEST_Z(_fa, _fb)) goto loc_00031247; /* je: equal / zero */

loc_00031229: ;
    ecx = MEM32(ecx + 0x1C);
    edx = MEM32(ecx);
    edx = edx >> 11;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00031247; /* je: equal / zero */

loc_00031236: ;
    fp_push(MEMF(esp + 0x34)); /* fld float */
    eax = MEM32(ecx + 0x58);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x164)); /* fmul dword ptr [eax + 0x164] */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */

loc_00031247: ;
    SET_LO16(eax, MEM16(edi + 2));
    ecx = MEM32(esp + 0x69C);
    esi = MEM32(ecx);
    SET_LO8(edx, LO8(eax));
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 6);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    MEM32(esp + 0x10) = esi;
    if (TEST_Z(_fa, _fb)) goto loc_00031295; /* je: equal / zero */

loc_00031262: ;
    eax = edi + 8;
    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x54) = ecx;
    ecx = edi + 0x14;
    MEM32(esp + 0x58) = edx;
    edx = MEM32(ecx);
    MEM32(esp + 0x5C) = eax;
    eax = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x60) = edx;
    MEM32(esp + 0x64) = eax;
    MEM32(esp + 0x68) = ecx;
    goto loc_0003138D;

loc_00031295: ;
    ecx = edi + 8;
    edx = MEM32(ecx);
    MEM32(esp + 0x54) = edx;
    edx = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x58) = edx;
    edx = edi + 0x14;
    MEM32(esp + 0x5C) = ecx;
    ecx = MEM32(edx);
    MEM32(esp + 0x60) = ecx;
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x64) = ecx;
    MEM32(esp + 0x68) = edx;
    if (TEST_NZ(_fa, _fb)) goto loc_000312D0; /* jne: not equal / not zero */

loc_000312CA: ;
    _fa = (uint32_t)(MEM8(edi + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00031320; /* je: equal / zero */

loc_000312D0: ;
    eax = MEM32(esp + 0x10);
    SET_LO8(ebx, MEM8(edi + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x510;
    PUSH32(esp, 0x000312E6u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_000312E6: ;
    eax = esi;
    ecx = esp + 0x54;
    PUSH32(esp, 0x000312F1u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_000312F1: ;
    _fa = (uint32_t)(MEM8(edi + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 2), 1 (8-bit) */
    esi = MEM32(esp + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_00031320; /* je: equal / zero */

loc_000312FB: ;
    ecx = MEM32(esp + 0x10);
    SET_LO8(ebx, MEM8(edi + 7));
    eax = MEM32(ecx + 0x14);
    esi = esp + 0x510;
    PUSH32(esp, 0x00031311u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00031311: ;
    eax = esi;
    ecx = esp + 0x60;
    PUSH32(esp, 0x0003131Cu); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003131C: ;
    esi = MEM32(esp + 0x10);

loc_00031320: ;
    eax = MEM32(esi + 0x10);
    fp_push(MEMF(esp + 0x54)); /* fld float */
    fp_push(MEMF(esp + 0x58)); /* fld float */
    ecx = esp + 0x60;
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0x58)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x54)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x54) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_push(MEMF(esp + 0x58)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x58) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    MEMF(esp + 0x5C) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x0003138Du); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003138D: ;
    eax = MEM32(esi + 4);
    edx = MEM32(edi + 0x20);
    eax = eax >> 7;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x6C) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_000313BC; /* je: equal / zero */

loc_0003139E: ;
    esi = MEM32(esi + 0x1C);
    ecx = MEM32(esi);
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000313BC; /* je: equal / zero */

loc_000313AB: ;
    fp_push(MEMF(esp + 0x6C)); /* fld float */
    edx = MEM32(esi + 0x58);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 0x164)); /* fmul dword ptr [edx + 0x164] */
    MEMF(esp + 0x6C) = (float)fp_top(); fp_pop(); /* fstp */

loc_000313BC: ;
    edi = esp + 0x28;
    esi = esp + 0x54;
    PUSH32(esp, 0x000313C9u); RECOMP_ABI_CALL_POP(0x000697F0u, sub_000697F0, 0u); /* call 0x000697F0 */

loc_000313C9: ;
    goto loc_00032B81;

loc_000313CE: ;
    ecx = eax;
    ecx = ecx >> 9;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000321A1; /* je: equal / zero */

loc_000313DC: ;
    _fa = (uint32_t)(HI8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00031808; /* je: equal / zero */

loc_000313E5: ;
    fp_push(MEMF(ebp + 0x14)); /* fld float */
    edx = MEM32(esp + 0x698);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 8)); /* fadd dword ptr [ebp + 8] */
    ecx = MEM32(edx);
    MEM32(esp + 0x10) = ecx;
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0x94) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 0xC)); /* fadd dword ptr [ebp + 0xc] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0x98) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 0x10)); /* fadd dword ptr [ebp + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0x9C) = (float)fp_top(); /* fst */
    fp_push(MEMF(ebp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x94)); /* fsub dword ptr [esp + 0x94] */
    MEMF(esp + 0x1BC) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1BC);
    fp_push(MEMF(ebp + 0x18)); /* fld float */
    MEM32(esp + 0x12C) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x98)); /* fsub dword ptr [esp + 0x98] */
    MEMF(esp + 0x1C0) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1C0);
    fp_push(MEMF(ebp + 0x1C)); /* fld float */
    MEM32(esp + 0x130) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    MEMF(esp + 0x1C4) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1C4);
    MEM32(esp + 0x134) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_00031552; /* je: equal / zero */

loc_0003148E: ;
    eax = MEM32(esp + 0x10);
    fp_pop(); /* fstp st(0) */
    SET_LO8(ebx, MEM8(ebp + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x390;
    PUSH32(esp, 0x000314A6u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_000314A6: ;
    fp_push(MEMF(esp + 0x94)); /* fld float */
    fp_push(MEMF(esp + 0x98)); /* fld float */
    fp_push(MEMF(esp + 0x390)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x94)); /* fmul dword ptr [esp + 0x94] */
    fp_push(MEMF(esp + 0x3B0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x9C)); /* fmul dword ptr [esp + 0x9c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x3A0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x98)); /* fmul dword ptr [esp + 0x98] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x3C0)); /* fadd dword ptr [esp + 0x3c0] */
    MEMF(esp + 0x94) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x3B4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x9C)); /* fmul dword ptr [esp + 0x9c] */
    fp_push(MEMF(esp + 0x3A4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x98)); /* fmul dword ptr [esp + 0x98] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x394)); /* fmul dword ptr [esp + 0x394] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x3C4)); /* fadd dword ptr [esp + 0x3c4] */
    MEMF(esp + 0x98) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x3B8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x9C)); /* fmul dword ptr [esp + 0x9c] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x3A8)); /* fmul dword ptr [esp + 0x3a8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x398)); /* fmul dword ptr [esp + 0x398] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x3C8)); /* fadd dword ptr [esp + 0x3c8] */

loc_00031552: ;
    ecx = MEM32(esp + 0x10);
    fp_push(MEMF(esp + 0x94)); /* fld float */
    eax = MEM32(ecx + 0x10);
    fp_push(MEMF(esp + 0x98)); /* fld float */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0x98)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x94)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x94) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x98)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x98) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    fp_push(MEMF(esp + 0x12C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x94)); /* fadd dword ptr [esp + 0x94] */
    MEMF(esp + 0x1D4) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1D4);
    fp_push(MEMF(esp + 0x130)); /* fld float */
    MEM32(esp + 0xCC) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x98)); /* fadd dword ptr [esp + 0x98] */
    MEMF(esp + 0x1D8) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x1D8);
    fp_push(MEMF(esp + 0x134)); /* fld float */
    MEM32(esp + 0xD0) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0x1DC) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1DC);
    fp_push(MEMF(esp + 0x94)); /* fld float */
    MEM32(esp + 0xD4) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x12C)); /* fsub dword ptr [esp + 0x12c] */
    MEMF(esp + 0x1EC) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1EC);
    fp_push(MEMF(esp + 0x98)); /* fld float */
    MEM32(esp + 0xC0) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x130)); /* fsub dword ptr [esp + 0x130] */
    edx = MEM32(esp + 0x69C);
    MEMF(esp + 0x1F0) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x1F0);
    MEM32(esp + 0xC4) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x134)); /* fsub dword ptr [esp + 0x134] */
    eax = edi + 8;
    MEMF(esp + 0x1F4) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1F4);
    MEM32(esp + 0xC8) = ecx;
    ecx = MEM32(edx);
    edx = MEM32(eax);
    MEM32(esp + 0x18) = edx;
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x1C) = edx;
    SET_LO8(edx, MEM8(edi + 2));
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 3);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    MEM32(esp + 0x10) = ecx;
    MEM32(esp + 0x20) = eax;
    if (TEST_Z(_fa, _fb)) goto loc_00031764; /* je: equal / zero */

loc_000316BC: ;
    SET_LO8(ebx, MEM8(edi + 6));
    eax = ecx;
    eax = MEM32(eax + 0x14);
    esi = esp + 0x4D0;
    PUSH32(esp, 0x000316D0u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_000316D0: ;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    ecx = MEM32(esp + 0x10);
    fp_push(MEMF(esp + 0x4D0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x18)); /* fmul dword ptr [esp + 0x18] */
    fp_push(MEMF(esp + 0x4F0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x4E0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x1C)); /* fmul dword ptr [esp + 0x1c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x500)); /* fadd dword ptr [esp + 0x500] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x4F4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_push(MEMF(esp + 0x4E4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x1C)); /* fmul dword ptr [esp + 0x1c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x4D4)); /* fmul dword ptr [esp + 0x4d4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x504)); /* fadd dword ptr [esp + 0x504] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x4F8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x4E8)); /* fmul dword ptr [esp + 0x4e8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x4D8)); /* fmul dword ptr [esp + 0x4d8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x508)); /* fadd dword ptr [esp + 0x508] */
    goto loc_00031768;

loc_00031764: ;
    fp_push(MEMF(esp + 0x20)); /* fld float */

loc_00031768: ;
    eax = MEM32(ecx + 0x10);
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    edx = MEM32(edi + 0x14);
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    MEM32(esp + 0x24) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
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
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    if (TEST_Z(_fa, _fb)) goto loc_000317F3; /* je: equal / zero */

loc_000317D5: ;
    ecx = MEM32(ecx + 0x1C);
    edx = MEM32(ecx);
    edx = edx >> 11;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000317F3; /* je: equal / zero */

loc_000317E2: ;
    fp_push(MEMF(esp + 0x24)); /* fld float */
    eax = MEM32(ecx + 0x58);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x164)); /* fmul dword ptr [eax + 0x164] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */

loc_000317F3: ;
    ecx = esp + 0x18;
    edx = esp + 0xC0;
    PUSH32(esp, 0x00031803u); RECOMP_ABI_CALL_POP(0x000696A0u, sub_000696A0, 0u); /* call 0x000696A0 */

loc_00031803: ;
    goto loc_00032B81;

loc_00031808: ;
    ecx = edx;
    ecx = ecx >> 9;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00031D65; /* je: equal / zero */

loc_00031816: ;
    fp_push(MEMF(ebp + 0x14)); /* fld float */
    edx = MEM32(esp + 0x698);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 8)); /* fadd dword ptr [ebp + 8] */
    ecx = MEM32(edx);
    MEM32(esp + 0x10) = ecx;
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0x7C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 0xC)); /* fadd dword ptr [ebp + 0xc] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0x80) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 0x10)); /* fadd dword ptr [ebp + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0x84) = (float)fp_top(); /* fst */
    fp_push(MEMF(ebp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x7C)); /* fsub dword ptr [esp + 0x7c] */
    MEMF(esp + 0x204) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x204);
    fp_push(MEMF(ebp + 0x18)); /* fld float */
    MEM32(esp + 0x108) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x80)); /* fsub dword ptr [esp + 0x80] */
    MEMF(esp + 0x208) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x208);
    fp_push(MEMF(ebp + 0x1C)); /* fld float */
    MEM32(esp + 0x10C) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    MEMF(esp + 0x20C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x20C);
    MEM32(esp + 0x110) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_00031974; /* je: equal / zero */

loc_000318B9: ;
    eax = MEM32(esp + 0x10);
    fp_pop(); /* fstp st(0) */
    SET_LO8(ebx, MEM8(ebp + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x410;
    PUSH32(esp, 0x000318D1u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_000318D1: ;
    fp_push(MEMF(esp + 0x7C)); /* fld float */
    fp_push(MEMF(esp + 0x80)); /* fld float */
    fp_push(MEMF(esp + 0x410)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x7C)); /* fmul dword ptr [esp + 0x7c] */
    fp_push(MEMF(esp + 0x430)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x84)); /* fmul dword ptr [esp + 0x84] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x420)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x80)); /* fmul dword ptr [esp + 0x80] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x440)); /* fadd dword ptr [esp + 0x440] */
    MEMF(esp + 0x7C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x434)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x84)); /* fmul dword ptr [esp + 0x84] */
    fp_push(MEMF(esp + 0x424)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x80)); /* fmul dword ptr [esp + 0x80] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x414)); /* fmul dword ptr [esp + 0x414] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x444)); /* fadd dword ptr [esp + 0x444] */
    MEMF(esp + 0x80) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x438)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x84)); /* fmul dword ptr [esp + 0x84] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x428)); /* fmul dword ptr [esp + 0x428] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x418)); /* fmul dword ptr [esp + 0x418] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x448)); /* fadd dword ptr [esp + 0x448] */

loc_00031974: ;
    ecx = MEM32(esp + 0x10);
    fp_push(MEMF(esp + 0x7C)); /* fld float */
    eax = MEM32(ecx + 0x10);
    fp_push(MEMF(esp + 0x80)); /* fld float */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0x80)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x7C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x7C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_push(MEMF(esp + 0x80)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x80) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    g_fp_stack[(g_fp_top + 2) & 7] = RECOMP_FP_PC(g_fp_stack[(g_fp_top + 2) & 7] + fp_top()); fp_pop(); /* faddp st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    fp_push(MEMF(esp + 0x7C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x108)); /* fadd dword ptr [esp + 0x108] */
    MEMF(esp + 0x150) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x150);
    fp_push(MEMF(esp + 0x10C)); /* fld float */
    MEM32(esp + 0xCC) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x80)); /* fadd dword ptr [esp + 0x80] */
    MEMF(esp + 0x154) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x154);
    fp_push(MEMF(esp + 0x110)); /* fld float */
    MEM32(esp + 0xD0) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0x158) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x158);
    fp_push(MEMF(esp + 0x7C)); /* fld float */
    MEM32(esp + 0xD4) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x108)); /* fsub dword ptr [esp + 0x108] */
    MEMF(esp + 0x1B0) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1B0);
    fp_push(MEMF(esp + 0x80)); /* fld float */
    MEM32(esp + 0xC0) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x10C)); /* fsub dword ptr [esp + 0x10c] */
    edx = MEM32(esp + 0x69C);
    MEMF(esp + 0x1B4) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x1B4);
    MEM32(esp + 0xC4) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x110)); /* fsub dword ptr [esp + 0x110] */
    eax = MEM32(edx);
    MEM32(esp + 0x10) = eax;
    MEMF(esp + 0x1B8) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1B8);
    MEM32(esp + 0xC8) = ecx;
    fp_push(MEMF(edi + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x14)); /* fadd dword ptr [edi + 0x14] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0xAC) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0xC)); /* fadd dword ptr [edi + 0xc] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0xB0) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x10)); /* fadd dword ptr [edi + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0xB4) = (float)fp_top(); /* fst */
    fp_push(MEMF(edi + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xAC)); /* fsub dword ptr [esp + 0xac] */
    MEMF(esp + 0x168) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x168);
    fp_push(MEMF(edi + 0x18)); /* fld float */
    MEM32(esp + 0xF0) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xB0)); /* fsub dword ptr [esp + 0xb0] */
    SET_LO8(ecx, MEM8(edi + 2));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 3);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    MEMF(esp + 0x16C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x16C);
    fp_push(MEMF(edi + 0x1C)); /* fld float */
    MEM32(esp + 0xF4) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    MEMF(esp + 0x170) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x170);
    MEM32(esp + 0xF8) = eax;
    if (TEST_Z(_fa, _fb)) goto loc_00031C11; /* je: equal / zero */

loc_00031B49: ;
    edx = MEM32(esp + 0x10);
    fp_pop(); /* fstp st(0) */
    SET_LO8(ebx, MEM8(edi + 6));
    eax = MEM32(edx + 0x14);
    esi = esp + 0x490;
    PUSH32(esp, 0x00031B61u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00031B61: ;
    fp_push(MEMF(esp + 0xAC)); /* fld float */
    fp_push(MEMF(esp + 0xB0)); /* fld float */
    fp_push(MEMF(esp + 0x4B0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xB4)); /* fmul dword ptr [esp + 0xb4] */
    fp_push(MEMF(esp + 0x4A0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xB0)); /* fmul dword ptr [esp + 0xb0] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x490)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xAC)); /* fmul dword ptr [esp + 0xac] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x4C0)); /* fadd dword ptr [esp + 0x4c0] */
    MEMF(esp + 0xAC) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x4B4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xB4)); /* fmul dword ptr [esp + 0xb4] */
    fp_push(MEMF(esp + 0x4A4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xB0)); /* fmul dword ptr [esp + 0xb0] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x494)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x4C4)); /* fadd dword ptr [esp + 0x4c4] */
    MEMF(esp + 0xB0) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x4B8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xB4)); /* fmul dword ptr [esp + 0xb4] */
    fp_push(MEMF(esp + 0x4A8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x498)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x4C8)); /* fadd dword ptr [esp + 0x4c8] */
    g_fp_stack[(g_fp_top + 2) & 7] = fp_top(); fp_pop(); /* fstp st(2) */
    fp_pop(); /* fstp st(0) */

loc_00031C11: ;
    fp_push(MEMF(esp + 0xAC)); /* fld float */
    eax = MEM32(esp + 0x10);
    eax = MEM32(eax + 0x10);
    fp_push(MEMF(esp + 0xB0)); /* fld float */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0xB0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0xAC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0xAC) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_push(MEMF(esp + 0xB0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0xB0) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    g_fp_stack[(g_fp_top + 2) & 7] = RECOMP_FP_PC(g_fp_stack[(g_fp_top + 2) & 7] + fp_top()); fp_pop(); /* faddp st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    fp_push(MEMF(esp + 0xF0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xAC)); /* fadd dword ptr [esp + 0xac] */
    MEMF(esp + 0x1E0) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1E0);
    fp_push(MEMF(esp + 0xF4)); /* fld float */
    MEM32(esp + 0xE4) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xB0)); /* fadd dword ptr [esp + 0xb0] */
    MEMF(esp + 0x1E4) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1E4);
    fp_push(MEMF(esp + 0xF8)); /* fld float */
    MEM32(esp + 0xE8) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0x1E8) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x1E8);
    fp_push(MEMF(esp + 0xAC)); /* fld float */
    MEM32(esp + 0xEC) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xF0)); /* fsub dword ptr [esp + 0xf0] */
    MEMF(esp + 0x138) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x138);
    fp_push(MEMF(esp + 0xB0)); /* fld float */
    MEM32(esp + 0xD8) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xF4)); /* fsub dword ptr [esp + 0xf4] */
    ecx = esp + 0xD8;
    PUSH32(esp, ecx);
    MEMF(esp + 0x140) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x140);
    MEM32(esp + 0xE0) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xFC)); /* fsub dword ptr [esp + 0xfc] */
    edx = esp + 0xC4;
    PUSH32(esp, edx);
    MEMF(esp + 0x148) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x148);
    MEM32(esp + 0xE8) = eax;
    PUSH32(esp, 0x00031D5Du); RECOMP_ABI_CALL_POP(0x000689A0u, sub_000689A0, 0u); /* call 0x000689A0 */

loc_00031D5D: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    goto loc_00032B81;

loc_00031D65: ;
    edx = edx >> 12;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00032B89; /* je: equal / zero */

loc_00031D71: ;
    fp_push(MEMF(ebp + 8)); /* fld float */
    ecx = MEM32(esp + 0x698);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 0x14)); /* fadd dword ptr [ebp + 0x14] */
    edx = MEM32(ecx);
    MEM32(esp + 0x10) = edx;
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0x88) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 0xC)); /* fadd dword ptr [ebp + 0xc] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0x8C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 0x10)); /* fadd dword ptr [ebp + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0x90) = (float)fp_top(); /* fst */
    fp_push(MEMF(ebp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x88)); /* fsub dword ptr [esp + 0x88] */
    MEMF(esp + 0x1C8) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1C8);
    fp_push(MEMF(ebp + 0x18)); /* fld float */
    MEM32(esp + 0xFC) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x8C)); /* fsub dword ptr [esp + 0x8c] */
    MEMF(esp + 0x1CC) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1CC);
    fp_push(MEMF(ebp + 0x1C)); /* fld float */
    MEM32(esp + 0x100) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    MEMF(esp + 0x1D0) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1D0);
    MEM32(esp + 0x104) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_00031EE2; /* je: equal / zero */

loc_00031E1A: ;
    edx = MEM32(esp + 0x10);
    fp_pop(); /* fstp st(0) */
    SET_LO8(ebx, MEM8(ebp + 6));
    eax = MEM32(edx + 0x14);
    esi = esp + 0x250;
    PUSH32(esp, 0x00031E32u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00031E32: ;
    fp_push(MEMF(esp + 0x88)); /* fld float */
    fp_push(MEMF(esp + 0x8C)); /* fld float */
    fp_push(MEMF(esp + 0x270)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x90)); /* fmul dword ptr [esp + 0x90] */
    fp_push(MEMF(esp + 0x260)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x8C)); /* fmul dword ptr [esp + 0x8c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x250)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x88)); /* fmul dword ptr [esp + 0x88] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x280)); /* fadd dword ptr [esp + 0x280] */
    MEMF(esp + 0x88) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x274)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x90)); /* fmul dword ptr [esp + 0x90] */
    fp_push(MEMF(esp + 0x264)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x8C)); /* fmul dword ptr [esp + 0x8c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x254)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x284)); /* fadd dword ptr [esp + 0x284] */
    MEMF(esp + 0x8C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x278)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x90)); /* fmul dword ptr [esp + 0x90] */
    fp_push(MEMF(esp + 0x268)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x258)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x288)); /* fadd dword ptr [esp + 0x288] */
    g_fp_stack[(g_fp_top + 2) & 7] = fp_top(); fp_pop(); /* fstp st(2) */
    fp_pop(); /* fstp st(0) */

loc_00031EE2: ;
    fp_push(MEMF(esp + 0x88)); /* fld float */
    eax = MEM32(esp + 0x10);
    eax = MEM32(eax + 0x10);
    fp_push(MEMF(esp + 0x8C)); /* fld float */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0x8C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x88)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x88) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_push(MEMF(esp + 0x8C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x8C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    g_fp_stack[(g_fp_top + 2) & 7] = RECOMP_FP_PC(g_fp_stack[(g_fp_top + 2) & 7] + fp_top()); fp_pop(); /* faddp st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    fp_push(MEMF(esp + 0xFC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x88)); /* fadd dword ptr [esp + 0x88] */
    MEMF(esp + 0x198) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x198);
    fp_push(MEMF(esp + 0x100)); /* fld float */
    MEM32(esp + 0xCC) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x8C)); /* fadd dword ptr [esp + 0x8c] */
    MEMF(esp + 0x19C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x19C);
    fp_push(MEMF(esp + 0x104)); /* fld float */
    MEM32(esp + 0xD0) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0x1A0) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x1A0);
    fp_push(MEMF(esp + 0x88)); /* fld float */
    MEM32(esp + 0xD4) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xFC)); /* fsub dword ptr [esp + 0xfc] */
    MEMF(esp + 0x1F8) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1F8);
    fp_push(MEMF(esp + 0x8C)); /* fld float */
    MEM32(esp + 0xC0) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x100)); /* fsub dword ptr [esp + 0x100] */
    ecx = MEM32(esp + 0x69C);
    esi = MEM32(ecx);
    MEM32(esp + 0x10) = esi;
    MEMF(esp + 0x1FC) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1FC);
    MEM32(esp + 0xC4) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x104)); /* fsub dword ptr [esp + 0x104] */
    MEMF(esp + 0x200) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x200);
    MEM32(esp + 0xC8) = eax;
    SET_LO16(eax, MEM16(edi + 2));
    SET_LO8(edx, LO8(eax));
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 6);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00032067; /* je: equal / zero */

loc_00032034: ;
    eax = edi + 8;
    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x54) = ecx;
    ecx = edi + 0x14;
    MEM32(esp + 0x58) = edx;
    edx = MEM32(ecx);
    MEM32(esp + 0x5C) = eax;
    eax = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x60) = edx;
    MEM32(esp + 0x64) = eax;
    MEM32(esp + 0x68) = ecx;
    goto loc_0003215D;

loc_00032067: ;
    ecx = edi + 8;
    edx = MEM32(ecx);
    MEM32(esp + 0x54) = edx;
    edx = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x58) = edx;
    edx = edi + 0x14;
    MEM32(esp + 0x5C) = ecx;
    ecx = MEM32(edx);
    MEM32(esp + 0x60) = ecx;
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x64) = ecx;
    MEM32(esp + 0x68) = edx;
    if (TEST_NZ(_fa, _fb)) goto loc_000320A2; /* jne: not equal / not zero */

loc_0003209C: ;
    _fa = (uint32_t)(MEM8(edi + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000320F2; /* je: equal / zero */

loc_000320A2: ;
    eax = MEM32(esp + 0x10);
    SET_LO8(ebx, MEM8(edi + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x590;
    PUSH32(esp, 0x000320B8u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_000320B8: ;
    eax = esi;
    ecx = esp + 0x54;
    PUSH32(esp, 0x000320C3u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_000320C3: ;
    _fa = (uint32_t)(MEM8(edi + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 2), 1 (8-bit) */
    esi = MEM32(esp + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_000320F2; /* je: equal / zero */

loc_000320CD: ;
    ecx = MEM32(esp + 0x10);
    SET_LO8(ebx, MEM8(edi + 7));
    eax = MEM32(ecx + 0x14);
    esi = esp + 0x590;
    PUSH32(esp, 0x000320E3u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_000320E3: ;
    eax = esi;
    ecx = esp + 0x60;
    PUSH32(esp, 0x000320EEu); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_000320EE: ;
    esi = MEM32(esp + 0x10);

loc_000320F2: ;
    eax = MEM32(esi + 0x10);
    fp_push(MEMF(esp + 0x54)); /* fld float */
    fp_push(MEMF(esp + 0x58)); /* fld float */
    ecx = esp + 0x60;
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0x58)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x54)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x54) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x58)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x58) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    MEMF(esp + 0x5C) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x0003215Du); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003215D: ;
    eax = MEM32(esi + 4);
    edx = MEM32(edi + 0x20);
    eax = eax >> 7;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x6C) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_0003218C; /* je: equal / zero */

loc_0003216E: ;
    esi = MEM32(esi + 0x1C);
    ecx = MEM32(esi);
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003218C; /* je: equal / zero */

loc_0003217B: ;
    fp_push(MEMF(esp + 0x6C)); /* fld float */
    edx = MEM32(esi + 0x58);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 0x164)); /* fmul dword ptr [edx + 0x164] */
    MEMF(esp + 0x6C) = (float)fp_top(); fp_pop(); /* fstp */

loc_0003218C: ;
    edi = esp + 0xC0;
    eax = esp + 0x54;
    PUSH32(esp, 0x0003219Cu); RECOMP_ABI_CALL_POP(0x00069750u, sub_00069750, 0u); /* call 0x00069750 */

loc_0003219C: ;
    goto loc_00032B81;

loc_000321A1: ;
    ecx = eax;
    ecx = ecx >> 12;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00032B89; /* je: equal / zero */

loc_000321AF: ;
    _fa = (uint32_t)(HI8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000324A0; /* je: equal / zero */

loc_000321B8: ;
    edx = MEM32(esp + 0x698);
    esi = MEM32(edx);
    SET_LO8(ecx, LO8(eax));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 6);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    MEM32(esp + 0x10) = esi;
    edx = ebp + 8;
    if (TEST_Z(_fa, _fb)) goto loc_00032202; /* je: equal / zero */

loc_000321D2: ;
    eax = MEM32(edx);
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    MEM32(esp + 0x38) = eax;
    eax = ebp + 0x14;
    MEM32(esp + 0x3C) = ecx;
    ecx = MEM32(eax);
    MEM32(esp + 0x40) = edx;
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x44) = ecx;
    MEM32(esp + 0x48) = edx;
    MEM32(esp + 0x4C) = eax;
    goto loc_000322F7;

loc_00032202: ;
    ecx = MEM32(edx);
    MEM32(esp + 0x38) = ecx;
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    MEM32(esp + 0x3C) = ecx;
    ecx = ebp + 0x14;
    MEM32(esp + 0x40) = edx;
    edx = MEM32(ecx);
    MEM32(esp + 0x44) = edx;
    edx = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x48) = edx;
    MEM32(esp + 0x4C) = ecx;
    if (TEST_NZ(_fa, _fb)) goto loc_0003223A; /* jne: not equal / not zero */

loc_00032234: ;
    _fa = (uint32_t)(MEM8(ebp + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003228A; /* je: equal / zero */

loc_0003223A: ;
    edx = MEM32(esp + 0x10);
    SET_LO8(ebx, MEM8(ebp + 6));
    eax = MEM32(edx + 0x14);
    esi = esp + 0x610;
    PUSH32(esp, 0x00032250u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00032250: ;
    eax = esi;
    ecx = esp + 0x38;
    PUSH32(esp, 0x0003225Bu); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003225B: ;
    _fa = (uint32_t)(MEM8(ebp + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 2), 1 (8-bit) */
    esi = MEM32(esp + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_0003228A; /* je: equal / zero */

loc_00032265: ;
    eax = MEM32(esp + 0x10);
    SET_LO8(ebx, MEM8(ebp + 7));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x610;
    PUSH32(esp, 0x0003227Bu); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0003227B: ;
    eax = esi;
    ecx = esp + 0x44;
    PUSH32(esp, 0x00032286u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00032286: ;
    esi = MEM32(esp + 0x10);

loc_0003228A: ;
    eax = MEM32(esi + 0x10);
    fp_push(MEMF(esp + 0x38)); /* fld float */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    ecx = esp + 0x44;
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x38)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    MEMF(esp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x000322F7u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_000322F7: ;
    edx = MEM32(esi + 4);
    ecx = MEM32(ebp + 0x20);
    edx = edx >> 7;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    MEM32(esp + 0x50) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_00032326; /* je: equal / zero */

loc_00032309: ;
    esi = MEM32(esi + 0x1C);
    eax = MEM32(esi);
    eax = eax >> 11;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00032326; /* je: equal / zero */

loc_00032315: ;
    fp_push(MEMF(esp + 0x50)); /* fld float */
    ecx = MEM32(esi + 0x58);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x164)); /* fmul dword ptr [ecx + 0x164] */
    MEMF(esp + 0x50) = (float)fp_top(); fp_pop(); /* fstp */

loc_00032326: ;
    edx = MEM32(esp + 0x69C);
    ecx = MEM32(edx);
    eax = edi + 8;
    edx = MEM32(eax);
    MEM32(esp + 0x18) = edx;
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x1C) = edx;
    SET_LO8(edx, MEM8(edi + 2));
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 3);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    MEM32(esp + 0x10) = ecx;
    MEM32(esp + 0x20) = eax;
    if (TEST_Z(_fa, _fb)) goto loc_000323FF; /* je: equal / zero */

loc_00032359: ;
    SET_LO8(ebx, MEM8(edi + 6));
    eax = ecx;
    eax = MEM32(eax + 0x14);
    esi = esp + 0x2D0;
    PUSH32(esp, 0x0003236Du); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0003236D: ;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    ecx = MEM32(esp + 0x10);
    fp_push(MEMF(esp + 0x2F0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_push(MEMF(esp + 0x2E0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x1C)); /* fmul dword ptr [esp + 0x1c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x2D0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x18)); /* fmul dword ptr [esp + 0x18] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x300)); /* fadd dword ptr [esp + 0x300] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x2F4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_push(MEMF(esp + 0x2E4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x1C)); /* fmul dword ptr [esp + 0x1c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2D4)); /* fmul dword ptr [esp + 0x2d4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x304)); /* fadd dword ptr [esp + 0x304] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x2F8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2D8)); /* fmul dword ptr [esp + 0x2d8] */
    g_fp_stack[(g_fp_top + 2) & 7] = RECOMP_FP_PC(g_fp_stack[(g_fp_top + 2) & 7] + fp_top()); fp_pop(); /* faddp st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2E8)); /* fmul dword ptr [esp + 0x2e8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x308)); /* fadd dword ptr [esp + 0x308] */
    goto loc_00032403;

loc_000323FF: ;
    fp_push(MEMF(esp + 0x20)); /* fld float */

loc_00032403: ;
    eax = MEM32(ecx + 0x10);
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    edx = MEM32(edi + 0x14);
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    MEM32(esp + 0x24) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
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
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    if (TEST_Z(_fa, _fb)) goto loc_0003248E; /* je: equal / zero */

loc_00032470: ;
    ecx = MEM32(ecx + 0x1C);
    edx = MEM32(ecx);
    edx = edx >> 11;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003248E; /* je: equal / zero */

loc_0003247D: ;
    fp_push(MEMF(esp + 0x24)); /* fld float */
    eax = MEM32(ecx + 0x58);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x164)); /* fmul dword ptr [eax + 0x164] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */

loc_0003248E: ;
    edi = esp + 0x18;
    esi = esp + 0x38;
    PUSH32(esp, 0x0003249Bu); RECOMP_ABI_CALL_POP(0x000697F0u, sub_000697F0, 0u); /* call 0x000697F0 */

loc_0003249B: ;
    goto loc_00032B81;

loc_000324A0: ;
    ecx = edx;
    ecx = ecx >> 9;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00032889; /* je: equal / zero */

loc_000324AE: ;
    edx = MEM32(esp + 0x698);
    esi = MEM32(edx);
    SET_LO8(ecx, LO8(eax));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 6);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    MEM32(esp + 0x10) = esi;
    edx = ebp + 8;
    if (TEST_Z(_fa, _fb)) goto loc_000324F8; /* je: equal / zero */

loc_000324C8: ;
    eax = MEM32(edx);
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    MEM32(esp + 0x38) = eax;
    eax = ebp + 0x14;
    MEM32(esp + 0x3C) = ecx;
    ecx = MEM32(eax);
    MEM32(esp + 0x40) = edx;
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x44) = ecx;
    MEM32(esp + 0x48) = edx;
    MEM32(esp + 0x4C) = eax;
    goto loc_000325EB;

loc_000324F8: ;
    ecx = MEM32(edx);
    MEM32(esp + 0x38) = ecx;
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    MEM32(esp + 0x3C) = ecx;
    ecx = ebp + 0x14;
    MEM32(esp + 0x40) = edx;
    edx = MEM32(ecx);
    MEM32(esp + 0x44) = edx;
    edx = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x48) = edx;
    MEM32(esp + 0x4C) = ecx;
    if (TEST_NZ(_fa, _fb)) goto loc_00032530; /* jne: not equal / not zero */

loc_0003252A: ;
    _fa = (uint32_t)(MEM8(ebp + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00032580; /* je: equal / zero */

loc_00032530: ;
    edx = MEM32(esp + 0x10);
    SET_LO8(ebx, MEM8(ebp + 6));
    eax = MEM32(edx + 0x14);
    esi = esp + 0x550;
    PUSH32(esp, 0x00032546u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00032546: ;
    eax = esi;
    ecx = esp + 0x38;
    PUSH32(esp, 0x00032551u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00032551: ;
    _fa = (uint32_t)(MEM8(ebp + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 2), 1 (8-bit) */
    esi = MEM32(esp + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_00032580; /* je: equal / zero */

loc_0003255B: ;
    eax = MEM32(esp + 0x10);
    SET_LO8(ebx, MEM8(ebp + 7));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x550;
    PUSH32(esp, 0x00032571u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00032571: ;
    eax = esi;
    ecx = esp + 0x44;
    PUSH32(esp, 0x0003257Cu); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003257C: ;
    esi = MEM32(esp + 0x10);

loc_00032580: ;
    eax = MEM32(esi + 0x10);
    fp_push(MEMF(esp + 0x38)); /* fld float */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    ecx = esp + 0x44;
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x38)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    MEMF(esp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x000325EBu); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_000325EB: ;
    edx = MEM32(esi + 4);
    ecx = MEM32(ebp + 0x20);
    edx = edx >> 7;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    MEM32(esp + 0x50) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_0003261A; /* je: equal / zero */

loc_000325FD: ;
    esi = MEM32(esi + 0x1C);
    eax = MEM32(esi);
    eax = eax >> 11;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003261A; /* je: equal / zero */

loc_00032609: ;
    fp_push(MEMF(esp + 0x50)); /* fld float */
    ecx = MEM32(esi + 0x58);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x164)); /* fmul dword ptr [ecx + 0x164] */
    MEMF(esp + 0x50) = (float)fp_top(); fp_pop(); /* fstp */

loc_0003261A: ;
    fp_push(MEMF(edi + 0x14)); /* fld float */
    edx = MEM32(esp + 0x69C);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 8)); /* fadd dword ptr [edi + 8] */
    eax = MEM32(edx);
    MEM32(esp + 0x10) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0x70) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0xC)); /* fadd dword ptr [edi + 0xc] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0x74) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x10)); /* fadd dword ptr [edi + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0x78) = (float)fp_top(); /* fst */
    fp_push(MEMF(edi + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x70)); /* fsub dword ptr [esp + 0x70] */
    MEMF(esp + 0x144) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x144);
    fp_push(MEMF(edi + 0x18)); /* fld float */
    MEM32(esp + 0x114) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x74)); /* fsub dword ptr [esp + 0x74] */
    SET_LO8(ecx, MEM8(edi + 2));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 3);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    MEMF(esp + 0x148) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x148);
    fp_push(MEMF(edi + 0x1C)); /* fld float */
    MEM32(esp + 0x118) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    MEMF(esp + 0x14C) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x14C);
    MEM32(esp + 0x11C) = eax;
    if (TEST_Z(_fa, _fb)) goto loc_0003275E; /* je: equal / zero */

loc_000326B8: ;
    edx = MEM32(esp + 0x10);
    fp_pop(); /* fstp st(0) */
    SET_LO8(ebx, MEM8(edi + 6));
    eax = MEM32(edx + 0x14);
    esi = esp + 0x350;
    PUSH32(esp, 0x000326D0u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_000326D0: ;
    fp_push(MEMF(esp + 0x70)); /* fld float */
    fp_push(MEMF(esp + 0x74)); /* fld float */
    fp_push(MEMF(esp + 0x370)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x78)); /* fmul dword ptr [esp + 0x78] */
    fp_push(MEMF(esp + 0x360)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x74)); /* fmul dword ptr [esp + 0x74] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x350)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x70)); /* fmul dword ptr [esp + 0x70] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x380)); /* fadd dword ptr [esp + 0x380] */
    MEMF(esp + 0x70) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x374)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x78)); /* fmul dword ptr [esp + 0x78] */
    fp_push(MEMF(esp + 0x364)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x74)); /* fmul dword ptr [esp + 0x74] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x354)); /* fmul dword ptr [esp + 0x354] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x384)); /* fadd dword ptr [esp + 0x384] */
    MEMF(esp + 0x74) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x378)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x78)); /* fmul dword ptr [esp + 0x78] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x368)); /* fmul dword ptr [esp + 0x368] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x358)); /* fmul dword ptr [esp + 0x358] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x388)); /* fadd dword ptr [esp + 0x388] */

loc_0003275E: ;
    fp_push(MEMF(esp + 0x70)); /* fld float */
    eax = MEM32(esp + 0x10);
    eax = MEM32(eax + 0x10);
    fp_push(MEMF(esp + 0x74)); /* fld float */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    edi = esp + 0xD8;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0x74)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x70)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x70) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_push(MEMF(esp + 0x74)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x74) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    g_fp_stack[(g_fp_top + 2) & 7] = RECOMP_FP_PC(g_fp_stack[(g_fp_top + 2) & 7] + fp_top()); fp_pop(); /* faddp st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    fp_push(MEMF(esp + 0x114)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x70)); /* fadd dword ptr [esp + 0x70] */
    MEMF(esp + 0x15C) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x15C);
    fp_push(MEMF(esp + 0x118)); /* fld float */
    MEM32(esp + 0xE4) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x74)); /* fadd dword ptr [esp + 0x74] */
    MEMF(esp + 0x160) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x160);
    fp_push(MEMF(esp + 0x11C)); /* fld float */
    MEM32(esp + 0xE8) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0x164) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x164);
    fp_push(MEMF(esp + 0x70)); /* fld float */
    MEM32(esp + 0xEC) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x114)); /* fsub dword ptr [esp + 0x114] */
    MEMF(esp + 0x174) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x174);
    fp_push(MEMF(esp + 0x74)); /* fld float */
    MEM32(esp + 0xD8) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x118)); /* fsub dword ptr [esp + 0x118] */
    MEMF(esp + 0x178) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x178);
    MEM32(esp + 0xDC) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x11C)); /* fsub dword ptr [esp + 0x11c] */
    MEMF(esp + 0x17C) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x17C);
    MEM32(esp + 0xE0) = eax;
    eax = esp + 0x38;
    PUSH32(esp, 0x00032884u); RECOMP_ABI_CALL_POP(0x00069750u, sub_00069750, 0u); /* call 0x00069750 */

loc_00032884: ;
    goto loc_00032B81;

loc_00032889: ;
    edx = edx >> 12;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00032B89; /* je: equal / zero */

loc_00032895: ;
    ecx = MEM32(esp + 0x698);
    esi = MEM32(ecx);
    SET_LO8(edx, LO8(eax));
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 6);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    MEM32(esp + 0x10) = esi;
    if (TEST_Z(_fa, _fb)) goto loc_000328DF; /* je: equal / zero */

loc_000328AC: ;
    eax = ebp + 8;
    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x38) = ecx;
    ecx = ebp + 0x14;
    MEM32(esp + 0x3C) = edx;
    edx = MEM32(ecx);
    MEM32(esp + 0x40) = eax;
    eax = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x44) = edx;
    MEM32(esp + 0x48) = eax;
    MEM32(esp + 0x4C) = ecx;
    goto loc_000329D5;

loc_000328DF: ;
    ecx = ebp + 8;
    edx = MEM32(ecx);
    MEM32(esp + 0x38) = edx;
    edx = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x3C) = edx;
    edx = ebp + 0x14;
    MEM32(esp + 0x40) = ecx;
    ecx = MEM32(edx);
    MEM32(esp + 0x44) = ecx;
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x48) = ecx;
    MEM32(esp + 0x4C) = edx;
    if (TEST_NZ(_fa, _fb)) goto loc_0003291A; /* jne: not equal / not zero */

loc_00032914: ;
    _fa = (uint32_t)(MEM8(ebp + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003296A; /* je: equal / zero */

loc_0003291A: ;
    eax = MEM32(esp + 0x10);
    SET_LO8(ebx, MEM8(ebp + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x5D0;
    PUSH32(esp, 0x00032930u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00032930: ;
    eax = esi;
    ecx = esp + 0x38;
    PUSH32(esp, 0x0003293Bu); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003293B: ;
    _fa = (uint32_t)(MEM8(ebp + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 2), 1 (8-bit) */
    esi = MEM32(esp + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_0003296A; /* je: equal / zero */

loc_00032945: ;
    ecx = MEM32(esp + 0x10);
    SET_LO8(ebx, MEM8(ebp + 7));
    eax = MEM32(ecx + 0x14);
    esi = esp + 0x5D0;
    PUSH32(esp, 0x0003295Bu); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0003295B: ;
    eax = esi;
    ecx = esp + 0x44;
    PUSH32(esp, 0x00032966u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00032966: ;
    esi = MEM32(esp + 0x10);

loc_0003296A: ;
    eax = MEM32(esi + 0x10);
    fp_push(MEMF(esp + 0x38)); /* fld float */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    ecx = esp + 0x44;
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x38)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    MEMF(esp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x000329D5u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_000329D5: ;
    eax = MEM32(esi + 4);
    edx = MEM32(ebp + 0x20);
    eax = eax >> 7;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x50) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_00032A04; /* je: equal / zero */

loc_000329E6: ;
    esi = MEM32(esi + 0x1C);
    ecx = MEM32(esi);
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00032A04; /* je: equal / zero */

loc_000329F3: ;
    fp_push(MEMF(esp + 0x50)); /* fld float */
    edx = MEM32(esi + 0x58);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 0x164)); /* fmul dword ptr [edx + 0x164] */
    MEMF(esp + 0x50) = (float)fp_top(); fp_pop(); /* fstp */

loc_00032A04: ;
    eax = MEM32(esp + 0x69C);
    esi = MEM32(eax);
    SET_LO16(eax, MEM16(edi + 2));
    SET_LO8(ecx, LO8(eax));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 6);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    MEM32(esp + 0x10) = esi;
    edx = edi + 8;
    if (TEST_Z(_fa, _fb)) goto loc_00032A52; /* je: equal / zero */

loc_00032A22: ;
    eax = MEM32(edx);
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    MEM32(esp + 0x54) = eax;
    eax = edi + 0x14;
    MEM32(esp + 0x58) = ecx;
    ecx = MEM32(eax);
    MEM32(esp + 0x5C) = edx;
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x60) = ecx;
    MEM32(esp + 0x64) = edx;
    MEM32(esp + 0x68) = eax;
    goto loc_00032B45;

loc_00032A52: ;
    ecx = MEM32(edx);
    MEM32(esp + 0x54) = ecx;
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    MEM32(esp + 0x58) = ecx;
    ecx = edi + 0x14;
    MEM32(esp + 0x5C) = edx;
    edx = MEM32(ecx);
    MEM32(esp + 0x60) = edx;
    edx = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x64) = edx;
    MEM32(esp + 0x68) = ecx;
    if (TEST_NZ(_fa, _fb)) goto loc_00032A8A; /* jne: not equal / not zero */

loc_00032A84: ;
    _fa = (uint32_t)(MEM8(edi + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00032ADA; /* je: equal / zero */

loc_00032A8A: ;
    edx = MEM32(esp + 0x10);
    SET_LO8(ebx, MEM8(edi + 6));
    eax = MEM32(edx + 0x14);
    esi = esp + 0x650;
    PUSH32(esp, 0x00032AA0u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00032AA0: ;
    eax = esi;
    ecx = esp + 0x54;
    PUSH32(esp, 0x00032AABu); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00032AAB: ;
    _fa = (uint32_t)(MEM8(edi + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 2), 1 (8-bit) */
    esi = MEM32(esp + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_00032ADA; /* je: equal / zero */

loc_00032AB5: ;
    eax = MEM32(esp + 0x10);
    SET_LO8(ebx, MEM8(edi + 7));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x650;
    PUSH32(esp, 0x00032ACBu); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00032ACB: ;
    eax = esi;
    ecx = esp + 0x60;
    PUSH32(esp, 0x00032AD6u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00032AD6: ;
    esi = MEM32(esp + 0x10);

loc_00032ADA: ;
    eax = MEM32(esi + 0x10);
    fp_push(MEMF(esp + 0x54)); /* fld float */
    fp_push(MEMF(esp + 0x58)); /* fld float */
    ecx = esp + 0x60;
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0x58)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x54)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x54) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x58)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x58) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    MEMF(esp + 0x5C) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x00032B45u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00032B45: ;
    edx = MEM32(esi + 4);
    ecx = MEM32(edi + 0x20);
    edx = edx >> 7;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    MEM32(esp + 0x6C) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_00032B74; /* je: equal / zero */

loc_00032B57: ;
    esi = MEM32(esi + 0x1C);
    eax = MEM32(esi);
    eax = eax >> 11;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00032B74; /* je: equal / zero */

loc_00032B63: ;
    fp_push(MEMF(esp + 0x6C)); /* fld float */
    ecx = MEM32(esi + 0x58);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x164)); /* fmul dword ptr [ecx + 0x164] */
    MEMF(esp + 0x6C) = (float)fp_top(); fp_pop(); /* fstp */

loc_00032B74: ;
    edi = esp + 0x54;
    ebx = esp + 0x38;
    PUSH32(esp, 0x00032B81u); RECOMP_ABI_CALL_POP(0x00069EA0u, sub_00069EA0, 0u); /* call 0x00069EA0 */

loc_00032B81: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00032C6B; /* jne: not equal / not zero */

loc_00032B89: ;
    edx = MEM32(esp + 0xBC);
    SET_LO8(eax, MEM8(esp + 0x17));
    SET_LO8(ecx, MEM8(edx + 3));
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 3);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00032BB3; /* jae: above or equal (unsigned >=) */

loc_00032BA0: ;
    edx = MEM32(edx + 8);

loc_00032BA3: ;
    RECOMP_BACKEDGE();
    esi = ZX8(LO8(eax));
    edi = MEM32(edx + esi * 4);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00032BB7; /* jne: not equal / not zero */

loc_00032BAD: ;
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00032BA3; /* jb: below (unsigned <) */

loc_00032BB3: ;
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(eax, LO8(eax) | 0xFF);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */

loc_00032BB7: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    MEM8(esp + 0x17) = LO8(eax);
    if (CMP_NE(_fa, _fb)) goto loc_00030966; /* jne: not equal / not zero */

loc_00032BC3: ;
    ebx = MEM32(esp + 0xBC);

loc_00032BCA: ;
    SET_LO8(ecx, MEM8(ebx + 3));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 3);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_00032BF0; /* jbe: below or equal (unsigned <=) */

loc_00032BD6: ;
    edx = MEM32(ebx + 8);
    /* nop */

loc_00032BE0: ;
    RECOMP_BACKEDGE();
    esi = ZX8(LO8(eax));
    edi = MEM32(edx + esi * 4);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00032BF4; /* jne: not equal / not zero */

loc_00032BEA: ;
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00032BE0; /* jb: below (unsigned <) */

loc_00032BF0: ;
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(eax, LO8(eax) | 0xFF);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */

loc_00032BF4: ;
    MEM8(esp + 0x17) = LO8(eax);
    SET_LO8(eax, MEM8(esp + 0x16));

loc_00032BFC: ;
    edx = MEM32(esp + 0x698);
    ecx = MEM32(edx);
    esi = MEM32(ecx + 0x24);
    edx = MEM32(esi + 0x10);
    SET_LO8(ecx, MEM8(edx + 3));
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 3);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00032C30; /* jae: above or equal (unsigned >=) */

loc_00032C17: ;
    edx = MEM32(edx + 8);
    /* nop */

loc_00032C20: ;
    RECOMP_BACKEDGE();
    ebp = ZX8(LO8(eax));
    ebp = MEM32(edx + ebp * 4);
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00032C34; /* jne: not equal / not zero */

loc_00032C2A: ;
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00032C20; /* jb: below (unsigned <) */

loc_00032C30: ;
    ebp = 0; /* xor self */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(eax, LO8(eax) | 0xFF);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */

loc_00032C34: ;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, 0 (32-bit) */
    MEM8(esp + 0x16) = LO8(eax);
    if (CMP_NE(_fa, _fb)) goto loc_00030915; /* jne: not equal / not zero */

loc_00032C40: ;
    ebx = MEM32(esp + 0x694);

loc_00032C47: ;
    eax = MEM32(ebx);
    ecx = eax;
    ecx = ecx >> 6;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = ecx & 0xFC000;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    POP32(esp, edi);
    ecx = ecx | eax;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    POP32(esp, esi);
    ecx = ecx | 0x20000000;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    POP32(esp, ebp);
    MEM32(ebx) = ecx;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    POP32(esp, ebx);
    _fb = (uint32_t)(0x680) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x680;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_00032C6B: ;
    edx = ZX8(MEM8(esp + 0x16));
    eax = ZX8(MEM8(esp + 0x17));
    edx = edx << 6;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = edx | eax;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    eax = MEM32(esp + 0x694);
    ecx = MEM32(eax);
    POP32(esp, edi);
    edx = edx << 8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    POP32(esp, esi);
    ecx = ecx | edx;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    POP32(esp, ebp);
    MEM32(eax) = ecx;
    eax = 1;
    POP32(esp, ebx);
    _fb = (uint32_t)(0x680) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x680;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00032CA0
 * Original: 0x00032CA0 - 0x00035136 (9366 bytes, 2337 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00032CA0(void)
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

loc_00032CA0: ;
    edx = MEM32(esp + 0xC);
    eax = MEM32(eax);
    ecx = MEM32(edx);
    _fb = (uint32_t)(0x680) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x680;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebx);
    ebx = MEM32(esp + 0x688);
    PUSH32(esp, ebp);
    ebp = MEM32(ecx + 4);
    PUSH32(esp, esi);
    esi = eax;
    esi = esi & ebp;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, eax (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0003512A; /* jne: not equal / not zero */

loc_00032CC7: ;
    ecx = ebp;
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003512A; /* je: equal / zero */

loc_00032CD5: ;
    eax = MEM32(ebx);
    PUSH32(esp, edi);
    edi = MEM32(ebx);
    ecx = eax;
    edi = edi & 0xFFF000FFu;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ecx = ecx >> 14;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEM32(ebx) = edi;
    edx = MEM32(edx);
    edx = MEM32(edx + 0x24);
    edx = MEM32(edx + 0x10);
    SET_LO8(ecx, LO8(ecx) & 0x3F);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    eax = eax >> 8;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEM8(esp + 0x16) = LO8(ecx);
    ecx = edi;
    SET_LO8(eax, LO8(eax) & 0x3F);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x20000000) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test ecx, 0x20000000 (32-bit) */
    MEM32(esp + 0xBC) = edx;
    esi = esp + 0x10;
    if (TEST_Z(_fa, _fb)) goto loc_00032D27; /* je: equal / zero */

loc_00032D10: ;
    ecx = ecx & 0xDFFFFFFFu;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    MEM32(ebx) = ecx;
    PUSH32(esp, 0x00032D1Du); RECOMP_ABI_CALL_POP(0x000E9ED0u, sub_000E9ED0, 0u); /* call 0x000E9ED0 */

loc_00032D1D: ;
    edi = MEM32(esp + 0x10);
    MEM8(esp + 0x17) = LO8(eax);
    goto loc_00032D3C;

loc_00032D27: ;
    PUSH32(esp, 0x00032D2Cu); RECOMP_ABI_CALL_POP(0x000E9F10u, sub_000E9F10, 0u); /* call 0x000E9F10 */

loc_00032D2C: ;
    edi = MEM32(esp + 0x10);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    MEM8(esp + 0x17) = LO8(eax);
    if (CMP_EQ(_fa, _fb)) goto loc_000350D7; /* je: equal / zero */

loc_00032D3C: ;
    eax = MEM32(esp + 0x698);
    ecx = MEM32(eax);
    esi = MEM32(ecx + 0x24);
    ebp = MEM32(esi + 0x10);
    SET_LO8(edx, MEM8(ebp + 3));
    SET_LO8(eax, MEM8(esp + 0x16));
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 3);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(edx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00032D5D; /* jb: below (unsigned <) */

loc_00032D59: ;
    ebp = 0; /* xor self */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    goto loc_00032D66;

loc_00032D5D: ;
    ecx = MEM32(ebp + 8);
    eax = ZX8(LO8(eax));
    ebp = MEM32(ecx + eax * 4);

loc_00032D66: ;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, 0 (32-bit) */
    eax = MEM32(esp + 0x6A0);
    SET_LO8(edx, MEM8(eax + 1));
    SET_LO8(eax, MEM8(eax));
    MEM8(esp + 0xBA) = LO8(edx);
    MEM8(esp + 0xBB) = LO8(eax);
    if (CMP_EQ(_fa, _fb)) goto loc_000350D7; /* je: equal / zero */

loc_00032D88: ;
    ebx = MEM32(esp + 0xBC);

loc_00032D8F: ;
    RECOMP_BACKEDGE();
    SET_LO8(ecx, MEM8(ebp + 2));
    SET_LO8(eax, MEM8(esp + 0x16));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 5);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003508C; /* je: equal / zero */

loc_00032DA2: ;
    edx = ZX16(MEM16(esi + 0x16));
    esi = 1;
    SET_LO8(ecx, LO8(eax));
    esi = esi << ((LO8(ecx)) & 31u);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test esi, edx (32-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003508C; /* je: equal / zero */

loc_00032DB7: ;
    ecx = ZX8(MEM8(ebp + 4));
    edx = MEM32(0x2414B0);
    ecx = MEM32(edx + ecx * 4 + 0x120);
    SET_LO8(edx, MEM8(esp + 0xBA));
    _fa = (uint32_t)(MEM8(ecx + 8)) & 0xFFu; _fb = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ecx + 8), LO8(edx) (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003508C; /* je: equal / zero */

loc_00032DD8: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0003505E; /* je: equal / zero */

loc_00032DE0: ;
    RECOMP_BACKEDGE();
    SET_LO16(edx, MEM16(edi + 2));
    SET_LO8(eax, LO8(edx));
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 5);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003501D; /* je: equal / zero */

loc_00032DF1: ;
    ecx = MEM32(esp + 0x69C);
    eax = MEM32(ecx);
    ecx = MEM32(eax + 0x24);
    eax = ZX16(MEM16(ecx + 0x16));
    SET_LO8(ecx, MEM8(esp + 0x17));
    esi = 1;
    esi = esi << ((LO8(ecx)) & 31u);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test esi, eax (32-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003501D; /* je: equal / zero */

loc_00032E14: ;
    ecx = ZX8(MEM8(edi + 4));
    eax = MEM32(0x2414B0);
    ecx = MEM32(eax + ecx * 4 + 0x120);
    SET_LO8(eax, MEM8(esp + 0xBB));
    _fa = (uint32_t)(MEM8(ecx + 8)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ecx + 8), LO8(eax) (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003501D; /* je: equal / zero */

loc_00032E34: ;
    SET_LO16(eax, MEM16(ebp + 2));
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00033852; /* je: equal / zero */

loc_00032E41: ;
    _fa = (uint32_t)(HI8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00033125; /* je: equal / zero */

loc_00032E4A: ;
    ecx = MEM32(esp + 0x698);
    ecx = MEM32(ecx);
    edx = ebp + 8;
    esi = MEM32(edx);
    MEM32(esp + 0x28) = esi;
    esi = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x10) = ecx;
    MEM32(esp + 0x2C) = esi;
    MEM32(esp + 0x30) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_00032F1F; /* je: equal / zero */

loc_00032E79: ;
    SET_LO8(ebx, MEM8(ebp + 6));
    eax = ecx;
    eax = MEM32(eax + 0x14);
    esi = esp + 0x210;
    PUSH32(esp, 0x00032E8Du); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00032E8D: ;
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    ecx = MEM32(esp + 0x10);
    fp_push(MEMF(esp + 0x230)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x30)); /* fmul dword ptr [esp + 0x30] */
    fp_push(MEMF(esp + 0x220)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2C)); /* fmul dword ptr [esp + 0x2c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x210)); /* fmul dword ptr [esp + 0x210] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x240)); /* fadd dword ptr [esp + 0x240] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x214)); /* fmul dword ptr [esp + 0x214] */
    fp_push(MEMF(esp + 0x234)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x30)); /* fmul dword ptr [esp + 0x30] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x224)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2C)); /* fmul dword ptr [esp + 0x2c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x244)); /* fadd dword ptr [esp + 0x244] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x228)); /* fmul dword ptr [esp + 0x228] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x218)); /* fmul dword ptr [esp + 0x218] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x238)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x30)); /* fmul dword ptr [esp + 0x30] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x248)); /* fadd dword ptr [esp + 0x248] */
    goto loc_00032F23;

loc_00032F1F: ;
    fp_push(MEMF(esp + 0x30)); /* fld float */

loc_00032F23: ;
    eax = MEM32(ecx + 0x10);
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    edx = MEM32(ebp + 0x14);
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    MEM32(esp + 0x34) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    eax = MEM32(ecx + 4);
    eax = eax >> 7;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    if (TEST_Z(_fa, _fb)) goto loc_00032FAE; /* je: equal / zero */

loc_00032F90: ;
    ecx = MEM32(ecx + 0x1C);
    edx = MEM32(ecx);
    edx = edx >> 11;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00032FAE; /* je: equal / zero */

loc_00032F9D: ;
    fp_push(MEMF(esp + 0x34)); /* fld float */
    eax = MEM32(ecx + 0x58);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x164)); /* fmul dword ptr [eax + 0x164] */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */

loc_00032FAE: ;
    ecx = MEM32(esp + 0x69C);
    ecx = MEM32(ecx);
    edx = edi + 8;
    eax = MEM32(edx);
    MEM32(esp + 0x18) = eax;
    eax = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    MEM32(esp + 0x1C) = eax;
    SET_LO8(eax, MEM8(edi + 2));
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x10) = ecx;
    MEM32(esp + 0x20) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_00033084; /* je: equal / zero */

loc_00032FE0: ;
    SET_LO8(ebx, MEM8(edi + 6));
    eax = MEM32(ecx + 0x14);
    esi = esp + 0x290;
    PUSH32(esp, 0x00032FF2u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00032FF2: ;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    ecx = MEM32(esp + 0x10);
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x290)); /* fmul dword ptr [esp + 0x290] */
    fp_push(MEMF(esp + 0x2B0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x2A0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x1C)); /* fmul dword ptr [esp + 0x1c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x2C0)); /* fadd dword ptr [esp + 0x2c0] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x294)); /* fmul dword ptr [esp + 0x294] */
    fp_push(MEMF(esp + 0x2B4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x2A4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x1C)); /* fmul dword ptr [esp + 0x1c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x2C4)); /* fadd dword ptr [esp + 0x2c4] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2A8)); /* fmul dword ptr [esp + 0x2a8] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x298)); /* fmul dword ptr [esp + 0x298] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x2B8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x2C8)); /* fadd dword ptr [esp + 0x2c8] */
    goto loc_00033088;

loc_00033084: ;
    fp_push(MEMF(esp + 0x20)); /* fld float */

loc_00033088: ;
    eax = MEM32(ecx + 0x10);
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    edx = MEM32(edi + 0x14);
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    MEM32(esp + 0x24) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    eax = MEM32(ecx + 4);
    eax = eax >> 7;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    if (TEST_Z(_fa, _fb)) goto loc_00033113; /* je: equal / zero */

loc_000330F5: ;
    ecx = MEM32(ecx + 0x1C);
    edx = MEM32(ecx);
    edx = edx >> 11;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00033113; /* je: equal / zero */

loc_00033102: ;
    fp_push(MEMF(esp + 0x24)); /* fld float */
    eax = MEM32(ecx + 0x58);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x164)); /* fmul dword ptr [eax + 0x164] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */

loc_00033113: ;
    esi = esp + 0x18;
    edi = esp + 0x28;
    PUSH32(esp, 0x00033120u); RECOMP_ABI_CALL_POP(0x00069F30u, sub_00069F30, 0u); /* call 0x00069F30 */

loc_00033120: ;
    goto loc_00035015;

loc_00033125: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(ecx, MEM16(edi + 2));
    ecx = ecx >> 9;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00033555; /* je: equal / zero */

loc_00033137: ;
    edx = MEM32(esp + 0x698);
    ecx = MEM32(edx);
    edx = ebp + 8;
    esi = MEM32(edx);
    MEM32(esp + 0x28) = esi;
    esi = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x10) = ecx;
    MEM32(esp + 0x2C) = esi;
    MEM32(esp + 0x30) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_0003320C; /* je: equal / zero */

loc_00033166: ;
    SET_LO8(ebx, MEM8(ebp + 6));
    eax = ecx;
    eax = MEM32(eax + 0x14);
    esi = esp + 0x3D0;
    PUSH32(esp, 0x0003317Au); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0003317A: ;
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    ecx = MEM32(esp + 0x10);
    fp_push(MEMF(esp + 0x3D0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x28)); /* fmul dword ptr [esp + 0x28] */
    fp_push(MEMF(esp + 0x3F0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x30)); /* fmul dword ptr [esp + 0x30] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x3E0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2C)); /* fmul dword ptr [esp + 0x2c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x400)); /* fadd dword ptr [esp + 0x400] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x3D4)); /* fmul dword ptr [esp + 0x3d4] */
    fp_push(MEMF(esp + 0x3F4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x30)); /* fmul dword ptr [esp + 0x30] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x3E4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2C)); /* fmul dword ptr [esp + 0x2c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x404)); /* fadd dword ptr [esp + 0x404] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x3E8)); /* fmul dword ptr [esp + 0x3e8] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x3D8)); /* fmul dword ptr [esp + 0x3d8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x3F8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x30)); /* fmul dword ptr [esp + 0x30] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x408)); /* fadd dword ptr [esp + 0x408] */
    goto loc_00033210;

loc_0003320C: ;
    fp_push(MEMF(esp + 0x30)); /* fld float */

loc_00033210: ;
    eax = MEM32(ecx + 0x10);
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    edx = MEM32(ebp + 0x14);
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    MEM32(esp + 0x34) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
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
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    if (TEST_Z(_fa, _fb)) goto loc_0003329B; /* je: equal / zero */

loc_0003327D: ;
    ecx = MEM32(ecx + 0x1C);
    edx = MEM32(ecx);
    edx = edx >> 11;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003329B; /* je: equal / zero */

loc_0003328A: ;
    fp_push(MEMF(esp + 0x34)); /* fld float */
    eax = MEM32(ecx + 0x58);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x164)); /* fmul dword ptr [eax + 0x164] */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */

loc_0003329B: ;
    fp_push(MEMF(edi + 0x14)); /* fld float */
    ecx = MEM32(esp + 0x69C);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 8)); /* fadd dword ptr [edi + 8] */
    edx = MEM32(ecx);
    MEM32(esp + 0x10) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0xA0) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0xC)); /* fadd dword ptr [edi + 0xc] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0xA4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x10)); /* fadd dword ptr [edi + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0xA8) = (float)fp_top(); /* fst */
    fp_push(MEMF(edi + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xA0)); /* fsub dword ptr [esp + 0xa0] */
    MEMF(esp + 0x180) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x180);
    fp_push(MEMF(edi + 0x18)); /* fld float */
    MEM32(esp + 0x120) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xA4)); /* fsub dword ptr [esp + 0xa4] */
    SET_LO8(eax, MEM8(edi + 2));
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEMF(esp + 0x184) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x184);
    fp_push(MEMF(edi + 0x1C)); /* fld float */
    MEM32(esp + 0x124) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    MEMF(esp + 0x188) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x188);
    MEM32(esp + 0x128) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_00033409; /* je: equal / zero */

loc_00033347: ;
    ecx = MEM32(esp + 0x10);
    fp_pop(); /* fstp st(0) */
    SET_LO8(ebx, MEM8(edi + 6));
    eax = MEM32(ecx + 0x14);
    esi = esp + 0x310;
    PUSH32(esp, 0x0003335Fu); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0003335F: ;
    fp_push(MEMF(esp + 0xA0)); /* fld float */
    fp_push(MEMF(esp + 0xA4)); /* fld float */
    fp_push(MEMF(esp + 0x310)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xA0)); /* fmul dword ptr [esp + 0xa0] */
    fp_push(MEMF(esp + 0x330)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xA8)); /* fmul dword ptr [esp + 0xa8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x320)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xA4)); /* fmul dword ptr [esp + 0xa4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x340)); /* fadd dword ptr [esp + 0x340] */
    MEMF(esp + 0xA0) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x314)); /* fmul dword ptr [esp + 0x314] */
    fp_push(MEMF(esp + 0x334)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xA8)); /* fmul dword ptr [esp + 0xa8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x324)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xA4)); /* fmul dword ptr [esp + 0xa4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x344)); /* fadd dword ptr [esp + 0x344] */
    MEMF(esp + 0xA4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x328)); /* fmul dword ptr [esp + 0x328] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x318)); /* fmul dword ptr [esp + 0x318] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x338)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xA8)); /* fmul dword ptr [esp + 0xa8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x348)); /* fadd dword ptr [esp + 0x348] */

loc_00033409: ;
    fp_push(MEMF(esp + 0xA0)); /* fld float */
    edx = MEM32(esp + 0x10);
    eax = MEM32(edx + 0x10);
    fp_push(MEMF(esp + 0xA4)); /* fld float */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0xA4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0xA0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0xA0) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_push(MEMF(esp + 0xA4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0xA4) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    g_fp_stack[(g_fp_top + 2) & 7] = RECOMP_FP_PC(g_fp_stack[(g_fp_top + 2) & 7] + fp_top()); fp_pop(); /* faddp st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    fp_push(MEMF(esp + 0x120)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xA0)); /* fadd dword ptr [esp + 0xa0] */
    MEMF(esp + 0x18C) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x18C);
    fp_push(MEMF(esp + 0x124)); /* fld float */
    MEM32(esp + 0xE4) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xA4)); /* fadd dword ptr [esp + 0xa4] */
    MEMF(esp + 0x190) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x190);
    fp_push(MEMF(esp + 0x128)); /* fld float */
    MEM32(esp + 0xE8) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0x194) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x194);
    fp_push(MEMF(esp + 0xA0)); /* fld float */
    MEM32(esp + 0xEC) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x120)); /* fsub dword ptr [esp + 0x120] */
    MEMF(esp + 0x1A4) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x1A4);
    fp_push(MEMF(esp + 0xA4)); /* fld float */
    MEM32(esp + 0xD8) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x124)); /* fsub dword ptr [esp + 0x124] */
    MEMF(esp + 0x1A8) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1A8);
    MEM32(esp + 0xDC) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x128)); /* fsub dword ptr [esp + 0x128] */
    ecx = esp + 0x28;
    MEMF(esp + 0x1AC) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1AC);
    MEM32(esp + 0xE0) = edx;
    edx = esp + 0xD8;
    PUSH32(esp, 0x00033550u); RECOMP_ABI_CALL_POP(0x000696A0u, sub_000696A0, 0u); /* call 0x000696A0 */

loc_00033550: ;
    goto loc_00035015;

loc_00033555: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(ecx, MEM16(edi + 2));
    ecx = ecx >> 12;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003501D; /* je: equal / zero */

loc_00033567: ;
    edx = MEM32(esp + 0x698);
    ecx = MEM32(edx);
    edx = ebp + 8;
    esi = MEM32(edx);
    MEM32(esp + 0x28) = esi;
    esi = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x10) = ecx;
    MEM32(esp + 0x2C) = esi;
    MEM32(esp + 0x30) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_0003363C; /* je: equal / zero */

loc_00033596: ;
    SET_LO8(ebx, MEM8(ebp + 6));
    eax = ecx;
    eax = MEM32(eax + 0x14);
    esi = esp + 0x450;
    PUSH32(esp, 0x000335AAu); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_000335AA: ;
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    ecx = MEM32(esp + 0x10);
    fp_push(MEMF(esp + 0x450)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x28)); /* fmul dword ptr [esp + 0x28] */
    fp_push(MEMF(esp + 0x470)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x30)); /* fmul dword ptr [esp + 0x30] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x460)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2C)); /* fmul dword ptr [esp + 0x2c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x480)); /* fadd dword ptr [esp + 0x480] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x454)); /* fmul dword ptr [esp + 0x454] */
    fp_push(MEMF(esp + 0x474)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x30)); /* fmul dword ptr [esp + 0x30] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x464)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2C)); /* fmul dword ptr [esp + 0x2c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x484)); /* fadd dword ptr [esp + 0x484] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x468)); /* fmul dword ptr [esp + 0x468] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x458)); /* fmul dword ptr [esp + 0x458] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x478)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x30)); /* fmul dword ptr [esp + 0x30] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x488)); /* fadd dword ptr [esp + 0x488] */
    goto loc_00033640;

loc_0003363C: ;
    fp_push(MEMF(esp + 0x30)); /* fld float */

loc_00033640: ;
    eax = MEM32(ecx + 0x10);
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    edx = MEM32(ebp + 0x14);
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    MEM32(esp + 0x34) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    eax = MEM32(ecx + 4);
    eax = eax >> 7;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    if (TEST_Z(_fa, _fb)) goto loc_000336CB; /* je: equal / zero */

loc_000336AD: ;
    ecx = MEM32(ecx + 0x1C);
    edx = MEM32(ecx);
    edx = edx >> 11;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000336CB; /* je: equal / zero */

loc_000336BA: ;
    fp_push(MEMF(esp + 0x34)); /* fld float */
    eax = MEM32(ecx + 0x58);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x164)); /* fmul dword ptr [eax + 0x164] */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */

loc_000336CB: ;
    SET_LO16(eax, MEM16(edi + 2));
    ecx = MEM32(esp + 0x69C);
    esi = MEM32(ecx);
    SET_LO8(edx, LO8(eax));
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 6);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    MEM32(esp + 0x10) = esi;
    if (TEST_Z(_fa, _fb)) goto loc_00033719; /* je: equal / zero */

loc_000336E6: ;
    eax = edi + 8;
    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x54) = ecx;
    ecx = edi + 0x14;
    MEM32(esp + 0x58) = edx;
    edx = MEM32(ecx);
    MEM32(esp + 0x5C) = eax;
    eax = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x60) = edx;
    MEM32(esp + 0x64) = eax;
    MEM32(esp + 0x68) = ecx;
    goto loc_00033811;

loc_00033719: ;
    ecx = edi + 8;
    edx = MEM32(ecx);
    MEM32(esp + 0x54) = edx;
    edx = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x58) = edx;
    edx = edi + 0x14;
    MEM32(esp + 0x5C) = ecx;
    ecx = MEM32(edx);
    MEM32(esp + 0x60) = ecx;
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x64) = ecx;
    MEM32(esp + 0x68) = edx;
    if (TEST_NZ(_fa, _fb)) goto loc_00033754; /* jne: not equal / not zero */

loc_0003374E: ;
    _fa = (uint32_t)(MEM8(edi + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000337A4; /* je: equal / zero */

loc_00033754: ;
    eax = MEM32(esp + 0x10);
    SET_LO8(ebx, MEM8(edi + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x510;
    PUSH32(esp, 0x0003376Au); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0003376A: ;
    eax = esi;
    ecx = esp + 0x54;
    PUSH32(esp, 0x00033775u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00033775: ;
    _fa = (uint32_t)(MEM8(edi + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 2), 1 (8-bit) */
    esi = MEM32(esp + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_000337A4; /* je: equal / zero */

loc_0003377F: ;
    ecx = MEM32(esp + 0x10);
    SET_LO8(ebx, MEM8(edi + 7));
    eax = MEM32(ecx + 0x14);
    esi = esp + 0x510;
    PUSH32(esp, 0x00033795u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00033795: ;
    eax = esi;
    ecx = esp + 0x60;
    PUSH32(esp, 0x000337A0u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_000337A0: ;
    esi = MEM32(esp + 0x10);

loc_000337A4: ;
    eax = MEM32(esi + 0x10);
    fp_push(MEMF(esp + 0x54)); /* fld float */
    fp_push(MEMF(esp + 0x58)); /* fld float */
    ecx = esp + 0x60;
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0x58)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x54)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x54) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_push(MEMF(esp + 0x58)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x58) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    MEMF(esp + 0x5C) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x00033811u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00033811: ;
    eax = MEM32(esi + 4);
    edx = MEM32(edi + 0x20);
    eax = eax >> 7;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x6C) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_00033840; /* je: equal / zero */

loc_00033822: ;
    esi = MEM32(esi + 0x1C);
    ecx = MEM32(esi);
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00033840; /* je: equal / zero */

loc_0003382F: ;
    fp_push(MEMF(esp + 0x6C)); /* fld float */
    edx = MEM32(esi + 0x58);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 0x164)); /* fmul dword ptr [edx + 0x164] */
    MEMF(esp + 0x6C) = (float)fp_top(); fp_pop(); /* fstp */

loc_00033840: ;
    edi = esp + 0x28;
    esi = esp + 0x54;
    PUSH32(esp, 0x0003384Du); RECOMP_ABI_CALL_POP(0x000697F0u, sub_000697F0, 0u); /* call 0x000697F0 */

loc_0003384D: ;
    goto loc_00035015;

loc_00033852: ;
    ecx = eax;
    ecx = ecx >> 9;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003462D; /* je: equal / zero */

loc_00033860: ;
    _fa = (uint32_t)(MEM8(edi + 3)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 3), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00033C8D; /* je: equal / zero */

loc_0003386A: ;
    fp_push(MEMF(ebp + 8)); /* fld float */
    edx = MEM32(esp + 0x698);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 0x14)); /* fadd dword ptr [ebp + 0x14] */
    ecx = MEM32(edx);
    MEM32(esp + 0x10) = ecx;
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0x94) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 0xC)); /* fadd dword ptr [ebp + 0xc] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0x98) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 0x10)); /* fadd dword ptr [ebp + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0x9C) = (float)fp_top(); /* fst */
    fp_push(MEMF(ebp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x94)); /* fsub dword ptr [esp + 0x94] */
    MEMF(esp + 0x1BC) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1BC);
    fp_push(MEMF(ebp + 0x18)); /* fld float */
    MEM32(esp + 0x12C) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x98)); /* fsub dword ptr [esp + 0x98] */
    MEMF(esp + 0x1C0) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1C0);
    fp_push(MEMF(ebp + 0x1C)); /* fld float */
    MEM32(esp + 0x130) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    MEMF(esp + 0x1C4) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1C4);
    MEM32(esp + 0x134) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_000339D7; /* je: equal / zero */

loc_00033913: ;
    eax = MEM32(esp + 0x10);
    fp_pop(); /* fstp st(0) */
    SET_LO8(ebx, MEM8(ebp + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x390;
    PUSH32(esp, 0x0003392Bu); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0003392B: ;
    fp_push(MEMF(esp + 0x94)); /* fld float */
    fp_push(MEMF(esp + 0x98)); /* fld float */
    fp_push(MEMF(esp + 0x3B0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x9C)); /* fmul dword ptr [esp + 0x9c] */
    fp_push(MEMF(esp + 0x3A0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x98)); /* fmul dword ptr [esp + 0x98] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x390)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x94)); /* fmul dword ptr [esp + 0x94] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x3C0)); /* fadd dword ptr [esp + 0x3c0] */
    MEMF(esp + 0x94) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x3B4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x9C)); /* fmul dword ptr [esp + 0x9c] */
    fp_push(MEMF(esp + 0x3A4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x98)); /* fmul dword ptr [esp + 0x98] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x394)); /* fmul dword ptr [esp + 0x394] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x3C4)); /* fadd dword ptr [esp + 0x3c4] */
    MEMF(esp + 0x98) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x3B8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x9C)); /* fmul dword ptr [esp + 0x9c] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x3A8)); /* fmul dword ptr [esp + 0x3a8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x398)); /* fmul dword ptr [esp + 0x398] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x3C8)); /* fadd dword ptr [esp + 0x3c8] */

loc_000339D7: ;
    ecx = MEM32(esp + 0x10);
    fp_push(MEMF(esp + 0x94)); /* fld float */
    eax = MEM32(ecx + 0x10);
    fp_push(MEMF(esp + 0x98)); /* fld float */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0x98)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x94)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x94) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x98)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x98) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    fp_push(MEMF(esp + 0x12C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x94)); /* fadd dword ptr [esp + 0x94] */
    MEMF(esp + 0x1D4) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1D4);
    fp_push(MEMF(esp + 0x130)); /* fld float */
    MEM32(esp + 0xCC) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x98)); /* fadd dword ptr [esp + 0x98] */
    MEMF(esp + 0x1D8) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x1D8);
    fp_push(MEMF(esp + 0x134)); /* fld float */
    MEM32(esp + 0xD0) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0x1DC) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1DC);
    fp_push(MEMF(esp + 0x94)); /* fld float */
    MEM32(esp + 0xD4) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x12C)); /* fsub dword ptr [esp + 0x12c] */
    MEMF(esp + 0x1EC) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1EC);
    fp_push(MEMF(esp + 0x98)); /* fld float */
    MEM32(esp + 0xC0) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x130)); /* fsub dword ptr [esp + 0x130] */
    edx = MEM32(esp + 0x69C);
    MEMF(esp + 0x1F0) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x1F0);
    MEM32(esp + 0xC4) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x134)); /* fsub dword ptr [esp + 0x134] */
    eax = edi + 8;
    MEMF(esp + 0x1F4) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1F4);
    MEM32(esp + 0xC8) = ecx;
    ecx = MEM32(edx);
    edx = MEM32(eax);
    MEM32(esp + 0x18) = edx;
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x1C) = edx;
    SET_LO8(edx, MEM8(edi + 2));
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 3);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    MEM32(esp + 0x10) = ecx;
    MEM32(esp + 0x20) = eax;
    if (TEST_Z(_fa, _fb)) goto loc_00033BE9; /* je: equal / zero */

loc_00033B41: ;
    SET_LO8(ebx, MEM8(edi + 6));
    eax = ecx;
    eax = MEM32(eax + 0x14);
    esi = esp + 0x4D0;
    PUSH32(esp, 0x00033B55u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00033B55: ;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    ecx = MEM32(esp + 0x10);
    fp_push(MEMF(esp + 0x4D0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x18)); /* fmul dword ptr [esp + 0x18] */
    fp_push(MEMF(esp + 0x4F0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x4E0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x1C)); /* fmul dword ptr [esp + 0x1c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x500)); /* fadd dword ptr [esp + 0x500] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x4F4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_push(MEMF(esp + 0x4E4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x1C)); /* fmul dword ptr [esp + 0x1c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x4D4)); /* fmul dword ptr [esp + 0x4d4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x504)); /* fadd dword ptr [esp + 0x504] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x4F8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x4E8)); /* fmul dword ptr [esp + 0x4e8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x4D8)); /* fmul dword ptr [esp + 0x4d8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x508)); /* fadd dword ptr [esp + 0x508] */
    goto loc_00033BED;

loc_00033BE9: ;
    fp_push(MEMF(esp + 0x20)); /* fld float */

loc_00033BED: ;
    eax = MEM32(ecx + 0x10);
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    edx = MEM32(edi + 0x14);
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    MEM32(esp + 0x24) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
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
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    if (TEST_Z(_fa, _fb)) goto loc_00033C78; /* je: equal / zero */

loc_00033C5A: ;
    ecx = MEM32(ecx + 0x1C);
    edx = MEM32(ecx);
    edx = edx >> 11;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00033C78; /* je: equal / zero */

loc_00033C67: ;
    fp_push(MEMF(esp + 0x24)); /* fld float */
    eax = MEM32(ecx + 0x58);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x164)); /* fmul dword ptr [eax + 0x164] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */

loc_00033C78: ;
    ecx = esp + 0x18;
    edx = esp + 0xC0;
    PUSH32(esp, 0x00033C88u); RECOMP_ABI_CALL_POP(0x000696A0u, sub_000696A0, 0u); /* call 0x000696A0 */

loc_00033C88: ;
    goto loc_00035015;

loc_00033C8D: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(ecx, MEM16(edi + 2));
    ecx = ecx >> 9;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000341EE; /* je: equal / zero */

loc_00033C9F: ;
    fp_push(MEMF(ebp + 8)); /* fld float */
    edx = MEM32(esp + 0x698);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 0x14)); /* fadd dword ptr [ebp + 0x14] */
    ecx = MEM32(edx);
    MEM32(esp + 0x10) = ecx;
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0x7C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 0xC)); /* fadd dword ptr [ebp + 0xc] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0x80) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 0x10)); /* fadd dword ptr [ebp + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0x84) = (float)fp_top(); /* fst */
    fp_push(MEMF(ebp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x7C)); /* fsub dword ptr [esp + 0x7c] */
    MEMF(esp + 0x204) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x204);
    fp_push(MEMF(ebp + 0x18)); /* fld float */
    MEM32(esp + 0x108) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x80)); /* fsub dword ptr [esp + 0x80] */
    MEMF(esp + 0x208) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x208);
    fp_push(MEMF(ebp + 0x1C)); /* fld float */
    MEM32(esp + 0x10C) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    MEMF(esp + 0x20C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x20C);
    MEM32(esp + 0x110) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_00033DFD; /* je: equal / zero */

loc_00033D42: ;
    eax = MEM32(esp + 0x10);
    fp_pop(); /* fstp st(0) */
    SET_LO8(ebx, MEM8(ebp + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x410;
    PUSH32(esp, 0x00033D5Au); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00033D5A: ;
    fp_push(MEMF(esp + 0x7C)); /* fld float */
    fp_push(MEMF(esp + 0x80)); /* fld float */
    fp_push(MEMF(esp + 0x7C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x410)); /* fmul dword ptr [esp + 0x410] */
    fp_push(MEMF(esp + 0x430)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x84)); /* fmul dword ptr [esp + 0x84] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x420)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x80)); /* fmul dword ptr [esp + 0x80] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x440)); /* fadd dword ptr [esp + 0x440] */
    MEMF(esp + 0x7C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x434)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x84)); /* fmul dword ptr [esp + 0x84] */
    fp_push(MEMF(esp + 0x424)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x80)); /* fmul dword ptr [esp + 0x80] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x414)); /* fmul dword ptr [esp + 0x414] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x444)); /* fadd dword ptr [esp + 0x444] */
    MEMF(esp + 0x80) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x438)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x84)); /* fmul dword ptr [esp + 0x84] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x428)); /* fmul dword ptr [esp + 0x428] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x418)); /* fmul dword ptr [esp + 0x418] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x448)); /* fadd dword ptr [esp + 0x448] */

loc_00033DFD: ;
    ecx = MEM32(esp + 0x10);
    fp_push(MEMF(esp + 0x7C)); /* fld float */
    eax = MEM32(ecx + 0x10);
    fp_push(MEMF(esp + 0x80)); /* fld float */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0x80)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x7C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x7C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x80)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x80) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    fp_push(MEMF(esp + 0x7C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x108)); /* fadd dword ptr [esp + 0x108] */
    MEMF(esp + 0x150) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x150);
    fp_push(MEMF(esp + 0x10C)); /* fld float */
    MEM32(esp + 0xCC) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x80)); /* fadd dword ptr [esp + 0x80] */
    MEMF(esp + 0x154) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x154);
    fp_push(MEMF(esp + 0x110)); /* fld float */
    MEM32(esp + 0xD0) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0x158) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x158);
    fp_push(MEMF(esp + 0x7C)); /* fld float */
    MEM32(esp + 0xD4) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x108)); /* fsub dword ptr [esp + 0x108] */
    MEMF(esp + 0x1B0) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1B0);
    fp_push(MEMF(esp + 0x80)); /* fld float */
    MEM32(esp + 0xC0) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x10C)); /* fsub dword ptr [esp + 0x10c] */
    edx = MEM32(esp + 0x69C);
    MEMF(esp + 0x1B4) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x1B4);
    MEM32(esp + 0xC4) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x110)); /* fsub dword ptr [esp + 0x110] */
    eax = MEM32(edx);
    MEM32(esp + 0x10) = eax;
    MEMF(esp + 0x1B8) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1B8);
    MEM32(esp + 0xC8) = ecx;
    fp_push(MEMF(edi + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x14)); /* fadd dword ptr [edi + 0x14] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0xAC) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0xC)); /* fadd dword ptr [edi + 0xc] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0xB0) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x10)); /* fadd dword ptr [edi + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0xB4) = (float)fp_top(); /* fst */
    fp_push(MEMF(edi + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xAC)); /* fsub dword ptr [esp + 0xac] */
    MEMF(esp + 0x168) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x168);
    fp_push(MEMF(edi + 0x18)); /* fld float */
    MEM32(esp + 0xF0) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xB0)); /* fsub dword ptr [esp + 0xb0] */
    SET_LO8(ecx, MEM8(edi + 2));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 3);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    MEMF(esp + 0x16C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x16C);
    fp_push(MEMF(edi + 0x1C)); /* fld float */
    MEM32(esp + 0xF4) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    MEMF(esp + 0x170) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x170);
    MEM32(esp + 0xF8) = eax;
    if (TEST_Z(_fa, _fb)) goto loc_0003409A; /* je: equal / zero */

loc_00033FD2: ;
    edx = MEM32(esp + 0x10);
    fp_pop(); /* fstp st(0) */
    SET_LO8(ebx, MEM8(edi + 6));
    eax = MEM32(edx + 0x14);
    esi = esp + 0x490;
    PUSH32(esp, 0x00033FEAu); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00033FEA: ;
    fp_push(MEMF(esp + 0xAC)); /* fld float */
    fp_push(MEMF(esp + 0xB0)); /* fld float */
    fp_push(MEMF(esp + 0x4B0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xB4)); /* fmul dword ptr [esp + 0xb4] */
    fp_push(MEMF(esp + 0x4A0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xB0)); /* fmul dword ptr [esp + 0xb0] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x490)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xAC)); /* fmul dword ptr [esp + 0xac] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x4C0)); /* fadd dword ptr [esp + 0x4c0] */
    MEMF(esp + 0xAC) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x4B4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xB4)); /* fmul dword ptr [esp + 0xb4] */
    fp_push(MEMF(esp + 0x4A4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xB0)); /* fmul dword ptr [esp + 0xb0] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x494)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x4C4)); /* fadd dword ptr [esp + 0x4c4] */
    MEMF(esp + 0xB0) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x4B8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xB4)); /* fmul dword ptr [esp + 0xb4] */
    fp_push(MEMF(esp + 0x4A8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x498)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x4C8)); /* fadd dword ptr [esp + 0x4c8] */
    g_fp_stack[(g_fp_top + 2) & 7] = fp_top(); fp_pop(); /* fstp st(2) */
    fp_pop(); /* fstp st(0) */

loc_0003409A: ;
    fp_push(MEMF(esp + 0xAC)); /* fld float */
    eax = MEM32(esp + 0x10);
    eax = MEM32(eax + 0x10);
    fp_push(MEMF(esp + 0xB0)); /* fld float */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0xB0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0xAC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0xAC) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_push(MEMF(esp + 0xB0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0xB0) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    g_fp_stack[(g_fp_top + 2) & 7] = RECOMP_FP_PC(g_fp_stack[(g_fp_top + 2) & 7] + fp_top()); fp_pop(); /* faddp st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    fp_push(MEMF(esp + 0xF0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xAC)); /* fadd dword ptr [esp + 0xac] */
    MEMF(esp + 0x1E0) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1E0);
    fp_push(MEMF(esp + 0xF4)); /* fld float */
    MEM32(esp + 0xE4) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xB0)); /* fadd dword ptr [esp + 0xb0] */
    MEMF(esp + 0x1E4) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1E4);
    fp_push(MEMF(esp + 0xF8)); /* fld float */
    MEM32(esp + 0xE8) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0x1E8) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x1E8);
    fp_push(MEMF(esp + 0xAC)); /* fld float */
    MEM32(esp + 0xEC) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xF0)); /* fsub dword ptr [esp + 0xf0] */
    MEMF(esp + 0x138) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x138);
    fp_push(MEMF(esp + 0xB0)); /* fld float */
    MEM32(esp + 0xD8) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xF4)); /* fsub dword ptr [esp + 0xf4] */
    ecx = esp + 0xD8;
    PUSH32(esp, ecx);
    MEMF(esp + 0x140) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x140);
    MEM32(esp + 0xE0) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xFC)); /* fsub dword ptr [esp + 0xfc] */
    edx = esp + 0xC4;
    PUSH32(esp, edx);
    MEMF(esp + 0x148) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x148);
    MEM32(esp + 0xE8) = eax;
    PUSH32(esp, 0x000341E6u); RECOMP_ABI_CALL_POP(0x000689A0u, sub_000689A0, 0u); /* call 0x000689A0 */

loc_000341E6: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    goto loc_00035015;

loc_000341EE: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(ecx, MEM16(edi + 2));
    ecx = ecx >> 12;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003501D; /* je: equal / zero */

loc_00034200: ;
    fp_push(MEMF(ebp + 0x14)); /* fld float */
    edx = MEM32(esp + 0x698);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 8)); /* fadd dword ptr [ebp + 8] */
    ecx = MEM32(edx);
    MEM32(esp + 0x10) = ecx;
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0x88) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 0xC)); /* fadd dword ptr [ebp + 0xc] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0x8C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 0x10)); /* fadd dword ptr [ebp + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0x90) = (float)fp_top(); /* fst */
    fp_push(MEMF(ebp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x88)); /* fsub dword ptr [esp + 0x88] */
    MEMF(esp + 0x1C8) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1C8);
    fp_push(MEMF(ebp + 0x18)); /* fld float */
    MEM32(esp + 0xFC) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x8C)); /* fsub dword ptr [esp + 0x8c] */
    MEMF(esp + 0x1CC) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1CC);
    fp_push(MEMF(ebp + 0x1C)); /* fld float */
    MEM32(esp + 0x100) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    MEMF(esp + 0x1D0) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1D0);
    MEM32(esp + 0x104) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_00034371; /* je: equal / zero */

loc_000342A9: ;
    eax = MEM32(esp + 0x10);
    fp_pop(); /* fstp st(0) */
    SET_LO8(ebx, MEM8(ebp + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x250;
    PUSH32(esp, 0x000342C1u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_000342C1: ;
    fp_push(MEMF(esp + 0x88)); /* fld float */
    fp_push(MEMF(esp + 0x8C)); /* fld float */
    fp_push(MEMF(esp + 0x270)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x90)); /* fmul dword ptr [esp + 0x90] */
    fp_push(MEMF(esp + 0x260)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x8C)); /* fmul dword ptr [esp + 0x8c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x250)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x88)); /* fmul dword ptr [esp + 0x88] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x280)); /* fadd dword ptr [esp + 0x280] */
    MEMF(esp + 0x88) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x274)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x90)); /* fmul dword ptr [esp + 0x90] */
    fp_push(MEMF(esp + 0x264)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x8C)); /* fmul dword ptr [esp + 0x8c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x254)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x284)); /* fadd dword ptr [esp + 0x284] */
    MEMF(esp + 0x8C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x278)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x90)); /* fmul dword ptr [esp + 0x90] */
    fp_push(MEMF(esp + 0x268)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x258)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x288)); /* fadd dword ptr [esp + 0x288] */
    g_fp_stack[(g_fp_top + 2) & 7] = fp_top(); fp_pop(); /* fstp st(2) */
    fp_pop(); /* fstp st(0) */

loc_00034371: ;
    ecx = MEM32(esp + 0x10);
    fp_push(MEMF(esp + 0x88)); /* fld float */
    eax = MEM32(ecx + 0x10);
    fp_push(MEMF(esp + 0x8C)); /* fld float */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0x8C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x88)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x88) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x8C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x8C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    fp_push(MEMF(esp + 0xFC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x88)); /* fadd dword ptr [esp + 0x88] */
    MEMF(esp + 0x198) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x198);
    fp_push(MEMF(esp + 0x100)); /* fld float */
    MEM32(esp + 0xCC) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x8C)); /* fadd dword ptr [esp + 0x8c] */
    MEMF(esp + 0x19C) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x19C);
    fp_push(MEMF(esp + 0x104)); /* fld float */
    MEM32(esp + 0xD0) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0x1A0) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1A0);
    fp_push(MEMF(esp + 0x88)); /* fld float */
    MEM32(esp + 0xD4) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xFC)); /* fsub dword ptr [esp + 0xfc] */
    MEMF(esp + 0x1F8) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1F8);
    fp_push(MEMF(esp + 0x8C)); /* fld float */
    MEM32(esp + 0xC0) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x100)); /* fsub dword ptr [esp + 0x100] */
    edx = MEM32(esp + 0x69C);
    esi = MEM32(edx);
    MEM32(esp + 0x10) = esi;
    MEMF(esp + 0x1FC) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x1FC);
    MEM32(esp + 0xC4) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x104)); /* fsub dword ptr [esp + 0x104] */
    edx = edi + 8;
    MEMF(esp + 0x200) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x200);
    MEM32(esp + 0xC8) = ecx;
    SET_LO16(eax, MEM16(edi + 2));
    SET_LO8(ecx, LO8(eax));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 6);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000344F6; /* je: equal / zero */

loc_000344C6: ;
    eax = MEM32(edx);
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    MEM32(esp + 0x54) = eax;
    eax = edi + 0x14;
    MEM32(esp + 0x58) = ecx;
    ecx = MEM32(eax);
    MEM32(esp + 0x5C) = edx;
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x60) = ecx;
    MEM32(esp + 0x64) = edx;
    MEM32(esp + 0x68) = eax;
    goto loc_000345E9;

loc_000344F6: ;
    ecx = MEM32(edx);
    MEM32(esp + 0x54) = ecx;
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    MEM32(esp + 0x58) = ecx;
    ecx = edi + 0x14;
    MEM32(esp + 0x5C) = edx;
    edx = MEM32(ecx);
    MEM32(esp + 0x60) = edx;
    edx = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x64) = edx;
    MEM32(esp + 0x68) = ecx;
    if (TEST_NZ(_fa, _fb)) goto loc_0003452E; /* jne: not equal / not zero */

loc_00034528: ;
    _fa = (uint32_t)(MEM8(edi + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003457E; /* je: equal / zero */

loc_0003452E: ;
    edx = MEM32(esp + 0x10);
    SET_LO8(ebx, MEM8(edi + 6));
    eax = MEM32(edx + 0x14);
    esi = esp + 0x590;
    PUSH32(esp, 0x00034544u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00034544: ;
    eax = esi;
    ecx = esp + 0x54;
    PUSH32(esp, 0x0003454Fu); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003454F: ;
    _fa = (uint32_t)(MEM8(edi + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 2), 1 (8-bit) */
    esi = MEM32(esp + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_0003457E; /* je: equal / zero */

loc_00034559: ;
    eax = MEM32(esp + 0x10);
    SET_LO8(ebx, MEM8(edi + 7));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x590;
    PUSH32(esp, 0x0003456Fu); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0003456F: ;
    eax = esi;
    ecx = esp + 0x60;
    PUSH32(esp, 0x0003457Au); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003457A: ;
    esi = MEM32(esp + 0x10);

loc_0003457E: ;
    eax = MEM32(esi + 0x10);
    fp_push(MEMF(esp + 0x54)); /* fld float */
    fp_push(MEMF(esp + 0x58)); /* fld float */
    ecx = esp + 0x60;
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0x58)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x54)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x54) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x58)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x58) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    MEMF(esp + 0x5C) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x000345E9u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_000345E9: ;
    edx = MEM32(esi + 4);
    ecx = MEM32(edi + 0x20);
    edx = edx >> 7;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    MEM32(esp + 0x6C) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_00034618; /* je: equal / zero */

loc_000345FB: ;
    esi = MEM32(esi + 0x1C);
    eax = MEM32(esi);
    eax = eax >> 11;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00034618; /* je: equal / zero */

loc_00034607: ;
    fp_push(MEMF(esp + 0x6C)); /* fld float */
    ecx = MEM32(esi + 0x58);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x164)); /* fmul dword ptr [ecx + 0x164] */
    MEMF(esp + 0x6C) = (float)fp_top(); fp_pop(); /* fstp */

loc_00034618: ;
    edi = esp + 0xC0;
    eax = esp + 0x54;
    PUSH32(esp, 0x00034628u); RECOMP_ABI_CALL_POP(0x00069750u, sub_00069750, 0u); /* call 0x00069750 */

loc_00034628: ;
    goto loc_00035015;

loc_0003462D: ;
    edx = eax;
    edx = edx >> 12;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003501D; /* je: equal / zero */

loc_0003463B: ;
    _fa = (uint32_t)(MEM8(edi + 3)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 3), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003492F; /* je: equal / zero */

loc_00034645: ;
    ecx = MEM32(esp + 0x698);
    esi = MEM32(ecx);
    SET_LO8(edx, LO8(eax));
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 6);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    MEM32(esp + 0x10) = esi;
    if (TEST_Z(_fa, _fb)) goto loc_0003468F; /* je: equal / zero */

loc_0003465C: ;
    eax = ebp + 8;
    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x38) = ecx;
    ecx = ebp + 0x14;
    MEM32(esp + 0x3C) = edx;
    edx = MEM32(ecx);
    MEM32(esp + 0x40) = eax;
    eax = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x44) = edx;
    MEM32(esp + 0x48) = eax;
    MEM32(esp + 0x4C) = ecx;
    goto loc_00034787;

loc_0003468F: ;
    ecx = ebp + 8;
    edx = MEM32(ecx);
    MEM32(esp + 0x38) = edx;
    edx = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x3C) = edx;
    edx = ebp + 0x14;
    MEM32(esp + 0x40) = ecx;
    ecx = MEM32(edx);
    MEM32(esp + 0x44) = ecx;
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x48) = ecx;
    MEM32(esp + 0x4C) = edx;
    if (TEST_NZ(_fa, _fb)) goto loc_000346CA; /* jne: not equal / not zero */

loc_000346C4: ;
    _fa = (uint32_t)(MEM8(ebp + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003471A; /* je: equal / zero */

loc_000346CA: ;
    eax = MEM32(esp + 0x10);
    SET_LO8(ebx, MEM8(ebp + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x610;
    PUSH32(esp, 0x000346E0u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_000346E0: ;
    eax = esi;
    ecx = esp + 0x38;
    PUSH32(esp, 0x000346EBu); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_000346EB: ;
    _fa = (uint32_t)(MEM8(ebp + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 2), 1 (8-bit) */
    esi = MEM32(esp + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_0003471A; /* je: equal / zero */

loc_000346F5: ;
    ecx = MEM32(esp + 0x10);
    SET_LO8(ebx, MEM8(ebp + 7));
    eax = MEM32(ecx + 0x14);
    esi = esp + 0x610;
    PUSH32(esp, 0x0003470Bu); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0003470B: ;
    eax = esi;
    ecx = esp + 0x44;
    PUSH32(esp, 0x00034716u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00034716: ;
    esi = MEM32(esp + 0x10);

loc_0003471A: ;
    eax = MEM32(esi + 0x10);
    fp_push(MEMF(esp + 0x38)); /* fld float */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    ecx = esp + 0x44;
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x38)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    MEMF(esp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x00034787u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00034787: ;
    eax = MEM32(esi + 4);
    edx = MEM32(ebp + 0x20);
    eax = eax >> 7;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x50) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_000347B6; /* je: equal / zero */

loc_00034798: ;
    esi = MEM32(esi + 0x1C);
    ecx = MEM32(esi);
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000347B6; /* je: equal / zero */

loc_000347A5: ;
    fp_push(MEMF(esp + 0x50)); /* fld float */
    edx = MEM32(esi + 0x58);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 0x164)); /* fmul dword ptr [edx + 0x164] */
    MEMF(esp + 0x50) = (float)fp_top(); fp_pop(); /* fstp */

loc_000347B6: ;
    eax = MEM32(esp + 0x69C);
    ecx = MEM32(eax);
    edx = edi + 8;
    eax = MEM32(edx);
    MEM32(esp + 0x18) = eax;
    eax = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    MEM32(esp + 0x1C) = eax;
    SET_LO8(eax, MEM8(edi + 2));
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x10) = ecx;
    MEM32(esp + 0x20) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_0003488E; /* je: equal / zero */

loc_000347E8: ;
    SET_LO8(ebx, MEM8(edi + 6));
    eax = MEM32(ecx + 0x14);
    esi = esp + 0x2D0;
    PUSH32(esp, 0x000347FAu); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_000347FA: ;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    ecx = MEM32(esp + 0x10);
    fp_push(MEMF(esp + 0x2F0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_push(MEMF(esp + 0x2E0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x1C)); /* fmul dword ptr [esp + 0x1c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x2D0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x18)); /* fmul dword ptr [esp + 0x18] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x300)); /* fadd dword ptr [esp + 0x300] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x2F4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_push(MEMF(esp + 0x2E4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x1C)); /* fmul dword ptr [esp + 0x1c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2D4)); /* fmul dword ptr [esp + 0x2d4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x304)); /* fadd dword ptr [esp + 0x304] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x2F8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2E8)); /* fmul dword ptr [esp + 0x2e8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2D8)); /* fmul dword ptr [esp + 0x2d8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x308)); /* fadd dword ptr [esp + 0x308] */
    goto loc_00034892;

loc_0003488E: ;
    fp_push(MEMF(esp + 0x20)); /* fld float */

loc_00034892: ;
    eax = MEM32(ecx + 0x10);
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    edx = MEM32(edi + 0x14);
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    MEM32(esp + 0x24) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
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
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    if (TEST_Z(_fa, _fb)) goto loc_0003491D; /* je: equal / zero */

loc_000348FF: ;
    ecx = MEM32(ecx + 0x1C);
    edx = MEM32(ecx);
    edx = edx >> 11;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003491D; /* je: equal / zero */

loc_0003490C: ;
    fp_push(MEMF(esp + 0x24)); /* fld float */
    eax = MEM32(ecx + 0x58);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x164)); /* fmul dword ptr [eax + 0x164] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */

loc_0003491D: ;
    edi = esp + 0x18;
    esi = esp + 0x38;
    PUSH32(esp, 0x0003492Au); RECOMP_ABI_CALL_POP(0x000697F0u, sub_000697F0, 0u); /* call 0x000697F0 */

loc_0003492A: ;
    goto loc_00035015;

loc_0003492F: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(ecx, MEM16(edi + 2));
    ecx = ecx >> 9;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00034D1A; /* je: equal / zero */

loc_00034941: ;
    edx = MEM32(esp + 0x698);
    esi = MEM32(edx);
    SET_LO8(ecx, LO8(eax));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 6);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    MEM32(esp + 0x10) = esi;
    edx = ebp + 8;
    if (TEST_Z(_fa, _fb)) goto loc_0003498B; /* je: equal / zero */

loc_0003495B: ;
    eax = MEM32(edx);
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    MEM32(esp + 0x38) = eax;
    eax = ebp + 0x14;
    MEM32(esp + 0x3C) = ecx;
    ecx = MEM32(eax);
    MEM32(esp + 0x40) = edx;
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x44) = ecx;
    MEM32(esp + 0x48) = edx;
    MEM32(esp + 0x4C) = eax;
    goto loc_00034A7E;

loc_0003498B: ;
    ecx = MEM32(edx);
    MEM32(esp + 0x38) = ecx;
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    MEM32(esp + 0x3C) = ecx;
    ecx = ebp + 0x14;
    MEM32(esp + 0x40) = edx;
    edx = MEM32(ecx);
    MEM32(esp + 0x44) = edx;
    edx = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x48) = edx;
    MEM32(esp + 0x4C) = ecx;
    if (TEST_NZ(_fa, _fb)) goto loc_000349C3; /* jne: not equal / not zero */

loc_000349BD: ;
    _fa = (uint32_t)(MEM8(ebp + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00034A13; /* je: equal / zero */

loc_000349C3: ;
    edx = MEM32(esp + 0x10);
    SET_LO8(ebx, MEM8(ebp + 6));
    eax = MEM32(edx + 0x14);
    esi = esp + 0x550;
    PUSH32(esp, 0x000349D9u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_000349D9: ;
    eax = esi;
    ecx = esp + 0x38;
    PUSH32(esp, 0x000349E4u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_000349E4: ;
    _fa = (uint32_t)(MEM8(ebp + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 2), 1 (8-bit) */
    esi = MEM32(esp + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_00034A13; /* je: equal / zero */

loc_000349EE: ;
    eax = MEM32(esp + 0x10);
    SET_LO8(ebx, MEM8(ebp + 7));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x550;
    PUSH32(esp, 0x00034A04u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00034A04: ;
    eax = esi;
    ecx = esp + 0x44;
    PUSH32(esp, 0x00034A0Fu); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00034A0F: ;
    esi = MEM32(esp + 0x10);

loc_00034A13: ;
    eax = MEM32(esi + 0x10);
    fp_push(MEMF(esp + 0x38)); /* fld float */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    ecx = esp + 0x44;
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x38)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    MEMF(esp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x00034A7Eu); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00034A7E: ;
    edx = MEM32(esi + 4);
    ecx = MEM32(ebp + 0x20);
    edx = edx >> 7;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    MEM32(esp + 0x50) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_00034AAD; /* je: equal / zero */

loc_00034A90: ;
    esi = MEM32(esi + 0x1C);
    eax = MEM32(esi);
    eax = eax >> 11;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00034AAD; /* je: equal / zero */

loc_00034A9C: ;
    fp_push(MEMF(esp + 0x50)); /* fld float */
    ecx = MEM32(esi + 0x58);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x164)); /* fmul dword ptr [ecx + 0x164] */
    MEMF(esp + 0x50) = (float)fp_top(); fp_pop(); /* fstp */

loc_00034AAD: ;
    fp_push(MEMF(edi + 0x14)); /* fld float */
    edx = MEM32(esp + 0x69C);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 8)); /* fadd dword ptr [edi + 8] */
    eax = MEM32(edx);
    MEM32(esp + 0x10) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0x70) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0xC)); /* fadd dword ptr [edi + 0xc] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0x74) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x10)); /* fadd dword ptr [edi + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0x78) = (float)fp_top(); /* fst */
    fp_push(MEMF(edi + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x70)); /* fsub dword ptr [esp + 0x70] */
    MEMF(esp + 0x144) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x144);
    fp_push(MEMF(edi + 0x18)); /* fld float */
    MEM32(esp + 0x114) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x74)); /* fsub dword ptr [esp + 0x74] */
    SET_LO8(ecx, MEM8(edi + 2));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 3);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    MEMF(esp + 0x148) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x148);
    fp_push(MEMF(edi + 0x1C)); /* fld float */
    MEM32(esp + 0x118) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    MEMF(esp + 0x14C) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x14C);
    MEM32(esp + 0x11C) = eax;
    if (TEST_Z(_fa, _fb)) goto loc_00034BEF; /* je: equal / zero */

loc_00034B4B: ;
    edx = MEM32(esp + 0x10);
    fp_pop(); /* fstp st(0) */
    SET_LO8(ebx, MEM8(edi + 6));
    eax = MEM32(edx + 0x14);
    esi = esp + 0x350;
    PUSH32(esp, 0x00034B63u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00034B63: ;
    fp_push(MEMF(esp + 0x70)); /* fld float */
    fp_push(MEMF(esp + 0x74)); /* fld float */
    fp_push(MEMF(esp + 0x370)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x78)); /* fmul dword ptr [esp + 0x78] */
    fp_push(MEMF(esp + 0x360)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x74)); /* fmul dword ptr [esp + 0x74] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x350)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x70)); /* fmul dword ptr [esp + 0x70] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x380)); /* fadd dword ptr [esp + 0x380] */
    MEMF(esp + 0x70) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x374)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x78)); /* fmul dword ptr [esp + 0x78] */
    fp_push(MEMF(esp + 0x364)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x74)); /* fmul dword ptr [esp + 0x74] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x354)); /* fmul dword ptr [esp + 0x354] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x384)); /* fadd dword ptr [esp + 0x384] */
    MEMF(esp + 0x74) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x378)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x78)); /* fmul dword ptr [esp + 0x78] */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x358)); /* fmul dword ptr [esp + 0x358] */
    g_fp_stack[(g_fp_top + 2) & 7] = RECOMP_FP_PC(g_fp_stack[(g_fp_top + 2) & 7] + fp_top()); fp_pop(); /* faddp st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x368)); /* fmul dword ptr [esp + 0x368] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x388)); /* fadd dword ptr [esp + 0x388] */

loc_00034BEF: ;
    fp_push(MEMF(esp + 0x70)); /* fld float */
    eax = MEM32(esp + 0x10);
    eax = MEM32(eax + 0x10);
    fp_push(MEMF(esp + 0x74)); /* fld float */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    edi = esp + 0xD8;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0x74)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x70)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x70) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_push(MEMF(esp + 0x74)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x74) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    g_fp_stack[(g_fp_top + 2) & 7] = RECOMP_FP_PC(g_fp_stack[(g_fp_top + 2) & 7] + fp_top()); fp_pop(); /* faddp st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    fp_push(MEMF(esp + 0x114)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x70)); /* fadd dword ptr [esp + 0x70] */
    MEMF(esp + 0x15C) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x15C);
    fp_push(MEMF(esp + 0x118)); /* fld float */
    MEM32(esp + 0xE4) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x74)); /* fadd dword ptr [esp + 0x74] */
    MEMF(esp + 0x160) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x160);
    fp_push(MEMF(esp + 0x11C)); /* fld float */
    MEM32(esp + 0xE8) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0x164) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x164);
    fp_push(MEMF(esp + 0x70)); /* fld float */
    MEM32(esp + 0xEC) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x114)); /* fsub dword ptr [esp + 0x114] */
    MEMF(esp + 0x174) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x174);
    fp_push(MEMF(esp + 0x74)); /* fld float */
    MEM32(esp + 0xD8) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x118)); /* fsub dword ptr [esp + 0x118] */
    MEMF(esp + 0x178) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x178);
    MEM32(esp + 0xDC) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x11C)); /* fsub dword ptr [esp + 0x11c] */
    MEMF(esp + 0x17C) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x17C);
    MEM32(esp + 0xE0) = eax;
    eax = esp + 0x38;
    PUSH32(esp, 0x00034D15u); RECOMP_ABI_CALL_POP(0x00069750u, sub_00069750, 0u); /* call 0x00069750 */

loc_00034D15: ;
    goto loc_00035015;

loc_00034D1A: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(ecx, MEM16(edi + 2));
    ecx = ecx >> 12;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003501D; /* je: equal / zero */

loc_00034D2C: ;
    edx = MEM32(esp + 0x698);
    esi = MEM32(edx);
    SET_LO8(ecx, LO8(eax));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 6);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    MEM32(esp + 0x10) = esi;
    edx = ebp + 8;
    if (TEST_Z(_fa, _fb)) goto loc_00034D76; /* je: equal / zero */

loc_00034D46: ;
    eax = MEM32(edx);
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    MEM32(esp + 0x38) = eax;
    eax = ebp + 0x14;
    MEM32(esp + 0x3C) = ecx;
    ecx = MEM32(eax);
    MEM32(esp + 0x40) = edx;
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x44) = ecx;
    MEM32(esp + 0x48) = edx;
    MEM32(esp + 0x4C) = eax;
    goto loc_00034E69;

loc_00034D76: ;
    ecx = MEM32(edx);
    MEM32(esp + 0x38) = ecx;
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    MEM32(esp + 0x3C) = ecx;
    ecx = ebp + 0x14;
    MEM32(esp + 0x40) = edx;
    edx = MEM32(ecx);
    MEM32(esp + 0x44) = edx;
    edx = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x48) = edx;
    MEM32(esp + 0x4C) = ecx;
    if (TEST_NZ(_fa, _fb)) goto loc_00034DAE; /* jne: not equal / not zero */

loc_00034DA8: ;
    _fa = (uint32_t)(MEM8(ebp + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00034DFE; /* je: equal / zero */

loc_00034DAE: ;
    edx = MEM32(esp + 0x10);
    SET_LO8(ebx, MEM8(ebp + 6));
    eax = MEM32(edx + 0x14);
    esi = esp + 0x5D0;
    PUSH32(esp, 0x00034DC4u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00034DC4: ;
    eax = esi;
    ecx = esp + 0x38;
    PUSH32(esp, 0x00034DCFu); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00034DCF: ;
    _fa = (uint32_t)(MEM8(ebp + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 2), 1 (8-bit) */
    esi = MEM32(esp + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_00034DFE; /* je: equal / zero */

loc_00034DD9: ;
    eax = MEM32(esp + 0x10);
    SET_LO8(ebx, MEM8(ebp + 7));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x5D0;
    PUSH32(esp, 0x00034DEFu); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00034DEF: ;
    eax = esi;
    ecx = esp + 0x44;
    PUSH32(esp, 0x00034DFAu); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00034DFA: ;
    esi = MEM32(esp + 0x10);

loc_00034DFE: ;
    eax = MEM32(esi + 0x10);
    fp_push(MEMF(esp + 0x38)); /* fld float */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    ecx = esp + 0x44;
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x38)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    MEMF(esp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x00034E69u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00034E69: ;
    edx = MEM32(esi + 4);
    ecx = MEM32(ebp + 0x20);
    edx = edx >> 7;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    MEM32(esp + 0x50) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_00034E98; /* je: equal / zero */

loc_00034E7B: ;
    esi = MEM32(esi + 0x1C);
    eax = MEM32(esi);
    eax = eax >> 11;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00034E98; /* je: equal / zero */

loc_00034E87: ;
    fp_push(MEMF(esp + 0x50)); /* fld float */
    ecx = MEM32(esi + 0x58);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x164)); /* fmul dword ptr [ecx + 0x164] */
    MEMF(esp + 0x50) = (float)fp_top(); fp_pop(); /* fstp */

loc_00034E98: ;
    SET_LO16(eax, MEM16(edi + 2));
    edx = MEM32(esp + 0x69C);
    esi = MEM32(edx);
    SET_LO8(ecx, LO8(eax));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 6);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    MEM32(esp + 0x10) = esi;
    edx = edi + 8;
    if (TEST_Z(_fa, _fb)) goto loc_00034EE6; /* je: equal / zero */

loc_00034EB6: ;
    eax = MEM32(edx);
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    MEM32(esp + 0x54) = eax;
    eax = edi + 0x14;
    MEM32(esp + 0x58) = ecx;
    ecx = MEM32(eax);
    MEM32(esp + 0x5C) = edx;
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x60) = ecx;
    MEM32(esp + 0x64) = edx;
    MEM32(esp + 0x68) = eax;
    goto loc_00034FD9;

loc_00034EE6: ;
    ecx = MEM32(edx);
    MEM32(esp + 0x54) = ecx;
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    MEM32(esp + 0x58) = ecx;
    ecx = edi + 0x14;
    MEM32(esp + 0x5C) = edx;
    edx = MEM32(ecx);
    MEM32(esp + 0x60) = edx;
    edx = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x64) = edx;
    MEM32(esp + 0x68) = ecx;
    if (TEST_NZ(_fa, _fb)) goto loc_00034F1E; /* jne: not equal / not zero */

loc_00034F18: ;
    _fa = (uint32_t)(MEM8(edi + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00034F6E; /* je: equal / zero */

loc_00034F1E: ;
    edx = MEM32(esp + 0x10);
    SET_LO8(ebx, MEM8(edi + 6));
    eax = MEM32(edx + 0x14);
    esi = esp + 0x650;
    PUSH32(esp, 0x00034F34u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00034F34: ;
    eax = esi;
    ecx = esp + 0x54;
    PUSH32(esp, 0x00034F3Fu); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00034F3F: ;
    _fa = (uint32_t)(MEM8(edi + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 2), 1 (8-bit) */
    esi = MEM32(esp + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_00034F6E; /* je: equal / zero */

loc_00034F49: ;
    eax = MEM32(esp + 0x10);
    SET_LO8(ebx, MEM8(edi + 7));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x650;
    PUSH32(esp, 0x00034F5Fu); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00034F5F: ;
    eax = esi;
    ecx = esp + 0x60;
    PUSH32(esp, 0x00034F6Au); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00034F6A: ;
    esi = MEM32(esp + 0x10);

loc_00034F6E: ;
    eax = MEM32(esi + 0x10);
    fp_push(MEMF(esp + 0x54)); /* fld float */
    fp_push(MEMF(esp + 0x58)); /* fld float */
    ecx = esp + 0x60;
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0x58)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x54)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x54) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x58)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x58) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    MEMF(esp + 0x5C) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x00034FD9u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00034FD9: ;
    edx = MEM32(esi + 4);
    ecx = MEM32(edi + 0x20);
    edx = edx >> 7;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    MEM32(esp + 0x6C) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_00035008; /* je: equal / zero */

loc_00034FEB: ;
    esi = MEM32(esi + 0x1C);
    eax = MEM32(esi);
    eax = eax >> 11;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00035008; /* je: equal / zero */

loc_00034FF7: ;
    fp_push(MEMF(esp + 0x6C)); /* fld float */
    ecx = MEM32(esi + 0x58);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x164)); /* fmul dword ptr [ecx + 0x164] */
    MEMF(esp + 0x6C) = (float)fp_top(); fp_pop(); /* fstp */

loc_00035008: ;
    edi = esp + 0x54;
    ebx = esp + 0x38;
    PUSH32(esp, 0x00035015u); RECOMP_ABI_CALL_POP(0x00069EA0u, sub_00069EA0, 0u); /* call 0x00069EA0 */

loc_00035015: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000350FB; /* jne: not equal / not zero */

loc_0003501D: ;
    edx = MEM32(esp + 0xBC);
    SET_LO8(eax, MEM8(esp + 0x17));
    SET_LO8(ecx, MEM8(edx + 3));
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 3);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00035047; /* jae: above or equal (unsigned >=) */

loc_00035034: ;
    edx = MEM32(edx + 8);

loc_00035037: ;
    RECOMP_BACKEDGE();
    esi = ZX8(LO8(eax));
    edi = MEM32(edx + esi * 4);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0003504B; /* jne: not equal / not zero */

loc_00035041: ;
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00035037; /* jb: below (unsigned <) */

loc_00035047: ;
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(eax, LO8(eax) | 0xFF);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */

loc_0003504B: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    MEM8(esp + 0x17) = LO8(eax);
    if (CMP_NE(_fa, _fb)) goto loc_00032DE0; /* jne: not equal / not zero */

loc_00035057: ;
    ebx = MEM32(esp + 0xBC);

loc_0003505E: ;
    SET_LO8(ecx, MEM8(ebx + 3));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 3);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_00035080; /* jbe: below or equal (unsigned <=) */

loc_0003506A: ;
    edx = MEM32(ebx + 8);
    /* nop */

loc_00035070: ;
    RECOMP_BACKEDGE();
    esi = ZX8(LO8(eax));
    edi = MEM32(edx + esi * 4);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00035084; /* jne: not equal / not zero */

loc_0003507A: ;
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00035070; /* jb: below (unsigned <) */

loc_00035080: ;
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(eax, LO8(eax) | 0xFF);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */

loc_00035084: ;
    MEM8(esp + 0x17) = LO8(eax);
    SET_LO8(eax, MEM8(esp + 0x16));

loc_0003508C: ;
    edx = MEM32(esp + 0x698);
    ecx = MEM32(edx);
    esi = MEM32(ecx + 0x24);
    edx = MEM32(esi + 0x10);
    SET_LO8(ecx, MEM8(edx + 3));
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 3);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_000350C0; /* jae: above or equal (unsigned >=) */

loc_000350A7: ;
    edx = MEM32(edx + 8);
    /* nop */

loc_000350B0: ;
    RECOMP_BACKEDGE();
    ebp = ZX8(LO8(eax));
    ebp = MEM32(edx + ebp * 4);
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000350C4; /* jne: not equal / not zero */

loc_000350BA: ;
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_000350B0; /* jb: below (unsigned <) */

loc_000350C0: ;
    ebp = 0; /* xor self */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(eax, LO8(eax) | 0xFF);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */

loc_000350C4: ;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, 0 (32-bit) */
    MEM8(esp + 0x16) = LO8(eax);
    if (CMP_NE(_fa, _fb)) goto loc_00032D8F; /* jne: not equal / not zero */

loc_000350D0: ;
    ebx = MEM32(esp + 0x694);

loc_000350D7: ;
    eax = MEM32(ebx);
    ecx = eax;
    ecx = ecx >> 6;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = ecx & 0xFC000;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    POP32(esp, edi);
    ecx = ecx | eax;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    POP32(esp, esi);
    ecx = ecx | 0x20000000;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    POP32(esp, ebp);
    MEM32(ebx) = ecx;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    POP32(esp, ebx);
    _fb = (uint32_t)(0x680) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x680;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000350FB: ;
    edx = ZX8(MEM8(esp + 0x16));
    eax = ZX8(MEM8(esp + 0x17));
    edx = edx << 6;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = edx | eax;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    eax = MEM32(esp + 0x694);
    ecx = MEM32(eax);
    POP32(esp, edi);
    edx = edx << 8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    POP32(esp, esi);
    ecx = ecx | edx;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    POP32(esp, ebp);
    MEM32(eax) = ecx;
    eax = 1;
    POP32(esp, ebx);
    _fb = (uint32_t)(0x680) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x680;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_0003512A: ;
    POP32(esp, esi);
    POP32(esp, ebp);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    POP32(esp, ebx);
    _fb = (uint32_t)(0x680) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x680;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00035140
 * Original: 0x00035140 - 0x00035146 (6 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00035140(void)
{

loc_00035140: ;
    eax = 0xC000000;
    esp += 4; return; /* ret */

}

/**
 * sub_00035150
 * Original: 0x00035150 - 0x0003515A (10 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00035150(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00035150: ;
    eax = MEM32(esp + 4);
    eax = eax | 0x4000000;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    esp += 4; return; /* ret */

}

/**
 * sub_00035160
 * Original: 0x00035160 - 0x0003516B (11 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00035160(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00035160: ;
    eax = MEM32(esp + 4);
    eax = eax >> 28;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = eax & 1;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    esp += 4; return; /* ret */

}

/**
 * sub_00035170
 * Original: 0x00035170 - 0x0003518A (26 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00035170(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00035170: ;
    ecx = eax;
    ecx = ecx >> 28;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003517D; /* je: equal / zero */

loc_0003517A: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esp += 4; return; /* ret */

loc_0003517D: ;
    ecx = MEM32(edx + 0x24);
    edx = ZX8(LO8(eax));
    eax = MEM32(ecx + 0x18);
    eax = MEM32(eax + edx * 4);
    esp += 4; return; /* ret */

}

/**
 * sub_00035190
 * Original: 0x00035190 - 0x000351B7 (39 bytes, 14 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00035190(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00035190: ;
    eax = MEM32(esp + 4);
    ecx = eax;
    ecx = ecx >> 28;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000351A1; /* je: equal / zero */

loc_0003519E: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esp += 4; return; /* ret */

loc_000351A1: ;
    edx = MEM32(0x22A6C4);
    ecx = MEM32(edx + 0x14);
    edx = MEM32(ecx + 0x24);
    ecx = MEM32(edx + 0x18);
    eax = ZX8(LO8(eax));
    eax = MEM32(ecx + eax * 4);
    esp += 4; return; /* ret */

}

/**
 * sub_000351C0
 * Original: 0x000351C0 - 0x0003520D (77 bytes, 30 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000351C0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000351C0: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x10000000) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test eax, 0x10000000 (32-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000351CA; /* je: equal / zero */

loc_000351C7: ;
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    esp += 4; return; /* ret */

loc_000351CA: ;
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000351F5; /* je: equal / zero */

loc_000351CE: ;
    ecx = MEM32(ecx + 0x24);
    ecx = MEM32(ecx + 0x18);
    edx = ZX8(LO8(eax));
    edx = MEM32(ecx + edx * 4);
    ecx = MEM32(edx + 0x24);
    ecx = MEM32(ecx + 0x10);
    eax = eax >> 8;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */

loc_000351E3: ;
    RECOMP_BACKEDGE();
    SET_LO8(edx, MEM8(ecx + 3));
    SET_LO8(eax, LO8(eax) & 0x3F);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 3);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(edx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00035200; /* jb: below (unsigned <) */

loc_000351EF: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(eax, MEM8(eax + 4));
    esp += 4; return; /* ret */

loc_000351F5: ;
    edx = MEM32(ecx + 0x24);
    ecx = MEM32(edx + 0x10);
    eax = eax >> 14;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    goto loc_000351E3;

loc_00035200: ;
    ecx = MEM32(ecx + 8);
    eax = ZX8(LO8(eax));
    eax = MEM32(ecx + eax * 4);
    SET_LO8(eax, MEM8(eax + 4));
    esp += 4; return; /* ret */

}

/**
 * sub_00035210
 * Original: 0x00035210 - 0x0003526D (93 bytes, 34 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00035210(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00035210: ;
    eax = MEM32(0x22A6C4);
    ecx = MEM32(eax + 0x14);
    eax = MEM32(esp + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x10000000) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test eax, 0x10000000 (32-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00035226; /* je: equal / zero */

loc_00035223: ;
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    esp += 4; return; /* ret */

loc_00035226: ;
    SET_LO8(edx, MEM8(esp + 8));
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00035255; /* je: equal / zero */

loc_0003522E: ;
    ecx = MEM32(ecx + 0x24);
    ecx = MEM32(ecx + 0x18);
    edx = ZX8(LO8(eax));
    edx = MEM32(ecx + edx * 4);
    ecx = MEM32(edx + 0x24);
    ecx = MEM32(ecx + 0x10);
    eax = eax >> 8;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */

loc_00035243: ;
    RECOMP_BACKEDGE();
    SET_LO8(edx, MEM8(ecx + 3));
    SET_LO8(eax, LO8(eax) & 0x3F);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 3);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(edx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00035260; /* jb: below (unsigned <) */

loc_0003524F: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(eax, MEM8(eax + 4));
    esp += 4; return; /* ret */

loc_00035255: ;
    edx = MEM32(ecx + 0x24);
    ecx = MEM32(edx + 0x10);
    eax = eax >> 14;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    goto loc_00035243;

loc_00035260: ;
    ecx = MEM32(ecx + 8);
    eax = ZX8(LO8(eax));
    eax = MEM32(ecx + eax * 4);
    SET_LO8(eax, MEM8(eax + 4));
    esp += 4; return; /* ret */

}

/**
 * sub_00035270
 * Original: 0x00035270 - 0x000355C2 (850 bytes, 231 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: standard_frame
 */
void sub_00035270(void)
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

loc_00035270: ;
    PUSH32(esp, ebp);
    ebp = esp;
    g_ebp = ebp; /* publish frame for frameless callees */
    g_seh_ebp = ebp;
    esp = esp & 0xFFFFFFF8u;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fb = (uint32_t)(0xCC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0xCC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x22A6C4);
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, ebx);
    ebx = MEM32(eax + 0x14);
    eax = 0x3F800000;
    MEM32(esp + 0x58) = eax;
    MEM32(esp + 0x44) = eax;
    MEM32(esp + 0x30) = eax;
    MEM32(esp + 0x6C) = eax;
    eax = ecx;
    PUSH32(esp, esi);
    MEM32(esp + 0x7C) = eax;
    _fa = (uint32_t)(MEM8(ebx + 8)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebx + 8), 1 (8-bit) */
    PUSH32(esp, edi);
    edi = MEM32(ebp + 8);
    edx = ecx;
    MEM32(esp + 0xC) = ecx;
    MEM32(esp + 0x14) = ebx;
    MEM32(esp + 0x28) = edi;
    MEM32(esp + 0x70) = ecx;
    MEM32(esp + 0x6C) = ecx;
    MEM32(esp + 0x68) = ecx;
    MEM32(esp + 0x5C) = ecx;
    MEM32(esp + 0x58) = ecx;
    MEM32(esp + 0x50) = ecx;
    MEM32(esp + 0x48) = ecx;
    MEM32(esp + 0x40) = ecx;
    MEM32(esp + 0x3C) = ecx;
    MEM32(esp + 0x64) = ecx;
    MEM32(esp + 0x54) = ecx;
    MEM32(esp + 0x44) = ecx;
    MEM32(esp + 0x18) = ecx;
    MEM32(esp + 0x78) = ecx;
    MEM32(esp + 0x7C) = edx;
    MEM32(esp + 0xC) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_0003559C; /* je: equal / zero */

loc_000352FF: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0x10000000) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test edi, 0x10000000 (32-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00035310; /* je: equal / zero */

loc_00035307: ;
    eax = edi;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; return; /* ret */

loc_00035310: ;
    edx = MEM32(ebx + 0x24);
    SET_LO16(eax, MEM16(edx + 0x1E));
    edx = MEM32(ebx + 4);
    ecx = edi;
    ecx = ecx >> 26;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = ~ecx;
    esi = edi;
    esi = esi & 0xFF;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ecx = ecx & 1;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    edx = edx >> 30;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + esi;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    eax = ZX16(LO16(eax));
    MEM32(esp + 0xC) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_000354AA; /* je: equal / zero */

loc_00035341: ;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, eax (32-bit) */
    MEM32(esp + 0x10) = eax;
    if (CMP_AE(_fa, _fb)) goto loc_0003559C; /* jae: above or equal (unsigned >=) */

loc_0003534D: ;
    /* nop */

loc_00035350: ;
    RECOMP_BACKEDGE();
    eax = ZX8(MEM8(esp + 0xC));
    ecx = MEM32(ebx + 0x24);
    edx = MEM32(ecx + 0x18);
    edx = MEM32(edx + eax * 4);
    esi = MEM32(ebx + 0x28);
    SET_LO8(eax, MEM8(ebx + 4));
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x30;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    ecx = 0x13;
    edi = esp + 0x38;
    MEM32(esp + 0x18) = edx;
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
    if (TEST_Z(_fa, _fb)) goto loc_000353BC; /* je: equal / zero */

loc_0003537A: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 2 (8-bit) */
    eax = MEM32(ebx + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_00035384; /* je: equal / zero */

loc_00035381: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_00035384: ;
    fp_push(MEMF(esp + 0x68)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax)); /* fadd dword ptr [eax] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x6C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 4)); /* fadd dword ptr [eax + 4] */
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x30);
    fp_push(MEMF(esp + 0x70)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 8)); /* fadd dword ptr [eax + 8] */
    eax = MEM32(esp + 0x2C);
    MEM32(esp + 0x68) = eax;
    MEM32(esp + 0x6C) = ecx;
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x34);
    MEM32(esp + 0x70) = eax;

loc_000353BC: ;
    ecx = MEM32(edx + 4);
    ecx = ecx >> 30;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003547C; /* je: equal / zero */

loc_000353CB: ;
    esi = MEM32(edx + 0x28);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x30;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = esi;
    eax = esp + 0x88;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000353DFu); RECOMP_ABI_CALL_POP(0x000479C0u, sub_000479C0, 0u); /* call 0x000479C0 */

loc_000353DF: ;
    eax = MEM32(esi + 0x44);
    ecx = MEM32(esi + 0x48);
    edx = MEM32(esi + 0x40);
    MEM32(esp + 0xCC) = eax;
    eax = MEM32(esp + 0x18);
    MEM32(esp + 0xD0) = ecx;
    SET_LO8(ecx, MEM8(eax + 4));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    MEM32(esp + 0xC8) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_0003545E; /* je: equal / zero */

loc_00035409: ;
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 2 (8-bit) */
    eax = MEM32(eax + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_00035414; /* je: equal / zero */

loc_00035411: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_00035414: ;
    fp_push(MEMF(esp + 0xB8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax)); /* fadd dword ptr [eax] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1C);
    fp_push(MEMF(esp + 0xBC)); /* fld float */
    MEM32(esp + 0xB8) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 4)); /* fadd dword ptr [eax + 4] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0xC0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 8)); /* fadd dword ptr [eax + 8] */
    eax = MEM32(esp + 0x20);
    MEM32(esp + 0xBC) = eax;
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x24);
    MEM32(esp + 0xC0) = ecx;

loc_0003545E: ;
    eax = esp + 0x38;
    ebx = esp + 0x88;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0003546Eu); RECOMP_ABI_CALL_POP(0x00070480u, sub_00070480, 0u); /* call 0x00070480 */

loc_0003546E: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000355A6; /* jne: not equal / not zero */

loc_00035476: ;
    ebx = MEM32(esp + 0x14);
    goto loc_00035490;

loc_0003547C: ;
    eax = MEM32(edx + 0x28);
    ecx = esp + 0x38;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00035488u); RECOMP_ABI_CALL_POP(0x00070600u, sub_00070600, 0u); /* call 0x00070600 */

loc_00035488: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000355A6; /* jne: not equal / not zero */

loc_00035490: ;
    eax = MEM32(esp + 0xC);
    ecx = MEM32(esp + 0x10);
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    MEM32(esp + 0xC) = eax;
    if (CMP_B(_fa, _fb)) goto loc_00035350; /* jb: below (unsigned <) */

loc_000354A5: ;
    goto loc_00035599;

loc_000354AA: ;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, eax (32-bit) */
    MEM32(esp + 0x14) = eax;
    if (CMP_AE(_fa, _fb)) goto loc_0003559C; /* jae: above or equal (unsigned >=) */

loc_000354B6: ;
    goto loc_000354C0;

    /* nop */
    /* nop */

loc_000354C0: ;
    RECOMP_BACKEDGE();
    edx = MEM32(ebx + 0x28);
    eax = ZX8(MEM8(esp + 0xC));
    ecx = MEM32(ebx + 0x24);
    MEM32(esp + 0x10) = edx;
    edx = MEM32(ecx + 0x18);
    edi = MEM32(edx + eax * 4);
    eax = MEM32(edi + 4);
    eax = eax >> 30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000355A6; /* je: equal / zero */

loc_000354E3: ;
    esi = MEM32(edi + 0x28);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x30;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = esi;
    eax = esp + 0x88;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000354F7u); RECOMP_ABI_CALL_POP(0x000479C0u, sub_000479C0, 0u); /* call 0x000479C0 */

loc_000354F7: ;
    eax = MEM32(esi + 0x48);
    ecx = MEM32(esi + 0x40);
    edx = MEM32(esi + 0x44);
    MEM32(esp + 0xD0) = eax;
    SET_LO8(eax, MEM8(edi + 4));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0xC8) = ecx;
    MEM32(esp + 0xCC) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_00035570; /* je: equal / zero */

loc_0003551C: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 2 (8-bit) */
    edi = MEM32(edi + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_00035526; /* je: equal / zero */

loc_00035523: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 0x30;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_00035526: ;
    fp_push(MEMF(esp + 0xB8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi)); /* fadd dword ptr [edi] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1C);
    fp_push(MEMF(esp + 0xBC)); /* fld float */
    MEM32(esp + 0xB8) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 4)); /* fadd dword ptr [edi + 4] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x20);
    fp_push(MEMF(esp + 0xC0)); /* fld float */
    MEM32(esp + 0xBC) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 8)); /* fadd dword ptr [edi + 8] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x24);
    MEM32(esp + 0xC0) = eax;

loc_00035570: ;
    eax = MEM32(esp + 0x10);
    ecx = esp + 0x88;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00035580u); RECOMP_ABI_CALL_POP(0x00070600u, sub_00070600, 0u); /* call 0x00070600 */

loc_00035580: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000355A6; /* jne: not equal / not zero */

loc_00035584: ;
    eax = MEM32(esp + 0xC);
    ecx = MEM32(esp + 0x14);
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    MEM32(esp + 0xC) = eax;
    if (CMP_B(_fa, _fb)) goto loc_000354C0; /* jb: below (unsigned <) */

loc_00035599: ;
    edi = MEM32(ebp + 8);

loc_0003559C: ;
    edi = edi | 0x10000000;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM32(esp + 0x28) = edi;

loc_000355A6: ;
    eax = MEM32(esp + 0x28);
    ecx = MEM32(esp + 0xC);
    POP32(esp, edi);
    eax = eax & 0xFBFFFF00u;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ecx = ecx & 0xFF;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    POP32(esp, esi);
    eax = eax | ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000355D0
 * Original: 0x000355D0 - 0x0003592C (860 bytes, 229 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: standard_frame
 */
void sub_000355D0(void)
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

loc_000355D0: ;
    PUSH32(esp, ebp);
    ebp = esp;
    g_ebp = ebp; /* publish frame for frameless callees */
    g_seh_ebp = ebp;
    esp = esp & 0xFFFFFFF8u;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fb = (uint32_t)(0xCC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0xCC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    eax = MEM32(0x22A6C4);
    edx = MEM32(ebp + 8);
    ebx = MEM32(eax + 0x14);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ecx = 0x3F800000;
    MEM32(esp + 0xC) = eax;
    MEM32(esp + 0x60) = ecx;
    MEM32(esp + 0x4C) = ecx;
    MEM32(esp + 0x38) = ecx;
    MEM32(esp + 0x74) = ecx;
    ecx = eax;
    MEM32(esp + 0x70) = eax;
    MEM32(esp + 0x6C) = eax;
    MEM32(esp + 0x68) = eax;
    MEM32(esp + 0x5C) = eax;
    MEM32(esp + 0x58) = eax;
    MEM32(esp + 0x50) = eax;
    MEM32(esp + 0x48) = eax;
    MEM32(esp + 0x40) = eax;
    MEM32(esp + 0x3C) = eax;
    MEM32(esp + 0x64) = eax;
    MEM32(esp + 0x54) = eax;
    MEM32(esp + 0x44) = eax;
    MEM32(esp + 0x18) = eax;
    MEM32(esp + 0x78) = eax;
    MEM32(esp + 0xC) = eax;
    _fa = (uint32_t)(MEM8(ebx + 8)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebx + 8), 1 (8-bit) */
    MEM32(esp + 0x14) = ebx;
    MEM32(esp + 0x28) = edx;
    MEM32(esp + 0x7C) = ecx;
    MEM32(esp + 0x80) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_0003580B; /* je: equal / zero */

loc_00035660: ;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x10000000) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test edx, 0x10000000 (32-bit) */
    eax = edx;
    if (TEST_NZ(_fa, _fb)) goto loc_0003582A; /* jne: not equal / not zero */

loc_0003566E: ;
    ecx = MEM32(ebx + 0x24);
    SET_LO16(edi, MEM16(ecx + 0x1E));
    ecx = MEM32(ebx + 4);
    eax = eax >> 26;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = ~eax;
    esi = edx;
    esi = esi & 0xFF;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    eax = eax & 1;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ecx = ecx >> 30;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    MEM32(esp + 0xC) = eax;
    if (TEST_Z(_fa, _fb)) goto loc_00035831; /* je: equal / zero */

loc_0003569A: ;
    ecx = ZX16(LO16(edi));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    MEM32(esp + 0x10) = ecx;
    if (CMP_AE(_fa, _fb)) goto loc_0003580B; /* jae: above or equal (unsigned >=) */

loc_000356A9: ;
    /* nop */

loc_000356B0: ;
    RECOMP_BACKEDGE();
    eax = MEM32(ebx + 0x24);
    edx = ZX8(MEM8(esp + 0xC));
    ecx = MEM32(eax + 0x18);
    edx = MEM32(ecx + edx * 4);
    eax = MEM32(ebp + 0xC);
    _fa = (uint32_t)(MEM32(edx + 4)) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test MEM32(edx + 4), eax (32-bit) */
    MEM32(esp + 0x18) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_000357F3; /* je: equal / zero */

loc_000356CE: ;
    esi = MEM32(ebx + 0x28);
    SET_LO8(eax, MEM8(ebx + 4));
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x30;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    ecx = 0x13;
    edi = esp + 0x38;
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
    if (TEST_Z(_fa, _fb)) goto loc_00035728; /* je: equal / zero */

loc_000356E6: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 2 (8-bit) */
    eax = MEM32(ebx + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_000356F0; /* je: equal / zero */

loc_000356ED: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000356F0: ;
    fp_push(MEMF(esp + 0x68)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax)); /* fadd dword ptr [eax] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x2C);
    fp_push(MEMF(esp + 0x6C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 4)); /* fadd dword ptr [eax + 4] */
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x70)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 8)); /* fadd dword ptr [eax + 8] */
    eax = MEM32(esp + 0x30);
    MEM32(esp + 0x68) = ecx;
    MEM32(esp + 0x6C) = eax;
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x34);
    MEM32(esp + 0x70) = ecx;

loc_00035728: ;
    eax = MEM32(edx + 4);
    eax = eax >> 30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000357E3; /* je: equal / zero */

loc_00035736: ;
    esi = MEM32(edx + 0x28);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x30;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = esi;
    eax = esp + 0x88;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0003574Au); RECOMP_ABI_CALL_POP(0x000479C0u, sub_000479C0, 0u); /* call 0x000479C0 */

loc_0003574A: ;
    eax = MEM32(esi + 0x48);
    ecx = MEM32(esi + 0x40);
    edx = MEM32(esi + 0x44);
    MEM32(esp + 0xD0) = eax;
    eax = MEM32(esp + 0x18);
    MEM32(esp + 0xC8) = ecx;
    SET_LO8(ecx, MEM8(eax + 4));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    MEM32(esp + 0xCC) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_000357C9; /* je: equal / zero */

loc_00035774: ;
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 2 (8-bit) */
    eax = MEM32(eax + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_0003577F; /* je: equal / zero */

loc_0003577C: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_0003577F: ;
    fp_push(MEMF(esp + 0xB8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax)); /* fadd dword ptr [eax] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1C);
    fp_push(MEMF(esp + 0xBC)); /* fld float */
    MEM32(esp + 0xB8) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 4)); /* fadd dword ptr [eax + 4] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x20);
    fp_push(MEMF(esp + 0xC0)); /* fld float */
    MEM32(esp + 0xBC) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 8)); /* fadd dword ptr [eax + 8] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x24);
    MEM32(esp + 0xC0) = eax;

loc_000357C9: ;
    eax = esp + 0x38;
    ebx = esp + 0x88;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000357D9u); RECOMP_ABI_CALL_POP(0x00070480u, sub_00070480, 0u); /* call 0x00070480 */

loc_000357D9: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00035815; /* jne: not equal / not zero */

loc_000357DD: ;
    ebx = MEM32(esp + 0x14);
    goto loc_000357F3;

loc_000357E3: ;
    eax = MEM32(edx + 0x28);
    ecx = esp + 0x38;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000357EFu); RECOMP_ABI_CALL_POP(0x00070600u, sub_00070600, 0u); /* call 0x00070600 */

loc_000357EF: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00035815; /* jne: not equal / not zero */

loc_000357F3: ;
    eax = MEM32(esp + 0xC);
    ecx = MEM32(esp + 0x10);
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    MEM32(esp + 0xC) = eax;
    if (CMP_B(_fa, _fb)) goto loc_000356B0; /* jb: below (unsigned <) */

loc_00035808: ;
    edx = MEM32(ebp + 8);

loc_0003580B: ;
    RECOMP_BACKEDGE();
    edx = edx | 0x10000000;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM32(esp + 0x28) = edx;

loc_00035815: ;
    RECOMP_BACKEDGE();
    eax = MEM32(esp + 0x28);
    ecx = MEM32(esp + 0xC);
    eax = eax & 0xFBFFFF00u;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ecx = ecx & 0xFF;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    eax = eax | ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */

loc_0003582A: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; return; /* ret */

loc_00035831: ;
    esi = ZX16(LO16(edi));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, esi (32-bit) */
    MEM32(esp + 0x14) = esi;
    if (CMP_AE(_fa, _fb)) goto loc_0003580B; /* jae: above or equal (unsigned >=) */

loc_0003583C: ;
    /* nop */

loc_00035840: ;
    RECOMP_BACKEDGE();
    ecx = ZX8(MEM8(esp + 0xC));
    eax = MEM32(ebx + 0x24);
    eax = MEM32(eax + 0x18);
    edi = MEM32(eax + ecx * 4);
    eax = MEM32(edi + 4);
    ecx = MEM32(ebp + 0xC);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test ecx, eax (32-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00035916; /* je: equal / zero */

loc_0003585C: ;
    edx = MEM32(ebx + 0x28);
    eax = eax >> 30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x10) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_00035815; /* je: equal / zero */

loc_0003586A: ;
    esi = MEM32(edi + 0x28);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x30;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = esi;
    eax = esp + 0x88;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0003587Eu); RECOMP_ABI_CALL_POP(0x000479C0u, sub_000479C0, 0u); /* call 0x000479C0 */

loc_0003587E: ;
    eax = MEM32(esi + 0x40);
    ecx = MEM32(esi + 0x44);
    edx = MEM32(esi + 0x48);
    MEM32(esp + 0xC8) = eax;
    SET_LO8(eax, MEM8(edi + 4));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0xCC) = ecx;
    MEM32(esp + 0xD0) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_000358F7; /* je: equal / zero */

loc_000358A3: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 2 (8-bit) */
    edi = MEM32(edi + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_000358AD; /* je: equal / zero */

loc_000358AA: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 0x30;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000358AD: ;
    fp_push(MEMF(esp + 0xB8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi)); /* fadd dword ptr [edi] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x1C);
    fp_push(MEMF(esp + 0xBC)); /* fld float */
    MEM32(esp + 0xB8) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 4)); /* fadd dword ptr [edi + 4] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x20);
    fp_push(MEMF(esp + 0xC0)); /* fld float */
    MEM32(esp + 0xBC) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 8)); /* fadd dword ptr [edi + 8] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x24);
    MEM32(esp + 0xC0) = edx;

loc_000358F7: ;
    eax = MEM32(esp + 0x10);
    ecx = esp + 0x88;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00035907u); RECOMP_ABI_CALL_POP(0x00070600u, sub_00070600, 0u); /* call 0x00070600 */

loc_00035907: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00035815; /* jne: not equal / not zero */

loc_0003590F: ;
    esi = MEM32(esp + 0x14);
    edx = MEM32(ebp + 8);

loc_00035916: ;
    eax = MEM32(esp + 0xC);
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, esi (32-bit) */
    MEM32(esp + 0xC) = eax;
    if (CMP_B(_fa, _fb)) goto loc_00035840; /* jb: below (unsigned <) */

loc_00035927: ;
    goto loc_0003580B;

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00035930
 * Original: 0x00035930 - 0x00035CA1 (881 bytes, 235 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: standard_frame
 */
void sub_00035930(void)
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

loc_00035930: ;
    PUSH32(esp, ebp);
    ebp = esp;
    g_ebp = ebp; /* publish frame for frameless callees */
    g_seh_ebp = ebp;
    esp = esp & 0xFFFFFFF8u;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fb = (uint32_t)(0xCC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0xCC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    eax = MEM32(0x22A6C4);
    ebx = MEM32(eax + 0x14);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ecx = 0x3F800000;
    MEM32(esp + 0xC) = eax;
    MEM32(esp + 0x60) = ecx;
    MEM32(esp + 0x4C) = ecx;
    MEM32(esp + 0x38) = ecx;
    MEM32(esp + 0x74) = ecx;
    ecx = eax;
    edx = eax;
    MEM32(esp + 0x70) = eax;
    MEM32(esp + 0x6C) = eax;
    MEM32(esp + 0x68) = eax;
    MEM32(esp + 0x5C) = eax;
    MEM32(esp + 0x58) = eax;
    MEM32(esp + 0x50) = eax;
    MEM32(esp + 0x48) = eax;
    MEM32(esp + 0x40) = eax;
    MEM32(esp + 0x3C) = eax;
    MEM32(esp + 0x64) = eax;
    MEM32(esp + 0x54) = eax;
    MEM32(esp + 0x44) = eax;
    MEM32(esp + 0x18) = eax;
    MEM32(esp + 0x78) = eax;
    MEM32(esp + 0xC) = eax;
    _fa = (uint32_t)(MEM8(ebx + 8)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebx + 8), 1 (8-bit) */
    edi = MEM32(ebp + 8);
    MEM32(esp + 0x14) = ebx;
    MEM32(esp + 0x28) = edi;
    MEM32(esp + 0x7C) = ecx;
    MEM32(esp + 0x80) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_00035C7B; /* je: equal / zero */

loc_000359C2: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0x10000000) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test edi, 0x10000000 (32-bit) */
    eax = edi;
    if (TEST_NZ(_fa, _fb)) goto loc_00035C9A; /* jne: not equal / not zero */

loc_000359D0: ;
    edx = MEM32(ebx + 4);
    ecx = MEM32(ebx + 0x24);
    SET_LO16(ecx, MEM16(ecx + 0x1E));
    eax = eax >> 26;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = ~eax;
    esi = edi;
    esi = esi & 0xFF;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    eax = eax & 1;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    edx = edx >> 30;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    MEM32(esp + 0xC) = eax;
    if (TEST_Z(_fa, _fb)) goto loc_00035B7D; /* je: equal / zero */

loc_000359FC: ;
    ecx = ZX16(LO16(ecx));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    MEM32(esp + 0x10) = ecx;
    if (CMP_AE(_fa, _fb)) goto loc_00035C7B; /* jae: above or equal (unsigned >=) */

loc_00035A0B: ;
    goto loc_00035A10;

    /* nop */

loc_00035A10: ;
    RECOMP_BACKEDGE();
    eax = ZX8(MEM8(esp + 0xC));
    ecx = MEM32(ebx + 0x24);
    edx = MEM32(ecx + 0x18);
    edx = MEM32(edx + eax * 4);
    eax = MEM32(ebp + 0xC);
    ecx = MEM32(edx + 4);
    ecx = ecx & eax;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, eax (32-bit) */
    MEM32(esp + 0x18) = edx;
    if (CMP_NE(_fa, _fb)) goto loc_00035B63; /* jne: not equal / not zero */

loc_00035A32: ;
    esi = MEM32(ebx + 0x28);
    SET_LO8(eax, MEM8(ebx + 4));
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x30;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    ecx = 0x13;
    edi = esp + 0x38;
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
    if (TEST_Z(_fa, _fb)) goto loc_00035A8C; /* je: equal / zero */

loc_00035A4A: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 2 (8-bit) */
    eax = MEM32(ebx + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_00035A54; /* je: equal / zero */

loc_00035A51: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_00035A54: ;
    fp_push(MEMF(esp + 0x68)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax)); /* fadd dword ptr [eax] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x6C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 4)); /* fadd dword ptr [eax + 4] */
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x30);
    fp_push(MEMF(esp + 0x70)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 8)); /* fadd dword ptr [eax + 8] */
    eax = MEM32(esp + 0x2C);
    MEM32(esp + 0x68) = eax;
    MEM32(esp + 0x6C) = ecx;
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x34);
    MEM32(esp + 0x70) = eax;

loc_00035A8C: ;
    ecx = MEM32(edx + 4);
    ecx = ecx >> 30;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00035B4C; /* je: equal / zero */

loc_00035A9B: ;
    esi = MEM32(edx + 0x28);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x30;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = esi;
    eax = esp + 0x88;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00035AAFu); RECOMP_ABI_CALL_POP(0x000479C0u, sub_000479C0, 0u); /* call 0x000479C0 */

loc_00035AAF: ;
    eax = MEM32(esi + 0x44);
    ecx = MEM32(esi + 0x48);
    edx = MEM32(esi + 0x40);
    MEM32(esp + 0xCC) = eax;
    eax = MEM32(esp + 0x18);
    MEM32(esp + 0xD0) = ecx;
    SET_LO8(ecx, MEM8(eax + 4));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    MEM32(esp + 0xC8) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_00035B2E; /* je: equal / zero */

loc_00035AD9: ;
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 2 (8-bit) */
    eax = MEM32(eax + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_00035AE4; /* je: equal / zero */

loc_00035AE1: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_00035AE4: ;
    fp_push(MEMF(esp + 0xB8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax)); /* fadd dword ptr [eax] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1C);
    fp_push(MEMF(esp + 0xBC)); /* fld float */
    MEM32(esp + 0xB8) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 4)); /* fadd dword ptr [eax + 4] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0xC0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 8)); /* fadd dword ptr [eax + 8] */
    eax = MEM32(esp + 0x20);
    MEM32(esp + 0xBC) = eax;
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x24);
    MEM32(esp + 0xC0) = ecx;

loc_00035B2E: ;
    eax = esp + 0x38;
    ebx = esp + 0x88;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00035B3Eu); RECOMP_ABI_CALL_POP(0x00070480u, sub_00070480, 0u); /* call 0x00070480 */

loc_00035B3E: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00035C85; /* jne: not equal / not zero */

loc_00035B46: ;
    ebx = MEM32(esp + 0x14);
    goto loc_00035B60;

loc_00035B4C: ;
    eax = MEM32(edx + 0x28);
    ecx = esp + 0x38;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00035B58u); RECOMP_ABI_CALL_POP(0x00070600u, sub_00070600, 0u); /* call 0x00070600 */

loc_00035B58: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00035C85; /* jne: not equal / not zero */

loc_00035B60: ;
    edi = MEM32(ebp + 8);

loc_00035B63: ;
    eax = MEM32(esp + 0xC);
    ecx = MEM32(esp + 0x10);
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    MEM32(esp + 0xC) = eax;
    if (CMP_B(_fa, _fb)) goto loc_00035A10; /* jb: below (unsigned <) */

loc_00035B78: ;
    goto loc_00035C7B;

loc_00035B7D: ;
    edx = ZX16(LO16(ecx));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edx (32-bit) */
    MEM32(esp + 0x14) = edx;
    if (CMP_AE(_fa, _fb)) goto loc_00035C7B; /* jae: above or equal (unsigned >=) */

loc_00035B8C: ;
    /* nop */

loc_00035B90: ;
    RECOMP_BACKEDGE();
    eax = ZX8(MEM8(esp + 0xC));
    ecx = MEM32(ebx + 0x24);
    ecx = MEM32(ecx + 0x18);
    edi = MEM32(ecx + eax * 4);
    eax = MEM32(edi + 4);
    ecx = MEM32(ebp + 0xC);
    esi = eax;
    esi = esi & ecx;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00035C67; /* jne: not equal / not zero */

loc_00035BB0: ;
    edx = MEM32(ebx + 0x28);
    eax = eax >> 30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x10) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_00035C85; /* je: equal / zero */

loc_00035BC2: ;
    esi = MEM32(edi + 0x28);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x30;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = esi;
    eax = esp + 0x88;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00035BD6u); RECOMP_ABI_CALL_POP(0x000479C0u, sub_000479C0, 0u); /* call 0x000479C0 */

loc_00035BD6: ;
    eax = MEM32(esi + 0x40);
    ecx = MEM32(esi + 0x44);
    edx = MEM32(esi + 0x48);
    MEM32(esp + 0xC8) = eax;
    SET_LO8(eax, MEM8(edi + 4));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0xCC) = ecx;
    MEM32(esp + 0xD0) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_00035C4F; /* je: equal / zero */

loc_00035BFB: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 2 (8-bit) */
    edi = MEM32(edi + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_00035C05; /* je: equal / zero */

loc_00035C02: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 0x30;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_00035C05: ;
    fp_push(MEMF(esp + 0xB8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi)); /* fadd dword ptr [edi] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x1C);
    fp_push(MEMF(esp + 0xBC)); /* fld float */
    MEM32(esp + 0xB8) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 4)); /* fadd dword ptr [edi + 4] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x20);
    fp_push(MEMF(esp + 0xC0)); /* fld float */
    MEM32(esp + 0xBC) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 8)); /* fadd dword ptr [edi + 8] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x24);
    MEM32(esp + 0xC0) = edx;

loc_00035C4F: ;
    eax = MEM32(esp + 0x10);
    ecx = esp + 0x88;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00035C5Fu); RECOMP_ABI_CALL_POP(0x00070600u, sub_00070600, 0u); /* call 0x00070600 */

loc_00035C5F: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00035C85; /* jne: not equal / not zero */

loc_00035C63: ;
    edx = MEM32(esp + 0x14);

loc_00035C67: ;
    eax = MEM32(esp + 0xC);
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edx (32-bit) */
    MEM32(esp + 0xC) = eax;
    if (CMP_B(_fa, _fb)) goto loc_00035B90; /* jb: below (unsigned <) */

loc_00035C78: ;
    edi = MEM32(ebp + 8);

loc_00035C7B: ;
    edi = edi | 0x10000000;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM32(esp + 0x28) = edi;

loc_00035C85: ;
    eax = MEM32(esp + 0x28);
    ecx = MEM32(esp + 0xC);
    eax = eax & 0xFBFFFF00u;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ecx = ecx & 0xFF;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    eax = eax | ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */

loc_00035C9A: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00035CB0
 * Original: 0x00035CB0 - 0x00036038 (904 bytes, 237 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: standard_frame
 */
void sub_00035CB0(void)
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

loc_00035CB0: ;
    PUSH32(esp, ebp);
    ebp = esp;
    g_ebp = ebp; /* publish frame for frameless callees */
    g_seh_ebp = ebp;
    esp = esp & 0xFFFFFFF8u;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fb = (uint32_t)(0xD4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0xD4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    eax = ZX16(MEM16(ebp + 0xC));
    ecx = MEM32(0x22A6C4);
    ebx = MEM32(ecx + 0x14);
    ecx = 0x3F800000;
    MEM32(esp + 0x2C) = eax;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esp + 0x10) = eax;
    MEM32(esp + 0x68) = ecx;
    MEM32(esp + 0x54) = ecx;
    MEM32(esp + 0x40) = ecx;
    MEM32(esp + 0x7C) = ecx;
    edx = eax;
    ecx = eax;
    MEM32(esp + 0x78) = eax;
    MEM32(esp + 0x74) = eax;
    MEM32(esp + 0x70) = eax;
    MEM32(esp + 0x64) = eax;
    MEM32(esp + 0x60) = eax;
    MEM32(esp + 0x58) = eax;
    MEM32(esp + 0x50) = eax;
    MEM32(esp + 0x48) = eax;
    MEM32(esp + 0x44) = eax;
    MEM32(esp + 0x6C) = eax;
    MEM32(esp + 0x5C) = eax;
    MEM32(esp + 0x4C) = eax;
    MEM32(esp + 0x1C) = eax;
    MEM32(esp + 0x80) = eax;
    MEM32(esp + 0x10) = eax;
    _fa = (uint32_t)(MEM8(ebx + 8)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebx + 8), 1 (8-bit) */
    edi = MEM32(ebp + 8);
    MEM32(esp + 0x14) = ebx;
    MEM32(esp + 0x30) = edi;
    MEM32(esp + 0x84) = edx;
    MEM32(esp + 0x88) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_00036012; /* je: equal / zero */

loc_00035D51: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0x10000000) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test edi, 0x10000000 (32-bit) */
    eax = edi;
    if (TEST_NZ(_fa, _fb)) goto loc_00036031; /* jne: not equal / not zero */

loc_00035D5F: ;
    edx = MEM32(ebx + 0x24);
    SET_LO16(ecx, MEM16(edx + 0x1E));
    edx = MEM32(ebx + 4);
    eax = eax >> 26;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = ~eax;
    esi = edi;
    esi = esi & 0xFF;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    eax = eax & 1;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    edx = edx >> 30;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    ecx = ZX16(LO16(ecx));
    MEM32(esp + 0x10) = eax;
    if (TEST_Z(_fa, _fb)) goto loc_00035F11; /* je: equal / zero */

loc_00035D8E: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    MEM32(esp + 0x18) = ecx;
    if (CMP_AE(_fa, _fb)) goto loc_00036012; /* jae: above or equal (unsigned >=) */

loc_00035D9A: ;
    /* nop */

loc_00035DA0: ;
    RECOMP_BACKEDGE();
    eax = ZX8(MEM8(esp + 0x10));
    ecx = MEM32(ebx + 0x24);
    edx = MEM32(ecx + 0x18);
    edx = MEM32(edx + eax * 4);
    esi = MEM32(esp + 0x2C);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(eax, MEM16(edx + 2));
    MEM32(esp + 0x1C) = edx;
    eax = eax & esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0 (16-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00035EF7; /* je: equal / zero */

loc_00035DC7: ;
    esi = MEM32(ebx + 0x28);
    SET_LO8(eax, MEM8(ebx + 4));
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x30;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    ecx = 0x13;
    edi = esp + 0x40;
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
    if (TEST_Z(_fa, _fb)) goto loc_00035E21; /* je: equal / zero */

loc_00035DDF: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 2 (8-bit) */
    eax = MEM32(ebx + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_00035DE9; /* je: equal / zero */

loc_00035DE6: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_00035DE9: ;
    fp_push(MEMF(esp + 0x70)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax)); /* fadd dword ptr [eax] */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x34);
    fp_push(MEMF(esp + 0x74)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 4)); /* fadd dword ptr [eax + 4] */
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x78)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 8)); /* fadd dword ptr [eax + 8] */
    eax = MEM32(esp + 0x38);
    MEM32(esp + 0x70) = ecx;
    MEM32(esp + 0x74) = eax;
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x3C);
    MEM32(esp + 0x78) = ecx;

loc_00035E21: ;
    eax = MEM32(edx + 4);
    eax = eax >> 30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00035EE0; /* je: equal / zero */

loc_00035E2F: ;
    esi = MEM32(edx + 0x28);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x30;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = esi;
    eax = esp + 0x90;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00035E43u); RECOMP_ABI_CALL_POP(0x000479C0u, sub_000479C0, 0u); /* call 0x000479C0 */

loc_00035E43: ;
    eax = MEM32(esi + 0x48);
    ecx = MEM32(esi + 0x40);
    edx = MEM32(esi + 0x44);
    MEM32(esp + 0xD8) = eax;
    eax = MEM32(esp + 0x1C);
    MEM32(esp + 0xD0) = ecx;
    SET_LO8(ecx, MEM8(eax + 4));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    MEM32(esp + 0xD4) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_00035EC2; /* je: equal / zero */

loc_00035E6D: ;
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 2 (8-bit) */
    eax = MEM32(eax + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_00035E78; /* je: equal / zero */

loc_00035E75: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_00035E78: ;
    fp_push(MEMF(esp + 0xC0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax)); /* fadd dword ptr [eax] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x20);
    fp_push(MEMF(esp + 0xC4)); /* fld float */
    MEM32(esp + 0xC0) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 4)); /* fadd dword ptr [eax + 4] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x24);
    fp_push(MEMF(esp + 0xC8)); /* fld float */
    MEM32(esp + 0xC4) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 8)); /* fadd dword ptr [eax + 8] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x28);
    MEM32(esp + 0xC8) = eax;

loc_00035EC2: ;
    eax = esp + 0x40;
    ebx = esp + 0x90;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00035ED2u); RECOMP_ABI_CALL_POP(0x00070480u, sub_00070480, 0u); /* call 0x00070480 */

loc_00035ED2: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0003601C; /* jne: not equal / not zero */

loc_00035EDA: ;
    ebx = MEM32(esp + 0x14);
    goto loc_00035EF4;

loc_00035EE0: ;
    eax = MEM32(edx + 0x28);
    ecx = esp + 0x40;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00035EECu); RECOMP_ABI_CALL_POP(0x00070600u, sub_00070600, 0u); /* call 0x00070600 */

loc_00035EEC: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0003601C; /* jne: not equal / not zero */

loc_00035EF4: ;
    edi = MEM32(ebp + 8);

loc_00035EF7: ;
    eax = MEM32(esp + 0x10);
    ecx = MEM32(esp + 0x18);
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    MEM32(esp + 0x10) = eax;
    if (CMP_B(_fa, _fb)) goto loc_00035DA0; /* jb: below (unsigned <) */

loc_00035F0C: ;
    goto loc_00036012;

loc_00035F11: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    MEM32(esp + 0x14) = ecx;
    if (CMP_AE(_fa, _fb)) goto loc_00036012; /* jae: above or equal (unsigned >=) */

loc_00035F1D: ;
    /* nop */

loc_00035F20: ;
    RECOMP_BACKEDGE();
    edx = ZX8(MEM8(esp + 0x10));
    eax = MEM32(ebx + 0x24);
    eax = MEM32(eax + 0x18);
    edi = MEM32(eax + edx * 4);
    esi = MEM32(esp + 0x2C);
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(edx, MEM16(edi + 2));
    edx = edx & esi;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fa = (uint32_t)(LO16(edx)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edx), 0 (16-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00035FFE; /* je: equal / zero */

loc_00035F43: ;
    ecx = MEM32(edi + 4);
    eax = MEM32(ebx + 0x28);
    ecx = ecx >> 30;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    MEM32(esp + 0x18) = eax;
    if (TEST_Z(_fa, _fb)) goto loc_0003601C; /* je: equal / zero */

loc_00035F59: ;
    esi = MEM32(edi + 0x28);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x30;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = esi;
    eax = esp + 0x90;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00035F6Du); RECOMP_ABI_CALL_POP(0x000479C0u, sub_000479C0, 0u); /* call 0x000479C0 */

loc_00035F6D: ;
    eax = MEM32(esi + 0x44);
    edx = MEM32(esi + 0x40);
    ecx = MEM32(esi + 0x48);
    MEM32(esp + 0xD4) = eax;
    SET_LO8(eax, MEM8(edi + 4));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0xD0) = edx;
    MEM32(esp + 0xD8) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_00035FE6; /* je: equal / zero */

loc_00035F92: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 2 (8-bit) */
    edi = MEM32(edi + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_00035F9C; /* je: equal / zero */

loc_00035F99: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 0x30;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_00035F9C: ;
    fp_push(MEMF(esp + 0xC0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi)); /* fadd dword ptr [edi] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x20);
    fp_push(MEMF(esp + 0xC4)); /* fld float */
    MEM32(esp + 0xC0) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 4)); /* fadd dword ptr [edi + 4] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x24);
    fp_push(MEMF(esp + 0xC8)); /* fld float */
    MEM32(esp + 0xC4) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 8)); /* fadd dword ptr [edi + 8] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x28);
    MEM32(esp + 0xC8) = ecx;

loc_00035FE6: ;
    eax = MEM32(esp + 0x18);
    ecx = esp + 0x90;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00035FF6u); RECOMP_ABI_CALL_POP(0x00070600u, sub_00070600, 0u); /* call 0x00070600 */

loc_00035FF6: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0003601C; /* jne: not equal / not zero */

loc_00035FFA: ;
    ecx = MEM32(esp + 0x14);

loc_00035FFE: ;
    eax = MEM32(esp + 0x10);
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    MEM32(esp + 0x10) = eax;
    if (CMP_B(_fa, _fb)) goto loc_00035F20; /* jb: below (unsigned <) */

loc_0003600F: ;
    edi = MEM32(ebp + 8);

loc_00036012: ;
    edi = edi | 0x10000000;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM32(esp + 0x30) = edi;

loc_0003601C: ;
    eax = MEM32(esp + 0x30);
    ecx = MEM32(esp + 0x10);
    eax = eax & 0xFBFFFF00u;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ecx = ecx & 0xFF;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    eax = eax | ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */

loc_00036031: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00036040
 * Original: 0x00036040 - 0x000363BF (895 bytes, 232 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: standard_frame
 */
void sub_00036040(void)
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

loc_00036040: ;
    PUSH32(esp, ebp);
    ebp = esp;
    g_ebp = ebp; /* publish frame for frameless callees */
    g_seh_ebp = ebp;
    esp = esp & 0xFFFFFFF8u;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fb = (uint32_t)(0xD4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0xD4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    ecx = MEM32(0x22A6C4);
    eax = ZX8(MEM8(ebp + 0xC));
    ebx = MEM32(ecx + 0x14);
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edx = 0x3F800000;
    MEM32(esp + 0x10) = ecx;
    MEM32(esp + 0x68) = edx;
    MEM32(esp + 0x54) = edx;
    MEM32(esp + 0x40) = edx;
    MEM32(esp + 0x7C) = edx;
    edx = ecx;
    MEM32(esp + 0x78) = ecx;
    MEM32(esp + 0x74) = ecx;
    MEM32(esp + 0x70) = ecx;
    MEM32(esp + 0x64) = ecx;
    MEM32(esp + 0x60) = ecx;
    MEM32(esp + 0x58) = ecx;
    MEM32(esp + 0x50) = ecx;
    MEM32(esp + 0x48) = ecx;
    MEM32(esp + 0x44) = ecx;
    MEM32(esp + 0x6C) = ecx;
    MEM32(esp + 0x5C) = ecx;
    MEM32(esp + 0x4C) = ecx;
    MEM32(esp + 0x1C) = ecx;
    MEM32(esp + 0x80) = ecx;
    MEM32(esp + 0x10) = ecx;
    _fa = (uint32_t)(MEM8(ebx + 8)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebx + 8), 1 (8-bit) */
    MEM32(esp + 0x2C) = eax;
    eax = MEM32(ebp + 8);
    MEM32(esp + 0x14) = ebx;
    MEM32(esp + 0x30) = eax;
    MEM32(esp + 0x84) = edx;
    MEM32(esp + 0x88) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_0003639A; /* je: equal / zero */

loc_000360DF: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x10000000) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test eax, 0x10000000 (32-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_000363B8; /* jne: not equal / not zero */

loc_000360EA: ;
    edx = MEM32(ebx + 0x24);
    SET_LO16(edi, MEM16(edx + 0x1E));
    edx = MEM32(ebx + 4);
    ecx = eax;
    ecx = ecx >> 26;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = ~ecx;
    esi = eax;
    esi = esi & 0xFF;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ecx = ecx & 1;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    edx = edx >> 30;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + esi;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    MEM32(esp + 0x10) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_0003629A; /* je: equal / zero */

loc_00036118: ;
    edx = ZX16(LO16(edi));
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edx (32-bit) */
    MEM32(esp + 0x18) = edx;
    if (CMP_AE(_fa, _fb)) goto loc_0003639A; /* jae: above or equal (unsigned >=) */

loc_00036127: ;
    goto loc_00036130;

    /* nop */

loc_00036130: ;
    RECOMP_BACKEDGE();
    ecx = ZX8(MEM8(esp + 0x10));
    edx = MEM32(ebx + 0x24);
    edx = MEM32(edx + 0x18);
    edx = MEM32(edx + ecx * 4);
    SET_LO8(ecx, MEM8(esp + 0x2C));
    _fa = (uint32_t)(MEM8(ebx + 8)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebx + 8), LO8(ecx) (8-bit) */
    MEM32(esp + 0x1C) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_00036280; /* je: equal / zero */

loc_0003614F: ;
    esi = MEM32(ebx + 0x28);
    SET_LO8(eax, MEM8(ebx + 4));
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x30;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    ecx = 0x13;
    edi = esp + 0x40;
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
    if (TEST_Z(_fa, _fb)) goto loc_000361A9; /* je: equal / zero */

loc_00036167: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 2 (8-bit) */
    eax = MEM32(ebx + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_00036171; /* je: equal / zero */

loc_0003616E: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_00036171: ;
    fp_push(MEMF(esp + 0x70)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax)); /* fadd dword ptr [eax] */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x74)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 4)); /* fadd dword ptr [eax + 4] */
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x38);
    fp_push(MEMF(esp + 0x78)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 8)); /* fadd dword ptr [eax + 8] */
    eax = MEM32(esp + 0x34);
    MEM32(esp + 0x70) = eax;
    MEM32(esp + 0x74) = ecx;
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x3C);
    MEM32(esp + 0x78) = eax;

loc_000361A9: ;
    ecx = MEM32(edx + 4);
    ecx = ecx >> 30;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00036269; /* je: equal / zero */

loc_000361B8: ;
    esi = MEM32(edx + 0x28);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x30;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = esi;
    eax = esp + 0x90;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000361CCu); RECOMP_ABI_CALL_POP(0x000479C0u, sub_000479C0, 0u); /* call 0x000479C0 */

loc_000361CC: ;
    eax = MEM32(esi + 0x44);
    ecx = MEM32(esi + 0x48);
    edx = MEM32(esi + 0x40);
    MEM32(esp + 0xD4) = eax;
    eax = MEM32(esp + 0x1C);
    MEM32(esp + 0xD8) = ecx;
    SET_LO8(ecx, MEM8(eax + 4));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    MEM32(esp + 0xD0) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_0003624B; /* je: equal / zero */

loc_000361F6: ;
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 2 (8-bit) */
    eax = MEM32(eax + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_00036201; /* je: equal / zero */

loc_000361FE: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_00036201: ;
    fp_push(MEMF(esp + 0xC0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax)); /* fadd dword ptr [eax] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x20);
    fp_push(MEMF(esp + 0xC4)); /* fld float */
    MEM32(esp + 0xC0) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 4)); /* fadd dword ptr [eax + 4] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0xC8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 8)); /* fadd dword ptr [eax + 8] */
    eax = MEM32(esp + 0x24);
    MEM32(esp + 0xC4) = eax;
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x28);
    MEM32(esp + 0xC8) = ecx;

loc_0003624B: ;
    eax = esp + 0x40;
    ebx = esp + 0x90;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0003625Bu); RECOMP_ABI_CALL_POP(0x00070480u, sub_00070480, 0u); /* call 0x00070480 */

loc_0003625B: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000363A3; /* jne: not equal / not zero */

loc_00036263: ;
    ebx = MEM32(esp + 0x14);
    goto loc_0003627D;

loc_00036269: ;
    eax = MEM32(edx + 0x28);
    ecx = esp + 0x40;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00036275u); RECOMP_ABI_CALL_POP(0x00070600u, sub_00070600, 0u); /* call 0x00070600 */

loc_00036275: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000363A3; /* jne: not equal / not zero */

loc_0003627D: ;
    eax = MEM32(ebp + 8);

loc_00036280: ;
    ecx = MEM32(esp + 0x10);
    edx = MEM32(esp + 0x18);
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edx (32-bit) */
    MEM32(esp + 0x10) = ecx;
    if (CMP_B(_fa, _fb)) goto loc_00036130; /* jb: below (unsigned <) */

loc_00036295: ;
    goto loc_0003639A;

loc_0003629A: ;
    esi = ZX16(LO16(edi));
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, esi (32-bit) */
    MEM32(esp + 0x14) = esi;
    if (CMP_AE(_fa, _fb)) goto loc_0003639A; /* jae: above or equal (unsigned >=) */

loc_000362A9: ;
    /* nop */

loc_000362B0: ;
    RECOMP_BACKEDGE();
    SET_LO8(edx, MEM8(esp + 0x2C));
    _fa = (uint32_t)(MEM8(ebx + 8)) & 0xFFu; _fb = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebx + 8), LO8(edx) (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00036389; /* je: equal / zero */

loc_000362BD: ;
    eax = MEM32(ebx + 0x28);
    ecx = ZX8(MEM8(esp + 0x10));
    edx = MEM32(ebx + 0x24);
    MEM32(esp + 0x18) = eax;
    eax = MEM32(edx + 0x18);
    edi = MEM32(eax + ecx * 4);
    ecx = MEM32(edi + 4);
    ecx = ecx >> 30;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000363A3; /* je: equal / zero */

loc_000362E1: ;
    esi = MEM32(edi + 0x28);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x30;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = esi;
    eax = esp + 0x90;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000362F5u); RECOMP_ABI_CALL_POP(0x000479C0u, sub_000479C0, 0u); /* call 0x000479C0 */

loc_000362F5: ;
    eax = MEM32(esi + 0x44);
    edx = MEM32(esi + 0x40);
    ecx = MEM32(esi + 0x48);
    MEM32(esp + 0xD4) = eax;
    SET_LO8(eax, MEM8(edi + 4));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0xD0) = edx;
    MEM32(esp + 0xD8) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_0003636E; /* je: equal / zero */

loc_0003631A: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 2 (8-bit) */
    edi = MEM32(edi + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_00036324; /* je: equal / zero */

loc_00036321: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 0x30;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_00036324: ;
    fp_push(MEMF(esp + 0xC0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi)); /* fadd dword ptr [edi] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x20);
    fp_push(MEMF(esp + 0xC4)); /* fld float */
    MEM32(esp + 0xC0) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 4)); /* fadd dword ptr [edi + 4] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x24);
    fp_push(MEMF(esp + 0xC8)); /* fld float */
    MEM32(esp + 0xC4) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 8)); /* fadd dword ptr [edi + 8] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x28);
    MEM32(esp + 0xC8) = ecx;

loc_0003636E: ;
    eax = MEM32(esp + 0x18);
    ecx = esp + 0x90;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0003637Eu); RECOMP_ABI_CALL_POP(0x00070600u, sub_00070600, 0u); /* call 0x00070600 */

loc_0003637E: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000363A3; /* jne: not equal / not zero */

loc_00036382: ;
    eax = MEM32(ebp + 8);
    esi = MEM32(esp + 0x14);

loc_00036389: ;
    ecx = MEM32(esp + 0x10);
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, esi (32-bit) */
    MEM32(esp + 0x10) = ecx;
    if (CMP_B(_fa, _fb)) goto loc_000362B0; /* jb: below (unsigned <) */

loc_0003639A: ;
    eax = eax | 0x10000000;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM32(esp + 0x30) = eax;

loc_000363A3: ;
    eax = MEM32(esp + 0x30);
    ecx = MEM32(esp + 0x10);
    eax = eax & 0xFBFFFF00u;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ecx = ecx & 0xFF;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    eax = eax | ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */

loc_000363B8: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000363C0
 * Original: 0x000363C0 - 0x00036756 (918 bytes, 250 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: standard_frame
 */
void sub_000363C0(void)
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

loc_000363C0: ;
    PUSH32(esp, ebp);
    ebp = esp;
    g_ebp = ebp; /* publish frame for frameless callees */
    g_seh_ebp = ebp;
    esp = esp & 0xFFFFFFF8u;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fb = (uint32_t)(0xD4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0xD4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    eax = ZX8(MEM8(ebp + 0xC));
    ecx = MEM32(0x22A6C4);
    edx = 0x3F800000;
    MEM32(esp + 0x2C) = eax;
    eax = MEM32(ecx + 0x14);
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ebx = MEM32(ebp + 8);
    MEM32(esp + 0x10) = ecx;
    MEM32(esp + 0x68) = edx;
    MEM32(esp + 0x54) = edx;
    MEM32(esp + 0x40) = edx;
    MEM32(esp + 0x7C) = edx;
    edx = ecx;
    MEM32(esp + 0x78) = ecx;
    MEM32(esp + 0x74) = ecx;
    MEM32(esp + 0x70) = ecx;
    MEM32(esp + 0x64) = ecx;
    MEM32(esp + 0x60) = ecx;
    MEM32(esp + 0x58) = ecx;
    MEM32(esp + 0x50) = ecx;
    MEM32(esp + 0x48) = ecx;
    MEM32(esp + 0x44) = ecx;
    MEM32(esp + 0x6C) = ecx;
    MEM32(esp + 0x5C) = ecx;
    MEM32(esp + 0x4C) = ecx;
    MEM32(esp + 0x14) = ecx;
    MEM32(esp + 0x80) = ecx;
    MEM32(esp + 0x10) = ecx;
    _fa = (uint32_t)(MEM8(eax + 8)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(eax + 8), 1 (8-bit) */
    MEM32(esp + 0x1C) = eax;
    MEM32(esp + 0x30) = ebx;
    MEM32(esp + 0x84) = edx;
    MEM32(esp + 0x88) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_00036730; /* je: equal / zero */

loc_0003645F: ;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x10000000) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test ebx, 0x10000000 (32-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00036470; /* je: equal / zero */

loc_00036467: ;
    eax = ebx;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; return; /* ret */

loc_00036470: ;
    edx = MEM32(eax + 0x24);
    SET_LO16(esi, MEM16(edx + 0x1E));
    edx = MEM32(eax + 4);
    ecx = ebx;
    ecx = ecx >> 26;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = ~ecx;
    edi = ebx;
    edi = edi & 0xFF;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ecx = ecx & 1;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    edx = edx >> 30;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + edi;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    edx = ZX16(LO16(esi));
    MEM32(esp + 0x10) = ecx;
    MEM32(esp + 0x18) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_00036626; /* je: equal / zero */

loc_000364A5: ;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edx (32-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00036730; /* jae: above or equal (unsigned >=) */

loc_000364AD: ;
    /* nop */

loc_000364B0: ;
    RECOMP_BACKEDGE();
    ecx = ZX8(MEM8(esp + 0x10));
    edx = MEM32(eax + 0x24);
    edx = MEM32(edx + 0x18);
    ebx = MEM32(edx + ecx * 4);
    ecx = MEM32(ebx + 4);
    ecx = ecx >> 10;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003660C; /* je: equal / zero */

loc_000364CD: ;
    edx = MEM32(ebx + 0xC);
    MEM32(esp + 0x14) = eax;
    SET_LO8(eax, MEM8(esp + 0x2C));
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(MEM8(edx)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(edx), LO8(eax) (8-bit) */
    eax = MEM32(esp + 0x14);
    SET_LO8(ecx, (CMP_EQ(_fa, _fb)) ? 1 : 0); /* sete */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0003660C; /* je: equal / zero */

loc_000364EB: ;
    esi = MEM32(eax + 0x28);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x30;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = 0x13;
    edi = esp + 0x40;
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
    SET_LO8(ecx, MEM8(eax + 4));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00036547; /* je: equal / zero */

loc_00036504: ;
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 2 (8-bit) */
    eax = MEM32(eax + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_0003650F; /* je: equal / zero */

loc_0003650C: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_0003650F: ;
    fp_push(MEMF(esp + 0x70)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax)); /* fadd dword ptr [eax] */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x74)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 4)); /* fadd dword ptr [eax + 4] */
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x38);
    fp_push(MEMF(esp + 0x78)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 8)); /* fadd dword ptr [eax + 8] */
    eax = MEM32(esp + 0x34);
    MEM32(esp + 0x70) = eax;
    MEM32(esp + 0x74) = ecx;
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x3C);
    MEM32(esp + 0x78) = edx;

loc_00036547: ;
    eax = MEM32(ebx + 4);
    eax = eax >> 30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000365F4; /* je: equal / zero */

loc_00036555: ;
    esi = MEM32(ebx + 0x28);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x30;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = esi;
    eax = esp + 0x90;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00036569u); RECOMP_ABI_CALL_POP(0x000479C0u, sub_000479C0, 0u); /* call 0x000479C0 */

loc_00036569: ;
    eax = MEM32(esi + 0x48);
    ecx = MEM32(esi + 0x40);
    edx = MEM32(esi + 0x44);
    MEM32(esp + 0xD8) = eax;
    SET_LO8(eax, MEM8(ebx + 4));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0xD0) = ecx;
    MEM32(esp + 0xD4) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_000365E2; /* je: equal / zero */

loc_0003658E: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 2 (8-bit) */
    ebx = MEM32(ebx + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_00036598; /* je: equal / zero */

loc_00036595: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + 0x30;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_00036598: ;
    fp_push(MEMF(esp + 0xC0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx)); /* fadd dword ptr [ebx] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x20);
    fp_push(MEMF(esp + 0xC4)); /* fld float */
    MEM32(esp + 0xC0) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 4)); /* fadd dword ptr [ebx + 4] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x24);
    fp_push(MEMF(esp + 0xC8)); /* fld float */
    MEM32(esp + 0xC4) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 8)); /* fadd dword ptr [ebx + 8] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x28);
    MEM32(esp + 0xC8) = eax;

loc_000365E2: ;
    eax = esp + 0x40;
    ebx = esp + 0x90;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000365F2u); RECOMP_ABI_CALL_POP(0x00070480u, sub_00070480, 0u); /* call 0x00070480 */

loc_000365F2: ;
    goto loc_00036600;

loc_000365F4: ;
    eax = MEM32(ebx + 0x28);
    ecx = esp + 0x40;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00036600u); RECOMP_ABI_CALL_POP(0x00070600u, sub_00070600, 0u); /* call 0x00070600 */

loc_00036600: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0003673A; /* jne: not equal / not zero */

loc_00036608: ;
    eax = MEM32(esp + 0x1C);

loc_0003660C: ;
    ecx = MEM32(esp + 0x10);
    edx = MEM32(esp + 0x18);
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edx (32-bit) */
    MEM32(esp + 0x10) = ecx;
    if (CMP_B(_fa, _fb)) goto loc_000364B0; /* jb: below (unsigned <) */

loc_00036621: ;
    goto loc_0003672D;

loc_00036626: ;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edx (32-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00036730; /* jae: above or equal (unsigned >=) */

loc_0003662E: ;
    edi = edi;

loc_00036630: ;
    RECOMP_BACKEDGE();
    ecx = ZX8(MEM8(esp + 0x10));
    edx = MEM32(eax + 0x24);
    edx = MEM32(edx + 0x18);
    edi = MEM32(edx + ecx * 4);
    esi = MEM32(edi + 4);
    ecx = esi;
    ecx = ecx >> 10;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00036718; /* je: equal / zero */

loc_0003664F: ;
    edx = MEM32(edi + 0xC);
    SET_LO8(ebx, MEM8(esp + 0x2C));
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(MEM8(edx)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(edx), LO8(ebx) (8-bit) */
    SET_LO8(ecx, (CMP_EQ(_fa, _fb)) ? 1 : 0); /* sete */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00036718; /* je: equal / zero */

loc_00036665: ;
    ebx = MEM32(eax + 0x28);
    eax = esi;
    eax = eax >> 30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003673A; /* je: equal / zero */

loc_00036675: ;
    esi = MEM32(edi + 0x28);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x30;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = esi;
    eax = esp + 0x90;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00036689u); RECOMP_ABI_CALL_POP(0x000479C0u, sub_000479C0, 0u); /* call 0x000479C0 */

loc_00036689: ;
    eax = MEM32(esi + 0x48);
    ecx = MEM32(esi + 0x40);
    edx = MEM32(esi + 0x44);
    MEM32(esp + 0xD8) = eax;
    SET_LO8(eax, MEM8(edi + 4));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0xD0) = ecx;
    MEM32(esp + 0xD4) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_00036702; /* je: equal / zero */

loc_000366AE: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 2 (8-bit) */
    edi = MEM32(edi + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_000366B8; /* je: equal / zero */

loc_000366B5: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 0x30;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000366B8: ;
    fp_push(MEMF(esp + 0xC0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi)); /* fadd dword ptr [edi] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x20);
    fp_push(MEMF(esp + 0xC4)); /* fld float */
    MEM32(esp + 0xC0) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 4)); /* fadd dword ptr [edi + 4] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x24);
    fp_push(MEMF(esp + 0xC8)); /* fld float */
    MEM32(esp + 0xC4) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 8)); /* fadd dword ptr [edi + 8] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x28);
    MEM32(esp + 0xC8) = eax;

loc_00036702: ;
    eax = ebx;
    ecx = esp + 0x90;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00036710u); RECOMP_ABI_CALL_POP(0x00070600u, sub_00070600, 0u); /* call 0x00070600 */

loc_00036710: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0003673A; /* jne: not equal / not zero */

loc_00036714: ;
    eax = MEM32(esp + 0x1C);

loc_00036718: ;
    ecx = MEM32(esp + 0x10);
    edx = MEM32(esp + 0x18);
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edx (32-bit) */
    MEM32(esp + 0x10) = ecx;
    if (CMP_B(_fa, _fb)) goto loc_00036630; /* jb: below (unsigned <) */

loc_0003672D: ;
    ebx = MEM32(ebp + 8);

loc_00036730: ;
    ebx = ebx | 0x10000000;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM32(esp + 0x30) = ebx;

loc_0003673A: ;
    eax = MEM32(esp + 0x30);
    ecx = MEM32(esp + 0x10);
    POP32(esp, edi);
    eax = eax & 0xFBFFFF00u;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ecx = ecx & 0xFF;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    POP32(esp, esi);
    eax = eax | ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00036760
 * Original: 0x00036760 - 0x00036B35 (981 bytes, 263 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: standard_frame
 */
void sub_00036760(void)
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

loc_00036760: ;
    PUSH32(esp, ebp);
    ebp = esp;
    g_ebp = ebp; /* publish frame for frameless callees */
    g_seh_ebp = ebp;
    esp = esp & 0xFFFFFFF8u;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fb = (uint32_t)(0xD4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0xD4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    ecx = ZX8(MEM8(ebp + 0xC));
    eax = ZX8(MEM8(ebp + 0x10));
    edx = MEM32(0x22A6C4);
    edx = MEM32(edx + 0x14);
    MEM32(esp + 0xC) = ecx;
    ecx = 0x3F800000;
    MEM32(esp + 8) = eax;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, ebx);
    MEM32(esp + 0x60) = ecx;
    MEM32(esp + 0x4C) = ecx;
    MEM32(esp + 0x38) = ecx;
    MEM32(esp + 0x74) = ecx;
    ecx = eax;
    PUSH32(esp, esi);
    MEM32(esp + 0x80) = ecx;
    MEM32(esp + 0x84) = ecx;
    _fa = (uint32_t)(MEM8(edx + 8)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edx + 8), 1 (8-bit) */
    PUSH32(esp, edi);
    edi = MEM32(ebp + 8);
    MEM32(esp + 0xC) = eax;
    MEM32(esp + 0x20) = edx;
    MEM32(esp + 0x30) = edi;
    MEM32(esp + 0x78) = eax;
    MEM32(esp + 0x74) = eax;
    MEM32(esp + 0x70) = eax;
    MEM32(esp + 0x64) = eax;
    MEM32(esp + 0x60) = eax;
    MEM32(esp + 0x58) = eax;
    MEM32(esp + 0x50) = eax;
    MEM32(esp + 0x48) = eax;
    MEM32(esp + 0x44) = eax;
    MEM32(esp + 0x6C) = eax;
    MEM32(esp + 0x5C) = eax;
    MEM32(esp + 0x4C) = eax;
    MEM32(esp + 0x10) = eax;
    MEM32(esp + 0x80) = eax;
    MEM32(esp + 0xC) = eax;
    if (TEST_Z(_fa, _fb)) goto loc_00036B0F; /* je: equal / zero */

loc_00036807: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0x10000000) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test edi, 0x10000000 (32-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00036818; /* je: equal / zero */

loc_0003680F: ;
    eax = edi;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; return; /* ret */

loc_00036818: ;
    ebx = MEM32(edx + 4);
    ecx = edi;
    ecx = ecx >> 26;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    esi = edi;
    edi = MEM32(edx + 0x24);
    SET_LO16(edi, MEM16(edi + 0x1E));
    ecx = ~ecx;
    esi = esi & 0xFF;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ecx = ecx & 1;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + esi;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esi = ZX16(LO16(edi));
    ebx = ebx >> 30;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ebx), 1 (8-bit) */
    MEM32(esp + 0xC) = ecx;
    MEM32(esp + 0x1C) = esi;
    if (TEST_Z(_fa, _fb)) goto loc_000369ED; /* je: equal / zero */

loc_0003684D: ;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, esi (32-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00036B0C; /* jae: above or equal (unsigned >=) */

loc_00036855: ;
    RECOMP_BACKEDGE();
    ecx = ZX8(MEM8(esp + 0xC));
    esi = MEM32(edx + 0x24);
    esi = MEM32(esi + 0x18);
    ebx = MEM32(esi + ecx * 4);
    ecx = MEM32(ebx + 4);
    ecx = ecx >> 10;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000369D3; /* je: equal / zero */

loc_00036872: ;
    _fa = (uint32_t)(MEM32(esp + 0x18)) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(esp + 0x18), eax (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0003688F; /* je: equal / zero */

loc_00036878: ;
    ecx = MEM32(ebx + 0xC);
    MEM32(esp + 0x10) = eax;
    SET_LO8(eax, MEM8(esp + 0x18));
    _fa = (uint32_t)(MEM8(ecx)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(ecx), LO8(eax) (8-bit) */
    eax = MEM32(esp + 0x10);
    if (CMP_NE(_fa, _fb)) goto loc_000369D3; /* jne: not equal / not zero */

loc_0003688F: ;
    _fa = (uint32_t)(MEM32(esp + 0x14)) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFF) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(esp + 0x14), 0xFF (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000368B1; /* je: equal / zero */

loc_00036899: ;
    ecx = MEM32(ebx + 0xC);
    MEM32(esp + 0x10) = eax;
    SET_LO8(eax, MEM8(esp + 0x14));
    _fa = (uint32_t)(MEM8(ecx + 1)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ecx + 1), LO8(eax) (8-bit) */
    eax = MEM32(esp + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_000369D3; /* je: equal / zero */

loc_000368B1: ;
    esi = MEM32(edx + 0x28);
    SET_LO8(eax, MEM8(edx + 4));
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x30;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    ecx = 0x13;
    edi = esp + 0x40;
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
    if (TEST_Z(_fa, _fb)) goto loc_0003690B; /* je: equal / zero */

loc_000368C9: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 2 (8-bit) */
    edx = MEM32(edx + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_000368D3; /* je: equal / zero */

loc_000368D0: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 0x30;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000368D3: ;
    fp_push(MEMF(esp + 0x70)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edx)); /* fadd dword ptr [edx] */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x74)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edx + 4)); /* fadd dword ptr [edx + 4] */
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x38);
    fp_push(MEMF(esp + 0x78)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edx + 8)); /* fadd dword ptr [edx + 8] */
    edx = MEM32(esp + 0x34);
    MEM32(esp + 0x70) = edx;
    MEM32(esp + 0x74) = eax;
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x3C);
    MEM32(esp + 0x78) = ecx;

loc_0003690B: ;
    edx = MEM32(ebx + 4);
    edx = edx >> 30;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000369B9; /* je: equal / zero */

loc_0003691A: ;
    esi = MEM32(ebx + 0x28);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x30;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = esi;
    eax = esp + 0x90;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0003692Eu); RECOMP_ABI_CALL_POP(0x000479C0u, sub_000479C0, 0u); /* call 0x000479C0 */

loc_0003692E: ;
    eax = MEM32(esi + 0x40);
    ecx = MEM32(esi + 0x44);
    edx = MEM32(esi + 0x48);
    MEM32(esp + 0xD0) = eax;
    SET_LO8(eax, MEM8(ebx + 4));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0xD4) = ecx;
    MEM32(esp + 0xD8) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_000369A7; /* je: equal / zero */

loc_00036953: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 2 (8-bit) */
    ebx = MEM32(ebx + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_0003695D; /* je: equal / zero */

loc_0003695A: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + 0x30;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_0003695D: ;
    fp_push(MEMF(esp + 0xC0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx)); /* fadd dword ptr [ebx] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x24);
    fp_push(MEMF(esp + 0xC4)); /* fld float */
    MEM32(esp + 0xC0) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 4)); /* fadd dword ptr [ebx + 4] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x28);
    fp_push(MEMF(esp + 0xC8)); /* fld float */
    MEM32(esp + 0xC4) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 8)); /* fadd dword ptr [ebx + 8] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x2C);
    MEM32(esp + 0xC8) = edx;

loc_000369A7: ;
    eax = esp + 0x40;
    ebx = esp + 0x90;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000369B7u); RECOMP_ABI_CALL_POP(0x00070480u, sub_00070480, 0u); /* call 0x00070480 */

loc_000369B7: ;
    goto loc_000369C5;

loc_000369B9: ;
    eax = MEM32(ebx + 0x28);
    ecx = esp + 0x40;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000369C5u); RECOMP_ABI_CALL_POP(0x00070600u, sub_00070600, 0u); /* call 0x00070600 */

loc_000369C5: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00036B19; /* jne: not equal / not zero */

loc_000369CD: ;
    edx = MEM32(esp + 0x20);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_000369D3: ;
    ecx = MEM32(esp + 0xC);
    esi = MEM32(esp + 0x1C);
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, esi (32-bit) */
    MEM32(esp + 0xC) = ecx;
    if (CMP_B(_fa, _fb)) goto loc_00036855; /* jb: below (unsigned <) */

loc_000369E8: ;
    goto loc_00036B0C;

loc_000369ED: ;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, esi (32-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00036B0C; /* jae: above or equal (unsigned >=) */

loc_000369F5: ;
    RECOMP_BACKEDGE();
    ecx = ZX8(MEM8(esp + 0xC));
    esi = MEM32(edx + 0x24);
    esi = MEM32(esi + 0x18);
    edi = MEM32(esi + ecx * 4);
    ecx = MEM32(edi + 4);
    ebx = ecx;
    ebx = ebx >> 10;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ebx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00036AF7; /* je: equal / zero */

loc_00036A14: ;
    _fa = (uint32_t)(MEM32(esp + 0x18)) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(esp + 0x18), eax (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00036A29; /* je: equal / zero */

loc_00036A1A: ;
    esi = MEM32(edi + 0xC);
    SET_LO8(ebx, MEM8(esp + 0x18));
    _fa = (uint32_t)(MEM8(esi)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(esi), LO8(ebx) (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00036AF7; /* jne: not equal / not zero */

loc_00036A29: ;
    _fa = (uint32_t)(MEM32(esp + 0x14)) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFF) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(esp + 0x14), 0xFF (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00036A43; /* je: equal / zero */

loc_00036A33: ;
    esi = MEM32(edi + 0xC);
    SET_LO8(ebx, MEM8(esp + 0x14));
    _fa = (uint32_t)(MEM8(esi + 1)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(esi + 1), LO8(ebx) (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00036AF7; /* je: equal / zero */

loc_00036A43: ;
    ebx = MEM32(edx + 0x28);
    ecx = ecx >> 30;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00036B19; /* je: equal / zero */

loc_00036A52: ;
    esi = MEM32(edi + 0x28);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x30;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = esi;
    eax = esp + 0x90;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00036A66u); RECOMP_ABI_CALL_POP(0x000479C0u, sub_000479C0, 0u); /* call 0x000479C0 */

loc_00036A66: ;
    eax = MEM32(esi + 0x44);
    edx = MEM32(esi + 0x40);
    ecx = MEM32(esi + 0x48);
    MEM32(esp + 0xD4) = eax;
    SET_LO8(eax, MEM8(edi + 4));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0xD0) = edx;
    MEM32(esp + 0xD8) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_00036ADF; /* je: equal / zero */

loc_00036A8B: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 2 (8-bit) */
    edi = MEM32(edi + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_00036A95; /* je: equal / zero */

loc_00036A92: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 0x30;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_00036A95: ;
    fp_push(MEMF(esp + 0xC0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi)); /* fadd dword ptr [edi] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x24);
    fp_push(MEMF(esp + 0xC4)); /* fld float */
    MEM32(esp + 0xC0) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 4)); /* fadd dword ptr [edi + 4] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x28);
    fp_push(MEMF(esp + 0xC8)); /* fld float */
    MEM32(esp + 0xC4) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 8)); /* fadd dword ptr [edi + 8] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x2C);
    MEM32(esp + 0xC8) = ecx;

loc_00036ADF: ;
    eax = ebx;
    ecx = esp + 0x90;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00036AEDu); RECOMP_ABI_CALL_POP(0x00070600u, sub_00070600, 0u); /* call 0x00070600 */

loc_00036AED: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00036B19; /* jne: not equal / not zero */

loc_00036AF1: ;
    edx = MEM32(esp + 0x20);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_00036AF7: ;
    ecx = MEM32(esp + 0xC);
    esi = MEM32(esp + 0x1C);
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, esi (32-bit) */
    MEM32(esp + 0xC) = ecx;
    if (CMP_B(_fa, _fb)) goto loc_000369F5; /* jb: below (unsigned <) */

loc_00036B0C: ;
    edi = MEM32(ebp + 8);

loc_00036B0F: ;
    edi = edi | 0x10000000;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM32(esp + 0x30) = edi;

loc_00036B19: ;
    eax = MEM32(esp + 0x30);
    ecx = MEM32(esp + 0xC);
    POP32(esp, edi);
    eax = eax & 0xFBFFFF00u;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ecx = ecx & 0xFF;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    POP32(esp, esi);
    eax = eax | ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00036B40
 * Original: 0x00036B40 - 0x00036EF9 (953 bytes, 261 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: standard_frame
 */
void sub_00036B40(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* prologue saves caller's frame */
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

loc_00036B40: ;
    PUSH32(esp, ebp);
    ebp = esp;
    g_ebp = ebp; /* publish frame for frameless callees */
    g_seh_ebp = ebp;
    _cf = 0; /* logical op clears CF */
    esp = esp & 0xFFFFFFF8u;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fb = (uint32_t)(0xCC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    _cf = (int)((uint32_t)(esp) < (uint32_t)(0xCC));
    esp = esp - 0xCC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    SET_LO16(eax, MEM16(ebp + 0xC));
    PUSH32(esp, ebx);
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(LO16(ecx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), LO16(ecx) (16-bit) */
    _cf = (int)(_fa < _fb);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    if (CMP_NE(_fa, _fb)) goto loc_00036B6D; /* jne: not equal / not zero */

loc_00036B5A: ;
    eax = MEM32(ebp + 8);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00036B63u); RECOMP_ABI_CALL_POP(0x00035270u, sub_00035270, 0u); /* call 0x00035270 */

loc_00036B63: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(4)) >> 32) & 1);
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; return; /* ret */

loc_00036B6D: ;
    edx = ZX16(LO16(eax));
    eax = MEM32(0x22A6C4);
    esi = 0x3F800000;
    MEM32(esp + 0xC) = 0;
    MEM32(esp + 0x60) = esi;
    MEM32(esp + 0x4C) = esi;
    MEM32(esp + 0x38) = esi;
    MEM32(esp + 0x74) = esi;
    esi = MEM32(esp + 0xC);
    MEM32(esp + 0x28) = edx;
    edx = MEM32(eax + 0x14);
    _fa = (uint32_t)(MEM8(edx + 8)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edx + 8), 1 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    eax = MEM32(ebp + 8);
    MEM32(esp + 0x10) = 0;
    MEM32(esp + 0x7C) = esi;
    esi = MEM32(esp + 0x10);
    MEM32(esp + 0x14) = edx;
    MEM32(esp + 0x24) = eax;
    MEM32(esp + 0x70) = ecx;
    MEM32(esp + 0x6C) = ecx;
    MEM32(esp + 0x68) = ecx;
    MEM32(esp + 0x5C) = ecx;
    MEM32(esp + 0x58) = ecx;
    MEM32(esp + 0x50) = ecx;
    MEM32(esp + 0x48) = ecx;
    MEM32(esp + 0x40) = ecx;
    MEM32(esp + 0x3C) = ecx;
    MEM32(esp + 0x64) = ecx;
    MEM32(esp + 0x54) = ecx;
    MEM32(esp + 0x44) = ecx;
    MEM32(esp + 0x78) = 0;
    MEM32(esp + 0x80) = esi;
    MEM32(esp + 0xC) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_00036ED4; /* je: equal / zero */

loc_00036C05: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x10000000) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test eax, 0x10000000 (32-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (TEST_NZ(_fa, _fb)) goto loc_00036EF2; /* jne: not equal / not zero */

loc_00036C10: ;
    ebx = MEM32(edx + 4);
    edi = MEM32(edx + 0x24);
    SET_LO16(edi, MEM16(edi + 0x1E));
    esi = eax;
    _cf = (int)(((eax) >> 25) & 1);
    eax = eax >> 26;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = ~eax;
    _cf = 0; /* logical op clears CF */
    esi = esi & 0xFF;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _cf = 0; /* logical op clears CF */
    eax = eax & 1;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _cf = (int)(((ebx) >> 29) & 1);
    ebx = ebx >> 30;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(eax) + (uint64_t)(esi)) >> 32) & 1);
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ebx), 1 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    MEM32(esp + 0xC) = eax;
    if (TEST_Z(_fa, _fb)) goto loc_00036DC0; /* je: equal / zero */

loc_00036C3C: ;
    esi = ZX16(LO16(edi));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, esi (32-bit) */
    _cf = (int)(_fa < _fb);
    MEM32(esp + 0x10) = esi;
    if (CMP_AE(_fa, _fb)) goto loc_00036ED1; /* jae: above or equal (unsigned >=) */

loc_00036C4B: ;
    goto loc_00036C50;

    /* nop */

loc_00036C50: ;
    RECOMP_BACKEDGE();
    eax = ZX8(MEM8(esp + 0xC));
    esi = MEM32(edx + 0x24);
    esi = MEM32(esi + 0x18);
    ebx = MEM32(esi + eax * 4);
    eax = MEM32(ebx + 4);
    _cf = (int)(((eax) >> 9) & 1);
    eax = eax >> 10;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (TEST_Z(_fa, _fb)) goto loc_00036DA6; /* je: equal / zero */

loc_00036C6C: ;
    eax = MEM32(ebx + 0xC);
    eax = ZX16(MEM16(eax + 4));
    _fb = (uint32_t)(MEM32(esp + 0x28)) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    _cf = (int)((uint32_t)(eax) < (uint32_t)(MEM32(esp + 0x28)));
    eax = eax - MEM32(esp + 0x28);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _cf = (int)((eax) != 0);
    eax = (uint32_t)(-(int32_t)eax);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* neg result */
    eax = _cf ? 0xFFFFFFFF : 0; /* sbb self (CF extend) */
    _fb = 0; /* sbb self: OF clear */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sbb result */
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    _cf = (int)(_fa < _fb);
    if (CMP_EQ(_fa, _fb)) goto loc_00036DA6; /* je: equal / zero */

loc_00036C84: ;
    esi = MEM32(edx + 0x28);
    SET_LO8(eax, MEM8(edx + 4));
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(esi) + (uint64_t)(0x30)) >> 32) & 1);
    esi = esi + 0x30;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    ecx = 0x13;
    edi = esp + 0x38;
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
    if (TEST_Z(_fa, _fb)) goto loc_00036CDE; /* je: equal / zero */

loc_00036C9C: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 2 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    edx = MEM32(edx + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_00036CA6; /* je: equal / zero */

loc_00036CA3: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(edx) + (uint64_t)(0x30)) >> 32) & 1);
    edx = edx + 0x30;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_00036CA6: ;
    fp_push(MEMF(esp + 0x68)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edx)); /* fadd dword ptr [edx] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x2C);
    fp_push(MEMF(esp + 0x6C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edx + 4)); /* fadd dword ptr [edx + 4] */
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x70)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edx + 8)); /* fadd dword ptr [edx + 8] */
    edx = MEM32(esp + 0x30);
    MEM32(esp + 0x68) = ecx;
    MEM32(esp + 0x6C) = edx;
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x34);
    MEM32(esp + 0x70) = eax;

loc_00036CDE: ;
    ecx = MEM32(ebx + 4);
    _cf = (int)(((ecx) >> 29) & 1);
    ecx = ecx >> 30;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (TEST_Z(_fa, _fb)) goto loc_00036D8C; /* je: equal / zero */

loc_00036CED: ;
    esi = MEM32(ebx + 0x28);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(esi) + (uint64_t)(0x30)) >> 32) & 1);
    esi = esi + 0x30;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = esi;
    eax = esp + 0x88;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00036D01u); RECOMP_ABI_CALL_POP(0x000479C0u, sub_000479C0, 0u); /* call 0x000479C0 */

loc_00036D01: ;
    eax = MEM32(esi + 0x44);
    edx = MEM32(esi + 0x40);
    ecx = MEM32(esi + 0x48);
    MEM32(esp + 0xCC) = eax;
    SET_LO8(eax, MEM8(ebx + 4));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    MEM32(esp + 0xC8) = edx;
    MEM32(esp + 0xD0) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_00036D7A; /* je: equal / zero */

loc_00036D26: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 2 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    ebx = MEM32(ebx + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_00036D30; /* je: equal / zero */

loc_00036D2D: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(ebx) + (uint64_t)(0x30)) >> 32) & 1);
    ebx = ebx + 0x30;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_00036D30: ;
    fp_push(MEMF(esp + 0xB8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx)); /* fadd dword ptr [ebx] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x18);
    fp_push(MEMF(esp + 0xBC)); /* fld float */
    MEM32(esp + 0xB8) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 4)); /* fadd dword ptr [ebx + 4] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x1C);
    fp_push(MEMF(esp + 0xC0)); /* fld float */
    MEM32(esp + 0xBC) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 8)); /* fadd dword ptr [ebx + 8] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x20);
    MEM32(esp + 0xC0) = ecx;

loc_00036D7A: ;
    eax = esp + 0x38;
    ebx = esp + 0x88;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00036D8Au); RECOMP_ABI_CALL_POP(0x00070480u, sub_00070480, 0u); /* call 0x00070480 */

loc_00036D8A: ;
    goto loc_00036D98;

loc_00036D8C: ;
    eax = MEM32(ebx + 0x28);
    ecx = esp + 0x38;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00036D98u); RECOMP_ABI_CALL_POP(0x00070600u, sub_00070600, 0u); /* call 0x00070600 */

loc_00036D98: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (CMP_NE(_fa, _fb)) goto loc_00036EDD; /* jne: not equal / not zero */

loc_00036DA0: ;
    edx = MEM32(esp + 0x14);
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_00036DA6: ;
    eax = MEM32(esp + 0xC);
    esi = MEM32(esp + 0x10);
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, esi (32-bit) */
    _cf = (int)(_fa < _fb);
    MEM32(esp + 0xC) = eax;
    if (CMP_B(_fa, _fb)) goto loc_00036C50; /* jb: below (unsigned <) */

loc_00036DBB: ;
    goto loc_00036ED1;

loc_00036DC0: ;
    ebx = ZX16(LO16(edi));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebx (32-bit) */
    _cf = (int)(_fa < _fb);
    MEM32(esp + 0x10) = ebx;
    if (CMP_AE(_fa, _fb)) goto loc_00036ED1; /* jae: above or equal (unsigned >=) */

loc_00036DCF: ;
    /* nop */

loc_00036DD0: ;
    RECOMP_BACKEDGE();
    eax = ZX8(MEM8(esp + 0xC));
    esi = MEM32(edx + 0x24);
    esi = MEM32(esi + 0x18);
    edi = MEM32(esi + eax * 4);
    esi = MEM32(edi + 4);
    eax = esi;
    _cf = (int)(((eax) >> 9) & 1);
    eax = eax >> 10;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (TEST_Z(_fa, _fb)) goto loc_00036EC0; /* je: equal / zero */

loc_00036DEE: ;
    eax = MEM32(edi + 0xC);
    eax = ZX16(MEM16(eax + 4));
    _fb = (uint32_t)(MEM32(esp + 0x28)) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    _cf = (int)((uint32_t)(eax) < (uint32_t)(MEM32(esp + 0x28)));
    eax = eax - MEM32(esp + 0x28);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _cf = (int)((eax) != 0);
    eax = (uint32_t)(-(int32_t)eax);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* neg result */
    eax = _cf ? 0xFFFFFFFF : 0; /* sbb self (CF extend) */
    _fb = 0; /* sbb self: OF clear */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sbb result */
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    _cf = (int)(_fa < _fb);
    if (CMP_EQ(_fa, _fb)) goto loc_00036EC0; /* je: equal / zero */

loc_00036E06: ;
    ebx = MEM32(edx + 0x28);
    ecx = esi;
    _cf = (int)(((ecx) >> 29) & 1);
    ecx = ecx >> 30;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (TEST_Z(_fa, _fb)) goto loc_00036EDD; /* je: equal / zero */

loc_00036E17: ;
    esi = MEM32(edi + 0x28);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(esi) + (uint64_t)(0x30)) >> 32) & 1);
    esi = esi + 0x30;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = esi;
    eax = esp + 0x88;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00036E2Bu); RECOMP_ABI_CALL_POP(0x000479C0u, sub_000479C0, 0u); /* call 0x000479C0 */

loc_00036E2B: ;
    eax = MEM32(esi + 0x44);
    edx = MEM32(esi + 0x40);
    ecx = MEM32(esi + 0x48);
    MEM32(esp + 0xCC) = eax;
    SET_LO8(eax, MEM8(edi + 4));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    MEM32(esp + 0xC8) = edx;
    MEM32(esp + 0xD0) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_00036EA4; /* je: equal / zero */

loc_00036E50: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 2 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    edi = MEM32(edi + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_00036E5A; /* je: equal / zero */

loc_00036E57: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(edi) + (uint64_t)(0x30)) >> 32) & 1);
    edi = edi + 0x30;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_00036E5A: ;
    fp_push(MEMF(esp + 0xB8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi)); /* fadd dword ptr [edi] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x18);
    fp_push(MEMF(esp + 0xBC)); /* fld float */
    MEM32(esp + 0xB8) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 4)); /* fadd dword ptr [edi + 4] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x1C);
    fp_push(MEMF(esp + 0xC0)); /* fld float */
    MEM32(esp + 0xBC) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 8)); /* fadd dword ptr [edi + 8] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x20);
    MEM32(esp + 0xC0) = ecx;

loc_00036EA4: ;
    eax = ebx;
    ecx = esp + 0x88;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00036EB2u); RECOMP_ABI_CALL_POP(0x00070600u, sub_00070600, 0u); /* call 0x00070600 */

loc_00036EB2: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (CMP_NE(_fa, _fb)) goto loc_00036EDD; /* jne: not equal / not zero */

loc_00036EB6: ;
    edx = MEM32(esp + 0x14);
    ebx = MEM32(esp + 0x10);
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_00036EC0: ;
    esi = MEM32(esp + 0xC);
    esi++;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, ebx (32-bit) */
    _cf = (int)(_fa < _fb);
    MEM32(esp + 0xC) = esi;
    if (CMP_B(_fa, _fb)) goto loc_00036DD0; /* jb: below (unsigned <) */

loc_00036ED1: ;
    eax = MEM32(ebp + 8);

loc_00036ED4: ;
    _cf = 0; /* logical op clears CF */
    eax = eax | 0x10000000;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM32(esp + 0x24) = eax;

loc_00036EDD: ;
    eax = MEM32(esp + 0x24);
    ecx = MEM32(esp + 0xC);
    _cf = 0; /* logical op clears CF */
    eax = eax & 0xFBFFFF00u;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _cf = 0; /* logical op clears CF */
    ecx = ecx & 0xFF;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _cf = 0; /* logical op clears CF */
    eax = eax | ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */

loc_00036EF2: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00036F00
 * Original: 0x00036F00 - 0x0003729A (922 bytes, 250 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: standard_frame
 */
void sub_00036F00(void)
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

loc_00036F00: ;
    PUSH32(esp, ebp);
    ebp = esp;
    g_ebp = ebp; /* publish frame for frameless callees */
    g_seh_ebp = ebp;
    esp = esp & 0xFFFFFFF8u;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fb = (uint32_t)(0xD4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0xD4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = ZX8(MEM8(ebp + 0xC));
    ecx = MEM32(0x22A6C4);
    edx = MEM32(ecx + 0x14);
    ecx = MEM32(ebp + 8);
    PUSH32(esp, ebx);
    SET_LO8(ebx, MEM8(edx + 8));
    PUSH32(esp, esi);
    esi = 0x3F800000;
    MEM32(esp + 0x28) = eax;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ebx), 1 (8-bit) */
    MEM32(esp + 0x64) = esi;
    MEM32(esp + 0x50) = esi;
    MEM32(esp + 0x3C) = esi;
    MEM32(esp + 0x78) = esi;
    esi = eax;
    MEM32(esp + 0xC) = eax;
    PUSH32(esp, edi);
    MEM32(esp + 0x1C) = edx;
    MEM32(esp + 0x30) = ecx;
    MEM32(esp + 0x78) = eax;
    MEM32(esp + 0x74) = eax;
    MEM32(esp + 0x70) = eax;
    MEM32(esp + 0x64) = eax;
    MEM32(esp + 0x60) = eax;
    MEM32(esp + 0x58) = eax;
    MEM32(esp + 0x50) = eax;
    MEM32(esp + 0x48) = eax;
    MEM32(esp + 0x44) = eax;
    MEM32(esp + 0x6C) = eax;
    MEM32(esp + 0x5C) = eax;
    MEM32(esp + 0x4C) = eax;
    MEM32(esp + 0x14) = eax;
    MEM32(esp + 0x80) = eax;
    MEM32(esp + 0x84) = esi;
    MEM32(esp + 0x88) = esi;
    MEM32(esp + 0x10) = eax;
    if (TEST_Z(_fa, _fb)) goto loc_00037274; /* je: equal / zero */

loc_00036FA1: ;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x10000000) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test ecx, 0x10000000 (32-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00036FB2; /* je: equal / zero */

loc_00036FA9: ;
    eax = ecx;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; return; /* ret */

loc_00036FB2: ;
    edi = MEM32(edx + 0x24);
    SET_LO16(edi, MEM16(edi + 0x1E));
    ebx = MEM32(edx + 4);
    esi = ecx;
    ecx = ecx >> 26;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = ~ecx;
    esi = esi & 0xFF;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ecx = ecx & 1;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + esi;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esi = ZX16(LO16(edi));
    ebx = ebx >> 30;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ebx), 1 (8-bit) */
    MEM32(esp + 0x10) = ecx;
    MEM32(esp + 0x18) = esi;
    if (TEST_Z(_fa, _fb)) goto loc_00037169; /* je: equal / zero */

loc_00036FE5: ;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, esi (32-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00037271; /* jae: above or equal (unsigned >=) */

loc_00036FED: ;
    /* nop */

loc_00036FF0: ;
    RECOMP_BACKEDGE();
    ecx = ZX8(MEM8(esp + 0x10));
    esi = MEM32(edx + 0x24);
    esi = MEM32(esi + 0x18);
    ebx = MEM32(esi + ecx * 4);
    ecx = MEM32(ebx + 4);
    ecx = ecx >> 10;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003714F; /* je: equal / zero */

loc_0003700D: ;
    ecx = MEM32(ebx + 0xC);
    MEM32(esp + 0x14) = edx;
    SET_LO8(edx, MEM8(esp + 0x2C));
    _fa = (uint32_t)(MEM8(ecx + 1)) & 0xFFu; _fb = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ecx + 1), LO8(edx) (8-bit) */
    edx = MEM32(esp + 0x14);
    SET_LO8(ecx, (TEST_NZ(_fa, _fb)) ? 1 : 0); /* setne */
    ecx = ZX8(LO8(ecx));
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, eax (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0003714F; /* je: equal / zero */

loc_0003702D: ;
    esi = MEM32(edx + 0x28);
    SET_LO8(eax, MEM8(edx + 4));
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x30;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    ecx = 0x13;
    edi = esp + 0x40;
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
    if (TEST_Z(_fa, _fb)) goto loc_00037087; /* je: equal / zero */

loc_00037045: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 2 (8-bit) */
    edx = MEM32(edx + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_0003704F; /* je: equal / zero */

loc_0003704C: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 0x30;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_0003704F: ;
    fp_push(MEMF(esp + 0x70)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edx)); /* fadd dword ptr [edx] */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x74)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edx + 4)); /* fadd dword ptr [edx + 4] */
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x38);
    fp_push(MEMF(esp + 0x78)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edx + 8)); /* fadd dword ptr [edx + 8] */
    edx = MEM32(esp + 0x34);
    MEM32(esp + 0x70) = edx;
    MEM32(esp + 0x74) = eax;
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x3C);
    MEM32(esp + 0x78) = ecx;

loc_00037087: ;
    edx = MEM32(ebx + 4);
    edx = edx >> 30;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00037135; /* je: equal / zero */

loc_00037096: ;
    esi = MEM32(ebx + 0x28);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x30;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = esi;
    eax = esp + 0x90;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000370AAu); RECOMP_ABI_CALL_POP(0x000479C0u, sub_000479C0, 0u); /* call 0x000479C0 */

loc_000370AA: ;
    eax = MEM32(esi + 0x40);
    ecx = MEM32(esi + 0x44);
    edx = MEM32(esi + 0x48);
    MEM32(esp + 0xD0) = eax;
    SET_LO8(eax, MEM8(ebx + 4));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0xD4) = ecx;
    MEM32(esp + 0xD8) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_00037123; /* je: equal / zero */

loc_000370CF: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 2 (8-bit) */
    ebx = MEM32(ebx + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_000370D9; /* je: equal / zero */

loc_000370D6: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + 0x30;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000370D9: ;
    fp_push(MEMF(esp + 0xC0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx)); /* fadd dword ptr [ebx] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x20);
    fp_push(MEMF(esp + 0xC4)); /* fld float */
    MEM32(esp + 0xC0) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 4)); /* fadd dword ptr [ebx + 4] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x24);
    fp_push(MEMF(esp + 0xC8)); /* fld float */
    MEM32(esp + 0xC4) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 8)); /* fadd dword ptr [ebx + 8] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x28);
    MEM32(esp + 0xC8) = edx;

loc_00037123: ;
    eax = esp + 0x40;
    ebx = esp + 0x90;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00037133u); RECOMP_ABI_CALL_POP(0x00070480u, sub_00070480, 0u); /* call 0x00070480 */

loc_00037133: ;
    goto loc_00037141;

loc_00037135: ;
    eax = MEM32(ebx + 0x28);
    ecx = esp + 0x40;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00037141u); RECOMP_ABI_CALL_POP(0x00070600u, sub_00070600, 0u); /* call 0x00070600 */

loc_00037141: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0003727E; /* jne: not equal / not zero */

loc_00037149: ;
    edx = MEM32(esp + 0x1C);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_0003714F: ;
    ecx = MEM32(esp + 0x10);
    esi = MEM32(esp + 0x18);
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, esi (32-bit) */
    MEM32(esp + 0x10) = ecx;
    if (CMP_B(_fa, _fb)) goto loc_00036FF0; /* jb: below (unsigned <) */

loc_00037164: ;
    goto loc_00037271;

loc_00037169: ;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, esi (32-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00037271; /* jae: above or equal (unsigned >=) */

loc_00037171: ;
    RECOMP_BACKEDGE();
    ecx = ZX8(MEM8(esp + 0x10));
    esi = MEM32(edx + 0x24);
    esi = MEM32(esi + 0x18);
    edi = MEM32(esi + ecx * 4);
    ecx = MEM32(edi + 4);
    ebx = ecx;
    ebx = ebx >> 10;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ebx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003725C; /* je: equal / zero */

loc_00037190: ;
    esi = MEM32(edi + 0xC);
    SET_LO8(ebx, MEM8(esp + 0x2C));
    _fa = (uint32_t)(MEM8(esi + 1)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(esi + 1), LO8(ebx) (8-bit) */
    SET_LO8(ebx, (TEST_NZ(_fa, _fb)) ? 1 : 0); /* setne */
    esi = ZX8(LO8(ebx));
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, eax (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0003725C; /* je: equal / zero */

loc_000371A8: ;
    ebx = MEM32(edx + 0x28);
    ecx = ecx >> 30;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003727E; /* je: equal / zero */

loc_000371B7: ;
    esi = MEM32(edi + 0x28);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x30;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = esi;
    eax = esp + 0x90;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000371CBu); RECOMP_ABI_CALL_POP(0x000479C0u, sub_000479C0, 0u); /* call 0x000479C0 */

loc_000371CB: ;
    eax = MEM32(esi + 0x44);
    edx = MEM32(esi + 0x40);
    ecx = MEM32(esi + 0x48);
    MEM32(esp + 0xD4) = eax;
    SET_LO8(eax, MEM8(edi + 4));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0xD0) = edx;
    MEM32(esp + 0xD8) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_00037244; /* je: equal / zero */

loc_000371F0: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 2 (8-bit) */
    edi = MEM32(edi + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_000371FA; /* je: equal / zero */

loc_000371F7: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 0x30;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000371FA: ;
    fp_push(MEMF(esp + 0xC0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi)); /* fadd dword ptr [edi] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x20);
    fp_push(MEMF(esp + 0xC4)); /* fld float */
    MEM32(esp + 0xC0) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 4)); /* fadd dword ptr [edi + 4] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x24);
    fp_push(MEMF(esp + 0xC8)); /* fld float */
    MEM32(esp + 0xC4) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 8)); /* fadd dword ptr [edi + 8] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x28);
    MEM32(esp + 0xC8) = ecx;

loc_00037244: ;
    eax = ebx;
    ecx = esp + 0x90;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00037252u); RECOMP_ABI_CALL_POP(0x00070600u, sub_00070600, 0u); /* call 0x00070600 */

loc_00037252: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0003727E; /* jne: not equal / not zero */

loc_00037256: ;
    edx = MEM32(esp + 0x1C);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_0003725C: ;
    ecx = MEM32(esp + 0x10);
    esi = MEM32(esp + 0x18);
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, esi (32-bit) */
    MEM32(esp + 0x10) = ecx;
    if (CMP_B(_fa, _fb)) goto loc_00037171; /* jb: below (unsigned <) */

loc_00037271: ;
    ecx = MEM32(ebp + 8);

loc_00037274: ;
    ecx = ecx | 0x10000000;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM32(esp + 0x30) = ecx;

loc_0003727E: ;
    eax = MEM32(esp + 0x30);
    ecx = MEM32(esp + 0x10);
    POP32(esp, edi);
    eax = eax & 0xFBFFFF00u;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ecx = ecx & 0xFF;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    POP32(esp, esi);
    eax = eax | ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000372A0
 * Original: 0x000372A0 - 0x00037684 (996 bytes, 284 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: standard_frame
 */
void sub_000372A0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* prologue saves caller's frame */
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

loc_000372A0: ;
    PUSH32(esp, ebp);
    ebp = esp;
    g_ebp = ebp; /* publish frame for frameless callees */
    g_seh_ebp = ebp;
    _cf = 0; /* logical op clears CF */
    esp = esp & 0xFFFFFFF8u;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fb = (uint32_t)(0xCC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    _cf = (int)((uint32_t)(esp) < (uint32_t)(0xCC));
    esp = esp - 0xCC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = ZX8(LO8(eax));
    ecx = ZX8(LO8(ecx));
    MEM32(esp + 0x1C) = eax;
    eax = 0x3F800000;
    MEM32(esp + 0x18) = ecx;
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edx = ecx;
    MEM32(esp + 0x54) = eax;
    MEM32(esp + 0x40) = eax;
    MEM32(esp + 0x2C) = eax;
    MEM32(esp + 0x68) = eax;
    eax = ecx;
    PUSH32(esp, ebx);
    MEM32(esp + 0x74) = edx;
    edx = MEM32(ebp + 0xC);
    PUSH32(esp, esi);
    esi = MEM32(ebp + 8);
    MEM32(esp + 0x7C) = eax;
    _fa = (uint32_t)(MEM8(edx + 8)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edx + 8), 1 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    MEM32(esp + 8) = ecx;
    PUSH32(esp, edi);
    MEM32(esp + 0x20) = esi;
    MEM32(esp + 0x70) = ecx;
    MEM32(esp + 0x6C) = ecx;
    MEM32(esp + 0x68) = ecx;
    MEM32(esp + 0x5C) = ecx;
    MEM32(esp + 0x58) = ecx;
    MEM32(esp + 0x50) = ecx;
    MEM32(esp + 0x48) = ecx;
    MEM32(esp + 0x40) = ecx;
    MEM32(esp + 0x3C) = ecx;
    MEM32(esp + 0x64) = ecx;
    MEM32(esp + 0x54) = ecx;
    MEM32(esp + 0x44) = ecx;
    MEM32(esp + 0x10) = ecx;
    MEM32(esp + 0x78) = ecx;
    MEM32(esp + 0xC) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_0003765E; /* je: equal / zero */

loc_00037334: ;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0x10000000) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test esi, 0x10000000 (32-bit) */
    _cf = 0; /* nothing borrows from zero */
    eax = esi;
    if (TEST_NZ(_fa, _fb)) goto loc_0003767D; /* jne: not equal / not zero */

loc_00037342: ;
    ebx = MEM32(edx + 4);
    _cf = (int)(((eax) >> 25) & 1);
    eax = eax >> 26;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = esi;
    esi = MEM32(edx + 0x24);
    SET_LO16(esi, MEM16(esi + 0x1E));
    eax = ~eax;
    _cf = 0; /* logical op clears CF */
    ecx = ecx & 0xFF;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _cf = 0; /* logical op clears CF */
    eax = eax & 1;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _cf = (int)(((ebx) >> 29) & 1);
    ebx = ebx >> 30;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(eax) + (uint64_t)(ecx)) >> 32) & 1);
    eax = eax + ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ebx), 1 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    MEM32(esp + 0xC) = eax;
    if (TEST_Z(_fa, _fb)) goto loc_0003751B; /* je: equal / zero */

loc_0003736E: ;
    ecx = ZX16(LO16(esi));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    _cf = (int)(_fa < _fb);
    MEM32(esp + 0x10) = ecx;
    if (CMP_AE(_fa, _fb)) goto loc_0003765B; /* jae: above or equal (unsigned >=) */

loc_0003737D: ;
    /* nop */

loc_00037380: ;
    RECOMP_BACKEDGE();
    ecx = ZX8(MEM8(esp + 0xC));
    eax = MEM32(edx + 0x24);
    eax = MEM32(eax + 0x18);
    ebx = MEM32(eax + ecx * 4);
    ecx = MEM32(ebx + 4);
    _cf = (int)(((ecx) >> 9) & 1);
    ecx = ecx >> 10;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (TEST_Z(_fa, _fb)) goto loc_00037501; /* je: equal / zero */

loc_0003739D: ;
    eax = MEM32(ebx + 0xC);
    SET_LO8(ecx, MEM8(esp + 0x24));
    _fa = (uint32_t)(MEM8(eax + 6)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(eax + 6), LO8(ecx) (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (TEST_Z(_fa, _fb)) goto loc_00037501; /* je: equal / zero */

loc_000373AD: ;
    ecx = ZX8(MEM8(eax));
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000373D0; /* je: equal / zero */

loc_000373B3: ;
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000373C1; /* je: equal / zero */

loc_000373B6: ;
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000373BD; /* je: equal / zero */

loc_000373B9: ;
    _cf = 0; /* xor clears CF */
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    goto loc_000373D2;

loc_000373BD: ;
    SET_LO8(eax, 2);
    goto loc_000373D2;

loc_000373C1: ;
    SET_LO8(eax, MEM8(eax + 1));
    _cf = 0; /* logical op clears CF */
    SET_LO8(eax, LO8(eax) & 0x80);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    _cf = (int)((LO8(eax)) != 0);
    SET_LO8(eax, (uint32_t)(-(int32_t)LO8(eax)));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* neg result */
    SET_LO8(eax, _cf ? 0xFFFFFFFF : 0); /* sbb self (CF extend) */
    _fb = 0; /* sbb self: OF clear */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* sbb result */
    _cf = 0; /* logical op clears CF */
    SET_LO8(eax, LO8(eax) & 4);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    _fb = (uint32_t)(4) & 0xFFu; _fbs = (int32_t)(int8_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(LO8(eax)) + (uint64_t)(4)) >> 8) & 1);
    SET_LO8(eax, LO8(eax) + 4);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* add result */
    goto loc_000373D2;

loc_000373D0: ;
    SET_LO8(eax, 1);

loc_000373D2: ;
    ecx = ZX8(MEM8(esp + 0x28));
    eax = ZX8(LO8(eax));
    _cf = 0; /* logical op clears CF */
    eax = eax & ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    if ((_fa == 0)) goto loc_00037501; /* je: equal / zero */

loc_000373E2: ;
    esi = MEM32(edx + 0x28);
    SET_LO8(eax, MEM8(edx + 4));
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(esi) + (uint64_t)(0x30)) >> 32) & 1);
    esi = esi + 0x30;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    ecx = 0x13;
    edi = esp + 0x38;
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
    if (TEST_Z(_fa, _fb)) goto loc_0003743C; /* je: equal / zero */

loc_000373FA: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 2 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    eax = MEM32(edx + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_00037404; /* je: equal / zero */

loc_00037401: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(eax) + (uint64_t)(0x30)) >> 32) & 1);
    eax = eax + 0x30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_00037404: ;
    fp_push(MEMF(esp + 0x68)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax)); /* fadd dword ptr [eax] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x2C);
    fp_push(MEMF(esp + 0x6C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 4)); /* fadd dword ptr [eax + 4] */
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x70)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 8)); /* fadd dword ptr [eax + 8] */
    eax = MEM32(esp + 0x30);
    MEM32(esp + 0x68) = edx;
    MEM32(esp + 0x6C) = eax;
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x34);
    MEM32(esp + 0x70) = ecx;

loc_0003743C: ;
    edx = MEM32(ebx + 4);
    _cf = (int)(((edx) >> 29) & 1);
    edx = edx >> 30;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (TEST_Z(_fa, _fb)) goto loc_000374EA; /* je: equal / zero */

loc_0003744B: ;
    esi = MEM32(ebx + 0x28);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(esi) + (uint64_t)(0x30)) >> 32) & 1);
    esi = esi + 0x30;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = esi;
    eax = esp + 0x88;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0003745Fu); RECOMP_ABI_CALL_POP(0x000479C0u, sub_000479C0, 0u); /* call 0x000479C0 */

loc_0003745F: ;
    eax = MEM32(esi + 0x40);
    ecx = MEM32(esi + 0x44);
    edx = MEM32(esi + 0x48);
    MEM32(esp + 0xC8) = eax;
    SET_LO8(eax, MEM8(ebx + 4));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    MEM32(esp + 0xCC) = ecx;
    MEM32(esp + 0xD0) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_000374D8; /* je: equal / zero */

loc_00037484: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 2 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    ebx = MEM32(ebx + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_0003748E; /* je: equal / zero */

loc_0003748B: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(ebx) + (uint64_t)(0x30)) >> 32) & 1);
    ebx = ebx + 0x30;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_0003748E: ;
    fp_push(MEMF(esp + 0xB8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx)); /* fadd dword ptr [ebx] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x14);
    fp_push(MEMF(esp + 0xBC)); /* fld float */
    MEM32(esp + 0xB8) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 4)); /* fadd dword ptr [ebx + 4] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x18);
    fp_push(MEMF(esp + 0xC0)); /* fld float */
    MEM32(esp + 0xBC) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 8)); /* fadd dword ptr [ebx + 8] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1C);
    MEM32(esp + 0xC0) = edx;

loc_000374D8: ;
    eax = esp + 0x38;
    ebx = esp + 0x88;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000374E8u); RECOMP_ABI_CALL_POP(0x00070480u, sub_00070480, 0u); /* call 0x00070480 */

loc_000374E8: ;
    goto loc_000374F6;

loc_000374EA: ;
    eax = MEM32(ebx + 0x28);
    ecx = esp + 0x38;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000374F6u); RECOMP_ABI_CALL_POP(0x00070600u, sub_00070600, 0u); /* call 0x00070600 */

loc_000374F6: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (CMP_NE(_fa, _fb)) goto loc_00037668; /* jne: not equal / not zero */

loc_000374FE: ;
    edx = MEM32(ebp + 0xC);

loc_00037501: ;
    eax = MEM32(esp + 0xC);
    ecx = MEM32(esp + 0x10);
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    _cf = (int)(_fa < _fb);
    MEM32(esp + 0xC) = eax;
    if (CMP_B(_fa, _fb)) goto loc_00037380; /* jb: below (unsigned <) */

loc_00037516: ;
    goto loc_0003765B;

loc_0003751B: ;
    ebx = ZX16(LO16(esi));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebx (32-bit) */
    _cf = (int)(_fa < _fb);
    MEM32(esp + 0x10) = ebx;
    if (CMP_AE(_fa, _fb)) goto loc_0003765B; /* jae: above or equal (unsigned >=) */

loc_0003752A: ;
    /* nop */

loc_00037530: ;
    RECOMP_BACKEDGE();
    eax = ZX8(MEM8(esp + 0xC));
    ecx = MEM32(edx + 0x24);
    ecx = MEM32(ecx + 0x18);
    edi = MEM32(ecx + eax * 4);
    esi = MEM32(edi + 4);
    eax = esi;
    _cf = (int)(((eax) >> 9) & 1);
    eax = eax >> 10;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (TEST_Z(_fa, _fb)) goto loc_0003764A; /* je: equal / zero */

loc_0003754E: ;
    eax = MEM32(edi + 0xC);
    SET_LO8(ecx, MEM8(esp + 0x24));
    _fa = (uint32_t)(MEM8(eax + 6)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(eax + 6), LO8(ecx) (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (TEST_Z(_fa, _fb)) goto loc_0003764A; /* je: equal / zero */

loc_0003755E: ;
    ecx = ZX8(MEM8(eax));
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_00037581; /* je: equal / zero */

loc_00037564: ;
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_00037572; /* je: equal / zero */

loc_00037567: ;
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_0003756E; /* je: equal / zero */

loc_0003756A: ;
    _cf = 0; /* xor clears CF */
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    goto loc_00037583;

loc_0003756E: ;
    SET_LO8(eax, 2);
    goto loc_00037583;

loc_00037572: ;
    SET_LO8(eax, MEM8(eax + 1));
    _cf = 0; /* logical op clears CF */
    SET_LO8(eax, LO8(eax) & 0x80);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    _cf = (int)((LO8(eax)) != 0);
    SET_LO8(eax, (uint32_t)(-(int32_t)LO8(eax)));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* neg result */
    SET_LO8(eax, _cf ? 0xFFFFFFFF : 0); /* sbb self (CF extend) */
    _fb = 0; /* sbb self: OF clear */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* sbb result */
    _cf = 0; /* logical op clears CF */
    SET_LO8(eax, LO8(eax) & 4);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    _fb = (uint32_t)(4) & 0xFFu; _fbs = (int32_t)(int8_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(LO8(eax)) + (uint64_t)(4)) >> 8) & 1);
    SET_LO8(eax, LO8(eax) + 4);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* add result */
    goto loc_00037583;

loc_00037581: ;
    SET_LO8(eax, 1);

loc_00037583: ;
    ecx = ZX8(MEM8(esp + 0x28));
    eax = ZX8(LO8(eax));
    _cf = 0; /* logical op clears CF */
    eax = eax & ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    if ((_fa == 0)) goto loc_0003764A; /* je: equal / zero */

loc_00037593: ;
    ebx = MEM32(edx + 0x28);
    edx = esi;
    _cf = (int)(((edx) >> 29) & 1);
    edx = edx >> 30;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (TEST_Z(_fa, _fb)) goto loc_00037668; /* je: equal / zero */

loc_000375A4: ;
    esi = MEM32(edi + 0x28);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(esi) + (uint64_t)(0x30)) >> 32) & 1);
    esi = esi + 0x30;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = esi;
    eax = esp + 0x88;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000375B8u); RECOMP_ABI_CALL_POP(0x000479C0u, sub_000479C0, 0u); /* call 0x000479C0 */

loc_000375B8: ;
    eax = MEM32(esi + 0x40);
    ecx = MEM32(esi + 0x44);
    edx = MEM32(esi + 0x48);
    MEM32(esp + 0xC8) = eax;
    SET_LO8(eax, MEM8(edi + 4));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    MEM32(esp + 0xCC) = ecx;
    MEM32(esp + 0xD0) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_00037631; /* je: equal / zero */

loc_000375DD: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 2 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    edi = MEM32(edi + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_000375E7; /* je: equal / zero */

loc_000375E4: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(edi) + (uint64_t)(0x30)) >> 32) & 1);
    edi = edi + 0x30;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000375E7: ;
    fp_push(MEMF(esp + 0xB8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi)); /* fadd dword ptr [edi] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x14);
    fp_push(MEMF(esp + 0xBC)); /* fld float */
    MEM32(esp + 0xB8) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 4)); /* fadd dword ptr [edi + 4] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x18);
    fp_push(MEMF(esp + 0xC0)); /* fld float */
    MEM32(esp + 0xBC) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 8)); /* fadd dword ptr [edi + 8] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1C);
    MEM32(esp + 0xC0) = edx;

loc_00037631: ;
    eax = ebx;
    ecx = esp + 0x88;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0003763Fu); RECOMP_ABI_CALL_POP(0x00070600u, sub_00070600, 0u); /* call 0x00070600 */

loc_0003763F: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (CMP_NE(_fa, _fb)) goto loc_00037668; /* jne: not equal / not zero */

loc_00037643: ;
    edx = MEM32(ebp + 0xC);
    ebx = MEM32(esp + 0x10);

loc_0003764A: ;
    eax = MEM32(esp + 0xC);
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebx (32-bit) */
    _cf = (int)(_fa < _fb);
    MEM32(esp + 0xC) = eax;
    if (CMP_B(_fa, _fb)) goto loc_00037530; /* jb: below (unsigned <) */

loc_0003765B: ;
    esi = MEM32(ebp + 8);

loc_0003765E: ;
    _cf = 0; /* logical op clears CF */
    esi = esi | 0x10000000;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM32(esp + 0x20) = esi;

loc_00037668: ;
    eax = MEM32(esp + 0x20);
    ecx = MEM32(esp + 0xC);
    _cf = 0; /* logical op clears CF */
    eax = eax & 0xFBFFFF00u;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _cf = 0; /* logical op clears CF */
    ecx = ecx & 0xFF;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _cf = 0; /* logical op clears CF */
    eax = eax | ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */

loc_0003767D: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00037690
 * Original: 0x00037690 - 0x000376AF (31 bytes, 10 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00037690(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00037690: ;
    eax = MEM32(0x22A6C4);
    eax = MEM32(eax + 0x14);
    ecx = MEM32(esp + 4);
    PUSH32(esp, eax);
    SET_LO8(eax, MEM8(esp + 0x10));
    PUSH32(esp, ecx);
    SET_LO8(ecx, MEM8(esp + 0x10));
    PUSH32(esp, 0x000376ABu); RECOMP_ABI_CALL_POP(0x000372A0u, sub_000372A0, 0u); /* call 0x000372A0 */

loc_000376AB: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000376B0
 * Original: 0x000376B0 - 0x0003B5D4 (16164 bytes, 3906 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000376B0(void)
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

loc_000376B0: ;
    SET_LO8(ecx, MEM8(esp + 0xC));
    _fb = (uint32_t)(0x698) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x698;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x6A0);
    PUSH32(esp, edi);
    edi = edx;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0x10000000) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test edi, 0x10000000 (32-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000376D8; /* je: equal / zero */

loc_000376CD: ;
    eax = edi;
    POP32(esp, edi);
    POP32(esp, ebp);
    _fb = (uint32_t)(0x698) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x698;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000376D8: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0x8000000) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test edi, 0x8000000 (32-bit) */
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    if (TEST_Z(_fa, _fb)) goto loc_00037785; /* je: equal / zero */

loc_000376E6: ;
    eax = MEM32(ebp + 0x24);
    edx = MEM32(eax + 0x10);
    esi = esp + 0x74;
    MEM32(esp + 0xC8) = edx;
    PUSH32(esp, 0x000376FCu); RECOMP_ABI_CALL_POP(0x000E9ED0u, sub_000E9ED0, 0u); /* call 0x000E9ED0 */

loc_000376FC: ;
    esi = MEM32(esp + 0x74);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00037758; /* je: equal / zero */

loc_00037704: ;
    RECOMP_BACKEDGE();
    SET_LO8(ecx, MEM8(esi + 2));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 5);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00037747; /* je: equal / zero */

loc_0003770F: ;
    ecx = MEM32(ebp + 0x24);
    edx = ZX16(MEM16(ecx + 0x16));
    ebx = 1;
    SET_LO8(ecx, LO8(eax));
    ebx = ebx << ((LO8(ecx)) & 31u);
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test ebx, edx (32-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00037740; /* je: equal / zero */

loc_00037723: ;
    ecx = ZX8(MEM8(esi + 4));
    edx = MEM32(0x2414B0);
    edx = MEM32(edx + ecx * 4 + 0x120);
    SET_LO8(ecx, MEM8(esp + 0x6B4));
    _fa = (uint32_t)(MEM8(edx + 8)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edx + 8), LO8(ecx) (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0003776A; /* jne: not equal / not zero */

loc_00037740: ;
    edx = MEM32(esp + 0xC8);

loc_00037747: ;
    esi = esp + 0x74;
    PUSH32(esp, 0x00037750u); RECOMP_ABI_CALL_POP(0x000E9F10u, sub_000E9F10, 0u); /* call 0x000E9F10 */

loc_00037750: ;
    esi = MEM32(esp + 0x74);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00037704; /* jne: not equal / not zero */

loc_00037758: ;
    POP32(esp, esi);
    POP32(esp, ebx);
    eax = edi;
    POP32(esp, edi);
    eax = eax | 0x10000000;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    POP32(esp, ebp);
    _fb = (uint32_t)(0x698) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x698;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_0003776A: ;
    eax = ZX8(LO8(eax));
    edx = eax;
    edx = edx | 0x200;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    edx = edx << 6;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = edx | eax;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    edx = edx << 14;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edi = edi & 0xF40000FFu;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    edi = edi | edx;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */

loc_00037785: ;
    _fa = (uint32_t)(MEM32(esp + 0x6B0)) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(esp + 0x6B0), 0xFFFFFFFFu (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00039D51; /* jne: not equal / not zero */

loc_00037793: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_HI8(eax, LO8(ecx));
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ecx = edi;
    SET_LO8(eax, MEM8(esp + 0x6B8));
    MEM32(esp + 0x13C) = eax;
    _fa = (uint32_t)(MEM8(ebp + 8)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 8), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00039D02; /* je: equal / zero */

loc_000377B3: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0x10000000) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test edi, 0x10000000 (32-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0003B59A; /* jne: not equal / not zero */

loc_000377BF: ;
    ebx = MEM32(ebp + 0x24);
    SET_LO16(edx, MEM16(ebx + 0x1E));
    eax = edi;
    eax = eax >> 26;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = ~eax;
    eax = eax & 1;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    edi = edi & 0xFF;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    esi = ZX16(LO16(edx));
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + edi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, esi (32-bit) */
    MEM32(esp + 0xC4) = eax;
    MEM32(esp + 0xC8) = esi;
    if (CMP_AE(_fa, _fb)) goto loc_00039CFB; /* jae: above or equal (unsigned >=) */

loc_000377F1: ;
    RECOMP_BACKEDGE();
    edx = ZX8(MEM8(esp + 0xC4));
    eax = MEM32(ebx + 0x18);
    edx = MEM32(eax + edx * 4);
    eax = MEM32(edx + 4);
    eax = eax >> 11;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x10) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_00039CE4; /* je: equal / zero */

loc_00037811: ;
    edx = MEM32(edx + 0x24);
    edx = MEM32(edx + 0x10);
    eax = ecx;
    eax = eax >> 14;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    SET_LO8(eax, LO8(eax) & 0x3F);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    MEM8(esp + 0x17) = LO8(eax);
    eax = ecx;
    eax = eax >> 8;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = ecx & 0xFFF000FFu;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    SET_LO8(eax, LO8(eax) & 0x3F);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x20000000) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test ecx, 0x20000000 (32-bit) */
    MEM32(esp + 0x74) = ecx;
    MEM32(esp + 0x12C) = edx;
    esi = esp + 0x78;
    if (TEST_Z(_fa, _fb)) goto loc_0003785F; /* je: equal / zero */

loc_00037846: ;
    ecx = ecx & 0xDFFFFFFFu;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    MEM32(esp + 0x74) = ecx;
    PUSH32(esp, 0x00037855u); RECOMP_ABI_CALL_POP(0x000E9ED0u, sub_000E9ED0, 0u); /* call 0x000E9ED0 */

loc_00037855: ;
    edi = MEM32(esp + 0x78);
    MEM8(esp + 0x16) = LO8(eax);
    goto loc_00037874;

loc_0003785F: ;
    PUSH32(esp, 0x00037864u); RECOMP_ABI_CALL_POP(0x000E9F10u, sub_000E9F10, 0u); /* call 0x000E9F10 */

loc_00037864: ;
    edi = MEM32(esp + 0x78);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    MEM8(esp + 0x16) = LO8(eax);
    if (CMP_EQ(_fa, _fb)) goto loc_00039CC6; /* je: equal / zero */

loc_00037874: ;
    eax = MEM32(ebx + 0x10);
    SET_LO8(ecx, MEM8(eax + 3));
    SET_LO8(edx, MEM8(esp + 0x17));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 3);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), LO8(ecx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00037889; /* jb: below (unsigned <) */

loc_00037885: ;
    ebp = 0; /* xor self */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    goto loc_00037894;

loc_00037889: ;
    edx = ZX8(MEM8(esp + 0x17));
    eax = MEM32(eax + 8);
    ebp = MEM32(eax + edx * 4);

loc_00037894: ;
    eax = MEM32(esp + 0x13C);
    eax = eax >> 8;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, 0 (32-bit) */
    MEM8(esp + 0x73) = LO8(eax);
    if (CMP_EQ(_fa, _fb)) goto loc_00039CC6; /* je: equal / zero */

loc_000378AA: ;
    /* nop */

loc_000378B0: ;
    RECOMP_BACKEDGE();
    SET_LO8(ecx, MEM8(ebp + 2));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 5);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00039C86; /* je: equal / zero */

loc_000378BF: ;
    SET_LO8(ecx, MEM8(esp + 0x17));
    edx = ZX16(MEM16(ebx + 0x16));
    eax = 1;
    eax = eax << ((LO8(ecx)) & 31u);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test eax, edx (32-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00039C86; /* je: equal / zero */

loc_000378D6: ;
    ecx = ZX8(MEM8(ebp + 4));
    edx = MEM32(0x2414B0);
    eax = MEM32(edx + ecx * 4 + 0x120);
    SET_LO8(ecx, MEM8(esp + 0x73));
    _fa = (uint32_t)(MEM8(eax + 8)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(eax + 8), LO8(ecx) (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00039C86; /* je: equal / zero */

loc_000378F4: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00039C50; /* je: equal / zero */

loc_000378FC: ;
    /* nop */

loc_00037900: ;
    RECOMP_BACKEDGE();
    SET_LO16(edx, MEM16(edi + 2));
    SET_LO8(eax, LO8(edx));
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 5);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00039C16; /* je: equal / zero */

loc_00037911: ;
    SET_LO8(ecx, MEM8(esp + 0x16));
    eax = 1;
    eax = eax << ((LO8(ecx)) & 31u);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = MEM32(esp + 0x10);
    ecx = MEM32(ecx + 0x24);
    ecx = ZX16(MEM16(ecx + 0x16));
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test ecx, eax (32-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00039C16; /* je: equal / zero */

loc_0003792F: ;
    eax = ZX8(MEM8(edi + 4));
    ecx = MEM32(0x2414B0);
    eax = MEM32(ecx + eax * 4 + 0x120);
    SET_LO8(ecx, MEM8(esp + 0x13C));
    _fa = (uint32_t)(MEM8(eax + 8)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(eax + 8), LO8(ecx) (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00039C16; /* je: equal / zero */

loc_00037950: ;
    SET_LO16(eax, MEM16(ebp + 2));
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003836B; /* je: equal / zero */

loc_0003795D: ;
    _fa = (uint32_t)(HI8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00037C3C; /* je: equal / zero */

loc_00037966: ;
    edx = ebp + 8;
    ecx = MEM32(edx);
    MEM32(esp + 0x18) = ecx;
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x1C) = ecx;
    MEM32(esp + 0x20) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_00037A35; /* je: equal / zero */

loc_00037988: ;
    eax = MEM32(esp + 0x6AC);
    SET_LO8(ebx, MEM8(ebp + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x228;
    PUSH32(esp, 0x000379A1u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_000379A1: ;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x228)); /* fmul dword ptr [esp + 0x228] */
    fp_push(MEMF(esp + 0x238)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x1C)); /* fmul dword ptr [esp + 0x1c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x248)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x258)); /* fadd dword ptr [esp + 0x258] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x23C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x1C)); /* fmul dword ptr [esp + 0x1c] */
    fp_push(MEMF(esp + 0x24C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x22C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x25C)); /* fadd dword ptr [esp + 0x25c] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x250)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_push(MEMF(esp + 0x240)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x230)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x260)); /* fadd dword ptr [esp + 0x260] */
    g_fp_stack[(g_fp_top + 2) & 7] = fp_top(); fp_pop(); /* fstp st(2) */
    fp_pop(); /* fstp st(0) */
    goto loc_00037A39;

loc_00037A35: ;
    fp_push(MEMF(esp + 0x20)); /* fld float */

loc_00037A39: ;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    ecx = MEM32(esp + 0x6AC);
    eax = MEM32(ecx + 0x10);
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    edx = MEM32(ebp + 0x14);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    MEM32(esp + 0x24) = edx;
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    eax = MEM32(ecx + 4);
    eax = eax >> 7;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    if (TEST_Z(_fa, _fb)) goto loc_00037ACB; /* je: equal / zero */

loc_00037AAD: ;
    ecx = MEM32(ecx + 0x1C);
    edx = MEM32(ecx);
    edx = edx >> 11;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00037ACB; /* je: equal / zero */

loc_00037ABA: ;
    fp_push(MEMF(esp + 0x24)); /* fld float */
    eax = MEM32(ecx + 0x58);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x164)); /* fmul dword ptr [eax + 0x164] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */

loc_00037ACB: ;
    ecx = edi + 8;
    edx = MEM32(ecx);
    eax = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x28) = edx;
    SET_LO8(edx, MEM8(edi + 2));
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 3);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    MEM32(esp + 0x2C) = eax;
    MEM32(esp + 0x30) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_00037B97; /* je: equal / zero */

loc_00037AF1: ;
    eax = MEM32(esp + 0x10);
    SET_LO8(ebx, MEM8(edi + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x2A8;
    PUSH32(esp, 0x00037B07u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00037B07: ;
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2A8)); /* fmul dword ptr [esp + 0x2a8] */
    fp_push(MEMF(esp + 0x2C8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x30)); /* fmul dword ptr [esp + 0x30] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x2B8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2C)); /* fmul dword ptr [esp + 0x2c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x2D8)); /* fadd dword ptr [esp + 0x2d8] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x2CC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x30)); /* fmul dword ptr [esp + 0x30] */
    fp_push(MEMF(esp + 0x2BC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2C)); /* fmul dword ptr [esp + 0x2c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x2AC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x2DC)); /* fadd dword ptr [esp + 0x2dc] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2C0)); /* fmul dword ptr [esp + 0x2c0] */
    fp_push(MEMF(esp + 0x2D0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x30)); /* fmul dword ptr [esp + 0x30] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x2B0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x2E0)); /* fadd dword ptr [esp + 0x2e0] */
    fp_st1() = fp_top(); fp_pop(); /* fstp st(1) */
    goto loc_00037B9B;

loc_00037B97: ;
    fp_push(MEMF(esp + 0x30)); /* fld float */

loc_00037B9B: ;
    fp_push(MEMF(esp + 0x28)); /* fld float */
    ecx = MEM32(esp + 0x10);
    eax = MEM32(ecx + 0x10);
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    edx = MEM32(edi + 0x14);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    MEM32(esp + 0x34) = edx;
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    eax = MEM32(ecx + 4);
    eax = eax >> 7;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    if (TEST_Z(_fa, _fb)) goto loc_00037C2A; /* je: equal / zero */

loc_00037C0C: ;
    ecx = MEM32(ecx + 0x1C);
    edx = MEM32(ecx);
    edx = edx >> 11;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00037C2A; /* je: equal / zero */

loc_00037C19: ;
    fp_push(MEMF(esp + 0x34)); /* fld float */
    eax = MEM32(ecx + 0x58);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x164)); /* fmul dword ptr [eax + 0x164] */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */

loc_00037C2A: ;
    esi = esp + 0x28;
    edi = esp + 0x18;
    PUSH32(esp, 0x00037C37u); RECOMP_ABI_CALL_POP(0x00069F30u, sub_00069F30, 0u); /* call 0x00069F30 */

loc_00037C37: ;
    goto loc_00039C0E;

loc_00037C3C: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(ecx, MEM16(edi + 2));
    ecx = ecx >> 9;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003805D; /* je: equal / zero */

loc_00037C4E: ;
    edx = ebp + 8;
    ecx = MEM32(edx);
    MEM32(esp + 0x18) = ecx;
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x1C) = ecx;
    MEM32(esp + 0x20) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_00037D19; /* je: equal / zero */

loc_00037C70: ;
    eax = MEM32(esp + 0x6AC);
    SET_LO8(ebx, MEM8(ebp + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x3E8;
    PUSH32(esp, 0x00037C89u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00037C89: ;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_push(MEMF(esp + 0x3F8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x1C)); /* fmul dword ptr [esp + 0x1c] */
    fp_push(MEMF(esp + 0x408)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x3E8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x18)); /* fmul dword ptr [esp + 0x18] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x418)); /* fadd dword ptr [esp + 0x418] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x3FC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x1C)); /* fmul dword ptr [esp + 0x1c] */
    fp_push(MEMF(esp + 0x40C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x3EC)); /* fmul dword ptr [esp + 0x3ec] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x41C)); /* fadd dword ptr [esp + 0x41c] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x410)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x400)); /* fmul dword ptr [esp + 0x400] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x3F0)); /* fmul dword ptr [esp + 0x3f0] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x420)); /* fadd dword ptr [esp + 0x420] */
    goto loc_00037D1D;

loc_00037D19: ;
    fp_push(MEMF(esp + 0x20)); /* fld float */

loc_00037D1D: ;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    ecx = MEM32(esp + 0x6AC);
    eax = MEM32(ecx + 0x10);
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    edx = MEM32(ebp + 0x14);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    MEM32(esp + 0x24) = edx;
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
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
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    if (TEST_Z(_fa, _fb)) goto loc_00037DAF; /* je: equal / zero */

loc_00037D91: ;
    ecx = MEM32(ecx + 0x1C);
    edx = MEM32(ecx);
    edx = edx >> 11;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00037DAF; /* je: equal / zero */

loc_00037D9E: ;
    fp_push(MEMF(esp + 0x24)); /* fld float */
    eax = MEM32(ecx + 0x58);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x164)); /* fmul dword ptr [eax + 0x164] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */

loc_00037DAF: ;
    fp_push(MEMF(edi + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 8)); /* fadd dword ptr [edi + 8] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0xAC) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0xC)); /* fadd dword ptr [edi + 0xc] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0xB0) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x10)); /* fadd dword ptr [edi + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0xB4) = (float)fp_top(); /* fst */
    fp_push(MEMF(edi + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xAC)); /* fsub dword ptr [esp + 0xac] */
    MEMF(esp + 0x1B8) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1B8);
    fp_push(MEMF(edi + 0x18)); /* fld float */
    MEM32(esp + 0x130) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xB0)); /* fsub dword ptr [esp + 0xb0] */
    SET_LO8(ecx, MEM8(edi + 2));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 3);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    MEMF(esp + 0x1BC) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1BC);
    fp_push(MEMF(edi + 0x1C)); /* fld float */
    MEM32(esp + 0x134) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    MEMF(esp + 0x1C0) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x1C0);
    MEM32(esp + 0x138) = eax;
    if (TEST_Z(_fa, _fb)) goto loc_00037F11; /* je: equal / zero */

loc_00037E4F: ;
    edx = MEM32(esp + 0x10);
    fp_pop(); /* fstp st(0) */
    SET_LO8(ebx, MEM8(edi + 6));
    eax = MEM32(edx + 0x14);
    esi = esp + 0x328;
    PUSH32(esp, 0x00037E67u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00037E67: ;
    fp_push(MEMF(esp + 0xAC)); /* fld float */
    fp_push(MEMF(esp + 0xB0)); /* fld float */
    fp_push(MEMF(esp + 0x328)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xAC)); /* fmul dword ptr [esp + 0xac] */
    fp_push(MEMF(esp + 0x348)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xB4)); /* fmul dword ptr [esp + 0xb4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x338)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xB0)); /* fmul dword ptr [esp + 0xb0] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x358)); /* fadd dword ptr [esp + 0x358] */
    MEMF(esp + 0xAC) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x32C)); /* fmul dword ptr [esp + 0x32c] */
    fp_push(MEMF(esp + 0x34C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xB4)); /* fmul dword ptr [esp + 0xb4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x33C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xB0)); /* fmul dword ptr [esp + 0xb0] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x35C)); /* fadd dword ptr [esp + 0x35c] */
    MEMF(esp + 0xB0) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x340)); /* fmul dword ptr [esp + 0x340] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x330)); /* fmul dword ptr [esp + 0x330] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x350)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xB4)); /* fmul dword ptr [esp + 0xb4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x360)); /* fadd dword ptr [esp + 0x360] */

loc_00037F11: ;
    fp_push(MEMF(esp + 0xAC)); /* fld float */
    eax = MEM32(esp + 0x10);
    eax = MEM32(eax + 0x10);
    fp_push(MEMF(esp + 0xB0)); /* fld float */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0xB0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0xAC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0xAC) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0xB0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0xB0) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    fp_push(MEMF(esp + 0x130)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xAC)); /* fadd dword ptr [esp + 0xac] */
    MEMF(esp + 0x1D0) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1D0);
    fp_push(MEMF(esp + 0x134)); /* fld float */
    MEM32(esp + 0xF0) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xB0)); /* fadd dword ptr [esp + 0xb0] */
    MEMF(esp + 0x1D4) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1D4);
    fp_push(MEMF(esp + 0x138)); /* fld float */
    MEM32(esp + 0xF4) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0x1D8) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x1D8);
    fp_push(MEMF(esp + 0xAC)); /* fld float */
    MEM32(esp + 0xF8) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x130)); /* fsub dword ptr [esp + 0x130] */
    MEMF(esp + 0x1E8) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1E8);
    fp_push(MEMF(esp + 0xB0)); /* fld float */
    MEM32(esp + 0xE4) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x134)); /* fsub dword ptr [esp + 0x134] */
    ecx = esp + 0x18;
    MEMF(esp + 0x1EC) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1EC);
    MEM32(esp + 0xE8) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x138)); /* fsub dword ptr [esp + 0x138] */
    edx = esp + 0xE4;
    MEMF(esp + 0x1F0) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x1F0);
    MEM32(esp + 0xEC) = eax;
    PUSH32(esp, 0x00038058u); RECOMP_ABI_CALL_POP(0x000696A0u, sub_000696A0, 0u); /* call 0x000696A0 */

loc_00038058: ;
    goto loc_00039C0E;

loc_0003805D: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(ecx, MEM16(edi + 2));
    ecx = ecx >> 12;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00039C16; /* je: equal / zero */

loc_0003806F: ;
    edx = ebp + 8;
    ecx = MEM32(edx);
    MEM32(esp + 0x18) = ecx;
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x1C) = ecx;
    MEM32(esp + 0x20) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_00038138; /* je: equal / zero */

loc_00038091: ;
    eax = MEM32(esp + 0x6AC);
    SET_LO8(ebx, MEM8(ebp + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x468;
    PUSH32(esp, 0x000380AAu); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_000380AA: ;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_push(MEMF(esp + 0x478)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x1C)); /* fmul dword ptr [esp + 0x1c] */
    fp_push(MEMF(esp + 0x488)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x468)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x18)); /* fmul dword ptr [esp + 0x18] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x498)); /* fadd dword ptr [esp + 0x498] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x47C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x1C)); /* fmul dword ptr [esp + 0x1c] */
    fp_push(MEMF(esp + 0x48C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x46C)); /* fmul dword ptr [esp + 0x46c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x49C)); /* fadd dword ptr [esp + 0x49c] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x480)); /* fmul dword ptr [esp + 0x480] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x470)); /* fmul dword ptr [esp + 0x470] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x490)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x4A0)); /* fadd dword ptr [esp + 0x4a0] */
    goto loc_0003813C;

loc_00038138: ;
    fp_push(MEMF(esp + 0x20)); /* fld float */

loc_0003813C: ;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    ecx = MEM32(esp + 0x6AC);
    eax = MEM32(ecx + 0x10);
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    edx = MEM32(ebp + 0x14);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    MEM32(esp + 0x24) = edx;
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    eax = MEM32(ecx + 4);
    eax = eax >> 7;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    if (TEST_Z(_fa, _fb)) goto loc_000381CE; /* je: equal / zero */

loc_000381B0: ;
    ecx = MEM32(ecx + 0x1C);
    edx = MEM32(ecx);
    edx = edx >> 11;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000381CE; /* je: equal / zero */

loc_000381BD: ;
    fp_push(MEMF(esp + 0x24)); /* fld float */
    eax = MEM32(ecx + 0x58);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x164)); /* fmul dword ptr [eax + 0x164] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */

loc_000381CE: ;
    SET_LO16(eax, MEM16(edi + 2));
    SET_LO8(ecx, LO8(eax));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 6);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003823D; /* je: equal / zero */

loc_000381DC: ;
    edx = edi + 8;
    eax = MEM32(edx);
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    MEM32(esp + 0x38) = eax;
    eax = edi + 0x14;
    MEM32(esp + 0x3C) = ecx;
    ecx = MEM32(eax);
    MEM32(esp + 0x40) = edx;
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x4C) = eax;
    eax = MEM32(esp + 0x10);
    MEM32(esp + 0x48) = edx;
    edx = MEM32(eax + 4);
    MEM32(esp + 0x44) = ecx;
    ecx = MEM32(edi + 0x20);
    edx = edx >> 7;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    MEM32(esp + 0x50) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_00038359; /* je: equal / zero */

loc_00038224: ;
    eax = MEM32(eax + 0x1C);
    ecx = MEM32(eax);
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00038359; /* je: equal / zero */

loc_00038235: ;
    edx = MEM32(eax + 0x58);
    goto loc_0003834B;

loc_0003823D: ;
    ecx = edi + 8;
    edx = MEM32(ecx);
    MEM32(esp + 0x38) = edx;
    edx = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x3C) = edx;
    edx = edi + 0x14;
    MEM32(esp + 0x40) = ecx;
    ecx = MEM32(edx);
    MEM32(esp + 0x44) = ecx;
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x48) = ecx;
    MEM32(esp + 0x4C) = edx;
    if (TEST_NZ(_fa, _fb)) goto loc_00038278; /* jne: not equal / not zero */

loc_00038272: ;
    _fa = (uint32_t)(MEM8(edi + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000382B9; /* je: equal / zero */

loc_00038278: ;
    eax = MEM32(esp + 0x10);
    SET_LO8(ebx, MEM8(edi + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x528;
    PUSH32(esp, 0x0003828Eu); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0003828E: ;
    eax = esi;
    ecx = esp + 0x38;
    PUSH32(esp, 0x00038299u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00038299: ;
    _fa = (uint32_t)(MEM8(edi + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000382B9; /* je: equal / zero */

loc_0003829F: ;
    ecx = MEM32(esp + 0x10);
    SET_LO8(ebx, MEM8(edi + 7));
    eax = MEM32(ecx + 0x14);
    PUSH32(esp, 0x000382AEu); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_000382AE: ;
    eax = esi;
    ecx = esp + 0x44;
    PUSH32(esp, 0x000382B9u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_000382B9: ;
    fp_push(MEMF(esp + 0x38)); /* fld float */
    esi = MEM32(esp + 0x10);
    eax = MEM32(esi + 0x10);
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    ecx = esp + 0x44;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x38)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    MEMF(esp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x0003832Au); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003832A: ;
    eax = MEM32(esi + 4);
    edx = MEM32(edi + 0x20);
    eax = eax >> 7;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x50) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_00038359; /* je: equal / zero */

loc_0003833B: ;
    esi = MEM32(esi + 0x1C);
    ecx = MEM32(esi);
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00038359; /* je: equal / zero */

loc_00038348: ;
    edx = MEM32(esi + 0x58);

loc_0003834B: ;
    fp_push(MEMF(esp + 0x50)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 0x164)); /* fmul dword ptr [edx + 0x164] */
    MEMF(esp + 0x50) = (float)fp_top(); fp_pop(); /* fstp */

loc_00038359: ;
    edi = esp + 0x18;
    esi = esp + 0x38;
    PUSH32(esp, 0x00038366u); RECOMP_ABI_CALL_POP(0x000697F0u, sub_000697F0, 0u); /* call 0x000697F0 */

loc_00038366: ;
    goto loc_00039C0E;

loc_0003836B: ;
    ecx = eax;
    ecx = ecx >> 9;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00039151; /* je: equal / zero */

loc_00038379: ;
    _fa = (uint32_t)(MEM8(edi + 3)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 3), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003878F; /* je: equal / zero */

loc_00038383: ;
    fp_push(MEMF(ebp + 0x14)); /* fld float */
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 8)); /* fadd dword ptr [ebp + 8] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0xB8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 0xC)); /* fadd dword ptr [ebp + 0xc] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0xBC) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 0x10)); /* fadd dword ptr [ebp + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0xC0) = (float)fp_top(); /* fst */
    fp_push(MEMF(ebp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xB8)); /* fsub dword ptr [esp + 0xb8] */
    MEMF(esp + 0x200) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x200);
    fp_push(MEMF(ebp + 0x18)); /* fld float */
    MEM32(esp + 0x108) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xBC)); /* fsub dword ptr [esp + 0xbc] */
    MEMF(esp + 0x204) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x204);
    fp_push(MEMF(ebp + 0x1C)); /* fld float */
    MEM32(esp + 0x10C) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    MEMF(esp + 0x208) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x208);
    MEM32(esp + 0x110) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_000384E4; /* je: equal / zero */

loc_0003841F: ;
    eax = MEM32(esp + 0x6AC);
    fp_pop(); /* fstp st(0) */
    SET_LO8(ebx, MEM8(ebp + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x3A8;
    PUSH32(esp, 0x0003843Au); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0003843A: ;
    fp_push(MEMF(esp + 0xB8)); /* fld float */
    fp_push(MEMF(esp + 0xBC)); /* fld float */
    fp_push(MEMF(esp + 0x3A8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xB8)); /* fmul dword ptr [esp + 0xb8] */
    fp_push(MEMF(esp + 0x3C8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xC0)); /* fmul dword ptr [esp + 0xc0] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x3B8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xBC)); /* fmul dword ptr [esp + 0xbc] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x3D8)); /* fadd dword ptr [esp + 0x3d8] */
    MEMF(esp + 0xB8) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x3AC)); /* fmul dword ptr [esp + 0x3ac] */
    fp_push(MEMF(esp + 0x3CC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xC0)); /* fmul dword ptr [esp + 0xc0] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x3BC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xBC)); /* fmul dword ptr [esp + 0xbc] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x3DC)); /* fadd dword ptr [esp + 0x3dc] */
    MEMF(esp + 0xBC) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x3C0)); /* fmul dword ptr [esp + 0x3c0] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x3B0)); /* fmul dword ptr [esp + 0x3b0] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x3D0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xC0)); /* fmul dword ptr [esp + 0xc0] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x3E0)); /* fadd dword ptr [esp + 0x3e0] */

loc_000384E4: ;
    fp_push(MEMF(esp + 0xB8)); /* fld float */
    ecx = MEM32(esp + 0x6AC);
    eax = MEM32(ecx + 0x10);
    fp_push(MEMF(esp + 0xBC)); /* fld float */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0xBC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0xB8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0xB8) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_push(MEMF(esp + 0xBC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0xBC) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    g_fp_stack[(g_fp_top + 2) & 7] = RECOMP_FP_PC(g_fp_stack[(g_fp_top + 2) & 7] + fp_top()); fp_pop(); /* faddp st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    fp_push(MEMF(esp + 0x108)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xB8)); /* fadd dword ptr [esp + 0xb8] */
    MEMF(esp + 0x218) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x218);
    fp_push(MEMF(esp + 0x10C)); /* fld float */
    MEM32(esp + 0xD8) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xBC)); /* fadd dword ptr [esp + 0xbc] */
    MEMF(esp + 0x21C) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x21C);
    fp_push(MEMF(esp + 0x110)); /* fld float */
    MEM32(esp + 0xDC) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0x220) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x220);
    fp_push(MEMF(esp + 0xB8)); /* fld float */
    MEM32(esp + 0xE0) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x108)); /* fsub dword ptr [esp + 0x108] */
    MEMF(esp + 0x158) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x158);
    fp_push(MEMF(esp + 0xBC)); /* fld float */
    MEM32(esp + 0xCC) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x10C)); /* fsub dword ptr [esp + 0x10c] */
    edx = edi + 8;
    MEMF(esp + 0x15C) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x15C);
    MEM32(esp + 0xD0) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x110)); /* fsub dword ptr [esp + 0x110] */
    MEMF(esp + 0x160) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x160);
    MEM32(esp + 0xD4) = ecx;
    eax = MEM32(edx);
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    MEM32(esp + 0x28) = eax;
    SET_LO8(eax, MEM8(edi + 2));
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x2C) = ecx;
    MEM32(esp + 0x30) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_000386E7; /* je: equal / zero */

loc_00038643: ;
    ecx = MEM32(esp + 0x10);
    SET_LO8(ebx, MEM8(edi + 6));
    eax = MEM32(ecx + 0x14);
    esi = esp + 0x4E8;
    PUSH32(esp, 0x00038659u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00038659: ;
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_push(MEMF(esp + 0x4E8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x28)); /* fmul dword ptr [esp + 0x28] */
    fp_push(MEMF(esp + 0x508)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x30)); /* fmul dword ptr [esp + 0x30] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x4F8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2C)); /* fmul dword ptr [esp + 0x2c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x518)); /* fadd dword ptr [esp + 0x518] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x4EC)); /* fmul dword ptr [esp + 0x4ec] */
    fp_push(MEMF(esp + 0x50C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x30)); /* fmul dword ptr [esp + 0x30] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x4FC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2C)); /* fmul dword ptr [esp + 0x2c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x51C)); /* fadd dword ptr [esp + 0x51c] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x500)); /* fmul dword ptr [esp + 0x500] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x4F0)); /* fmul dword ptr [esp + 0x4f0] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x510)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x30)); /* fmul dword ptr [esp + 0x30] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x520)); /* fadd dword ptr [esp + 0x520] */
    goto loc_000386EB;

loc_000386E7: ;
    fp_push(MEMF(esp + 0x30)); /* fld float */

loc_000386EB: ;
    fp_push(MEMF(esp + 0x28)); /* fld float */
    ecx = MEM32(esp + 0x10);
    eax = MEM32(ecx + 0x10);
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    edx = MEM32(edi + 0x14);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    MEM32(esp + 0x34) = edx;
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    eax = MEM32(ecx + 4);
    eax = eax >> 7;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    if (TEST_Z(_fa, _fb)) goto loc_0003877A; /* je: equal / zero */

loc_0003875C: ;
    ecx = MEM32(ecx + 0x1C);
    edx = MEM32(ecx);
    edx = edx >> 11;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003877A; /* je: equal / zero */

loc_00038769: ;
    fp_push(MEMF(esp + 0x34)); /* fld float */
    eax = MEM32(ecx + 0x58);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x164)); /* fmul dword ptr [eax + 0x164] */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */

loc_0003877A: ;
    ecx = esp + 0x28;
    edx = esp + 0xCC;
    PUSH32(esp, 0x0003878Au); RECOMP_ABI_CALL_POP(0x000696A0u, sub_000696A0, 0u); /* call 0x000696A0 */

loc_0003878A: ;
    goto loc_00039C0E;

loc_0003878F: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(ecx, MEM16(edi + 2));
    ecx = ecx >> 9;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00038CE0; /* je: equal / zero */

loc_000387A1: ;
    fp_push(MEMF(ebp + 0x14)); /* fld float */
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 8)); /* fadd dword ptr [ebp + 8] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0x94) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 0xC)); /* fadd dword ptr [ebp + 0xc] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0x98) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 0x10)); /* fadd dword ptr [ebp + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0x9C) = (float)fp_top(); /* fst */
    fp_push(MEMF(ebp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x94)); /* fsub dword ptr [esp + 0x94] */
    MEMF(esp + 0x194) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x194);
    fp_push(MEMF(ebp + 0x18)); /* fld float */
    MEM32(esp + 0x120) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x98)); /* fsub dword ptr [esp + 0x98] */
    MEMF(esp + 0x198) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x198);
    fp_push(MEMF(ebp + 0x1C)); /* fld float */
    MEM32(esp + 0x124) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    MEMF(esp + 0x19C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x19C);
    MEM32(esp + 0x128) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_00038908; /* je: equal / zero */

loc_0003883D: ;
    eax = MEM32(esp + 0x6AC);
    fp_pop(); /* fstp st(0) */
    SET_LO8(ebx, MEM8(ebp + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x428;
    PUSH32(esp, 0x00038858u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00038858: ;
    fp_push(MEMF(esp + 0x94)); /* fld float */
    fp_push(MEMF(esp + 0x98)); /* fld float */
    fp_push(MEMF(esp + 0x448)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x9C)); /* fmul dword ptr [esp + 0x9c] */
    fp_push(MEMF(esp + 0x438)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x98)); /* fmul dword ptr [esp + 0x98] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x428)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x94)); /* fmul dword ptr [esp + 0x94] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x458)); /* fadd dword ptr [esp + 0x458] */
    MEMF(esp + 0x94) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x42C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_push(MEMF(esp + 0x44C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x9C)); /* fmul dword ptr [esp + 0x9c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x43C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x98)); /* fmul dword ptr [esp + 0x98] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x45C)); /* fadd dword ptr [esp + 0x45c] */
    MEMF(esp + 0x98) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x440)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_push(MEMF(esp + 0x430)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x450)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x9C)); /* fmul dword ptr [esp + 0x9c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x460)); /* fadd dword ptr [esp + 0x460] */
    g_fp_stack[(g_fp_top + 2) & 7] = fp_top(); fp_pop(); /* fstp st(2) */
    fp_pop(); /* fstp st(0) */

loc_00038908: ;
    fp_push(MEMF(esp + 0x94)); /* fld float */
    ecx = MEM32(esp + 0x6AC);
    eax = MEM32(ecx + 0x10);
    fp_push(MEMF(esp + 0x98)); /* fld float */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0x98)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x94)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x94) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x98)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x98) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    fp_push(MEMF(esp + 0x120)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x94)); /* fadd dword ptr [esp + 0x94] */
    MEMF(esp + 0x170) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x170);
    fp_push(MEMF(esp + 0x124)); /* fld float */
    MEM32(esp + 0xD8) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x98)); /* fadd dword ptr [esp + 0x98] */
    MEMF(esp + 0x174) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x174);
    fp_push(MEMF(esp + 0x128)); /* fld float */
    MEM32(esp + 0xDC) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0x178) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x178);
    fp_push(MEMF(esp + 0x94)); /* fld float */
    MEM32(esp + 0xE0) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x120)); /* fsub dword ptr [esp + 0x120] */
    MEMF(esp + 0x1F4) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1F4);
    fp_push(MEMF(esp + 0x98)); /* fld float */
    MEM32(esp + 0xCC) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x124)); /* fsub dword ptr [esp + 0x124] */
    MEMF(esp + 0x1F8) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x1F8);
    MEM32(esp + 0xD0) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x128)); /* fsub dword ptr [esp + 0x128] */
    MEMF(esp + 0x1FC) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1FC);
    MEM32(esp + 0xD4) = ecx;
    fp_push(MEMF(edi + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x14)); /* fadd dword ptr [edi + 0x14] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0x7C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0xC)); /* fadd dword ptr [edi + 0xc] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0x80) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x10)); /* fadd dword ptr [edi + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0x84) = (float)fp_top(); /* fst */
    fp_push(MEMF(edi + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x7C)); /* fsub dword ptr [esp + 0x7c] */
    MEMF(esp + 0x14C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x80)); /* fsub dword ptr [esp + 0x80] */
    edx = MEM32(esp + 0x14C);
    MEMF(esp + 0x150) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x1C)); /* fld float */
    eax = MEM32(esp + 0x150);
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    MEM32(esp + 0xFC) = edx;
    SET_LO8(edx, MEM8(edi + 2));
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 3);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    MEMF(esp + 0x154) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x154);
    MEM32(esp + 0x100) = eax;
    MEM32(esp + 0x104) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_00038B9B; /* je: equal / zero */

loc_00038ADC: ;
    eax = MEM32(esp + 0x10);
    fp_pop(); /* fstp st(0) */
    SET_LO8(ebx, MEM8(edi + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x4A8;
    PUSH32(esp, 0x00038AF4u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00038AF4: ;
    fp_push(MEMF(esp + 0x7C)); /* fld float */
    fp_push(MEMF(esp + 0x80)); /* fld float */
    fp_push(MEMF(esp + 0x4C8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x84)); /* fmul dword ptr [esp + 0x84] */
    fp_push(MEMF(esp + 0x4B8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x80)); /* fmul dword ptr [esp + 0x80] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x4A8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x7C)); /* fmul dword ptr [esp + 0x7c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x4D8)); /* fadd dword ptr [esp + 0x4d8] */
    MEMF(esp + 0x7C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x4AC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_push(MEMF(esp + 0x4CC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x84)); /* fmul dword ptr [esp + 0x84] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x4BC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x80)); /* fmul dword ptr [esp + 0x80] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x4DC)); /* fadd dword ptr [esp + 0x4dc] */
    MEMF(esp + 0x80) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x4C0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_push(MEMF(esp + 0x4B0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x4D0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x84)); /* fmul dword ptr [esp + 0x84] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x4E0)); /* fadd dword ptr [esp + 0x4e0] */
    g_fp_stack[(g_fp_top + 2) & 7] = fp_top(); fp_pop(); /* fstp st(2) */
    fp_pop(); /* fstp st(0) */

loc_00038B9B: ;
    fp_push(MEMF(esp + 0x7C)); /* fld float */
    ecx = MEM32(esp + 0x10);
    eax = MEM32(ecx + 0x10);
    fp_push(MEMF(esp + 0x80)); /* fld float */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0x80)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x7C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x7C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x80)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x80) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    fp_push(MEMF(esp + 0xFC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x7C)); /* fadd dword ptr [esp + 0x7c] */
    MEMF(esp + 0x188) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x188);
    fp_push(MEMF(esp + 0x100)); /* fld float */
    MEM32(esp + 0xF0) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x80)); /* fadd dword ptr [esp + 0x80] */
    MEMF(esp + 0x18C) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x18C);
    fp_push(MEMF(esp + 0x104)); /* fld float */
    MEM32(esp + 0xF4) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0x190) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x190);
    fp_push(MEMF(esp + 0x7C)); /* fld float */
    MEM32(esp + 0xF8) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xFC)); /* fsub dword ptr [esp + 0xfc] */
    MEMF(esp + 0x1DC) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1DC);
    fp_push(MEMF(esp + 0x80)); /* fld float */
    MEM32(esp + 0xE4) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x100)); /* fsub dword ptr [esp + 0x100] */
    edx = esp + 0xE4;
    PUSH32(esp, edx);
    MEMF(esp + 0x1E4) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x1E4);
    MEM32(esp + 0xEC) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x108)); /* fsub dword ptr [esp + 0x108] */
    eax = esp + 0xD0;
    PUSH32(esp, eax);
    MEMF(esp + 0x1EC) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1EC);
    MEM32(esp + 0xF4) = ecx;
    PUSH32(esp, 0x00038CD8u); RECOMP_ABI_CALL_POP(0x000689A0u, sub_000689A0, 0u); /* call 0x000689A0 */

loc_00038CD8: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    goto loc_00039C0E;

loc_00038CE0: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(ecx, MEM16(edi + 2));
    ecx = ecx >> 12;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00039C16; /* je: equal / zero */

loc_00038CF2: ;
    fp_push(MEMF(ebp + 8)); /* fld float */
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 0x14)); /* fadd dword ptr [ebp + 0x14] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0xA0) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 0xC)); /* fadd dword ptr [ebp + 0xc] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0xA4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 0x10)); /* fadd dword ptr [ebp + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0xA8) = (float)fp_top(); /* fst */
    fp_push(MEMF(ebp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xA0)); /* fsub dword ptr [esp + 0xa0] */
    MEMF(esp + 0x1AC) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1AC);
    fp_push(MEMF(ebp + 0x18)); /* fld float */
    MEM32(esp + 0x140) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xA4)); /* fsub dword ptr [esp + 0xa4] */
    MEMF(esp + 0x1B0) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1B0);
    fp_push(MEMF(ebp + 0x1C)); /* fld float */
    MEM32(esp + 0x144) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    MEMF(esp + 0x1B4) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1B4);
    MEM32(esp + 0x148) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_00038E59; /* je: equal / zero */

loc_00038D8E: ;
    eax = MEM32(esp + 0x6AC);
    fp_pop(); /* fstp st(0) */
    SET_LO8(ebx, MEM8(ebp + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x268;
    PUSH32(esp, 0x00038DA9u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00038DA9: ;
    fp_push(MEMF(esp + 0xA0)); /* fld float */
    fp_push(MEMF(esp + 0xA4)); /* fld float */
    fp_push(MEMF(esp + 0x268)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xA0)); /* fmul dword ptr [esp + 0xa0] */
    fp_push(MEMF(esp + 0x288)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xA8)); /* fmul dword ptr [esp + 0xa8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x278)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xA4)); /* fmul dword ptr [esp + 0xa4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x298)); /* fadd dword ptr [esp + 0x298] */
    MEMF(esp + 0xA0) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x28C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xA8)); /* fmul dword ptr [esp + 0xa8] */
    fp_push(MEMF(esp + 0x27C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xA4)); /* fmul dword ptr [esp + 0xa4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x26C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x29C)); /* fadd dword ptr [esp + 0x29c] */
    MEMF(esp + 0xA4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x290)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xA8)); /* fmul dword ptr [esp + 0xa8] */
    fp_push(MEMF(esp + 0x280)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x270)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x2A0)); /* fadd dword ptr [esp + 0x2a0] */
    g_fp_stack[(g_fp_top + 2) & 7] = fp_top(); fp_pop(); /* fstp st(2) */
    fp_pop(); /* fstp st(0) */

loc_00038E59: ;
    fp_push(MEMF(esp + 0xA0)); /* fld float */
    ecx = MEM32(esp + 0x6AC);
    eax = MEM32(ecx + 0x10);
    fp_push(MEMF(esp + 0xA4)); /* fld float */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0xA4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0xA0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0xA0) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0xA4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0xA4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    fp_push(MEMF(esp + 0x140)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xA0)); /* fadd dword ptr [esp + 0xa0] */
    MEMF(esp + 0x20C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x20C);
    fp_push(MEMF(esp + 0x144)); /* fld float */
    MEM32(esp + 0xD8) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xA4)); /* fadd dword ptr [esp + 0xa4] */
    MEMF(esp + 0x210) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x210);
    fp_push(MEMF(esp + 0x148)); /* fld float */
    MEM32(esp + 0xDC) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0x214) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x214);
    fp_push(MEMF(esp + 0xA0)); /* fld float */
    MEM32(esp + 0xE0) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x140)); /* fsub dword ptr [esp + 0x140] */
    MEMF(esp + 0x1C4) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1C4);
    fp_push(MEMF(esp + 0xA4)); /* fld float */
    MEM32(esp + 0xCC) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x144)); /* fsub dword ptr [esp + 0x144] */
    MEMF(esp + 0x1C8) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x1C8);
    MEM32(esp + 0xD0) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x148)); /* fsub dword ptr [esp + 0x148] */
    MEMF(esp + 0x1CC) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1CC);
    MEM32(esp + 0xD4) = ecx;
    SET_LO16(eax, MEM16(edi + 2));
    SET_LO8(edx, LO8(eax));
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 6);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00039020; /* je: equal / zero */

loc_00038FA1: ;
    eax = edi + 8;
    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x38) = ecx;
    ecx = edi + 0x14;
    MEM32(esp + 0x3C) = edx;
    edx = MEM32(ecx);
    MEM32(esp + 0x40) = eax;
    eax = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x48) = eax;
    eax = MEM32(esp + 0x10);
    MEM32(esp + 0x4C) = ecx;
    ecx = MEM32(eax + 4);
    MEM32(esp + 0x44) = edx;
    edx = MEM32(edi + 0x20);
    ecx = ecx >> 7;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    MEM32(esp + 0x50) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_0003913C; /* je: equal / zero */

loc_00038FE9: ;
    eax = MEM32(eax + 0x1C);
    edx = MEM32(eax);
    edx = edx >> 11;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003913C; /* je: equal / zero */

loc_00038FFA: ;
    eax = MEM32(eax + 0x58);
    fp_push(MEMF(esp + 0x50)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x164)); /* fmul dword ptr [eax + 0x164] */
    edi = esp + 0xCC;
    eax = esp + 0x38;
    MEMF(esp + 0x50) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x0003901Bu); RECOMP_ABI_CALL_POP(0x00069750u, sub_00069750, 0u); /* call 0x00069750 */

loc_0003901B: ;
    goto loc_00039C0E;

loc_00039020: ;
    ecx = edi + 8;
    edx = MEM32(ecx);
    MEM32(esp + 0x38) = edx;
    edx = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x3C) = edx;
    edx = edi + 0x14;
    MEM32(esp + 0x40) = ecx;
    ecx = MEM32(edx);
    MEM32(esp + 0x44) = ecx;
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x48) = ecx;
    MEM32(esp + 0x4C) = edx;
    if (TEST_NZ(_fa, _fb)) goto loc_0003905B; /* jne: not equal / not zero */

loc_00039055: ;
    _fa = (uint32_t)(MEM8(edi + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003909C; /* je: equal / zero */

loc_0003905B: ;
    eax = MEM32(esp + 0x10);
    SET_LO8(ebx, MEM8(edi + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x5A8;
    PUSH32(esp, 0x00039071u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00039071: ;
    eax = esi;
    ecx = esp + 0x38;
    PUSH32(esp, 0x0003907Cu); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003907C: ;
    _fa = (uint32_t)(MEM8(edi + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003909C; /* je: equal / zero */

loc_00039082: ;
    ecx = MEM32(esp + 0x10);
    SET_LO8(ebx, MEM8(edi + 7));
    eax = MEM32(ecx + 0x14);
    PUSH32(esp, 0x00039091u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00039091: ;
    eax = esi;
    ecx = esp + 0x44;
    PUSH32(esp, 0x0003909Cu); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003909C: ;
    fp_push(MEMF(esp + 0x38)); /* fld float */
    esi = MEM32(esp + 0x10);
    eax = MEM32(esi + 0x10);
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    ecx = esp + 0x44;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x38)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    MEMF(esp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x0003910Du); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003910D: ;
    eax = MEM32(esi + 4);
    edx = MEM32(edi + 0x20);
    eax = eax >> 7;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x50) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_0003913C; /* je: equal / zero */

loc_0003911E: ;
    esi = MEM32(esi + 0x1C);
    ecx = MEM32(esi);
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003913C; /* je: equal / zero */

loc_0003912B: ;
    fp_push(MEMF(esp + 0x50)); /* fld float */
    edx = MEM32(esi + 0x58);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 0x164)); /* fmul dword ptr [edx + 0x164] */
    MEMF(esp + 0x50) = (float)fp_top(); fp_pop(); /* fstp */

loc_0003913C: ;
    edi = esp + 0xCC;
    eax = esp + 0x38;
    PUSH32(esp, 0x0003914Cu); RECOMP_ABI_CALL_POP(0x00069750u, sub_00069750, 0u); /* call 0x00069750 */

loc_0003914C: ;
    goto loc_00039C0E;

loc_00039151: ;
    ecx = eax;
    ecx = ecx >> 12;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00039C16; /* je: equal / zero */

loc_0003915F: ;
    _fa = (uint32_t)(MEM8(edi + 3)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 3), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00039477; /* je: equal / zero */

loc_00039169: ;
    SET_LO8(edx, LO8(eax));
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 6);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000391E1; /* je: equal / zero */

loc_00039173: ;
    eax = ebp + 8;
    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x54) = ecx;
    ecx = ebp + 0x14;
    MEM32(esp + 0x58) = edx;
    edx = MEM32(ecx);
    MEM32(esp + 0x5C) = eax;
    eax = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x64) = eax;
    eax = MEM32(esp + 0x6AC);
    MEM32(esp + 0x68) = ecx;
    ecx = MEM32(eax + 4);
    MEM32(esp + 0x60) = edx;
    edx = MEM32(ebp + 0x20);
    ecx = ecx >> 7;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    MEM32(esp + 0x6C) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_00039306; /* je: equal / zero */

loc_000391BE: ;
    eax = MEM32(eax + 0x1C);
    edx = MEM32(eax);
    edx = edx >> 11;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00039306; /* je: equal / zero */

loc_000391CF: ;
    eax = MEM32(eax + 0x58);
    fp_push(MEMF(esp + 0x6C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x164)); /* fmul dword ptr [eax + 0x164] */
    goto loc_00039302;

loc_000391E1: ;
    ecx = ebp + 8;
    edx = MEM32(ecx);
    MEM32(esp + 0x54) = edx;
    edx = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x58) = edx;
    edx = ebp + 0x14;
    MEM32(esp + 0x5C) = ecx;
    ecx = MEM32(edx);
    MEM32(esp + 0x60) = ecx;
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x64) = ecx;
    MEM32(esp + 0x68) = edx;
    if (TEST_NZ(_fa, _fb)) goto loc_0003921C; /* jne: not equal / not zero */

loc_00039216: ;
    _fa = (uint32_t)(MEM8(ebp + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00039263; /* je: equal / zero */

loc_0003921C: ;
    eax = MEM32(esp + 0x6AC);
    SET_LO8(ebx, MEM8(ebp + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x628;
    PUSH32(esp, 0x00039235u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00039235: ;
    eax = esi;
    ecx = esp + 0x54;
    PUSH32(esp, 0x00039240u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00039240: ;
    _fa = (uint32_t)(MEM8(ebp + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00039263; /* je: equal / zero */

loc_00039246: ;
    ecx = MEM32(esp + 0x6AC);
    SET_LO8(ebx, MEM8(ebp + 7));
    eax = MEM32(ecx + 0x14);
    PUSH32(esp, 0x00039258u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00039258: ;
    eax = esi;
    ecx = esp + 0x60;
    PUSH32(esp, 0x00039263u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00039263: ;
    fp_push(MEMF(esp + 0x54)); /* fld float */
    esi = MEM32(esp + 0x6AC);
    eax = MEM32(esi + 0x10);
    fp_push(MEMF(esp + 0x58)); /* fld float */
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    ecx = esp + 0x60;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0x58)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x54)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x54) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_push(MEMF(esp + 0x58)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x58) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    MEMF(esp + 0x5C) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x000392D7u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_000392D7: ;
    eax = MEM32(esi + 4);
    edx = MEM32(ebp + 0x20);
    eax = eax >> 7;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x6C) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_00039306; /* je: equal / zero */

loc_000392E8: ;
    esi = MEM32(esi + 0x1C);
    ecx = MEM32(esi);
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00039306; /* je: equal / zero */

loc_000392F5: ;
    edx = MEM32(esi + 0x58);
    fp_push(MEMF(esp + 0x6C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 0x164)); /* fmul dword ptr [edx + 0x164] */

loc_00039302: ;
    MEMF(esp + 0x6C) = (float)fp_top(); fp_pop(); /* fstp */

loc_00039306: ;
    eax = edi + 8;
    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x28) = ecx;
    SET_LO8(ecx, MEM8(edi + 2));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 3);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    MEM32(esp + 0x2C) = edx;
    MEM32(esp + 0x30) = eax;
    if (TEST_Z(_fa, _fb)) goto loc_000393D2; /* je: equal / zero */

loc_0003932C: ;
    edx = MEM32(esp + 0x10);
    SET_LO8(ebx, MEM8(edi + 6));
    eax = MEM32(edx + 0x14);
    esi = esp + 0x2E8;
    PUSH32(esp, 0x00039342u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00039342: ;
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_push(MEMF(esp + 0x2E8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x28)); /* fmul dword ptr [esp + 0x28] */
    fp_push(MEMF(esp + 0x308)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x30)); /* fmul dword ptr [esp + 0x30] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x2F8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2C)); /* fmul dword ptr [esp + 0x2c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x318)); /* fadd dword ptr [esp + 0x318] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x2EC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_push(MEMF(esp + 0x30C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x30)); /* fmul dword ptr [esp + 0x30] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x2FC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2C)); /* fmul dword ptr [esp + 0x2c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x31C)); /* fadd dword ptr [esp + 0x31c] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x300)); /* fmul dword ptr [esp + 0x300] */
    fp_push(MEMF(esp + 0x2F0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x310)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x30)); /* fmul dword ptr [esp + 0x30] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x320)); /* fadd dword ptr [esp + 0x320] */
    fp_st1() = fp_top(); fp_pop(); /* fstp st(1) */
    goto loc_000393D6;

loc_000393D2: ;
    fp_push(MEMF(esp + 0x30)); /* fld float */

loc_000393D6: ;
    fp_push(MEMF(esp + 0x28)); /* fld float */
    ecx = MEM32(esp + 0x10);
    eax = MEM32(ecx + 0x10);
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    edx = MEM32(ecx + 4);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    edx = edx >> 7;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    eax = MEM32(edi + 0x14);
    MEM32(esp + 0x34) = eax;
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    if (TEST_Z(_fa, _fb)) goto loc_00039465; /* je: equal / zero */

loc_00039448: ;
    ecx = MEM32(ecx + 0x1C);
    eax = MEM32(ecx);
    eax = eax >> 11;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00039465; /* je: equal / zero */

loc_00039454: ;
    fp_push(MEMF(esp + 0x34)); /* fld float */
    ecx = MEM32(ecx + 0x58);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x164)); /* fmul dword ptr [ecx + 0x164] */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */

loc_00039465: ;
    edi = esp + 0x28;
    esi = esp + 0x54;
    PUSH32(esp, 0x00039472u); RECOMP_ABI_CALL_POP(0x000697F0u, sub_000697F0, 0u); /* call 0x000697F0 */

loc_00039472: ;
    goto loc_00039C0E;

loc_00039477: ;
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(edx, MEM16(edi + 2));
    edx = edx >> 9;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000398CB; /* je: equal / zero */

loc_00039489: ;
    SET_LO8(ecx, LO8(eax));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 6);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000394F7; /* je: equal / zero */

loc_00039493: ;
    edx = ebp + 8;
    eax = MEM32(edx);
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    MEM32(esp + 0x54) = eax;
    eax = ebp + 0x14;
    MEM32(esp + 0x58) = ecx;
    ecx = MEM32(eax);
    MEM32(esp + 0x5C) = edx;
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x68) = eax;
    eax = MEM32(esp + 0x6AC);
    MEM32(esp + 0x64) = edx;
    edx = MEM32(eax + 4);
    MEM32(esp + 0x60) = ecx;
    ecx = MEM32(ebp + 0x20);
    edx = edx >> 7;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    MEM32(esp + 0x6C) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_0003961C; /* je: equal / zero */

loc_000394DE: ;
    eax = MEM32(eax + 0x1C);
    ecx = MEM32(eax);
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003961C; /* je: equal / zero */

loc_000394EF: ;
    edx = MEM32(eax + 0x58);
    goto loc_0003960E;

loc_000394F7: ;
    ecx = ebp + 8;
    edx = MEM32(ecx);
    MEM32(esp + 0x54) = edx;
    edx = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x58) = edx;
    edx = ebp + 0x14;
    MEM32(esp + 0x5C) = ecx;
    ecx = MEM32(edx);
    MEM32(esp + 0x60) = ecx;
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x64) = ecx;
    MEM32(esp + 0x68) = edx;
    if (TEST_NZ(_fa, _fb)) goto loc_00039532; /* jne: not equal / not zero */

loc_0003952C: ;
    _fa = (uint32_t)(MEM8(ebp + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00039579; /* je: equal / zero */

loc_00039532: ;
    eax = MEM32(esp + 0x6AC);
    SET_LO8(ebx, MEM8(ebp + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x568;
    PUSH32(esp, 0x0003954Bu); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0003954B: ;
    eax = esi;
    ecx = esp + 0x54;
    PUSH32(esp, 0x00039556u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00039556: ;
    _fa = (uint32_t)(MEM8(ebp + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00039579; /* je: equal / zero */

loc_0003955C: ;
    ecx = MEM32(esp + 0x6AC);
    SET_LO8(ebx, MEM8(ebp + 7));
    eax = MEM32(ecx + 0x14);
    PUSH32(esp, 0x0003956Eu); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0003956E: ;
    eax = esi;
    ecx = esp + 0x60;
    PUSH32(esp, 0x00039579u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00039579: ;
    fp_push(MEMF(esp + 0x54)); /* fld float */
    esi = MEM32(esp + 0x6AC);
    eax = MEM32(esi + 0x10);
    fp_push(MEMF(esp + 0x58)); /* fld float */
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    ecx = esp + 0x60;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0x58)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x54)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x54) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x58)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x58) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    MEMF(esp + 0x5C) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x000395EDu); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_000395ED: ;
    eax = MEM32(esi + 4);
    edx = MEM32(ebp + 0x20);
    eax = eax >> 7;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x6C) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_0003961C; /* je: equal / zero */

loc_000395FE: ;
    esi = MEM32(esi + 0x1C);
    ecx = MEM32(esi);
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003961C; /* je: equal / zero */

loc_0003960B: ;
    edx = MEM32(esi + 0x58);

loc_0003960E: ;
    fp_push(MEMF(esp + 0x6C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 0x164)); /* fmul dword ptr [edx + 0x164] */
    MEMF(esp + 0x6C) = (float)fp_top(); fp_pop(); /* fstp */

loc_0003961C: ;
    fp_push(MEMF(edi + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 8)); /* fadd dword ptr [edi + 8] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0x88) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0xC)); /* fadd dword ptr [edi + 0xc] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0x8C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x10)); /* fadd dword ptr [edi + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0x90) = (float)fp_top(); /* fst */
    fp_push(MEMF(edi + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x88)); /* fsub dword ptr [esp + 0x88] */
    MEMF(esp + 0x164) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x164);
    fp_push(MEMF(edi + 0x18)); /* fld float */
    MEM32(esp + 0x114) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x8C)); /* fsub dword ptr [esp + 0x8c] */
    SET_LO8(eax, MEM8(edi + 2));
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEMF(esp + 0x168) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x168);
    fp_push(MEMF(edi + 0x1C)); /* fld float */
    MEM32(esp + 0x118) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    MEMF(esp + 0x16C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x16C);
    MEM32(esp + 0x11C) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_0003977F; /* je: equal / zero */

loc_000396BB: ;
    ecx = MEM32(esp + 0x10);
    fp_pop(); /* fstp st(0) */
    SET_LO8(ebx, MEM8(edi + 6));
    eax = MEM32(ecx + 0x14);
    esi = esp + 0x368;
    PUSH32(esp, 0x000396D3u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_000396D3: ;
    fp_push(MEMF(esp + 0x88)); /* fld float */
    fp_push(MEMF(esp + 0x8C)); /* fld float */
    fp_push(MEMF(esp + 0x388)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x90)); /* fmul dword ptr [esp + 0x90] */
    fp_push(MEMF(esp + 0x378)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x8C)); /* fmul dword ptr [esp + 0x8c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x368)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x88)); /* fmul dword ptr [esp + 0x88] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x398)); /* fadd dword ptr [esp + 0x398] */
    MEMF(esp + 0x88) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x38C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x90)); /* fmul dword ptr [esp + 0x90] */
    fp_push(MEMF(esp + 0x37C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x8C)); /* fmul dword ptr [esp + 0x8c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x36C)); /* fmul dword ptr [esp + 0x36c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x39C)); /* fadd dword ptr [esp + 0x39c] */
    MEMF(esp + 0x8C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x390)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x90)); /* fmul dword ptr [esp + 0x90] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x380)); /* fmul dword ptr [esp + 0x380] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x370)); /* fmul dword ptr [esp + 0x370] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x3A0)); /* fadd dword ptr [esp + 0x3a0] */

loc_0003977F: ;
    fp_push(MEMF(esp + 0x88)); /* fld float */
    edx = MEM32(esp + 0x10);
    eax = MEM32(edx + 0x10);
    fp_push(MEMF(esp + 0x8C)); /* fld float */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    edi = esp + 0xE4;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0x8C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x88)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x88) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_push(MEMF(esp + 0x8C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x8C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    g_fp_stack[(g_fp_top + 2) & 7] = RECOMP_FP_PC(g_fp_stack[(g_fp_top + 2) & 7] + fp_top()); fp_pop(); /* faddp st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    fp_push(MEMF(esp + 0x114)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x88)); /* fadd dword ptr [esp + 0x88] */
    MEMF(esp + 0x17C) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x17C);
    fp_push(MEMF(esp + 0x118)); /* fld float */
    MEM32(esp + 0xF0) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x8C)); /* fadd dword ptr [esp + 0x8c] */
    MEMF(esp + 0x180) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x180);
    fp_push(MEMF(esp + 0x11C)); /* fld float */
    MEM32(esp + 0xF4) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0x184) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x184);
    fp_push(MEMF(esp + 0x88)); /* fld float */
    MEM32(esp + 0xF8) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x114)); /* fsub dword ptr [esp + 0x114] */
    MEMF(esp + 0x1A0) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x1A0);
    fp_push(MEMF(esp + 0x8C)); /* fld float */
    MEM32(esp + 0xE4) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x118)); /* fsub dword ptr [esp + 0x118] */
    eax = esp + 0x54;
    MEMF(esp + 0x1A4) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1A4);
    MEM32(esp + 0xE8) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x11C)); /* fsub dword ptr [esp + 0x11c] */
    MEMF(esp + 0x1A8) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1A8);
    MEM32(esp + 0xEC) = edx;
    PUSH32(esp, 0x000398C6u); RECOMP_ABI_CALL_POP(0x00069750u, sub_00069750, 0u); /* call 0x00069750 */

loc_000398C6: ;
    goto loc_00039C0E;

loc_000398CB: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(ecx, MEM16(edi + 2));
    ecx = ecx >> 12;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00039C16; /* je: equal / zero */

loc_000398DD: ;
    SET_LO8(edx, LO8(eax));
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 6);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00039955; /* je: equal / zero */

loc_000398E7: ;
    eax = ebp + 8;
    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x54) = ecx;
    ecx = ebp + 0x14;
    MEM32(esp + 0x58) = edx;
    edx = MEM32(ecx);
    MEM32(esp + 0x5C) = eax;
    eax = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x64) = eax;
    eax = MEM32(esp + 0x6AC);
    MEM32(esp + 0x68) = ecx;
    ecx = MEM32(eax + 4);
    MEM32(esp + 0x60) = edx;
    edx = MEM32(ebp + 0x20);
    ecx = ecx >> 7;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    MEM32(esp + 0x6C) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_00039A78; /* je: equal / zero */

loc_00039932: ;
    eax = MEM32(eax + 0x1C);
    edx = MEM32(eax);
    edx = edx >> 11;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00039A78; /* je: equal / zero */

loc_00039943: ;
    eax = MEM32(eax + 0x58);
    fp_push(MEMF(esp + 0x6C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x164)); /* fmul dword ptr [eax + 0x164] */
    goto loc_00039A74;

loc_00039955: ;
    ecx = ebp + 8;
    edx = MEM32(ecx);
    MEM32(esp + 0x54) = edx;
    edx = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x58) = edx;
    edx = ebp + 0x14;
    MEM32(esp + 0x5C) = ecx;
    ecx = MEM32(edx);
    MEM32(esp + 0x60) = ecx;
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x64) = ecx;
    MEM32(esp + 0x68) = edx;
    if (TEST_NZ(_fa, _fb)) goto loc_00039990; /* jne: not equal / not zero */

loc_0003998A: ;
    _fa = (uint32_t)(MEM8(ebp + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000399D7; /* je: equal / zero */

loc_00039990: ;
    eax = MEM32(esp + 0x6AC);
    SET_LO8(ebx, MEM8(ebp + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x5E8;
    PUSH32(esp, 0x000399A9u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_000399A9: ;
    eax = esi;
    ecx = esp + 0x54;
    PUSH32(esp, 0x000399B4u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_000399B4: ;
    _fa = (uint32_t)(MEM8(ebp + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000399D7; /* je: equal / zero */

loc_000399BA: ;
    ecx = MEM32(esp + 0x6AC);
    SET_LO8(ebx, MEM8(ebp + 7));
    eax = MEM32(ecx + 0x14);
    PUSH32(esp, 0x000399CCu); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_000399CC: ;
    eax = esi;
    ecx = esp + 0x60;
    PUSH32(esp, 0x000399D7u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_000399D7: ;
    fp_push(MEMF(esp + 0x54)); /* fld float */
    esi = MEM32(esp + 0x6AC);
    eax = MEM32(esi + 0x10);
    fp_push(MEMF(esp + 0x58)); /* fld float */
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    ecx = esp + 0x60;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0x58)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x54)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x54) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x58)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x58) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    MEMF(esp + 0x5C) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x00039A49u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00039A49: ;
    eax = MEM32(esi + 4);
    edx = MEM32(ebp + 0x20);
    eax = eax >> 7;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x6C) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_00039A78; /* je: equal / zero */

loc_00039A5A: ;
    esi = MEM32(esi + 0x1C);
    ecx = MEM32(esi);
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00039A78; /* je: equal / zero */

loc_00039A67: ;
    edx = MEM32(esi + 0x58);
    fp_push(MEMF(esp + 0x6C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 0x164)); /* fmul dword ptr [edx + 0x164] */

loc_00039A74: ;
    MEMF(esp + 0x6C) = (float)fp_top(); fp_pop(); /* fstp */

loc_00039A78: ;
    SET_LO16(eax, MEM16(edi + 2));
    SET_LO8(ecx, LO8(eax));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 6);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00039AE7; /* je: equal / zero */

loc_00039A86: ;
    edx = edi + 8;
    eax = MEM32(edx);
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    MEM32(esp + 0x38) = eax;
    eax = edi + 0x14;
    MEM32(esp + 0x3C) = ecx;
    ecx = MEM32(eax);
    MEM32(esp + 0x40) = edx;
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x4C) = eax;
    eax = MEM32(esp + 0x10);
    MEM32(esp + 0x48) = edx;
    edx = MEM32(eax + 4);
    MEM32(esp + 0x44) = ecx;
    ecx = MEM32(edi + 0x20);
    edx = edx >> 7;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    MEM32(esp + 0x50) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_00039C01; /* je: equal / zero */

loc_00039ACE: ;
    eax = MEM32(eax + 0x1C);
    ecx = MEM32(eax);
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00039C01; /* je: equal / zero */

loc_00039ADF: ;
    edx = MEM32(eax + 0x58);
    goto loc_00039BF3;

loc_00039AE7: ;
    ecx = edi + 8;
    edx = MEM32(ecx);
    MEM32(esp + 0x38) = edx;
    edx = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x3C) = edx;
    edx = edi + 0x14;
    MEM32(esp + 0x40) = ecx;
    ecx = MEM32(edx);
    MEM32(esp + 0x44) = ecx;
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x48) = ecx;
    MEM32(esp + 0x4C) = edx;
    if (TEST_NZ(_fa, _fb)) goto loc_00039B22; /* jne: not equal / not zero */

loc_00039B1C: ;
    _fa = (uint32_t)(MEM8(edi + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00039B63; /* je: equal / zero */

loc_00039B22: ;
    eax = MEM32(esp + 0x10);
    SET_LO8(ebx, MEM8(edi + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x668;
    PUSH32(esp, 0x00039B38u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00039B38: ;
    eax = esi;
    ecx = esp + 0x38;
    PUSH32(esp, 0x00039B43u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00039B43: ;
    _fa = (uint32_t)(MEM8(edi + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00039B63; /* je: equal / zero */

loc_00039B49: ;
    ecx = MEM32(esp + 0x10);
    SET_LO8(ebx, MEM8(edi + 7));
    eax = MEM32(ecx + 0x14);
    PUSH32(esp, 0x00039B58u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00039B58: ;
    eax = esi;
    ecx = esp + 0x44;
    PUSH32(esp, 0x00039B63u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00039B63: ;
    fp_push(MEMF(esp + 0x38)); /* fld float */
    esi = MEM32(esp + 0x10);
    eax = MEM32(esi + 0x10);
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    ecx = esp + 0x44;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x38)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    g_fp_stack[(g_fp_top + 2) & 7] = RECOMP_FP_PC(g_fp_stack[(g_fp_top + 2) & 7] + fp_top()); fp_pop(); /* faddp st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    MEMF(esp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x00039BD2u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00039BD2: ;
    eax = MEM32(esi + 4);
    edx = MEM32(edi + 0x20);
    eax = eax >> 7;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x50) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_00039C01; /* je: equal / zero */

loc_00039BE3: ;
    esi = MEM32(esi + 0x1C);
    ecx = MEM32(esi);
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00039C01; /* je: equal / zero */

loc_00039BF0: ;
    edx = MEM32(esi + 0x58);

loc_00039BF3: ;
    fp_push(MEMF(esp + 0x50)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 0x164)); /* fmul dword ptr [edx + 0x164] */
    MEMF(esp + 0x50) = (float)fp_top(); fp_pop(); /* fstp */

loc_00039C01: ;
    edi = esp + 0x38;
    ebx = esp + 0x54;
    PUSH32(esp, 0x00039C0Eu); RECOMP_ABI_CALL_POP(0x00069EA0u, sub_00069EA0, 0u); /* call 0x00069EA0 */

loc_00039C0E: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00039D20; /* jne: not equal / not zero */

loc_00039C16: ;
    edx = MEM32(esp + 0x12C);
    SET_LO8(eax, MEM8(esp + 0x16));
    SET_LO8(ecx, MEM8(edx + 3));
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 3);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00039C40; /* jae: above or equal (unsigned >=) */

loc_00039C2D: ;
    edx = MEM32(edx + 8);

loc_00039C30: ;
    RECOMP_BACKEDGE();
    esi = ZX8(LO8(eax));
    edi = MEM32(edx + esi * 4);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00039C44; /* jne: not equal / not zero */

loc_00039C3A: ;
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00039C30; /* jb: below (unsigned <) */

loc_00039C40: ;
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(eax, LO8(eax) | 0xFF);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */

loc_00039C44: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    MEM8(esp + 0x16) = LO8(eax);
    if (CMP_NE(_fa, _fb)) goto loc_00037900; /* jne: not equal / not zero */

loc_00039C50: ;
    edx = MEM32(esp + 0x12C);
    SET_LO8(ecx, MEM8(edx + 3));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 3);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_00039C7A; /* jbe: below or equal (unsigned <=) */

loc_00039C63: ;
    edx = MEM32(edx + 8);

loc_00039C66: ;
    RECOMP_BACKEDGE();
    esi = ZX8(LO8(eax));
    edi = MEM32(edx + esi * 4);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    MEM32(esp + 0x78) = edi;
    if (CMP_NE(_fa, _fb)) goto loc_00039C82; /* jne: not equal / not zero */

loc_00039C74: ;
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00039C66; /* jb: below (unsigned <) */

loc_00039C7A: ;
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esp + 0x78) = edi;
    SET_LO8(eax, LO8(eax) | 0xFF);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */

loc_00039C82: ;
    MEM8(esp + 0x16) = LO8(eax);

loc_00039C86: ;
    eax = MEM32(esp + 0x6AC);
    ebx = MEM32(eax + 0x24);
    edx = MEM32(ebx + 0x10);
    SET_LO8(eax, MEM8(esp + 0x17));
    SET_LO8(ecx, MEM8(edx + 3));
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 3);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00039CB6; /* jae: above or equal (unsigned >=) */

loc_00039CA3: ;
    edx = MEM32(edx + 8);

loc_00039CA6: ;
    RECOMP_BACKEDGE();
    esi = ZX8(LO8(eax));
    ebp = MEM32(edx + esi * 4);
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00039CBA; /* jne: not equal / not zero */

loc_00039CB0: ;
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00039CA6; /* jb: below (unsigned <) */

loc_00039CB6: ;
    ebp = 0; /* xor self */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(eax, LO8(eax) | 0xFF);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */

loc_00039CBA: ;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, 0 (32-bit) */
    MEM8(esp + 0x17) = LO8(eax);
    if (CMP_NE(_fa, _fb)) goto loc_000378B0; /* jne: not equal / not zero */

loc_00039CC6: ;
    ecx = MEM32(esp + 0x74);
    esi = MEM32(esp + 0xC8);
    edx = ecx;
    edx = edx >> 6;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = edx & 0xFC000;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    edx = edx | 0x20000000;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    ecx = ecx | edx;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */

loc_00039CE4: ;
    eax = MEM32(esp + 0xC4);
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, esi (32-bit) */
    MEM32(esp + 0xC4) = eax;
    if (CMP_B(_fa, _fb)) goto loc_000377F1; /* jb: below (unsigned <) */

loc_00039CFB: ;
    edx = MEM32(esp + 0xC4);

loc_00039D02: ;
    ecx = ecx | 0x10000000;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    eax = ecx;
    eax = eax & 0xFBFFFF00u;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    edx = edx & 0xFF;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    MEM32(esp + 0x74) = ecx;
    eax = eax | edx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    goto loc_0003B598;

loc_00039D20: ;
    ecx = ZX8(MEM8(esp + 0x17));
    edx = ZX8(MEM8(esp + 0x16));
    eax = MEM32(esp + 0x74);
    ecx = ecx << 6;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = ecx | edx;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    edx = MEM32(esp + 0xC4);
    ecx = ecx << 8;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = eax | ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    eax = eax & 0xFBFFFF00u;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    edx = edx & 0xFF;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    eax = eax | edx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    goto loc_0003B598;

loc_00039D51: ;
    SET_LO8(edx, MEM8(ebp + 8));
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_HI8(eax, LO8(ecx));
    ecx = edi;
    SET_LO8(eax, MEM8(esp + 0x6B8));
    MEM32(esp + 0x12C) = eax;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003B57E; /* je: equal / zero */

loc_00039D73: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0x10000000) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test edi, 0x10000000 (32-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0003B59A; /* jne: not equal / not zero */

loc_00039D7F: ;
    edx = MEM32(ebp + 0x24);
    SET_LO16(edx, MEM16(edx + 0x1E));
    eax = edi;
    eax = eax >> 26;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = ~eax;
    eax = eax & 1;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    edi = edi & 0xFF;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    edx = ZX16(LO16(edx));
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + edi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edx (32-bit) */
    MEM32(esp + 0x74) = eax;
    MEM32(esp + 0x224) = edx;
    if (CMP_AE(_fa, _fb)) goto loc_0003B57A; /* jae: above or equal (unsigned >=) */

loc_00039DAE: ;
    eax = MEM32(esp + 0x6B0);

loc_00039DB5: ;
    RECOMP_BACKEDGE();
    edx = ZX8(MEM8(esp + 0x74));
    ebx = MEM32(ebp + 0x24);
    esi = MEM32(ebx + 0x18);
    esi = MEM32(esi + edx * 4);
    edi = MEM32(esi + 4);
    edx = edi;
    edx = edx & eax;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, eax (32-bit) */
    MEM32(esp + 0x10) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_0003B562; /* jne: not equal / not zero */

loc_00039DD6: ;
    edx = edi;
    edx = edx >> 11;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003B562; /* je: equal / zero */

loc_00039DE4: ;
    edx = MEM32(esi + 0x24);
    edx = MEM32(edx + 0x10);
    eax = ecx;
    eax = eax >> 14;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    SET_LO8(eax, LO8(eax) & 0x3F);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    MEM8(esp + 0x17) = LO8(eax);
    eax = ecx;
    eax = eax >> 8;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = ecx & 0xFFF000FFu;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    SET_LO8(eax, LO8(eax) & 0x3F);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x20000000) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test ecx, 0x20000000 (32-bit) */
    MEM32(esp + 0xC4) = ecx;
    MEM32(esp + 0x13C) = edx;
    esi = esp + 0x78;
    if (TEST_Z(_fa, _fb)) goto loc_00039E38; /* je: equal / zero */

loc_00039E1C: ;
    ecx = ecx & 0xDFFFFFFFu;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    MEM32(esp + 0xC4) = ecx;
    PUSH32(esp, 0x00039E2Eu); RECOMP_ABI_CALL_POP(0x000E9ED0u, sub_000E9ED0, 0u); /* call 0x000E9ED0 */

loc_00039E2E: ;
    edi = MEM32(esp + 0x78);
    MEM8(esp + 0x16) = LO8(eax);
    goto loc_00039E4D;

loc_00039E38: ;
    PUSH32(esp, 0x00039E3Du); RECOMP_ABI_CALL_POP(0x000E9F10u, sub_000E9F10, 0u); /* call 0x000E9F10 */

loc_00039E3D: ;
    edi = MEM32(esp + 0x78);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    MEM8(esp + 0x16) = LO8(eax);
    if (CMP_EQ(_fa, _fb)) goto loc_0003B53A; /* je: equal / zero */

loc_00039E4D: ;
    esi = MEM32(ebx + 0x10);
    SET_LO8(ecx, MEM8(esi + 3));
    SET_LO8(eax, MEM8(esp + 0x17));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 3);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00039E62; /* jb: below (unsigned <) */

loc_00039E5E: ;
    ebp = 0; /* xor self */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    goto loc_00039E6B;

loc_00039E62: ;
    edx = ZX8(LO8(eax));
    eax = MEM32(esi + 8);
    ebp = MEM32(eax + edx * 4);

loc_00039E6B: ;
    eax = MEM32(esp + 0x12C);
    eax = eax >> 8;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, 0 (32-bit) */
    MEM32(esp + 0xC8) = ebp;
    MEM8(esp + 0x73) = LO8(eax);
    if (CMP_EQ(_fa, _fb)) goto loc_0003B53A; /* je: equal / zero */

loc_00039E88: ;
    goto loc_00039E90;

    /* nop */

loc_00039E90: ;
    RECOMP_BACKEDGE();
    SET_LO8(ecx, MEM8(ebp + 2));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 5);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003B50A; /* je: equal / zero */

loc_00039E9F: ;
    SET_LO8(ecx, MEM8(esp + 0x17));
    edx = ZX16(MEM16(ebx + 0x16));
    eax = 1;
    eax = eax << ((LO8(ecx)) & 31u);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test eax, edx (32-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003B50A; /* je: equal / zero */

loc_00039EB6: ;
    ecx = ZX8(MEM8(ebp + 4));
    edx = MEM32(0x2414B0);
    eax = MEM32(edx + ecx * 4 + 0x120);
    SET_LO8(ecx, MEM8(esp + 0x73));
    _fa = (uint32_t)(MEM8(eax + 8)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(eax + 8), LO8(ecx) (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003B50A; /* je: equal / zero */

loc_00039ED4: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0003B4F2; /* je: equal / zero */

loc_00039EDC: ;
    /* nop */

loc_00039EE0: ;
    RECOMP_BACKEDGE();
    SET_LO16(edx, MEM16(edi + 2));
    SET_LO8(eax, LO8(edx));
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 5);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003B4CE; /* je: equal / zero */

loc_00039EF1: ;
    ebx = MEM32(esp + 0x10);
    ecx = MEM32(ebx + 0x24);
    eax = ZX16(MEM16(ecx + 0x16));
    SET_LO8(ecx, MEM8(esp + 0x16));
    esi = 1;
    esi = esi << ((LO8(ecx)) & 31u);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test esi, eax (32-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003B4CE; /* je: equal / zero */

loc_00039F0F: ;
    ecx = ZX8(MEM8(edi + 4));
    eax = MEM32(0x2414B0);
    ecx = MEM32(eax + ecx * 4 + 0x120);
    SET_LO8(eax, MEM8(esp + 0x12C));
    _fa = (uint32_t)(MEM8(ecx + 8)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ecx + 8), LO8(eax) (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003B4CE; /* je: equal / zero */

loc_00039F2F: ;
    SET_LO16(eax, MEM16(ebp + 2));
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003A48B; /* je: equal / zero */

loc_00039F3C: ;
    _fa = (uint32_t)(HI8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003A063; /* je: equal / zero */

loc_00039F45: ;
    ecx = ebp + 8;
    edx = MEM32(ecx);
    MEM32(esp + 0x28) = edx;
    edx = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x2C) = edx;
    MEM32(esp + 0x30) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_00039F8B; /* je: equal / zero */

loc_00039F63: ;
    edx = MEM32(esp + 0x6AC);
    SET_LO8(ebx, MEM8(ebp + 6));
    eax = MEM32(edx + 0x14);
    esi = esp + 0x368;
    PUSH32(esp, 0x00039F7Cu); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00039F7C: ;
    eax = esi;
    ecx = esp + 0x28;
    PUSH32(esp, 0x00039F87u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00039F87: ;
    ebx = MEM32(esp + 0x10);

loc_00039F8B: ;
    esi = MEM32(esp + 0x6AC);
    eax = MEM32(esi + 0x10);
    ecx = esp + 0x28;
    PUSH32(esp, 0x00039F9Eu); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_00039F9E: ;
    ecx = MEM32(esi + 4);
    eax = MEM32(ebp + 0x14);
    ecx = ecx >> 7;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    MEM32(esp + 0x34) = eax;
    if (TEST_Z(_fa, _fb)) goto loc_00039FCE; /* je: equal / zero */

loc_00039FB0: ;
    esi = MEM32(esi + 0x1C);
    edx = MEM32(esi);
    edx = edx >> 11;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00039FCE; /* je: equal / zero */

loc_00039FBD: ;
    fp_push(MEMF(esp + 0x34)); /* fld float */
    eax = MEM32(esi + 0x58);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x164)); /* fmul dword ptr [eax + 0x164] */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */

loc_00039FCE: ;
    ecx = edi + 8;
    edx = MEM32(ecx);
    eax = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x18) = edx;
    SET_LO8(edx, MEM8(edi + 2));
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 3);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    MEM32(esp + 0x1C) = eax;
    MEM32(esp + 0x20) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_0003A015; /* je: equal / zero */

loc_00039FF0: ;
    eax = MEM32(esp + 0x10);
    SET_LO8(ebx, MEM8(edi + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x2E8;
    PUSH32(esp, 0x0003A006u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0003A006: ;
    eax = esi;
    ecx = esp + 0x18;
    PUSH32(esp, 0x0003A011u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003A011: ;
    ebx = MEM32(esp + 0x10);

loc_0003A015: ;
    eax = MEM32(ebx + 0x10);
    ecx = esp + 0x18;
    PUSH32(esp, 0x0003A021u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003A021: ;
    edx = MEM32(ebx + 4);
    ecx = MEM32(edi + 0x14);
    edx = edx >> 7;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    MEM32(esp + 0x24) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_0003A051; /* je: equal / zero */

loc_0003A033: ;
    eax = MEM32(ebx + 0x1C);
    ecx = MEM32(eax);
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003A051; /* je: equal / zero */

loc_0003A040: ;
    fp_push(MEMF(esp + 0x24)); /* fld float */
    edx = MEM32(eax + 0x58);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 0x164)); /* fmul dword ptr [edx + 0x164] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */

loc_0003A051: ;
    esi = esp + 0x18;
    edi = esp + 0x28;
    PUSH32(esp, 0x0003A05Eu); RECOMP_ABI_CALL_POP(0x00069F30u, sub_00069F30, 0u); /* call 0x00069F30 */

loc_0003A05E: ;
    goto loc_0003B4C6;

loc_0003A063: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(eax, MEM16(edi + 2));
    eax = eax >> 9;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003A2BF; /* je: equal / zero */

loc_0003A074: ;
    ecx = ebp + 8;
    edx = MEM32(ecx);
    eax = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x28) = edx;
    SET_LO8(edx, MEM8(ebp + 2));
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 3);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    MEM32(esp + 0x2C) = eax;
    MEM32(esp + 0x30) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_0003A0BE; /* je: equal / zero */

loc_0003A096: ;
    eax = MEM32(esp + 0x6AC);
    SET_LO8(ebx, MEM8(ebp + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x268;
    PUSH32(esp, 0x0003A0AFu); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0003A0AF: ;
    eax = esi;
    ecx = esp + 0x28;
    PUSH32(esp, 0x0003A0BAu); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003A0BA: ;
    ebx = MEM32(esp + 0x10);

loc_0003A0BE: ;
    esi = MEM32(esp + 0x6AC);
    eax = MEM32(esi + 0x10);
    ecx = esp + 0x28;
    PUSH32(esp, 0x0003A0D1u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003A0D1: ;
    edx = MEM32(esi + 4);
    ecx = MEM32(ebp + 0x14);
    edx = edx >> 7;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    MEM32(esp + 0x34) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_0003A100; /* je: equal / zero */

loc_0003A0E3: ;
    esi = MEM32(esi + 0x1C);
    eax = MEM32(esi);
    eax = eax >> 11;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003A100; /* je: equal / zero */

loc_0003A0EF: ;
    fp_push(MEMF(esp + 0x34)); /* fld float */
    ecx = MEM32(esi + 0x58);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x164)); /* fmul dword ptr [ecx + 0x164] */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */

loc_0003A100: ;
    fp_push(MEMF(edi + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x14)); /* fadd dword ptr [edi + 0x14] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0x88) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0xC)); /* fadd dword ptr [edi + 0xc] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0x8C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x10)); /* fadd dword ptr [edi + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0x90) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x88)); /* fsub dword ptr [esp + 0x88] */
    MEMF(esp + 0x1A0) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1A0);
    fp_push(MEMF(edi + 0x18)); /* fld float */
    MEM32(esp + 0x114) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x8C)); /* fsub dword ptr [esp + 0x8c] */
    SET_LO8(edx, MEM8(edi + 2));
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 3);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    MEMF(esp + 0x1A4) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x1A4);
    fp_push(MEMF(edi + 0x1C)); /* fld float */
    MEM32(esp + 0x118) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x90)); /* fsub dword ptr [esp + 0x90] */
    MEMF(esp + 0x1A8) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1A8);
    MEM32(esp + 0x11C) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_0003A1C9; /* je: equal / zero */

loc_0003A1A1: ;
    eax = MEM32(esp + 0x10);
    SET_LO8(ebx, MEM8(edi + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x4A8;
    PUSH32(esp, 0x0003A1B7u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0003A1B7: ;
    eax = esi;
    ecx = esp + 0x88;
    PUSH32(esp, 0x0003A1C5u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003A1C5: ;
    ebx = MEM32(esp + 0x10);

loc_0003A1C9: ;
    eax = MEM32(ebx + 0x10);
    ecx = esp + 0x88;
    PUSH32(esp, 0x0003A1D8u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003A1D8: ;
    fp_push(MEMF(esp + 0x114)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x88)); /* fadd dword ptr [esp + 0x88] */
    MEMF(esp + 0x17C) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x17C);
    fp_push(MEMF(esp + 0x118)); /* fld float */
    MEM32(esp + 0xD8) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x8C)); /* fadd dword ptr [esp + 0x8c] */
    MEMF(esp + 0x180) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x180);
    fp_push(MEMF(esp + 0x11C)); /* fld float */
    MEM32(esp + 0xDC) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x90)); /* fadd dword ptr [esp + 0x90] */
    MEMF(esp + 0x184) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x184);
    fp_push(MEMF(esp + 0x88)); /* fld float */
    MEM32(esp + 0xE0) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x114)); /* fsub dword ptr [esp + 0x114] */
    MEMF(esp + 0x164) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x164);
    fp_push(MEMF(esp + 0x8C)); /* fld float */
    MEM32(esp + 0xCC) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x118)); /* fsub dword ptr [esp + 0x118] */
    ecx = esp + 0x28;
    MEMF(esp + 0x168) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x168);
    fp_push(MEMF(esp + 0x90)); /* fld float */
    MEM32(esp + 0xD0) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x11C)); /* fsub dword ptr [esp + 0x11c] */
    edx = esp + 0xCC;
    MEMF(esp + 0x16C) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x16C);
    MEM32(esp + 0xD4) = eax;
    PUSH32(esp, 0x0003A2BAu); RECOMP_ABI_CALL_POP(0x000696A0u, sub_000696A0, 0u); /* call 0x000696A0 */

loc_0003A2BA: ;
    goto loc_0003B4C6;

loc_0003A2BF: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(ecx, MEM16(edi + 2));
    ecx = ecx >> 12;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003B4CE; /* je: equal / zero */

loc_0003A2D1: ;
    edx = ebp + 8;
    eax = MEM32(edx);
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    MEM32(esp + 0x28) = eax;
    SET_LO8(eax, MEM8(ebp + 2));
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x2C) = ecx;
    MEM32(esp + 0x30) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_0003A31A; /* je: equal / zero */

loc_0003A2F2: ;
    ecx = MEM32(esp + 0x6AC);
    SET_LO8(ebx, MEM8(ebp + 6));
    eax = MEM32(ecx + 0x14);
    esi = esp + 0x428;
    PUSH32(esp, 0x0003A30Bu); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0003A30B: ;
    eax = esi;
    ecx = esp + 0x28;
    PUSH32(esp, 0x0003A316u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003A316: ;
    ebx = MEM32(esp + 0x10);

loc_0003A31A: ;
    esi = MEM32(esp + 0x6AC);
    eax = MEM32(esi + 0x10);
    ecx = esp + 0x28;
    PUSH32(esp, 0x0003A32Du); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003A32D: ;
    eax = MEM32(esi + 4);
    edx = MEM32(ebp + 0x14);
    eax = eax >> 7;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x34) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_0003A35C; /* je: equal / zero */

loc_0003A33E: ;
    esi = MEM32(esi + 0x1C);
    ecx = MEM32(esi);
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003A35C; /* je: equal / zero */

loc_0003A34B: ;
    fp_push(MEMF(esp + 0x34)); /* fld float */
    edx = MEM32(esi + 0x58);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 0x164)); /* fmul dword ptr [edx + 0x164] */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */

loc_0003A35C: ;
    SET_LO16(eax, MEM16(edi + 2));
    SET_LO8(ecx, LO8(eax));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 6);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003A3AD; /* je: equal / zero */

loc_0003A36A: ;
    edx = edi + 8;
    eax = MEM32(edx);
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    MEM32(esp + 0x54) = eax;
    eax = edi + 0x14;
    MEM32(esp + 0x58) = ecx;
    ecx = MEM32(eax);
    MEM32(esp + 0x5C) = edx;
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x64) = edx;
    edx = MEM32(ebx + 4);
    MEM32(esp + 0x60) = ecx;
    ecx = MEM32(edi + 0x20);
    edx = edx >> 7;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEM32(esp + 0x68) = eax;
    MEM32(esp + 0x6C) = ecx;
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    goto loc_0003A459;

loc_0003A3AD: ;
    ecx = edi + 8;
    edx = MEM32(ecx);
    MEM32(esp + 0x54) = edx;
    edx = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x58) = edx;
    edx = edi + 0x14;
    MEM32(esp + 0x5C) = ecx;
    ecx = MEM32(edx);
    MEM32(esp + 0x60) = ecx;
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x64) = ecx;
    MEM32(esp + 0x68) = edx;
    if (TEST_NZ(_fa, _fb)) goto loc_0003A3E8; /* jne: not equal / not zero */

loc_0003A3E2: ;
    _fa = (uint32_t)(MEM8(edi + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003A431; /* je: equal / zero */

loc_0003A3E8: ;
    eax = MEM32(esp + 0x10);
    SET_LO8(ebx, MEM8(edi + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x668;
    PUSH32(esp, 0x0003A3FEu); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0003A3FE: ;
    eax = esi;
    ecx = esp + 0x54;
    PUSH32(esp, 0x0003A409u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003A409: ;
    _fa = (uint32_t)(MEM8(edi + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 2), 1 (8-bit) */
    ebx = MEM32(esp + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_0003A431; /* je: equal / zero */

loc_0003A413: ;
    ecx = MEM32(esp + 0x10);
    SET_LO8(ebx, MEM8(edi + 7));
    eax = MEM32(ecx + 0x14);
    PUSH32(esp, 0x0003A422u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0003A422: ;
    eax = esi;
    ecx = esp + 0x60;
    PUSH32(esp, 0x0003A42Du); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003A42D: ;
    ebx = MEM32(esp + 0x10);

loc_0003A431: ;
    esi = MEM32(ebx + 0x10);
    eax = esi;
    ecx = esp + 0x54;
    PUSH32(esp, 0x0003A43Fu); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003A43F: ;
    eax = esi;
    ecx = esp + 0x60;
    PUSH32(esp, 0x0003A44Au); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003A44A: ;
    eax = MEM32(ebx + 4);
    edx = MEM32(edi + 0x20);
    eax = eax >> 7;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEM32(esp + 0x6C) = edx;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */

loc_0003A459: ;
    if (TEST_Z(_fa, _fb)) goto loc_0003A479; /* je: equal / zero */

loc_0003A45B: ;
    eax = MEM32(ebx + 0x1C);
    ecx = MEM32(eax);
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003A479; /* je: equal / zero */

loc_0003A468: ;
    fp_push(MEMF(esp + 0x6C)); /* fld float */
    edx = MEM32(eax + 0x58);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 0x164)); /* fmul dword ptr [edx + 0x164] */
    MEMF(esp + 0x6C) = (float)fp_top(); fp_pop(); /* fstp */

loc_0003A479: ;
    edi = esp + 0x28;
    esi = esp + 0x54;
    PUSH32(esp, 0x0003A486u); RECOMP_ABI_CALL_POP(0x000697F0u, sub_000697F0, 0u); /* call 0x000697F0 */

loc_0003A486: ;
    goto loc_0003B4C6;

loc_0003A48B: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(eax, MEM16(ebp + 2));
    ecx = eax;
    ecx = ecx >> 9;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003AD36; /* je: equal / zero */

loc_0003A49F: ;
    _fa = (uint32_t)(MEM8(edi + 3)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 3), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003A6EF; /* je: equal / zero */

loc_0003A4A9: ;
    fp_push(MEMF(ebp + 0x14)); /* fld float */
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 8)); /* fadd dword ptr [ebp + 8] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0xA0) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 0xC)); /* fadd dword ptr [ebp + 0xc] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0xA4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 0x10)); /* fadd dword ptr [ebp + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0xA8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xA0)); /* fsub dword ptr [esp + 0xa0] */
    MEMF(esp + 0x1C4) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1C4);
    fp_push(MEMF(ebp + 0x18)); /* fld float */
    MEM32(esp + 0x140) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xA4)); /* fsub dword ptr [esp + 0xa4] */
    MEMF(esp + 0x1C8) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1C8);
    fp_push(MEMF(ebp + 0x1C)); /* fld float */
    MEM32(esp + 0x144) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xA8)); /* fsub dword ptr [esp + 0xa8] */
    MEMF(esp + 0x1CC) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1CC);
    MEM32(esp + 0x148) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_0003A571; /* je: equal / zero */

loc_0003A546: ;
    eax = MEM32(esp + 0x6AC);
    SET_LO8(ebx, MEM8(ebp + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x4E8;
    PUSH32(esp, 0x0003A55Fu); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0003A55F: ;
    eax = esi;
    ecx = esp + 0xA0;
    PUSH32(esp, 0x0003A56Du); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003A56D: ;
    ebx = MEM32(esp + 0x10);

loc_0003A571: ;
    ecx = MEM32(esp + 0x6AC);
    eax = MEM32(ecx + 0x10);
    ecx = esp + 0xA0;
    PUSH32(esp, 0x0003A587u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003A587: ;
    fp_push(MEMF(esp + 0x140)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xA0)); /* fadd dword ptr [esp + 0xa0] */
    MEMF(esp + 0x20C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x20C);
    fp_push(MEMF(esp + 0x144)); /* fld float */
    MEM32(esp + 0xF0) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xA4)); /* fadd dword ptr [esp + 0xa4] */
    MEMF(esp + 0x210) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x210);
    fp_push(MEMF(esp + 0x148)); /* fld float */
    MEM32(esp + 0xF4) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xA8)); /* fadd dword ptr [esp + 0xa8] */
    MEMF(esp + 0x214) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x214);
    fp_push(MEMF(esp + 0xA0)); /* fld float */
    MEM32(esp + 0xF8) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x140)); /* fsub dword ptr [esp + 0x140] */
    MEMF(esp + 0x1AC) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1AC);
    fp_push(MEMF(esp + 0xA4)); /* fld float */
    MEM32(esp + 0xE4) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x144)); /* fsub dword ptr [esp + 0x144] */
    edx = edi + 8;
    MEMF(esp + 0x1B0) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x1B0);
    fp_push(MEMF(esp + 0xA8)); /* fld float */
    MEM32(esp + 0xE8) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x148)); /* fsub dword ptr [esp + 0x148] */
    MEMF(esp + 0x1B4) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1B4);
    MEM32(esp + 0xEC) = ecx;
    eax = MEM32(edx);
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    MEM32(esp + 0x18) = eax;
    SET_LO8(eax, MEM8(edi + 2));
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x1C) = ecx;
    MEM32(esp + 0x20) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_0003A69F; /* je: equal / zero */

loc_0003A67A: ;
    ecx = MEM32(esp + 0x10);
    SET_LO8(ebx, MEM8(edi + 6));
    eax = MEM32(ecx + 0x14);
    esi = esp + 0x3A8;
    PUSH32(esp, 0x0003A690u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0003A690: ;
    eax = esi;
    ecx = esp + 0x18;
    PUSH32(esp, 0x0003A69Bu); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003A69B: ;
    ebx = MEM32(esp + 0x10);

loc_0003A69F: ;
    eax = MEM32(ebx + 0x10);
    ecx = esp + 0x18;
    PUSH32(esp, 0x0003A6ABu); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003A6AB: ;
    eax = MEM32(ebx + 4);
    edx = MEM32(edi + 0x14);
    eax = eax >> 7;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x24) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_0003A6DA; /* je: equal / zero */

loc_0003A6BC: ;
    eax = MEM32(ebx + 0x1C);
    ecx = MEM32(eax);
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003A6DA; /* je: equal / zero */

loc_0003A6C9: ;
    fp_push(MEMF(esp + 0x24)); /* fld float */
    edx = MEM32(eax + 0x58);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 0x164)); /* fmul dword ptr [edx + 0x164] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */

loc_0003A6DA: ;
    ecx = esp + 0x18;
    edx = esp + 0xE4;
    PUSH32(esp, 0x0003A6EAu); RECOMP_ABI_CALL_POP(0x000696A0u, sub_000696A0, 0u); /* call 0x000696A0 */

loc_0003A6EA: ;
    goto loc_0003B4C6;

loc_0003A6EF: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(eax, MEM16(edi + 2));
    eax = eax >> 9;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003AA69; /* je: equal / zero */

loc_0003A700: ;
    fp_push(MEMF(ebp + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 0x14)); /* fadd dword ptr [ebp + 0x14] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0x7C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 0xC)); /* fadd dword ptr [ebp + 0xc] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0x80) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 0x10)); /* fadd dword ptr [ebp + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0x84) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x7C)); /* fsub dword ptr [esp + 0x7c] */
    MEMF(esp + 0x1DC) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1DC);
    fp_push(MEMF(ebp + 0x18)); /* fld float */
    MEM32(esp + 0xFC) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x80)); /* fsub dword ptr [esp + 0x80] */
    SET_LO8(ecx, MEM8(ebp + 2));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 3);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    MEMF(esp + 0x1E0) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1E0);
    fp_push(MEMF(ebp + 0x1C)); /* fld float */
    MEM32(esp + 0x100) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x84)); /* fsub dword ptr [esp + 0x84] */
    MEMF(esp + 0x1E4) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x1E4);
    MEM32(esp + 0x104) = eax;
    if (TEST_Z(_fa, _fb)) goto loc_0003A7C3; /* je: equal / zero */

loc_0003A79B: ;
    edx = MEM32(esp + 0x6AC);
    SET_LO8(ebx, MEM8(ebp + 6));
    eax = MEM32(edx + 0x14);
    esi = esp + 0x468;
    PUSH32(esp, 0x0003A7B4u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0003A7B4: ;
    eax = esi;
    ecx = esp + 0x7C;
    PUSH32(esp, 0x0003A7BFu); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003A7BF: ;
    ebx = MEM32(esp + 0x10);

loc_0003A7C3: ;
    eax = MEM32(esp + 0x6AC);
    eax = MEM32(eax + 0x10);
    ecx = esp + 0x7C;
    PUSH32(esp, 0x0003A7D6u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003A7D6: ;
    fp_push(MEMF(esp + 0xFC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x7C)); /* fadd dword ptr [esp + 0x7c] */
    MEMF(esp + 0x188) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x188);
    fp_push(MEMF(esp + 0x100)); /* fld float */
    MEM32(esp + 0xF0) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x80)); /* fadd dword ptr [esp + 0x80] */
    MEMF(esp + 0x18C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x18C);
    fp_push(MEMF(esp + 0x104)); /* fld float */
    MEM32(esp + 0xF4) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x84)); /* fadd dword ptr [esp + 0x84] */
    MEMF(esp + 0x190) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x190);
    fp_push(MEMF(esp + 0x7C)); /* fld float */
    MEM32(esp + 0xF8) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xFC)); /* fsub dword ptr [esp + 0xfc] */
    MEMF(esp + 0x14C) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x14C);
    fp_push(MEMF(esp + 0x80)); /* fld float */
    MEM32(esp + 0xE4) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x100)); /* fsub dword ptr [esp + 0x100] */
    MEMF(esp + 0x150) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x150);
    fp_push(MEMF(esp + 0x84)); /* fld float */
    MEM32(esp + 0xE8) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x104)); /* fsub dword ptr [esp + 0x104] */
    MEMF(esp + 0x154) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x154);
    MEM32(esp + 0xEC) = eax;
    fp_push(MEMF(edi + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x14)); /* fadd dword ptr [edi + 0x14] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0x94) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0xC)); /* fadd dword ptr [edi + 0xc] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0x98) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x10)); /* fadd dword ptr [edi + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0x9C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x94)); /* fsub dword ptr [esp + 0x94] */
    MEMF(esp + 0x1F4) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1F4);
    fp_push(MEMF(edi + 0x18)); /* fld float */
    MEM32(esp + 0x120) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x98)); /* fsub dword ptr [esp + 0x98] */
    SET_LO8(ecx, MEM8(edi + 2));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 3);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    MEMF(esp + 0x1F8) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1F8);
    fp_push(MEMF(edi + 0x1C)); /* fld float */
    MEM32(esp + 0x124) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x9C)); /* fsub dword ptr [esp + 0x9c] */
    MEMF(esp + 0x1FC) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x1FC);
    MEM32(esp + 0x128) = eax;
    if (TEST_Z(_fa, _fb)) goto loc_0003A96B; /* je: equal / zero */

loc_0003A943: ;
    edx = MEM32(esp + 0x10);
    SET_LO8(ebx, MEM8(edi + 6));
    eax = MEM32(edx + 0x14);
    esi = esp + 0x328;
    PUSH32(esp, 0x0003A959u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0003A959: ;
    eax = esi;
    ecx = esp + 0x94;
    PUSH32(esp, 0x0003A967u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003A967: ;
    ebx = MEM32(esp + 0x10);

loc_0003A96B: ;
    eax = MEM32(ebx + 0x10);
    ecx = esp + 0x94;
    PUSH32(esp, 0x0003A97Au); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003A97A: ;
    fp_push(MEMF(esp + 0x120)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x94)); /* fadd dword ptr [esp + 0x94] */
    MEMF(esp + 0x170) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x170);
    fp_push(MEMF(esp + 0x124)); /* fld float */
    MEM32(esp + 0xD8) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x98)); /* fadd dword ptr [esp + 0x98] */
    MEMF(esp + 0x174) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x174);
    fp_push(MEMF(esp + 0x128)); /* fld float */
    MEM32(esp + 0xDC) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x9C)); /* fadd dword ptr [esp + 0x9c] */
    MEMF(esp + 0x178) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x178);
    fp_push(MEMF(esp + 0x94)); /* fld float */
    MEM32(esp + 0xE0) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x120)); /* fsub dword ptr [esp + 0x120] */
    MEMF(esp + 0x194) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x194);
    fp_push(MEMF(esp + 0x98)); /* fld float */
    MEM32(esp + 0xCC) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x124)); /* fsub dword ptr [esp + 0x124] */
    eax = esp + 0xCC;
    PUSH32(esp, eax);
    MEMF(esp + 0x19C) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x19C);
    fp_push(MEMF(esp + 0xA0)); /* fld float */
    MEM32(esp + 0xD4) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x12C)); /* fsub dword ptr [esp + 0x12c] */
    ecx = esp + 0xE8;
    PUSH32(esp, ecx);
    MEMF(esp + 0x1A4) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1A4);
    MEM32(esp + 0xDC) = edx;
    PUSH32(esp, 0x0003AA61u); RECOMP_ABI_CALL_POP(0x000689A0u, sub_000689A0, 0u); /* call 0x000689A0 */

loc_0003AA61: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    goto loc_0003B4C6;

loc_0003AA69: ;
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(edx, MEM16(edi + 2));
    edx = edx >> 12;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003B4CE; /* je: equal / zero */

loc_0003AA7B: ;
    eax = ebp + 8;
    ecx = esp + 0xB8;
    PUSH32(esp, 0x0003AA8Au); RECOMP_ABI_CALL_POP(0x0002B6A0u, sub_0002B6A0, 0u); /* call 0x0002B6A0 */

loc_0003AA8A: ;
    fp_push(MEMF(ebp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xB8)); /* fsub dword ptr [esp + 0xb8] */
    MEMF(esp + 0x158) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x158);
    fp_push(MEMF(ebp + 0x18)); /* fld float */
    MEM32(esp + 0x108) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xBC)); /* fsub dword ptr [esp + 0xbc] */
    SET_LO8(eax, MEM8(ebp + 2));
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEMF(esp + 0x15C) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x15C);
    fp_push(MEMF(ebp + 0x1C)); /* fld float */
    MEM32(esp + 0x10C) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xC0)); /* fsub dword ptr [esp + 0xc0] */
    MEMF(esp + 0x160) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x160);
    MEM32(esp + 0x110) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_0003AB1C; /* je: equal / zero */

loc_0003AAF1: ;
    ecx = MEM32(esp + 0x6AC);
    SET_LO8(ebx, MEM8(ebp + 6));
    eax = MEM32(ecx + 0x14);
    esi = esp + 0x3E8;
    PUSH32(esp, 0x0003AB0Au); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0003AB0A: ;
    eax = esi;
    ecx = esp + 0xB8;
    PUSH32(esp, 0x0003AB18u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003AB18: ;
    ebx = MEM32(esp + 0x10);

loc_0003AB1C: ;
    edx = MEM32(esp + 0x6AC);
    eax = MEM32(edx + 0x10);
    ecx = esp + 0xB8;
    PUSH32(esp, 0x0003AB32u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003AB32: ;
    fp_push(MEMF(esp + 0x108)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xB8)); /* fadd dword ptr [esp + 0xb8] */
    MEMF(esp + 0x218) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x218);
    fp_push(MEMF(esp + 0x10C)); /* fld float */
    MEM32(esp + 0xF0) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xBC)); /* fadd dword ptr [esp + 0xbc] */
    MEMF(esp + 0x21C) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x21C);
    fp_push(MEMF(esp + 0x110)); /* fld float */
    MEM32(esp + 0xF4) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xC0)); /* fadd dword ptr [esp + 0xc0] */
    MEMF(esp + 0x220) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x220);
    fp_push(MEMF(esp + 0xB8)); /* fld float */
    MEM32(esp + 0xF8) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x108)); /* fsub dword ptr [esp + 0x108] */
    MEMF(esp + 0x200) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x200);
    fp_push(MEMF(esp + 0xBC)); /* fld float */
    MEM32(esp + 0xE4) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x10C)); /* fsub dword ptr [esp + 0x10c] */
    MEMF(esp + 0x204) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x204);
    fp_push(MEMF(esp + 0xC0)); /* fld float */
    MEM32(esp + 0xE8) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x110)); /* fsub dword ptr [esp + 0x110] */
    MEMF(esp + 0x208) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x208);
    MEM32(esp + 0xEC) = edx;
    SET_LO16(eax, MEM16(edi + 2));
    SET_LO8(ecx, LO8(eax));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 6);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003AC55; /* je: equal / zero */

loc_0003AC12: ;
    edx = edi + 8;
    eax = MEM32(edx);
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    MEM32(esp + 0x54) = eax;
    eax = edi + 0x14;
    MEM32(esp + 0x58) = ecx;
    ecx = MEM32(eax);
    MEM32(esp + 0x5C) = edx;
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x64) = edx;
    edx = MEM32(ebx + 4);
    MEM32(esp + 0x60) = ecx;
    ecx = MEM32(edi + 0x20);
    edx = edx >> 7;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEM32(esp + 0x68) = eax;
    MEM32(esp + 0x6C) = ecx;
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    goto loc_0003AD01;

loc_0003AC55: ;
    ecx = edi + 8;
    edx = MEM32(ecx);
    MEM32(esp + 0x54) = edx;
    edx = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x58) = edx;
    edx = edi + 0x14;
    MEM32(esp + 0x5C) = ecx;
    ecx = MEM32(edx);
    MEM32(esp + 0x60) = ecx;
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x64) = ecx;
    MEM32(esp + 0x68) = edx;
    if (TEST_NZ(_fa, _fb)) goto loc_0003AC90; /* jne: not equal / not zero */

loc_0003AC8A: ;
    _fa = (uint32_t)(MEM8(edi + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003ACD9; /* je: equal / zero */

loc_0003AC90: ;
    eax = MEM32(esp + 0x10);
    SET_LO8(ebx, MEM8(edi + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x5E8;
    PUSH32(esp, 0x0003ACA6u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0003ACA6: ;
    eax = esi;
    ecx = esp + 0x54;
    PUSH32(esp, 0x0003ACB1u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003ACB1: ;
    _fa = (uint32_t)(MEM8(edi + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 2), 1 (8-bit) */
    ebx = MEM32(esp + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_0003ACD9; /* je: equal / zero */

loc_0003ACBB: ;
    ecx = MEM32(esp + 0x10);
    SET_LO8(ebx, MEM8(edi + 7));
    eax = MEM32(ecx + 0x14);
    PUSH32(esp, 0x0003ACCAu); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0003ACCA: ;
    eax = esi;
    ecx = esp + 0x60;
    PUSH32(esp, 0x0003ACD5u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003ACD5: ;
    ebx = MEM32(esp + 0x10);

loc_0003ACD9: ;
    esi = MEM32(ebx + 0x10);
    eax = esi;
    ecx = esp + 0x54;
    PUSH32(esp, 0x0003ACE7u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003ACE7: ;
    eax = esi;
    ecx = esp + 0x60;
    PUSH32(esp, 0x0003ACF2u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003ACF2: ;
    eax = MEM32(ebx + 4);
    edx = MEM32(edi + 0x20);
    eax = eax >> 7;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEM32(esp + 0x6C) = edx;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */

loc_0003AD01: ;
    if (TEST_Z(_fa, _fb)) goto loc_0003AD21; /* je: equal / zero */

loc_0003AD03: ;
    eax = MEM32(ebx + 0x1C);
    ecx = MEM32(eax);
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003AD21; /* je: equal / zero */

loc_0003AD10: ;
    fp_push(MEMF(esp + 0x6C)); /* fld float */
    edx = MEM32(eax + 0x58);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 0x164)); /* fmul dword ptr [edx + 0x164] */
    MEMF(esp + 0x6C) = (float)fp_top(); fp_pop(); /* fstp */

loc_0003AD21: ;
    edi = esp + 0xE4;
    eax = esp + 0x54;
    PUSH32(esp, 0x0003AD31u); RECOMP_ABI_CALL_POP(0x00069750u, sub_00069750, 0u); /* call 0x00069750 */

loc_0003AD31: ;
    goto loc_0003B4C6;

loc_0003AD36: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(eax, MEM16(ebp + 2));
    ecx = eax;
    ecx = ecx >> 12;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003B4CE; /* je: equal / zero */

loc_0003AD4A: ;
    _fa = (uint32_t)(MEM8(edi + 3)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 3), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003AF44; /* je: equal / zero */

loc_0003AD54: ;
    SET_LO8(edx, LO8(eax));
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 6);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003ADCC; /* je: equal / zero */

loc_0003AD5E: ;
    eax = ebp + 8;
    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x38) = ecx;
    ecx = ebp + 0x14;
    MEM32(esp + 0x3C) = edx;
    edx = MEM32(ecx);
    MEM32(esp + 0x40) = eax;
    eax = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x48) = eax;
    eax = MEM32(esp + 0x6AC);
    MEM32(esp + 0x4C) = ecx;
    ecx = MEM32(eax + 4);
    MEM32(esp + 0x44) = edx;
    edx = MEM32(ebp + 0x20);
    ecx = ecx >> 7;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    MEM32(esp + 0x50) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_0003AEAF; /* je: equal / zero */

loc_0003ADA9: ;
    eax = MEM32(eax + 0x1C);
    edx = MEM32(eax);
    edx = edx >> 11;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003AEAF; /* je: equal / zero */

loc_0003ADBA: ;
    eax = MEM32(eax + 0x58);
    fp_push(MEMF(esp + 0x50)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x164)); /* fmul dword ptr [eax + 0x164] */
    goto loc_0003AEAB;

loc_0003ADCC: ;
    ecx = ebp + 8;
    edx = MEM32(ecx);
    MEM32(esp + 0x38) = edx;
    edx = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x3C) = edx;
    edx = ebp + 0x14;
    MEM32(esp + 0x40) = ecx;
    ecx = MEM32(edx);
    MEM32(esp + 0x44) = ecx;
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x48) = ecx;
    MEM32(esp + 0x4C) = edx;
    if (TEST_NZ(_fa, _fb)) goto loc_0003AE07; /* jne: not equal / not zero */

loc_0003AE01: ;
    _fa = (uint32_t)(MEM8(ebp + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003AE56; /* je: equal / zero */

loc_0003AE07: ;
    eax = MEM32(esp + 0x6AC);
    SET_LO8(ebx, MEM8(ebp + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x568;
    PUSH32(esp, 0x0003AE20u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0003AE20: ;
    eax = esi;
    ecx = esp + 0x38;
    PUSH32(esp, 0x0003AE2Bu); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003AE2B: ;
    _fa = (uint32_t)(MEM8(ebp + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 2), 1 (8-bit) */
    ebx = MEM32(esp + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_0003AE56; /* je: equal / zero */

loc_0003AE35: ;
    ecx = MEM32(esp + 0x6AC);
    SET_LO8(ebx, MEM8(ebp + 7));
    eax = MEM32(ecx + 0x14);
    PUSH32(esp, 0x0003AE47u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0003AE47: ;
    eax = esi;
    ecx = esp + 0x44;
    PUSH32(esp, 0x0003AE52u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003AE52: ;
    ebx = MEM32(esp + 0x10);

loc_0003AE56: ;
    edx = MEM32(esp + 0x6AC);
    esi = MEM32(edx + 0x10);
    eax = esi;
    ecx = esp + 0x38;
    PUSH32(esp, 0x0003AE6Bu); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003AE6B: ;
    eax = esi;
    ecx = esp + 0x44;
    PUSH32(esp, 0x0003AE76u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003AE76: ;
    ecx = MEM32(esp + 0x6AC);
    edx = MEM32(ecx + 4);
    eax = MEM32(ebp + 0x20);
    edx = edx >> 7;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    MEM32(esp + 0x50) = eax;
    if (TEST_Z(_fa, _fb)) goto loc_0003AEAF; /* je: equal / zero */

loc_0003AE8F: ;
    eax = ecx;
    eax = MEM32(eax + 0x1C);
    ecx = MEM32(eax);
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003AEAF; /* je: equal / zero */

loc_0003AE9E: ;
    edx = MEM32(eax + 0x58);
    fp_push(MEMF(esp + 0x50)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 0x164)); /* fmul dword ptr [edx + 0x164] */

loc_0003AEAB: ;
    MEMF(esp + 0x50) = (float)fp_top(); fp_pop(); /* fstp */

loc_0003AEAF: ;
    eax = edi + 8;
    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x18) = ecx;
    SET_LO8(ecx, MEM8(edi + 2));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 3);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    MEM32(esp + 0x1C) = edx;
    MEM32(esp + 0x20) = eax;
    if (TEST_Z(_fa, _fb)) goto loc_0003AEF6; /* je: equal / zero */

loc_0003AED1: ;
    edx = MEM32(esp + 0x10);
    SET_LO8(ebx, MEM8(edi + 6));
    eax = MEM32(edx + 0x14);
    esi = esp + 0x2A8;
    PUSH32(esp, 0x0003AEE7u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0003AEE7: ;
    eax = esi;
    ecx = esp + 0x18;
    PUSH32(esp, 0x0003AEF2u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003AEF2: ;
    ebx = MEM32(esp + 0x10);

loc_0003AEF6: ;
    eax = MEM32(ebx + 0x10);
    ecx = esp + 0x18;
    PUSH32(esp, 0x0003AF02u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003AF02: ;
    ecx = MEM32(ebx + 4);
    eax = MEM32(edi + 0x14);
    ecx = ecx >> 7;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    MEM32(esp + 0x24) = eax;
    if (TEST_Z(_fa, _fb)) goto loc_0003AF32; /* je: equal / zero */

loc_0003AF14: ;
    eax = MEM32(ebx + 0x1C);
    edx = MEM32(eax);
    edx = edx >> 11;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003AF32; /* je: equal / zero */

loc_0003AF21: ;
    fp_push(MEMF(esp + 0x24)); /* fld float */
    eax = MEM32(eax + 0x58);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x164)); /* fmul dword ptr [eax + 0x164] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */

loc_0003AF32: ;
    edi = esp + 0x18;
    esi = esp + 0x38;
    PUSH32(esp, 0x0003AF3Fu); RECOMP_ABI_CALL_POP(0x000697F0u, sub_000697F0, 0u); /* call 0x000697F0 */

loc_0003AF3F: ;
    goto loc_0003B4C6;

loc_0003AF44: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(ecx, MEM16(edi + 2));
    ecx = ecx >> 9;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003B249; /* je: equal / zero */

loc_0003AF56: ;
    SET_LO16(eax, MEM16(ebp + 2));
    SET_LO8(edx, LO8(eax));
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 6);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003AFD2; /* je: equal / zero */

loc_0003AF64: ;
    eax = ebp + 8;
    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x38) = ecx;
    ecx = ebp + 0x14;
    MEM32(esp + 0x3C) = edx;
    edx = MEM32(ecx);
    MEM32(esp + 0x40) = eax;
    eax = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x48) = eax;
    eax = MEM32(esp + 0x6AC);
    MEM32(esp + 0x4C) = ecx;
    ecx = MEM32(eax + 4);
    MEM32(esp + 0x44) = edx;
    edx = MEM32(ebp + 0x20);
    ecx = ecx >> 7;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    MEM32(esp + 0x50) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_0003B0B5; /* je: equal / zero */

loc_0003AFAF: ;
    eax = MEM32(eax + 0x1C);
    edx = MEM32(eax);
    edx = edx >> 11;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003B0B5; /* je: equal / zero */

loc_0003AFC0: ;
    eax = MEM32(eax + 0x58);
    fp_push(MEMF(esp + 0x50)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x164)); /* fmul dword ptr [eax + 0x164] */
    goto loc_0003B0B1;

loc_0003AFD2: ;
    ecx = ebp + 8;
    edx = MEM32(ecx);
    MEM32(esp + 0x38) = edx;
    edx = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x3C) = edx;
    edx = ebp + 0x14;
    MEM32(esp + 0x40) = ecx;
    ecx = MEM32(edx);
    MEM32(esp + 0x44) = ecx;
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x48) = ecx;
    MEM32(esp + 0x4C) = edx;
    if (TEST_NZ(_fa, _fb)) goto loc_0003B00D; /* jne: not equal / not zero */

loc_0003B007: ;
    _fa = (uint32_t)(MEM8(ebp + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003B05C; /* je: equal / zero */

loc_0003B00D: ;
    eax = MEM32(esp + 0x6AC);
    SET_LO8(ebx, MEM8(ebp + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x628;
    PUSH32(esp, 0x0003B026u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0003B026: ;
    eax = esi;
    ecx = esp + 0x38;
    PUSH32(esp, 0x0003B031u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003B031: ;
    _fa = (uint32_t)(MEM8(ebp + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 2), 1 (8-bit) */
    ebx = MEM32(esp + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_0003B05C; /* je: equal / zero */

loc_0003B03B: ;
    ecx = MEM32(esp + 0x6AC);
    SET_LO8(ebx, MEM8(ebp + 7));
    eax = MEM32(ecx + 0x14);
    PUSH32(esp, 0x0003B04Du); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0003B04D: ;
    eax = esi;
    ecx = esp + 0x44;
    PUSH32(esp, 0x0003B058u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003B058: ;
    ebx = MEM32(esp + 0x10);

loc_0003B05C: ;
    edx = MEM32(esp + 0x6AC);
    esi = MEM32(edx + 0x10);
    eax = esi;
    ecx = esp + 0x38;
    PUSH32(esp, 0x0003B071u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003B071: ;
    eax = esi;
    ecx = esp + 0x44;
    PUSH32(esp, 0x0003B07Cu); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003B07C: ;
    ecx = MEM32(esp + 0x6AC);
    edx = MEM32(ecx + 4);
    eax = MEM32(ebp + 0x20);
    edx = edx >> 7;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    MEM32(esp + 0x50) = eax;
    if (TEST_Z(_fa, _fb)) goto loc_0003B0B5; /* je: equal / zero */

loc_0003B095: ;
    eax = ecx;
    eax = MEM32(eax + 0x1C);
    ecx = MEM32(eax);
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003B0B5; /* je: equal / zero */

loc_0003B0A4: ;
    edx = MEM32(eax + 0x58);
    fp_push(MEMF(esp + 0x50)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 0x164)); /* fmul dword ptr [edx + 0x164] */

loc_0003B0B1: ;
    MEMF(esp + 0x50) = (float)fp_top(); fp_pop(); /* fstp */

loc_0003B0B5: ;
    eax = edi + 8;
    ecx = esp + 0xAC;
    PUSH32(esp, 0x0003B0C4u); RECOMP_ABI_CALL_POP(0x0002B6A0u, sub_0002B6A0, 0u); /* call 0x0002B6A0 */

loc_0003B0C4: ;
    fp_push(MEMF(edi + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xAC)); /* fsub dword ptr [esp + 0xac] */
    MEMF(esp + 0x1E8) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x1E8);
    fp_push(MEMF(edi + 0x18)); /* fld float */
    MEM32(esp + 0x130) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xB0)); /* fsub dword ptr [esp + 0xb0] */
    SET_LO8(eax, MEM8(edi + 2));
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEMF(esp + 0x1EC) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1EC);
    fp_push(MEMF(edi + 0x1C)); /* fld float */
    MEM32(esp + 0x134) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xB4)); /* fsub dword ptr [esp + 0xb4] */
    MEMF(esp + 0x1F0) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1F0);
    MEM32(esp + 0x138) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_0003B153; /* je: equal / zero */

loc_0003B12B: ;
    ecx = MEM32(esp + 0x10);
    SET_LO8(ebx, MEM8(edi + 6));
    eax = MEM32(ecx + 0x14);
    esi = esp + 0x228;
    PUSH32(esp, 0x0003B141u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0003B141: ;
    eax = esi;
    ecx = esp + 0xAC;
    PUSH32(esp, 0x0003B14Fu); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003B14F: ;
    ebx = MEM32(esp + 0x10);

loc_0003B153: ;
    eax = MEM32(ebx + 0x10);
    ecx = esp + 0xAC;
    PUSH32(esp, 0x0003B162u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003B162: ;
    fp_push(MEMF(esp + 0x130)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xAC)); /* fadd dword ptr [esp + 0xac] */
    edi = esp + 0xCC;
    MEMF(esp + 0x1D0) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1D0);
    fp_push(MEMF(esp + 0x134)); /* fld float */
    MEM32(esp + 0xD8) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xB0)); /* fadd dword ptr [esp + 0xb0] */
    MEMF(esp + 0x1D4) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x1D4);
    fp_push(MEMF(esp + 0xB4)); /* fld float */
    MEM32(esp + 0xDC) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x138)); /* fadd dword ptr [esp + 0x138] */
    MEMF(esp + 0x1D8) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1D8);
    fp_push(MEMF(esp + 0xAC)); /* fld float */
    MEM32(esp + 0xE0) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x130)); /* fsub dword ptr [esp + 0x130] */
    MEMF(esp + 0x1B8) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1B8);
    fp_push(MEMF(esp + 0xB0)); /* fld float */
    MEM32(esp + 0xCC) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x134)); /* fsub dword ptr [esp + 0x134] */
    MEMF(esp + 0x1BC) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x1BC);
    fp_push(MEMF(esp + 0xB4)); /* fld float */
    MEM32(esp + 0xD0) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x138)); /* fsub dword ptr [esp + 0x138] */
    eax = esp + 0x38;
    MEMF(esp + 0x1C0) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1C0);
    MEM32(esp + 0xD4) = ecx;
    PUSH32(esp, 0x0003B244u); RECOMP_ABI_CALL_POP(0x00069750u, sub_00069750, 0u); /* call 0x00069750 */

loc_0003B244: ;
    goto loc_0003B4C6;

loc_0003B249: ;
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(edx, MEM16(edi + 2));
    edx = edx >> 12;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003B4CE; /* je: equal / zero */

loc_0003B25B: ;
    SET_LO16(eax, MEM16(ebp + 2));
    SET_LO8(ecx, LO8(eax));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 6);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003B2B9; /* je: equal / zero */

loc_0003B269: ;
    edx = ebp + 8;
    eax = MEM32(edx);
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    MEM32(esp + 0x38) = eax;
    eax = ebp + 0x14;
    MEM32(esp + 0x3C) = ecx;
    ecx = MEM32(eax);
    MEM32(esp + 0x40) = edx;
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x4C) = eax;
    eax = MEM32(esp + 0x6AC);
    MEM32(esp + 0x48) = edx;
    edx = MEM32(eax + 4);
    MEM32(esp + 0x44) = ecx;
    ecx = MEM32(ebp + 0x20);
    edx = edx >> 7;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    MEM32(esp + 0x50) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_0003B39C; /* je: equal / zero */

loc_0003B2B4: ;
    goto loc_0003B37E;

loc_0003B2B9: ;
    ecx = ebp + 8;
    edx = MEM32(ecx);
    MEM32(esp + 0x38) = edx;
    edx = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x3C) = edx;
    edx = ebp + 0x14;
    MEM32(esp + 0x40) = ecx;
    ecx = MEM32(edx);
    MEM32(esp + 0x44) = ecx;
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x48) = ecx;
    MEM32(esp + 0x4C) = edx;
    if (TEST_NZ(_fa, _fb)) goto loc_0003B2F4; /* jne: not equal / not zero */

loc_0003B2EE: ;
    _fa = (uint32_t)(MEM8(ebp + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003B343; /* je: equal / zero */

loc_0003B2F4: ;
    eax = MEM32(esp + 0x6AC);
    SET_LO8(ebx, MEM8(ebp + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x5A8;
    PUSH32(esp, 0x0003B30Du); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0003B30D: ;
    eax = esi;
    ecx = esp + 0x38;
    PUSH32(esp, 0x0003B318u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003B318: ;
    _fa = (uint32_t)(MEM8(ebp + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 2), 1 (8-bit) */
    ebx = MEM32(esp + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_0003B343; /* je: equal / zero */

loc_0003B322: ;
    ecx = MEM32(esp + 0x6AC);
    SET_LO8(ebx, MEM8(ebp + 7));
    eax = MEM32(ecx + 0x14);
    PUSH32(esp, 0x0003B334u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0003B334: ;
    eax = esi;
    ecx = esp + 0x44;
    PUSH32(esp, 0x0003B33Fu); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003B33F: ;
    ebx = MEM32(esp + 0x10);

loc_0003B343: ;
    edx = MEM32(esp + 0x6AC);
    esi = MEM32(edx + 0x10);
    eax = esi;
    ecx = esp + 0x38;
    PUSH32(esp, 0x0003B358u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003B358: ;
    eax = esi;
    ecx = esp + 0x44;
    PUSH32(esp, 0x0003B363u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003B363: ;
    ecx = MEM32(esp + 0x6AC);
    edx = MEM32(ecx + 4);
    eax = MEM32(ebp + 0x20);
    edx = edx >> 7;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    MEM32(esp + 0x50) = eax;
    if (TEST_Z(_fa, _fb)) goto loc_0003B39C; /* je: equal / zero */

loc_0003B37C: ;
    eax = ecx;

loc_0003B37E: ;
    eax = MEM32(eax + 0x1C);
    ecx = MEM32(eax);
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003B39C; /* je: equal / zero */

loc_0003B38B: ;
    fp_push(MEMF(esp + 0x50)); /* fld float */
    edx = MEM32(eax + 0x58);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 0x164)); /* fmul dword ptr [edx + 0x164] */
    MEMF(esp + 0x50) = (float)fp_top(); fp_pop(); /* fstp */

loc_0003B39C: ;
    SET_LO16(eax, MEM16(edi + 2));
    SET_LO8(ecx, LO8(eax));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 6);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003B3ED; /* je: equal / zero */

loc_0003B3AA: ;
    edx = edi + 8;
    eax = MEM32(edx);
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    MEM32(esp + 0x54) = eax;
    eax = edi + 0x14;
    MEM32(esp + 0x58) = ecx;
    ecx = MEM32(eax);
    MEM32(esp + 0x5C) = edx;
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x64) = edx;
    edx = MEM32(ebx + 4);
    MEM32(esp + 0x60) = ecx;
    ecx = MEM32(edi + 0x20);
    edx = edx >> 7;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEM32(esp + 0x68) = eax;
    MEM32(esp + 0x6C) = ecx;
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    goto loc_0003B499;

loc_0003B3ED: ;
    ecx = edi + 8;
    edx = MEM32(ecx);
    MEM32(esp + 0x54) = edx;
    edx = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x58) = edx;
    edx = edi + 0x14;
    MEM32(esp + 0x5C) = ecx;
    ecx = MEM32(edx);
    MEM32(esp + 0x60) = ecx;
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x64) = ecx;
    MEM32(esp + 0x68) = edx;
    if (TEST_NZ(_fa, _fb)) goto loc_0003B428; /* jne: not equal / not zero */

loc_0003B422: ;
    _fa = (uint32_t)(MEM8(edi + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003B471; /* je: equal / zero */

loc_0003B428: ;
    eax = MEM32(esp + 0x10);
    SET_LO8(ebx, MEM8(edi + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x528;
    PUSH32(esp, 0x0003B43Eu); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0003B43E: ;
    eax = esi;
    ecx = esp + 0x54;
    PUSH32(esp, 0x0003B449u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003B449: ;
    _fa = (uint32_t)(MEM8(edi + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 2), 1 (8-bit) */
    ebx = MEM32(esp + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_0003B471; /* je: equal / zero */

loc_0003B453: ;
    ecx = MEM32(esp + 0x10);
    SET_LO8(ebx, MEM8(edi + 7));
    eax = MEM32(ecx + 0x14);
    PUSH32(esp, 0x0003B462u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0003B462: ;
    eax = esi;
    ecx = esp + 0x60;
    PUSH32(esp, 0x0003B46Du); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003B46D: ;
    ebx = MEM32(esp + 0x10);

loc_0003B471: ;
    esi = MEM32(ebx + 0x10);
    eax = esi;
    ecx = esp + 0x54;
    PUSH32(esp, 0x0003B47Fu); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003B47F: ;
    eax = esi;
    ecx = esp + 0x60;
    PUSH32(esp, 0x0003B48Au); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003B48A: ;
    eax = MEM32(ebx + 4);
    edx = MEM32(edi + 0x20);
    eax = eax >> 7;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEM32(esp + 0x6C) = edx;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */

loc_0003B499: ;
    if (TEST_Z(_fa, _fb)) goto loc_0003B4B9; /* je: equal / zero */

loc_0003B49B: ;
    eax = MEM32(ebx + 0x1C);
    ecx = MEM32(eax);
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003B4B9; /* je: equal / zero */

loc_0003B4A8: ;
    fp_push(MEMF(esp + 0x6C)); /* fld float */
    edx = MEM32(eax + 0x58);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 0x164)); /* fmul dword ptr [edx + 0x164] */
    MEMF(esp + 0x6C) = (float)fp_top(); fp_pop(); /* fstp */

loc_0003B4B9: ;
    edi = esp + 0x54;
    ebx = esp + 0x38;
    PUSH32(esp, 0x0003B4C6u); RECOMP_ABI_CALL_POP(0x00069EA0u, sub_00069EA0, 0u); /* call 0x00069EA0 */

loc_0003B4C6: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0003B5B3; /* jne: not equal / not zero */

loc_0003B4CE: ;
    SET_LO8(eax, MEM8(esp + 0x16));
    edx = MEM32(esp + 0x13C);
    esi = esp + 0x78;
    PUSH32(esp, 0x0003B4E2u); RECOMP_ABI_CALL_POP(0x000E9F10u, sub_000E9F10, 0u); /* call 0x000E9F10 */

loc_0003B4E2: ;
    edi = MEM32(esp + 0x78);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    MEM8(esp + 0x16) = LO8(eax);
    if (CMP_NE(_fa, _fb)) goto loc_00039EE0; /* jne: not equal / not zero */

loc_0003B4F2: ;
    edx = MEM32(esp + 0x13C);
    esi = esp + 0x78;
    PUSH32(esp, 0x0003B502u); RECOMP_ABI_CALL_POP(0x000E9ED0u, sub_000E9ED0, 0u); /* call 0x000E9ED0 */

loc_0003B502: ;
    edi = MEM32(esp + 0x78);
    MEM8(esp + 0x16) = LO8(eax);

loc_0003B50A: ;
    eax = MEM32(esp + 0x6AC);
    ebx = MEM32(eax + 0x24);
    SET_LO8(eax, MEM8(esp + 0x17));
    edx = MEM32(ebx + 0x10);
    esi = esp + 0xC8;
    PUSH32(esp, 0x0003B527u); RECOMP_ABI_CALL_POP(0x000E9F10u, sub_000E9F10, 0u); /* call 0x000E9F10 */

loc_0003B527: ;
    ebp = MEM32(esp + 0xC8);
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, 0 (32-bit) */
    MEM8(esp + 0x17) = LO8(eax);
    if (CMP_NE(_fa, _fb)) goto loc_00039E90; /* jne: not equal / not zero */

loc_0003B53A: ;
    ecx = MEM32(esp + 0xC4);
    ebp = MEM32(esp + 0x6AC);
    eax = MEM32(esp + 0x6B0);
    edx = ecx;
    edx = edx >> 6;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = edx & 0xFC000;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    edx = edx | 0x20000000;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    ecx = ecx | edx;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */

loc_0003B562: ;
    edx = MEM32(esp + 0x74);
    esi = MEM32(esp + 0x224);
    edx++;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, esi (32-bit) */
    MEM32(esp + 0x74) = edx;
    if (CMP_B(_fa, _fb)) goto loc_00039DB5; /* jb: below (unsigned <) */

loc_0003B57A: ;
    eax = MEM32(esp + 0x74);

loc_0003B57E: ;
    ecx = ecx | 0x10000000;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM32(esp + 0xC4) = ecx;

loc_0003B58B: ;
    RECOMP_BACKEDGE();
    eax = eax & 0xFF;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ecx = ecx & 0xFBFFFF00u;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    eax = eax | ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */

loc_0003B598: ;
    edi = eax;

loc_0003B59A: ;
    eax = edi;
    eax = ~eax;
    eax = eax >> 2;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    POP32(esp, esi);
    eax = eax & 0x4000000;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    POP32(esp, ebx);
    eax = eax | edi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    POP32(esp, edi);
    POP32(esp, ebp);
    _fb = (uint32_t)(0x698) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x698;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_0003B5B3: ;
    eax = ZX8(MEM8(esp + 0x17));
    ecx = ZX8(MEM8(esp + 0x16));
    eax = eax << 6;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = eax | ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    ecx = MEM32(esp + 0xC4);
    eax = eax << 8;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = ecx | eax;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    eax = MEM32(esp + 0x74);
    goto loc_0003B58B;

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_0003B5E0
 * Original: 0x0003B5E0 - 0x0003B602 (34 bytes, 12 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0003B5E0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0003B5E0: ;
    ecx = MEM32(esp + 0xC);
    edx = MEM32(esp + 8);
    eax = MEM32(0x22A6C4);
    eax = MEM32(eax + 0x14);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    edx = MEM32(esp + 0xC);
    PUSH32(esp, 0xFFFFFFFFu);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0003B5FEu); RECOMP_ABI_CALL_POP(0x000376B0u, sub_000376B0, 0u); /* call 0x000376B0 */

loc_0003B5FE: ;
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x10;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_0003B610
 * Original: 0x0003B610 - 0x0003B635 (37 bytes, 13 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0003B610(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0003B610: ;
    ecx = MEM32(esp + 0x10);
    edx = MEM32(esp + 0xC);
    eax = MEM32(0x22A6C4);
    eax = MEM32(eax + 0x14);
    PUSH32(esp, ecx);
    ecx = MEM32(esp + 0xC);
    PUSH32(esp, edx);
    edx = MEM32(esp + 0xC);
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0003B631u); RECOMP_ABI_CALL_POP(0x000376B0u, sub_000376B0, 0u); /* call 0x000376B0 */

loc_0003B631: ;
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x10;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_0003B640
 * Original: 0x0003B640 - 0x0003B970 (816 bytes, 216 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: standard_frame
 */
void sub_0003B640(void)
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

loc_0003B640: ;
    PUSH32(esp, ebp);
    ebp = esp;
    g_ebp = ebp; /* publish frame for frameless callees */
    g_seh_ebp = ebp;
    esp = esp & 0xFFFFFFF8u;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fb = (uint32_t)(0xC4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0xC4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ecx = 0x3F800000;
    ebx = MEM32(ebp + 0xC);
    MEM32(esp + 0xC) = eax;
    MEM32(esp + 0x58) = ecx;
    MEM32(esp + 0x44) = ecx;
    MEM32(esp + 0x30) = ecx;
    MEM32(esp + 0x6C) = ecx;
    ecx = eax;
    edx = eax;
    MEM32(esp + 0x68) = eax;
    MEM32(esp + 0x64) = eax;
    MEM32(esp + 0x60) = eax;
    MEM32(esp + 0x54) = eax;
    MEM32(esp + 0x50) = eax;
    MEM32(esp + 0x48) = eax;
    MEM32(esp + 0x40) = eax;
    MEM32(esp + 0x38) = eax;
    MEM32(esp + 0x34) = eax;
    MEM32(esp + 0x5C) = eax;
    MEM32(esp + 0x4C) = eax;
    MEM32(esp + 0x3C) = eax;
    MEM32(esp + 0x10) = eax;
    MEM32(esp + 0x70) = eax;
    MEM32(esp + 0xC) = eax;
    _fa = (uint32_t)(MEM8(ebx + 8)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebx + 8), 1 (8-bit) */
    MEM32(esp + 0x74) = ecx;
    MEM32(esp + 0x78) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_0003B94E; /* je: equal / zero */

loc_0003B6BF: ;
    eax = MEM32(ebp + 8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x10000000) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test eax, 0x10000000 (32-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0003B969; /* jne: not equal / not zero */

loc_0003B6CD: ;
    ecx = MEM32(ebx + 0x24);
    edx = MEM32(ebx + 4);
    SET_LO16(edi, MEM16(ecx + 0x1E));
    esi = eax;
    eax = eax >> 26;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = ~eax;
    esi = esi & 0xFF;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    eax = eax & 1;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    edx = edx >> 30;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    ecx = ZX16(LO16(edi));
    MEM32(esp + 0xC) = eax;
    if (TEST_Z(_fa, _fb)) goto loc_0003B869; /* je: equal / zero */

loc_0003B6FC: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    MEM32(esp + 0x14) = ecx;
    if (CMP_AE(_fa, _fb)) goto loc_0003B94E; /* jae: above or equal (unsigned >=) */

loc_0003B708: ;
    goto loc_0003B710;

    /* nop */

loc_0003B710: ;
    RECOMP_BACKEDGE();
    eax = ZX8(MEM8(esp + 0xC));
    ecx = MEM32(ebx + 0x24);
    edx = MEM32(ecx + 0x18);
    edx = MEM32(edx + eax * 4);
    esi = MEM32(ebx + 0x28);
    SET_LO8(eax, MEM8(ebx + 4));
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x30;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    ecx = 0x13;
    edi = esp + 0x30;
    MEM32(esp + 0x10) = edx;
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
    if (TEST_Z(_fa, _fb)) goto loc_0003B77C; /* je: equal / zero */

loc_0003B73A: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 2 (8-bit) */
    eax = MEM32(ebx + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_0003B744; /* je: equal / zero */

loc_0003B741: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_0003B744: ;
    fp_push(MEMF(esp + 0x60)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax)); /* fadd dword ptr [eax] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x64)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 4)); /* fadd dword ptr [eax + 4] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x28);
    fp_push(MEMF(esp + 0x68)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 8)); /* fadd dword ptr [eax + 8] */
    eax = MEM32(esp + 0x24);
    MEM32(esp + 0x60) = eax;
    MEM32(esp + 0x64) = ecx;
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x2C);
    MEM32(esp + 0x68) = eax;

loc_0003B77C: ;
    ecx = MEM32(edx + 4);
    ecx = ecx >> 30;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003B83B; /* je: equal / zero */

loc_0003B78B: ;
    esi = MEM32(edx + 0x28);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x30;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = esi;
    eax = esp + 0x80;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0003B79Fu); RECOMP_ABI_CALL_POP(0x000479C0u, sub_000479C0, 0u); /* call 0x000479C0 */

loc_0003B79F: ;
    eax = MEM32(esi + 0x44);
    ecx = MEM32(esi + 0x48);
    edx = MEM32(esi + 0x40);
    MEM32(esp + 0xC4) = eax;
    eax = MEM32(esp + 0x10);
    MEM32(esp + 0xC8) = ecx;
    SET_LO8(ecx, MEM8(eax + 4));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    MEM32(esp + 0xC0) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_0003B81E; /* je: equal / zero */

loc_0003B7C9: ;
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 2 (8-bit) */
    eax = MEM32(eax + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_0003B7D4; /* je: equal / zero */

loc_0003B7D1: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_0003B7D4: ;
    fp_push(MEMF(esp + 0xB0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax)); /* fadd dword ptr [eax] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x18);
    fp_push(MEMF(esp + 0xB4)); /* fld float */
    MEM32(esp + 0xB0) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 4)); /* fadd dword ptr [eax + 4] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0xB8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 8)); /* fadd dword ptr [eax + 8] */
    eax = MEM32(esp + 0x1C);
    MEM32(esp + 0xB4) = eax;
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x20);
    MEM32(esp + 0xB8) = ecx;

loc_0003B81E: ;
    eax = esp + 0x30;
    ebx = esp + 0x80;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0003B82Eu); RECOMP_ABI_CALL_POP(0x00070480u, sub_00070480, 0u); /* call 0x00070480 */

loc_0003B82E: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0003B955; /* jne: not equal / not zero */

loc_0003B836: ;
    ebx = MEM32(ebp + 0xC);
    goto loc_0003B84F;

loc_0003B83B: ;
    eax = MEM32(edx + 0x28);
    ecx = esp + 0x30;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0003B847u); RECOMP_ABI_CALL_POP(0x00070600u, sub_00070600, 0u); /* call 0x00070600 */

loc_0003B847: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0003B955; /* jne: not equal / not zero */

loc_0003B84F: ;
    eax = MEM32(esp + 0xC);
    ecx = MEM32(esp + 0x14);
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    MEM32(esp + 0xC) = eax;
    if (CMP_B(_fa, _fb)) goto loc_0003B710; /* jb: below (unsigned <) */

loc_0003B864: ;
    goto loc_0003B94E;

loc_0003B869: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    MEM32(esp + 0x10) = ecx;
    if (CMP_AE(_fa, _fb)) goto loc_0003B94E; /* jae: above or equal (unsigned >=) */

loc_0003B875: ;
    RECOMP_BACKEDGE();
    edx = MEM32(ebx + 0x28);
    eax = ZX8(MEM8(esp + 0xC));
    ecx = MEM32(ebx + 0x24);
    MEM32(esp + 0x14) = edx;
    edx = MEM32(ecx + 0x18);
    edi = MEM32(edx + eax * 4);
    eax = MEM32(edi + 4);
    eax = eax >> 30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003B955; /* je: equal / zero */

loc_0003B898: ;
    esi = MEM32(edi + 0x28);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x30;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = esi;
    eax = esp + 0x80;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0003B8ACu); RECOMP_ABI_CALL_POP(0x000479C0u, sub_000479C0, 0u); /* call 0x000479C0 */

loc_0003B8AC: ;
    eax = MEM32(esi + 0x48);
    ecx = MEM32(esi + 0x40);
    edx = MEM32(esi + 0x44);
    MEM32(esp + 0xC8) = eax;
    SET_LO8(eax, MEM8(edi + 4));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0xC0) = ecx;
    MEM32(esp + 0xC4) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_0003B925; /* je: equal / zero */

loc_0003B8D1: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 2 (8-bit) */
    edi = MEM32(edi + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_0003B8DB; /* je: equal / zero */

loc_0003B8D8: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 0x30;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_0003B8DB: ;
    fp_push(MEMF(esp + 0xB0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi)); /* fadd dword ptr [edi] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x18);
    fp_push(MEMF(esp + 0xB4)); /* fld float */
    MEM32(esp + 0xB0) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 4)); /* fadd dword ptr [edi + 4] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1C);
    fp_push(MEMF(esp + 0xB8)); /* fld float */
    MEM32(esp + 0xB4) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 8)); /* fadd dword ptr [edi + 8] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x20);
    MEM32(esp + 0xB8) = eax;

loc_0003B925: ;
    eax = MEM32(esp + 0x14);
    ecx = esp + 0x80;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0003B935u); RECOMP_ABI_CALL_POP(0x00070600u, sub_00070600, 0u); /* call 0x00070600 */

loc_0003B935: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0003B955; /* jne: not equal / not zero */

loc_0003B939: ;
    eax = MEM32(esp + 0xC);
    ecx = MEM32(esp + 0x10);
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    MEM32(esp + 0xC) = eax;
    if (CMP_B(_fa, _fb)) goto loc_0003B875; /* jb: below (unsigned <) */

loc_0003B94E: ;
    MEM32(ebp + 8) = MEM32(ebp + 8) | 0x10000000;
    _fa = (uint32_t)(MEM32(ebp + 8)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */

loc_0003B955: ;
    eax = MEM32(ebp + 8);
    ecx = MEM32(esp + 0xC);
    eax = eax & 0xFBFFFF00u;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ecx = ecx & 0xFF;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    eax = eax | ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */

loc_0003B969: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_0003B970
 * Original: 0x0003B970 - 0x0003BCA3 (819 bytes, 219 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: standard_frame
 */
void sub_0003B970(void)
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

loc_0003B970: ;
    PUSH32(esp, ebp);
    ebp = esp;
    g_ebp = ebp; /* publish frame for frameless callees */
    g_seh_ebp = ebp;
    esp = esp & 0xFFFFFFF8u;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fb = (uint32_t)(0xC4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0xC4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ecx = 0x3F800000;
    edx = eax;
    MEM32(esp + 0x10) = eax;
    MEM32(esp + 0x78) = edx;
    edx = MEM32(ebp + 0xC);
    MEM32(esp + 0x58) = ecx;
    MEM32(esp + 0x44) = ecx;
    MEM32(esp + 0x30) = ecx;
    MEM32(esp + 0x6C) = ecx;
    ecx = eax;
    MEM32(esp + 0x68) = eax;
    MEM32(esp + 0x64) = eax;
    MEM32(esp + 0x60) = eax;
    MEM32(esp + 0x54) = eax;
    MEM32(esp + 0x50) = eax;
    MEM32(esp + 0x48) = eax;
    MEM32(esp + 0x40) = eax;
    MEM32(esp + 0x38) = eax;
    MEM32(esp + 0x34) = eax;
    MEM32(esp + 0x5C) = eax;
    MEM32(esp + 0x4C) = eax;
    MEM32(esp + 0x3C) = eax;
    MEM32(esp + 0x14) = eax;
    MEM32(esp + 0x70) = eax;
    MEM32(esp + 0x10) = eax;
    _fa = (uint32_t)(MEM8(edx + 8)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edx + 8), 1 (8-bit) */
    MEM32(esp + 0x74) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_0003BC81; /* je: equal / zero */

loc_0003B9EF: ;
    eax = MEM32(ebp + 8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x10000000) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test eax, 0x10000000 (32-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0003BC9C; /* jne: not equal / not zero */

loc_0003B9FD: ;
    ecx = MEM32(edx + 0x24);
    SET_LO16(edi, MEM16(ecx + 0x1E));
    ecx = MEM32(edx + 4);
    esi = eax;
    eax = eax >> 26;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = ~eax;
    esi = esi & 0xFF;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    eax = eax & 1;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ecx = ecx >> 30;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    ecx = ZX16(LO16(edi));
    MEM32(esp + 0x10) = eax;
    MEM32(esp + 0x14) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_0003BB93; /* je: equal / zero */

loc_0003BA30: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_0003BC81; /* jae: above or equal (unsigned >=) */

loc_0003BA38: ;
    goto loc_0003BA40;

    /* nop */

loc_0003BA40: ;
    RECOMP_BACKEDGE();
    eax = ZX8(MEM8(esp + 0x10));
    ecx = MEM32(edx + 0x24);
    ecx = MEM32(ecx + 0x18);
    ebx = MEM32(ecx + eax * 4);
    eax = MEM32(ebp + 0x10);
    _fa = (uint32_t)(MEM32(ebx + 4)) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test MEM32(ebx + 4), eax (32-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003BB79; /* je: equal / zero */

loc_0003BA5A: ;
    esi = MEM32(edx + 0x28);
    SET_LO8(eax, MEM8(edx + 4));
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x30;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    ecx = 0x13;
    edi = esp + 0x30;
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
    if (TEST_Z(_fa, _fb)) goto loc_0003BAB4; /* je: equal / zero */

loc_0003BA72: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 2 (8-bit) */
    edx = MEM32(edx + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_0003BA7C; /* je: equal / zero */

loc_0003BA79: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 0x30;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_0003BA7C: ;
    fp_push(MEMF(esp + 0x60)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edx)); /* fadd dword ptr [edx] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x24);
    fp_push(MEMF(esp + 0x64)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edx + 4)); /* fadd dword ptr [edx + 4] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x68)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edx + 8)); /* fadd dword ptr [edx + 8] */
    edx = MEM32(esp + 0x28);
    MEM32(esp + 0x60) = ecx;
    MEM32(esp + 0x64) = edx;
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x2C);
    MEM32(esp + 0x68) = eax;

loc_0003BAB4: ;
    ecx = MEM32(ebx + 4);
    ecx = ecx >> 30;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003BB62; /* je: equal / zero */

loc_0003BAC3: ;
    esi = MEM32(ebx + 0x28);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x30;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = esi;
    eax = esp + 0x80;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0003BAD7u); RECOMP_ABI_CALL_POP(0x000479C0u, sub_000479C0, 0u); /* call 0x000479C0 */

loc_0003BAD7: ;
    eax = MEM32(esi + 0x44);
    edx = MEM32(esi + 0x40);
    ecx = MEM32(esi + 0x48);
    MEM32(esp + 0xC4) = eax;
    SET_LO8(eax, MEM8(ebx + 4));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0xC0) = edx;
    MEM32(esp + 0xC8) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_0003BB50; /* je: equal / zero */

loc_0003BAFC: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 2 (8-bit) */
    ebx = MEM32(ebx + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_0003BB06; /* je: equal / zero */

loc_0003BB03: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + 0x30;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_0003BB06: ;
    fp_push(MEMF(esp + 0xB0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx)); /* fadd dword ptr [ebx] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x18);
    fp_push(MEMF(esp + 0xB4)); /* fld float */
    MEM32(esp + 0xB0) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 4)); /* fadd dword ptr [ebx + 4] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x1C);
    fp_push(MEMF(esp + 0xB8)); /* fld float */
    MEM32(esp + 0xB4) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 8)); /* fadd dword ptr [ebx + 8] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x20);
    MEM32(esp + 0xB8) = ecx;

loc_0003BB50: ;
    eax = esp + 0x30;
    ebx = esp + 0x80;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0003BB60u); RECOMP_ABI_CALL_POP(0x00070480u, sub_00070480, 0u); /* call 0x00070480 */

loc_0003BB60: ;
    goto loc_0003BB6E;

loc_0003BB62: ;
    eax = MEM32(ebx + 0x28);
    ecx = esp + 0x30;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0003BB6Eu); RECOMP_ABI_CALL_POP(0x00070600u, sub_00070600, 0u); /* call 0x00070600 */

loc_0003BB6E: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0003BC88; /* jne: not equal / not zero */

loc_0003BB76: ;
    edx = MEM32(ebp + 0xC);

loc_0003BB79: ;
    eax = MEM32(esp + 0x10);
    ecx = MEM32(esp + 0x14);
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    MEM32(esp + 0x10) = eax;
    if (CMP_B(_fa, _fb)) goto loc_0003BA40; /* jb: below (unsigned <) */

loc_0003BB8E: ;
    goto loc_0003BC81;

loc_0003BB93: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_0003BC81; /* jae: above or equal (unsigned >=) */

loc_0003BB9B: ;
    goto loc_0003BBA0;

    /* nop */

loc_0003BBA0: ;
    RECOMP_BACKEDGE();
    eax = ZX8(MEM8(esp + 0x10));
    esi = MEM32(edx + 0x24);
    esi = MEM32(esi + 0x18);
    edi = MEM32(esi + eax * 4);
    eax = MEM32(edi + 4);
    esi = MEM32(ebp + 0x10);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test esi, eax (32-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003BC70; /* je: equal / zero */

loc_0003BBBC: ;
    ebx = MEM32(edx + 0x28);
    eax = eax >> 30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003BC88; /* je: equal / zero */

loc_0003BBCA: ;
    esi = MEM32(edi + 0x28);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x30;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = esi;
    eax = esp + 0x80;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0003BBDEu); RECOMP_ABI_CALL_POP(0x000479C0u, sub_000479C0, 0u); /* call 0x000479C0 */

loc_0003BBDE: ;
    eax = MEM32(esi + 0x48);
    ecx = MEM32(esi + 0x40);
    edx = MEM32(esi + 0x44);
    MEM32(esp + 0xC8) = eax;
    SET_LO8(eax, MEM8(edi + 4));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0xC0) = ecx;
    MEM32(esp + 0xC4) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_0003BC57; /* je: equal / zero */

loc_0003BC03: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 2 (8-bit) */
    edi = MEM32(edi + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_0003BC0D; /* je: equal / zero */

loc_0003BC0A: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 0x30;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_0003BC0D: ;
    fp_push(MEMF(esp + 0xB0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi)); /* fadd dword ptr [edi] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x18);
    fp_push(MEMF(esp + 0xB4)); /* fld float */
    MEM32(esp + 0xB0) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 4)); /* fadd dword ptr [edi + 4] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1C);
    fp_push(MEMF(esp + 0xB8)); /* fld float */
    MEM32(esp + 0xB4) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 8)); /* fadd dword ptr [edi + 8] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x20);
    MEM32(esp + 0xB8) = eax;

loc_0003BC57: ;
    eax = ebx;
    ecx = esp + 0x80;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0003BC65u); RECOMP_ABI_CALL_POP(0x00070600u, sub_00070600, 0u); /* call 0x00070600 */

loc_0003BC65: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0003BC88; /* jne: not equal / not zero */

loc_0003BC69: ;
    edx = MEM32(ebp + 0xC);
    ecx = MEM32(esp + 0x14);

loc_0003BC70: ;
    eax = MEM32(esp + 0x10);
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    MEM32(esp + 0x10) = eax;
    if (CMP_B(_fa, _fb)) goto loc_0003BBA0; /* jb: below (unsigned <) */

loc_0003BC81: ;
    MEM32(ebp + 8) = MEM32(ebp + 8) | 0x10000000;
    _fa = (uint32_t)(MEM32(ebp + 8)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */

loc_0003BC88: ;
    eax = MEM32(ebp + 8);
    ecx = MEM32(esp + 0x10);
    eax = eax & 0xFBFFFF00u;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ecx = ecx & 0xFF;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    eax = eax | ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */

loc_0003BC9C: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_0003BCB0
 * Original: 0x0003BCB0 - 0x0003BFF7 (839 bytes, 226 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: standard_frame
 */
void sub_0003BCB0(void)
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

loc_0003BCB0: ;
    PUSH32(esp, ebp);
    ebp = esp;
    g_ebp = ebp; /* publish frame for frameless callees */
    g_seh_ebp = ebp;
    esp = esp & 0xFFFFFFF8u;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fb = (uint32_t)(0xC4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0xC4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ecx = 0x3F800000;
    edx = eax;
    MEM32(esp + 0x10) = eax;
    MEM32(esp + 0x78) = edx;
    edx = MEM32(ebp + 0xC);
    MEM32(esp + 0x58) = ecx;
    MEM32(esp + 0x44) = ecx;
    MEM32(esp + 0x30) = ecx;
    MEM32(esp + 0x6C) = ecx;
    ecx = eax;
    MEM32(esp + 0x68) = eax;
    MEM32(esp + 0x64) = eax;
    MEM32(esp + 0x60) = eax;
    MEM32(esp + 0x54) = eax;
    MEM32(esp + 0x50) = eax;
    MEM32(esp + 0x48) = eax;
    MEM32(esp + 0x40) = eax;
    MEM32(esp + 0x38) = eax;
    MEM32(esp + 0x34) = eax;
    MEM32(esp + 0x5C) = eax;
    MEM32(esp + 0x4C) = eax;
    MEM32(esp + 0x3C) = eax;
    MEM32(esp + 0x14) = eax;
    MEM32(esp + 0x70) = eax;
    MEM32(esp + 0x10) = eax;
    _fa = (uint32_t)(MEM8(edx + 8)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edx + 8), 1 (8-bit) */
    MEM32(esp + 0x74) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_0003BFD5; /* je: equal / zero */

loc_0003BD2F: ;
    eax = MEM32(ebp + 8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x10000000) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test eax, 0x10000000 (32-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0003BFF0; /* jne: not equal / not zero */

loc_0003BD3D: ;
    ecx = MEM32(edx + 0x24);
    SET_LO16(edi, MEM16(ecx + 0x1E));
    ecx = MEM32(edx + 4);
    esi = eax;
    eax = eax >> 26;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = ~eax;
    esi = esi & 0xFF;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    eax = eax & 1;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ecx = ecx >> 30;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    MEM32(esp + 0x10) = eax;
    if (TEST_Z(_fa, _fb)) goto loc_0003BED7; /* je: equal / zero */

loc_0003BD69: ;
    ecx = ZX16(LO16(edi));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    MEM32(esp + 0x14) = ecx;
    if (CMP_AE(_fa, _fb)) goto loc_0003BFD5; /* jae: above or equal (unsigned >=) */

loc_0003BD78: ;
    goto loc_0003BD80;

    /* nop */

loc_0003BD80: ;
    RECOMP_BACKEDGE();
    eax = ZX8(MEM8(esp + 0x10));
    ecx = MEM32(edx + 0x24);
    ecx = MEM32(ecx + 0x18);
    ebx = MEM32(ecx + eax * 4);
    eax = MEM32(ebp + 0x10);
    ecx = MEM32(ebx + 4);
    ecx = ecx & eax;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, eax (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0003BEBD; /* jne: not equal / not zero */

loc_0003BD9E: ;
    esi = MEM32(edx + 0x28);
    SET_LO8(eax, MEM8(edx + 4));
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x30;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    ecx = 0x13;
    edi = esp + 0x30;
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
    if (TEST_Z(_fa, _fb)) goto loc_0003BDF8; /* je: equal / zero */

loc_0003BDB6: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 2 (8-bit) */
    edx = MEM32(edx + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_0003BDC0; /* je: equal / zero */

loc_0003BDBD: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 0x30;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_0003BDC0: ;
    fp_push(MEMF(esp + 0x60)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edx)); /* fadd dword ptr [edx] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x64)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edx + 4)); /* fadd dword ptr [edx + 4] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x28);
    fp_push(MEMF(esp + 0x68)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edx + 8)); /* fadd dword ptr [edx + 8] */
    edx = MEM32(esp + 0x24);
    MEM32(esp + 0x60) = edx;
    MEM32(esp + 0x64) = eax;
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x2C);
    MEM32(esp + 0x68) = ecx;

loc_0003BDF8: ;
    edx = MEM32(ebx + 4);
    edx = edx >> 30;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003BEA6; /* je: equal / zero */

loc_0003BE07: ;
    esi = MEM32(ebx + 0x28);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x30;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = esi;
    eax = esp + 0x80;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0003BE1Bu); RECOMP_ABI_CALL_POP(0x000479C0u, sub_000479C0, 0u); /* call 0x000479C0 */

loc_0003BE1B: ;
    eax = MEM32(esi + 0x40);
    ecx = MEM32(esi + 0x44);
    edx = MEM32(esi + 0x48);
    MEM32(esp + 0xC0) = eax;
    SET_LO8(eax, MEM8(ebx + 4));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0xC4) = ecx;
    MEM32(esp + 0xC8) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_0003BE94; /* je: equal / zero */

loc_0003BE40: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 2 (8-bit) */
    ebx = MEM32(ebx + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_0003BE4A; /* je: equal / zero */

loc_0003BE47: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + 0x30;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_0003BE4A: ;
    fp_push(MEMF(esp + 0xB0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx)); /* fadd dword ptr [ebx] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x18);
    fp_push(MEMF(esp + 0xB4)); /* fld float */
    MEM32(esp + 0xB0) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 4)); /* fadd dword ptr [ebx + 4] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1C);
    fp_push(MEMF(esp + 0xB8)); /* fld float */
    MEM32(esp + 0xB4) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 8)); /* fadd dword ptr [ebx + 8] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x20);
    MEM32(esp + 0xB8) = edx;

loc_0003BE94: ;
    eax = esp + 0x30;
    ebx = esp + 0x80;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0003BEA4u); RECOMP_ABI_CALL_POP(0x00070480u, sub_00070480, 0u); /* call 0x00070480 */

loc_0003BEA4: ;
    goto loc_0003BEB2;

loc_0003BEA6: ;
    eax = MEM32(ebx + 0x28);
    ecx = esp + 0x30;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0003BEB2u); RECOMP_ABI_CALL_POP(0x00070600u, sub_00070600, 0u); /* call 0x00070600 */

loc_0003BEB2: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0003BFDC; /* jne: not equal / not zero */

loc_0003BEBA: ;
    edx = MEM32(ebp + 0xC);

loc_0003BEBD: ;
    eax = MEM32(esp + 0x10);
    ecx = MEM32(esp + 0x14);
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    MEM32(esp + 0x10) = eax;
    if (CMP_B(_fa, _fb)) goto loc_0003BD80; /* jb: below (unsigned <) */

loc_0003BED2: ;
    goto loc_0003BFD5;

loc_0003BED7: ;
    esi = ZX16(LO16(edi));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, esi (32-bit) */
    MEM32(esp + 0x14) = esi;
    if (CMP_AE(_fa, _fb)) goto loc_0003BFD5; /* jae: above or equal (unsigned >=) */

loc_0003BEE6: ;
    goto loc_0003BEF0;

    /* nop */
    /* nop */

loc_0003BEF0: ;
    RECOMP_BACKEDGE();
    eax = ZX8(MEM8(esp + 0x10));
    ecx = MEM32(edx + 0x24);
    ecx = MEM32(ecx + 0x18);
    edi = MEM32(ecx + eax * 4);
    eax = MEM32(edi + 4);
    ecx = MEM32(ebp + 0x10);
    ebx = eax;
    ebx = ebx & ecx;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0003BFC4; /* jne: not equal / not zero */

loc_0003BF10: ;
    ebx = MEM32(edx + 0x28);
    eax = eax >> 30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003BFDC; /* je: equal / zero */

loc_0003BF1E: ;
    esi = MEM32(edi + 0x28);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x30;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = esi;
    eax = esp + 0x80;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0003BF32u); RECOMP_ABI_CALL_POP(0x000479C0u, sub_000479C0, 0u); /* call 0x000479C0 */

loc_0003BF32: ;
    eax = MEM32(esi + 0x44);
    edx = MEM32(esi + 0x40);
    ecx = MEM32(esi + 0x48);
    MEM32(esp + 0xC4) = eax;
    SET_LO8(eax, MEM8(edi + 4));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0xC0) = edx;
    MEM32(esp + 0xC8) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_0003BFAB; /* je: equal / zero */

loc_0003BF57: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 2 (8-bit) */
    edi = MEM32(edi + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_0003BF61; /* je: equal / zero */

loc_0003BF5E: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 0x30;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_0003BF61: ;
    fp_push(MEMF(esp + 0xB0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi)); /* fadd dword ptr [edi] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x18);
    fp_push(MEMF(esp + 0xB4)); /* fld float */
    MEM32(esp + 0xB0) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 4)); /* fadd dword ptr [edi + 4] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x1C);
    fp_push(MEMF(esp + 0xB8)); /* fld float */
    MEM32(esp + 0xB4) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 8)); /* fadd dword ptr [edi + 8] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x20);
    MEM32(esp + 0xB8) = ecx;

loc_0003BFAB: ;
    eax = ebx;
    ecx = esp + 0x80;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0003BFB9u); RECOMP_ABI_CALL_POP(0x00070600u, sub_00070600, 0u); /* call 0x00070600 */

loc_0003BFB9: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0003BFDC; /* jne: not equal / not zero */

loc_0003BFBD: ;
    edx = MEM32(ebp + 0xC);
    esi = MEM32(esp + 0x14);

loc_0003BFC4: ;
    eax = MEM32(esp + 0x10);
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, esi (32-bit) */
    MEM32(esp + 0x10) = eax;
    if (CMP_B(_fa, _fb)) goto loc_0003BEF0; /* jb: below (unsigned <) */

loc_0003BFD5: ;
    MEM32(ebp + 8) = MEM32(ebp + 8) | 0x10000000;
    _fa = (uint32_t)(MEM32(ebp + 8)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */

loc_0003BFDC: ;
    eax = MEM32(ebp + 8);
    ecx = MEM32(esp + 0x10);
    eax = eax & 0xFBFFFF00u;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ecx = ecx & 0xFF;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    eax = eax | ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */

loc_0003BFF0: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}
