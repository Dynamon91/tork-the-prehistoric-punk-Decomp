/**
 * Tork: Prehistoric Punk - Recompiled code chunk 4
 * Functions: 11 (0x0003C000 - 0x0003FF3F)
 */

#define RECOMP_GENERATED_CODE
#define RECOMP_NO_SIMD
#include "recomp_funcs.h"
#include <math.h>

/**
 * sub_0003C000
 * Original: 0x0003C000 - 0x0003C340 (832 bytes, 223 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: standard_frame
 */
void sub_0003C000(void)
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

loc_0003C000: ;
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
    if (TEST_Z(_fa, _fb)) goto loc_0003C31E; /* je: equal / zero */

loc_0003C07F: ;
    eax = MEM32(ebp + 8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x10000000) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test eax, 0x10000000 (32-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0003C339; /* jne: not equal / not zero */

loc_0003C08D: ;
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
    if (TEST_Z(_fa, _fb)) goto loc_0003C22B; /* je: equal / zero */

loc_0003C0C0: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_0003C31E; /* jae: above or equal (unsigned >=) */

loc_0003C0C8: ;
    goto loc_0003C0D0;

    /* nop */

loc_0003C0D0: ;
    RECOMP_BACKEDGE();
    eax = ZX8(MEM8(esp + 0x10));
    ecx = MEM32(edx + 0x24);
    ecx = MEM32(ecx + 0x18);
    ebx = MEM32(ecx + eax * 4);
    esi = MEM32(ebp + 0x10);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(eax, MEM16(ebx + 2));
    eax = eax & esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0 (16-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0003C211; /* je: equal / zero */

loc_0003C0F2: ;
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
    if (TEST_Z(_fa, _fb)) goto loc_0003C14C; /* je: equal / zero */

loc_0003C10A: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 2 (8-bit) */
    edx = MEM32(edx + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_0003C114; /* je: equal / zero */

loc_0003C111: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 0x30;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_0003C114: ;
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

loc_0003C14C: ;
    ecx = MEM32(ebx + 4);
    ecx = ecx >> 30;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003C1FA; /* je: equal / zero */

loc_0003C15B: ;
    esi = MEM32(ebx + 0x28);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x30;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = esi;
    eax = esp + 0x80;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0003C16Fu); RECOMP_ABI_CALL_POP(0x000479C0u, sub_000479C0, 0u); /* call 0x000479C0 */

loc_0003C16F: ;
    eax = MEM32(esi + 0x44);
    edx = MEM32(esi + 0x40);
    ecx = MEM32(esi + 0x48);
    MEM32(esp + 0xC4) = eax;
    SET_LO8(eax, MEM8(ebx + 4));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0xC0) = edx;
    MEM32(esp + 0xC8) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_0003C1E8; /* je: equal / zero */

loc_0003C194: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 2 (8-bit) */
    ebx = MEM32(ebx + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_0003C19E; /* je: equal / zero */

loc_0003C19B: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + 0x30;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_0003C19E: ;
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

loc_0003C1E8: ;
    eax = esp + 0x30;
    ebx = esp + 0x80;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0003C1F8u); RECOMP_ABI_CALL_POP(0x00070480u, sub_00070480, 0u); /* call 0x00070480 */

loc_0003C1F8: ;
    goto loc_0003C206;

loc_0003C1FA: ;
    eax = MEM32(ebx + 0x28);
    ecx = esp + 0x30;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0003C206u); RECOMP_ABI_CALL_POP(0x00070600u, sub_00070600, 0u); /* call 0x00070600 */

loc_0003C206: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0003C325; /* jne: not equal / not zero */

loc_0003C20E: ;
    edx = MEM32(ebp + 0xC);

loc_0003C211: ;
    eax = MEM32(esp + 0x10);
    ecx = MEM32(esp + 0x14);
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    MEM32(esp + 0x10) = eax;
    if (CMP_B(_fa, _fb)) goto loc_0003C0D0; /* jb: below (unsigned <) */

loc_0003C226: ;
    goto loc_0003C31E;

loc_0003C22B: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_0003C31E; /* jae: above or equal (unsigned >=) */

loc_0003C233: ;
    RECOMP_BACKEDGE();
    eax = ZX8(MEM8(esp + 0x10));
    esi = MEM32(edx + 0x24);
    esi = MEM32(esi + 0x18);
    edi = MEM32(esi + eax * 4);
    ebx = MEM32(ebp + 0x10);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(eax, MEM16(edi + 2));
    eax = eax & ebx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0 (16-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0003C30D; /* je: equal / zero */

loc_0003C255: ;
    ecx = MEM32(edi + 4);
    ebx = MEM32(edx + 0x28);
    ecx = ecx >> 30;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003C325; /* je: equal / zero */

loc_0003C267: ;
    esi = MEM32(edi + 0x28);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x30;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = esi;
    eax = esp + 0x80;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0003C27Bu); RECOMP_ABI_CALL_POP(0x000479C0u, sub_000479C0, 0u); /* call 0x000479C0 */

loc_0003C27B: ;
    eax = MEM32(esi + 0x44);
    edx = MEM32(esi + 0x40);
    ecx = MEM32(esi + 0x48);
    MEM32(esp + 0xC4) = eax;
    SET_LO8(eax, MEM8(edi + 4));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0xC0) = edx;
    MEM32(esp + 0xC8) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_0003C2F4; /* je: equal / zero */

loc_0003C2A0: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 2 (8-bit) */
    edi = MEM32(edi + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_0003C2AA; /* je: equal / zero */

loc_0003C2A7: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 0x30;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_0003C2AA: ;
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

loc_0003C2F4: ;
    eax = ebx;
    ecx = esp + 0x80;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0003C302u); RECOMP_ABI_CALL_POP(0x00070600u, sub_00070600, 0u); /* call 0x00070600 */

loc_0003C302: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0003C325; /* jne: not equal / not zero */

loc_0003C306: ;
    edx = MEM32(ebp + 0xC);
    ecx = MEM32(esp + 0x14);

loc_0003C30D: ;
    eax = MEM32(esp + 0x10);
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    MEM32(esp + 0x10) = eax;
    if (CMP_B(_fa, _fb)) goto loc_0003C233; /* jb: below (unsigned <) */

loc_0003C31E: ;
    MEM32(ebp + 8) = MEM32(ebp + 8) | 0x10000000;
    _fa = (uint32_t)(MEM32(ebp + 8)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */

loc_0003C325: ;
    eax = MEM32(ebp + 8);
    ecx = MEM32(esp + 0x10);
    eax = eax & 0xFBFFFF00u;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ecx = ecx & 0xFF;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    eax = eax | ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */

loc_0003C339: ;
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
 * sub_0003C340
 * Original: 0x0003C340 - 0x0003C697 (855 bytes, 226 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: standard_frame
 */
void sub_0003C340(void)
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

loc_0003C340: ;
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
    if (TEST_Z(_fa, _fb)) goto loc_0003C675; /* je: equal / zero */

loc_0003C3BF: ;
    eax = MEM32(ebp + 8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x10000000) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test eax, 0x10000000 (32-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0003C690; /* jne: not equal / not zero */

loc_0003C3CD: ;
    edx = MEM32(ebx + 4);
    ecx = MEM32(ebx + 0x24);
    SET_LO16(edi, MEM16(ecx + 0x1E));
    esi = eax;
    eax = eax >> 26;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = ~eax;
    edx = edx >> 30;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    esi = esi & 0xFF;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    eax = eax & 1;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003C574; /* je: equal / zero */

loc_0003C3F3: ;
    ecx = ZX16(LO16(edi));
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    MEM32(esp + 0xC) = eax;
    MEM32(esp + 0x14) = ecx;
    if (CMP_AE(_fa, _fb)) goto loc_0003C675; /* jae: above or equal (unsigned >=) */

loc_0003C408: ;
    goto loc_0003C410;

    /* nop */

loc_0003C410: ;
    RECOMP_BACKEDGE();
    eax = ZX8(MEM8(esp + 0xC));
    ecx = MEM32(ebx + 0x24);
    edx = MEM32(ecx + 0x18);
    edx = MEM32(edx + eax * 4);
    SET_LO8(eax, MEM8(ebp + 0x10));
    _fa = (uint32_t)(MEM8(ebx + 8)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebx + 8), LO8(eax) (8-bit) */
    MEM32(esp + 0x10) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_0003C55A; /* je: equal / zero */

loc_0003C42E: ;
    esi = MEM32(ebx + 0x28);
    SET_LO8(eax, MEM8(ebx + 4));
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
    if (TEST_Z(_fa, _fb)) goto loc_0003C488; /* je: equal / zero */

loc_0003C446: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 2 (8-bit) */
    eax = MEM32(ebx + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_0003C450; /* je: equal / zero */

loc_0003C44D: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_0003C450: ;
    fp_push(MEMF(esp + 0x60)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax)); /* fadd dword ptr [eax] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x24);
    fp_push(MEMF(esp + 0x64)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 4)); /* fadd dword ptr [eax + 4] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x68)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 8)); /* fadd dword ptr [eax + 8] */
    eax = MEM32(esp + 0x28);
    MEM32(esp + 0x60) = ecx;
    MEM32(esp + 0x64) = eax;
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x2C);
    MEM32(esp + 0x68) = ecx;

loc_0003C488: ;
    eax = MEM32(edx + 4);
    eax = eax >> 30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003C546; /* je: equal / zero */

loc_0003C496: ;
    esi = MEM32(edx + 0x28);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x30;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = esi;
    eax = esp + 0x80;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0003C4AAu); RECOMP_ABI_CALL_POP(0x000479C0u, sub_000479C0, 0u); /* call 0x000479C0 */

loc_0003C4AA: ;
    eax = MEM32(esi + 0x48);
    ecx = MEM32(esi + 0x40);
    edx = MEM32(esi + 0x44);
    MEM32(esp + 0xC8) = eax;
    eax = MEM32(esp + 0x10);
    MEM32(esp + 0xC0) = ecx;
    SET_LO8(ecx, MEM8(eax + 4));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    MEM32(esp + 0xC4) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_0003C529; /* je: equal / zero */

loc_0003C4D4: ;
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 2 (8-bit) */
    eax = MEM32(eax + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_0003C4DF; /* je: equal / zero */

loc_0003C4DC: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_0003C4DF: ;
    fp_push(MEMF(esp + 0xB0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax)); /* fadd dword ptr [eax] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x18);
    fp_push(MEMF(esp + 0xB4)); /* fld float */
    MEM32(esp + 0xB0) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 4)); /* fadd dword ptr [eax + 4] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1C);
    fp_push(MEMF(esp + 0xB8)); /* fld float */
    MEM32(esp + 0xB4) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 8)); /* fadd dword ptr [eax + 8] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x20);
    MEM32(esp + 0xB8) = eax;

loc_0003C529: ;
    eax = esp + 0x30;
    ebx = esp + 0x80;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0003C539u); RECOMP_ABI_CALL_POP(0x00070480u, sub_00070480, 0u); /* call 0x00070480 */

loc_0003C539: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0003C67C; /* jne: not equal / not zero */

loc_0003C541: ;
    ebx = MEM32(ebp + 0xC);
    goto loc_0003C55A;

loc_0003C546: ;
    eax = MEM32(edx + 0x28);
    ecx = esp + 0x30;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0003C552u); RECOMP_ABI_CALL_POP(0x00070600u, sub_00070600, 0u); /* call 0x00070600 */

loc_0003C552: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0003C67C; /* jne: not equal / not zero */

loc_0003C55A: ;
    eax = MEM32(esp + 0xC);
    ecx = MEM32(esp + 0x14);
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    MEM32(esp + 0xC) = eax;
    if (CMP_B(_fa, _fb)) goto loc_0003C410; /* jb: below (unsigned <) */

loc_0003C56F: ;
    goto loc_0003C675;

loc_0003C574: ;
    ecx = eax + esi;
    eax = ZX16(LO16(edi));
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, eax (32-bit) */
    MEM32(esp + 0xC) = ecx;
    MEM32(esp + 0x10) = eax;
    if (CMP_AE(_fa, _fb)) goto loc_0003C675; /* jae: above or equal (unsigned >=) */

loc_0003C58A: ;
    /* nop */

loc_0003C590: ;
    RECOMP_BACKEDGE();
    SET_LO8(ecx, MEM8(ebp + 0x10));
    _fa = (uint32_t)(MEM8(ebx + 8)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebx + 8), LO8(ecx) (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003C664; /* je: equal / zero */

loc_0003C59C: ;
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
    if (TEST_Z(_fa, _fb)) goto loc_0003C67C; /* je: equal / zero */

loc_0003C5BF: ;
    esi = MEM32(edi + 0x28);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x30;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = esi;
    eax = esp + 0x80;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0003C5D3u); RECOMP_ABI_CALL_POP(0x000479C0u, sub_000479C0, 0u); /* call 0x000479C0 */

loc_0003C5D3: ;
    eax = MEM32(esi + 0x48);
    ecx = MEM32(esi + 0x40);
    edx = MEM32(esi + 0x44);
    MEM32(esp + 0xC8) = eax;
    SET_LO8(eax, MEM8(edi + 4));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0xC0) = ecx;
    MEM32(esp + 0xC4) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_0003C64C; /* je: equal / zero */

loc_0003C5F8: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 2 (8-bit) */
    edi = MEM32(edi + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_0003C602; /* je: equal / zero */

loc_0003C5FF: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 0x30;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_0003C602: ;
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

loc_0003C64C: ;
    eax = MEM32(esp + 0x14);
    ecx = esp + 0x80;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0003C65Cu); RECOMP_ABI_CALL_POP(0x00070600u, sub_00070600, 0u); /* call 0x00070600 */

loc_0003C65C: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0003C67C; /* jne: not equal / not zero */

loc_0003C660: ;
    eax = MEM32(esp + 0x10);

loc_0003C664: ;
    ecx = MEM32(esp + 0xC);
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, eax (32-bit) */
    MEM32(esp + 0xC) = ecx;
    if (CMP_B(_fa, _fb)) goto loc_0003C590; /* jb: below (unsigned <) */

loc_0003C675: ;
    MEM32(ebp + 8) = MEM32(ebp + 8) | 0x10000000;
    _fa = (uint32_t)(MEM32(ebp + 8)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */

loc_0003C67C: ;
    eax = MEM32(ebp + 8);
    ecx = MEM32(esp + 0xC);
    eax = eax & 0xFBFFFF00u;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ecx = ecx & 0xFF;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    eax = eax | ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */

loc_0003C690: ;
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
 * sub_0003C6A0
 * Original: 0x0003C6A0 - 0x0003CA0D (877 bytes, 237 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: standard_frame
 */
void sub_0003C6A0(void)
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

loc_0003C6A0: ;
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
    MEM32(esp + 0xC) = eax;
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
    MEM32(esp + 0x10) = eax;
    MEM32(esp + 0x70) = eax;
    MEM32(esp + 0xC) = eax;
    _fa = (uint32_t)(MEM8(edx + 8)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edx + 8), 1 (8-bit) */
    MEM32(esp + 0x74) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_0003C9EB; /* je: equal / zero */

loc_0003C71F: ;
    eax = MEM32(ebp + 8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x10000000) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test eax, 0x10000000 (32-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0003CA06; /* jne: not equal / not zero */

loc_0003C72D: ;
    ecx = MEM32(edx + 0x24);
    SET_LO16(esi, MEM16(ecx + 0x1E));
    ecx = MEM32(edx + 4);
    edi = eax;
    eax = eax >> 26;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = ~eax;
    edi = edi & 0xFF;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    eax = eax & 1;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ecx = ecx >> 30;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + edi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    ecx = ZX16(LO16(esi));
    MEM32(esp + 0xC) = eax;
    MEM32(esp + 0x14) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_0003C8E2; /* je: equal / zero */

loc_0003C760: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_0003C9EB; /* jae: above or equal (unsigned >=) */

loc_0003C768: ;
    goto loc_0003C770;

    /* nop */

loc_0003C770: ;
    RECOMP_BACKEDGE();
    eax = ZX8(MEM8(esp + 0xC));
    ecx = MEM32(edx + 0x24);
    ecx = MEM32(ecx + 0x18);
    ebx = MEM32(ecx + eax * 4);
    eax = MEM32(ebx + 4);
    eax = eax >> 10;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003C8C8; /* je: equal / zero */

loc_0003C78C: ;
    ecx = MEM32(ebx + 0xC);
    MEM32(esp + 0x10) = edx;
    SET_LO8(edx, MEM8(ebp + 0x10));
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(MEM8(ecx)) & 0xFFu; _fb = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(ecx), LO8(edx) (8-bit) */
    edx = MEM32(esp + 0x10);
    SET_LO8(eax, (CMP_EQ(_fa, _fb)) ? 1 : 0); /* sete */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0003C8C8; /* je: equal / zero */

loc_0003C7A9: ;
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
    if (TEST_Z(_fa, _fb)) goto loc_0003C803; /* je: equal / zero */

loc_0003C7C1: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 2 (8-bit) */
    edx = MEM32(edx + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_0003C7CB; /* je: equal / zero */

loc_0003C7C8: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 0x30;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_0003C7CB: ;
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

loc_0003C803: ;
    edx = MEM32(ebx + 4);
    edx = edx >> 30;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003C8B1; /* je: equal / zero */

loc_0003C812: ;
    esi = MEM32(ebx + 0x28);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x30;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = esi;
    eax = esp + 0x80;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0003C826u); RECOMP_ABI_CALL_POP(0x000479C0u, sub_000479C0, 0u); /* call 0x000479C0 */

loc_0003C826: ;
    eax = MEM32(esi + 0x40);
    ecx = MEM32(esi + 0x44);
    edx = MEM32(esi + 0x48);
    MEM32(esp + 0xC0) = eax;
    SET_LO8(eax, MEM8(ebx + 4));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0xC4) = ecx;
    MEM32(esp + 0xC8) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_0003C89F; /* je: equal / zero */

loc_0003C84B: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 2 (8-bit) */
    ebx = MEM32(ebx + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_0003C855; /* je: equal / zero */

loc_0003C852: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + 0x30;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_0003C855: ;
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

loc_0003C89F: ;
    eax = esp + 0x30;
    ebx = esp + 0x80;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0003C8AFu); RECOMP_ABI_CALL_POP(0x00070480u, sub_00070480, 0u); /* call 0x00070480 */

loc_0003C8AF: ;
    goto loc_0003C8BD;

loc_0003C8B1: ;
    eax = MEM32(ebx + 0x28);
    ecx = esp + 0x30;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0003C8BDu); RECOMP_ABI_CALL_POP(0x00070600u, sub_00070600, 0u); /* call 0x00070600 */

loc_0003C8BD: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0003C9F2; /* jne: not equal / not zero */

loc_0003C8C5: ;
    edx = MEM32(ebp + 0xC);

loc_0003C8C8: ;
    eax = MEM32(esp + 0xC);
    ecx = MEM32(esp + 0x14);
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    MEM32(esp + 0xC) = eax;
    if (CMP_B(_fa, _fb)) goto loc_0003C770; /* jb: below (unsigned <) */

loc_0003C8DD: ;
    goto loc_0003C9EB;

loc_0003C8E2: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_0003C9EB; /* jae: above or equal (unsigned >=) */

loc_0003C8EA: ;
    /* nop */

loc_0003C8F0: ;
    RECOMP_BACKEDGE();
    eax = ZX8(MEM8(esp + 0xC));
    ecx = MEM32(edx + 0x24);
    ecx = MEM32(ecx + 0x18);
    edi = MEM32(ecx + eax * 4);
    esi = MEM32(edi + 4);
    eax = esi;
    eax = eax >> 10;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003C9D6; /* je: equal / zero */

loc_0003C90E: ;
    ecx = MEM32(edi + 0xC);
    SET_LO8(ebx, MEM8(ebp + 0x10));
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(MEM8(ecx)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(ecx), LO8(ebx) (8-bit) */
    SET_LO8(eax, (CMP_EQ(_fa, _fb)) ? 1 : 0); /* sete */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0003C9D6; /* je: equal / zero */

loc_0003C923: ;
    ebx = MEM32(edx + 0x28);
    edx = esi;
    edx = edx >> 30;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003C9F2; /* je: equal / zero */

loc_0003C934: ;
    esi = MEM32(edi + 0x28);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x30;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = esi;
    eax = esp + 0x80;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0003C948u); RECOMP_ABI_CALL_POP(0x000479C0u, sub_000479C0, 0u); /* call 0x000479C0 */

loc_0003C948: ;
    eax = MEM32(esi + 0x40);
    ecx = MEM32(esi + 0x44);
    edx = MEM32(esi + 0x48);
    MEM32(esp + 0xC0) = eax;
    SET_LO8(eax, MEM8(edi + 4));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0xC4) = ecx;
    MEM32(esp + 0xC8) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_0003C9C1; /* je: equal / zero */

loc_0003C96D: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 2 (8-bit) */
    edi = MEM32(edi + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_0003C977; /* je: equal / zero */

loc_0003C974: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 0x30;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_0003C977: ;
    fp_push(MEMF(esp + 0xB0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi)); /* fadd dword ptr [edi] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x18);
    fp_push(MEMF(esp + 0xB4)); /* fld float */
    MEM32(esp + 0xB0) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 4)); /* fadd dword ptr [edi + 4] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1C);
    fp_push(MEMF(esp + 0xB8)); /* fld float */
    MEM32(esp + 0xB4) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 8)); /* fadd dword ptr [edi + 8] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x20);
    MEM32(esp + 0xB8) = edx;

loc_0003C9C1: ;
    eax = ebx;
    ecx = esp + 0x80;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0003C9CFu); RECOMP_ABI_CALL_POP(0x00070600u, sub_00070600, 0u); /* call 0x00070600 */

loc_0003C9CF: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0003C9F2; /* jne: not equal / not zero */

loc_0003C9D3: ;
    edx = MEM32(ebp + 0xC);

loc_0003C9D6: ;
    eax = MEM32(esp + 0xC);
    ecx = MEM32(esp + 0x14);
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    MEM32(esp + 0xC) = eax;
    if (CMP_B(_fa, _fb)) goto loc_0003C8F0; /* jb: below (unsigned <) */

loc_0003C9EB: ;
    MEM32(ebp + 8) = MEM32(ebp + 8) | 0x10000000;
    _fa = (uint32_t)(MEM32(ebp + 8)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */

loc_0003C9F2: ;
    eax = MEM32(ebp + 8);
    ecx = MEM32(esp + 0xC);
    eax = eax & 0xFBFFFF00u;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ecx = ecx & 0xFF;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    eax = eax | ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */

loc_0003CA06: ;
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
 * sub_0003CA10
 * Original: 0x0003CA10 - 0x0003CD9F (911 bytes, 247 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: standard_frame
 */
void sub_0003CA10(void)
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

loc_0003CA10: ;
    PUSH32(esp, ebp);
    ebp = esp;
    g_ebp = ebp; /* publish frame for frameless callees */
    g_seh_ebp = ebp;
    esp = esp & 0xFFFFFFF8u;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fb = (uint32_t)(0xC4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0xC4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    edx = MEM32(ebp + 0xC);
    eax = 0x3F800000;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = 0; /* xor self */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esp + 0x54) = eax;
    MEM32(esp + 0x40) = eax;
    MEM32(esp + 0x2C) = eax;
    MEM32(esp + 0x68) = eax;
    eax = esi;
    MEM32(esp + 0x70) = eax;
    _fa = (uint32_t)(MEM8(edx + 8)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edx + 8), 1 (8-bit) */
    ecx = esi;
    MEM32(esp + 0xC) = esi;
    PUSH32(esp, edi);
    MEM32(esp + 0x68) = esi;
    MEM32(esp + 0x64) = esi;
    MEM32(esp + 0x60) = esi;
    MEM32(esp + 0x54) = esi;
    MEM32(esp + 0x50) = esi;
    MEM32(esp + 0x48) = esi;
    MEM32(esp + 0x40) = esi;
    MEM32(esp + 0x38) = esi;
    MEM32(esp + 0x34) = esi;
    MEM32(esp + 0x5C) = esi;
    MEM32(esp + 0x4C) = esi;
    MEM32(esp + 0x3C) = esi;
    MEM32(esp + 0x14) = esi;
    MEM32(esp + 0x70) = esi;
    MEM32(esp + 0x78) = ecx;
    MEM32(esp + 0x10) = esi;
    if (TEST_Z(_fa, _fb)) goto loc_0003CD7D; /* je: equal / zero */

loc_0003CA8F: ;
    eax = MEM32(ebp + 8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x10000000) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test eax, 0x10000000 (32-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0003CD98; /* jne: not equal / not zero */

loc_0003CA9D: ;
    ebx = MEM32(edx + 4);
    edi = MEM32(edx + 0x24);
    SET_LO16(edi, MEM16(edi + 0x1E));
    ecx = eax;
    eax = eax >> 26;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = ~eax;
    ecx = ecx & 0xFF;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    eax = eax & 1;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ebx = ebx >> 30;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ebx), 1 (8-bit) */
    MEM32(esp + 0x10) = eax;
    if (TEST_Z(_fa, _fb)) goto loc_0003CC5F; /* je: equal / zero */

loc_0003CAC9: ;
    ecx = ZX16(LO16(edi));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    MEM32(esp + 0x14) = ecx;
    if (CMP_AE(_fa, _fb)) goto loc_0003CD7D; /* jae: above or equal (unsigned >=) */

loc_0003CAD8: ;
    goto loc_0003CAE0;

    /* nop */

loc_0003CAE0: ;
    RECOMP_BACKEDGE();
    eax = ZX8(MEM8(esp + 0x10));
    ecx = MEM32(edx + 0x24);
    ecx = MEM32(ecx + 0x18);
    ebx = MEM32(ecx + eax * 4);
    eax = MEM32(ebx + 4);
    eax = eax >> 10;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003CC45; /* je: equal / zero */

loc_0003CAFC: ;
    eax = MEM32(ebp + 0x10);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0003CB0E; /* je: equal / zero */

loc_0003CB03: ;
    ecx = MEM32(ebx + 0xC);
    _fa = (uint32_t)(MEM8(ecx)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(ecx), LO8(eax) (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0003CC45; /* jne: not equal / not zero */

loc_0003CB0E: ;
    eax = MEM32(ebp + 0x14);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFF) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFF (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0003CB24; /* je: equal / zero */

loc_0003CB18: ;
    ecx = MEM32(ebx + 0xC);
    _fa = (uint32_t)(MEM8(ecx + 1)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ecx + 1), LO8(eax) (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003CC45; /* je: equal / zero */

loc_0003CB24: ;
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
    if (TEST_Z(_fa, _fb)) goto loc_0003CB7E; /* je: equal / zero */

loc_0003CB3C: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 2 (8-bit) */
    edx = MEM32(edx + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_0003CB46; /* je: equal / zero */

loc_0003CB43: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 0x30;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_0003CB46: ;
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

loc_0003CB7E: ;
    edx = MEM32(ebx + 4);
    edx = edx >> 30;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003CC2C; /* je: equal / zero */

loc_0003CB8D: ;
    esi = MEM32(ebx + 0x28);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x30;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = esi;
    eax = esp + 0x80;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0003CBA1u); RECOMP_ABI_CALL_POP(0x000479C0u, sub_000479C0, 0u); /* call 0x000479C0 */

loc_0003CBA1: ;
    eax = MEM32(esi + 0x40);
    ecx = MEM32(esi + 0x44);
    edx = MEM32(esi + 0x48);
    MEM32(esp + 0xC0) = eax;
    SET_LO8(eax, MEM8(ebx + 4));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0xC4) = ecx;
    MEM32(esp + 0xC8) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_0003CC1A; /* je: equal / zero */

loc_0003CBC6: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 2 (8-bit) */
    ebx = MEM32(ebx + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_0003CBD0; /* je: equal / zero */

loc_0003CBCD: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + 0x30;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_0003CBD0: ;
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

loc_0003CC1A: ;
    eax = esp + 0x30;
    ebx = esp + 0x80;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0003CC2Au); RECOMP_ABI_CALL_POP(0x00070480u, sub_00070480, 0u); /* call 0x00070480 */

loc_0003CC2A: ;
    goto loc_0003CC38;

loc_0003CC2C: ;
    eax = MEM32(ebx + 0x28);
    ecx = esp + 0x30;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0003CC38u); RECOMP_ABI_CALL_POP(0x00070600u, sub_00070600, 0u); /* call 0x00070600 */

loc_0003CC38: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0003CD84; /* jne: not equal / not zero */

loc_0003CC40: ;
    edx = MEM32(ebp + 0xC);
    esi = 0; /* xor self */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_0003CC45: ;
    eax = MEM32(esp + 0x10);
    ecx = MEM32(esp + 0x14);
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    MEM32(esp + 0x10) = eax;
    if (CMP_B(_fa, _fb)) goto loc_0003CAE0; /* jb: below (unsigned <) */

loc_0003CC5A: ;
    goto loc_0003CD7D;

loc_0003CC5F: ;
    esi = ZX16(LO16(edi));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, esi (32-bit) */
    MEM32(esp + 0x14) = esi;
    if (CMP_AE(_fa, _fb)) goto loc_0003CD7D; /* jae: above or equal (unsigned >=) */

loc_0003CC6E: ;
    edi = edi;

loc_0003CC70: ;
    RECOMP_BACKEDGE();
    eax = ZX8(MEM8(esp + 0x10));
    ecx = MEM32(edx + 0x24);
    ecx = MEM32(ecx + 0x18);
    edi = MEM32(ecx + eax * 4);
    eax = MEM32(edi + 4);
    ecx = eax;
    ecx = ecx >> 10;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003CD6C; /* je: equal / zero */

loc_0003CC8F: ;
    ecx = MEM32(ebp + 0x10);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0003CCA1; /* je: equal / zero */

loc_0003CC96: ;
    ebx = MEM32(edi + 0xC);
    _fa = (uint32_t)(MEM8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(ebx), LO8(ecx) (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0003CD6C; /* jne: not equal / not zero */

loc_0003CCA1: ;
    ecx = MEM32(ebp + 0x14);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFF) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0xFF (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0003CCB8; /* je: equal / zero */

loc_0003CCAC: ;
    ebx = MEM32(edi + 0xC);
    _fa = (uint32_t)(MEM8(ebx + 1)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebx + 1), LO8(ecx) (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003CD6C; /* je: equal / zero */

loc_0003CCB8: ;
    ebx = MEM32(edx + 0x28);
    eax = eax >> 30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003CD84; /* je: equal / zero */

loc_0003CCC6: ;
    esi = MEM32(edi + 0x28);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x30;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = esi;
    eax = esp + 0x80;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0003CCDAu); RECOMP_ABI_CALL_POP(0x000479C0u, sub_000479C0, 0u); /* call 0x000479C0 */

loc_0003CCDA: ;
    eax = MEM32(esi + 0x44);
    edx = MEM32(esi + 0x40);
    ecx = MEM32(esi + 0x48);
    MEM32(esp + 0xC4) = eax;
    SET_LO8(eax, MEM8(edi + 4));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0xC0) = edx;
    MEM32(esp + 0xC8) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_0003CD53; /* je: equal / zero */

loc_0003CCFF: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 2 (8-bit) */
    edi = MEM32(edi + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_0003CD09; /* je: equal / zero */

loc_0003CD06: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 0x30;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_0003CD09: ;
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

loc_0003CD53: ;
    eax = ebx;
    ecx = esp + 0x80;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0003CD61u); RECOMP_ABI_CALL_POP(0x00070600u, sub_00070600, 0u); /* call 0x00070600 */

loc_0003CD61: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0003CD84; /* jne: not equal / not zero */

loc_0003CD65: ;
    edx = MEM32(ebp + 0xC);
    esi = MEM32(esp + 0x14);

loc_0003CD6C: ;
    eax = MEM32(esp + 0x10);
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, esi (32-bit) */
    MEM32(esp + 0x10) = eax;
    if (CMP_B(_fa, _fb)) goto loc_0003CC70; /* jb: below (unsigned <) */

loc_0003CD7D: ;
    MEM32(ebp + 8) = MEM32(ebp + 8) | 0x10000000;
    _fa = (uint32_t)(MEM32(ebp + 8)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */

loc_0003CD84: ;
    eax = MEM32(ebp + 8);
    ecx = MEM32(esp + 0x10);
    eax = eax & 0xFBFFFF00u;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ecx = ecx & 0xFF;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    eax = eax | ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */

loc_0003CD98: ;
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
 * sub_0003CDA0
 * Original: 0x0003CDA0 - 0x0003D111 (881 bytes, 241 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: standard_frame
 */
void sub_0003CDA0(void)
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

loc_0003CDA0: ;
    PUSH32(esp, ebp);
    ebp = esp;
    g_ebp = ebp; /* publish frame for frameless callees */
    g_seh_ebp = ebp;
    _cf = 0; /* logical op clears CF */
    esp = esp & 0xFFFFFFF8u;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fb = (uint32_t)(0xC4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    _cf = (int)((uint32_t)(esp) < (uint32_t)(0xC4));
    esp = esp - 0xC4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    eax = 0x3F800000;
    edx = ecx;
    MEM32(esp + 0x4C) = eax;
    MEM32(esp + 0x38) = eax;
    MEM32(esp + 0x24) = eax;
    MEM32(esp + 0x60) = eax;
    eax = ecx;
    MEM32(esp + 0x6C) = edx;
    edx = MEM32(ebp + 0xC);
    PUSH32(esp, ebx);
    MEM32(esp + 0x6C) = eax;
    _fa = (uint32_t)(MEM8(edx + 8)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edx + 8), 1 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    PUSH32(esp, esi);
    MEM32(esp + 0xC) = ecx;
    PUSH32(esp, edi);
    MEM32(esp + 0x68) = ecx;
    MEM32(esp + 0x64) = ecx;
    MEM32(esp + 0x60) = ecx;
    MEM32(esp + 0x54) = ecx;
    MEM32(esp + 0x50) = ecx;
    MEM32(esp + 0x48) = ecx;
    MEM32(esp + 0x40) = ecx;
    MEM32(esp + 0x38) = ecx;
    MEM32(esp + 0x34) = ecx;
    MEM32(esp + 0x5C) = ecx;
    MEM32(esp + 0x4C) = ecx;
    MEM32(esp + 0x3C) = ecx;
    MEM32(esp + 0x14) = ecx;
    MEM32(esp + 0x70) = ecx;
    MEM32(esp + 0x10) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_0003D0EF; /* je: equal / zero */

loc_0003CE1F: ;
    eax = MEM32(ebp + 8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x10000000) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test eax, 0x10000000 (32-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (TEST_NZ(_fa, _fb)) goto loc_0003D10A; /* jne: not equal / not zero */

loc_0003CE2D: ;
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
    MEM32(esp + 0x10) = eax;
    if (TEST_Z(_fa, _fb)) goto loc_0003CFDE; /* je: equal / zero */

loc_0003CE59: ;
    esi = ZX16(LO16(edi));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, esi (32-bit) */
    _cf = (int)(_fa < _fb);
    MEM32(esp + 0x14) = esi;
    if (CMP_AE(_fa, _fb)) goto loc_0003D0EF; /* jae: above or equal (unsigned >=) */

loc_0003CE68: ;
    goto loc_0003CE70;

    /* nop */

loc_0003CE70: ;
    RECOMP_BACKEDGE();
    eax = ZX8(MEM8(esp + 0x10));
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
    if (TEST_Z(_fa, _fb)) goto loc_0003CFC4; /* je: equal / zero */

loc_0003CE8C: ;
    eax = MEM32(ebx + 0xC);
    eax = ZX16(MEM16(eax + 4));
    _fb = (uint32_t)(MEM32(ebp + 0x10)) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    _cf = (int)((uint32_t)(eax) < (uint32_t)(MEM32(ebp + 0x10)));
    eax = eax - MEM32(ebp + 0x10);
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
    if (CMP_EQ(_fa, _fb)) goto loc_0003CFC4; /* je: equal / zero */

loc_0003CEA3: ;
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
    if (TEST_Z(_fa, _fb)) goto loc_0003CEFD; /* je: equal / zero */

loc_0003CEBB: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 2 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    edx = MEM32(edx + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_0003CEC5; /* je: equal / zero */

loc_0003CEC2: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(edx) + (uint64_t)(0x30)) >> 32) & 1);
    edx = edx + 0x30;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_0003CEC5: ;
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

loc_0003CEFD: ;
    ecx = MEM32(ebx + 4);
    _cf = (int)(((ecx) >> 29) & 1);
    ecx = ecx >> 30;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (TEST_Z(_fa, _fb)) goto loc_0003CFAB; /* je: equal / zero */

loc_0003CF0C: ;
    esi = MEM32(ebx + 0x28);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(esi) + (uint64_t)(0x30)) >> 32) & 1);
    esi = esi + 0x30;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = esi;
    eax = esp + 0x80;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0003CF20u); RECOMP_ABI_CALL_POP(0x000479C0u, sub_000479C0, 0u); /* call 0x000479C0 */

loc_0003CF20: ;
    eax = MEM32(esi + 0x44);
    edx = MEM32(esi + 0x40);
    ecx = MEM32(esi + 0x48);
    MEM32(esp + 0xC4) = eax;
    SET_LO8(eax, MEM8(ebx + 4));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    MEM32(esp + 0xC0) = edx;
    MEM32(esp + 0xC8) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_0003CF99; /* je: equal / zero */

loc_0003CF45: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 2 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    ebx = MEM32(ebx + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_0003CF4F; /* je: equal / zero */

loc_0003CF4C: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(ebx) + (uint64_t)(0x30)) >> 32) & 1);
    ebx = ebx + 0x30;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_0003CF4F: ;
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

loc_0003CF99: ;
    eax = esp + 0x30;
    ebx = esp + 0x80;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0003CFA9u); RECOMP_ABI_CALL_POP(0x00070480u, sub_00070480, 0u); /* call 0x00070480 */

loc_0003CFA9: ;
    goto loc_0003CFB7;

loc_0003CFAB: ;
    eax = MEM32(ebx + 0x28);
    ecx = esp + 0x30;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0003CFB7u); RECOMP_ABI_CALL_POP(0x00070600u, sub_00070600, 0u); /* call 0x00070600 */

loc_0003CFB7: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (CMP_NE(_fa, _fb)) goto loc_0003D0F6; /* jne: not equal / not zero */

loc_0003CFBF: ;
    edx = MEM32(ebp + 0xC);
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_0003CFC4: ;
    eax = MEM32(esp + 0x10);
    esi = MEM32(esp + 0x14);
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, esi (32-bit) */
    _cf = (int)(_fa < _fb);
    MEM32(esp + 0x10) = eax;
    if (CMP_B(_fa, _fb)) goto loc_0003CE70; /* jb: below (unsigned <) */

loc_0003CFD9: ;
    goto loc_0003D0EF;

loc_0003CFDE: ;
    ebx = ZX16(LO16(edi));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebx (32-bit) */
    _cf = (int)(_fa < _fb);
    MEM32(esp + 0x14) = ebx;
    if (CMP_AE(_fa, _fb)) goto loc_0003D0EF; /* jae: above or equal (unsigned >=) */

loc_0003CFED: ;
    /* nop */

loc_0003CFF0: ;
    RECOMP_BACKEDGE();
    eax = ZX8(MEM8(esp + 0x10));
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
    if (TEST_Z(_fa, _fb)) goto loc_0003D0DE; /* je: equal / zero */

loc_0003D00E: ;
    eax = MEM32(edi + 0xC);
    eax = ZX16(MEM16(eax + 4));
    _fb = (uint32_t)(MEM32(ebp + 0x10)) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    _cf = (int)((uint32_t)(eax) < (uint32_t)(MEM32(ebp + 0x10)));
    eax = eax - MEM32(ebp + 0x10);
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
    if (CMP_EQ(_fa, _fb)) goto loc_0003D0DE; /* je: equal / zero */

loc_0003D025: ;
    ebx = MEM32(edx + 0x28);
    ecx = esi;
    _cf = (int)(((ecx) >> 29) & 1);
    ecx = ecx >> 30;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (TEST_Z(_fa, _fb)) goto loc_0003D0F6; /* je: equal / zero */

loc_0003D036: ;
    esi = MEM32(edi + 0x28);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(esi) + (uint64_t)(0x30)) >> 32) & 1);
    esi = esi + 0x30;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = esi;
    eax = esp + 0x80;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0003D04Au); RECOMP_ABI_CALL_POP(0x000479C0u, sub_000479C0, 0u); /* call 0x000479C0 */

loc_0003D04A: ;
    eax = MEM32(esi + 0x44);
    edx = MEM32(esi + 0x40);
    ecx = MEM32(esi + 0x48);
    MEM32(esp + 0xC4) = eax;
    SET_LO8(eax, MEM8(edi + 4));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    MEM32(esp + 0xC0) = edx;
    MEM32(esp + 0xC8) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_0003D0C3; /* je: equal / zero */

loc_0003D06F: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 2 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    edi = MEM32(edi + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_0003D079; /* je: equal / zero */

loc_0003D076: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(edi) + (uint64_t)(0x30)) >> 32) & 1);
    edi = edi + 0x30;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_0003D079: ;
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

loc_0003D0C3: ;
    eax = ebx;
    ecx = esp + 0x80;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0003D0D1u); RECOMP_ABI_CALL_POP(0x00070600u, sub_00070600, 0u); /* call 0x00070600 */

loc_0003D0D1: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (CMP_NE(_fa, _fb)) goto loc_0003D0F6; /* jne: not equal / not zero */

loc_0003D0D5: ;
    edx = MEM32(ebp + 0xC);
    ebx = MEM32(esp + 0x14);
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_0003D0DE: ;
    esi = MEM32(esp + 0x10);
    esi++;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, ebx (32-bit) */
    _cf = (int)(_fa < _fb);
    MEM32(esp + 0x10) = esi;
    if (CMP_B(_fa, _fb)) goto loc_0003CFF0; /* jb: below (unsigned <) */

loc_0003D0EF: ;
    _cf = 0; /* logical op clears CF */
    MEM32(ebp + 8) = MEM32(ebp + 8) | 0x10000000;
    _fa = (uint32_t)(MEM32(ebp + 8)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */

loc_0003D0F6: ;
    eax = MEM32(ebp + 8);
    ecx = MEM32(esp + 0x10);
    _cf = 0; /* logical op clears CF */
    eax = eax & 0xFBFFFF00u;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _cf = 0; /* logical op clears CF */
    ecx = ecx & 0xFF;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _cf = 0; /* logical op clears CF */
    eax = eax | ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */

loc_0003D10A: ;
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
 * sub_0003D120
 * Original: 0x0003D120 - 0x0003D48F (879 bytes, 238 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: standard_frame
 */
void sub_0003D120(void)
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

loc_0003D120: ;
    PUSH32(esp, ebp);
    ebp = esp;
    g_ebp = ebp; /* publish frame for frameless callees */
    g_seh_ebp = ebp;
    esp = esp & 0xFFFFFFF8u;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fb = (uint32_t)(0xC4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0xC4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    eax = 0x3F800000;
    edx = ecx;
    MEM32(esp + 0x4C) = eax;
    MEM32(esp + 0x38) = eax;
    MEM32(esp + 0x24) = eax;
    MEM32(esp + 0x60) = eax;
    eax = ecx;
    MEM32(esp + 0x6C) = edx;
    edx = MEM32(ebp + 0xC);
    PUSH32(esp, ebx);
    MEM32(esp + 0x6C) = eax;
    _fa = (uint32_t)(MEM8(edx + 8)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edx + 8), 1 (8-bit) */
    PUSH32(esp, esi);
    MEM32(esp + 8) = ecx;
    PUSH32(esp, edi);
    MEM32(esp + 0x68) = ecx;
    MEM32(esp + 0x64) = ecx;
    MEM32(esp + 0x60) = ecx;
    MEM32(esp + 0x54) = ecx;
    MEM32(esp + 0x50) = ecx;
    MEM32(esp + 0x48) = ecx;
    MEM32(esp + 0x40) = ecx;
    MEM32(esp + 0x38) = ecx;
    MEM32(esp + 0x34) = ecx;
    MEM32(esp + 0x5C) = ecx;
    MEM32(esp + 0x4C) = ecx;
    MEM32(esp + 0x3C) = ecx;
    MEM32(esp + 0x10) = ecx;
    MEM32(esp + 0x70) = ecx;
    MEM32(esp + 0xC) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_0003D46D; /* je: equal / zero */

loc_0003D19F: ;
    eax = MEM32(ebp + 8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x10000000) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test eax, 0x10000000 (32-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0003D488; /* jne: not equal / not zero */

loc_0003D1AD: ;
    edi = MEM32(edx + 0x24);
    SET_LO16(edi, MEM16(edi + 0x1E));
    ebx = MEM32(edx + 4);
    esi = eax;
    eax = eax >> 26;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = ~eax;
    esi = esi & 0xFF;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    eax = eax & 1;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esi = ZX16(LO16(edi));
    ebx = ebx >> 30;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ebx), 1 (8-bit) */
    MEM32(esp + 0xC) = eax;
    MEM32(esp + 0x14) = esi;
    if (TEST_Z(_fa, _fb)) goto loc_0003D366; /* je: equal / zero */

loc_0003D1E0: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, esi (32-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_0003D46D; /* jae: above or equal (unsigned >=) */

loc_0003D1E8: ;
    goto loc_0003D1F0;

    /* nop */

loc_0003D1F0: ;
    RECOMP_BACKEDGE();
    eax = ZX8(MEM8(esp + 0xC));
    esi = MEM32(edx + 0x24);
    esi = MEM32(esi + 0x18);
    ebx = MEM32(esi + eax * 4);
    eax = MEM32(ebx + 4);
    eax = eax >> 10;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003D34C; /* je: equal / zero */

loc_0003D20C: ;
    eax = MEM32(ebx + 0xC);
    MEM32(esp + 0x10) = edx;
    SET_LO8(edx, MEM8(ebp + 0x10));
    _fa = (uint32_t)(MEM8(eax + 1)) & 0xFFu; _fb = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(eax + 1), LO8(edx) (8-bit) */
    edx = MEM32(esp + 0x10);
    SET_LO8(eax, (TEST_NZ(_fa, _fb)) ? 1 : 0); /* setne */
    eax = ZX8(LO8(eax));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0003D34C; /* je: equal / zero */

loc_0003D22B: ;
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
    if (TEST_Z(_fa, _fb)) goto loc_0003D285; /* je: equal / zero */

loc_0003D243: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 2 (8-bit) */
    edx = MEM32(edx + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_0003D24D; /* je: equal / zero */

loc_0003D24A: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 0x30;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_0003D24D: ;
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

loc_0003D285: ;
    ecx = MEM32(ebx + 4);
    ecx = ecx >> 30;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003D333; /* je: equal / zero */

loc_0003D294: ;
    esi = MEM32(ebx + 0x28);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x30;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = esi;
    eax = esp + 0x80;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0003D2A8u); RECOMP_ABI_CALL_POP(0x000479C0u, sub_000479C0, 0u); /* call 0x000479C0 */

loc_0003D2A8: ;
    eax = MEM32(esi + 0x44);
    edx = MEM32(esi + 0x40);
    ecx = MEM32(esi + 0x48);
    MEM32(esp + 0xC4) = eax;
    SET_LO8(eax, MEM8(ebx + 4));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0xC0) = edx;
    MEM32(esp + 0xC8) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_0003D321; /* je: equal / zero */

loc_0003D2CD: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 2 (8-bit) */
    ebx = MEM32(ebx + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_0003D2D7; /* je: equal / zero */

loc_0003D2D4: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + 0x30;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_0003D2D7: ;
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

loc_0003D321: ;
    eax = esp + 0x30;
    ebx = esp + 0x80;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0003D331u); RECOMP_ABI_CALL_POP(0x00070480u, sub_00070480, 0u); /* call 0x00070480 */

loc_0003D331: ;
    goto loc_0003D33F;

loc_0003D333: ;
    eax = MEM32(ebx + 0x28);
    ecx = esp + 0x30;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0003D33Fu); RECOMP_ABI_CALL_POP(0x00070600u, sub_00070600, 0u); /* call 0x00070600 */

loc_0003D33F: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0003D474; /* jne: not equal / not zero */

loc_0003D347: ;
    edx = MEM32(ebp + 0xC);
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_0003D34C: ;
    eax = MEM32(esp + 0xC);
    esi = MEM32(esp + 0x14);
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, esi (32-bit) */
    MEM32(esp + 0xC) = eax;
    if (CMP_B(_fa, _fb)) goto loc_0003D1F0; /* jb: below (unsigned <) */

loc_0003D361: ;
    goto loc_0003D46D;

loc_0003D366: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, esi (32-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_0003D46D; /* jae: above or equal (unsigned >=) */

loc_0003D36E: ;
    edi = edi;

loc_0003D370: ;
    RECOMP_BACKEDGE();
    eax = ZX8(MEM8(esp + 0xC));
    esi = MEM32(edx + 0x24);
    esi = MEM32(esi + 0x18);
    edi = MEM32(esi + eax * 4);
    eax = MEM32(edi + 4);
    ebx = eax;
    ebx = ebx >> 10;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ebx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003D458; /* je: equal / zero */

loc_0003D38F: ;
    esi = MEM32(edi + 0xC);
    SET_LO8(ebx, MEM8(ebp + 0x10));
    _fa = (uint32_t)(MEM8(esi + 1)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(esi + 1), LO8(ebx) (8-bit) */
    SET_LO8(ebx, (TEST_NZ(_fa, _fb)) ? 1 : 0); /* setne */
    esi = ZX8(LO8(ebx));
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, ecx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0003D458; /* je: equal / zero */

loc_0003D3A6: ;
    ebx = MEM32(edx + 0x28);
    eax = eax >> 30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003D474; /* je: equal / zero */

loc_0003D3B4: ;
    esi = MEM32(edi + 0x28);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x30;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = esi;
    eax = esp + 0x80;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0003D3C8u); RECOMP_ABI_CALL_POP(0x000479C0u, sub_000479C0, 0u); /* call 0x000479C0 */

loc_0003D3C8: ;
    eax = MEM32(esi + 0x48);
    ecx = MEM32(esi + 0x40);
    edx = MEM32(esi + 0x44);
    MEM32(esp + 0xC8) = eax;
    SET_LO8(eax, MEM8(edi + 4));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0xC0) = ecx;
    MEM32(esp + 0xC4) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_0003D441; /* je: equal / zero */

loc_0003D3ED: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 2 (8-bit) */
    edi = MEM32(edi + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_0003D3F7; /* je: equal / zero */

loc_0003D3F4: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 0x30;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_0003D3F7: ;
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

loc_0003D441: ;
    eax = ebx;
    ecx = esp + 0x80;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0003D44Fu); RECOMP_ABI_CALL_POP(0x00070600u, sub_00070600, 0u); /* call 0x00070600 */

loc_0003D44F: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0003D474; /* jne: not equal / not zero */

loc_0003D453: ;
    edx = MEM32(ebp + 0xC);
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_0003D458: ;
    eax = MEM32(esp + 0xC);
    esi = MEM32(esp + 0x14);
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, esi (32-bit) */
    MEM32(esp + 0xC) = eax;
    if (CMP_B(_fa, _fb)) goto loc_0003D370; /* jb: below (unsigned <) */

loc_0003D46D: ;
    MEM32(ebp + 8) = MEM32(ebp + 8) | 0x10000000;
    _fa = (uint32_t)(MEM32(ebp + 8)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */

loc_0003D474: ;
    eax = MEM32(ebp + 8);
    ecx = MEM32(esp + 0xC);
    eax = eax & 0xFBFFFF00u;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ecx = ecx & 0xFF;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    eax = eax | ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */

loc_0003D488: ;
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
 * sub_0003D490
 * Original: 0x0003D490 - 0x0003D85B (971 bytes, 278 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: standard_frame
 */
void sub_0003D490(void)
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

loc_0003D490: ;
    PUSH32(esp, ebp);
    ebp = esp;
    g_ebp = ebp; /* publish frame for frameless callees */
    g_seh_ebp = ebp;
    _cf = 0; /* logical op clears CF */
    esp = esp & 0xFFFFFFF8u;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fb = (uint32_t)(0xC4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    _cf = (int)((uint32_t)(esp) < (uint32_t)(0xC4));
    esp = esp - 0xC4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    eax = 0x3F800000;
    edx = ecx;
    MEM32(esp + 0x4C) = eax;
    MEM32(esp + 0x38) = eax;
    MEM32(esp + 0x24) = eax;
    MEM32(esp + 0x60) = eax;
    eax = ecx;
    MEM32(esp + 0x6C) = edx;
    edx = MEM32(ebp + 0xC);
    PUSH32(esp, ebx);
    MEM32(esp + 0x6C) = eax;
    _fa = (uint32_t)(MEM8(edx + 8)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edx + 8), 1 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    PUSH32(esp, esi);
    MEM32(esp + 0xC) = ecx;
    PUSH32(esp, edi);
    MEM32(esp + 0x68) = ecx;
    MEM32(esp + 0x64) = ecx;
    MEM32(esp + 0x60) = ecx;
    MEM32(esp + 0x54) = ecx;
    MEM32(esp + 0x50) = ecx;
    MEM32(esp + 0x48) = ecx;
    MEM32(esp + 0x40) = ecx;
    MEM32(esp + 0x38) = ecx;
    MEM32(esp + 0x34) = ecx;
    MEM32(esp + 0x5C) = ecx;
    MEM32(esp + 0x4C) = ecx;
    MEM32(esp + 0x3C) = ecx;
    MEM32(esp + 0x14) = ecx;
    MEM32(esp + 0x70) = ecx;
    MEM32(esp + 0x10) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_0003D839; /* je: equal / zero */

loc_0003D50F: ;
    eax = MEM32(ebp + 8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x10000000) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test eax, 0x10000000 (32-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (TEST_NZ(_fa, _fb)) goto loc_0003D854; /* jne: not equal / not zero */

loc_0003D51D: ;
    ebx = MEM32(edx + 4);
    esi = MEM32(edx + 0x24);
    SET_LO16(esi, MEM16(esi + 0x1E));
    ecx = eax;
    _cf = (int)(((eax) >> 25) & 1);
    eax = eax >> 26;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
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
    MEM32(esp + 0x10) = eax;
    if (TEST_Z(_fa, _fb)) goto loc_0003D6F8; /* je: equal / zero */

loc_0003D549: ;
    ecx = ZX16(LO16(esi));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    _cf = (int)(_fa < _fb);
    MEM32(esp + 0x14) = ecx;
    if (CMP_AE(_fa, _fb)) goto loc_0003D839; /* jae: above or equal (unsigned >=) */

loc_0003D558: ;
    goto loc_0003D560;

    /* nop */

loc_0003D560: ;
    RECOMP_BACKEDGE();
    eax = ZX8(MEM8(esp + 0x10));
    ecx = MEM32(edx + 0x24);
    ecx = MEM32(ecx + 0x18);
    ebx = MEM32(ecx + eax * 4);
    eax = MEM32(ebx + 4);
    _cf = (int)(((eax) >> 9) & 1);
    eax = eax >> 10;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (TEST_Z(_fa, _fb)) goto loc_0003D6DE; /* je: equal / zero */

loc_0003D57C: ;
    eax = MEM32(ebx + 0xC);
    SET_LO8(ecx, MEM8(ebp + 0x10));
    _fa = (uint32_t)(MEM8(eax + 6)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(eax + 6), LO8(ecx) (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (TEST_Z(_fa, _fb)) goto loc_0003D6DE; /* je: equal / zero */

loc_0003D58B: ;
    ecx = ZX8(MEM8(eax));
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_0003D5AE; /* je: equal / zero */

loc_0003D591: ;
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_0003D59F; /* je: equal / zero */

loc_0003D594: ;
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_0003D59B; /* je: equal / zero */

loc_0003D597: ;
    _cf = 0; /* xor clears CF */
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    goto loc_0003D5B0;

loc_0003D59B: ;
    SET_LO8(eax, 2);
    goto loc_0003D5B0;

loc_0003D59F: ;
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
    goto loc_0003D5B0;

loc_0003D5AE: ;
    SET_LO8(eax, 1);

loc_0003D5B0: ;
    ecx = ZX8(MEM8(ebp + 0x14));
    eax = ZX8(LO8(eax));
    _cf = 0; /* logical op clears CF */
    eax = eax & ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    if ((_fa == 0)) goto loc_0003D6DE; /* je: equal / zero */

loc_0003D5BF: ;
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
    if (TEST_Z(_fa, _fb)) goto loc_0003D619; /* je: equal / zero */

loc_0003D5D7: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 2 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    eax = MEM32(edx + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_0003D5E1; /* je: equal / zero */

loc_0003D5DE: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(eax) + (uint64_t)(0x30)) >> 32) & 1);
    eax = eax + 0x30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_0003D5E1: ;
    fp_push(MEMF(esp + 0x60)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax)); /* fadd dword ptr [eax] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x24);
    fp_push(MEMF(esp + 0x64)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 4)); /* fadd dword ptr [eax + 4] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x68)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 8)); /* fadd dword ptr [eax + 8] */
    eax = MEM32(esp + 0x28);
    MEM32(esp + 0x60) = edx;
    MEM32(esp + 0x64) = eax;
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x2C);
    MEM32(esp + 0x68) = ecx;

loc_0003D619: ;
    edx = MEM32(ebx + 4);
    _cf = (int)(((edx) >> 29) & 1);
    edx = edx >> 30;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (TEST_Z(_fa, _fb)) goto loc_0003D6C7; /* je: equal / zero */

loc_0003D628: ;
    esi = MEM32(ebx + 0x28);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(esi) + (uint64_t)(0x30)) >> 32) & 1);
    esi = esi + 0x30;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = esi;
    eax = esp + 0x80;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0003D63Cu); RECOMP_ABI_CALL_POP(0x000479C0u, sub_000479C0, 0u); /* call 0x000479C0 */

loc_0003D63C: ;
    eax = MEM32(esi + 0x40);
    ecx = MEM32(esi + 0x44);
    edx = MEM32(esi + 0x48);
    MEM32(esp + 0xC0) = eax;
    SET_LO8(eax, MEM8(ebx + 4));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    MEM32(esp + 0xC4) = ecx;
    MEM32(esp + 0xC8) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_0003D6B5; /* je: equal / zero */

loc_0003D661: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 2 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    ebx = MEM32(ebx + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_0003D66B; /* je: equal / zero */

loc_0003D668: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(ebx) + (uint64_t)(0x30)) >> 32) & 1);
    ebx = ebx + 0x30;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_0003D66B: ;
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

loc_0003D6B5: ;
    eax = esp + 0x30;
    ebx = esp + 0x80;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0003D6C5u); RECOMP_ABI_CALL_POP(0x00070480u, sub_00070480, 0u); /* call 0x00070480 */

loc_0003D6C5: ;
    goto loc_0003D6D3;

loc_0003D6C7: ;
    eax = MEM32(ebx + 0x28);
    ecx = esp + 0x30;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0003D6D3u); RECOMP_ABI_CALL_POP(0x00070600u, sub_00070600, 0u); /* call 0x00070600 */

loc_0003D6D3: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (CMP_NE(_fa, _fb)) goto loc_0003D840; /* jne: not equal / not zero */

loc_0003D6DB: ;
    edx = MEM32(ebp + 0xC);

loc_0003D6DE: ;
    eax = MEM32(esp + 0x10);
    ecx = MEM32(esp + 0x14);
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    _cf = (int)(_fa < _fb);
    MEM32(esp + 0x10) = eax;
    if (CMP_B(_fa, _fb)) goto loc_0003D560; /* jb: below (unsigned <) */

loc_0003D6F3: ;
    goto loc_0003D839;

loc_0003D6F8: ;
    ebx = ZX16(LO16(esi));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebx (32-bit) */
    _cf = (int)(_fa < _fb);
    MEM32(esp + 0x14) = ebx;
    if (CMP_AE(_fa, _fb)) goto loc_0003D839; /* jae: above or equal (unsigned >=) */

loc_0003D707: ;
    goto loc_0003D710;

    /* nop */

loc_0003D710: ;
    RECOMP_BACKEDGE();
    eax = ZX8(MEM8(esp + 0x10));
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
    if (TEST_Z(_fa, _fb)) goto loc_0003D828; /* je: equal / zero */

loc_0003D72E: ;
    eax = MEM32(edi + 0xC);
    SET_LO8(ecx, MEM8(ebp + 0x10));
    _fa = (uint32_t)(MEM8(eax + 6)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(eax + 6), LO8(ecx) (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (TEST_Z(_fa, _fb)) goto loc_0003D828; /* je: equal / zero */

loc_0003D73D: ;
    ecx = ZX8(MEM8(eax));
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_0003D760; /* je: equal / zero */

loc_0003D743: ;
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_0003D751; /* je: equal / zero */

loc_0003D746: ;
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_0003D74D; /* je: equal / zero */

loc_0003D749: ;
    _cf = 0; /* xor clears CF */
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    goto loc_0003D762;

loc_0003D74D: ;
    SET_LO8(eax, 2);
    goto loc_0003D762;

loc_0003D751: ;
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
    goto loc_0003D762;

loc_0003D760: ;
    SET_LO8(eax, 1);

loc_0003D762: ;
    ecx = ZX8(MEM8(ebp + 0x14));
    eax = ZX8(LO8(eax));
    _cf = 0; /* logical op clears CF */
    eax = eax & ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    if ((_fa == 0)) goto loc_0003D828; /* je: equal / zero */

loc_0003D771: ;
    ebx = MEM32(edx + 0x28);
    edx = esi;
    _cf = (int)(((edx) >> 29) & 1);
    edx = edx >> 30;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (TEST_Z(_fa, _fb)) goto loc_0003D840; /* je: equal / zero */

loc_0003D782: ;
    esi = MEM32(edi + 0x28);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(esi) + (uint64_t)(0x30)) >> 32) & 1);
    esi = esi + 0x30;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = esi;
    eax = esp + 0x80;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0003D796u); RECOMP_ABI_CALL_POP(0x000479C0u, sub_000479C0, 0u); /* call 0x000479C0 */

loc_0003D796: ;
    eax = MEM32(esi + 0x40);
    ecx = MEM32(esi + 0x44);
    edx = MEM32(esi + 0x48);
    MEM32(esp + 0xC0) = eax;
    SET_LO8(eax, MEM8(edi + 4));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    MEM32(esp + 0xC4) = ecx;
    MEM32(esp + 0xC8) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_0003D80F; /* je: equal / zero */

loc_0003D7BB: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 2 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    edi = MEM32(edi + 0x10);
    if (TEST_Z(_fa, _fb)) goto loc_0003D7C5; /* je: equal / zero */

loc_0003D7C2: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(edi) + (uint64_t)(0x30)) >> 32) & 1);
    edi = edi + 0x30;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_0003D7C5: ;
    fp_push(MEMF(esp + 0xB0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi)); /* fadd dword ptr [edi] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x18);
    fp_push(MEMF(esp + 0xB4)); /* fld float */
    MEM32(esp + 0xB0) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 4)); /* fadd dword ptr [edi + 4] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1C);
    fp_push(MEMF(esp + 0xB8)); /* fld float */
    MEM32(esp + 0xB4) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 8)); /* fadd dword ptr [edi + 8] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x20);
    MEM32(esp + 0xB8) = edx;

loc_0003D80F: ;
    eax = ebx;
    ecx = esp + 0x80;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0003D81Du); RECOMP_ABI_CALL_POP(0x00070600u, sub_00070600, 0u); /* call 0x00070600 */

loc_0003D81D: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (CMP_NE(_fa, _fb)) goto loc_0003D840; /* jne: not equal / not zero */

loc_0003D821: ;
    edx = MEM32(ebp + 0xC);
    ebx = MEM32(esp + 0x14);

loc_0003D828: ;
    eax = MEM32(esp + 0x10);
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebx (32-bit) */
    _cf = (int)(_fa < _fb);
    MEM32(esp + 0x10) = eax;
    if (CMP_B(_fa, _fb)) goto loc_0003D710; /* jb: below (unsigned <) */

loc_0003D839: ;
    _cf = 0; /* logical op clears CF */
    MEM32(ebp + 8) = MEM32(ebp + 8) | 0x10000000;
    _fa = (uint32_t)(MEM32(ebp + 8)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */

loc_0003D840: ;
    eax = MEM32(ebp + 8);
    ecx = MEM32(esp + 0x10);
    _cf = 0; /* logical op clears CF */
    eax = eax & 0xFBFFFF00u;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _cf = 0; /* logical op clears CF */
    ecx = ecx & 0xFF;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _cf = 0; /* logical op clears CF */
    eax = eax | ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */

loc_0003D854: ;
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
 * sub_0003D860
 * Original: 0x0003D860 - 0x0003FDDD (9597 bytes, 2374 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0003D860(void)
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

loc_0003D860: ;
    edx = MEM32(esp + 8);
    eax = MEM32(esp + 4);
    _fb = (uint32_t)(0x68C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x68C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebx);
    SET_LO8(ebx, MEM8(edx + 8));
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ebx), 1 (8-bit) */
    PUSH32(esp, edi);
    if (TEST_Z(_fa, _fb)) goto loc_0003FD95; /* je: equal / zero */

loc_0003D880: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x10000000) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test eax, 0x10000000 (32-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0003FDAE; /* jne: not equal / not zero */

loc_0003D88B: ;
    ebx = MEM32(edx + 0x24);
    SET_LO16(edx, MEM16(ebx + 0x1E));
    ecx = eax;
    ecx = ecx >> 26;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = ~ecx;
    esi = eax;
    esi = esi & 0xFF;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ecx = ecx & 1;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + esi;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esi = ZX16(LO16(edx));
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, esi (32-bit) */
    MEM32(esp + 0xBC) = ecx;
    MEM32(esp + 0x1F4) = esi;
    if (CMP_AE(_fa, _fb)) goto loc_0003FD8E; /* jae: above or equal (unsigned >=) */

loc_0003D8BF: ;
    /* nop */

loc_0003D8C0: ;
    RECOMP_BACKEDGE();
    ecx = ZX8(MEM8(esp + 0xBC));
    edx = MEM32(ebx + 0x18);
    edx = MEM32(edx + ecx * 4);
    ecx = MEM32(edx + 4);
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    MEM32(esp + 0x14) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_0003FD77; /* je: equal / zero */

loc_0003D8E1: ;
    edx = MEM32(edx + 0x24);
    edx = MEM32(edx + 0x10);
    ecx = eax;
    ecx = ecx >> 14;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    SET_LO8(ecx, LO8(ecx) & 0x3F);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    MEM8(esp + 0x12) = LO8(ecx);
    ecx = eax;
    ecx = ecx >> 8;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = eax & 0xFFF000FFu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    SET_LO8(ecx, LO8(ecx) & 0x3F);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x20000000) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test eax, 0x20000000 (32-bit) */
    MEM32(esp + 0x6A0) = eax;
    MEM32(esp + 0x100) = edx;
    esi = esp + 0xC0;
    if (TEST_Z(_fa, _fb)) goto loc_0003D93A; /* je: equal / zero */

loc_0003D91C: ;
    eax = eax & 0xDFFFFFFFu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    MEM32(esp + 0x6A0) = eax;
    PUSH32(esp, 0x0003D92Du); RECOMP_ABI_CALL_POP(0x000E9ED0u, sub_000E9ED0, 0u); /* call 0x000E9ED0 */

loc_0003D92D: ;
    edi = MEM32(esp + 0xC0);
    MEM8(esp + 0x13) = LO8(eax);
    goto loc_0003D954;

loc_0003D93A: ;
    SET_LO8(eax, LO8(ecx));
    PUSH32(esp, 0x0003D941u); RECOMP_ABI_CALL_POP(0x000E9F10u, sub_000E9F10, 0u); /* call 0x000E9F10 */

loc_0003D941: ;
    edi = MEM32(esp + 0xC0);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    MEM8(esp + 0x13) = LO8(eax);
    if (CMP_EQ(_fa, _fb)) goto loc_0003FD56; /* je: equal / zero */

loc_0003D954: ;
    eax = MEM32(ebx + 0x10);
    SET_LO8(ecx, MEM8(eax + 3));
    SET_LO8(edx, MEM8(esp + 0x12));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 3);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), LO8(ecx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_0003D969; /* jb: below (unsigned <) */

loc_0003D965: ;
    ebp = 0; /* xor self */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    goto loc_0003D974;

loc_0003D969: ;
    edx = ZX8(MEM8(esp + 0x12));
    eax = MEM32(eax + 8);
    ebp = MEM32(eax + edx * 4);

loc_0003D974: ;
    eax = MEM32(esp + 0x6A8);
    eax = eax >> 8;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, 0 (32-bit) */
    MEM8(esp + 0xBB) = LO8(eax);
    if (CMP_EQ(_fa, _fb)) goto loc_0003FD56; /* je: equal / zero */

loc_0003D98D: ;
    /* nop */

loc_0003D990: ;
    RECOMP_BACKEDGE();
    SET_LO8(ecx, MEM8(ebp + 2));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 5);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003FD16; /* je: equal / zero */

loc_0003D99F: ;
    SET_LO8(ecx, MEM8(esp + 0x12));
    edx = ZX16(MEM16(ebx + 0x16));
    eax = 1;
    eax = eax << ((LO8(ecx)) & 31u);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test eax, edx (32-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003FD16; /* je: equal / zero */

loc_0003D9B6: ;
    ecx = ZX8(MEM8(ebp + 4));
    edx = MEM32(0x2414B0);
    eax = MEM32(edx + ecx * 4 + 0x120);
    SET_LO8(ecx, MEM8(esp + 0xBB));
    _fa = (uint32_t)(MEM8(eax + 8)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(eax + 8), LO8(ecx) (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003FD16; /* je: equal / zero */

loc_0003D9D7: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0003FCD6; /* je: equal / zero */

loc_0003D9DF: ;
    /* nop */

loc_0003D9E0: ;
    RECOMP_BACKEDGE();
    SET_LO16(edx, MEM16(edi + 2));
    SET_LO8(eax, LO8(edx));
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 5);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003FC9C; /* je: equal / zero */

loc_0003D9F1: ;
    ecx = MEM32(esp + 0x14);
    eax = MEM32(ecx + 0x24);
    SET_LO8(ecx, MEM8(esp + 0x13));
    eax = ZX16(MEM16(eax + 0x16));
    esi = 1;
    esi = esi << ((LO8(ecx)) & 31u);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test esi, eax (32-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003FC9C; /* je: equal / zero */

loc_0003DA0F: ;
    ecx = ZX8(MEM8(edi + 4));
    eax = MEM32(0x2414B0);
    ecx = MEM32(eax + ecx * 4 + 0x120);
    SET_LO8(eax, MEM8(esp + 0x6A8));
    _fa = (uint32_t)(MEM8(ecx + 8)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ecx + 8), LO8(eax) (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003FC9C; /* je: equal / zero */

loc_0003DA2F: ;
    SET_LO16(eax, MEM16(ebp + 2));
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003E43F; /* je: equal / zero */

loc_0003DA3C: ;
    _fa = (uint32_t)(HI8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003DD12; /* je: equal / zero */

loc_0003DA45: ;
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
    if (TEST_Z(_fa, _fb)) goto loc_0003DB0E; /* je: equal / zero */

loc_0003DA67: ;
    edx = MEM32(esp + 0x6A4);
    SET_LO8(ebx, MEM8(ebp + 6));
    eax = MEM32(edx + 0x14);
    esi = esp + 0x21C;
    PUSH32(esp, 0x0003DA80u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0003DA80: ;
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x21C)); /* fmul dword ptr [esp + 0x21c] */
    fp_push(MEMF(esp + 0x22C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2C)); /* fmul dword ptr [esp + 0x2c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x23C)); /* fmul dword ptr [esp + 0x23c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x24C)); /* fadd dword ptr [esp + 0x24c] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x220)); /* fmul dword ptr [esp + 0x220] */
    fp_push(MEMF(esp + 0x230)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2C)); /* fmul dword ptr [esp + 0x2c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x240)); /* fmul dword ptr [esp + 0x240] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x250)); /* fadd dword ptr [esp + 0x250] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x234)); /* fmul dword ptr [esp + 0x234] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x224)); /* fmul dword ptr [esp + 0x224] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x244)); /* fmul dword ptr [esp + 0x244] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x254)); /* fadd dword ptr [esp + 0x254] */
    goto loc_0003DB12;

loc_0003DB0E: ;
    fp_push(MEMF(esp + 0x30)); /* fld float */

loc_0003DB12: ;
    fp_push(MEMF(esp + 0x28)); /* fld float */
    ecx = MEM32(esp + 0x6A4);
    eax = MEM32(ecx + 0x10);
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    edx = MEM32(ecx + 4);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    edx = edx >> 7;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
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
    eax = MEM32(ebp + 0x14);
    MEM32(esp + 0x34) = eax;
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    if (TEST_Z(_fa, _fb)) goto loc_0003DBA4; /* je: equal / zero */

loc_0003DB87: ;
    ecx = MEM32(ecx + 0x1C);
    eax = MEM32(ecx);
    eax = eax >> 11;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003DBA4; /* je: equal / zero */

loc_0003DB93: ;
    fp_push(MEMF(esp + 0x34)); /* fld float */
    ecx = MEM32(ecx + 0x58);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x164)); /* fmul dword ptr [ecx + 0x164] */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */

loc_0003DBA4: ;
    edx = edi + 8;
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
    if (TEST_Z(_fa, _fb)) goto loc_0003DC6D; /* je: equal / zero */

loc_0003DBC9: ;
    ecx = MEM32(esp + 0x14);
    SET_LO8(ebx, MEM8(edi + 6));
    eax = MEM32(ecx + 0x14);
    esi = esp + 0x29C;
    PUSH32(esp, 0x0003DBDFu); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0003DBDF: ;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x29C)); /* fmul dword ptr [esp + 0x29c] */
    fp_push(MEMF(esp + 0x2BC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x2AC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x1C)); /* fmul dword ptr [esp + 0x1c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x2CC)); /* fadd dword ptr [esp + 0x2cc] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2A0)); /* fmul dword ptr [esp + 0x2a0] */
    fp_push(MEMF(esp + 0x2C0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x2B0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x1C)); /* fmul dword ptr [esp + 0x1c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x2D0)); /* fadd dword ptr [esp + 0x2d0] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2B4)); /* fmul dword ptr [esp + 0x2b4] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2A4)); /* fmul dword ptr [esp + 0x2a4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x2C4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x2D4)); /* fadd dword ptr [esp + 0x2d4] */
    goto loc_0003DC71;

loc_0003DC6D: ;
    fp_push(MEMF(esp + 0x20)); /* fld float */

loc_0003DC71: ;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    ecx = MEM32(esp + 0x14);
    eax = MEM32(ecx + 0x10);
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    edx = MEM32(edi + 0x14);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    MEM32(esp + 0x24) = edx;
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
    if (TEST_Z(_fa, _fb)) goto loc_0003DD00; /* je: equal / zero */

loc_0003DCE2: ;
    ecx = MEM32(ecx + 0x1C);
    edx = MEM32(ecx);
    edx = edx >> 11;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003DD00; /* je: equal / zero */

loc_0003DCEF: ;
    fp_push(MEMF(esp + 0x24)); /* fld float */
    eax = MEM32(ecx + 0x58);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x164)); /* fmul dword ptr [eax + 0x164] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */

loc_0003DD00: ;
    esi = esp + 0x18;
    edi = esp + 0x28;
    PUSH32(esp, 0x0003DD0Du); RECOMP_ABI_CALL_POP(0x00069F30u, sub_00069F30, 0u); /* call 0x00069F30 */

loc_0003DD0D: ;
    goto loc_0003FC94;

loc_0003DD12: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(ecx, MEM16(edi + 2));
    ecx = ecx >> 9;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003E131; /* je: equal / zero */

loc_0003DD24: ;
    edx = ebp + 8;
    ecx = MEM32(edx);
    MEM32(esp + 0x28) = ecx;
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x2C) = ecx;
    MEM32(esp + 0x30) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_0003DDED; /* je: equal / zero */

loc_0003DD46: ;
    eax = MEM32(esp + 0x6A4);
    SET_LO8(ebx, MEM8(ebp + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x3DC;
    PUSH32(esp, 0x0003DD5Fu); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0003DD5F: ;
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_push(MEMF(esp + 0x3DC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x28)); /* fmul dword ptr [esp + 0x28] */
    fp_push(MEMF(esp + 0x3EC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2C)); /* fmul dword ptr [esp + 0x2c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x3FC)); /* fmul dword ptr [esp + 0x3fc] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x40C)); /* fadd dword ptr [esp + 0x40c] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x3E0)); /* fmul dword ptr [esp + 0x3e0] */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x400)); /* fmul dword ptr [esp + 0x400] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x3F0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2C)); /* fmul dword ptr [esp + 0x2c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x410)); /* fadd dword ptr [esp + 0x410] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x3F4)); /* fmul dword ptr [esp + 0x3f4] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x3E4)); /* fmul dword ptr [esp + 0x3e4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x404)); /* fmul dword ptr [esp + 0x404] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x414)); /* fadd dword ptr [esp + 0x414] */
    goto loc_0003DDF1;

loc_0003DDED: ;
    fp_push(MEMF(esp + 0x30)); /* fld float */

loc_0003DDF1: ;
    fp_push(MEMF(esp + 0x28)); /* fld float */
    ecx = MEM32(esp + 0x6A4);
    eax = MEM32(ecx + 0x10);
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    edx = MEM32(ebp + 0x14);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    MEM32(esp + 0x34) = edx;
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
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
    if (TEST_Z(_fa, _fb)) goto loc_0003DE83; /* je: equal / zero */

loc_0003DE65: ;
    ecx = MEM32(ecx + 0x1C);
    edx = MEM32(ecx);
    edx = edx >> 11;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003DE83; /* je: equal / zero */

loc_0003DE72: ;
    fp_push(MEMF(esp + 0x34)); /* fld float */
    eax = MEM32(ecx + 0x58);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x164)); /* fmul dword ptr [eax + 0x164] */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */

loc_0003DE83: ;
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
    MEMF(esp + 0x1A0) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1A0);
    fp_push(MEMF(edi + 0x18)); /* fld float */
    MEM32(esp + 0x104) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xB0)); /* fsub dword ptr [esp + 0xb0] */
    SET_LO8(ecx, MEM8(edi + 2));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 3);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    MEMF(esp + 0x1A4) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1A4);
    fp_push(MEMF(edi + 0x1C)); /* fld float */
    MEM32(esp + 0x108) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    MEMF(esp + 0x1A8) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x1A8);
    MEM32(esp + 0x10C) = eax;
    if (TEST_Z(_fa, _fb)) goto loc_0003DFE5; /* je: equal / zero */

loc_0003DF23: ;
    edx = MEM32(esp + 0x14);
    fp_pop(); /* fstp st(0) */
    SET_LO8(ebx, MEM8(edi + 6));
    eax = MEM32(edx + 0x14);
    esi = esp + 0x31C;
    PUSH32(esp, 0x0003DF3Bu); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0003DF3B: ;
    fp_push(MEMF(esp + 0xAC)); /* fld float */
    fp_push(MEMF(esp + 0xB0)); /* fld float */
    fp_push(MEMF(esp + 0x31C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xAC)); /* fmul dword ptr [esp + 0xac] */
    fp_push(MEMF(esp + 0x33C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xB4)); /* fmul dword ptr [esp + 0xb4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x32C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xB0)); /* fmul dword ptr [esp + 0xb0] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x34C)); /* fadd dword ptr [esp + 0x34c] */
    MEMF(esp + 0xAC) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x320)); /* fmul dword ptr [esp + 0x320] */
    fp_push(MEMF(esp + 0x340)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xB4)); /* fmul dword ptr [esp + 0xb4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x330)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xB0)); /* fmul dword ptr [esp + 0xb0] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x350)); /* fadd dword ptr [esp + 0x350] */
    MEMF(esp + 0xB0) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x334)); /* fmul dword ptr [esp + 0x334] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x324)); /* fmul dword ptr [esp + 0x324] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x344)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xB4)); /* fmul dword ptr [esp + 0xb4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x354)); /* fadd dword ptr [esp + 0x354] */

loc_0003DFE5: ;
    fp_push(MEMF(esp + 0xAC)); /* fld float */
    eax = MEM32(esp + 0x14);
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
    fp_push(MEMF(esp + 0x104)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xAC)); /* fadd dword ptr [esp + 0xac] */
    MEMF(esp + 0x1B8) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1B8);
    fp_push(MEMF(esp + 0x108)); /* fld float */
    MEM32(esp + 0xE8) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xB0)); /* fadd dword ptr [esp + 0xb0] */
    MEMF(esp + 0x1BC) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1BC);
    fp_push(MEMF(esp + 0x10C)); /* fld float */
    MEM32(esp + 0xEC) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0x1C0) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x1C0);
    fp_push(MEMF(esp + 0xAC)); /* fld float */
    MEM32(esp + 0xF0) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x104)); /* fsub dword ptr [esp + 0x104] */
    MEMF(esp + 0x1D0) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1D0);
    fp_push(MEMF(esp + 0xB0)); /* fld float */
    MEM32(esp + 0xDC) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x108)); /* fsub dword ptr [esp + 0x108] */
    ecx = esp + 0x28;
    MEMF(esp + 0x1D4) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1D4);
    MEM32(esp + 0xE0) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x10C)); /* fsub dword ptr [esp + 0x10c] */
    edx = esp + 0xDC;
    MEMF(esp + 0x1D8) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x1D8);
    MEM32(esp + 0xE4) = eax;
    PUSH32(esp, 0x0003E12Cu); RECOMP_ABI_CALL_POP(0x000696A0u, sub_000696A0, 0u); /* call 0x000696A0 */

loc_0003E12C: ;
    goto loc_0003FC94;

loc_0003E131: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(ecx, MEM16(edi + 2));
    ecx = ecx >> 12;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003FC9C; /* je: equal / zero */

loc_0003E143: ;
    edx = ebp + 8;
    ecx = MEM32(edx);
    MEM32(esp + 0x28) = ecx;
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x2C) = ecx;
    MEM32(esp + 0x30) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_0003E20C; /* je: equal / zero */

loc_0003E165: ;
    eax = MEM32(esp + 0x6A4);
    SET_LO8(ebx, MEM8(ebp + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x45C;
    PUSH32(esp, 0x0003E17Eu); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0003E17E: ;
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_push(MEMF(esp + 0x45C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x28)); /* fmul dword ptr [esp + 0x28] */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x47C)); /* fmul dword ptr [esp + 0x47c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x46C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2C)); /* fmul dword ptr [esp + 0x2c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x48C)); /* fadd dword ptr [esp + 0x48c] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x460)); /* fmul dword ptr [esp + 0x460] */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x480)); /* fmul dword ptr [esp + 0x480] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x470)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2C)); /* fmul dword ptr [esp + 0x2c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x490)); /* fadd dword ptr [esp + 0x490] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x474)); /* fmul dword ptr [esp + 0x474] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x464)); /* fmul dword ptr [esp + 0x464] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x484)); /* fmul dword ptr [esp + 0x484] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x494)); /* fadd dword ptr [esp + 0x494] */
    goto loc_0003E210;

loc_0003E20C: ;
    fp_push(MEMF(esp + 0x30)); /* fld float */

loc_0003E210: ;
    fp_push(MEMF(esp + 0x28)); /* fld float */
    ecx = MEM32(esp + 0x6A4);
    eax = MEM32(ecx + 0x10);
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    edx = MEM32(ebp + 0x14);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    MEM32(esp + 0x34) = edx;
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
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
    if (TEST_Z(_fa, _fb)) goto loc_0003E2A2; /* je: equal / zero */

loc_0003E284: ;
    ecx = MEM32(ecx + 0x1C);
    edx = MEM32(ecx);
    edx = edx >> 11;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003E2A2; /* je: equal / zero */

loc_0003E291: ;
    fp_push(MEMF(esp + 0x34)); /* fld float */
    eax = MEM32(ecx + 0x58);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x164)); /* fmul dword ptr [eax + 0x164] */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */

loc_0003E2A2: ;
    SET_LO16(eax, MEM16(edi + 2));
    SET_LO8(ecx, LO8(eax));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 6);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003E311; /* je: equal / zero */

loc_0003E2B0: ;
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
    MEM32(esp + 0x68) = eax;
    eax = MEM32(esp + 0x14);
    MEM32(esp + 0x64) = edx;
    edx = MEM32(eax + 4);
    MEM32(esp + 0x60) = ecx;
    ecx = MEM32(edi + 0x20);
    edx = edx >> 7;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    MEM32(esp + 0x6C) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_0003E42D; /* je: equal / zero */

loc_0003E2F8: ;
    eax = MEM32(eax + 0x1C);
    ecx = MEM32(eax);
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003E42D; /* je: equal / zero */

loc_0003E309: ;
    edx = MEM32(eax + 0x58);
    goto loc_0003E41F;

loc_0003E311: ;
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
    if (TEST_NZ(_fa, _fb)) goto loc_0003E34C; /* jne: not equal / not zero */

loc_0003E346: ;
    _fa = (uint32_t)(MEM8(edi + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003E38D; /* je: equal / zero */

loc_0003E34C: ;
    eax = MEM32(esp + 0x14);
    SET_LO8(ebx, MEM8(edi + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x51C;
    PUSH32(esp, 0x0003E362u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0003E362: ;
    eax = esi;
    ecx = esp + 0x54;
    PUSH32(esp, 0x0003E36Du); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003E36D: ;
    _fa = (uint32_t)(MEM8(edi + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003E38D; /* je: equal / zero */

loc_0003E373: ;
    ecx = MEM32(esp + 0x14);
    SET_LO8(ebx, MEM8(edi + 7));
    eax = MEM32(ecx + 0x14);
    PUSH32(esp, 0x0003E382u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0003E382: ;
    eax = esi;
    ecx = esp + 0x60;
    PUSH32(esp, 0x0003E38Du); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003E38D: ;
    fp_push(MEMF(esp + 0x54)); /* fld float */
    esi = MEM32(esp + 0x14);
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
    PUSH32(esp, 0x0003E3FEu); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003E3FE: ;
    eax = MEM32(esi + 4);
    edx = MEM32(edi + 0x20);
    eax = eax >> 7;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x6C) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_0003E42D; /* je: equal / zero */

loc_0003E40F: ;
    esi = MEM32(esi + 0x1C);
    ecx = MEM32(esi);
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003E42D; /* je: equal / zero */

loc_0003E41C: ;
    edx = MEM32(esi + 0x58);

loc_0003E41F: ;
    fp_push(MEMF(esp + 0x6C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 0x164)); /* fmul dword ptr [edx + 0x164] */
    MEMF(esp + 0x6C) = (float)fp_top(); fp_pop(); /* fstp */

loc_0003E42D: ;
    edi = esp + 0x28;
    esi = esp + 0x54;
    PUSH32(esp, 0x0003E43Au); RECOMP_ABI_CALL_POP(0x000697F0u, sub_000697F0, 0u); /* call 0x000697F0 */

loc_0003E43A: ;
    goto loc_0003FC94;

loc_0003E43F: ;
    ecx = eax;
    ecx = ecx >> 9;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003F229; /* je: equal / zero */

loc_0003E44D: ;
    _fa = (uint32_t)(MEM8(edi + 3)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 3), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003E867; /* je: equal / zero */

loc_0003E457: ;
    fp_push(MEMF(ebp + 0x14)); /* fld float */
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 8)); /* fadd dword ptr [ebp + 8] */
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
    MEMF(esp + 0x1E8) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1E8);
    fp_push(MEMF(ebp + 0x18)); /* fld float */
    MEM32(esp + 0x128) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x8C)); /* fsub dword ptr [esp + 0x8c] */
    MEMF(esp + 0x1EC) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1EC);
    fp_push(MEMF(ebp + 0x1C)); /* fld float */
    MEM32(esp + 0x12C) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    MEMF(esp + 0x1F0) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1F0);
    MEM32(esp + 0x130) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_0003E5BA; /* je: equal / zero */

loc_0003E4F3: ;
    eax = MEM32(esp + 0x6A4);
    fp_pop(); /* fstp st(0) */
    SET_LO8(ebx, MEM8(ebp + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x39C;
    PUSH32(esp, 0x0003E50Eu); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0003E50E: ;
    fp_push(MEMF(esp + 0x88)); /* fld float */
    fp_push(MEMF(esp + 0x8C)); /* fld float */
    fp_push(MEMF(esp + 0x3BC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x90)); /* fmul dword ptr [esp + 0x90] */
    fp_push(MEMF(esp + 0x3AC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x8C)); /* fmul dword ptr [esp + 0x8c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x39C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x88)); /* fmul dword ptr [esp + 0x88] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x3CC)); /* fadd dword ptr [esp + 0x3cc] */
    MEMF(esp + 0x88) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x3C0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x90)); /* fmul dword ptr [esp + 0x90] */
    fp_push(MEMF(esp + 0x3B0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x8C)); /* fmul dword ptr [esp + 0x8c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x3A0)); /* fmul dword ptr [esp + 0x3a0] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x3D0)); /* fadd dword ptr [esp + 0x3d0] */
    MEMF(esp + 0x8C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x3C4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x90)); /* fmul dword ptr [esp + 0x90] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x3B4)); /* fmul dword ptr [esp + 0x3b4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x3A4)); /* fmul dword ptr [esp + 0x3a4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x3D4)); /* fadd dword ptr [esp + 0x3d4] */

loc_0003E5BA: ;
    fp_push(MEMF(esp + 0x88)); /* fld float */
    ecx = MEM32(esp + 0x6A4);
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
    fp_push(MEMF(esp + 0x128)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x88)); /* fadd dword ptr [esp + 0x88] */
    MEMF(esp + 0x1F8) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1F8);
    fp_push(MEMF(esp + 0x12C)); /* fld float */
    MEM32(esp + 0xD0) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x8C)); /* fadd dword ptr [esp + 0x8c] */
    MEMF(esp + 0x1FC) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x1FC);
    fp_push(MEMF(esp + 0x130)); /* fld float */
    MEM32(esp + 0xD4) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0x200) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x200);
    fp_push(MEMF(esp + 0x88)); /* fld float */
    MEM32(esp + 0xD8) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x128)); /* fsub dword ptr [esp + 0x128] */
    MEMF(esp + 0x14C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x14C);
    fp_push(MEMF(esp + 0x8C)); /* fld float */
    MEM32(esp + 0xC4) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x12C)); /* fsub dword ptr [esp + 0x12c] */
    edx = edi + 8;
    MEMF(esp + 0x150) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x150);
    MEM32(esp + 0xC8) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x130)); /* fsub dword ptr [esp + 0x130] */
    MEMF(esp + 0x154) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x154);
    MEM32(esp + 0xCC) = ecx;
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
    if (TEST_Z(_fa, _fb)) goto loc_0003E7BF; /* je: equal / zero */

loc_0003E719: ;
    ecx = MEM32(esp + 0x14);
    SET_LO8(ebx, MEM8(edi + 6));
    eax = MEM32(ecx + 0x14);
    esi = esp + 0x4DC;
    PUSH32(esp, 0x0003E72Fu); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0003E72F: ;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_push(MEMF(esp + 0x4DC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x18)); /* fmul dword ptr [esp + 0x18] */
    fp_push(MEMF(esp + 0x4FC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x4EC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x1C)); /* fmul dword ptr [esp + 0x1c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x50C)); /* fadd dword ptr [esp + 0x50c] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x500)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_push(MEMF(esp + 0x4F0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x1C)); /* fmul dword ptr [esp + 0x1c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x4E0)); /* fmul dword ptr [esp + 0x4e0] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x510)); /* fadd dword ptr [esp + 0x510] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x504)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x4F4)); /* fmul dword ptr [esp + 0x4f4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x4E4)); /* fmul dword ptr [esp + 0x4e4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x514)); /* fadd dword ptr [esp + 0x514] */
    goto loc_0003E7C3;

loc_0003E7BF: ;
    fp_push(MEMF(esp + 0x20)); /* fld float */

loc_0003E7C3: ;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    ecx = MEM32(esp + 0x14);
    eax = MEM32(ecx + 0x10);
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    edx = MEM32(edi + 0x14);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    MEM32(esp + 0x24) = edx;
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
    if (TEST_Z(_fa, _fb)) goto loc_0003E852; /* je: equal / zero */

loc_0003E834: ;
    ecx = MEM32(ecx + 0x1C);
    edx = MEM32(ecx);
    edx = edx >> 11;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003E852; /* je: equal / zero */

loc_0003E841: ;
    fp_push(MEMF(esp + 0x24)); /* fld float */
    eax = MEM32(ecx + 0x58);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x164)); /* fmul dword ptr [eax + 0x164] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */

loc_0003E852: ;
    ecx = esp + 0x18;
    edx = esp + 0xC4;
    PUSH32(esp, 0x0003E862u); RECOMP_ABI_CALL_POP(0x000696A0u, sub_000696A0, 0u); /* call 0x000696A0 */

loc_0003E862: ;
    goto loc_0003FC94;

loc_0003E867: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(ecx, MEM16(edi + 2));
    ecx = ecx >> 9;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003EDB8; /* je: equal / zero */

loc_0003E879: ;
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
    MEMF(esp + 0x210) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x210);
    fp_push(MEMF(ebp + 0x18)); /* fld float */
    MEM32(esp + 0x110) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xA4)); /* fsub dword ptr [esp + 0xa4] */
    MEMF(esp + 0x214) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x214);
    fp_push(MEMF(ebp + 0x1C)); /* fld float */
    MEM32(esp + 0x114) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    MEMF(esp + 0x218) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x218);
    MEM32(esp + 0x118) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_0003E9E0; /* je: equal / zero */

loc_0003E915: ;
    eax = MEM32(esp + 0x6A4);
    fp_pop(); /* fstp st(0) */
    SET_LO8(ebx, MEM8(ebp + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x41C;
    PUSH32(esp, 0x0003E930u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0003E930: ;
    fp_push(MEMF(esp + 0xA0)); /* fld float */
    fp_push(MEMF(esp + 0xA4)); /* fld float */
    fp_push(MEMF(esp + 0x43C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xA8)); /* fmul dword ptr [esp + 0xa8] */
    fp_push(MEMF(esp + 0x42C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xA4)); /* fmul dword ptr [esp + 0xa4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0xA0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x41C)); /* fmul dword ptr [esp + 0x41c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x44C)); /* fadd dword ptr [esp + 0x44c] */
    MEMF(esp + 0xA0) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x440)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xA8)); /* fmul dword ptr [esp + 0xa8] */
    fp_push(MEMF(esp + 0x430)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xA4)); /* fmul dword ptr [esp + 0xa4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x420)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x450)); /* fadd dword ptr [esp + 0x450] */
    MEMF(esp + 0xA4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x444)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xA8)); /* fmul dword ptr [esp + 0xa8] */
    fp_push(MEMF(esp + 0x434)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x424)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x454)); /* fadd dword ptr [esp + 0x454] */
    g_fp_stack[(g_fp_top + 2) & 7] = fp_top(); fp_pop(); /* fstp st(2) */
    fp_pop(); /* fstp st(0) */

loc_0003E9E0: ;
    fp_push(MEMF(esp + 0xA0)); /* fld float */
    ecx = MEM32(esp + 0x6A4);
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
    fp_push(MEMF(esp + 0xA0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x110)); /* fadd dword ptr [esp + 0x110] */
    MEMF(esp + 0x164) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x164);
    fp_push(MEMF(esp + 0x114)); /* fld float */
    MEM32(esp + 0xD0) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xA4)); /* fadd dword ptr [esp + 0xa4] */
    MEMF(esp + 0x168) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x168);
    fp_push(MEMF(esp + 0x118)); /* fld float */
    MEM32(esp + 0xD4) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0x16C) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x16C);
    fp_push(MEMF(esp + 0xA0)); /* fld float */
    MEM32(esp + 0xD8) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x110)); /* fsub dword ptr [esp + 0x110] */
    MEMF(esp + 0x1C4) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1C4);
    fp_push(MEMF(esp + 0xA4)); /* fld float */
    MEM32(esp + 0xC4) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x114)); /* fsub dword ptr [esp + 0x114] */
    MEMF(esp + 0x1C8) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x1C8);
    MEM32(esp + 0xC8) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x118)); /* fsub dword ptr [esp + 0x118] */
    MEMF(esp + 0x1CC) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1CC);
    MEM32(esp + 0xCC) = ecx;
    fp_push(MEMF(edi + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 8)); /* fadd dword ptr [edi + 8] */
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
    MEMF(esp + 0x17C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x80)); /* fsub dword ptr [esp + 0x80] */
    edx = MEM32(esp + 0x17C);
    MEMF(esp + 0x180) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x1C)); /* fld float */
    eax = MEM32(esp + 0x180);
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    MEM32(esp + 0xF4) = edx;
    SET_LO8(edx, MEM8(edi + 2));
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 3);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    MEMF(esp + 0x184) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x184);
    MEM32(esp + 0xF8) = eax;
    MEM32(esp + 0xFC) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_0003EC73; /* je: equal / zero */

loc_0003EBB4: ;
    eax = MEM32(esp + 0x14);
    fp_pop(); /* fstp st(0) */
    SET_LO8(ebx, MEM8(edi + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x49C;
    PUSH32(esp, 0x0003EBCCu); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0003EBCC: ;
    fp_push(MEMF(esp + 0x7C)); /* fld float */
    fp_push(MEMF(esp + 0x80)); /* fld float */
    fp_push(MEMF(esp + 0x4BC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x84)); /* fmul dword ptr [esp + 0x84] */
    fp_push(MEMF(esp + 0x4AC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x80)); /* fmul dword ptr [esp + 0x80] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x49C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x7C)); /* fmul dword ptr [esp + 0x7c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x4CC)); /* fadd dword ptr [esp + 0x4cc] */
    MEMF(esp + 0x7C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x4C0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x84)); /* fmul dword ptr [esp + 0x84] */
    fp_push(MEMF(esp + 0x4B0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x80)); /* fmul dword ptr [esp + 0x80] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x4A0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x4D0)); /* fadd dword ptr [esp + 0x4d0] */
    MEMF(esp + 0x80) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x4C4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x84)); /* fmul dword ptr [esp + 0x84] */
    fp_push(MEMF(esp + 0x4B4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x4A4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x4D4)); /* fadd dword ptr [esp + 0x4d4] */
    g_fp_stack[(g_fp_top + 2) & 7] = fp_top(); fp_pop(); /* fstp st(2) */
    fp_pop(); /* fstp st(0) */

loc_0003EC73: ;
    fp_push(MEMF(esp + 0x7C)); /* fld float */
    ecx = MEM32(esp + 0x14);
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
    fp_push(MEMF(esp + 0xF4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x7C)); /* fadd dword ptr [esp + 0x7c] */
    MEMF(esp + 0x140) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x140);
    fp_push(MEMF(esp + 0xF8)); /* fld float */
    MEM32(esp + 0xE8) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x80)); /* fadd dword ptr [esp + 0x80] */
    MEMF(esp + 0x144) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x144);
    fp_push(MEMF(esp + 0xFC)); /* fld float */
    MEM32(esp + 0xEC) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0x148) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x148);
    fp_push(MEMF(esp + 0x7C)); /* fld float */
    MEM32(esp + 0xF0) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xF4)); /* fsub dword ptr [esp + 0xf4] */
    MEMF(esp + 0x194) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x194);
    fp_push(MEMF(esp + 0x80)); /* fld float */
    MEM32(esp + 0xDC) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xF8)); /* fsub dword ptr [esp + 0xf8] */
    edx = esp + 0xDC;
    PUSH32(esp, edx);
    MEMF(esp + 0x19C) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x19C);
    MEM32(esp + 0xE4) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x100)); /* fsub dword ptr [esp + 0x100] */
    eax = esp + 0xC8;
    PUSH32(esp, eax);
    MEMF(esp + 0x1A4) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1A4);
    MEM32(esp + 0xEC) = ecx;
    PUSH32(esp, 0x0003EDB0u); RECOMP_ABI_CALL_POP(0x000689A0u, sub_000689A0, 0u); /* call 0x000689A0 */

loc_0003EDB0: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    goto loc_0003FC94;

loc_0003EDB8: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(ecx, MEM16(edi + 2));
    ecx = ecx >> 12;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003FC9C; /* je: equal / zero */

loc_0003EDCA: ;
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
    MEMF(esp + 0x1DC) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1DC);
    fp_push(MEMF(ebp + 0x18)); /* fld float */
    MEM32(esp + 0x11C) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x98)); /* fsub dword ptr [esp + 0x98] */
    MEMF(esp + 0x1E0) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1E0);
    fp_push(MEMF(ebp + 0x1C)); /* fld float */
    MEM32(esp + 0x120) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    MEMF(esp + 0x1E4) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1E4);
    MEM32(esp + 0x124) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_0003EF31; /* je: equal / zero */

loc_0003EE66: ;
    eax = MEM32(esp + 0x6A4);
    fp_pop(); /* fstp st(0) */
    SET_LO8(ebx, MEM8(ebp + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x25C;
    PUSH32(esp, 0x0003EE81u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0003EE81: ;
    fp_push(MEMF(esp + 0x94)); /* fld float */
    fp_push(MEMF(esp + 0x98)); /* fld float */
    fp_push(MEMF(esp + 0x27C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x9C)); /* fmul dword ptr [esp + 0x9c] */
    fp_push(MEMF(esp + 0x26C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x98)); /* fmul dword ptr [esp + 0x98] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x25C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x94)); /* fmul dword ptr [esp + 0x94] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x28C)); /* fadd dword ptr [esp + 0x28c] */
    MEMF(esp + 0x94) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x280)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x9C)); /* fmul dword ptr [esp + 0x9c] */
    fp_push(MEMF(esp + 0x270)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x98)); /* fmul dword ptr [esp + 0x98] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x260)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x290)); /* fadd dword ptr [esp + 0x290] */
    MEMF(esp + 0x98) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x284)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x9C)); /* fmul dword ptr [esp + 0x9c] */
    fp_push(MEMF(esp + 0x274)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x264)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x294)); /* fadd dword ptr [esp + 0x294] */
    g_fp_stack[(g_fp_top + 2) & 7] = fp_top(); fp_pop(); /* fstp st(2) */
    fp_pop(); /* fstp st(0) */

loc_0003EF31: ;
    fp_push(MEMF(esp + 0x94)); /* fld float */
    ecx = MEM32(esp + 0x6A4);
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
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_push(MEMF(esp + 0x98)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x98) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    g_fp_stack[(g_fp_top + 2) & 7] = RECOMP_FP_PC(g_fp_stack[(g_fp_top + 2) & 7] + fp_top()); fp_pop(); /* faddp st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    fp_push(MEMF(esp + 0x11C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x94)); /* fadd dword ptr [esp + 0x94] */
    MEMF(esp + 0x1AC) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1AC);
    fp_push(MEMF(esp + 0x120)); /* fld float */
    MEM32(esp + 0xD0) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x98)); /* fadd dword ptr [esp + 0x98] */
    MEMF(esp + 0x1B0) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x1B0);
    fp_push(MEMF(esp + 0x124)); /* fld float */
    MEM32(esp + 0xD4) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0x1B4) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1B4);
    fp_push(MEMF(esp + 0x94)); /* fld float */
    MEM32(esp + 0xD8) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x11C)); /* fsub dword ptr [esp + 0x11c] */
    MEMF(esp + 0x204) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x204);
    fp_push(MEMF(esp + 0x98)); /* fld float */
    MEM32(esp + 0xC4) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x120)); /* fsub dword ptr [esp + 0x120] */
    MEMF(esp + 0x208) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x208);
    MEM32(esp + 0xC8) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x124)); /* fsub dword ptr [esp + 0x124] */
    MEMF(esp + 0x20C) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x20C);
    MEM32(esp + 0xCC) = ecx;
    SET_LO16(eax, MEM16(edi + 2));
    SET_LO8(edx, LO8(eax));
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 6);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003F0F8; /* je: equal / zero */

loc_0003F079: ;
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
    MEM32(esp + 0x64) = eax;
    eax = MEM32(esp + 0x14);
    MEM32(esp + 0x68) = ecx;
    ecx = MEM32(eax + 4);
    MEM32(esp + 0x60) = edx;
    edx = MEM32(edi + 0x20);
    ecx = ecx >> 7;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    MEM32(esp + 0x6C) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_0003F214; /* je: equal / zero */

loc_0003F0C1: ;
    eax = MEM32(eax + 0x1C);
    edx = MEM32(eax);
    edx = edx >> 11;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003F214; /* je: equal / zero */

loc_0003F0D2: ;
    eax = MEM32(eax + 0x58);
    fp_push(MEMF(esp + 0x6C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x164)); /* fmul dword ptr [eax + 0x164] */
    edi = esp + 0xC4;
    eax = esp + 0x54;
    MEMF(esp + 0x6C) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x0003F0F3u); RECOMP_ABI_CALL_POP(0x00069750u, sub_00069750, 0u); /* call 0x00069750 */

loc_0003F0F3: ;
    goto loc_0003FC94;

loc_0003F0F8: ;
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
    if (TEST_NZ(_fa, _fb)) goto loc_0003F133; /* jne: not equal / not zero */

loc_0003F12D: ;
    _fa = (uint32_t)(MEM8(edi + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003F174; /* je: equal / zero */

loc_0003F133: ;
    eax = MEM32(esp + 0x14);
    SET_LO8(ebx, MEM8(edi + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x59C;
    PUSH32(esp, 0x0003F149u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0003F149: ;
    eax = esi;
    ecx = esp + 0x54;
    PUSH32(esp, 0x0003F154u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003F154: ;
    _fa = (uint32_t)(MEM8(edi + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003F174; /* je: equal / zero */

loc_0003F15A: ;
    ecx = MEM32(esp + 0x14);
    SET_LO8(ebx, MEM8(edi + 7));
    eax = MEM32(ecx + 0x14);
    PUSH32(esp, 0x0003F169u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0003F169: ;
    eax = esi;
    ecx = esp + 0x60;
    PUSH32(esp, 0x0003F174u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003F174: ;
    fp_push(MEMF(esp + 0x54)); /* fld float */
    esi = MEM32(esp + 0x14);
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
    PUSH32(esp, 0x0003F1E5u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003F1E5: ;
    eax = MEM32(esi + 4);
    edx = MEM32(edi + 0x20);
    eax = eax >> 7;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x6C) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_0003F214; /* je: equal / zero */

loc_0003F1F6: ;
    esi = MEM32(esi + 0x1C);
    ecx = MEM32(esi);
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003F214; /* je: equal / zero */

loc_0003F203: ;
    fp_push(MEMF(esp + 0x6C)); /* fld float */
    edx = MEM32(esi + 0x58);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 0x164)); /* fmul dword ptr [edx + 0x164] */
    MEMF(esp + 0x6C) = (float)fp_top(); fp_pop(); /* fstp */

loc_0003F214: ;
    edi = esp + 0xC4;
    eax = esp + 0x54;
    PUSH32(esp, 0x0003F224u); RECOMP_ABI_CALL_POP(0x00069750u, sub_00069750, 0u); /* call 0x00069750 */

loc_0003F224: ;
    goto loc_0003FC94;

loc_0003F229: ;
    ecx = eax;
    ecx = ecx >> 12;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003FC9C; /* je: equal / zero */

loc_0003F237: ;
    _fa = (uint32_t)(MEM8(edi + 3)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 3), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003F54F; /* je: equal / zero */

loc_0003F241: ;
    SET_LO8(edx, LO8(eax));
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 6);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003F2B9; /* je: equal / zero */

loc_0003F24B: ;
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
    eax = MEM32(esp + 0x6A4);
    MEM32(esp + 0x4C) = ecx;
    ecx = MEM32(eax + 4);
    MEM32(esp + 0x44) = edx;
    edx = MEM32(ebp + 0x20);
    ecx = ecx >> 7;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    MEM32(esp + 0x50) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_0003F3DE; /* je: equal / zero */

loc_0003F296: ;
    eax = MEM32(eax + 0x1C);
    edx = MEM32(eax);
    edx = edx >> 11;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003F3DE; /* je: equal / zero */

loc_0003F2A7: ;
    eax = MEM32(eax + 0x58);
    fp_push(MEMF(esp + 0x50)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x164)); /* fmul dword ptr [eax + 0x164] */
    goto loc_0003F3DA;

loc_0003F2B9: ;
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
    if (TEST_NZ(_fa, _fb)) goto loc_0003F2F4; /* jne: not equal / not zero */

loc_0003F2EE: ;
    _fa = (uint32_t)(MEM8(ebp + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003F33B; /* je: equal / zero */

loc_0003F2F4: ;
    eax = MEM32(esp + 0x6A4);
    SET_LO8(ebx, MEM8(ebp + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x61C;
    PUSH32(esp, 0x0003F30Du); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0003F30D: ;
    eax = esi;
    ecx = esp + 0x38;
    PUSH32(esp, 0x0003F318u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003F318: ;
    _fa = (uint32_t)(MEM8(ebp + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003F33B; /* je: equal / zero */

loc_0003F31E: ;
    ecx = MEM32(esp + 0x6A4);
    SET_LO8(ebx, MEM8(ebp + 7));
    eax = MEM32(ecx + 0x14);
    PUSH32(esp, 0x0003F330u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0003F330: ;
    eax = esi;
    ecx = esp + 0x44;
    PUSH32(esp, 0x0003F33Bu); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003F33B: ;
    fp_push(MEMF(esp + 0x38)); /* fld float */
    esi = MEM32(esp + 0x6A4);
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
    PUSH32(esp, 0x0003F3AFu); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003F3AF: ;
    eax = MEM32(esi + 4);
    edx = MEM32(ebp + 0x20);
    eax = eax >> 7;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x50) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_0003F3DE; /* je: equal / zero */

loc_0003F3C0: ;
    esi = MEM32(esi + 0x1C);
    ecx = MEM32(esi);
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003F3DE; /* je: equal / zero */

loc_0003F3CD: ;
    edx = MEM32(esi + 0x58);
    fp_push(MEMF(esp + 0x50)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 0x164)); /* fmul dword ptr [edx + 0x164] */

loc_0003F3DA: ;
    MEMF(esp + 0x50) = (float)fp_top(); fp_pop(); /* fstp */

loc_0003F3DE: ;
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
    if (TEST_Z(_fa, _fb)) goto loc_0003F4AA; /* je: equal / zero */

loc_0003F404: ;
    edx = MEM32(esp + 0x14);
    SET_LO8(ebx, MEM8(edi + 6));
    eax = MEM32(edx + 0x14);
    esi = esp + 0x2DC;
    PUSH32(esp, 0x0003F41Au); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0003F41A: ;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_push(MEMF(esp + 0x2FC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_push(MEMF(esp + 0x2EC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x1C)); /* fmul dword ptr [esp + 0x1c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x2DC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x18)); /* fmul dword ptr [esp + 0x18] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x30C)); /* fadd dword ptr [esp + 0x30c] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x2F0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x1C)); /* fmul dword ptr [esp + 0x1c] */
    fp_push(MEMF(esp + 0x300)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2E0)); /* fmul dword ptr [esp + 0x2e0] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x310)); /* fadd dword ptr [esp + 0x310] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x304)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2F4)); /* fmul dword ptr [esp + 0x2f4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2E4)); /* fmul dword ptr [esp + 0x2e4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x314)); /* fadd dword ptr [esp + 0x314] */
    goto loc_0003F4AE;

loc_0003F4AA: ;
    fp_push(MEMF(esp + 0x20)); /* fld float */

loc_0003F4AE: ;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    ecx = MEM32(esp + 0x14);
    eax = MEM32(ecx + 0x10);
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    edx = MEM32(ecx + 4);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    edx = edx >> 7;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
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
    eax = MEM32(edi + 0x14);
    MEM32(esp + 0x24) = eax;
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    if (TEST_Z(_fa, _fb)) goto loc_0003F53D; /* je: equal / zero */

loc_0003F520: ;
    ecx = MEM32(ecx + 0x1C);
    eax = MEM32(ecx);
    eax = eax >> 11;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003F53D; /* je: equal / zero */

loc_0003F52C: ;
    fp_push(MEMF(esp + 0x24)); /* fld float */
    ecx = MEM32(ecx + 0x58);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x164)); /* fmul dword ptr [ecx + 0x164] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */

loc_0003F53D: ;
    edi = esp + 0x18;
    esi = esp + 0x38;
    PUSH32(esp, 0x0003F54Au); RECOMP_ABI_CALL_POP(0x000697F0u, sub_000697F0, 0u); /* call 0x000697F0 */

loc_0003F54A: ;
    goto loc_0003FC94;

loc_0003F54F: ;
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(edx, MEM16(edi + 2));
    edx = edx >> 9;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003F951; /* je: equal / zero */

loc_0003F561: ;
    SET_LO8(ecx, LO8(eax));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 6);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003F5CF; /* je: equal / zero */

loc_0003F56B: ;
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
    eax = MEM32(esp + 0x6A4);
    MEM32(esp + 0x48) = edx;
    edx = MEM32(eax + 4);
    MEM32(esp + 0x44) = ecx;
    ecx = MEM32(ebp + 0x20);
    edx = edx >> 7;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    MEM32(esp + 0x50) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_0003F6F2; /* je: equal / zero */

loc_0003F5B6: ;
    eax = MEM32(eax + 0x1C);
    ecx = MEM32(eax);
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003F6F2; /* je: equal / zero */

loc_0003F5C7: ;
    edx = MEM32(eax + 0x58);
    goto loc_0003F6E4;

loc_0003F5CF: ;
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
    if (TEST_NZ(_fa, _fb)) goto loc_0003F60A; /* jne: not equal / not zero */

loc_0003F604: ;
    _fa = (uint32_t)(MEM8(ebp + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003F651; /* je: equal / zero */

loc_0003F60A: ;
    eax = MEM32(esp + 0x6A4);
    SET_LO8(ebx, MEM8(ebp + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x55C;
    PUSH32(esp, 0x0003F623u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0003F623: ;
    eax = esi;
    ecx = esp + 0x38;
    PUSH32(esp, 0x0003F62Eu); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003F62E: ;
    _fa = (uint32_t)(MEM8(ebp + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003F651; /* je: equal / zero */

loc_0003F634: ;
    ecx = MEM32(esp + 0x6A4);
    SET_LO8(ebx, MEM8(ebp + 7));
    eax = MEM32(ecx + 0x14);
    PUSH32(esp, 0x0003F646u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0003F646: ;
    eax = esi;
    ecx = esp + 0x44;
    PUSH32(esp, 0x0003F651u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003F651: ;
    fp_push(MEMF(esp + 0x38)); /* fld float */
    esi = MEM32(esp + 0x6A4);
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
    PUSH32(esp, 0x0003F6C3u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003F6C3: ;
    eax = MEM32(esi + 4);
    edx = MEM32(ebp + 0x20);
    eax = eax >> 7;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x50) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_0003F6F2; /* je: equal / zero */

loc_0003F6D4: ;
    esi = MEM32(esi + 0x1C);
    ecx = MEM32(esi);
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003F6F2; /* je: equal / zero */

loc_0003F6E1: ;
    edx = MEM32(esi + 0x58);

loc_0003F6E4: ;
    fp_push(MEMF(esp + 0x50)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 0x164)); /* fmul dword ptr [edx + 0x164] */
    MEMF(esp + 0x50) = (float)fp_top(); fp_pop(); /* fstp */

loc_0003F6F2: ;
    fp_push(MEMF(edi + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x14)); /* fadd dword ptr [edi + 0x14] */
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
    MEMF(esp + 0x158) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x158);
    fp_push(MEMF(edi + 0x18)); /* fld float */
    MEM32(esp + 0x134) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x74)); /* fsub dword ptr [esp + 0x74] */
    SET_LO8(eax, MEM8(edi + 2));
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEMF(esp + 0x15C) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x15C);
    fp_push(MEMF(edi + 0x1C)); /* fld float */
    MEM32(esp + 0x138) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    MEMF(esp + 0x160) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x160);
    MEM32(esp + 0x13C) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_0003F826; /* je: equal / zero */

loc_0003F782: ;
    ecx = MEM32(esp + 0x14);
    fp_pop(); /* fstp st(0) */
    SET_LO8(ebx, MEM8(edi + 6));
    eax = MEM32(ecx + 0x14);
    esi = esp + 0x35C;
    PUSH32(esp, 0x0003F79Au); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0003F79A: ;
    fp_push(MEMF(esp + 0x70)); /* fld float */
    fp_push(MEMF(esp + 0x74)); /* fld float */
    fp_push(MEMF(esp + 0x35C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x70)); /* fmul dword ptr [esp + 0x70] */
    fp_push(MEMF(esp + 0x37C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x78)); /* fmul dword ptr [esp + 0x78] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x36C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x74)); /* fmul dword ptr [esp + 0x74] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x38C)); /* fadd dword ptr [esp + 0x38c] */
    MEMF(esp + 0x70) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x360)); /* fmul dword ptr [esp + 0x360] */
    fp_push(MEMF(esp + 0x380)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x78)); /* fmul dword ptr [esp + 0x78] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x370)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x74)); /* fmul dword ptr [esp + 0x74] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x390)); /* fadd dword ptr [esp + 0x390] */
    MEMF(esp + 0x74) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x374)); /* fmul dword ptr [esp + 0x374] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x364)); /* fmul dword ptr [esp + 0x364] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x384)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x78)); /* fmul dword ptr [esp + 0x78] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x394)); /* fadd dword ptr [esp + 0x394] */

loc_0003F826: ;
    fp_push(MEMF(esp + 0x70)); /* fld float */
    edx = MEM32(esp + 0x14);
    eax = MEM32(edx + 0x10);
    fp_push(MEMF(esp + 0x74)); /* fld float */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    edi = esp + 0xDC;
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
    fp_push(MEMF(esp + 0x134)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x70)); /* fadd dword ptr [esp + 0x70] */
    MEMF(esp + 0x170) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x170);
    fp_push(MEMF(esp + 0x138)); /* fld float */
    MEM32(esp + 0xE8) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x74)); /* fadd dword ptr [esp + 0x74] */
    MEMF(esp + 0x174) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x174);
    fp_push(MEMF(esp + 0x13C)); /* fld float */
    MEM32(esp + 0xEC) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0x178) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x178);
    fp_push(MEMF(esp + 0x70)); /* fld float */
    MEM32(esp + 0xF0) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x134)); /* fsub dword ptr [esp + 0x134] */
    MEMF(esp + 0x188) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x188);
    fp_push(MEMF(esp + 0x74)); /* fld float */
    MEM32(esp + 0xDC) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x138)); /* fsub dword ptr [esp + 0x138] */
    eax = esp + 0x38;
    MEMF(esp + 0x18C) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x18C);
    MEM32(esp + 0xE0) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x13C)); /* fsub dword ptr [esp + 0x13c] */
    MEMF(esp + 0x190) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x190);
    MEM32(esp + 0xE4) = edx;
    PUSH32(esp, 0x0003F94Cu); RECOMP_ABI_CALL_POP(0x00069750u, sub_00069750, 0u); /* call 0x00069750 */

loc_0003F94C: ;
    goto loc_0003FC94;

loc_0003F951: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(ecx, MEM16(edi + 2));
    ecx = ecx >> 12;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003FC9C; /* je: equal / zero */

loc_0003F963: ;
    SET_LO8(edx, LO8(eax));
    SET_LO8(edx, (uint32_t)(LO8(edx)) >> 6);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003F9DB; /* je: equal / zero */

loc_0003F96D: ;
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
    eax = MEM32(esp + 0x6A4);
    MEM32(esp + 0x4C) = ecx;
    ecx = MEM32(eax + 4);
    MEM32(esp + 0x44) = edx;
    edx = MEM32(ebp + 0x20);
    ecx = ecx >> 7;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    MEM32(esp + 0x50) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_0003FAFE; /* je: equal / zero */

loc_0003F9B8: ;
    eax = MEM32(eax + 0x1C);
    edx = MEM32(eax);
    edx = edx >> 11;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003FAFE; /* je: equal / zero */

loc_0003F9C9: ;
    eax = MEM32(eax + 0x58);
    fp_push(MEMF(esp + 0x50)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x164)); /* fmul dword ptr [eax + 0x164] */
    goto loc_0003FAFA;

loc_0003F9DB: ;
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
    if (TEST_NZ(_fa, _fb)) goto loc_0003FA16; /* jne: not equal / not zero */

loc_0003FA10: ;
    _fa = (uint32_t)(MEM8(ebp + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003FA5D; /* je: equal / zero */

loc_0003FA16: ;
    eax = MEM32(esp + 0x6A4);
    SET_LO8(ebx, MEM8(ebp + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x5DC;
    PUSH32(esp, 0x0003FA2Fu); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0003FA2F: ;
    eax = esi;
    ecx = esp + 0x38;
    PUSH32(esp, 0x0003FA3Au); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003FA3A: ;
    _fa = (uint32_t)(MEM8(ebp + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003FA5D; /* je: equal / zero */

loc_0003FA40: ;
    ecx = MEM32(esp + 0x6A4);
    SET_LO8(ebx, MEM8(ebp + 7));
    eax = MEM32(ecx + 0x14);
    PUSH32(esp, 0x0003FA52u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0003FA52: ;
    eax = esi;
    ecx = esp + 0x44;
    PUSH32(esp, 0x0003FA5Du); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003FA5D: ;
    fp_push(MEMF(esp + 0x38)); /* fld float */
    esi = MEM32(esp + 0x6A4);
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
    PUSH32(esp, 0x0003FACFu); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003FACF: ;
    eax = MEM32(esi + 4);
    edx = MEM32(ebp + 0x20);
    eax = eax >> 7;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x50) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_0003FAFE; /* je: equal / zero */

loc_0003FAE0: ;
    esi = MEM32(esi + 0x1C);
    ecx = MEM32(esi);
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003FAFE; /* je: equal / zero */

loc_0003FAED: ;
    edx = MEM32(esi + 0x58);
    fp_push(MEMF(esp + 0x50)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 0x164)); /* fmul dword ptr [edx + 0x164] */

loc_0003FAFA: ;
    MEMF(esp + 0x50) = (float)fp_top(); fp_pop(); /* fstp */

loc_0003FAFE: ;
    SET_LO16(eax, MEM16(edi + 2));
    SET_LO8(ecx, LO8(eax));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 6);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003FB6D; /* je: equal / zero */

loc_0003FB0C: ;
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
    MEM32(esp + 0x68) = eax;
    eax = MEM32(esp + 0x14);
    MEM32(esp + 0x64) = edx;
    edx = MEM32(eax + 4);
    MEM32(esp + 0x60) = ecx;
    ecx = MEM32(edi + 0x20);
    edx = edx >> 7;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    MEM32(esp + 0x6C) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_0003FC87; /* je: equal / zero */

loc_0003FB54: ;
    eax = MEM32(eax + 0x1C);
    ecx = MEM32(eax);
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003FC87; /* je: equal / zero */

loc_0003FB65: ;
    edx = MEM32(eax + 0x58);
    goto loc_0003FC79;

loc_0003FB6D: ;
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
    if (TEST_NZ(_fa, _fb)) goto loc_0003FBA8; /* jne: not equal / not zero */

loc_0003FBA2: ;
    _fa = (uint32_t)(MEM8(edi + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003FBE9; /* je: equal / zero */

loc_0003FBA8: ;
    eax = MEM32(esp + 0x14);
    SET_LO8(ebx, MEM8(edi + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x65C;
    PUSH32(esp, 0x0003FBBEu); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0003FBBE: ;
    eax = esi;
    ecx = esp + 0x54;
    PUSH32(esp, 0x0003FBC9u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003FBC9: ;
    _fa = (uint32_t)(MEM8(edi + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003FBE9; /* je: equal / zero */

loc_0003FBCF: ;
    ecx = MEM32(esp + 0x14);
    SET_LO8(ebx, MEM8(edi + 7));
    eax = MEM32(ecx + 0x14);
    PUSH32(esp, 0x0003FBDEu); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0003FBDE: ;
    eax = esi;
    ecx = esp + 0x60;
    PUSH32(esp, 0x0003FBE9u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003FBE9: ;
    fp_push(MEMF(esp + 0x54)); /* fld float */
    esi = MEM32(esp + 0x14);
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
    PUSH32(esp, 0x0003FC58u); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0003FC58: ;
    eax = MEM32(esi + 4);
    edx = MEM32(edi + 0x20);
    eax = eax >> 7;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x6C) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_0003FC87; /* je: equal / zero */

loc_0003FC69: ;
    esi = MEM32(esi + 0x1C);
    ecx = MEM32(esi);
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0003FC87; /* je: equal / zero */

loc_0003FC76: ;
    edx = MEM32(esi + 0x58);

loc_0003FC79: ;
    fp_push(MEMF(esp + 0x6C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 0x164)); /* fmul dword ptr [edx + 0x164] */
    MEMF(esp + 0x6C) = (float)fp_top(); fp_pop(); /* fstp */

loc_0003FC87: ;
    edi = esp + 0x54;
    ebx = esp + 0x38;
    PUSH32(esp, 0x0003FC94u); RECOMP_ABI_CALL_POP(0x00069EA0u, sub_00069EA0, 0u); /* call 0x00069EA0 */

loc_0003FC94: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0003FDB9; /* jne: not equal / not zero */

loc_0003FC9C: ;
    edx = MEM32(esp + 0x100);
    SET_LO8(eax, MEM8(esp + 0x13));
    SET_LO8(ecx, MEM8(edx + 3));
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 3);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_0003FCC6; /* jae: above or equal (unsigned >=) */

loc_0003FCB3: ;
    edx = MEM32(edx + 8);

loc_0003FCB6: ;
    RECOMP_BACKEDGE();
    esi = ZX8(LO8(eax));
    edi = MEM32(edx + esi * 4);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0003FCCA; /* jne: not equal / not zero */

loc_0003FCC0: ;
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_0003FCB6; /* jb: below (unsigned <) */

loc_0003FCC6: ;
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(eax, LO8(eax) | 0xFF);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */

loc_0003FCCA: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    MEM8(esp + 0x13) = LO8(eax);
    if (CMP_NE(_fa, _fb)) goto loc_0003D9E0; /* jne: not equal / not zero */

loc_0003FCD6: ;
    edx = MEM32(esp + 0x100);
    SET_LO8(ecx, MEM8(edx + 3));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 3);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_0003FD07; /* jbe: below or equal (unsigned <=) */

loc_0003FCE9: ;
    edx = MEM32(edx + 8);
    /* nop */

loc_0003FCF0: ;
    RECOMP_BACKEDGE();
    esi = ZX8(LO8(eax));
    edi = MEM32(edx + esi * 4);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    MEM32(esp + 0xC0) = edi;
    if (CMP_NE(_fa, _fb)) goto loc_0003FD12; /* jne: not equal / not zero */

loc_0003FD01: ;
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_0003FCF0; /* jb: below (unsigned <) */

loc_0003FD07: ;
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esp + 0xC0) = edi;
    SET_LO8(eax, LO8(eax) | 0xFF);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */

loc_0003FD12: ;
    MEM8(esp + 0x13) = LO8(eax);

loc_0003FD16: ;
    eax = MEM32(esp + 0x6A4);
    ebx = MEM32(eax + 0x24);
    edx = MEM32(ebx + 0x10);
    SET_LO8(eax, MEM8(esp + 0x12));
    SET_LO8(ecx, MEM8(edx + 3));
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 3);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_0003FD46; /* jae: above or equal (unsigned >=) */

loc_0003FD33: ;
    edx = MEM32(edx + 8);

loc_0003FD36: ;
    RECOMP_BACKEDGE();
    esi = ZX8(LO8(eax));
    ebp = MEM32(edx + esi * 4);
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0003FD4A; /* jne: not equal / not zero */

loc_0003FD40: ;
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_0003FD36; /* jb: below (unsigned <) */

loc_0003FD46: ;
    ebp = 0; /* xor self */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(eax, LO8(eax) | 0xFF);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */

loc_0003FD4A: ;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, 0 (32-bit) */
    MEM8(esp + 0x12) = LO8(eax);
    if (CMP_NE(_fa, _fb)) goto loc_0003D990; /* jne: not equal / not zero */

loc_0003FD56: ;
    eax = MEM32(esp + 0x6A0);
    esi = MEM32(esp + 0x1F4);
    ecx = eax;
    ecx = ecx >> 6;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = ecx & 0xFC000;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ecx = ecx | 0x20000000;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    eax = eax | ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */

loc_0003FD77: ;
    ecx = MEM32(esp + 0xBC);
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, esi (32-bit) */
    MEM32(esp + 0xBC) = ecx;
    if (CMP_B(_fa, _fb)) goto loc_0003D8C0; /* jb: below (unsigned <) */

loc_0003FD8E: ;
    ecx = MEM32(esp + 0xBC);

loc_0003FD95: ;
    eax = eax | 0x10000000;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */

loc_0003FD9A: ;
    RECOMP_BACKEDGE();
    MEM32(esp + 0x6A0) = eax;
    eax = eax & 0xFBFFFF00u;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ecx = ecx & 0xFF;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    eax = eax | ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */

loc_0003FDAE: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    _fb = (uint32_t)(0x68C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x68C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_0003FDB9: ;
    edx = ZX8(MEM8(esp + 0x12));
    eax = ZX8(MEM8(esp + 0x13));
    ecx = MEM32(esp + 0xBC);
    edx = edx << 6;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = edx | eax;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    eax = MEM32(esp + 0x6A0);
    edx = edx << 8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = eax | edx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    goto loc_0003FD9A;

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_0003FDE0
 * Original: 0x0003FDE0 - 0x000423B9 (9689 bytes, 2384 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0003FDE0(void)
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

loc_0003FDE0: ;
    eax = MEM32(esp + 4);
    _fb = (uint32_t)(0x694) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x694;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x6A8);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(esp + 0x6AC);
    SET_LO8(edx, MEM8(edi + 8));
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00042371; /* je: equal / zero */

loc_0003FE0A: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x10000000) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test eax, 0x10000000 (32-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0004238A; /* jne: not equal / not zero */

loc_0003FE15: ;
    ecx = MEM32(edi + 0x24);
    SET_LO16(edx, MEM16(ecx + 0x1E));
    ecx = eax;
    ecx = ecx >> 26;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = ~ecx;
    esi = eax;
    ecx = ecx & 1;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    esi = esi & 0xFF;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ebx = ZX16(LO16(edx));
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + esi;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, ebx (32-bit) */
    MEM32(esp + 0xC4) = ecx;
    MEM32(esp + 0x1FC) = ebx;
    if (CMP_AE(_fa, _fb)) goto loc_0004236A; /* jae: above or equal (unsigned >=) */

loc_0003FE49: ;
    /* nop */

loc_0003FE50: ;
    RECOMP_BACKEDGE();
    ecx = MEM32(edi + 0x24);
    edx = ZX8(MEM8(esp + 0xC4));
    MEM32(esp + 0x104) = ecx;
    ecx = MEM32(ecx + 0x18);
    edx = MEM32(ecx + edx * 4);
    esi = MEM32(edx + 4);
    ecx = esi;
    ecx = ecx & ebp;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, ebp (32-bit) */
    MEM32(esp + 0x14) = edx;
    if (CMP_NE(_fa, _fb)) goto loc_00042353; /* jne: not equal / not zero */

loc_0003FE7B: ;
    ecx = esi;
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00042353; /* je: equal / zero */

loc_0003FE89: ;
    edx = MEM32(edx + 0x24);
    edx = MEM32(edx + 0x10);
    ebx = eax;
    ecx = eax;
    ebx = ebx >> 14;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = ecx >> 8;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = eax & 0xFFF000FFu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    SET_LO8(ebx, LO8(ebx) & 0x3F);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    SET_LO8(ecx, LO8(ecx) & 0x3F);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x20000000) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test eax, 0x20000000 (32-bit) */
    MEM8(esp + 0x1B) = LO8(ebx);
    MEM32(esp + 0x6A8) = eax;
    MEM32(esp + 0x144) = edx;
    esi = esp + 0xC0;
    if (TEST_Z(_fa, _fb)) goto loc_0003FEE2; /* je: equal / zero */

loc_0003FEC4: ;
    eax = eax & 0xDFFFFFFFu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    MEM32(esp + 0x6A8) = eax;
    PUSH32(esp, 0x0003FED5u); RECOMP_ABI_CALL_POP(0x000E9ED0u, sub_000E9ED0, 0u); /* call 0x000E9ED0 */

loc_0003FED5: ;
    edi = MEM32(esp + 0xC0);
    MEM8(esp + 0x13) = LO8(eax);
    goto loc_0003FEFC;

loc_0003FEE2: ;
    SET_LO8(eax, LO8(ecx));
    PUSH32(esp, 0x0003FEE9u); RECOMP_ABI_CALL_POP(0x000E9F10u, sub_000E9F10, 0u); /* call 0x000E9F10 */

loc_0003FEE9: ;
    edi = MEM32(esp + 0xC0);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    MEM8(esp + 0x13) = LO8(eax);
    if (CMP_EQ(_fa, _fb)) goto loc_00042324; /* je: equal / zero */

loc_0003FEFC: ;
    eax = MEM32(esp + 0x104);
    eax = MEM32(eax + 0x10);
    SET_LO8(ecx, MEM8(eax + 3));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 3);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), LO8(ecx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_0003FF14; /* jb: below (unsigned <) */

loc_0003FF10: ;
    ebp = 0; /* xor self */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    goto loc_0003FF1D;

loc_0003FF14: ;
    eax = MEM32(eax + 8);
    edx = ZX8(LO8(ebx));
    ebp = MEM32(eax + edx * 4);

loc_0003FF1D: ;
    eax = MEM32(esp + 0x6B4);
    eax = eax >> 8;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, 0 (32-bit) */
    MEM8(esp + 0xBF) = LO8(eax);
    if (CMP_EQ(_fa, _fb)) goto loc_00042324; /* je: equal / zero */

loc_0003FF36: ;
    esi = MEM32(esp + 0x104);
    goto loc_0003FF46;

loc_0003FF3F: ;
    RECOMP_BACKEDGE();
    SET_LO8(eax, MEM8(esp + 0xBF));

loc_0003FF46: ;
    SET_LO8(ecx, MEM8(ebp + 2));
    SET_LO8(ebx, MEM8(esp + 0x1B));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 5);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000422E6; /* je: equal / zero */

loc_0003FF59: ;
    edx = ZX16(MEM16(esi + 0x16));
    esi = 1;
    SET_LO8(ecx, LO8(ebx));
    esi = esi << ((LO8(ecx)) & 31u);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test esi, edx (32-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000422E6; /* je: equal / zero */

loc_0003FF6E: ;
    ecx = ZX8(MEM8(ebp + 4));
    edx = MEM32(0x2414B0);
    ecx = MEM32(edx + ecx * 4 + 0x120);
    _fa = (uint32_t)(MEM8(ecx + 8)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ecx + 8), LO8(eax) (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000422E6; /* je: equal / zero */

loc_0003FF88: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000422A4; /* je: equal / zero */

loc_0003FF90: ;
    RECOMP_BACKEDGE();
    SET_LO16(edx, MEM16(edi + 2));
    SET_LO8(eax, LO8(edx));
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 5);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00042264; /* je: equal / zero */

loc_0003FFA1: ;
    ecx = MEM32(esp + 0x14);
    eax = MEM32(ecx + 0x24);
    SET_LO8(ecx, MEM8(esp + 0x13));
    eax = ZX16(MEM16(eax + 0x16));
    esi = 1;
    esi = esi << ((LO8(ecx)) & 31u);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test esi, eax (32-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00042264; /* je: equal / zero */

loc_0003FFBF: ;
    ecx = ZX8(MEM8(edi + 4));
    eax = MEM32(0x2414B0);
    ecx = MEM32(eax + ecx * 4 + 0x120);
    SET_LO8(eax, MEM8(esp + 0x6B4));
    _fa = (uint32_t)(MEM8(ecx + 8)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ecx + 8), LO8(eax) (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00042264; /* je: equal / zero */

loc_0003FFDF: ;
    SET_LO16(eax, MEM16(ebp + 2));
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000409ED; /* je: equal / zero */

loc_0003FFEC: ;
    _fa = (uint32_t)(HI8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000402C2; /* je: equal / zero */

loc_0003FFF5: ;
    ecx = ebp + 8;
    edx = MEM32(ecx);
    MEM32(esp + 0x2C) = edx;
    edx = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x30) = edx;
    MEM32(esp + 0x34) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_000400BE; /* je: equal / zero */

loc_00040017: ;
    edx = MEM32(esp + 0x6AC);
    SET_LO8(ebx, MEM8(ebp + 6));
    eax = MEM32(edx + 0x14);
    esi = esp + 0x224;
    PUSH32(esp, 0x00040030u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00040030: ;
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_push(MEMF(esp + 0x244)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x34)); /* fmul dword ptr [esp + 0x34] */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x224)); /* fmul dword ptr [esp + 0x224] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x234)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x30)); /* fmul dword ptr [esp + 0x30] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x254)); /* fadd dword ptr [esp + 0x254] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x228)); /* fmul dword ptr [esp + 0x228] */
    fp_push(MEMF(esp + 0x248)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x34)); /* fmul dword ptr [esp + 0x34] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x238)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x30)); /* fmul dword ptr [esp + 0x30] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x258)); /* fadd dword ptr [esp + 0x258] */
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x23C)); /* fmul dword ptr [esp + 0x23c] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x22C)); /* fmul dword ptr [esp + 0x22c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x24C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x34)); /* fmul dword ptr [esp + 0x34] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x25C)); /* fadd dword ptr [esp + 0x25c] */
    goto loc_000400C2;

loc_000400BE: ;
    fp_push(MEMF(esp + 0x34)); /* fld float */

loc_000400C2: ;
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    ecx = MEM32(esp + 0x6AC);
    eax = MEM32(ecx + 0x10);
    fp_push(MEMF(esp + 0x30)); /* fld float */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    edx = MEM32(ecx + 4);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    edx = edx >> 7;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    eax = MEM32(ebp + 0x14);
    MEM32(esp + 0x38) = eax;
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    if (TEST_Z(_fa, _fb)) goto loc_00040154; /* je: equal / zero */

loc_00040137: ;
    ecx = MEM32(ecx + 0x1C);
    eax = MEM32(ecx);
    eax = eax >> 11;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00040154; /* je: equal / zero */

loc_00040143: ;
    fp_push(MEMF(esp + 0x38)); /* fld float */
    ecx = MEM32(ecx + 0x58);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x164)); /* fmul dword ptr [ecx + 0x164] */
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */

loc_00040154: ;
    edx = edi + 8;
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
    if (TEST_Z(_fa, _fb)) goto loc_0004021D; /* je: equal / zero */

loc_00040179: ;
    ecx = MEM32(esp + 0x14);
    SET_LO8(ebx, MEM8(edi + 6));
    eax = MEM32(ecx + 0x14);
    esi = esp + 0x2A4;
    PUSH32(esp, 0x0004018Fu); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0004018F: ;
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2A4)); /* fmul dword ptr [esp + 0x2a4] */
    fp_push(MEMF(esp + 0x2C4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x2B4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x2D4)); /* fadd dword ptr [esp + 0x2d4] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2A8)); /* fmul dword ptr [esp + 0x2a8] */
    fp_push(MEMF(esp + 0x2C8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x2B8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x2D8)); /* fadd dword ptr [esp + 0x2d8] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2BC)); /* fmul dword ptr [esp + 0x2bc] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2AC)); /* fmul dword ptr [esp + 0x2ac] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x2CC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x2DC)); /* fadd dword ptr [esp + 0x2dc] */
    goto loc_00040221;

loc_0004021D: ;
    fp_push(MEMF(esp + 0x24)); /* fld float */

loc_00040221: ;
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
    if (TEST_Z(_fa, _fb)) goto loc_000402B0; /* je: equal / zero */

loc_00040292: ;
    ecx = MEM32(ecx + 0x1C);
    edx = MEM32(ecx);
    edx = edx >> 11;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000402B0; /* je: equal / zero */

loc_0004029F: ;
    fp_push(MEMF(esp + 0x28)); /* fld float */
    eax = MEM32(ecx + 0x58);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x164)); /* fmul dword ptr [eax + 0x164] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */

loc_000402B0: ;
    esi = esp + 0x1C;
    edi = esp + 0x2C;
    PUSH32(esp, 0x000402BDu); RECOMP_ABI_CALL_POP(0x00069F30u, sub_00069F30, 0u); /* call 0x00069F30 */

loc_000402BD: ;
    goto loc_0004225C;

loc_000402C2: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(ecx, MEM16(edi + 2));
    ecx = ecx >> 9;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000406E1; /* je: equal / zero */

loc_000402D4: ;
    edx = ebp + 8;
    ecx = MEM32(edx);
    MEM32(esp + 0x2C) = ecx;
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x30) = ecx;
    MEM32(esp + 0x34) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_0004039D; /* je: equal / zero */

loc_000402F6: ;
    eax = MEM32(esp + 0x6AC);
    SET_LO8(ebx, MEM8(ebp + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x3E4;
    PUSH32(esp, 0x0004030Fu); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0004030F: ;
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_push(MEMF(esp + 0x3E4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2C)); /* fmul dword ptr [esp + 0x2c] */
    fp_push(MEMF(esp + 0x404)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x34)); /* fmul dword ptr [esp + 0x34] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x3F4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x30)); /* fmul dword ptr [esp + 0x30] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x414)); /* fadd dword ptr [esp + 0x414] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x3E8)); /* fmul dword ptr [esp + 0x3e8] */
    fp_push(MEMF(esp + 0x408)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x34)); /* fmul dword ptr [esp + 0x34] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x3F8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x30)); /* fmul dword ptr [esp + 0x30] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x418)); /* fadd dword ptr [esp + 0x418] */
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x3FC)); /* fmul dword ptr [esp + 0x3fc] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x3EC)); /* fmul dword ptr [esp + 0x3ec] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x40C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x34)); /* fmul dword ptr [esp + 0x34] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x41C)); /* fadd dword ptr [esp + 0x41c] */
    goto loc_000403A1;

loc_0004039D: ;
    fp_push(MEMF(esp + 0x34)); /* fld float */

loc_000403A1: ;
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    ecx = MEM32(esp + 0x6AC);
    eax = MEM32(ecx + 0x10);
    fp_push(MEMF(esp + 0x30)); /* fld float */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    edx = MEM32(ebp + 0x14);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    MEM32(esp + 0x38) = edx;
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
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
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    if (TEST_Z(_fa, _fb)) goto loc_00040433; /* je: equal / zero */

loc_00040415: ;
    ecx = MEM32(ecx + 0x1C);
    edx = MEM32(ecx);
    edx = edx >> 11;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00040433; /* je: equal / zero */

loc_00040422: ;
    fp_push(MEMF(esp + 0x38)); /* fld float */
    eax = MEM32(ecx + 0x58);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x164)); /* fmul dword ptr [eax + 0x164] */
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */

loc_00040433: ;
    fp_push(MEMF(edi + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x14)); /* fadd dword ptr [edi + 0x14] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0x8C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0xC)); /* fadd dword ptr [edi + 0xc] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0x90) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x10)); /* fadd dword ptr [edi + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0x94) = (float)fp_top(); /* fst */
    fp_push(MEMF(edi + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x8C)); /* fsub dword ptr [esp + 0x8c] */
    MEMF(esp + 0x1A8) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1A8);
    fp_push(MEMF(edi + 0x18)); /* fld float */
    MEM32(esp + 0x120) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x90)); /* fsub dword ptr [esp + 0x90] */
    SET_LO8(ecx, MEM8(edi + 2));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 3);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    MEMF(esp + 0x1AC) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1AC);
    fp_push(MEMF(edi + 0x1C)); /* fld float */
    MEM32(esp + 0x124) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    MEMF(esp + 0x1B0) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x1B0);
    MEM32(esp + 0x128) = eax;
    if (TEST_Z(_fa, _fb)) goto loc_00040595; /* je: equal / zero */

loc_000404D3: ;
    edx = MEM32(esp + 0x14);
    fp_pop(); /* fstp st(0) */
    SET_LO8(ebx, MEM8(edi + 6));
    eax = MEM32(edx + 0x14);
    esi = esp + 0x324;
    PUSH32(esp, 0x000404EBu); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_000404EB: ;
    fp_push(MEMF(esp + 0x8C)); /* fld float */
    fp_push(MEMF(esp + 0x90)); /* fld float */
    fp_push(MEMF(esp + 0x324)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x8C)); /* fmul dword ptr [esp + 0x8c] */
    fp_push(MEMF(esp + 0x344)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x94)); /* fmul dword ptr [esp + 0x94] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x334)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x90)); /* fmul dword ptr [esp + 0x90] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x354)); /* fadd dword ptr [esp + 0x354] */
    MEMF(esp + 0x8C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x328)); /* fmul dword ptr [esp + 0x328] */
    fp_push(MEMF(esp + 0x348)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x94)); /* fmul dword ptr [esp + 0x94] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x338)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x90)); /* fmul dword ptr [esp + 0x90] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x358)); /* fadd dword ptr [esp + 0x358] */
    MEMF(esp + 0x90) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x33C)); /* fmul dword ptr [esp + 0x33c] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x32C)); /* fmul dword ptr [esp + 0x32c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x34C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x94)); /* fmul dword ptr [esp + 0x94] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x35C)); /* fadd dword ptr [esp + 0x35c] */

loc_00040595: ;
    fp_push(MEMF(esp + 0x8C)); /* fld float */
    eax = MEM32(esp + 0x14);
    eax = MEM32(eax + 0x10);
    fp_push(MEMF(esp + 0x90)); /* fld float */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0x90)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x8C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x8C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_push(MEMF(esp + 0x90)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x90) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    g_fp_stack[(g_fp_top + 2) & 7] = RECOMP_FP_PC(g_fp_stack[(g_fp_top + 2) & 7] + fp_top()); fp_pop(); /* faddp st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    fp_push(MEMF(esp + 0x120)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x8C)); /* fadd dword ptr [esp + 0x8c] */
    MEMF(esp + 0x1C0) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1C0);
    fp_push(MEMF(esp + 0x124)); /* fld float */
    MEM32(esp + 0xD4) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x90)); /* fadd dword ptr [esp + 0x90] */
    MEMF(esp + 0x1C4) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1C4);
    fp_push(MEMF(esp + 0x128)); /* fld float */
    MEM32(esp + 0xD8) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0x1C8) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x1C8);
    fp_push(MEMF(esp + 0x8C)); /* fld float */
    MEM32(esp + 0xDC) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x120)); /* fsub dword ptr [esp + 0x120] */
    MEMF(esp + 0x1D8) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1D8);
    fp_push(MEMF(esp + 0x90)); /* fld float */
    MEM32(esp + 0xC8) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x124)); /* fsub dword ptr [esp + 0x124] */
    ecx = esp + 0x2C;
    MEMF(esp + 0x1DC) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1DC);
    MEM32(esp + 0xCC) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x128)); /* fsub dword ptr [esp + 0x128] */
    edx = esp + 0xC8;
    MEMF(esp + 0x1E0) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x1E0);
    MEM32(esp + 0xD0) = eax;
    PUSH32(esp, 0x000406DCu); RECOMP_ABI_CALL_POP(0x000696A0u, sub_000696A0, 0u); /* call 0x000696A0 */

loc_000406DC: ;
    goto loc_0004225C;

loc_000406E1: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(ecx, MEM16(edi + 2));
    ecx = ecx >> 12;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00042264; /* je: equal / zero */

loc_000406F3: ;
    edx = ebp + 8;
    ecx = MEM32(edx);
    MEM32(esp + 0x2C) = ecx;
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x30) = ecx;
    MEM32(esp + 0x34) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_000407BC; /* je: equal / zero */

loc_00040715: ;
    eax = MEM32(esp + 0x6AC);
    SET_LO8(ebx, MEM8(ebp + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x464;
    PUSH32(esp, 0x0004072Eu); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0004072E: ;
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_push(MEMF(esp + 0x464)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2C)); /* fmul dword ptr [esp + 0x2c] */
    fp_push(MEMF(esp + 0x484)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x34)); /* fmul dword ptr [esp + 0x34] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x474)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x30)); /* fmul dword ptr [esp + 0x30] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x494)); /* fadd dword ptr [esp + 0x494] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x468)); /* fmul dword ptr [esp + 0x468] */
    fp_push(MEMF(esp + 0x488)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x34)); /* fmul dword ptr [esp + 0x34] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x478)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x30)); /* fmul dword ptr [esp + 0x30] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x498)); /* fadd dword ptr [esp + 0x498] */
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x47C)); /* fmul dword ptr [esp + 0x47c] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x46C)); /* fmul dword ptr [esp + 0x46c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x48C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x34)); /* fmul dword ptr [esp + 0x34] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x49C)); /* fadd dword ptr [esp + 0x49c] */
    goto loc_000407C0;

loc_000407BC: ;
    fp_push(MEMF(esp + 0x34)); /* fld float */

loc_000407C0: ;
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    ecx = MEM32(esp + 0x6AC);
    eax = MEM32(ecx + 0x10);
    fp_push(MEMF(esp + 0x30)); /* fld float */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    edx = MEM32(ebp + 0x14);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    MEM32(esp + 0x38) = edx;
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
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
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    if (TEST_Z(_fa, _fb)) goto loc_00040852; /* je: equal / zero */

loc_00040834: ;
    ecx = MEM32(ecx + 0x1C);
    edx = MEM32(ecx);
    edx = edx >> 11;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00040852; /* je: equal / zero */

loc_00040841: ;
    fp_push(MEMF(esp + 0x38)); /* fld float */
    eax = MEM32(ecx + 0x58);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x164)); /* fmul dword ptr [eax + 0x164] */
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */

loc_00040852: ;
    SET_LO16(eax, MEM16(edi + 2));
    SET_LO8(ecx, LO8(eax));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 6);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000408C1; /* je: equal / zero */

loc_00040860: ;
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
    if (TEST_Z(_fa, _fb)) goto loc_000409DB; /* je: equal / zero */

loc_000408A8: ;
    eax = MEM32(eax + 0x1C);
    ecx = MEM32(eax);
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000409DB; /* je: equal / zero */

loc_000408B9: ;
    edx = MEM32(eax + 0x58);
    goto loc_000409CD;

loc_000408C1: ;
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
    if (TEST_NZ(_fa, _fb)) goto loc_000408FC; /* jne: not equal / not zero */

loc_000408F6: ;
    _fa = (uint32_t)(MEM8(edi + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0004093D; /* je: equal / zero */

loc_000408FC: ;
    eax = MEM32(esp + 0x14);
    SET_LO8(ebx, MEM8(edi + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x524;
    PUSH32(esp, 0x00040912u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00040912: ;
    eax = esi;
    ecx = esp + 0x58;
    PUSH32(esp, 0x0004091Du); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0004091D: ;
    _fa = (uint32_t)(MEM8(edi + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0004093D; /* je: equal / zero */

loc_00040923: ;
    ecx = MEM32(esp + 0x14);
    SET_LO8(ebx, MEM8(edi + 7));
    eax = MEM32(ecx + 0x14);
    PUSH32(esp, 0x00040932u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00040932: ;
    eax = esi;
    ecx = esp + 0x64;
    PUSH32(esp, 0x0004093Du); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0004093D: ;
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
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    g_fp_stack[(g_fp_top + 2) & 7] = RECOMP_FP_PC(g_fp_stack[(g_fp_top + 2) & 7] + fp_top()); fp_pop(); /* faddp st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    MEMF(esp + 0x60) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x000409ACu); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_000409AC: ;
    eax = MEM32(esi + 4);
    edx = MEM32(edi + 0x20);
    eax = eax >> 7;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x70) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_000409DB; /* je: equal / zero */

loc_000409BD: ;
    esi = MEM32(esi + 0x1C);
    ecx = MEM32(esi);
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000409DB; /* je: equal / zero */

loc_000409CA: ;
    edx = MEM32(esi + 0x58);

loc_000409CD: ;
    fp_push(MEMF(esp + 0x70)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 0x164)); /* fmul dword ptr [edx + 0x164] */
    MEMF(esp + 0x70) = (float)fp_top(); fp_pop(); /* fstp */

loc_000409DB: ;
    edi = esp + 0x2C;
    esi = esp + 0x58;
    PUSH32(esp, 0x000409E8u); RECOMP_ABI_CALL_POP(0x000697F0u, sub_000697F0, 0u); /* call 0x000697F0 */

loc_000409E8: ;
    goto loc_0004225C;

loc_000409ED: ;
    ecx = eax;
    ecx = ecx >> 9;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000417A5; /* je: equal / zero */

loc_000409FB: ;
    _fa = (uint32_t)(MEM8(edi + 3)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 3), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00040E13; /* je: equal / zero */

loc_00040A05: ;
    fp_push(MEMF(ebp + 0x14)); /* fld float */
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 8)); /* fadd dword ptr [ebp + 8] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0xA4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 0xC)); /* fadd dword ptr [ebp + 0xc] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0xA8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 0x10)); /* fadd dword ptr [ebp + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0xAC) = (float)fp_top(); /* fst */
    fp_push(MEMF(ebp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xA4)); /* fsub dword ptr [esp + 0xa4] */
    MEMF(esp + 0x1F0) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1F0);
    fp_push(MEMF(ebp + 0x18)); /* fld float */
    MEM32(esp + 0x138) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xA8)); /* fsub dword ptr [esp + 0xa8] */
    MEMF(esp + 0x1F4) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1F4);
    fp_push(MEMF(ebp + 0x1C)); /* fld float */
    MEM32(esp + 0x13C) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    MEMF(esp + 0x1F8) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1F8);
    MEM32(esp + 0x140) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_00040B68; /* je: equal / zero */

loc_00040AA1: ;
    eax = MEM32(esp + 0x6AC);
    fp_pop(); /* fstp st(0) */
    SET_LO8(ebx, MEM8(ebp + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x3A4;
    PUSH32(esp, 0x00040ABCu); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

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

loc_00040B68: ;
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

loc_00040E13: ;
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

loc_000417A5: ;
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
    if (CMP_NE(_fa, _fb)) goto loc_0003FF90; /* jne: not equal / not zero */

loc_000422A0: ;
    SET_LO8(ebx, MEM8(esp + 0x1B));

loc_000422A4: ;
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

loc_000422E6: ;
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
    if (CMP_NE(_fa, _fb)) goto loc_0003FF3F; /* jne: not equal / not zero */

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

loc_00042353: ;
    ecx = MEM32(esp + 0xC4);
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, ebx (32-bit) */
    MEM32(esp + 0xC4) = ecx;
    if (CMP_B(_fa, _fb)) goto loc_0003FE50; /* jb: below (unsigned <) */

loc_0004236A: ;
    ecx = MEM32(esp + 0xC4);

loc_00042371: ;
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

loc_0004238A: ;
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
 * sub_0003FE50
 * Original: 0x0003FE50 - 0x000423B9 (9577 bytes, 2355 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0003FE50(void)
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

loc_0003FE50: ;
    RECOMP_BACKEDGE();
    ecx = MEM32(edi + 0x24);
    edx = ZX8(MEM8(esp + 0xC4));
    MEM32(esp + 0x104) = ecx;
    ecx = MEM32(ecx + 0x18);
    edx = MEM32(ecx + edx * 4);
    esi = MEM32(edx + 4);
    ecx = esi;
    ecx = ecx & ebp;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, ebp (32-bit) */
    MEM32(esp + 0x14) = edx;
    if (CMP_NE(_fa, _fb)) goto loc_00042353; /* jne: not equal / not zero */

loc_0003FE7B: ;
    ecx = esi;
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00042353; /* je: equal / zero */

loc_0003FE89: ;
    edx = MEM32(edx + 0x24);
    edx = MEM32(edx + 0x10);
    ebx = eax;
    ecx = eax;
    ebx = ebx >> 14;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = ecx >> 8;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = eax & 0xFFF000FFu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    SET_LO8(ebx, LO8(ebx) & 0x3F);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    SET_LO8(ecx, LO8(ecx) & 0x3F);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x20000000) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test eax, 0x20000000 (32-bit) */
    MEM8(esp + 0x1B) = LO8(ebx);
    MEM32(esp + 0x6A8) = eax;
    MEM32(esp + 0x144) = edx;
    esi = esp + 0xC0;
    if (TEST_Z(_fa, _fb)) goto loc_0003FEE2; /* je: equal / zero */

loc_0003FEC4: ;
    eax = eax & 0xDFFFFFFFu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    MEM32(esp + 0x6A8) = eax;
    PUSH32(esp, 0x0003FED5u); RECOMP_ABI_CALL_POP(0x000E9ED0u, sub_000E9ED0, 0u); /* call 0x000E9ED0 */

loc_0003FED5: ;
    edi = MEM32(esp + 0xC0);
    MEM8(esp + 0x13) = LO8(eax);
    goto loc_0003FEFC;

loc_0003FEE2: ;
    SET_LO8(eax, LO8(ecx));
    PUSH32(esp, 0x0003FEE9u); RECOMP_ABI_CALL_POP(0x000E9F10u, sub_000E9F10, 0u); /* call 0x000E9F10 */

loc_0003FEE9: ;
    edi = MEM32(esp + 0xC0);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    MEM8(esp + 0x13) = LO8(eax);
    if (CMP_EQ(_fa, _fb)) goto loc_00042324; /* je: equal / zero */

loc_0003FEFC: ;
    eax = MEM32(esp + 0x104);
    eax = MEM32(eax + 0x10);
    SET_LO8(ecx, MEM8(eax + 3));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 3);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), LO8(ecx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_0003FF14; /* jb: below (unsigned <) */

loc_0003FF10: ;
    ebp = 0; /* xor self */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    goto loc_0003FF1D;

loc_0003FF14: ;
    eax = MEM32(eax + 8);
    edx = ZX8(LO8(ebx));
    ebp = MEM32(eax + edx * 4);

loc_0003FF1D: ;
    eax = MEM32(esp + 0x6B4);
    eax = eax >> 8;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, 0 (32-bit) */
    MEM8(esp + 0xBF) = LO8(eax);
    if (CMP_EQ(_fa, _fb)) goto loc_00042324; /* je: equal / zero */

loc_0003FF36: ;
    esi = MEM32(esp + 0x104);
    goto loc_0003FF46;

loc_0003FF3F: ;
    RECOMP_BACKEDGE();
    SET_LO8(eax, MEM8(esp + 0xBF));

loc_0003FF46: ;
    SET_LO8(ecx, MEM8(ebp + 2));
    SET_LO8(ebx, MEM8(esp + 0x1B));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 5);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000422E6; /* je: equal / zero */

loc_0003FF59: ;
    edx = ZX16(MEM16(esi + 0x16));
    esi = 1;
    SET_LO8(ecx, LO8(ebx));
    esi = esi << ((LO8(ecx)) & 31u);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test esi, edx (32-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000422E6; /* je: equal / zero */

loc_0003FF6E: ;
    ecx = ZX8(MEM8(ebp + 4));
    edx = MEM32(0x2414B0);
    ecx = MEM32(edx + ecx * 4 + 0x120);
    _fa = (uint32_t)(MEM8(ecx + 8)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ecx + 8), LO8(eax) (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000422E6; /* je: equal / zero */

loc_0003FF88: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000422A4; /* je: equal / zero */

loc_0003FF90: ;
    RECOMP_BACKEDGE();
    SET_LO16(edx, MEM16(edi + 2));
    SET_LO8(eax, LO8(edx));
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 5);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00042264; /* je: equal / zero */

loc_0003FFA1: ;
    ecx = MEM32(esp + 0x14);
    eax = MEM32(ecx + 0x24);
    SET_LO8(ecx, MEM8(esp + 0x13));
    eax = ZX16(MEM16(eax + 0x16));
    esi = 1;
    esi = esi << ((LO8(ecx)) & 31u);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test esi, eax (32-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00042264; /* je: equal / zero */

loc_0003FFBF: ;
    ecx = ZX8(MEM8(edi + 4));
    eax = MEM32(0x2414B0);
    ecx = MEM32(eax + ecx * 4 + 0x120);
    SET_LO8(eax, MEM8(esp + 0x6B4));
    _fa = (uint32_t)(MEM8(ecx + 8)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ecx + 8), LO8(eax) (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00042264; /* je: equal / zero */

loc_0003FFDF: ;
    SET_LO16(eax, MEM16(ebp + 2));
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000409ED; /* je: equal / zero */

loc_0003FFEC: ;
    _fa = (uint32_t)(HI8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000402C2; /* je: equal / zero */

loc_0003FFF5: ;
    ecx = ebp + 8;
    edx = MEM32(ecx);
    MEM32(esp + 0x2C) = edx;
    edx = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x30) = edx;
    MEM32(esp + 0x34) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_000400BE; /* je: equal / zero */

loc_00040017: ;
    edx = MEM32(esp + 0x6AC);
    SET_LO8(ebx, MEM8(ebp + 6));
    eax = MEM32(edx + 0x14);
    esi = esp + 0x224;
    PUSH32(esp, 0x00040030u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00040030: ;
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_push(MEMF(esp + 0x244)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x34)); /* fmul dword ptr [esp + 0x34] */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x224)); /* fmul dword ptr [esp + 0x224] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x234)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x30)); /* fmul dword ptr [esp + 0x30] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x254)); /* fadd dword ptr [esp + 0x254] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x228)); /* fmul dword ptr [esp + 0x228] */
    fp_push(MEMF(esp + 0x248)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x34)); /* fmul dword ptr [esp + 0x34] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x238)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x30)); /* fmul dword ptr [esp + 0x30] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x258)); /* fadd dword ptr [esp + 0x258] */
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x23C)); /* fmul dword ptr [esp + 0x23c] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x22C)); /* fmul dword ptr [esp + 0x22c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x24C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x34)); /* fmul dword ptr [esp + 0x34] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x25C)); /* fadd dword ptr [esp + 0x25c] */
    goto loc_000400C2;

loc_000400BE: ;
    fp_push(MEMF(esp + 0x34)); /* fld float */

loc_000400C2: ;
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    ecx = MEM32(esp + 0x6AC);
    eax = MEM32(ecx + 0x10);
    fp_push(MEMF(esp + 0x30)); /* fld float */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    edx = MEM32(ecx + 4);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    edx = edx >> 7;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    eax = MEM32(ebp + 0x14);
    MEM32(esp + 0x38) = eax;
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    if (TEST_Z(_fa, _fb)) goto loc_00040154; /* je: equal / zero */

loc_00040137: ;
    ecx = MEM32(ecx + 0x1C);
    eax = MEM32(ecx);
    eax = eax >> 11;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00040154; /* je: equal / zero */

loc_00040143: ;
    fp_push(MEMF(esp + 0x38)); /* fld float */
    ecx = MEM32(ecx + 0x58);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x164)); /* fmul dword ptr [ecx + 0x164] */
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */

loc_00040154: ;
    edx = edi + 8;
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
    if (TEST_Z(_fa, _fb)) goto loc_0004021D; /* je: equal / zero */

loc_00040179: ;
    ecx = MEM32(esp + 0x14);
    SET_LO8(ebx, MEM8(edi + 6));
    eax = MEM32(ecx + 0x14);
    esi = esp + 0x2A4;
    PUSH32(esp, 0x0004018Fu); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0004018F: ;
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2A4)); /* fmul dword ptr [esp + 0x2a4] */
    fp_push(MEMF(esp + 0x2C4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x2B4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x2D4)); /* fadd dword ptr [esp + 0x2d4] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2A8)); /* fmul dword ptr [esp + 0x2a8] */
    fp_push(MEMF(esp + 0x2C8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x2B8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x2D8)); /* fadd dword ptr [esp + 0x2d8] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2BC)); /* fmul dword ptr [esp + 0x2bc] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2AC)); /* fmul dword ptr [esp + 0x2ac] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x2CC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x2DC)); /* fadd dword ptr [esp + 0x2dc] */
    goto loc_00040221;

loc_0004021D: ;
    fp_push(MEMF(esp + 0x24)); /* fld float */

loc_00040221: ;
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
    if (TEST_Z(_fa, _fb)) goto loc_000402B0; /* je: equal / zero */

loc_00040292: ;
    ecx = MEM32(ecx + 0x1C);
    edx = MEM32(ecx);
    edx = edx >> 11;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000402B0; /* je: equal / zero */

loc_0004029F: ;
    fp_push(MEMF(esp + 0x28)); /* fld float */
    eax = MEM32(ecx + 0x58);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x164)); /* fmul dword ptr [eax + 0x164] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */

loc_000402B0: ;
    esi = esp + 0x1C;
    edi = esp + 0x2C;
    PUSH32(esp, 0x000402BDu); RECOMP_ABI_CALL_POP(0x00069F30u, sub_00069F30, 0u); /* call 0x00069F30 */

loc_000402BD: ;
    goto loc_0004225C;

loc_000402C2: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(ecx, MEM16(edi + 2));
    ecx = ecx >> 9;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000406E1; /* je: equal / zero */

loc_000402D4: ;
    edx = ebp + 8;
    ecx = MEM32(edx);
    MEM32(esp + 0x2C) = ecx;
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x30) = ecx;
    MEM32(esp + 0x34) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_0004039D; /* je: equal / zero */

loc_000402F6: ;
    eax = MEM32(esp + 0x6AC);
    SET_LO8(ebx, MEM8(ebp + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x3E4;
    PUSH32(esp, 0x0004030Fu); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0004030F: ;
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_push(MEMF(esp + 0x3E4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2C)); /* fmul dword ptr [esp + 0x2c] */
    fp_push(MEMF(esp + 0x404)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x34)); /* fmul dword ptr [esp + 0x34] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x3F4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x30)); /* fmul dword ptr [esp + 0x30] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x414)); /* fadd dword ptr [esp + 0x414] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x3E8)); /* fmul dword ptr [esp + 0x3e8] */
    fp_push(MEMF(esp + 0x408)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x34)); /* fmul dword ptr [esp + 0x34] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x3F8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x30)); /* fmul dword ptr [esp + 0x30] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x418)); /* fadd dword ptr [esp + 0x418] */
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x3FC)); /* fmul dword ptr [esp + 0x3fc] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x3EC)); /* fmul dword ptr [esp + 0x3ec] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x40C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x34)); /* fmul dword ptr [esp + 0x34] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x41C)); /* fadd dword ptr [esp + 0x41c] */
    goto loc_000403A1;

loc_0004039D: ;
    fp_push(MEMF(esp + 0x34)); /* fld float */

loc_000403A1: ;
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    ecx = MEM32(esp + 0x6AC);
    eax = MEM32(ecx + 0x10);
    fp_push(MEMF(esp + 0x30)); /* fld float */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    edx = MEM32(ebp + 0x14);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    MEM32(esp + 0x38) = edx;
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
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
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    if (TEST_Z(_fa, _fb)) goto loc_00040433; /* je: equal / zero */

loc_00040415: ;
    ecx = MEM32(ecx + 0x1C);
    edx = MEM32(ecx);
    edx = edx >> 11;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00040433; /* je: equal / zero */

loc_00040422: ;
    fp_push(MEMF(esp + 0x38)); /* fld float */
    eax = MEM32(ecx + 0x58);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x164)); /* fmul dword ptr [eax + 0x164] */
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */

loc_00040433: ;
    fp_push(MEMF(edi + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x14)); /* fadd dword ptr [edi + 0x14] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0x8C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0xC)); /* fadd dword ptr [edi + 0xc] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0x90) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x10)); /* fadd dword ptr [edi + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0x94) = (float)fp_top(); /* fst */
    fp_push(MEMF(edi + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x8C)); /* fsub dword ptr [esp + 0x8c] */
    MEMF(esp + 0x1A8) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1A8);
    fp_push(MEMF(edi + 0x18)); /* fld float */
    MEM32(esp + 0x120) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x90)); /* fsub dword ptr [esp + 0x90] */
    SET_LO8(ecx, MEM8(edi + 2));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 3);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    MEMF(esp + 0x1AC) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1AC);
    fp_push(MEMF(edi + 0x1C)); /* fld float */
    MEM32(esp + 0x124) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    MEMF(esp + 0x1B0) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x1B0);
    MEM32(esp + 0x128) = eax;
    if (TEST_Z(_fa, _fb)) goto loc_00040595; /* je: equal / zero */

loc_000404D3: ;
    edx = MEM32(esp + 0x14);
    fp_pop(); /* fstp st(0) */
    SET_LO8(ebx, MEM8(edi + 6));
    eax = MEM32(edx + 0x14);
    esi = esp + 0x324;
    PUSH32(esp, 0x000404EBu); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_000404EB: ;
    fp_push(MEMF(esp + 0x8C)); /* fld float */
    fp_push(MEMF(esp + 0x90)); /* fld float */
    fp_push(MEMF(esp + 0x324)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x8C)); /* fmul dword ptr [esp + 0x8c] */
    fp_push(MEMF(esp + 0x344)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x94)); /* fmul dword ptr [esp + 0x94] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x334)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x90)); /* fmul dword ptr [esp + 0x90] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x354)); /* fadd dword ptr [esp + 0x354] */
    MEMF(esp + 0x8C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x328)); /* fmul dword ptr [esp + 0x328] */
    fp_push(MEMF(esp + 0x348)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x94)); /* fmul dword ptr [esp + 0x94] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x338)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x90)); /* fmul dword ptr [esp + 0x90] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x358)); /* fadd dword ptr [esp + 0x358] */
    MEMF(esp + 0x90) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x33C)); /* fmul dword ptr [esp + 0x33c] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x32C)); /* fmul dword ptr [esp + 0x32c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x34C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x94)); /* fmul dword ptr [esp + 0x94] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x35C)); /* fadd dword ptr [esp + 0x35c] */

loc_00040595: ;
    fp_push(MEMF(esp + 0x8C)); /* fld float */
    eax = MEM32(esp + 0x14);
    eax = MEM32(eax + 0x10);
    fp_push(MEMF(esp + 0x90)); /* fld float */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0x90)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x8C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x8C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_push(MEMF(esp + 0x90)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x90) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    g_fp_stack[(g_fp_top + 2) & 7] = RECOMP_FP_PC(g_fp_stack[(g_fp_top + 2) & 7] + fp_top()); fp_pop(); /* faddp st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    fp_push(MEMF(esp + 0x120)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x8C)); /* fadd dword ptr [esp + 0x8c] */
    MEMF(esp + 0x1C0) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1C0);
    fp_push(MEMF(esp + 0x124)); /* fld float */
    MEM32(esp + 0xD4) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x90)); /* fadd dword ptr [esp + 0x90] */
    MEMF(esp + 0x1C4) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1C4);
    fp_push(MEMF(esp + 0x128)); /* fld float */
    MEM32(esp + 0xD8) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0x1C8) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x1C8);
    fp_push(MEMF(esp + 0x8C)); /* fld float */
    MEM32(esp + 0xDC) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x120)); /* fsub dword ptr [esp + 0x120] */
    MEMF(esp + 0x1D8) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1D8);
    fp_push(MEMF(esp + 0x90)); /* fld float */
    MEM32(esp + 0xC8) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x124)); /* fsub dword ptr [esp + 0x124] */
    ecx = esp + 0x2C;
    MEMF(esp + 0x1DC) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1DC);
    MEM32(esp + 0xCC) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x128)); /* fsub dword ptr [esp + 0x128] */
    edx = esp + 0xC8;
    MEMF(esp + 0x1E0) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x1E0);
    MEM32(esp + 0xD0) = eax;
    PUSH32(esp, 0x000406DCu); RECOMP_ABI_CALL_POP(0x000696A0u, sub_000696A0, 0u); /* call 0x000696A0 */

loc_000406DC: ;
    goto loc_0004225C;

loc_000406E1: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(ecx, MEM16(edi + 2));
    ecx = ecx >> 12;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00042264; /* je: equal / zero */

loc_000406F3: ;
    edx = ebp + 8;
    ecx = MEM32(edx);
    MEM32(esp + 0x2C) = ecx;
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x30) = ecx;
    MEM32(esp + 0x34) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_000407BC; /* je: equal / zero */

loc_00040715: ;
    eax = MEM32(esp + 0x6AC);
    SET_LO8(ebx, MEM8(ebp + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x464;
    PUSH32(esp, 0x0004072Eu); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0004072E: ;
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_push(MEMF(esp + 0x464)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2C)); /* fmul dword ptr [esp + 0x2c] */
    fp_push(MEMF(esp + 0x484)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x34)); /* fmul dword ptr [esp + 0x34] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x474)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x30)); /* fmul dword ptr [esp + 0x30] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x494)); /* fadd dword ptr [esp + 0x494] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x468)); /* fmul dword ptr [esp + 0x468] */
    fp_push(MEMF(esp + 0x488)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x34)); /* fmul dword ptr [esp + 0x34] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x478)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x30)); /* fmul dword ptr [esp + 0x30] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x498)); /* fadd dword ptr [esp + 0x498] */
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x47C)); /* fmul dword ptr [esp + 0x47c] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x46C)); /* fmul dword ptr [esp + 0x46c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x48C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x34)); /* fmul dword ptr [esp + 0x34] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x49C)); /* fadd dword ptr [esp + 0x49c] */
    goto loc_000407C0;

loc_000407BC: ;
    fp_push(MEMF(esp + 0x34)); /* fld float */

loc_000407C0: ;
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    ecx = MEM32(esp + 0x6AC);
    eax = MEM32(ecx + 0x10);
    fp_push(MEMF(esp + 0x30)); /* fld float */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    edx = MEM32(ebp + 0x14);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    MEM32(esp + 0x38) = edx;
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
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
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    if (TEST_Z(_fa, _fb)) goto loc_00040852; /* je: equal / zero */

loc_00040834: ;
    ecx = MEM32(ecx + 0x1C);
    edx = MEM32(ecx);
    edx = edx >> 11;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00040852; /* je: equal / zero */

loc_00040841: ;
    fp_push(MEMF(esp + 0x38)); /* fld float */
    eax = MEM32(ecx + 0x58);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x164)); /* fmul dword ptr [eax + 0x164] */
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */

loc_00040852: ;
    SET_LO16(eax, MEM16(edi + 2));
    SET_LO8(ecx, LO8(eax));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 6);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000408C1; /* je: equal / zero */

loc_00040860: ;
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
    if (TEST_Z(_fa, _fb)) goto loc_000409DB; /* je: equal / zero */

loc_000408A8: ;
    eax = MEM32(eax + 0x1C);
    ecx = MEM32(eax);
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000409DB; /* je: equal / zero */

loc_000408B9: ;
    edx = MEM32(eax + 0x58);
    goto loc_000409CD;

loc_000408C1: ;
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
    if (TEST_NZ(_fa, _fb)) goto loc_000408FC; /* jne: not equal / not zero */

loc_000408F6: ;
    _fa = (uint32_t)(MEM8(edi + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0004093D; /* je: equal / zero */

loc_000408FC: ;
    eax = MEM32(esp + 0x14);
    SET_LO8(ebx, MEM8(edi + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x524;
    PUSH32(esp, 0x00040912u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00040912: ;
    eax = esi;
    ecx = esp + 0x58;
    PUSH32(esp, 0x0004091Du); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0004091D: ;
    _fa = (uint32_t)(MEM8(edi + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0004093D; /* je: equal / zero */

loc_00040923: ;
    ecx = MEM32(esp + 0x14);
    SET_LO8(ebx, MEM8(edi + 7));
    eax = MEM32(ecx + 0x14);
    PUSH32(esp, 0x00040932u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00040932: ;
    eax = esi;
    ecx = esp + 0x64;
    PUSH32(esp, 0x0004093Du); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0004093D: ;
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
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    g_fp_stack[(g_fp_top + 2) & 7] = RECOMP_FP_PC(g_fp_stack[(g_fp_top + 2) & 7] + fp_top()); fp_pop(); /* faddp st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    MEMF(esp + 0x60) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x000409ACu); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_000409AC: ;
    eax = MEM32(esi + 4);
    edx = MEM32(edi + 0x20);
    eax = eax >> 7;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x70) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_000409DB; /* je: equal / zero */

loc_000409BD: ;
    esi = MEM32(esi + 0x1C);
    ecx = MEM32(esi);
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000409DB; /* je: equal / zero */

loc_000409CA: ;
    edx = MEM32(esi + 0x58);

loc_000409CD: ;
    fp_push(MEMF(esp + 0x70)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 0x164)); /* fmul dword ptr [edx + 0x164] */
    MEMF(esp + 0x70) = (float)fp_top(); fp_pop(); /* fstp */

loc_000409DB: ;
    edi = esp + 0x2C;
    esi = esp + 0x58;
    PUSH32(esp, 0x000409E8u); RECOMP_ABI_CALL_POP(0x000697F0u, sub_000697F0, 0u); /* call 0x000697F0 */

loc_000409E8: ;
    goto loc_0004225C;

loc_000409ED: ;
    ecx = eax;
    ecx = ecx >> 9;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000417A5; /* je: equal / zero */

loc_000409FB: ;
    _fa = (uint32_t)(MEM8(edi + 3)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 3), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00040E13; /* je: equal / zero */

loc_00040A05: ;
    fp_push(MEMF(ebp + 0x14)); /* fld float */
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 8)); /* fadd dword ptr [ebp + 8] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0xA4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 0xC)); /* fadd dword ptr [ebp + 0xc] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0xA8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 0x10)); /* fadd dword ptr [ebp + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0xAC) = (float)fp_top(); /* fst */
    fp_push(MEMF(ebp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xA4)); /* fsub dword ptr [esp + 0xa4] */
    MEMF(esp + 0x1F0) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1F0);
    fp_push(MEMF(ebp + 0x18)); /* fld float */
    MEM32(esp + 0x138) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xA8)); /* fsub dword ptr [esp + 0xa8] */
    MEMF(esp + 0x1F4) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1F4);
    fp_push(MEMF(ebp + 0x1C)); /* fld float */
    MEM32(esp + 0x13C) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    MEMF(esp + 0x1F8) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1F8);
    MEM32(esp + 0x140) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_00040B68; /* je: equal / zero */

loc_00040AA1: ;
    eax = MEM32(esp + 0x6AC);
    fp_pop(); /* fstp st(0) */
    SET_LO8(ebx, MEM8(ebp + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x3A4;
    PUSH32(esp, 0x00040ABCu); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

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

loc_00040B68: ;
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

loc_00040E13: ;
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

loc_000417A5: ;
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
    if (CMP_NE(_fa, _fb)) goto loc_0003FF90; /* jne: not equal / not zero */

loc_000422A0: ;
    SET_LO8(ebx, MEM8(esp + 0x1B));

loc_000422A4: ;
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

loc_000422E6: ;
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
    if (CMP_NE(_fa, _fb)) goto loc_0003FF3F; /* jne: not equal / not zero */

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

loc_00042353: ;
    ecx = MEM32(esp + 0xC4);
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, ebx (32-bit) */
    MEM32(esp + 0xC4) = ecx;
    if (CMP_B(_fa, _fb)) goto loc_0003FE50; /* jb: below (unsigned <) */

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
 * sub_0003FF3F
 * Original: 0x0003FF3F - 0x000423B9 (9338 bytes, 2295 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0003FF3F(void)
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

loc_0003FF3F: ;
    RECOMP_BACKEDGE();
    SET_LO8(eax, MEM8(esp + 0xBF));
    SET_LO8(ecx, MEM8(ebp + 2));
    SET_LO8(ebx, MEM8(esp + 0x1B));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 5);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000422E6; /* je: equal / zero */

loc_0003FF59: ;
    edx = ZX16(MEM16(esi + 0x16));
    esi = 1;
    SET_LO8(ecx, LO8(ebx));
    esi = esi << ((LO8(ecx)) & 31u);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test esi, edx (32-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000422E6; /* je: equal / zero */

loc_0003FF6E: ;
    ecx = ZX8(MEM8(ebp + 4));
    edx = MEM32(0x2414B0);
    ecx = MEM32(edx + ecx * 4 + 0x120);
    _fa = (uint32_t)(MEM8(ecx + 8)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ecx + 8), LO8(eax) (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000422E6; /* je: equal / zero */

loc_0003FF88: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000422A4; /* je: equal / zero */

loc_0003FF90: ;
    RECOMP_BACKEDGE();
    SET_LO16(edx, MEM16(edi + 2));
    SET_LO8(eax, LO8(edx));
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 5);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00042264; /* je: equal / zero */

loc_0003FFA1: ;
    ecx = MEM32(esp + 0x14);
    eax = MEM32(ecx + 0x24);
    SET_LO8(ecx, MEM8(esp + 0x13));
    eax = ZX16(MEM16(eax + 0x16));
    esi = 1;
    esi = esi << ((LO8(ecx)) & 31u);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test esi, eax (32-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00042264; /* je: equal / zero */

loc_0003FFBF: ;
    ecx = ZX8(MEM8(edi + 4));
    eax = MEM32(0x2414B0);
    ecx = MEM32(eax + ecx * 4 + 0x120);
    SET_LO8(eax, MEM8(esp + 0x6B4));
    _fa = (uint32_t)(MEM8(ecx + 8)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ecx + 8), LO8(eax) (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00042264; /* je: equal / zero */

loc_0003FFDF: ;
    SET_LO16(eax, MEM16(ebp + 2));
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000409ED; /* je: equal / zero */

loc_0003FFEC: ;
    _fa = (uint32_t)(HI8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000402C2; /* je: equal / zero */

loc_0003FFF5: ;
    ecx = ebp + 8;
    edx = MEM32(ecx);
    MEM32(esp + 0x2C) = edx;
    edx = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x30) = edx;
    MEM32(esp + 0x34) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_000400BE; /* je: equal / zero */

loc_00040017: ;
    edx = MEM32(esp + 0x6AC);
    SET_LO8(ebx, MEM8(ebp + 6));
    eax = MEM32(edx + 0x14);
    esi = esp + 0x224;
    PUSH32(esp, 0x00040030u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00040030: ;
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_push(MEMF(esp + 0x244)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x34)); /* fmul dword ptr [esp + 0x34] */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x224)); /* fmul dword ptr [esp + 0x224] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x234)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x30)); /* fmul dword ptr [esp + 0x30] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x254)); /* fadd dword ptr [esp + 0x254] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x228)); /* fmul dword ptr [esp + 0x228] */
    fp_push(MEMF(esp + 0x248)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x34)); /* fmul dword ptr [esp + 0x34] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x238)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x30)); /* fmul dword ptr [esp + 0x30] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x258)); /* fadd dword ptr [esp + 0x258] */
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x23C)); /* fmul dword ptr [esp + 0x23c] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x22C)); /* fmul dword ptr [esp + 0x22c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x24C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x34)); /* fmul dword ptr [esp + 0x34] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x25C)); /* fadd dword ptr [esp + 0x25c] */
    goto loc_000400C2;

loc_000400BE: ;
    fp_push(MEMF(esp + 0x34)); /* fld float */

loc_000400C2: ;
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    ecx = MEM32(esp + 0x6AC);
    eax = MEM32(ecx + 0x10);
    fp_push(MEMF(esp + 0x30)); /* fld float */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    edx = MEM32(ecx + 4);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    edx = edx >> 7;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    eax = MEM32(ebp + 0x14);
    MEM32(esp + 0x38) = eax;
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    if (TEST_Z(_fa, _fb)) goto loc_00040154; /* je: equal / zero */

loc_00040137: ;
    ecx = MEM32(ecx + 0x1C);
    eax = MEM32(ecx);
    eax = eax >> 11;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00040154; /* je: equal / zero */

loc_00040143: ;
    fp_push(MEMF(esp + 0x38)); /* fld float */
    ecx = MEM32(ecx + 0x58);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x164)); /* fmul dword ptr [ecx + 0x164] */
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */

loc_00040154: ;
    edx = edi + 8;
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
    if (TEST_Z(_fa, _fb)) goto loc_0004021D; /* je: equal / zero */

loc_00040179: ;
    ecx = MEM32(esp + 0x14);
    SET_LO8(ebx, MEM8(edi + 6));
    eax = MEM32(ecx + 0x14);
    esi = esp + 0x2A4;
    PUSH32(esp, 0x0004018Fu); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0004018F: ;
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2A4)); /* fmul dword ptr [esp + 0x2a4] */
    fp_push(MEMF(esp + 0x2C4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x2B4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x2D4)); /* fadd dword ptr [esp + 0x2d4] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2A8)); /* fmul dword ptr [esp + 0x2a8] */
    fp_push(MEMF(esp + 0x2C8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x2B8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x2D8)); /* fadd dword ptr [esp + 0x2d8] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2BC)); /* fmul dword ptr [esp + 0x2bc] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2AC)); /* fmul dword ptr [esp + 0x2ac] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x2CC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x2DC)); /* fadd dword ptr [esp + 0x2dc] */
    goto loc_00040221;

loc_0004021D: ;
    fp_push(MEMF(esp + 0x24)); /* fld float */

loc_00040221: ;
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
    if (TEST_Z(_fa, _fb)) goto loc_000402B0; /* je: equal / zero */

loc_00040292: ;
    ecx = MEM32(ecx + 0x1C);
    edx = MEM32(ecx);
    edx = edx >> 11;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000402B0; /* je: equal / zero */

loc_0004029F: ;
    fp_push(MEMF(esp + 0x28)); /* fld float */
    eax = MEM32(ecx + 0x58);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x164)); /* fmul dword ptr [eax + 0x164] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */

loc_000402B0: ;
    esi = esp + 0x1C;
    edi = esp + 0x2C;
    PUSH32(esp, 0x000402BDu); RECOMP_ABI_CALL_POP(0x00069F30u, sub_00069F30, 0u); /* call 0x00069F30 */

loc_000402BD: ;
    goto loc_0004225C;

loc_000402C2: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(ecx, MEM16(edi + 2));
    ecx = ecx >> 9;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000406E1; /* je: equal / zero */

loc_000402D4: ;
    edx = ebp + 8;
    ecx = MEM32(edx);
    MEM32(esp + 0x2C) = ecx;
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x30) = ecx;
    MEM32(esp + 0x34) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_0004039D; /* je: equal / zero */

loc_000402F6: ;
    eax = MEM32(esp + 0x6AC);
    SET_LO8(ebx, MEM8(ebp + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x3E4;
    PUSH32(esp, 0x0004030Fu); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0004030F: ;
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_push(MEMF(esp + 0x3E4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2C)); /* fmul dword ptr [esp + 0x2c] */
    fp_push(MEMF(esp + 0x404)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x34)); /* fmul dword ptr [esp + 0x34] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x3F4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x30)); /* fmul dword ptr [esp + 0x30] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x414)); /* fadd dword ptr [esp + 0x414] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x3E8)); /* fmul dword ptr [esp + 0x3e8] */
    fp_push(MEMF(esp + 0x408)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x34)); /* fmul dword ptr [esp + 0x34] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x3F8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x30)); /* fmul dword ptr [esp + 0x30] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x418)); /* fadd dword ptr [esp + 0x418] */
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x3FC)); /* fmul dword ptr [esp + 0x3fc] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x3EC)); /* fmul dword ptr [esp + 0x3ec] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x40C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x34)); /* fmul dword ptr [esp + 0x34] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x41C)); /* fadd dword ptr [esp + 0x41c] */
    goto loc_000403A1;

loc_0004039D: ;
    fp_push(MEMF(esp + 0x34)); /* fld float */

loc_000403A1: ;
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    ecx = MEM32(esp + 0x6AC);
    eax = MEM32(ecx + 0x10);
    fp_push(MEMF(esp + 0x30)); /* fld float */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    edx = MEM32(ebp + 0x14);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    MEM32(esp + 0x38) = edx;
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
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
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    if (TEST_Z(_fa, _fb)) goto loc_00040433; /* je: equal / zero */

loc_00040415: ;
    ecx = MEM32(ecx + 0x1C);
    edx = MEM32(ecx);
    edx = edx >> 11;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00040433; /* je: equal / zero */

loc_00040422: ;
    fp_push(MEMF(esp + 0x38)); /* fld float */
    eax = MEM32(ecx + 0x58);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x164)); /* fmul dword ptr [eax + 0x164] */
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */

loc_00040433: ;
    fp_push(MEMF(edi + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x14)); /* fadd dword ptr [edi + 0x14] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0x8C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0xC)); /* fadd dword ptr [edi + 0xc] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0x90) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x10)); /* fadd dword ptr [edi + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0x94) = (float)fp_top(); /* fst */
    fp_push(MEMF(edi + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x8C)); /* fsub dword ptr [esp + 0x8c] */
    MEMF(esp + 0x1A8) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1A8);
    fp_push(MEMF(edi + 0x18)); /* fld float */
    MEM32(esp + 0x120) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x90)); /* fsub dword ptr [esp + 0x90] */
    SET_LO8(ecx, MEM8(edi + 2));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 3);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    MEMF(esp + 0x1AC) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1AC);
    fp_push(MEMF(edi + 0x1C)); /* fld float */
    MEM32(esp + 0x124) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    MEMF(esp + 0x1B0) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x1B0);
    MEM32(esp + 0x128) = eax;
    if (TEST_Z(_fa, _fb)) goto loc_00040595; /* je: equal / zero */

loc_000404D3: ;
    edx = MEM32(esp + 0x14);
    fp_pop(); /* fstp st(0) */
    SET_LO8(ebx, MEM8(edi + 6));
    eax = MEM32(edx + 0x14);
    esi = esp + 0x324;
    PUSH32(esp, 0x000404EBu); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_000404EB: ;
    fp_push(MEMF(esp + 0x8C)); /* fld float */
    fp_push(MEMF(esp + 0x90)); /* fld float */
    fp_push(MEMF(esp + 0x324)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x8C)); /* fmul dword ptr [esp + 0x8c] */
    fp_push(MEMF(esp + 0x344)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x94)); /* fmul dword ptr [esp + 0x94] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x334)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x90)); /* fmul dword ptr [esp + 0x90] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x354)); /* fadd dword ptr [esp + 0x354] */
    MEMF(esp + 0x8C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x328)); /* fmul dword ptr [esp + 0x328] */
    fp_push(MEMF(esp + 0x348)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x94)); /* fmul dword ptr [esp + 0x94] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x338)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x90)); /* fmul dword ptr [esp + 0x90] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x358)); /* fadd dword ptr [esp + 0x358] */
    MEMF(esp + 0x90) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x33C)); /* fmul dword ptr [esp + 0x33c] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x32C)); /* fmul dword ptr [esp + 0x32c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x34C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x94)); /* fmul dword ptr [esp + 0x94] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x35C)); /* fadd dword ptr [esp + 0x35c] */

loc_00040595: ;
    fp_push(MEMF(esp + 0x8C)); /* fld float */
    eax = MEM32(esp + 0x14);
    eax = MEM32(eax + 0x10);
    fp_push(MEMF(esp + 0x90)); /* fld float */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_push(MEMF(esp + 0x90)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x8C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x8C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_push(MEMF(esp + 0x90)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x90) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    g_fp_stack[(g_fp_top + 2) & 7] = RECOMP_FP_PC(g_fp_stack[(g_fp_top + 2) & 7] + fp_top()); fp_pop(); /* faddp st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    fp_push(MEMF(esp + 0x120)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x8C)); /* fadd dword ptr [esp + 0x8c] */
    MEMF(esp + 0x1C0) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1C0);
    fp_push(MEMF(esp + 0x124)); /* fld float */
    MEM32(esp + 0xD4) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x90)); /* fadd dword ptr [esp + 0x90] */
    MEMF(esp + 0x1C4) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1C4);
    fp_push(MEMF(esp + 0x128)); /* fld float */
    MEM32(esp + 0xD8) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0x1C8) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x1C8);
    fp_push(MEMF(esp + 0x8C)); /* fld float */
    MEM32(esp + 0xDC) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x120)); /* fsub dword ptr [esp + 0x120] */
    MEMF(esp + 0x1D8) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1D8);
    fp_push(MEMF(esp + 0x90)); /* fld float */
    MEM32(esp + 0xC8) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x124)); /* fsub dword ptr [esp + 0x124] */
    ecx = esp + 0x2C;
    MEMF(esp + 0x1DC) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1DC);
    MEM32(esp + 0xCC) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x128)); /* fsub dword ptr [esp + 0x128] */
    edx = esp + 0xC8;
    MEMF(esp + 0x1E0) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x1E0);
    MEM32(esp + 0xD0) = eax;
    PUSH32(esp, 0x000406DCu); RECOMP_ABI_CALL_POP(0x000696A0u, sub_000696A0, 0u); /* call 0x000696A0 */

loc_000406DC: ;
    goto loc_0004225C;

loc_000406E1: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(ecx, MEM16(edi + 2));
    ecx = ecx >> 12;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00042264; /* je: equal / zero */

loc_000406F3: ;
    edx = ebp + 8;
    ecx = MEM32(edx);
    MEM32(esp + 0x2C) = ecx;
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x30) = ecx;
    MEM32(esp + 0x34) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_000407BC; /* je: equal / zero */

loc_00040715: ;
    eax = MEM32(esp + 0x6AC);
    SET_LO8(ebx, MEM8(ebp + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x464;
    PUSH32(esp, 0x0004072Eu); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_0004072E: ;
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_push(MEMF(esp + 0x464)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2C)); /* fmul dword ptr [esp + 0x2c] */
    fp_push(MEMF(esp + 0x484)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x34)); /* fmul dword ptr [esp + 0x34] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x474)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x30)); /* fmul dword ptr [esp + 0x30] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x494)); /* fadd dword ptr [esp + 0x494] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x468)); /* fmul dword ptr [esp + 0x468] */
    fp_push(MEMF(esp + 0x488)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x34)); /* fmul dword ptr [esp + 0x34] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x478)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x30)); /* fmul dword ptr [esp + 0x30] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x498)); /* fadd dword ptr [esp + 0x498] */
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x47C)); /* fmul dword ptr [esp + 0x47c] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x46C)); /* fmul dword ptr [esp + 0x46c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x48C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x34)); /* fmul dword ptr [esp + 0x34] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x49C)); /* fadd dword ptr [esp + 0x49c] */
    goto loc_000407C0;

loc_000407BC: ;
    fp_push(MEMF(esp + 0x34)); /* fld float */

loc_000407C0: ;
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    ecx = MEM32(esp + 0x6AC);
    eax = MEM32(ecx + 0x10);
    fp_push(MEMF(esp + 0x30)); /* fld float */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    edx = MEM32(ebp + 0x14);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    MEM32(esp + 0x38) = edx;
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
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
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    if (TEST_Z(_fa, _fb)) goto loc_00040852; /* je: equal / zero */

loc_00040834: ;
    ecx = MEM32(ecx + 0x1C);
    edx = MEM32(ecx);
    edx = edx >> 11;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00040852; /* je: equal / zero */

loc_00040841: ;
    fp_push(MEMF(esp + 0x38)); /* fld float */
    eax = MEM32(ecx + 0x58);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x164)); /* fmul dword ptr [eax + 0x164] */
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */

loc_00040852: ;
    SET_LO16(eax, MEM16(edi + 2));
    SET_LO8(ecx, LO8(eax));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 6);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000408C1; /* je: equal / zero */

loc_00040860: ;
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
    if (TEST_Z(_fa, _fb)) goto loc_000409DB; /* je: equal / zero */

loc_000408A8: ;
    eax = MEM32(eax + 0x1C);
    ecx = MEM32(eax);
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000409DB; /* je: equal / zero */

loc_000408B9: ;
    edx = MEM32(eax + 0x58);
    goto loc_000409CD;

loc_000408C1: ;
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
    if (TEST_NZ(_fa, _fb)) goto loc_000408FC; /* jne: not equal / not zero */

loc_000408F6: ;
    _fa = (uint32_t)(MEM8(edi + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0004093D; /* je: equal / zero */

loc_000408FC: ;
    eax = MEM32(esp + 0x14);
    SET_LO8(ebx, MEM8(edi + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x524;
    PUSH32(esp, 0x00040912u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00040912: ;
    eax = esi;
    ecx = esp + 0x58;
    PUSH32(esp, 0x0004091Du); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0004091D: ;
    _fa = (uint32_t)(MEM8(edi + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0004093D; /* je: equal / zero */

loc_00040923: ;
    ecx = MEM32(esp + 0x14);
    SET_LO8(ebx, MEM8(edi + 7));
    eax = MEM32(ecx + 0x14);
    PUSH32(esp, 0x00040932u); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

loc_00040932: ;
    eax = esi;
    ecx = esp + 0x64;
    PUSH32(esp, 0x0004093Du); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_0004093D: ;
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
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    g_fp_stack[(g_fp_top + 2) & 7] = RECOMP_FP_PC(g_fp_stack[(g_fp_top + 2) & 7] + fp_top()); fp_pop(); /* faddp st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    MEMF(esp + 0x60) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x000409ACu); RECOMP_ABI_CALL_POP(0x00028450u, sub_00028450, 0u); /* call 0x00028450 */

loc_000409AC: ;
    eax = MEM32(esi + 4);
    edx = MEM32(edi + 0x20);
    eax = eax >> 7;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    MEM32(esp + 0x70) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_000409DB; /* je: equal / zero */

loc_000409BD: ;
    esi = MEM32(esi + 0x1C);
    ecx = MEM32(esi);
    ecx = ecx >> 11;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000409DB; /* je: equal / zero */

loc_000409CA: ;
    edx = MEM32(esi + 0x58);

loc_000409CD: ;
    fp_push(MEMF(esp + 0x70)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 0x164)); /* fmul dword ptr [edx + 0x164] */
    MEMF(esp + 0x70) = (float)fp_top(); fp_pop(); /* fstp */

loc_000409DB: ;
    edi = esp + 0x2C;
    esi = esp + 0x58;
    PUSH32(esp, 0x000409E8u); RECOMP_ABI_CALL_POP(0x000697F0u, sub_000697F0, 0u); /* call 0x000697F0 */

loc_000409E8: ;
    goto loc_0004225C;

loc_000409ED: ;
    ecx = eax;
    ecx = ecx >> 9;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000417A5; /* je: equal / zero */

loc_000409FB: ;
    _fa = (uint32_t)(MEM8(edi + 3)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 3), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00040E13; /* je: equal / zero */

loc_00040A05: ;
    fp_push(MEMF(ebp + 0x14)); /* fld float */
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 3);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 8)); /* fadd dword ptr [ebp + 8] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0xA4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 0xC)); /* fadd dword ptr [ebp + 0xc] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0xA8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 0x10)); /* fadd dword ptr [ebp + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0xAC) = (float)fp_top(); /* fst */
    fp_push(MEMF(ebp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xA4)); /* fsub dword ptr [esp + 0xa4] */
    MEMF(esp + 0x1F0) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1F0);
    fp_push(MEMF(ebp + 0x18)); /* fld float */
    MEM32(esp + 0x138) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xA8)); /* fsub dword ptr [esp + 0xa8] */
    MEMF(esp + 0x1F4) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1F4);
    fp_push(MEMF(ebp + 0x1C)); /* fld float */
    MEM32(esp + 0x13C) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    MEMF(esp + 0x1F8) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1F8);
    MEM32(esp + 0x140) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_00040B68; /* je: equal / zero */

loc_00040AA1: ;
    eax = MEM32(esp + 0x6AC);
    fp_pop(); /* fstp st(0) */
    SET_LO8(ebx, MEM8(ebp + 6));
    eax = MEM32(eax + 0x14);
    esi = esp + 0x3A4;
    PUSH32(esp, 0x00040ABCu); RECOMP_ABI_CALL_POP(0x000941F0u, sub_000941F0, 0u); /* call 0x000941F0 */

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

loc_00040B68: ;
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

loc_00040E13: ;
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

loc_000417A5: ;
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
    if (CMP_NE(_fa, _fb)) goto loc_0003FF90; /* jne: not equal / not zero */

loc_000422A0: ;
    SET_LO8(ebx, MEM8(esp + 0x1B));

loc_000422A4: ;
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

loc_000422E6: ;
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
    if (CMP_NE(_fa, _fb)) goto loc_0003FF3F; /* jne: not equal / not zero */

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
