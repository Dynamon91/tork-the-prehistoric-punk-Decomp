/**
 * Tork: Prehistoric Punk - Recompiled code chunk 18
 * Functions: 218 (0x00094010 - 0x0009CD20)
 */

#define RECOMP_GENERATED_CODE
#include "recomp_funcs.h"
#include <math.h>

/**
 * sub_00094010
 * Original: 0x00094010 - 0x00094092 (130 bytes, 50 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00094010(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00094010: ;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0xC);
    eax = MEM32(ebp + 4);
    PUSH32(esp, esi);
    esi = ZX8(MEM8(eax + 2));
    ecx = esi * 4;
    PUSH32(esp, ecx);
    MEM32(esp + 0x14) = esi;
    PUSH32(esp, 0x0009402Fu); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_0009402F: ;
    edx = MEM32(ebp + 0x10);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    MEM32(edx + 0x14) = eax;
    if (CMP_LE(_fas, _fbs)) goto loc_00094088; /* jle: less or equal (signed <=) */

loc_0009403E: ;
    PUSH32(esp, edi);
    /* nop */

loc_00094040: ;
    RECOMP_BACKEDGE();
    ecx = MEM32(ebp + 4);
    eax = ZX8(LO8(ebx));
    edx = MEM32(ecx + eax * 4 + 0x10);
    esi = ZX8(MEM8(edx + 2));
    esi = esi << 5;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, esi);
    PUSH32(esp, 0x00094057u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_00094057: ;
    ecx = MEM32(ebp + 0x10);
    edx = MEM32(ecx + 0x14);
    MEM32(edx + ebx * 4) = eax;
    edx = MEM32(ebp + 0x10);
    edx = MEM32(edx + 0x14);
    edi = MEM32(edx + ebx * 4);
    ecx = esi;
    edx = ecx;
    ecx = ecx >> 2;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    { uint32_t _i; int32_t _st = RECOMP_DF_STEP(4); for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*_st) = eax; edi += ecx * _st; }
    ecx = 0; /* rep stosd */
    ecx = edx;
    ecx = ecx & 3;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if (!g_df) { memset((void*)XBOX_PTR(edi), (uint8_t)eax, ecx); edi += ecx; }
    else { uint32_t _i; for (_i = 0; _i < ecx; _i++) MEM8(edi - _i) = LO8(eax); edi -= ecx; }
    ecx = 0; /* rep stosb */
    eax = MEM32(esp + 0x14);
    ebx++;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, eax (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_00094040; /* jl: less (signed <) */

loc_00094087: ;
    POP32(esp, edi);

loc_00094088: ;
    MEM8(ebp + 0x28) = MEM8(ebp + 0x28) | 2;
    _fa = (uint32_t)(MEM8(ebp + 0x28)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000940A0
 * Original: 0x000940A0 - 0x000940F7 (87 bytes, 34 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000940A0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000940A0: ;
    eax = MEM32(edi + 0x10);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000940F2; /* je: equal / zero */

loc_000940A7: ;
    ecx = MEM32(eax + 0x14);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000940F2; /* je: equal / zero */

loc_000940AE: ;
    eax = MEM32(edi + 4);
    SET_LO8(eax, MEM8(eax + 2));
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = ZX8(LO8(eax));
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, 0 (32-bit) */
    PUSH32(esp, esi);
    if (CMP_LE(_fas, _fbs)) goto loc_000940D3; /* jle: less or equal (signed <=) */

loc_000940C0: ;
    RECOMP_BACKEDGE();
    ecx = MEM32(edi + 0x10);
    edx = MEM32(ecx + 0x14);
    esi = MEM32(edx + ebx * 4);
    PUSH32(esp, 0x000940CEu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_000940CE: ;
    ebx++;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, ebp (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000940C0; /* jl: less (signed <) */

loc_000940D3: ;
    eax = MEM32(edi + 0x10);
    esi = MEM32(eax + 0x14);
    PUSH32(esp, 0x000940DEu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_000940DE: ;
    ecx = MEM32(edi + 0x10);
    esi = edi;
    MEM32(ecx + 0x14) = 0;
    PUSH32(esp, 0x000940EFu); RECOMP_ABI_CALL_POP(0x00095130u, sub_00095130, 0u); /* call 0x00095130 */

loc_000940EF: ;
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);

loc_000940F2: ;
    MEM8(edi + 0x28) = MEM8(edi + 0x28) & 0xFD;
    _fa = (uint32_t)(MEM8(edi + 0x28)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    esp += 4; return; /* ret */

}

/**
 * sub_00094100
 * Original: 0x00094100 - 0x00094186 (134 bytes, 44 insns)
 * CC: cdecl, 5 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00094100(void)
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

loc_00094100: ;
    eax = MEM32(esi);
    ecx = eax;
    ecx = ecx >> 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00094115; /* jne: not equal / not zero */

loc_0009410C: ;
    eax = eax | 0x10;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    PUSH32(esp, esi);
    PUSH32(esp, 0x00094115u); RECOMP_ABI_CALL_POP(0x000932D0u, sub_000932D0, 4u); /* call 0x000932D0 */

loc_00094115: ;
    edx = MEM32(esi + 0x10);
    eax = MEM32(edx + 0x14);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00094125; /* jne: not equal / not zero */

loc_0009411F: ;
    PUSH32(esp, esi);
    PUSH32(esp, 0x00094125u); RECOMP_ABI_CALL_POP(0x00094010u, sub_00094010, 4u); /* call 0x00094010 */

loc_00094125: ;
    edx = MEM32(esi + 0x10);
    fp_push(MEMF(esp + 0x10)); /* fld float */
    eax = ZX8(MEM8(esp + 4));
    ecx = ZX8(MEM8(esp + 8));
    PUSH32(esp, ebx);
    ebx = MEM32(edx + 0x14);
    ebx = MEM32(ebx + eax * 4);
    PUSH32(esp, edi);
    edi = ZX8(MEM8(esp + 0x14));
    edi = edi + ecx * 8;
    ecx = ecx + ecx * 2;
    MEMF(ebx + edi * 4) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(edx + 0x14);
    edx = MEM32(edx + eax * 4);
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    MEMF(edx + edi * 4 + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esi + 4);
    edx = MEM32(edx + eax * 4 + 0x10);
    eax = ZX16(MEM16(edx + ecx * 8 + 0x42));
    ecx = MEM32(esi + 0x24);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    POP32(esp, edi);
    POP32(esp, ebx);
    if (CMP_EQ(_fa, _fb)) goto loc_00094183; /* je: equal / zero */

loc_0009416F: ;
    MEM16(ecx + eax * 2) = MEM16(ecx + eax * 2) | 0x3FF;
    _fa = (uint32_t)(MEM16(ecx + eax * 2)) & 0xFFFFu; _fas = (int32_t)(int16_t)(_fa); /* or result */
    edx = MEM32(esi + 0x24);
    MEM8(edx + eax * 2 + 1) = MEM8(edx + eax * 2 + 1) & 3;
    _fa = (uint32_t)(MEM8(edx + eax * 2 + 1)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    ecx = ecx + eax * 2;
    eax = edx + eax * 2;

loc_00094183: ;
    esp += 24; return; /* ret 20 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00094190
 * Original: 0x00094190 - 0x000941E2 (82 bytes, 30 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00094190(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00094190: ;
    eax = MEM32(ebx + 4);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebp (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000941DE; /* je: equal / zero */

loc_0009419C: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000941CC; /* je: equal / zero */

loc_000941A0: ;
    PUSH32(esp, esi);
    esi = MEM32(ebx + 0x24);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    PUSH32(esp, edi);
    if (CMP_EQ(_fa, _fb)) goto loc_000941B5; /* je: equal / zero */

loc_000941A9: ;
    PUSH32(esp, 0x000941AEu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_000941AE: ;
    MEM32(ebx + 0x24) = 0;

loc_000941B5: ;
    edi = MEM32(ebx + 4);
    PUSH32(esp, 0x000941BDu); RECOMP_ABI_CALL_POP(0x0009B5B0u, sub_0009B5B0, 0u); /* call 0x0009B5B0 */

loc_000941BD: ;
    eax = MEM32(ebx);
    eax = eax & 0xFFBFFFF7u;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    PUSH32(esp, ebx);
    PUSH32(esp, 0x000941CAu); RECOMP_ABI_CALL_POP(0x000932D0u, sub_000932D0, 4u); /* call 0x000932D0 */

loc_000941CA: ;
    POP32(esp, edi);
    POP32(esp, esi);

loc_000941CC: ;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, 0 (32-bit) */
    MEM32(ebx + 4) = ebp;
    if (CMP_EQ(_fa, _fb)) goto loc_000941DE; /* je: equal / zero */

loc_000941D3: ;
    MEM16(ebp) = MEM16(ebp) + 1;
    _fa = (uint32_t)(MEM16(ebp)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    eax = ebx;
    PUSH32(esp, 0x000941DEu); RECOMP_ABI_CALL_POP(0x000942C0u, sub_000942C0, 0u); /* call 0x000942C0 */

loc_000941DE: ;
    POP32(esp, ebp);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000941F0
 * Original: 0x000941F0 - 0x00094256 (102 bytes, 37 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000941F0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000941F0: ;
    _fb = (uint32_t)(0x40) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x40;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, edi);
    edi = eax;
    ecx = MEM32(edi + 0x10);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(MEM8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), MEM8(ecx) (8-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00094248; /* jae: above or equal (unsigned >=) */

loc_000941FD: ;
    edx = MEM32(ecx + 4);
    eax = ZX8(LO8(ebx));
    eax = eax << 6;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + edx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009424F; /* je: equal / zero */

loc_0009420C: ;
    RECOMP_BACKEDGE();
    ecx = esi;
    PUSH32(esp, 0x00094213u); RECOMP_ABI_CALL_POP(0x00047960u, sub_00047960, 0u); /* call 0x00047960 */

loc_00094213: ;
    eax = MEM32(edi + 4);
    edi = MEM32(eax + 4);
    ecx = esi;
    eax = esp + 4;
    PUSH32(esp, 0x00094224u); RECOMP_ABI_CALL_POP(0x000479C0u, sub_000479C0, 0u); /* call 0x000479C0 */

loc_00094224: ;
    edx = ZX8(LO8(ebx));
    _fa = ((int64_t)(int32_t)(edx) * (int64_t)(int32_t)(0xC4) != (int64_t)(int32_t)((uint32_t)(edx) * (uint32_t)(0xC4))); /* imul: CF = OF = the product did not fit */
    edx = (uint32_t)((int32_t)edx * (int32_t)0xC4);
    ecx = esp + 4;
    PUSH32(esp, ecx);
    eax = edx + edi + 0x1D8;
    PUSH32(esp, eax);
    ecx = esi;
    PUSH32(esp, 0x00094241u); RECOMP_ABI_CALL_POP(0x000286C0u, sub_000286C0, 8u); /* call 0x000286C0 */

loc_00094241: ;
    SET_LO8(eax, 1);
    POP32(esp, edi);
    _fb = (uint32_t)(0x40) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x40;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_00094248: ;
    eax = 0x2417A0;
    goto loc_0009420C;

loc_0009424F: ;
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    POP32(esp, edi);
    _fb = (uint32_t)(0x40) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x40;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_00094260
 * Original: 0x00094260 - 0x00094290 (48 bytes, 23 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00094260(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00094260: ;
    eax = MEM32(ecx);
    eax = eax >> 17;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    PUSH32(esp, esi);
    if (TEST_Z(_fa, _fb)) goto loc_00094288; /* je: equal / zero */

loc_0009426A: ;
    SET_LO8(edx, MEM8(ecx + 0x19));
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_00094288; /* jbe: below or equal (unsigned <=) */

loc_00094273: ;
    ecx = MEM32(ecx + 0x1C);

loc_00094276: ;
    RECOMP_BACKEDGE();
    esi = ZX8(LO8(eax));
    esi = MEM32(ecx + esi * 4);
    _fa = (uint32_t)(MEM8(esi + 0x5E)) & 0xFFu; _fb = (uint32_t)(0x80) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(esi + 0x5E), 0x80 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0009428C; /* jne: not equal / not zero */

loc_00094282: ;
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(edx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00094276; /* jb: below (unsigned <) */

loc_00094288: ;
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    POP32(esp, esi);
    esp += 4; return; /* ret */

loc_0009428C: ;
    SET_LO8(eax, 1);
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_00094290
 * Original: 0x00094290 - 0x000942BA (42 bytes, 20 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00094290(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00094290: ;
    SET_LO8(ecx, MEM8(edx + 0x19));
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    PUSH32(esp, edi);
    if (CMP_BE(_fa, _fb)) goto loc_000942B2; /* jbe: below or equal (unsigned <=) */

loc_0009429A: ;
    edx = MEM32(edx + 0x1C);
    /* nop */

loc_000942A0: ;
    RECOMP_BACKEDGE();
    edi = ZX8(LO8(eax));
    edi = MEM32(edx + edi * 4);
    _fa = (uint32_t)(MEM8(edi + 0x5F)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 0x5F), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_000942B6; /* jne: not equal / not zero */

loc_000942AC: ;
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_000942A0; /* jb: below (unsigned <) */

loc_000942B2: ;
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    POP32(esp, edi);
    esp += 4; return; /* ret */

loc_000942B6: ;
    SET_LO8(eax, 1);
    POP32(esp, edi);
    esp += 4; return; /* ret */

}

/**
 * sub_000942C0
 * Original: 0x000942C0 - 0x00094498 (472 bytes, 163 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000942C0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000942C0: ;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = eax;
    edx = MEM32(esi);
    ecx = MEM32(esi + 0x78);
    edx = edx & 0xFFFFFEFFu;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(HI8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp HI8(ecx), 0 (8-bit) */
    MEM8(esi + 0x14) = 0xFF;
    MEM8(esi + 0x15) = 0xFF;
    MEM16(esi + 0x16) = 0xFE01;
    MEM32(esi + 0x74) = ebx;
    MEM32(esi) = edx;
    eax = edx;
    PUSH32(esp, esi);
    if ((((uint8_t)((uint8_t)(_fa) - (uint8_t)(_fb)) >> 7) == 0)) goto loc_000942F2; /* jns: not sign (positive) */

loc_000942EB: ;
    eax = eax | 0x8000;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    goto loc_000942F7;

loc_000942F2: ;
    eax = eax & 0xFFFF7FFFu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */

loc_000942F7: ;
    PUSH32(esp, 0x000942FCu); RECOMP_ABI_CALL_POP(0x000932D0u, sub_000932D0, 4u); /* call 0x000932D0 */

loc_000942FC: ;
    _fa = (uint32_t)(MEM32(esi + 0x78)) & 0xFFFFFFFFu; _fb = (uint32_t)(0x10000) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test MEM32(esi + 0x78), 0x10000 (32-bit) */
    eax = MEM32(esi);
    PUSH32(esp, esi);
    if (TEST_Z(_fa, _fb)) goto loc_0009430F; /* je: equal / zero */

loc_00094308: ;
    eax = eax | 0x10000;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    goto loc_00094314;

loc_0009430F: ;
    eax = eax & 0xFFFEFFFFu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */

loc_00094314: ;
    PUSH32(esp, 0x00094319u); RECOMP_ABI_CALL_POP(0x000932D0u, sub_000932D0, 4u); /* call 0x000932D0 */

loc_00094319: ;
    _fa = (uint32_t)(MEM32(esi + 0x78)) & 0xFFFFFFFFu; _fb = (uint32_t)(0x2000000) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test MEM32(esi + 0x78), 0x2000000 (32-bit) */
    eax = MEM32(esi);
    PUSH32(esp, esi);
    if (TEST_Z(_fa, _fb)) goto loc_0009432C; /* je: equal / zero */

loc_00094325: ;
    eax = eax | 0x2000000;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    goto loc_00094331;

loc_0009432C: ;
    eax = eax & 0xFDFFFFFFu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */

loc_00094331: ;
    PUSH32(esp, 0x00094336u); RECOMP_ABI_CALL_POP(0x000932D0u, sub_000932D0, 4u); /* call 0x000932D0 */

loc_00094336: ;
    eax = MEM32(esi + 0x78);
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 2 (8-bit) */
    eax = MEM32(esi);
    PUSH32(esp, esi);
    if (TEST_Z(_fa, _fb)) goto loc_00094348; /* je: equal / zero */

loc_00094341: ;
    eax = eax | 0x200;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    goto loc_0009434D;

loc_00094348: ;
    eax = eax & 0xFFFFFDFFu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */

loc_0009434D: ;
    PUSH32(esp, 0x00094352u); RECOMP_ABI_CALL_POP(0x000932D0u, sub_000932D0, 4u); /* call 0x000932D0 */

loc_00094352: ;
    _fa = (uint32_t)(MEM32(esi + 0x78)) & 0xFFFFFFFFu; _fb = (uint32_t)(0x4000000) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test MEM32(esi + 0x78), 0x4000000 (32-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00094361; /* je: equal / zero */

loc_0009435B: ;
    SET_LO8(eax, MEM8(esi + 0x3C));
    MEM8(esi + 0x2A) = LO8(eax);

loc_00094361: ;
    ecx = MEM32(esi + 4);
    _fa = (uint32_t)(MEM32(ecx + 4)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(ecx + 4), ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00094374; /* je: equal / zero */

loc_00094369: ;
    eax = MEM32(esi);
    eax = eax | 0x10;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    PUSH32(esp, esi);
    PUSH32(esp, 0x00094374u); RECOMP_ABI_CALL_POP(0x000932D0u, sub_000932D0, 4u); /* call 0x000932D0 */

loc_00094374: ;
    edx = MEM32(esi);
    edx = edx >> 4;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00094485; /* je: equal / zero */

loc_00094382: ;
    eax = esi;
    PUSH32(esp, 0x00094389u); RECOMP_ABI_CALL_POP(0x00094E90u, sub_00094E90, 0u); /* call 0x00094E90 */

loc_00094389: ;
    PUSH32(esp, ebp);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, edi);
    /* nop */

loc_00094390: ;
    RECOMP_BACKEDGE();
    edi = MEM32(esi + 0x10);
    ebp = MEM32(edi + 0xC);
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000943A0; /* je: equal / zero */

loc_0009439A: ;
    ecx = ZX8(MEM8(edi + 1));
    goto loc_000943A2;

loc_000943A0: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_000943A2: ;
    ecx = ZX8(LO8(ecx));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000943C8; /* jge: greater or equal (signed >=) */

loc_000943A9: ;
    MEM16(ebp + eax * 4 + 2) = 0xFE01;
    edx = MEM32(esi + 0x10);
    ecx = MEM32(edx + 0xC);
    MEM8(ecx + eax * 4) = 0xFF;
    edx = MEM32(esi + 0x10);
    ecx = MEM32(edx + 0xC);
    MEM8(ecx + eax * 4 + 1) = 0xFF;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    goto loc_00094390;

loc_000943C8: ;
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edi = 0x3F800000;
    /* nop */

loc_000943D0: ;
    RECOMP_BACKEDGE();
    eax = MEM32(esi + 0x10);
    ecx = MEM32(eax + 8);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000943E0; /* je: equal / zero */

loc_000943DA: ;
    eax = ZX8(MEM8(eax + 1));
    goto loc_000943E2;

loc_000943E0: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_000943E2: ;
    eax = ZX8(LO8(eax));
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, eax (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_00094423; /* jge: greater or equal (signed >=) */

loc_000943E9: ;
    eax = ZX8(LO8(edx));
    eax = eax << 6;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax + 0x28) = edi;
    MEM32(eax + 0x14) = edi;
    MEM32(eax) = edi;
    MEM32(eax + 0x38) = ebx;
    MEM32(eax + 0x34) = ebx;
    MEM32(eax + 0x30) = ebx;
    MEM32(eax + 0x24) = ebx;
    MEM32(eax + 0x20) = ebx;
    MEM32(eax + 0x18) = ebx;
    MEM32(eax + 0x10) = ebx;
    MEM32(eax + 8) = ebx;
    MEM32(eax + 4) = ebx;
    MEM32(eax + 0x2C) = ebx;
    MEM32(eax + 0x1C) = ebx;
    MEM32(eax + 0xC) = ebx;
    MEM32(eax + 0x3C) = edi;
    edx++;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    goto loc_000943D0;

loc_00094423: ;
    edx = MEM32(esi + 0x10);
    SET_LO8(eax, MEM8(edx));
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ebx) (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_00094483; /* jbe: below or equal (unsigned <=) */

loc_0009442E: ;
    edi = edi;

loc_00094430: ;
    RECOMP_BACKEDGE();
    edx = MEM32(esi + 0x10);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(MEM8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), MEM8(edx) (8-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00094444; /* jae: above or equal (unsigned >=) */

loc_00094437: ;
    ebp = MEM32(edx + 4);
    eax = ZX8(LO8(ecx));
    eax = eax << 6;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fb = (uint32_t)(ebp) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + ebp;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    goto loc_00094449;

loc_00094444: ;
    eax = 0x2417A0;

loc_00094449: ;
    MEM32(eax + 0x28) = edi;
    MEM32(eax + 0x14) = edi;
    MEM32(eax) = edi;
    MEM32(eax + 0x38) = ebx;
    MEM32(eax + 0x34) = ebx;
    MEM32(eax + 0x30) = ebx;
    MEM32(eax + 0x24) = ebx;
    MEM32(eax + 0x20) = ebx;
    MEM32(eax + 0x18) = ebx;
    MEM32(eax + 0x10) = ebx;
    MEM32(eax + 8) = ebx;
    MEM32(eax + 4) = ebx;
    MEM32(eax + 0x2C) = ebx;
    MEM32(eax + 0x1C) = ebx;
    MEM32(eax + 0xC) = ebx;
    MEM32(eax + 0x3C) = edi;
    eax = MEM32(esi + 0x10);
    edx = ZX8(MEM8(eax));
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edx (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_00094430; /* jl: less (signed <) */

loc_00094483: ;
    POP32(esp, edi);
    POP32(esp, ebp);

loc_00094485: ;
    MEM8(esi + 0x28) = MEM8(esi + 0x28) & 0xFE;
    _fa = (uint32_t)(MEM8(esi + 0x28)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    MEM32(esi + 0x70) = 0xFFFFFFFFu;
    PUSH32(esp, 0x00094495u); RECOMP_ABI_CALL_POP(0x00094EE0u, sub_00094EE0, 0u); /* call 0x00094EE0 */

loc_00094495: ;
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_000944A0
 * Original: 0x000944A0 - 0x00094602 (354 bytes, 107 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000944A0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000944A0: ;
    _fb = (uint32_t)(0x20) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x20;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(esi + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x28);
    MEM32(esp + 0x14) = 0x7F7FFFFF;
    MEM32(esp + 0x10) = 0x7F7FFFFF;
    MEM32(esp + 0xC) = 0x7F7FFFFF;
    MEM32(esp + 0x20) = 0xFF7FFFFFu;
    MEM32(esp + 0x1C) = 0xFF7FFFFFu;
    MEM32(esp + 0x18) = 0xFF7FFFFFu;
    if (CMP_EQ(_fa, _fb)) goto loc_000945FB; /* je: equal / zero */

loc_000944E3: ;
    SET_LO8(ecx, MEM8(eax + 2));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000945FB; /* je: equal / zero */

loc_000944EE: ;
    ecx = MEM32(esi);
    edx = MEM32(esi + 8);
    ecx = ecx >> 20;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, ebx);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    PUSH32(esp, edi);
    ecx = ebp;
    if (TEST_Z(_fa, _fb)) goto loc_000945AC; /* je: equal / zero */

loc_00094503: ;
    eax = MEM32(eax + 0x10);
    PUSH32(esp, edx);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 8;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, eax);
    PUSH32(esp, 0x00094510u); RECOMP_ABI_CALL_POP(0x0001FC70u, sub_0001FC70, 8u); /* call 0x0001FC70 */

loc_00094510: ;
    edx = MEM32(esi + 4);
    ecx = MEM32(esi + 8);
    eax = MEM32(edx + 0x10);
    PUSH32(esp, ecx);
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x14;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, eax);
    ecx = ebp + 0xC;
    PUSH32(esp, 0x00094526u); RECOMP_ABI_CALL_POP(0x0001FC70u, sub_0001FC70, 8u); /* call 0x0001FC70 */

loc_00094526: ;
    ebx = 1;
    goto loc_00094530;

    /* nop */

loc_00094530: ;
    RECOMP_BACKEDGE();
    eax = MEM32(esi + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009453C; /* je: equal / zero */

loc_00094537: ;
    SET_LO8(ecx, MEM8(eax + 2));
    goto loc_0009453E;

loc_0009453C: ;
    SET_LO8(ecx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */

loc_0009453E: ;
    ecx = ZX8(LO8(ecx));
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, ecx (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000945F9; /* jge: greater or equal (signed >=) */

loc_00094549: ;
    edx = ZX8(LO8(ebx));
    edi = MEM32(eax + edx * 4 + 0x10);
    eax = MEM32(esi + 8);
    ecx = edi + 8;
    edx = esp + 0x14;
    MEM32(esp + 0xC) = eax;
    MEM32(esp + 0x10) = ecx;
    MEM32(esp + 0x30) = edx;
    ecx = MEM32(esp + 0x10);
    xmm0 = XMM_SCALAR(MEMF(ecx)); /* movss */
    XMM_LOAD_HIGH(xmm0, ecx + 4); /* movhps */
    edx = MEM32(esp + 0xC);
    xmm1 = XMM_SCALAR(MEMF(edx)); /* movss */
    XMM_LOAD_HIGH(xmm1, edx + 4); /* movhps */
    xmm0 = XMM_ADD(xmm0, xmm1); /* addps */
    eax = MEM32(esp + 0x30);
    MEMF(eax) = xmm0.f[0]; /* movss */
    XMM_STORE_HIGH(eax + 4, xmm0); /* movhps */
    eax = MEM32(esi + 8);
    PUSH32(esp, eax);
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 0x14;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, edi);
    ecx = esp + 0x28;
    PUSH32(esp, 0x0009459Eu); RECOMP_ABI_CALL_POP(0x0001FC70u, sub_0001FC70, 8u); /* call 0x0001FC70 */

loc_0009459E: ;
    ecx = esp + 0x14;
    edx = ebp;
    PUSH32(esp, 0x000945A9u); RECOMP_ABI_CALL_POP(0x00024CE0u, sub_00024CE0, 0u); /* call 0x00024CE0 */

loc_000945A9: ;
    ebx++;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    goto loc_00094530;

loc_000945AC: ;
    edi = MEM32(eax + 0x10);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 8;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, 0x000945B7u); RECOMP_ABI_CALL_POP(0x0006CC60u, sub_0006CC60, 0u); /* call 0x0006CC60 */

loc_000945B7: ;
    ebx = 1;
    /* nop */

loc_000945C0: ;
    RECOMP_BACKEDGE();
    eax = MEM32(esi + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000945CC; /* je: equal / zero */

loc_000945C7: ;
    SET_LO8(ecx, MEM8(eax + 2));
    goto loc_000945CE;

loc_000945CC: ;
    SET_LO8(ecx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */

loc_000945CE: ;
    ecx = ZX8(LO8(ecx));
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, ecx (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000945F9; /* jge: greater or equal (signed >=) */

loc_000945D5: ;
    edx = ZX8(LO8(ebx));
    edi = MEM32(eax + edx * 4 + 0x10);
    edx = MEM32(esi + 8);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 8;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = esp + 0x14;
    PUSH32(esp, 0x000945EBu); RECOMP_ABI_CALL_POP(0x0006CC60u, sub_0006CC60, 0u); /* call 0x0006CC60 */

loc_000945EB: ;
    ecx = esp + 0x14;
    edx = ebp;
    PUSH32(esp, 0x000945F6u); RECOMP_ABI_CALL_POP(0x00024CE0u, sub_00024CE0, 0u); /* call 0x00024CE0 */

loc_000945F6: ;
    ebx++;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    goto loc_000945C0;

loc_000945F9: ;
    POP32(esp, edi);
    POP32(esp, ebx);

loc_000945FB: ;
    POP32(esp, ebp);
    _fb = (uint32_t)(0x20) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x20;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00094610
 * Original: 0x00094610 - 0x0009466F (95 bytes, 36 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00094610(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00094610: ;
    eax = 0x7F7FFFFF;
    PUSH32(esp, ebx);
    MEM32(esi + 8) = eax;
    MEM32(esi + 4) = eax;
    MEM32(esi) = eax;
    eax = 0xFF7FFFFFu;
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0xC);
    MEM32(esi + 0x14) = eax;
    MEM32(esi + 0x10) = eax;
    MEM32(esi + 0xC) = eax;
    eax = MEM32(ebp + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    PUSH32(esp, edi);
    if (CMP_EQ(_fa, _fb)) goto loc_0009463E; /* je: equal / zero */

loc_00094639: ;
    SET_LO8(eax, MEM8(eax + 2));
    goto loc_00094640;

loc_0009463E: ;
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */

loc_00094640: ;
    edi = ZX8(LO8(eax));
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_00094669; /* jle: less or equal (signed <=) */

loc_00094649: ;
    /* nop */

loc_00094650: ;
    RECOMP_BACKEDGE();
    ecx = MEM32(ebp + 4);
    eax = ZX8(LO8(ebx));
    ecx = MEM32(ecx + eax * 4 + 0x10);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 8;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edx = esi;
    PUSH32(esp, 0x00094664u); RECOMP_ABI_CALL_POP(0x00024CE0u, sub_00024CE0, 0u); /* call 0x00024CE0 */

loc_00094664: ;
    ebx++;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, edi (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_00094650; /* jl: less (signed <) */

loc_00094669: ;
    POP32(esp, edi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00094670
 * Original: 0x00094670 - 0x00094718 (168 bytes, 59 insns)
 * CC: cdecl, 3 params, returns int_or_void
 * Frame: standard_frame
 */
void sub_00094670(void)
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

loc_00094670: ;
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0xC);
    PUSH32(esp, esi);
    esi = eax;
    eax = ZX8(MEM8(esp + 0xC));
    ecx = MEM32(esi + 4);
    PUSH32(esp, edi);
    edi = MEM32(ecx + eax * 4 + 0x10);
    eax = MEM32(esi);
    edx = eax;
    edx = edx >> 20;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 8;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000946C6; /* je: equal / zero */

loc_00094694: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x100000) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test eax, 0x100000 (32-bit) */
    eax = MEM32(esi + 8);
    if (TEST_NZ(_fa, _fb)) goto loc_000946A1; /* jne: not equal / not zero */

loc_0009469E: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000946A1: ;
    PUSH32(esp, edi);
    PUSH32(esp, eax);
    ecx = ebx;
    PUSH32(esp, 0x000946AAu); RECOMP_ABI_CALL_POP(0x0001FC70u, sub_0001FC70, 8u); /* call 0x0001FC70 */

loc_000946AA: ;
    _fa = (uint32_t)(MEM32(esi)) & 0xFFFFFFFFu; _fb = (uint32_t)(0x100000) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test MEM32(esi), 0x100000 (32-bit) */
    esi = MEM32(esi + 8);
    if (TEST_NZ(_fa, _fb)) goto loc_000946B8; /* jne: not equal / not zero */

loc_000946B5: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x30;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000946B8: ;
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 0xC;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, edi);
    PUSH32(esp, esi);
    ecx = ebp;
    PUSH32(esp, 0x000946C4u); RECOMP_ABI_CALL_POP(0x0001FC70u, sub_0001FC70, 8u); /* call 0x0001FC70 */

loc_000946C4: ;
    goto loc_000946DF;

loc_000946C6: ;
    eax = MEM32(esi + 8);
    ecx = edi;
    edx = ebx;
    PUSH32(esp, 0x000946D2u); RECOMP_ABI_CALL_POP(0x00024990u, sub_00024990, 0u); /* call 0x00024990 */

loc_000946D2: ;
    eax = MEM32(esi + 8);
    ecx = edi + 0xC;
    edx = ebp;
    PUSH32(esp, 0x000946DFu); RECOMP_ABI_CALL_POP(0x00024990u, sub_00024990, 0u); /* call 0x00024990 */

loc_000946DF: ;
    eax = MEM32(esp + 0x18);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00094712; /* je: equal / zero */

loc_000946E7: ;
    fp_push(MEMF(ebx)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp)); /* fadd dword ptr [ebp] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(eax) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebx + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 4)); /* fadd dword ptr [ebp + 4] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(eax + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebx + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 8)); /* fadd dword ptr [ebp + 8] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(eax + 8) = (float)fp_top(); fp_pop(); /* fstp */

loc_00094712: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    esp += 16; return; /* ret 12 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00094720
 * Original: 0x00094720 - 0x00094779 (89 bytes, 39 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00094720(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00094720: ;
    PUSH32(esp, ecx);
    PUSH32(esp, esi);
    esi = eax;
    _fa = (uint32_t)(MEM8(edi + 0x5E)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi + 0x5E), 2 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00094776; /* je: equal / zero */

loc_0009472A: ;
    SET_LO8(eax, MEM8(esi + 0x19));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(8) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 8 (8-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00094776; /* jae: above or equal (unsigned >=) */

loc_00094731: ;
    PUSH32(esp, ebx);
    ebx = ZX8(LO8(eax));
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, ecx (32-bit) */
    PUSH32(esp, ebp);
    ebp = MEM32(edi);
    MEM32(esp + 0xC) = ecx;
    if (CMP_LE(_fas, _fbs)) goto loc_00094766; /* jle: less or equal (signed <=) */

loc_00094742: ;
    edx = MEM32(esi + 0x1C);

loc_00094745: ;
    RECOMP_BACKEDGE();
    eax = MEM32(edx);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00094774; /* je: equal / zero */

loc_0009474B: ;
    _fa = (uint32_t)(MEM32(eax)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax), ebp (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00094753; /* jne: not equal / not zero */

loc_0009474F: ;
    MEM32(esp + 0xC) = MEM32(esp + 0xC) + 1;
    _fa = (uint32_t)(MEM32(esp + 0xC)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */

loc_00094753: ;
    eax = ZX8(MEM8(esi + 0x19));
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 4;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, eax (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_00094745; /* jl: less (signed <) */

loc_0009475F: ;
    _fa = (uint32_t)(MEM32(esp + 0xC)) & 0xFFFFFFFFu; _fb = (uint32_t)(3) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(esp + 0xC), 3 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009476F; /* je: equal / zero */

loc_00094766: ;
    ecx = MEM32(esi + 0x1C);
    MEM32(ecx + ebx * 4) = edi;
    MEM8(esi + 0x19) = MEM8(esi + 0x19) + 1;
    _fa = (uint32_t)(MEM8(esi + 0x19)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */

loc_0009476F: ;
    PUSH32(esp, 0x00094774u); RECOMP_ABI_CALL_POP(0x00095130u, sub_00095130, 0u); /* call 0x00095130 */

loc_00094774: ;
    POP32(esp, ebp);
    POP32(esp, ebx);

loc_00094776: ;
    POP32(esp, esi);
    POP32(esp, ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_00094780
 * Original: 0x00094780 - 0x00094960 (480 bytes, 168 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00094780(void)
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

loc_00094780: ;
    ecx = MEM32(esp + 4);
    SET_LO8(edx, MEM8(ecx + 0x19));
    _fb = (uint32_t)(0x34) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x34;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebx = eax;
    PUSH32(esp, esi);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), 0 (8-bit) */
    PUSH32(esp, edi);
    if (CMP_BE(_fa, _fb)) goto loc_000947B9; /* jbe: below or equal (unsigned <=) */

loc_00094796: ;
    esi = MEM32(ecx + 0x1C);
    edi = ZX8(LO8(edx));
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edi = edi;

loc_000947A0: ;
    RECOMP_BACKEDGE();
    edx = MEM32(esi);
    _fa = (uint32_t)(MEM32(edx)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(edx), ebx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000947B1; /* jne: not equal / not zero */

loc_000947A6: ;
    MEM32(esp + ecx + 0x24) = edx;
    MEM32(esp + ecx + 0x34) = eax;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000947B1: ;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 4;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edi (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000947A0; /* jl: less (signed <) */

loc_000947B9: ;
    eax = MEM32(0x22DDCC);
    ecx = MEM32(eax + 0x14);
    esi = MEM32(ecx + 4);
    ebx = ebx | 0xFFFFFFFFu;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    ebp = esi + 0x30;
    MEM32(esp + 0x10) = 0;
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_000947D4: ;
    RECOMP_BACKEDGE();
    edx = MEM32(esp + edi * 4 + 0x24);
    eax = MEM32(edx + 0x34);
    PUSH32(esp, eax);
    ecx = ebp;
    PUSH32(esp, 0x000947E3u); RECOMP_ABI_CALL_POP(0x00024070u, sub_00024070, 4u); /* call 0x00024070 */

loc_000947E3: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x10)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x10] */
    MEMF(esp + edi * 4 + 0x14) = (float)fp_top(); /* fst */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_000947FA; /* jne: not equal / not zero */

loc_000947F2: ;
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    ebx = edi;
    goto loc_000947FC;

loc_000947FA: ;
    fp_pop(); /* fstp st(0) */

loc_000947FC: ;
    edi++;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(4) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 4 (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000947D4; /* jl: less (signed <) */

loc_00094802: ;
    eax = MEM32(esp + ebx * 4 + 0x24);
    eax = MEM32(eax + 0x34);
    fp_push(MEMF(eax + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x14)); /* fmul dword ptr [esi + 0x14] */
    fp_push(MEMF(eax + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x18)); /* fmul dword ptr [esi + 0x18] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(eax)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x10)); /* fmul dword ptr [esi + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df5c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_0009493A; /* jp: parity */

loc_0009482F: ;
    ecx = MEM32(esp + 0x24);
    fp_push(MEMF(0x20DF5C)); /* fld float */
    eax = MEM32(ecx + 0x34);
    fp_push(MEMF(eax + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x14)); /* fmul dword ptr [esi + 0x14] */
    fp_push(MEMF(eax + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x18)); /* fmul dword ptr [esi + 0x18] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(eax)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x10)); /* fmul dword ptr [esi + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df5c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00094877; /* jne: not equal / not zero */

loc_0009485E: ;
    fp_push(MEMF(esp + 0x14)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df5c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00094877; /* jne: not equal / not zero */

loc_0009486F: ;
    fp_pop(); /* fstp st(0) */
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    fp_push(MEMF(esp + 0x14)); /* fld float */

loc_00094877: ;
    edx = MEM32(esp + 0x28);
    eax = MEM32(edx + 0x34);
    fp_push(MEMF(eax + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x14)); /* fmul dword ptr [esi + 0x14] */
    fp_push(MEMF(eax + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x18)); /* fmul dword ptr [esi + 0x18] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(eax)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x10)); /* fmul dword ptr [esi + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df5c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_000948B8; /* jne: not equal / not zero */

loc_000948A0: ;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp st(1) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_000948B8; /* jne: not equal / not zero */

loc_000948AD: ;
    fp_pop(); /* fstp st(0) */
    ebx = 1;
    fp_push(MEMF(esp + 0x18)); /* fld float */

loc_000948B8: ;
    eax = MEM32(esp + 0x2C);
    eax = MEM32(eax + 0x34);
    fp_push(MEMF(eax + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x14)); /* fmul dword ptr [esi + 0x14] */
    fp_push(MEMF(eax + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x18)); /* fmul dword ptr [esi + 0x18] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(eax)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x10)); /* fmul dword ptr [esi + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df5c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_000948F9; /* jne: not equal / not zero */

loc_000948E1: ;
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp st(1) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_000948F9; /* jne: not equal / not zero */

loc_000948EE: ;
    fp_pop(); /* fstp st(0) */
    ebx = 2;
    fp_push(MEMF(esp + 0x1C)); /* fld float */

loc_000948F9: ;
    ecx = MEM32(esp + 0x30);
    eax = MEM32(ecx + 0x34);
    fp_push(MEMF(eax + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x14)); /* fmul dword ptr [esi + 0x14] */
    fp_push(MEMF(eax + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x18)); /* fmul dword ptr [esi + 0x18] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(eax)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x10)); /* fmul dword ptr [esi + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df5c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00094938; /* jne: not equal / not zero */

loc_00094922: ;
    fp_push(MEMF(esp + 0x20)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp st(1) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    fp_pop(); /* fstp st(0) */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0009493A; /* jne: not equal / not zero */

loc_00094931: ;
    ebx = 3;
    goto loc_0009493A;

loc_00094938: ;
    fp_pop(); /* fstp st(0) */

loc_0009493A: ;
    eax = MEM32(esp + 0x48);
    SET_LO8(ecx, MEM8(eax + 0x19));
    SET_LO8(ecx, LO8(ecx) - 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x7Fu); /* dec result/SF/OF; CF unchanged */
    MEM8(eax + 0x19) = LO8(ecx);
    eax = MEM32(eax + 0x1C);
    POP32(esp, edi);
    edx = ZX8(LO8(ecx));
    ecx = MEM32(esp + ebx * 4 + 0x30);
    edx = MEM32(eax + edx * 4);
    POP32(esp, esi);
    POP32(esp, ebp);
    MEM32(eax + ecx * 4) = edx;
    POP32(esp, ebx);
    _fb = (uint32_t)(0x34) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x34;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00094960
 * Original: 0x00094960 - 0x000949CE (110 bytes, 44 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00094960(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00094960: ;
    PUSH32(esp, ecx);
    eax = MEM32(esp + 8);
    eax = MEM32(eax + 4);
    SET_LO8(edx, MEM8(eax + 3));
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), 0 (8-bit) */
    MEM32(esp) = ecx;
    if (CMP_BE(_fa, _fb)) goto loc_000949CA; /* jbe: below or equal (unsigned <=) */

loc_00094974: ;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    goto loc_00094980;

    /* nop */

loc_00094980: ;
    RECOMP_BACKEDGE();
    edx = ZX8(LO8(ecx));
    ebx = MEM32(eax + edx * 4 + 0x10);
    SET_LO8(eax, MEM8(ebx + 2));
    ebp = 0; /* xor self */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_000949B2; /* jbe: below or equal (unsigned <=) */

loc_00094990: ;
    esi = ebx + 0x4C;

loc_00094993: ;
    RECOMP_BACKEDGE();
    edi = MEM32(esi + -4);
    PUSH32(esp, 0x0009499Bu); RECOMP_ABI_CALL_POP(0x000BE010u, sub_000BE010, 0u); /* call 0x000BE010 */

loc_0009499B: ;
    edi = MEM32(esi);
    PUSH32(esp, 0x000949A2u); RECOMP_ABI_CALL_POP(0x000BE010u, sub_000BE010, 0u); /* call 0x000BE010 */

loc_000949A2: ;
    eax = ZX8(MEM8(ebx + 2));
    ebp++;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x18;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, eax (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_00094993; /* jl: less (signed <) */

loc_000949AE: ;
    ecx = MEM32(esp + 0x10);

loc_000949B2: ;
    edx = MEM32(esp + 0x18);
    eax = MEM32(edx + 4);
    edx = ZX8(MEM8(eax + 3));
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edx (32-bit) */
    MEM32(esp + 0x10) = ecx;
    if (CMP_L(_fas, _fbs)) goto loc_00094980; /* jl: less (signed <) */

loc_000949C6: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);

loc_000949CA: ;
    POP32(esp, ecx);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000949D0
 * Original: 0x000949D0 - 0x000949FB (43 bytes, 18 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000949D0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000949D0: ;
    eax = MEM32(esi + 4);
    SET_LO8(ecx, MEM8(eax + 3));
    PUSH32(esp, ebx);
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_000949F9; /* jbe: below or equal (unsigned <=) */

loc_000949DD: ;
    /* nop */

loc_000949E0: ;
    RECOMP_BACKEDGE();
    ecx = ZX8(LO8(ebx));
    edx = MEM32(eax + ecx * 4 + 0x10);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000949EDu); RECOMP_ABI_CALL_POP(0x000BC760u, sub_000BC760, 4u); /* call 0x000BC760 */

loc_000949ED: ;
    eax = MEM32(esi + 4);
    ecx = ZX8(MEM8(eax + 3));
    ebx++;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, ecx (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000949E0; /* jl: less (signed <) */

loc_000949F9: ;
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_00094A00
 * Original: 0x00094A00 - 0x00094A5A (90 bytes, 32 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: standard_frame
 */
void sub_00094A00(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00094A00: ;
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 8);
    eax = MEM32(ebp + 0x54);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00094A56; /* je: equal / zero */

loc_00094A0C: ;
    eax = MEM32(eax + edi * 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00094A56; /* je: equal / zero */

loc_00094A13: ;
    _fa = (uint32_t)(MEM16(eax)) & 0xFFFFu; _fb = (uint32_t)(1) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(eax), 1 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00094A25; /* jne: not equal / not zero */

loc_00094A19: ;
    ecx = MEM32(0x22D4C0);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x00094A25u); RECOMP_ABI_CALL_POP(0x0001AAB0u, sub_0001AAB0, 4u); /* call 0x0001AAB0 */

loc_00094A25: ;
    edx = MEM32(ebp + 0x54);
    PUSH32(esp, esi);
    esi = MEM32(edx + edi * 4);
    MEM16(esi) = MEM16(esi) - 1;
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esi), 0 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00094A43; /* jne: not equal / not zero */

loc_00094A35: ;
    PUSH32(esp, ebx);
    ebx = esi;
    PUSH32(esp, 0x00094A3Du); RECOMP_ABI_CALL_POP(0x000C66A0u, sub_000C66A0, 0u); /* call 0x000C66A0 */

loc_00094A3D: ;
    PUSH32(esp, 0x00094A42u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00094A42: ;
    POP32(esp, ebx);

loc_00094A43: ;
    eax = MEM32(ebp + 0x54);
    MEM32(eax + edi * 4) = 0;
    PUSH32(esp, edi);
    eax = ebp;
    PUSH32(esp, 0x00094A55u); RECOMP_ABI_CALL_POP(0x00095060u, sub_00095060, 4u); /* call 0x00095060 */

loc_00094A55: ;
    POP32(esp, esi);

loc_00094A56: ;
    POP32(esp, ebp);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00094A60
 * Original: 0x00094A60 - 0x00094B02 (162 bytes, 59 insns)
 * CC: cdecl, 3 params, returns int_or_void
 * Frame: standard_frame
 */
void sub_00094A60(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00094A60: ;
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 8);
    eax = MEM32(ebp + 0x54);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    if (CMP_NE(_fa, _fb)) goto loc_00094A9C; /* jne: not equal / not zero */

loc_00094A6E: ;
    eax = MEM32(ebp + 4);
    eax = ZX8(MEM8(eax + 2));
    esi = eax * 4;
    PUSH32(esp, esi);
    PUSH32(esp, 0x00094A82u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_00094A82: ;
    ecx = esi;
    edx = ecx;
    edi = eax;
    ecx = ecx >> 2;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(ebp + 0x54) = edi;
    { uint32_t _i; int32_t _st = RECOMP_DF_STEP(4); for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*_st) = eax; edi += ecx * _st; }
    ecx = 0; /* rep stosd */
    ecx = edx;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = ecx & 3;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    if (!g_df) { memset((void*)XBOX_PTR(edi), (uint8_t)eax, ecx); edi += ecx; }
    else { uint32_t _i; for (_i = 0; _i < ecx; _i++) MEM8(edi - _i) = LO8(eax); edi -= ecx; }
    ecx = 0; /* rep stosb */

loc_00094A9C: ;
    eax = MEM32(ebp + 0x54);
    edi = MEM32(esp + 0x14);
    eax = MEM32(eax + edi * 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(MEM32(esp + 0x18)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, MEM32(esp + 0x18) (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00094AFC; /* je: equal / zero */

loc_00094AAC: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00094AD9; /* je: equal / zero */

loc_00094AB0: ;
    ecx = MEM32(0x22D4C0);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x00094ABCu); RECOMP_ABI_CALL_POP(0x0001AAB0u, sub_0001AAB0, 4u); /* call 0x0001AAB0 */

loc_00094ABC: ;
    edx = MEM32(ebp + 0x54);
    esi = MEM32(edx + edi * 4);
    MEM16(esi) = MEM16(esi) - 1;
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esi), 0 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00094AD9; /* jne: not equal / not zero */

loc_00094ACB: ;
    PUSH32(esp, ebx);
    ebx = esi;
    PUSH32(esp, 0x00094AD3u); RECOMP_ABI_CALL_POP(0x000C66A0u, sub_000C66A0, 0u); /* call 0x000C66A0 */

loc_00094AD3: ;
    PUSH32(esp, 0x00094AD8u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00094AD8: ;
    POP32(esp, ebx);

loc_00094AD9: ;
    eax = MEM32(ebp + 0x54);
    ecx = MEM32(esp + 0x18);
    MEM32(eax + edi * 4) = ecx;
    edx = MEM32(ebp + 0x54);
    edi = MEM32(edx + edi * 4);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00094AF0; /* je: equal / zero */

loc_00094AED: ;
    MEM16(edi) = MEM16(edi) + 1;
    _fa = (uint32_t)(MEM16(edi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */

loc_00094AF0: ;
    eax = MEM32(ebp);
    eax = eax | 8;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    PUSH32(esp, ebp);
    PUSH32(esp, 0x00094AFCu); RECOMP_ABI_CALL_POP(0x000932D0u, sub_000932D0, 4u); /* call 0x000932D0 */

loc_00094AFC: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    esp += 16; return; /* ret 12 */

}

/**
 * sub_00094B10
 * Original: 0x00094B10 - 0x00094B98 (136 bytes, 49 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: standard_frame
 */
void sub_00094B10(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00094B10: ;
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 8);
    eax = MEM32(ebp + 4);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = ZX8(MEM8(eax + 2));
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_00094B76; /* jle: less or equal (signed <=) */

loc_00094B22: ;
    PUSH32(esp, ebx);

loc_00094B23: ;
    RECOMP_BACKEDGE();
    eax = MEM32(ebp + 0x54);
    edi--;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00094B71; /* je: equal / zero */

loc_00094B2B: ;
    eax = MEM32(eax + edi * 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00094B71; /* je: equal / zero */

loc_00094B32: ;
    _fa = (uint32_t)(MEM16(eax)) & 0xFFFFu; _fb = (uint32_t)(1) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(eax), 1 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00094B44; /* jne: not equal / not zero */

loc_00094B38: ;
    ecx = MEM32(0x22D4C0);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x00094B44u); RECOMP_ABI_CALL_POP(0x0001AAB0u, sub_0001AAB0, 4u); /* call 0x0001AAB0 */

loc_00094B44: ;
    edx = MEM32(ebp + 0x54);
    esi = MEM32(edx + edi * 4);
    MEM16(esi) = MEM16(esi) - 1;
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esi), 0 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00094B5F; /* jne: not equal / not zero */

loc_00094B53: ;
    ebx = esi;
    PUSH32(esp, 0x00094B5Au); RECOMP_ABI_CALL_POP(0x000C66A0u, sub_000C66A0, 0u); /* call 0x000C66A0 */

loc_00094B5A: ;
    PUSH32(esp, 0x00094B5Fu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00094B5F: ;
    eax = MEM32(ebp + 0x54);
    MEM32(eax + edi * 4) = 0;
    PUSH32(esp, edi);
    eax = ebp;
    PUSH32(esp, 0x00094B71u); RECOMP_ABI_CALL_POP(0x00095060u, sub_00095060, 4u); /* call 0x00095060 */

loc_00094B71: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_G(_fas, _fbs)) goto loc_00094B23; /* jg: greater (signed >) */

loc_00094B75: ;
    POP32(esp, ebx);

loc_00094B76: ;
    esi = MEM32(ebp + 0x54);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00094B89; /* je: equal / zero */

loc_00094B7D: ;
    PUSH32(esp, 0x00094B82u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00094B82: ;
    MEM32(ebp + 0x54) = 0;

loc_00094B89: ;
    eax = MEM32(ebp);
    POP32(esp, edi);
    eax = eax & 0xFFFFFFF7u;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    POP32(esp, esi);
    MEM32(ebp) = eax;
    POP32(esp, ebp);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00094BA0
 * Original: 0x00094BA0 - 0x00094D50 (432 bytes, 140 insns)
 * Category: game_render
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00094BA0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00094BA0: ;
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x10;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x2264B0);
    MEM32(esp + 0xC) = eax;
    eax = MEM32(0x22D4C0);
    edx = eax;
    ecx = eax + 0x281C;
    eax = MEM32(esp + 0x14);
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
    esi = MEM32(eax + edx * 4);
    ebx = ebx | 0xFFFFFFFFu;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    PUSH32(esp, edi);
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, ebx (32-bit) */
    MEM32(esp + 0x14) = edi;
    MEM32(esp + 0xC) = edi;
    MEM8(esp + 0x10) = LO8(ebx);
    if (CMP_NE(_fa, _fb)) goto loc_00094C0A; /* jne: not equal / not zero */

loc_00094BF3: ;
    ecx = MEM32(ecx + 0x24);
    MEM32(ecx) = edi;
    POP32(esp, edi);
    POP32(esp, esi);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    POP32(esp, ebx);
    ecx = MEM32(esp + 0xC);
    PUSH32(esp, 0x00094C06u); RECOMP_ABI_CALL_POP(0x0014257Bu, sub_0014257B, 0u); /* call 0x0014257B */

loc_00094C06: ;
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x10;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_00094C0A: ;
    _fa = (uint32_t)(MEM32(ecx + 0x1C)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(ecx + 0x1C), edi (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00094C21; /* jne: not equal / not zero */

loc_00094C0F: ;
    POP32(esp, edi);
    POP32(esp, esi);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    POP32(esp, ebx);
    ecx = MEM32(esp + 0xC);
    PUSH32(esp, 0x00094C1Du); RECOMP_ABI_CALL_POP(0x0014257Bu, sub_0014257B, 0u); /* call 0x0014257B */

loc_00094C1D: ;
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x10;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_00094C21: ;
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    edx = eax + eax * 2;
    eax = MEM32(ecx + edx * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    SET_LO16(esi, MEM16(ecx));
    PUSH32(esp, ebp);
    _fb = (uint32_t)(2) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 2;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, 0x18);
    MEM32(eax + 0x28) = ecx;
    MEM32(esp + 0x14) = edi;
    MEM8(esp + 0x18) = LO8(ebx);
    MEM32(esp + 0x1C) = 4;
    PUSH32(esp, 0x00094C58u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_00094C58: ;
    ecx = MEM32(esp + 0x18);
    edx = MEM32(esp + 0x1C);
    ebx = eax;
    ebp = ebx + 8;
    eax = ebp;
    MEM32(eax) = edi;
    MEM32(eax + 4) = ecx;
    MEM32(eax + 8) = edx;
    eax = ZX16(LO16(esi));
    MEM16(ebx) = LO16(edi);
    MEM32(ebx + 0x14) = edi;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = esp + 0x10;
    MEM16(ebx + 4) = LO16(esi);
    MEM8(ebx + 6) = 0x92;
    MEM16(ebx + 2) = 1;
    MEM32(esp + 0x24) = eax;
    PUSH32(esp, 0x00094C96u); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_00094C96: ;
    esi = ZX8(LO8(eax));
    esi = (uint32_t)((int32_t)esi * (int32_t)MEM32(esp + 0x24));
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0xC);
    MEM32(ebx + 0x14) = edi;
    PUSH32(esp, 0x00094CAAu); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_00094CAA: ;
    MEM32(ebx + 0x14) = eax;
    PUSH32(esp, esi);
    MEM32(eax) = 1;
    MEM32(eax + 4) = edi;
    MEM32(eax + 8) = edi;
    PUSH32(esp, 0x00094CBFu); RECOMP_ABI_CALL_POP(0x00073A30u, sub_00073A30, 0u); /* call 0x00073A30 */

loc_00094CBF: ;
    edx = MEM32(ebx + 0x14);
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
    if (CMP_EQ(_fa, _fb)) goto loc_00094CDE; /* je: equal / zero */

loc_00094CD8: ;
    ecx = ecx & 0xFFFFFFF;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */

loc_00094CDE: ;
    MEM32(edx + 4) = ecx;
    SET_LO8(ecx, MEM8(ebx + 2));
    SET_LO8(ecx, ~LO8(ecx));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00094CF0; /* je: equal / zero */

loc_00094CEB: ;
    eax = MEM32(ebx + 0x14);
    goto loc_00094D06;

loc_00094CF0: ;
    edi = ebp;
    PUSH32(esp, 0x00094CF7u); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_00094CF7: ;
    PUSH32(esp, 0x00094CFCu); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_00094CFC: ;
    edi = MEM32(ebx + 0x14);
    PUSH32(esp, 0);
    PUSH32(esp, 0x00094D06u); RECOMP_ABI_CALL_POP(0x001B6440u, sub_001B6440, 4u); /* call 0x001B6440 */

loc_00094D06: ;
    edx = MEM32(0x22D4C0);
    ecx = MEM32(edx + 0x281C);
    ebp = MEM32(esp + 0x24);
    ecx = ecx + ecx * 2;
    edx = MEM32(edx + ecx * 8 + 0xC);
    esi = MEM32(edx + 0x28);
    ebp = ebp << 2;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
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
    eax = MEM32(edx + 0x28);
    ecx = MEM32(esp + 0x1C);
    _fb = (uint32_t)(ebp) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + ebp;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, ebp);
    POP32(esp, edi);
    MEM32(edx + 0x28) = eax;
    POP32(esp, esi);
    eax = ebx;
    POP32(esp, ebx);
    PUSH32(esp, 0x00094D4Cu); RECOMP_ABI_CALL_POP(0x0014257Bu, sub_0014257B, 0u); /* call 0x0014257B */

loc_00094D4C: ;
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x10;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_00094D50
 * Original: 0x00094D50 - 0x00094E35 (229 bytes, 71 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00094D50(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00094D50: ;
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
    PUSH32(esp, ebp);
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    ebp = ZX8(LO8(ebx));
    MEM32(eax + 0x28) = ecx;
    ecx = ebp * 4;
    PUSH32(esp, ecx);
    MEM8(esp + 0xF) = LO8(ebx);
    PUSH32(esp, 0x00094D85u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_00094D85: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), 0 (8-bit) */
    MEM32(edi + 0x54) = eax;
    if (CMP_BE(_fa, _fb)) goto loc_00094E2F; /* jbe: below or equal (unsigned <=) */

loc_00094D93: ;
    PUSH32(esp, esi);
    esi = 0; /* xor self */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esp + 0x10) = ebp;
    /* nop */

loc_00094DA0: ;
    RECOMP_BACKEDGE();
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    edx = eax + eax * 2;
    eax = MEM32(ecx + edx * 8 + 0xC);
    ecx = MEM32(eax + 0x2C);
    edx = MEM32(ecx);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax + 0x2C) = ecx;
    eax = MEM32(edi + 0x54);
    ebx = MEM32(0x22D4C8);
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, eax);
    PUSH32(esp, 0);
    PUSH32(esp, edx);
    eax = 0xFFFFFFF;
    ecx = 2;
    PUSH32(esp, 0x00094DDCu); RECOMP_ABI_CALL_POP(0x000112C0u, sub_000112C0, 12u); /* call 0x000112C0 */

loc_00094DDC: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00094DEA; /* jne: not equal / not zero */

loc_00094DE0: ;
    ecx = MEM32(edi + 0x54);
    MEM32(esi + ecx) = 0;

loc_00094DEA: ;
    eax = MEM32(esp + 0x10);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 4;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM32(esp + 0x10) = eax;
    if ((_fa != 0)) goto loc_00094DA0; /* jne: not equal / not zero */

loc_00094DF8: ;
    SET_LO8(ebx, MEM8(esp + 0xF));
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), 0 (8-bit) */
    POP32(esp, esi);
    if (CMP_BE(_fa, _fb)) goto loc_00094E2F; /* jbe: below or equal (unsigned <=) */

loc_00094E01: ;
    edx = ebp;
    goto loc_00094E10;

    /* nop */
    /* nop */

loc_00094E10: ;
    RECOMP_BACKEDGE();
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x2C);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edx--;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM32(eax + 0x2C) = ecx;
    if ((_fa != 0)) goto loc_00094E10; /* jne: not equal / not zero */

loc_00094E2F: ;
    POP32(esp, ebp);
    POP32(esp, ebx);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_00094E40
 * Original: 0x00094E40 - 0x00094E41 (1 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00094E40(void)
{

loc_00094E40: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00094E50
 * Original: 0x00094E50 - 0x00094E51 (1 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00094E50(void)
{

loc_00094E50: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00094E60
 * Original: 0x00094E60 - 0x00094E6F (15 bytes, 7 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00094E60(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00094E60: ;
    PUSH32(esp, edi);
    edi = MEM32(eax + 0x10);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00094E6D; /* je: equal / zero */

loc_00094E68: ;
    PUSH32(esp, 0x00094E6Du); RECOMP_ABI_CALL_POP(0x0009A8F0u, sub_0009A8F0, 0u); /* call 0x0009A8F0 */

loc_00094E6D: ;
    POP32(esp, edi);
    esp += 4; return; /* ret */

}

/**
 * sub_00094E70
 * Original: 0x00094E70 - 0x00094E89 (25 bytes, 12 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00094E70(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00094E70: ;
    PUSH32(esp, esi);
    esi = eax;
    eax = MEM32(esi + 4);
    eax = MEM32(eax + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00094E87; /* je: equal / zero */

loc_00094E7D: ;
    PUSH32(esp, ebx);
    SET_LO8(ebx, MEM8(eax + 2));
    PUSH32(esp, 0x00094E86u); RECOMP_ABI_CALL_POP(0x00093EC0u, sub_00093EC0, 0u); /* call 0x00093EC0 */

loc_00094E86: ;
    POP32(esp, ebx);

loc_00094E87: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_00094E90
 * Original: 0x00094E90 - 0x00094EE0 (80 bytes, 32 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00094E90(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00094E90: ;
    ecx = MEM32(eax);
    ecx = ecx >> 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00094EDF; /* je: equal / zero */

loc_00094E9A: ;
    edx = MEM32(eax + 0x10);
    SET_LO8(ecx, MEM8(edx + 2));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00094EDF; /* je: equal / zero */

loc_00094EA4: ;
    PUSH32(esp, esi);
    esi = 0; /* xor self */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_00094ED7; /* jbe: below or equal (unsigned <=) */

loc_00094EAB: ;
    ecx = MEM32(edx + 0x10);
    PUSH32(esp, edi);
    /* nop */

loc_00094EB0: ;
    RECOMP_BACKEDGE();
    edi = esi + esi * 2;
    edi = edi << 1;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = ZX8(MEM8(edi + ecx));
    PUSH32(esp, edx);
    PUSH32(esp, 0x00094EBFu); RECOMP_ABI_CALL_POP(0x00095060u, sub_00095060, 4u); /* call 0x00095060 */

loc_00094EBF: ;
    edx = MEM32(eax + 0x10);
    ecx = MEM32(edx + 0x10);
    edi = ZX8(MEM8(edi + ecx + 2));
    edx = ZX8(MEM8(edx + 2));
    esi = esi + edi + 1;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, edx (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_00094EB0; /* jl: less (signed <) */

loc_00094ED6: ;
    POP32(esp, edi);

loc_00094ED7: ;
    eax = MEM32(eax + 0x10);
    MEM8(eax + 2) = 0;
    POP32(esp, esi);

loc_00094EDF: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00094EE0
 * Original: 0x00094EE0 - 0x00095015 (309 bytes, 104 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00094EE0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00094EE0: ;
    eax = MEM32(esi + 0x24);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    _cf = (int)((uint32_t)(esp) < (uint32_t)(0xC));
    esp = esp - 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    _cf = 0; /* nothing borrows from zero */
    PUSH32(esp, ebx);
    PUSH32(esp, edi);
    if (CMP_NE(_fa, _fb)) goto loc_00094F6D; /* jne: not equal / not zero */

loc_00094EF0: ;
    edi = MEM32(esi + 4);
    SET_LO8(eax, MEM8(edi + 2));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (CMP_EQ(_fa, _fb)) goto loc_0009500F; /* je: equal / zero */

loc_00094EFE: ;
    SET_LO8(eax, MEM8(edi + 3));
    SET_LO8(eax, LO8(eax) - 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x7Fu); /* dec result/SF/OF; CF unchanged */
    ecx = ZX8(LO8(eax));
    ecx = MEM32(edi + ecx * 4 + 0x10);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (CMP_EQ(_fa, _fb)) goto loc_0009500F; /* je: equal / zero */

loc_00094F12: ;
    SET_LO8(eax, MEM8(ecx + 2));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (CMP_EQ(_fa, _fb)) goto loc_0009500F; /* je: equal / zero */

loc_00094F1D: ;
    SET_LO8(eax, LO8(eax) - 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x7Fu); /* dec result/SF/OF; CF unchanged */
    eax = ZX8(LO8(eax));
    edx = eax + eax * 2;
    _fa = (uint32_t)(MEM16(ecx + edx * 8 + 0x42)) & 0xFFFFu; _fb = (uint32_t)(0xFFFF) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(ecx + edx * 8 + 0x42), 0xFFFF (16-bit) */
    _cf = (int)(_fa < _fb);
    ebx = ecx + edx * 8 + 0x38;
    if (CMP_NE(_fa, _fb)) goto loc_00094F37; /* jne: not equal / not zero */

loc_00094F32: ;
    PUSH32(esp, 0x00094F37u); RECOMP_ABI_CALL_POP(0x0009BBF0u, sub_0009BBF0, 0u); /* call 0x0009BBF0 */

loc_00094F37: ;
    edi = ZX16(MEM16(ebx + 0xA));
    edi++;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    eax = edi + edi;
    PUSH32(esp, eax);
    PUSH32(esp, 0x00094F45u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_00094F45: ;
    MEM32(esi + 0x24) = eax;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(4)) >> 32) & 1);
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _cf = 0; /* xor clears CF */
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (CMP_LE(_fas, _fbs)) goto loc_00094F6D; /* jle: less or equal (signed <=) */

loc_00094F51: ;
    RECOMP_BACKEDGE();
    ecx = MEM32(esi + 0x24);
    _cf = 0; /* logical op clears CF */
    MEM8(ecx + eax * 2 + 1) = MEM8(ecx + eax * 2 + 1) & 3;
    _fa = (uint32_t)(MEM8(ecx + eax * 2 + 1)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    edx = MEM32(esi + 0x24);
    _cf = 0; /* logical op clears CF */
    MEM16(edx + eax * 2) = MEM16(edx + eax * 2) | 0x3FF;
    _fa = (uint32_t)(MEM16(edx + eax * 2)) & 0xFFFFu; _fas = (int32_t)(int16_t)(_fa); /* or result */
    ecx = ecx + eax * 2;
    ecx = edx + eax * 2;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edi (32-bit) */
    _cf = (int)(_fa < _fb);
    if (CMP_L(_fas, _fbs)) goto loc_00094F51; /* jl: less (signed <) */

loc_00094F6D: ;
    eax = MEM32(esi);
    ecx = MEM32(esi + 4);
    ecx = ZX8(MEM8(ecx + 3));
    _cf = (int)(((eax) >> 21) & 1);
    eax = eax >> 22;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _cf = 0; /* logical op clears CF */
    SET_LO8(eax, LO8(eax) & 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    SET_LO8(eax, LO8(eax) - 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x7Fu); /* dec result/SF/OF; CF unchanged */
    _cf = (int)((LO8(eax)) != 0);
    SET_LO8(eax, (uint32_t)(-(int32_t)LO8(eax)));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* neg result */
    MEM32(esp + 0x10) = ecx;
    eax = _cf ? 0xFFFFFFFF : 0; /* sbb self (CF extend) */
    _fb = 0; /* sbb self: OF clear */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sbb result */
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(esp + 0xC) = eax;
    _cf = 0; /* xor clears CF */
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    _cf = 0; /* nothing borrows from zero */
    MEM32(esp + 8) = eax;
    if (CMP_LE(_fas, _fbs)) goto loc_0009500F; /* jle: less or equal (signed <=) */

loc_00094F94: ;
    PUSH32(esp, ebp);

loc_00094F95: ;
    RECOMP_BACKEDGE();
    edi = MEM32(esi + 4);
    edx = ZX8(LO8(eax));
    edi = MEM32(edi + edx * 4 + 0x10);
    ebp = ZX8(MEM8(edi + 2));
    _cf = 0; /* xor clears CF */
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, 0 (32-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (CMP_LE(_fas, _fbs)) goto loc_00095005; /* jle: less or equal (signed <=) */

loc_00094FA9: ;
    /* nop */

loc_00094FB0: ;
    RECOMP_BACKEDGE();
    eax = ZX8(LO8(edx));
    eax = eax + eax * 2;
    ecx = MEM32(edi + eax * 8 + 0x4C);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    _cf = 0; /* nothing borrows from zero */
    eax = edi + eax * 8 + 0x38;
    eax = ZX16(MEM16(eax + 0xA));
    if (CMP_EQ(_fa, _fb)) goto loc_00094FED; /* je: equal / zero */

loc_00094FC6: ;
    ecx = ZX16(MEM16(ecx + 0x94));
    ebx = MEM32(esi + 0x24);
    _fb = (uint32_t)(MEM16(esp + 0x10)) & 0xFFFFu; _fbs = (int32_t)(int16_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(LO16(ecx)) + (uint64_t)(MEM16(esp + 0x10))) >> 16) & 1);
    SET_LO16(ecx, LO16(ecx) + MEM16(esp + 0x10));
    _fa = (uint32_t)(LO16(ecx)) & 0xFFFFu; _fas = (int32_t)(int16_t)(_fa); /* add result */
    eax = ebx + eax * 2;
    _cf = 0; /* xor clears CF */
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(ebx, MEM16(eax));
    _cf = (int)(((ecx) >> 22) & 1);
    ecx = ecx << 10;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _cf = 0; /* logical op clears CF */
    ebx = ebx & 0x3FF;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _cf = 0; /* logical op clears CF */
    ecx = ecx ^ ebx;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM16(eax) = LO16(ecx);
    goto loc_00094FF8;

loc_00094FED: ;
    ecx = MEM32(esi + 0x24);
    _cf = 0; /* logical op clears CF */
    MEM8(ecx + eax * 2 + 1) = MEM8(ecx + eax * 2 + 1) & 3;
    _fa = (uint32_t)(MEM8(ecx + eax * 2 + 1)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    eax = ecx + eax * 2;

loc_00094FF8: ;
    edx++;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ebp (32-bit) */
    _cf = (int)(_fa < _fb);
    if (CMP_L(_fas, _fbs)) goto loc_00094FB0; /* jl: less (signed <) */

loc_00094FFD: ;
    eax = MEM32(esp + 0xC);
    ecx = MEM32(esp + 0x14);

loc_00095005: ;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    _cf = (int)(_fa < _fb);
    MEM32(esp + 0xC) = eax;
    if (CMP_L(_fas, _fbs)) goto loc_00094F95; /* jl: less (signed <) */

loc_0009500E: ;
    POP32(esp, ebp);

loc_0009500F: ;
    POP32(esp, edi);
    POP32(esp, ebx);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0xC)) >> 32) & 1);
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_00095020
 * Original: 0x00095020 - 0x00095057 (55 bytes, 19 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00095020(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */

loc_00095020: ;
    eax = ZX16(MEM16(ecx + 0xA));
    edx = MEM32(esi + 0x24);
    ecx = MEM32(ecx + 0x14);
    eax = edx + eax * 2;
    edx = MEM32(esi);
    _cf = (int)(((edx) >> 21) & 1);
    edx = edx >> 22;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _cf = 0; /* logical op clears CF */
    SET_LO8(edx, LO8(edx) & 1);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    SET_LO8(edx, LO8(edx) - 1);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x7Fu); /* dec result/SF/OF; CF unchanged */
    _cf = (int)((LO8(edx)) != 0);
    SET_LO8(edx, (uint32_t)(-(int32_t)LO8(edx)));
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* neg result */
    edx = _cf ? 0xFFFFFFFF : 0; /* sbb self (CF extend) */
    _fb = 0; /* sbb self: OF clear */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sbb result */
    edx++;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(MEM16(ecx + 0x94)) & 0xFFFFu; _fbs = (int32_t)(int16_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(LO16(edx)) + (uint64_t)(MEM16(ecx + 0x94))) >> 16) & 1);
    SET_LO16(edx, LO16(edx) + MEM16(ecx + 0x94));
    _fa = (uint32_t)(LO16(edx)) & 0xFFFFu; _fas = (int32_t)(int16_t)(_fa); /* add result */
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(ecx, MEM16(eax));
    _cf = (int)(((edx) >> 22) & 1);
    edx = edx << 10;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _cf = 0; /* logical op clears CF */
    ecx = ecx & 0x3FF;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _cf = 0; /* logical op clears CF */
    edx = edx ^ ecx;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM16(eax) = LO16(edx);
    esp += 4; return; /* ret */

}

/**
 * sub_00095060
 * Original: 0x00095060 - 0x0009512C (204 bytes, 74 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00095060(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00095060: ;
    ecx = MEM32(eax + 0x24);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00095129; /* je: equal / zero */

loc_0009506B: ;
    ecx = MEM32(eax + 4);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = ZX8(MEM8(esp + 0xC));
    PUSH32(esp, esi);
    esi = MEM32(ecx + ebp * 4 + 0x10);
    SET_LO8(ecx, MEM8(esi + 2));
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_000950B2; /* jbe: below or equal (unsigned <=) */

loc_00095083: ;
    RECOMP_BACKEDGE();
    ecx = ZX8(LO8(ebx));
    edx = ecx + ecx * 2;
    ecx = ZX16(MEM16(esi + edx * 8 + 0x42));
    edx = MEM32(eax + 0x24);
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000950A9; /* je: equal / zero */

loc_00095095: ;
    MEM16(edx + ecx * 2) = MEM16(edx + ecx * 2) | 0x3FF;
    _fa = (uint32_t)(MEM16(edx + ecx * 2)) & 0xFFFFu; _fas = (int32_t)(int16_t)(_fa); /* or result */
    edx = edx + ecx * 2;
    edx = MEM32(eax + 0x24);
    MEM8(edx + ecx * 2 + 1) = MEM8(edx + ecx * 2 + 1) & 3;
    _fa = (uint32_t)(MEM8(edx + ecx * 2 + 1)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    ecx = edx + ecx * 2;

loc_000950A9: ;
    ecx = ZX8(MEM8(esi + 2));
    ebx++;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, ecx (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_00095083; /* jl: less (signed <) */

loc_000950B2: ;
    PUSH32(esp, edi);
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_000950B5: ;
    RECOMP_BACKEDGE();
    ecx = MEM32(eax + 4);
    SET_LO16(edx, MEM16(ecx + 0xE));
    _fa = (uint32_t)(LO16(edx)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edx), 0 (16-bit) */
    edx = ZX16(LO16(edx));
    if (CMP_A(_fa, _fb)) goto loc_000950C9; /* ja: above (unsigned >) */

loc_000950C4: ;
    edx = 1;

loc_000950C9: ;
    edx = ZX16(LO16(edx));
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, edx (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_00095125; /* jge: greater or equal (signed >=) */

loc_000950D0: ;
    edx = edi;
    _fa = (uint32_t)(LO16(edx)) & 0xFFFFu; _fb = (uint32_t)(MEM16(ecx + 0xE)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edx), MEM16(ecx + 0xE) (16-bit) */
    if (CMP_B(_fa, _fb)) goto loc_000950DA; /* jb: below (unsigned <) */

loc_000950D8: ;
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_000950DA: ;
    esi = ZX8(MEM8(ecx + 2));
    edx = ZX16(LO16(edx));
    _fa = ((int64_t)(int32_t)(esi) * (int64_t)(int32_t)(edx) != (int64_t)(int32_t)((uint32_t)(esi) * (uint32_t)(edx))); /* imul: CF = OF = the product did not fit */
    esi = (uint32_t)((int32_t)esi * (int32_t)edx);
    _fb = (uint32_t)(ebp) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + ebp;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esi = MEM32(ecx + esi * 4 + 0x10);
    SET_LO8(ecx, MEM8(esi + 2));
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_00095122; /* jbe: below or equal (unsigned <=) */

loc_000950F3: ;
    RECOMP_BACKEDGE();
    edx = MEM32(eax + 0x24);
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0 (32-bit) */
    ecx = ZX8(LO8(ebx));
    ecx = ecx + ecx * 2;
    ecx = ZX16(MEM16(esi + ecx * 8 + 0x42));
    if (CMP_EQ(_fa, _fb)) goto loc_00095119; /* je: equal / zero */

loc_00095105: ;
    MEM16(edx + ecx * 2) = MEM16(edx + ecx * 2) | 0x3FF;
    _fa = (uint32_t)(MEM16(edx + ecx * 2)) & 0xFFFFu; _fas = (int32_t)(int16_t)(_fa); /* or result */
    edx = edx + ecx * 2;
    edx = MEM32(eax + 0x24);
    MEM8(edx + ecx * 2 + 1) = MEM8(edx + ecx * 2 + 1) & 3;
    _fa = (uint32_t)(MEM8(edx + ecx * 2 + 1)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    ecx = edx + ecx * 2;

loc_00095119: ;
    ecx = ZX8(MEM8(esi + 2));
    ebx++;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, ecx (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000950F3; /* jl: less (signed <) */

loc_00095122: ;
    edi++;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    goto loc_000950B5;

loc_00095125: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);

loc_00095129: ;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00095130
 * Original: 0x00095130 - 0x0009517D (77 bytes, 28 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00095130(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00095130: ;
    eax = MEM32(esi + 0x24);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009517C; /* je: equal / zero */

loc_00095137: ;
    eax = MEM32(esi + 4);
    SET_LO8(ecx, MEM8(eax + 3));
    SET_LO8(ecx, LO8(ecx) - 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x7Fu); /* dec result/SF/OF; CF unchanged */
    edx = ZX8(LO8(ecx));
    eax = MEM32(eax + edx * 4 + 0x10);
    SET_LO8(ecx, MEM8(eax + 2));
    SET_LO8(ecx, LO8(ecx) - 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x7Fu); /* dec result/SF/OF; CF unchanged */
    ecx = ZX8(LO8(ecx));
    edx = ecx + ecx * 2;
    ecx = ZX16(MEM16(eax + edx * 8 + 0x42));
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_0009517C; /* jle: less or equal (signed <=) */

loc_0009515D: ;
    /* nop */

loc_00095160: ;
    RECOMP_BACKEDGE();
    edx = MEM32(esi + 0x24);
    MEM8(edx + eax * 2 + 1) = MEM8(edx + eax * 2 + 1) & 3;
    _fa = (uint32_t)(MEM8(edx + eax * 2 + 1)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    edx = edx + eax * 2;
    edx = MEM32(esi + 0x24);
    MEM16(edx + eax * 2) = MEM16(edx + eax * 2) | 0x3FF;
    _fa = (uint32_t)(MEM16(edx + eax * 2)) & 0xFFFFu; _fas = (int32_t)(int16_t)(_fa); /* or result */
    edx = edx + eax * 2;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_00095160; /* jl: less (signed <) */

loc_0009517C: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00095180
 * Original: 0x00095180 - 0x000951C6 (70 bytes, 24 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00095180(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00095180: ;
    PUSH32(esp, esi);
    esi = MEM32(0x24145C);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000951C4; /* je: equal / zero */

loc_0009518B: ;
    eax = esi;
    PUSH32(esp, 0x00095192u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_00095192: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000951BE; /* je: equal / zero */

loc_00095197: ;
    ecx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000951BE; /* jne: not equal / not zero */

loc_000951A7: ;
    edx = MEM32(0x24120C);
    eax = MEM32(edx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_000951BE; /* je: equal / zero */

loc_000951B6: ;
    esi = eax;
    MEM32(0x24145C) = esi;

loc_000951BE: ;
    PUSH32(esp, esi);
    PUSH32(esp, 0x000951C4u); RECOMP_ABI_CALL_POP(0x0009B660u, sub_0009B660, 4u); /* call 0x0009B660 */

loc_000951C4: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000951D0
 * Original: 0x000951D0 - 0x000951D5 (5 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000951D0(void)
{

loc_000951D0: ;
    MEM8(eax + 5) = 0;
    esp += 4; return; /* ret */

}

/**
 * sub_000951E0
 * Original: 0x000951E0 - 0x0009520F (47 bytes, 20 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000951E0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000951E0: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), LO8(eax) (8-bit) */
    MEM32(edi) = eax;
    MEM8(edi + 4) = LO8(eax);
    MEM8(edi + 5) = LO8(eax);
    if (CMP_EQ(_fa, _fb)) goto loc_0009520E; /* je: equal / zero */

loc_000951EE: ;
    PUSH32(esp, esi);
    esi = ZX8(LO8(ebx));
    esi = esi << 2;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x000951FCu); RECOMP_ABI_CALL_POP(0x00058070u, sub_00058070, 0u); /* call 0x00058070 */

loc_000951FC: ;
    MEM32(edi) = eax;
    SET_LO8(eax, MEM8(edi + 5));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ebx) (8-bit) */
    MEM8(edi + 4) = LO8(ebx);
    POP32(esp, esi);
    if (CMP_B(_fa, _fb)) goto loc_0009520B; /* jb: below (unsigned <) */

loc_00095209: ;
    SET_LO8(eax, LO8(ebx));

loc_0009520B: ;
    MEM8(edi + 5) = LO8(eax);

loc_0009520E: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00095210
 * Original: 0x00095210 - 0x0009522C (28 bytes, 10 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00095210(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00095210: ;
    PUSH32(esp, esi);
    esi = MEM32(edi);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009522A; /* je: equal / zero */

loc_00095217: ;
    PUSH32(esp, 0x0009521Cu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_0009521C: ;
    MEM32(edi) = 0;
    MEM8(edi + 5) = 0;
    MEM8(edi + 4) = 0;

loc_0009522A: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_00095230
 * Original: 0x00095230 - 0x000952DE (174 bytes, 66 insns)
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00095230(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00095230: ;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0xC);
    PUSH32(esp, esi);
    esi = MEM32(ebp);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009526C; /* je: equal / zero */

loc_0009523E: ;
    eax = esi;
    PUSH32(esp, 0x00095245u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_00095245: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009526C; /* je: equal / zero */

loc_0009524A: ;
    ecx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009526C; /* jne: not equal / not zero */

loc_0009525A: ;
    edx = MEM32(0x24120C);
    eax = MEM32(edx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_0009526C; /* je: equal / zero */

loc_00095269: ;
    MEM32(ebp) = eax;

loc_0009526C: ;
    SET_LO8(eax, MEM8(esp + 0x14));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00095279; /* je: equal / zero */

loc_00095274: ;
    SET_LO8(eax, MEM8(ebp + 4));
    goto loc_0009527C;

loc_00095279: ;
    SET_LO8(eax, MEM8(ebp + 5));

loc_0009527C: ;
    eax = ZX8(LO8(eax));
    SET_LO8(ebx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(esp + 0x14) = eax;
    if (CMP_LE(_fas, _fbs)) goto loc_000952D8; /* jle: less or equal (signed <=) */

loc_00095289: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, edi);
    /* nop */

loc_00095290: ;
    RECOMP_BACKEDGE();
    ecx = MEM32(ebp);
    esi = MEM32(ecx + eax * 4);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    edi = ecx + eax * 4;
    if (CMP_EQ(_fa, _fb)) goto loc_000952CA; /* je: equal / zero */

loc_0009529D: ;
    eax = esi;
    PUSH32(esp, 0x000952A4u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_000952A4: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000952CA; /* je: equal / zero */

loc_000952A9: ;
    edx = MEM32(0x241208);
    ecx = MEM32(edx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000952CA; /* jne: not equal / not zero */

loc_000952B9: ;
    edx = MEM32(0x24120C);
    eax = MEM32(edx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_000952CA; /* je: equal / zero */

loc_000952C8: ;
    MEM32(edi) = eax;

loc_000952CA: ;
    ecx = MEM32(esp + 0x18);
    SET_LO8(ebx, LO8(ebx) + 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    eax = ZX8(LO8(ebx));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_00095290; /* jl: less (signed <) */

loc_000952D7: ;
    POP32(esp, edi);

loc_000952D8: ;
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 12; return; /* ret 8 */

}

/**
 * sub_000952E0
 * Original: 0x000952E0 - 0x00095300 (32 bytes, 15 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000952E0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000952E0: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000952FF; /* je: equal / zero */

loc_000952E6: ;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000952EDu); RECOMP_ABI_CALL_POP(0x00058980u, sub_00058980, 0u); /* call 0x00058980 */

loc_000952ED: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000952F6; /* je: equal / zero */

loc_000952F4: ;
    MEM32(esi) = eax;

loc_000952F6: ;
    PUSH32(esp, edi);
    edi = MEM32(esi);
    PUSH32(esp, 0x000952FEu); RECOMP_ABI_CALL_POP(0x000A6DD0u, sub_000A6DD0, 0u); /* call 0x000A6DD0 */

loc_000952FE: ;
    POP32(esp, edi);

loc_000952FF: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00095320
 * Original: 0x00095320 - 0x00095337 (23 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00095320(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00095320: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00095336; /* je: equal / zero */

loc_00095326: ;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0009532Du); RECOMP_ABI_CALL_POP(0x00058980u, sub_00058980, 0u); /* call 0x00058980 */

loc_0009532D: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00095336; /* je: equal / zero */

loc_00095334: ;
    MEM32(esi) = eax;

loc_00095336: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00095340
 * Original: 0x00095340 - 0x00095357 (23 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00095340(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00095340: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00095356; /* je: equal / zero */

loc_00095346: ;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0009534Du); RECOMP_ABI_CALL_POP(0x00058980u, sub_00058980, 0u); /* call 0x00058980 */

loc_0009534D: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00095356; /* je: equal / zero */

loc_00095354: ;
    MEM32(esi) = eax;

loc_00095356: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00095360
 * Original: 0x00095360 - 0x00095377 (23 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00095360(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00095360: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00095376; /* je: equal / zero */

loc_00095366: ;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0009536Du); RECOMP_ABI_CALL_POP(0x00058980u, sub_00058980, 0u); /* call 0x00058980 */

loc_0009536D: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00095376; /* je: equal / zero */

loc_00095374: ;
    MEM32(esi) = eax;

loc_00095376: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00095380
 * Original: 0x00095380 - 0x00095397 (23 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00095380(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00095380: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00095396; /* je: equal / zero */

loc_00095386: ;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0009538Du); RECOMP_ABI_CALL_POP(0x00058980u, sub_00058980, 0u); /* call 0x00058980 */

loc_0009538D: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00095396; /* je: equal / zero */

loc_00095394: ;
    MEM32(esi) = eax;

loc_00095396: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000953A0
 * Original: 0x000953A0 - 0x000953B7 (23 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000953A0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000953A0: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000953B6; /* je: equal / zero */

loc_000953A6: ;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000953ADu); RECOMP_ABI_CALL_POP(0x00058980u, sub_00058980, 0u); /* call 0x00058980 */

loc_000953AD: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000953B6; /* je: equal / zero */

loc_000953B4: ;
    MEM32(esi) = eax;

loc_000953B6: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000953C0
 * Original: 0x000953C0 - 0x000953D7 (23 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000953C0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000953C0: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000953D6; /* je: equal / zero */

loc_000953C6: ;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000953CDu); RECOMP_ABI_CALL_POP(0x00058980u, sub_00058980, 0u); /* call 0x00058980 */

loc_000953CD: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000953D6; /* je: equal / zero */

loc_000953D4: ;
    MEM32(esi) = eax;

loc_000953D6: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000953E0
 * Original: 0x000953E0 - 0x000953F7 (23 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000953E0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000953E0: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000953F6; /* je: equal / zero */

loc_000953E6: ;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000953EDu); RECOMP_ABI_CALL_POP(0x00058980u, sub_00058980, 0u); /* call 0x00058980 */

loc_000953ED: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000953F6; /* je: equal / zero */

loc_000953F4: ;
    MEM32(esi) = eax;

loc_000953F6: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00095400
 * Original: 0x00095400 - 0x00095417 (23 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00095400(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00095400: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00095416; /* je: equal / zero */

loc_00095406: ;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0009540Du); RECOMP_ABI_CALL_POP(0x00058980u, sub_00058980, 0u); /* call 0x00058980 */

loc_0009540D: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00095416; /* je: equal / zero */

loc_00095414: ;
    MEM32(esi) = eax;

loc_00095416: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00095420
 * Original: 0x00095420 - 0x0009542E (14 bytes, 6 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00095420(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00095420: ;
    ecx = MEM32(eax);
    edx = MEM32(ecx);
    ecx = MEM32(esp + 4);
    MEM32(ecx) = edx;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax) = MEM32(eax) + 4;
    _fa = (uint32_t)(MEM32(eax)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_00095430
 * Original: 0x00095430 - 0x0009543D (13 bytes, 6 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00095430(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00095430: ;
    ecx = MEM32(eax);
    SET_LO8(edx, MEM8(ecx));
    ecx = MEM32(esp + 4);
    MEM8(ecx) = LO8(edx);
    MEM32(eax) = MEM32(eax) + 1;
    _fa = (uint32_t)(MEM32(eax)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    esp += 4; return; /* ret */

}

/**
 * sub_00095440
 * Original: 0x00095440 - 0x0009544D (13 bytes, 6 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00095440(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00095440: ;
    ecx = MEM32(eax);
    SET_LO8(edx, MEM8(ecx));
    ecx = MEM32(esp + 4);
    MEM8(ecx) = LO8(edx);
    MEM32(eax) = MEM32(eax) + 1;
    _fa = (uint32_t)(MEM32(eax)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    esp += 4; return; /* ret */

}

/**
 * sub_00095450
 * Original: 0x00095450 - 0x00095473 (35 bytes, 15 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00095450(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00095450: ;
    ecx = MEM32(edi);
    PUSH32(esp, esi);
    esi = ZX8(LO8(ebx));
    esi = esi << 2;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, 0x0009545Eu); RECOMP_ABI_CALL_POP(0x00058070u, sub_00058070, 0u); /* call 0x00058070 */

loc_0009545E: ;
    MEM32(edi) = eax;
    SET_LO8(eax, MEM8(edi + 5));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ebx) (8-bit) */
    MEM8(edi + 4) = LO8(ebx);
    POP32(esp, esi);
    if (CMP_AE(_fa, _fb)) goto loc_0009546F; /* jae: above or equal (unsigned >=) */

loc_0009546B: ;
    MEM8(edi + 5) = LO8(eax);
    esp += 4; return; /* ret */

loc_0009546F: ;
    MEM8(edi + 5) = LO8(ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_00095480
 * Original: 0x00095480 - 0x00095481 (1 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00095480(void)
{

loc_00095480: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00095490
 * Original: 0x00095490 - 0x00095494 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00095490(void)
{

loc_00095490: ;
    eax = MEM32(eax + 0x24);
    esp += 4; return; /* ret */

}

/**
 * sub_000954A0
 * Original: 0x000954A0 - 0x000954A4 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000954A0(void)
{

loc_000954A0: ;
    eax = MEM32(eax + 0x28);
    esp += 4; return; /* ret */

}

/**
 * sub_000954B0
 * Original: 0x000954B0 - 0x000954B3 (3 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_zero
 * Frame: fpo_leaf
 */
void sub_000954B0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000954B0: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esp += 4; return; /* ret */

}

/**
 * sub_000954C0
 * Original: 0x000954C0 - 0x000954C3 (3 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_zero
 * Frame: fpo_leaf
 */
void sub_000954C0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000954C0: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esp += 4; return; /* ret */

}

/**
 * sub_000954D0
 * Original: 0x000954D0 - 0x000954D3 (3 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_zero
 * Frame: fpo_leaf
 */
void sub_000954D0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000954D0: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esp += 4; return; /* ret */

}

/**
 * sub_000954E0
 * Original: 0x000954E0 - 0x000954F1 (17 bytes, 6 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000954E0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000954E0: ;
    edx = MEM32(ecx + 4);
    eax = ~eax;
    eax = eax & edx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    eax = eax | MEM32(esp + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM32(ecx + 4) = eax;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00095500
 * Original: 0x00095500 - 0x00095509 (9 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00095500(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00095500: ;
    eax = MEM32(eax + 4);
    eax = eax & 0x280;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    esp += 4; return; /* ret */

}

/**
 * sub_00095510
 * Original: 0x00095510 - 0x00095514 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00095510(void)
{

loc_00095510: ;
    MEM32(eax + 0x20) = ecx;
    esp += 4; return; /* ret */

}

/**
 * sub_00095520
 * Original: 0x00095520 - 0x00095550 (48 bytes, 21 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00095520(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00095520: ;
    PUSH32(esp, esi);
    esi = eax;
    PUSH32(esp, edi);
    edi = MEM32(esi);
    edx = ecx + 8;
    MEM32(edx) = edi;
    edi = MEM32(esi + 4);
    MEM32(edx + 4) = edi;
    esi = MEM32(esi + 8);
    MEM32(edx + 8) = esi;
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0xC;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edx = MEM32(eax);
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x14;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;
    eax = MEM32(eax + 8);
    POP32(esp, edi);
    MEM32(ecx + 8) = eax;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_00095560
 * Original: 0x00095560 - 0x00095564 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00095560(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00095560: ;
    MEM16(eax) = MEM16(eax) + 1;
    _fa = (uint32_t)(MEM16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    esp += 4; return; /* ret */

}

/**
 * sub_00095570
 * Original: 0x00095570 - 0x000955CD (93 bytes, 31 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00095570(void)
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

loc_00095570: ;
    fp_push(MEMF(ebx)); /* fld float */
    PUSH32(esp, ebp);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFFC)); /* fmul dword ptr [0x20dffc] */
    PUSH32(esp, esi);
    PUSH32(esp, 0x0009557Fu); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_0009557F: ;
    esi = MEM32(edi);
    eax = eax ^ esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    eax = eax & 0x7FF;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ecx = esi;
    ecx = ecx ^ eax;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(edi) = ecx;
    fp_push(MEMF(ebx + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFFC)); /* fmul dword ptr [0x20dffc] */
    ebp = ecx;
    PUSH32(esp, 0x0009559Eu); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_0009559E: ;
    esi = eax;
    esi = esi << 11;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    esi = esi ^ ebp;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esi = esi & 0x3FF800;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    esi = esi ^ ebp;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(edi) = esi;
    fp_push(MEMF(ebx + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFF8)); /* fmul dword ptr [0x20dff8] */
    PUSH32(esp, 0x000955BDu); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000955BD: ;
    esi = esi & 0x3FFFFF;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    eax = eax << 22;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = eax | esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    POP32(esp, esi);
    MEM32(edi) = eax;
    POP32(esp, ebp);
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000955D0
 * Original: 0x000955D0 - 0x00095614 (68 bytes, 23 insns)
 * CC: cdecl, 0 params, returns float_sse
 * Frame: fpo_leaf
 */
void sub_000955D0(void)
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

loc_000955D0: ;
    PUSH32(esp, ecx);
    edx = MEM32(ecx);
    edx = edx << 21;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = (uint32_t)(((int32_t)(int32_t)(edx)) >> ((0x15) & 31u));
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    MEM32(esp) = edx;
    fp_push((double)SMEM32(esp)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFF4)); /* fmul dword ptr [0x20dff4] */
    MEMF(eax) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(ecx);
    edx = edx << 10;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = (uint32_t)(((int32_t)(int32_t)(edx)) >> ((0x15) & 31u));
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    MEM32(esp) = edx;
    fp_push((double)SMEM32(esp)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFF4)); /* fmul dword ptr [0x20dff4] */
    MEMF(eax + 4) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(ecx);
    ecx = (uint32_t)(((int32_t)(int32_t)(ecx)) >> ((0x16) & 31u));
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    MEM32(esp) = ecx;
    fp_push((double)SMEM32(esp)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFF0)); /* fmul dword ptr [0x20dff0] */
    MEMF(eax + 8) = (float)fp_top(); fp_pop(); /* fstp */
    POP32(esp, ecx);
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00095620
 * Original: 0x00095620 - 0x00095632 (18 bytes, 7 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00095620(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_00095620: ;
    PUSH32(esp, ecx);
    ecx = (uint32_t)(int32_t)SMEM16(eax);
    MEM32(esp) = ecx;
    fp_push((double)SMEM32(esp)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esp + 8)); /* fdiv dword ptr [esp + 8] */
    POP32(esp, ecx);
    esp += 8; return; /* ret 4 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00095640
 * Original: 0x00095640 - 0x00095653 (19 bytes, 7 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00095640(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_00095640: ;
    PUSH32(esp, ecx);
    ecx = (uint32_t)(int32_t)SMEM16(eax + 2);
    MEM32(esp) = ecx;
    fp_push((double)SMEM32(esp)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esp + 8)); /* fdiv dword ptr [esp + 8] */
    POP32(esp, ecx);
    esp += 8; return; /* ret 4 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00095660
 * Original: 0x00095660 - 0x00095671 (17 bytes, 7 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00095660(void)
{

loc_00095660: ;
    edx = MEM32(ecx);
    MEM32(eax) = edx;
    edx = MEM32(ecx + 4);
    MEM32(eax + 4) = edx;
    ecx = MEM32(ecx + 8);
    MEM32(eax + 8) = ecx;
    esp += 4; return; /* ret */

}

/**
 * sub_00095680
 * Original: 0x00095680 - 0x00095685 (5 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00095680(void)
{

loc_00095680: ;
    SET_LO16(eax, MEM16(eax + 4));
    esp += 4; return; /* ret */

}

/**
 * sub_00095690
 * Original: 0x00095690 - 0x00095694 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00095690(void)
{

loc_00095690: ;
    eax = MEM32(eax + 4);
    esp += 4; return; /* ret */

}

/**
 * sub_000956A0
 * Original: 0x000956A0 - 0x0009570D (109 bytes, 43 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000956A0(void)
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

loc_000956A0: ;
    fp_push(MEMF(ecx)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(edx)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [edx] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_000956AF; /* jp: parity */

loc_000956AB: ;
    eax = MEM32(ecx);
    MEM32(edx) = eax;

loc_000956AF: ;
    fp_push(MEMF(ecx)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(edx + 0xC)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [edx + 0xc] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_000956C0; /* jne: not equal / not zero */

loc_000956BB: ;
    eax = MEM32(ecx);
    MEM32(edx + 0xC) = eax;

loc_000956C0: ;
    fp_push(MEMF(ecx + 4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(edx + 4)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [edx + 4] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_000956D3; /* jp: parity */

loc_000956CD: ;
    eax = MEM32(ecx + 4);
    MEM32(edx + 4) = eax;

loc_000956D3: ;
    fp_push(MEMF(ecx + 4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(edx + 0x10)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [edx + 0x10] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_000956E6; /* jne: not equal / not zero */

loc_000956E0: ;
    eax = MEM32(ecx + 4);
    MEM32(edx + 0x10) = eax;

loc_000956E6: ;
    fp_push(MEMF(ecx + 8)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(edx + 8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [edx + 8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_000956F9; /* jp: parity */

loc_000956F3: ;
    eax = MEM32(ecx + 8);
    MEM32(edx + 8) = eax;

loc_000956F9: ;
    fp_push(MEMF(ecx + 8)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(edx + 0x14)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [edx + 0x14] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0009570C; /* jne: not equal / not zero */

loc_00095706: ;
    ecx = MEM32(ecx + 8);
    MEM32(edx + 0x14) = ecx;

loc_0009570C: ;
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00095710
 * Original: 0x00095710 - 0x0009574A (58 bytes, 18 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00095710(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00095710: ;
    eax = ZX8(LO8(ebx));
    _fb = (uint32_t)(0xFF) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - 0xFF;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = eax + eax * 2;
    ecx = eax * 8 + 0x1820;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x00095728u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_00095728: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax + 4) = ecx;
    MEM16(eax) = LO16(ecx);
    MEM8(eax + 2) = LO8(ebx);
    MEM8(eax + 0x34) = 0xFF;
    MEM8(eax + 3) = LO8(ecx);
    MEM32(eax + 0x24) = ecx;
    MEM32(eax + 0x28) = ecx;
    MEM32(eax + 0x30) = ecx;
    MEM32(eax + 0x2C) = ecx;
    esp += 4; return; /* ret */

}

/**
 * sub_00095750
 * Original: 0x00095750 - 0x000958E1 (401 bytes, 142 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00095750(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00095750: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(esp + 0x1C);
    SET_LO8(ebx, MEM8(edi + 2));
    eax = ZX8(LO8(ebx));
    _fb = (uint32_t)(0xFF) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - 0xFF;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = eax + eax * 2;
    ecx = eax * 8 + 0x1820;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x00095776u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_00095776: ;
    ebp = eax;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), 0 (8-bit) */
    MEM32(ebp + 4) = ecx;
    MEM16(ebp) = LO16(ecx);
    MEM8(ebp + 2) = LO8(ebx);
    MEM8(ebp + 0x34) = 0xFF;
    MEM8(ebp + 3) = LO8(ecx);
    MEM32(ebp + 0x24) = ecx;
    MEM32(ebp + 0x28) = ecx;
    MEM32(ebp + 0x30) = ecx;
    MEM32(ebp + 0x2C) = ecx;
    MEM8(esp + 0x13) = LO8(ecx);
    if (CMP_BE(_fa, _fb)) goto loc_000957CD; /* jbe: below or equal (unsigned <=) */

loc_000957A2: ;
    RECOMP_BACKEDGE();
    eax = ZX8(MEM8(esp + 0x13));
    ecx = eax + eax * 2;
    ecx = ecx << 3;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = ecx + edi + 0x38;
    ebx = ecx + ebp + 0x38;
    PUSH32(esp, 0x000957BAu); RECOMP_ABI_CALL_POP(0x0009BD70u, sub_0009BD70, 0u); /* call 0x0009BD70 */

loc_000957BA: ;
    SET_LO8(eax, MEM8(esp + 0x13));
    SET_LO8(ecx, MEM8(ebp + 2));
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    MEM8(esp + 0x13) = LO8(eax);
    if (CMP_B(_fa, _fb)) goto loc_000957A2; /* jb: below (unsigned <) */

loc_000957CB: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_000957CD: ;
    esi = MEM32(ebp + 0x24);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, ecx (32-bit) */
    eax = MEM32(edi + 0x24);
    MEM32(esp + 0x14) = eax;
    if (CMP_EQ(_fa, _fb)) goto loc_000957F5; /* je: equal / zero */

loc_000957DB: ;
    MEM16(esi) = MEM16(esi) - 1;
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu; _fb = (uint32_t)(LO16(ecx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esi), LO16(ecx) (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000957F5; /* jne: not equal / not zero */

loc_000957E3: ;
    ebx = esi;
    PUSH32(esp, 0x000957EAu); RECOMP_ABI_CALL_POP(0x000C66A0u, sub_000C66A0, 0u); /* call 0x000C66A0 */

loc_000957EA: ;
    PUSH32(esp, 0x000957EFu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_000957EF: ;
    eax = MEM32(esp + 0x14);
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_000957F5: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    MEM32(ebp + 0x24) = eax;
    if (CMP_EQ(_fa, _fb)) goto loc_000957FF; /* je: equal / zero */

loc_000957FC: ;
    MEM16(eax) = MEM16(eax) + 1;
    _fa = (uint32_t)(MEM16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */

loc_000957FF: ;
    ebx = MEM32(ebp + 0x28);
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, ecx (32-bit) */
    eax = MEM32(edi + 0x28);
    MEM32(esp + 0x14) = eax;
    if (CMP_EQ(_fa, _fb)) goto loc_0009586B; /* je: equal / zero */

loc_0009580D: ;
    MEM16(ebx) = MEM16(ebx) - 1;
    _fa = (uint32_t)(MEM16(ebx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(MEM16(ebx)) & 0xFFFFu; _fb = (uint32_t)(LO16(ecx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(ebx), LO16(ecx) (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009586B; /* jne: not equal / not zero */

loc_00095815: ;
    esi = MEM32(ebx + 8);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, ecx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009585E; /* je: equal / zero */

loc_0009581C: ;
    _fa = (uint32_t)(MEM8(ebx + 2)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebx + 2), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00095852; /* je: equal / zero */

loc_00095822: ;
    eax = MEM32(esi);
    MEM16(esi + 2) = LO16(ecx);
    ecx = MEM32(ebx + 8);
    edx = MEM32(ecx);
    eax = eax & 0xFFFF0000u;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    edx--;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM32(ecx) = edx;
    ecx = MEM32(ebx + 8);
    edx = MEM32(ecx);
    esi = edx;
    esi = esi | eax;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0 (32-bit) */
    MEM32(ecx) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_00095857; /* jne: not equal / not zero */

loc_00095844: ;
    edx = MEM32(ebx + 8);
    esi = MEM32(edx + 4);
    PUSH32(esp, 0x0009584Fu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_0009584F: ;
    esi = MEM32(ebx + 8);

loc_00095852: ;
    PUSH32(esp, 0x00095857u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00095857: ;
    MEM32(ebx + 8) = 0;

loc_0009585E: ;
    esi = ebx;
    PUSH32(esp, 0x00095865u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00095865: ;
    eax = MEM32(esp + 0x14);
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_0009586B: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    MEM32(ebp + 0x28) = eax;
    if (CMP_EQ(_fa, _fb)) goto loc_00095875; /* je: equal / zero */

loc_00095872: ;
    MEM16(eax) = MEM16(eax) + 1;
    _fa = (uint32_t)(MEM16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */

loc_00095875: ;
    eax = MEM32(edi + 4);
    MEM32(ebp + 4) = eax;
    edx = MEM32(edi + 0x20);
    MEM32(ebp + 0x20) = edx;
    eax = edi + 8;
    esi = eax;
    ebx = MEM32(esi);
    edx = ebp + 8;
    MEM32(edx) = ebx;
    ebx = MEM32(esi + 4);
    MEM32(edx + 4) = ebx;
    esi = MEM32(esi + 8);
    MEM32(edx + 8) = esi;
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0xC;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esi = MEM32(eax);
    edx = ebp + 0x14;
    MEM32(edx) = esi;
    esi = MEM32(eax + 4);
    MEM32(edx + 4) = esi;
    eax = MEM32(eax + 8);
    MEM32(edx + 8) = eax;
    eax = MEM32(ebp + 0x30);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    esi = MEM32(edi + 0x30);
    if (CMP_EQ(_fa, _fb)) goto loc_000958C7; /* je: equal / zero */

loc_000958B9: ;
    PUSH32(esp, ecx);
    edi = eax;
    PUSH32(esp, 0x000958C1u); RECOMP_ABI_CALL_POP(0x000CA320u, sub_000CA320, 4u); /* call 0x000CA320 */

loc_000958C1: ;
    edi = MEM32(esp + 0x1C);
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_000958C7: ;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, ecx (32-bit) */
    MEM32(ebp + 0x30) = esi;
    if (CMP_EQ(_fa, _fb)) goto loc_000958D1; /* je: equal / zero */

loc_000958CE: ;
    MEM16(esi) = MEM16(esi) + 1;
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */

loc_000958D1: ;
    SET_LO8(ecx, MEM8(edi + 0x34));
    POP32(esp, edi);
    POP32(esp, esi);
    MEM8(ebp + 0x34) = LO8(ecx);
    eax = ebp;
    POP32(esp, ebp);
    POP32(esp, ebx);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000958F0
 * Original: 0x000958F0 - 0x000959FF (271 bytes, 95 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000958F0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000958F0: ;
    PUSH32(esp, ecx);
    PUSH32(esp, ebp);
    PUSH32(esp, edi);
    edi = MEM32(esp + 0x10);
    MEM16(edi) = MEM16(edi) - 1;
    _fa = (uint32_t)(MEM16(edi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    SET_LO16(eax, MEM16(edi));
    ebp = 0; /* xor self */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(LO16(ebp)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), LO16(ebp) (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000959F9; /* jne: not equal / not zero */

loc_00095908: ;
    eax = ZX8(MEM8(edi + 2));
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    if ((_fas < 0)) goto loc_00095976; /* js: sign (negative) */

loc_00095911: ;
    ecx = eax + eax * 2 + 9;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    ebx = edi + ecx * 8;
    MEM32(esp + 0x10) = eax;
    /* nop */

loc_00095920: ;
    RECOMP_BACKEDGE();
    esi = MEM32(ebx + -4);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, ebp (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00095933; /* je: equal / zero */

loc_00095927: ;
    MEM8(esi) = MEM8(esi) - 1;
    _fa = (uint32_t)(MEM8(esi)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x7Fu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_00095930; /* jne: not equal / not zero */

loc_0009592B: ;
    PUSH32(esp, 0x00095930u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00095930: ;
    MEM32(ebx + -4) = ebp;

loc_00095933: ;
    edi = MEM32(ebx);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, ebp (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00095940; /* je: equal / zero */

loc_00095939: ;
    PUSH32(esp, 0x0009593Eu); RECOMP_ABI_CALL_POP(0x000BD0F0u, sub_000BD0F0, 0u); /* call 0x000BD0F0 */

loc_0009593E: ;
    MEM32(ebx) = ebp;

loc_00095940: ;
    edi = MEM32(ebx + 4);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, ebp (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009594F; /* je: equal / zero */

loc_00095947: ;
    PUSH32(esp, 0x0009594Cu); RECOMP_ABI_CALL_POP(0x000BD0F0u, sub_000BD0F0, 0u); /* call 0x000BD0F0 */

loc_0009594C: ;
    MEM32(ebx + 4) = ebp;

loc_0009594F: ;
    eax = MEM32(esp + 0x10);
    MEM32(ebx + -12) = ebp;
    MEM16(ebx + -16) = LO16(ebp);
    MEM16(ebx + -14) = LO16(ebp);
    MEM16(ebx + -8) = LO16(ebp);
    MEM16(ebx + -6) = 0xFFFF;
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ebx = ebx - 0x18;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM32(esp + 0x10) = eax;
    if ((_fa != 0)) goto loc_00095920; /* jne: not equal / not zero */

loc_00095972: ;
    edi = MEM32(esp + 0x18);

loc_00095976: ;
    esi = MEM32(edi + 0x24);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, ebp (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00095991; /* je: equal / zero */

loc_0009597D: ;
    MEM16(esi) = MEM16(esi) - 1;
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu; _fb = (uint32_t)(LO16(ebp)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esi), LO16(ebp) (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00095991; /* jne: not equal / not zero */

loc_00095985: ;
    ebx = esi;
    PUSH32(esp, 0x0009598Cu); RECOMP_ABI_CALL_POP(0x000C66A0u, sub_000C66A0, 0u); /* call 0x000C66A0 */

loc_0009598C: ;
    PUSH32(esp, 0x00095991u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00095991: ;
    esi = MEM32(edi + 0x28);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, ebp (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000959B0; /* je: equal / zero */

loc_00095998: ;
    MEM16(esi) = MEM16(esi) - 1;
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu; _fb = (uint32_t)(LO16(ebp)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esi), LO16(ebp) (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000959B0; /* jne: not equal / not zero */

loc_000959A0: ;
    edi = esi;
    PUSH32(esp, 0x000959A7u); RECOMP_ABI_CALL_POP(0x000C69F0u, sub_000C69F0, 0u); /* call 0x000C69F0 */

loc_000959A7: ;
    PUSH32(esp, 0x000959ACu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_000959AC: ;
    edi = MEM32(esp + 0x18);

loc_000959B0: ;
    esi = MEM32(edi + 0x2C);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, ebp (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000959CF; /* je: equal / zero */

loc_000959B7: ;
    MEM16(esi) = MEM16(esi) - 1;
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu; _fb = (uint32_t)(LO16(ebp)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esi), LO16(ebp) (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000959CF; /* jne: not equal / not zero */

loc_000959BF: ;
    edi = esi;
    PUSH32(esp, 0x000959C6u); RECOMP_ABI_CALL_POP(0x000C69F0u, sub_000C69F0, 0u); /* call 0x000C69F0 */

loc_000959C6: ;
    PUSH32(esp, 0x000959CBu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_000959CB: ;
    edi = MEM32(esp + 0x18);

loc_000959CF: ;
    eax = MEM32(edi + 0x30);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebp (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000959E2; /* je: equal / zero */

loc_000959D6: ;
    PUSH32(esp, ebp);
    edi = eax;
    PUSH32(esp, 0x000959DEu); RECOMP_ABI_CALL_POP(0x000CA320u, sub_000CA320, 4u); /* call 0x000CA320 */

loc_000959DE: ;
    edi = MEM32(esp + 0x18);

loc_000959E2: ;
    edx = MEM32(0x22D4C0);
    PUSH32(esp, edx);
    eax = edi;
    PUSH32(esp, 0x000959F0u); RECOMP_ABI_CALL_POP(0x0001AAB0u, sub_0001AAB0, 4u); /* call 0x0001AAB0 */

loc_000959F0: ;
    esi = edi;
    PUSH32(esp, 0x000959F7u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_000959F7: ;
    POP32(esp, esi);
    POP32(esp, ebx);

loc_000959F9: ;
    POP32(esp, edi);
    POP32(esp, ebp);
    POP32(esp, ecx);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00095A00
 * Original: 0x00095A00 - 0x00095B15 (277 bytes, 101 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00095A00(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00095A00: ;
    eax = MEM32(esi + -4);
    eax = eax >> 30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00095B14; /* jne: not equal / not zero */

loc_00095A0E: ;
    ecx = MEM32(esi + -4);
    PUSH32(esp, ebx);
    ebx = MEM32(0x24120C);
    PUSH32(esp, ebp);
    ebp = MEM32(0x241208);
    ecx = ecx | 0x40000000;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    PUSH32(esp, edi);
    MEM32(esi + -4) = ecx;
    edi = MEM32(esi + 0x24);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00095A5B; /* je: equal / zero */

loc_00095A30: ;
    eax = edi;
    PUSH32(esp, 0x00095A37u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_00095A37: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00095A53; /* je: equal / zero */

loc_00095A3C: ;
    ecx = MEM32(ebp + eax * 4);
    edx = edi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00095A53; /* jne: not equal / not zero */

loc_00095A47: ;
    eax = MEM32(ebx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + edi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_00095A53; /* je: equal / zero */

loc_00095A50: ;
    MEM32(esi + 0x24) = eax;

loc_00095A53: ;
    edi = MEM32(esi + 0x24);
    PUSH32(esp, 0x00095A5Bu); RECOMP_ABI_CALL_POP(0x000C65E0u, sub_000C65E0, 0u); /* call 0x000C65E0 */

loc_00095A5B: ;
    edi = MEM32(esi + 0x28);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00095A8D; /* je: equal / zero */

loc_00095A62: ;
    eax = edi;
    PUSH32(esp, 0x00095A69u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_00095A69: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00095A85; /* je: equal / zero */

loc_00095A6E: ;
    ecx = MEM32(ebp + eax * 4);
    edx = edi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00095A85; /* jne: not equal / not zero */

loc_00095A79: ;
    eax = MEM32(ebx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + edi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_00095A85; /* je: equal / zero */

loc_00095A82: ;
    MEM32(esi + 0x28) = eax;

loc_00095A85: ;
    eax = MEM32(esi + 0x28);
    PUSH32(esp, 0x00095A8Du); RECOMP_ABI_CALL_POP(0x000C68B0u, sub_000C68B0, 0u); /* call 0x000C68B0 */

loc_00095A8D: ;
    edi = MEM32(esi + 0x2C);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00095ABF; /* je: equal / zero */

loc_00095A94: ;
    eax = edi;
    PUSH32(esp, 0x00095A9Bu); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_00095A9B: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00095AB7; /* je: equal / zero */

loc_00095AA0: ;
    ecx = MEM32(ebp + eax * 4);
    edx = edi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00095AB7; /* jne: not equal / not zero */

loc_00095AAB: ;
    eax = MEM32(ebx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + edi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_00095AB7; /* je: equal / zero */

loc_00095AB4: ;
    MEM32(esi + 0x2C) = eax;

loc_00095AB7: ;
    eax = MEM32(esi + 0x2C);
    PUSH32(esp, 0x00095ABFu); RECOMP_ABI_CALL_POP(0x000C68B0u, sub_000C68B0, 0u); /* call 0x000C68B0 */

loc_00095ABF: ;
    edi = MEM32(esi + 0x30);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00095AF2; /* je: equal / zero */

loc_00095AC6: ;
    eax = edi;
    PUSH32(esp, 0x00095ACDu); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_00095ACD: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00095AE9; /* je: equal / zero */

loc_00095AD2: ;
    ecx = MEM32(ebp + eax * 4);
    edx = edi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00095AE9; /* jne: not equal / not zero */

loc_00095ADD: ;
    eax = MEM32(ebx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + edi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_00095AE9; /* je: equal / zero */

loc_00095AE6: ;
    MEM32(esi + 0x30) = eax;

loc_00095AE9: ;
    eax = MEM32(esi + 0x30);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00095AF2u); RECOMP_ABI_CALL_POP(0x000CA380u, sub_000CA380, 4u); /* call 0x000CA380 */

loc_00095AF2: ;
    SET_LO8(eax, MEM8(esi + 2));
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_00095B11; /* jbe: below or equal (unsigned <=) */

loc_00095AFB: ;
    ebx = esi + 0x38;
    edi = edi;

loc_00095B00: ;
    RECOMP_BACKEDGE();
    PUSH32(esp, 0x00095B05u); RECOMP_ABI_CALL_POP(0x0009C1C0u, sub_0009C1C0, 0u); /* call 0x0009C1C0 */

loc_00095B05: ;
    ecx = ZX8(MEM8(esi + 2));
    edi++;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + 0x18;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, ecx (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_00095B00; /* jl: less (signed <) */

loc_00095B11: ;
    POP32(esp, edi);
    POP32(esp, ebp);
    POP32(esp, ebx);

loc_00095B14: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00095B20
 * Original: 0x00095B20 - 0x00095B24 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00095B20(void)
{

loc_00095B20: ;
    MEM32(eax + 4) = ecx;
    esp += 4; return; /* ret */

}

/**
 * sub_00095B30
 * Original: 0x00095B30 - 0x00095BC3 (147 bytes, 57 insns)
 * Category: game_render
 * CC: cdecl, 3 params, returns int_or_void
 * Frame: standard_frame
 */
void sub_00095B30(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00095B30: ;
    PUSH32(esp, ebp);
    SET_LO16(ebp, MEM16(esp + 0xC));
    PUSH32(esp, esi);
    esi = MEM32(eax + 0x24);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00095BB4; /* je: equal / zero */

loc_00095B3E: ;
    SET_LO8(ecx, MEM8(esi + 2));
    SET_LO8(ecx, ~LO8(ecx));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    PUSH32(esp, edi);
    if (TEST_Z(_fa, _fb)) goto loc_00095B82; /* je: equal / zero */

loc_00095B49: ;
    _fa = (uint32_t)(MEM16(esp + 0x18)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esp + 0x18), 0 (16-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00095B73; /* je: equal / zero */

loc_00095B51: ;
    edi = esi + 8;
    PUSH32(esp, 0x00095B59u); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_00095B59: ;
    ecx = MEM32(esi + 0x14);
    eax = ZX8(LO8(eax));
    edx = ZX16(LO16(ebp));
    eax = (uint32_t)((int32_t)eax * (int32_t)edx);
    POP32(esp, edi);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(esp + 0xC);
    POP32(esp, esi);
    MEM32(ecx) = eax;
    POP32(esp, ebp);
    esp += 16; return; /* ret 12 */

loc_00095B73: ;
    eax = MEM32(esi + 0x14);
    ecx = MEM32(esp + 0x10);
    POP32(esp, edi);
    POP32(esp, esi);
    MEM32(ecx) = eax;
    POP32(esp, ebp);
    esp += 16; return; /* ret 12 */

loc_00095B82: ;
    PUSH32(esp, ebx);
    edi = esi + 8;
    PUSH32(esp, 0x00095B8Bu); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_00095B8B: ;
    PUSH32(esp, 0x00095B90u); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_00095B90: ;
    esi = MEM32(esi + 0x14);
    ebx = ZX8(LO8(eax));
    edx = ZX16(LO16(ebp));
    PUSH32(esp, 0x20);
    ebx = (uint32_t)((int32_t)ebx * (int32_t)edx);
    edi = esi;
    PUSH32(esp, 0x00095BA5u); RECOMP_ABI_CALL_POP(0x001B6440u, sub_001B6440, 4u); /* call 0x001B6440 */

loc_00095BA5: ;
    ecx = MEM32(esp + 0x14);
    _fb = (uint32_t)(ebx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + ebx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, ebx);
    POP32(esp, edi);
    POP32(esp, esi);
    MEM32(ecx) = eax;
    POP32(esp, ebp);
    esp += 16; return; /* ret 12 */

loc_00095BB4: ;
    edx = MEM32(esp + 0xC);
    POP32(esp, esi);
    MEM32(edx) = 0;
    POP32(esp, ebp);
    esp += 16; return; /* ret 12 */

}

/**
 * sub_00095BD0
 * Original: 0x00095BD0 - 0x00095BD1 (1 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00095BD0(void)
{

loc_00095BD0: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00095BE0
 * Original: 0x00095BE0 - 0x00095C07 (39 bytes, 16 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00095BE0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00095BE0: ;
    eax = MEM32(eax + 0x28);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00095C00; /* je: equal / zero */

loc_00095BE7: ;
    SET_LO8(edx, MEM8(eax + 2));
    ecx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    SET_LO8(edx, ~LO8(edx));
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00095BFA; /* je: equal / zero */

loc_00095BF7: ;
    MEM32(esi) = eax;
    esp += 4; return; /* ret */

loc_00095BFA: ;
    ecx = MEM32(eax + 4);
    MEM32(esi) = ecx;
    esp += 4; return; /* ret */

loc_00095C00: ;
    MEM32(esi) = 0;
    esp += 4; return; /* ret */

}

/**
 * sub_00095C10
 * Original: 0x00095C10 - 0x00095C11 (1 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00095C10(void)
{

loc_00095C10: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00095C20
 * Original: 0x00095C20 - 0x00095C34 (20 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00095C20(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00095C20: ;
    eax = ZX8(MEM8(eax + 2));
    _fb = (uint32_t)(0xFF) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - 0xFF;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = eax + eax * 2;
    eax = eax * 8 + 0x1820;
    esp += 4; return; /* ret */

}

/**
 * sub_00095C40
 * Original: 0x00095C40 - 0x00095C70 (48 bytes, 21 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00095C40(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00095C40: ;
    PUSH32(esp, esi);
    edx = ecx + 8;
    PUSH32(esp, edi);
    edi = MEM32(edx);
    esi = eax;
    MEM32(esi) = edi;
    edi = MEM32(edx + 4);
    MEM32(esi + 4) = edi;
    edx = MEM32(edx + 8);
    MEM32(esi + 8) = edx;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x14;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edx = MEM32(ecx);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0xC;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax) = edx;
    edx = MEM32(ecx + 4);
    MEM32(eax + 4) = edx;
    ecx = MEM32(ecx + 8);
    POP32(esp, edi);
    MEM32(eax + 8) = ecx;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_00095C70
 * Original: 0x00095C70 - 0x00095DAF (319 bytes, 114 insns)
 * Category: game_render
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00095C70(void)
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

loc_00095C70: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = 0x7F7FFFFF;
    PUSH32(esp, ebx);
    MEM32(esi + 8) = eax;
    MEM32(esi + 4) = eax;
    MEM32(esi) = eax;
    eax = 0xFF7FFFFFu;
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x14);
    MEM32(esi + 0x14) = eax;
    MEM32(esi + 0x10) = eax;
    MEM32(esi + 0xC) = eax;
    ebx = MEM32(ebp + 0x24);
    SET_LO8(eax, MEM8(ebx + 2));
    SET_LO8(eax, ~LO8(eax));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    PUSH32(esp, edi);
    if (TEST_Z(_fa, _fb)) goto loc_00095CA6; /* je: equal / zero */

loc_00095CA1: ;
    ebx = MEM32(ebx + 0x14);
    goto loc_00095CBF;

loc_00095CA6: ;
    edi = ebx + 8;
    PUSH32(esp, 0x00095CAEu); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_00095CAE: ;
    PUSH32(esp, 0x00095CB3u); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_00095CB3: ;
    edi = MEM32(ebx + 0x14);
    PUSH32(esp, 0);
    PUSH32(esp, 0x00095CBDu); RECOMP_ABI_CALL_POP(0x001B6440u, sub_001B6440, 4u); /* call 0x001B6440 */

loc_00095CBD: ;
    ebx = eax;

loc_00095CBF: ;
    eax = MEM32(ebp + 0x24);
    edi = eax + 8;
    PUSH32(esp, 0x00095CCAu); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_00095CCA: ;
    SET_LO8(edx, MEM8(ebp + 2));
    ecx = ZX8(LO8(eax));
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), 0 (8-bit) */
    MEM32(esp + 0x10) = ecx;
    MEM8(esp + 0x18) = 0;
    if (CMP_BE(_fa, _fb)) goto loc_00095D16; /* jbe: below or equal (unsigned <=) */

loc_00095CE1: ;
    ecx = ebp + 0x38;
    MEM32(esp + 0xC) = ecx;
    goto loc_00095CF0;

    /* nop */

loc_00095CF0: ;
    RECOMP_BACKEDGE();
    ecx = MEM32(esp + 0xC);
    ecx = ZX16(MEM16(ecx));
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edi (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00095D01; /* jb: below (unsigned <) */

loc_00095CFB: ;
    edi = ecx;
    MEM8(esp + 0x18) = LO8(eax);

loc_00095D01: ;
    ecx = MEM32(esp + 0xC);
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x18;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(edx) (8-bit) */
    MEM32(esp + 0xC) = ecx;
    if (CMP_B(_fa, _fb)) goto loc_00095CF0; /* jb: below (unsigned <) */

loc_00095D12: ;
    ecx = MEM32(esp + 0x10);

loc_00095D16: ;
    eax = ZX8(MEM8(esp + 0x18));
    edx = eax + eax * 2;
    edx = ZX16(MEM16(ebp + edx * 8 + 0x3A));
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + edi;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = 0;
    if ((_fa == 0)) goto loc_00095DA6; /* je: equal / zero */

loc_00095D2C: ;
    /* nop */

loc_00095D30: ;
    RECOMP_BACKEDGE();
    fp_push(MEMF(ebx)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_00095D3F; /* jp: parity */

loc_00095D3B: ;
    eax = MEM32(ebx);
    MEM32(esi) = eax;

loc_00095D3F: ;
    fp_push(MEMF(ebx)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 0xC)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 0xc] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00095D50; /* jne: not equal / not zero */

loc_00095D4B: ;
    eax = MEM32(ebx);
    MEM32(esi + 0xC) = eax;

loc_00095D50: ;
    fp_push(MEMF(ebx + 4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 4)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 4] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_00095D63; /* jp: parity */

loc_00095D5D: ;
    eax = MEM32(ebx + 4);
    MEM32(esi + 4) = eax;

loc_00095D63: ;
    fp_push(MEMF(ebx + 4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 0x10)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 0x10] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00095D76; /* jne: not equal / not zero */

loc_00095D70: ;
    eax = MEM32(ebx + 4);
    MEM32(esi + 0x10) = eax;

loc_00095D76: ;
    fp_push(MEMF(ebx + 8)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_00095D89; /* jp: parity */

loc_00095D83: ;
    eax = MEM32(ebx + 8);
    MEM32(esi + 8) = eax;

loc_00095D89: ;
    fp_push(MEMF(ebx + 8)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 0x14)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 0x14] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00095D9C; /* jne: not equal / not zero */

loc_00095D96: ;
    eax = MEM32(ebx + 8);
    MEM32(esi + 0x14) = eax;

loc_00095D9C: ;
    edi++;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    eax = ZX16(LO16(edi));
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + ecx;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edx (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00095D30; /* jb: below (unsigned <) */

loc_00095DA6: ;
    POP32(esp, edi);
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
 * sub_00095DB0
 * Original: 0x00095DB0 - 0x00095DBC (12 bytes, 6 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00095DB0(void)
{

loc_00095DB0: ;
    PUSH32(esp, esi);
    esi = eax + 8;
    PUSH32(esp, eax);
    PUSH32(esp, 0x00095DBAu); RECOMP_ABI_CALL_POP(0x00095C70u, sub_00095C70, 4u); /* call 0x00095C70 */

loc_00095DBA: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_00095DC0
 * Original: 0x00095DC0 - 0x00095DC7 (7 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00095DC0(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_00095DC0: ;
    fp_push(MEMF(eax + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 8)); /* fsub dword ptr [eax + 8] */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00095DD0
 * Original: 0x00095DD0 - 0x00095DD7 (7 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00095DD0(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_00095DD0: ;
    fp_push(MEMF(eax + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x10)); /* fsub dword ptr [eax + 0x10] */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00095DE0
 * Original: 0x00095DE0 - 0x00095E6F (143 bytes, 60 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00095DE0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00095DE0: ;
    ecx = MEM32(eax + 0x28);
    PUSH32(esp, ebx);
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    PUSH32(esp, esi);
    if (CMP_EQ(_fa, _fb)) goto loc_00095E36; /* je: equal / zero */

loc_00095DEB: ;
    SET_LO8(ecx, MEM8(eax + 2));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_00095E6A; /* jbe: below or equal (unsigned <=) */

loc_00095DF2: ;
    PUSH32(esp, edi);
    esi = eax + 0x40;
    edi = ZX8(LO8(ecx));
    /* nop */

loc_00095E00: ;
    RECOMP_BACKEDGE();
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(eax, MEM16(esi));
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp HI8(eax), 0 (8-bit) */
    if ((((uint8_t)((uint8_t)(_fas) - (uint8_t)(_fbs)) >> 7) != 0)) goto loc_00095E20; /* js: sign (negative) */

loc_00095E09: ;
    eax = eax & 0x7FFF;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ecx = eax;
    eax = 0x55555556;
    { int64_t _r = (int64_t)(int32_t)eax * (int64_t)(int32_t)ecx;
      eax = (uint32_t)_r; edx = (uint32_t)(_r >> 32); }
    eax = edx;
    eax = eax >> 31;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + edx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    goto loc_00095E28;

loc_00095E20: ;
    eax = eax & 0x7FFF;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fb = (uint32_t)(2) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - 2;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */

loc_00095E28: ;
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + eax;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x18;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi--;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_00095E00; /* jne: not equal / not zero */

loc_00095E30: ;
    POP32(esp, edi);
    POP32(esp, esi);
    eax = ebx;
    POP32(esp, ebx);
    esp += 4; return; /* ret */

loc_00095E36: ;
    SET_LO8(edx, MEM8(eax + 2));
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_00095E6A; /* jbe: below or equal (unsigned <=) */

loc_00095E3D: ;
    ecx = eax + 0x3A;
    esi = ZX8(LO8(edx));

loc_00095E43: ;
    RECOMP_BACKEDGE();
    _fa = (uint32_t)(MEM8(ecx + 7)) & 0xFFu; _fb = (uint32_t)(0x80) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ecx + 7), 0x80 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00095E5C; /* jne: not equal / not zero */

loc_00095E49: ;
    edx = ZX16(MEM16(ecx));
    eax = 0x55555556;
    { int64_t _r = (int64_t)(int32_t)eax * (int64_t)(int32_t)edx;
      eax = (uint32_t)_r; edx = (uint32_t)(_r >> 32); }
    eax = edx;
    eax = eax >> 31;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + edx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    goto loc_00095E62;

loc_00095E5C: ;
    eax = ZX16(MEM16(ecx));
    _fb = (uint32_t)(2) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - 2;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */

loc_00095E62: ;
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + eax;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x18;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esi--;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_00095E43; /* jne: not equal / not zero */

loc_00095E6A: ;
    POP32(esp, esi);
    eax = ebx;
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_00095E70
 * Original: 0x00095E70 - 0x00095EB2 (66 bytes, 23 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00095E70(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00095E70: ;
    ecx = MEM32(edx + 4);
    eax = ecx;
    eax = eax & 0x280;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x80) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x80 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00095E9D; /* je: equal / zero */

loc_00095E81: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x200) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x200 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00095EB1; /* jne: not equal / not zero */

loc_00095E88: ;
    ecx = ecx >> 16;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    PUSH32(esp, edx);
    if (TEST_Z(_fa, _fb)) goto loc_00095E97; /* je: equal / zero */

loc_00095E91: ;
    PUSH32(esp, 0x00095E96u); RECOMP_ABI_CALL_POP(0x000967D0u, sub_000967D0, 4u); /* call 0x000967D0 */

loc_00095E96: ;
    esp += 4; return; /* ret */

loc_00095E97: ;
    PUSH32(esp, 0x00095E9Cu); RECOMP_ABI_CALL_POP(0x00095F10u, sub_00095F10, 4u); /* call 0x00095F10 */

loc_00095E9C: ;
    esp += 4; return; /* ret */

loc_00095E9D: ;
    ecx = ecx >> 16;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    PUSH32(esp, edx);
    if (TEST_Z(_fa, _fb)) goto loc_00095EAC; /* je: equal / zero */

loc_00095EA6: ;
    PUSH32(esp, 0x00095EABu); RECOMP_ABI_CALL_POP(0x00097CE0u, sub_00097CE0, 4u); /* call 0x00097CE0 */

loc_00095EAB: ;
    esp += 4; return; /* ret */

loc_00095EAC: ;
    PUSH32(esp, 0x00095EB1u); RECOMP_ABI_CALL_POP(0x00097390u, sub_00097390, 4u); /* call 0x00097390 */

loc_00095EB1: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00095EC0
 * Original: 0x00095EC0 - 0x00095F0D (77 bytes, 27 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00095EC0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00095EC0: ;
    eax = MEM32(edx + 4);
    ecx = eax;
    ecx = ecx >> 15;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00095F0C; /* je: equal / zero */

loc_00095ECD: ;
    ecx = eax;
    ecx = ecx & 0x280;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x80) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0x80 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00095EF9; /* je: equal / zero */

loc_00095EDD: ;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x200) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0x200 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00095F0C; /* jne: not equal / not zero */

loc_00095EE5: ;
    eax = eax >> 16;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    PUSH32(esp, edx);
    if (TEST_Z(_fa, _fb)) goto loc_00095EF3; /* je: equal / zero */

loc_00095EED: ;
    PUSH32(esp, 0x00095EF2u); RECOMP_ABI_CALL_POP(0x00098D60u, sub_00098D60, 4u); /* call 0x00098D60 */

loc_00095EF2: ;
    esp += 4; return; /* ret */

loc_00095EF3: ;
    PUSH32(esp, 0x00095EF8u); RECOMP_ABI_CALL_POP(0x00098BC0u, sub_00098BC0, 4u); /* call 0x00098BC0 */

loc_00095EF8: ;
    esp += 4; return; /* ret */

loc_00095EF9: ;
    eax = eax >> 16;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    PUSH32(esp, edx);
    if (TEST_Z(_fa, _fb)) goto loc_00095F07; /* je: equal / zero */

loc_00095F01: ;
    PUSH32(esp, 0x00095F06u); RECOMP_ABI_CALL_POP(0x00098A50u, sub_00098A50, 4u); /* call 0x00098A50 */

loc_00095F06: ;
    esp += 4; return; /* ret */

loc_00095F07: ;
    PUSH32(esp, 0x00095F0Cu); RECOMP_ABI_CALL_POP(0x000988B0u, sub_000988B0, 4u); /* call 0x000988B0 */

loc_00095F0C: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00095F10
 * Original: 0x00095F10 - 0x000967D0 (2240 bytes, 677 insns)
 * Category: game_render
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00095F10(void)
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

loc_00095F10: ;
    _fb = (uint32_t)(0x90) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x90;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x2264B0);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x98);
    MEM32(esp + 0x90) = eax;
    eax = MEM32(ebp + 4);
    ecx = eax;
    ecx = ecx >> 15;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_000967BA; /* jne: not equal / not zero */

loc_00095F3B: ;
    eax = eax | 0x8000;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    MEM32(ebp + 4) = eax;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, edi);
    esi = esp + 0x90;
    MEM32(esp + 0x98) = eax;
    MEM32(esp + 0x90) = eax;
    MEM8(esp + 0x94) = 0xFF;
    PUSH32(esp, 0x00095F6Au); RECOMP_ABI_CALL_POP(0x000C2AD0u, sub_000C2AD0, 0u); /* call 0x000C2AD0 */

loc_00095F6A: ;
    esi = MEM32(ebp + 0x24);
    edx = ZX16(MEM16(esi + 4));
    _fb = (uint32_t)(0x24) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebp = ebp + 0x24;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, edx);
    PUSH32(esp, ebp);
    eax = esp + 0x98;
    MEM32(esp + 0x58) = ebp;
    PUSH32(esp, 0x00095F86u); RECOMP_ABI_CALL_POP(0x00099BB0u, sub_00099BB0, 8u); /* call 0x00099BB0 */

loc_00095F86: ;
    eax = MEM32(ebp);
    MEM16(eax) = MEM16(eax) + 1;
    _fa = (uint32_t)(MEM16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    ebx = MEM32(ebp);
    SET_LO8(eax, MEM8(ebx + 2));
    SET_LO8(eax, ~LO8(eax));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00095FA1; /* je: equal / zero */

loc_00095F98: ;
    ebx = MEM32(ebx + 0x14);
    MEM32(esp + 0x30) = ebx;
    goto loc_00095FC0;

loc_00095FA1: ;
    edi = ebx + 8;
    PUSH32(esp, 0x00095FA9u); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_00095FA9: ;
    PUSH32(esp, 0x00095FAEu); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_00095FAE: ;
    ebx = MEM32(ebx + 0x14);
    PUSH32(esp, 0);
    edi = ebx;
    PUSH32(esp, 0x00095FBAu); RECOMP_ABI_CALL_POP(0x001B6440u, sub_001B6440, 4u); /* call 0x001B6440 */

loc_00095FBA: ;
    MEM32(esp + 0x30) = eax;
    ebx = eax;

loc_00095FC0: ;
    SET_LO8(ecx, MEM8(esi + 2));
    SET_LO8(ecx, ~LO8(ecx));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00095FD3; /* je: equal / zero */

loc_00095FCA: ;
    edx = MEM32(esi + 0x14);
    MEM32(esp + 0x10) = edx;
    goto loc_00095FEE;

loc_00095FD3: ;
    edi = esi + 8;
    PUSH32(esp, 0x00095FDBu); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_00095FDB: ;
    PUSH32(esp, 0x00095FE0u); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_00095FE0: ;
    edi = MEM32(esi + 0x14);
    PUSH32(esp, 0);
    PUSH32(esp, 0x00095FEAu); RECOMP_ABI_CALL_POP(0x001B6440u, sub_001B6440, 4u); /* call 0x001B6440 */

loc_00095FEA: ;
    MEM32(esp + 0x10) = eax;

loc_00095FEE: ;
    eax = MEM32(ebp);
    ecx = ZX16(MEM16(eax + 4));
    _fa = ((int64_t)(int32_t)(ecx) * (int64_t)(int32_t)(0x58) != (int64_t)(int32_t)((uint32_t)(ecx) * (uint32_t)(0x58))); /* imul: CF = OF = the product did not fit */
    ecx = (uint32_t)((int32_t)ecx * (int32_t)0x58);
    edx = ecx;
    ecx = ecx >> 2;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edi = ebx;
    { uint32_t _i; int32_t _st = RECOMP_DF_STEP(4); for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*_st) = eax; edi += ecx * _st; }
    ecx = 0; /* rep stosd */
    ecx = edx;
    ecx = ecx & 3;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    if (!g_df) { memset((void*)XBOX_PTR(edi), (uint8_t)eax, ecx); edi += ecx; }
    else { uint32_t _i; for (_i = 0; _i < ecx; _i++) MEM8(edi - _i) = LO8(eax); edi -= ecx; }
    ecx = 0; /* rep stosb */
    eax = MEM32(ebp);
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(MEM16(eax + 4)) & 0xFFFFu; _fb = (uint32_t)(LO16(edx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(eax + 4), LO16(edx) (16-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_000960B0; /* jbe: below or equal (unsigned <=) */

loc_00096019: ;
    /* nop */

loc_00096020: ;
    RECOMP_BACKEDGE();
    edi = MEM32(esp + 0x10);
    ecx = ZX16(LO16(edx));
    eax = ecx;
    _fa = ((int64_t)(int32_t)(ecx) * (int64_t)(int32_t)(0x58) != (int64_t)(int32_t)((uint32_t)(ecx) * (uint32_t)(0x58))); /* imul: CF = OF = the product did not fit */
    ecx = (uint32_t)((int32_t)ecx * (int32_t)0x58);
    _fb = (uint32_t)(ebx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + ebx;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = eax << 6;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + edi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = eax;
    ebp = MEM32(edi);
    ebx = ecx;
    MEM32(ebx) = ebp;
    ebp = MEM32(edi + 4);
    MEM32(ebx + 4) = ebp;
    edi = MEM32(edi + 8);
    MEM32(ebx + 8) = edi;
    edi = eax + 0xC;
    ebp = MEM32(edi);
    ebx = ecx + 0xC;
    MEM32(ebx) = ebp;
    ebp = MEM32(edi + 4);
    MEM32(ebx + 4) = ebp;
    edi = MEM32(edi + 8);
    MEM32(ebx + 8) = edi;
    edi = MEM32(eax + 0x18);
    MEM32(ecx + 0x18) = edi;
    edi = MEM32(eax + 0x1C);
    MEM32(ecx + 0x1C) = edi;
    edi = MEM32(eax + 0x20);
    MEM32(ecx + 0x20) = edi;
    edi = MEM32(eax + 0x24);
    MEM32(ecx + 0x24) = edi;
    edi = MEM32(eax + 0x28);
    ebx = MEM32(esp + 0x30);
    MEM32(ecx + 0x28) = edi;
    edi = MEM32(eax + 0x2C);
    MEM32(ecx + 0x2C) = edi;
    edi = MEM32(eax + 0x30);
    MEM32(ecx + 0x30) = edi;
    edi = MEM32(eax + 0x34);
    MEM32(ecx + 0x34) = edi;
    edi = MEM32(eax + 0x38);
    MEM32(ecx + 0x38) = edi;
    eax = MEM32(eax + 0x3C);
    MEM32(ecx + 0x3C) = eax;
    ecx = MEM32(esp + 0x50);
    eax = MEM32(ecx);
    edx++;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO16(edx)) & 0xFFFFu; _fb = (uint32_t)(MEM16(eax + 4)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edx), MEM16(eax + 4) (16-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00096020; /* jb: below (unsigned <) */

loc_000960AE: ;
    ebp = ecx;

loc_000960B0: ;
    MEM16(esi) = MEM16(esi) - 1;
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esi), 0 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000960C9; /* jne: not equal / not zero */

loc_000960B9: ;
    ebx = esi;
    PUSH32(esp, 0x000960C0u); RECOMP_ABI_CALL_POP(0x000C66A0u, sub_000C66A0, 0u); /* call 0x000C66A0 */

loc_000960C0: ;
    PUSH32(esp, 0x000960C5u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_000960C5: ;
    ebx = MEM32(esp + 0x30);

loc_000960C9: ;
    ecx = MEM32(esp + 0xA4);
    eax = MEM32(ecx + 0x28);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000960EE; /* je: equal / zero */

loc_000960D7: ;
    SET_LO8(edx, MEM8(eax + 2));
    SET_LO8(edx, ~LO8(edx));
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000960E6; /* je: equal / zero */

loc_000960E1: ;
    edi = MEM32(eax + 8);
    goto loc_000960F5;

loc_000960E6: ;
    ecx = MEM32(eax + 8);
    edi = MEM32(ecx + 4);
    goto loc_000960F5;

loc_000960EE: ;
    edi = MEM32(esp + 0x88);

loc_000960F5: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00096102; /* je: equal / zero */

loc_000960F9: ;
    edx = MEM32(eax + 4);
    MEM32(esp + 0x2C) = edx;
    goto loc_0009610D;

loc_00096102: ;
    eax = MEM32(ebp);
    ecx = ZX16(MEM16(eax + 4));
    MEM32(esp + 0x2C) = ecx;

loc_0009610D: ;
    eax = MEM32(esp + 0x2C);
    ebp = 0; /* xor self */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_0009653D; /* jbe: below or equal (unsigned <=) */

loc_0009611B: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    /* nop */

loc_00096120: ;
    RECOMP_BACKEDGE();
    edx = MEM32(esp + 0xA4);
    ecx = MEM32(edx + 0x28);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009613E; /* je: equal / zero */

loc_0009612E: ;
    SET_LO16(ecx, MEM16(edi + eax * 2));
    SET_LO16(edx, MEM16(edi + eax * 2 + 2));
    SET_LO16(eax, MEM16(edi + eax * 2 + 4));
    goto loc_00096146;

loc_0009613E: ;
    eax = ebp + 2;
    ecx = ebp;
    edx = eax + -1;

loc_00096146: ;
    ecx = ZX16(LO16(ecx));
    edx = ZX16(LO16(edx));
    _fa = ((int64_t)(int32_t)(ecx) * (int64_t)(int32_t)(0x58) != (int64_t)(int32_t)((uint32_t)(ecx) * (uint32_t)(0x58))); /* imul: CF = OF = the product did not fit */
    ecx = (uint32_t)((int32_t)ecx * (int32_t)0x58);
    fp_push(MEMF(ecx + ebx)); /* fld float */
    _fa = ((int64_t)(int32_t)(edx) * (int64_t)(int32_t)(0x58) != (int64_t)(int32_t)((uint32_t)(edx) * (uint32_t)(0x58))); /* imul: CF = OF = the product did not fit */
    edx = (uint32_t)((int32_t)edx * (int32_t)0x58);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edx + ebx)); /* fsub dword ptr [edx + ebx] */
    _fb = (uint32_t)(ebx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + ebx;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(ebx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + ebx;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = ZX16(LO16(eax));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0x58) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0x58))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)0x58);
    esi = eax + ebx;
    fp_top() = fabs(fp_top()); /* fabs */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMD(0x20E260)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp qword ptr [0x20e260] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_000961A2; /* jp: parity */

loc_00096174: ;
    fp_push(MEMF(ecx + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edx + 4)); /* fsub dword ptr [edx + 4] */
    fp_top() = fabs(fp_top()); /* fabs */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMD(0x20E260)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp qword ptr [0x20e260] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_000961A2; /* jp: parity */

loc_00096189: ;
    fp_push(MEMF(ecx + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edx + 8)); /* fsub dword ptr [edx + 8] */
    fp_top() = fabs(fp_top()); /* fabs */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMD(0x20E260)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp qword ptr [0x20e260] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if ((!RECOMP_PARITY8((_fa) & (_fb)))) goto loc_0009652B; /* jnp: not parity */

loc_000961A2: ;
    fp_push(MEMF(edx)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi)); /* fsub dword ptr [esi] */
    fp_top() = fabs(fp_top()); /* fabs */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMD(0x20E260)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp qword ptr [0x20e260] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_000961E3; /* jp: parity */

loc_000961B5: ;
    fp_push(MEMF(edx + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 4)); /* fsub dword ptr [esi + 4] */
    fp_top() = fabs(fp_top()); /* fabs */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMD(0x20E260)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp qword ptr [0x20e260] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_000961E3; /* jp: parity */

loc_000961CA: ;
    fp_push(MEMF(edx + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 8)); /* fsub dword ptr [esi + 8] */
    fp_top() = fabs(fp_top()); /* fabs */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMD(0x20E260)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp qword ptr [0x20e260] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if ((!RECOMP_PARITY8((_fa) & (_fb)))) goto loc_0009652B; /* jnp: not parity */

loc_000961E3: ;
    fp_push(MEMF(esi)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx)); /* fsub dword ptr [ecx] */
    MEMF(esp + 0x10) = (float)fp_top(); /* fst */
    fp_top() = fabs(fp_top()); /* fabs */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMD(0x20E260)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp qword ptr [0x20e260] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_00096228; /* jp: parity */

loc_000961FA: ;
    fp_push(MEMF(esi + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 4)); /* fsub dword ptr [ecx + 4] */
    fp_top() = fabs(fp_top()); /* fabs */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMD(0x20E260)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp qword ptr [0x20e260] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_00096228; /* jp: parity */

loc_0009620F: ;
    fp_push(MEMF(esi + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 8)); /* fsub dword ptr [ecx + 8] */
    fp_top() = fabs(fp_top()); /* fabs */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMD(0x20E260)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp qword ptr [0x20e260] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if ((!RECOMP_PARITY8((_fa) & (_fb)))) goto loc_0009652B; /* jnp: not parity */

loc_00096228: ;
    fp_push(MEMF(edx)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx)); /* fsub dword ptr [ecx] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edx + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 0x20)); /* fsub dword ptr [ecx + 0x20] */
    MEMF(esp + 0x24) = (float)fp_top(); /* fst */
    fp_push(MEMF(edx + 0x24)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 0x24)); /* fsub dword ptr [ecx + 0x24] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_push(MEMF(esi + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 0x20)); /* fsub dword ptr [ecx + 0x20] */
    MEMF(esp + 0x10) = (float)fp_top(); /* fst */
    fp_push(MEMF(esi + 0x24)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 0x24)); /* fsub dword ptr [ecx + 0x24] */
    MEMF(esp + 0x34) = (float)fp_top(); /* fst */
    fp_push(MEMF(esp + 0x24)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 5) & 7]); /* fmul st(5) */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp + 0x54) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 3) & 7]; g_fp_stack[(g_fp_top + 3) & 7] = _t; } /* fxch st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 3) & 7]; g_fp_stack[(g_fp_top + 3) & 7] = _t; } /* fxch st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    g_fp_stack[(g_fp_top + 3) & 7] = RECOMP_FP_PC(g_fp_stack[(g_fp_top + 3) & 7] - fp_top()); fp_pop(); /* fsubp st(3) */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    MEMF(esp + 0x58) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_push(MEMF(esp + 0x24)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    fp_st1() = fp_top(); fp_pop(); /* fstp st(1) */
    fp_push(MEMF(esp + 0x54)); /* fld float */
    fp_top() = fabs(fp_top()); /* fabs */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMD(0x20E260)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp qword ptr [0x20e260] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_000962BD; /* jne: not equal / not zero */

loc_0009629F: ;
    fp_push(MEMF(0x20DF98)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esp + 0x54)); /* fdiv dword ptr [esp + 0x54] */
    fp_push(MEMF(esp + 0x58)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = -fp_top(); /* fchs */
    MEMF(esp + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = -fp_top(); /* fchs */
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */

loc_000962BD: ;
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(edx + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 4)); /* fsub dword ptr [ecx + 4] */
    MEMF(esp + 0x60) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x60);
    MEM32(esp + 0x20) = eax;
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    MEMF(esp + 0x64) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x64);
    MEM32(esp + 0x24) = eax;
    MEMF(esp + 0x68) = (float)fp_top(); /* fst */
    eax = MEM32(esp + 0x68);
    fp_push(MEMF(esi + 4)); /* fld float */
    MEM32(esp + 0x28) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 4)); /* fsub dword ptr [ecx + 4] */
    eax = MEM32(esp + 0x10);
    MEM32(esp + 0x80) = eax;
    eax = MEM32(esp + 0x34);
    MEMF(esp + 0x7C) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x84) = eax;
    eax = MEM32(esp + 0x7C);
    MEM32(esp + 0x14) = eax;
    eax = MEM32(esp + 0x80);
    MEM32(esp + 0x18) = eax;
    eax = MEM32(esp + 0x84);
    MEM32(esp + 0x1C) = eax;
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x28)); /* fmul dword ptr [esp + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x14)); /* fmul dword ptr [esp + 0x14] */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp + 0x58) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_push(MEMF(esp + 0x24)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x14)); /* fmul dword ptr [esp + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp + 0x5C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = fabs(fp_top()); /* fabs */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMD(0x20E260)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp qword ptr [0x20e260] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00096396; /* jne: not equal / not zero */

loc_00096378: ;
    fp_top() = RECOMP_FP_PC(MEMF(0x20DF98) / fp_top()); /* fdivr dword ptr [0x20df98] */
    fp_push(MEMF(esp + 0x58)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = -fp_top(); /* fchs */
    MEMF(esp + 0x48) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x5C)); /* fmul dword ptr [esp + 0x5c] */
    fp_top() = -fp_top(); /* fchs */
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_00096398;

loc_00096396: ;
    fp_pop(); /* fstp st(0) */

loc_00096398: ;
    fp_push(MEMF(edx + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 8)); /* fsub dword ptr [ecx + 8] */
    MEMF(esp + 0x70) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x70);
    MEM32(esp + 0x20) = eax;
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    MEMF(esp + 0x74) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x74);
    MEM32(esp + 0x24) = eax;
    MEMF(esp + 0x78) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x78);
    fp_push(MEMF(esi + 8)); /* fld float */
    MEM32(esp + 0x28) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 8)); /* fsub dword ptr [ecx + 8] */
    eax = MEM32(esp + 0x10);
    MEM32(esp + 0x94) = eax;
    eax = MEM32(esp + 0x34);
    MEMF(esp + 0x90) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x98) = eax;
    eax = MEM32(esp + 0x90);
    MEM32(esp + 0x14) = eax;
    eax = MEM32(esp + 0x94);
    MEM32(esp + 0x18) = eax;
    eax = MEM32(esp + 0x98);
    MEM32(esp + 0x1C) = eax;
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x28)); /* fmul dword ptr [esp + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x14)); /* fmul dword ptr [esp + 0x14] */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp + 0x58) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_push(MEMF(esp + 0x24)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x14)); /* fmul dword ptr [esp + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp + 0x5C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = fabs(fp_top()); /* fabs */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMD(0x20E260)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp qword ptr [0x20e260] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00096475; /* jne: not equal / not zero */

loc_00096457: ;
    fp_top() = RECOMP_FP_PC(MEMF(0x20DF98) / fp_top()); /* fdivr dword ptr [0x20df98] */
    fp_push(MEMF(esp + 0x58)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = -fp_top(); /* fchs */
    MEMF(esp + 0x4C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x5C)); /* fmul dword ptr [esp + 0x5c] */
    fp_top() = -fp_top(); /* fchs */
    MEMF(esp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_00096477;

loc_00096475: ;
    fp_pop(); /* fstp st(0) */

loc_00096477: ;
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 0x40)); /* fadd dword ptr [ecx + 0x40] */
    MEMF(ecx + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x48)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 0x44)); /* fadd dword ptr [ecx + 0x44] */
    MEMF(ecx + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x4C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 0x48)); /* fadd dword ptr [ecx + 0x48] */
    MEMF(ecx + 0x48) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edx + 0x40)); /* fadd dword ptr [edx + 0x40] */
    MEMF(edx + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x48)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edx + 0x44)); /* fadd dword ptr [edx + 0x44] */
    MEMF(edx + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x4C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edx + 0x48)); /* fadd dword ptr [edx + 0x48] */
    MEMF(edx + 0x48) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x40)); /* fadd dword ptr [esi + 0x40] */
    MEMF(esi + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x48)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x44)); /* fadd dword ptr [esi + 0x44] */
    MEMF(esi + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x4C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x48)); /* fadd dword ptr [esi + 0x48] */
    MEMF(esi + 0x48) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x38)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 0x4C)); /* fadd dword ptr [ecx + 0x4c] */
    MEMF(ecx + 0x4C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 0x50)); /* fadd dword ptr [ecx + 0x50] */
    MEMF(ecx + 0x50) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 0x54)); /* fadd dword ptr [ecx + 0x54] */
    MEMF(ecx + 0x54) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x38)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edx + 0x4C)); /* fadd dword ptr [edx + 0x4c] */
    MEMF(edx + 0x4C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edx + 0x50)); /* fadd dword ptr [edx + 0x50] */
    MEMF(edx + 0x50) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edx + 0x54)); /* fadd dword ptr [edx + 0x54] */
    MEMF(edx + 0x54) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x38)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x4C)); /* fadd dword ptr [esi + 0x4c] */
    MEMF(esi + 0x4C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x50)); /* fadd dword ptr [esi + 0x50] */
    MEMF(esi + 0x50) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x54)); /* fadd dword ptr [esi + 0x54] */
    MEMF(esi + 0x54) = (float)fp_top(); fp_pop(); /* fstp */

loc_0009652B: ;
    ecx = MEM32(esp + 0x2C);
    _fb = (uint32_t)(3) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebp = ebp + 3;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = ZX16(LO16(ebp));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00096120; /* jb: below (unsigned <) */

loc_0009653D: ;
    ecx = MEM32(esp + 0x50);
    edx = MEM32(ecx);
    ebp = 0; /* xor self */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(MEM16(edx + 4)) & 0xFFFFu; _fb = (uint32_t)(LO16(ebp)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(edx + 4), LO16(ebp) (16-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_000967B7; /* jbe: below or equal (unsigned <=) */

loc_0009654F: ;
    /* nop */

loc_00096550: ;
    RECOMP_BACKEDGE();
    ecx = MEM32(esp + 0x30);
    eax = ZX16(LO16(ebp));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0x58) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0x58))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)0x58);
    ebx = eax + ecx;
    edi = ebx + 0x40;
    ecx = edi;
    PUSH32(esp, 0x00096567u); RECOMP_ABI_CALL_POP(0x00021640u, sub_00021640, 0u); /* call 0x00021640 */

loc_00096567: ;
    fp_top() = RECOMP_FP_PC(MEMF(0x20DF98) / fp_top()); /* fdivr dword ptr [0x20df98] */
    edx = edi;
    esi = ebx + 0x4C;
    fp_top() = RECOMP_FP_PC(sqrt(fp_top())); /* fsqrt */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi)); /* fmul dword ptr [edi] */
    MEMF(esp + 0x90) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x90);
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 4)); /* fmul dword ptr [edi + 4] */
    MEMF(esp + 0x94) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x94);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 8)); /* fmul dword ptr [edi + 8] */
    MEM32(edx) = eax;
    MEM32(edx + 4) = ecx;
    ecx = esi;
    MEMF(esp + 0x98) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x98);
    MEM32(edx + 8) = eax;
    PUSH32(esp, 0x000965B9u); RECOMP_ABI_CALL_POP(0x00021640u, sub_00021640, 0u); /* call 0x00021640 */

loc_000965B9: ;
    fp_top() = RECOMP_FP_PC(MEMF(0x20DF98) / fp_top()); /* fdivr dword ptr [0x20df98] */
    ecx = esi;
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + 0xC;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    fp_top() = RECOMP_FP_PC(sqrt(fp_top())); /* fsqrt */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi)); /* fmul dword ptr [esi] */
    MEMF(esp + 0x70) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x70);
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 4)); /* fmul dword ptr [esi + 4] */
    MEMF(esp + 0x74) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x74);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 8)); /* fmul dword ptr [esi + 8] */
    MEM32(ecx) = edx;
    MEM32(ecx + 4) = eax;
    MEMF(esp + 0x78) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x78);
    MEM32(ecx + 8) = edx;
    ecx = ebx;
    PUSH32(esp, 0x000965F9u); RECOMP_ABI_CALL_POP(0x00021640u, sub_00021640, 0u); /* call 0x00021640 */

loc_000965F9: ;
    fp_top() = RECOMP_FP_PC(MEMF(0x20DF98) / fp_top()); /* fdivr dword ptr [0x20df98] */
    eax = ebx;
    fp_top() = RECOMP_FP_PC(sqrt(fp_top())); /* fsqrt */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx)); /* fmul dword ptr [ebx] */
    MEMF(esp + 0x7C) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x7C);
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 4)); /* fmul dword ptr [ebx + 4] */
    MEMF(esp + 0x80) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x80);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 8)); /* fmul dword ptr [ebx + 8] */
    MEM32(eax) = ecx;
    MEM32(eax + 4) = edx;
    MEMF(esp + 0x84) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x84);
    MEM32(eax + 8) = ecx;
    fp_push(MEMF(esi)); /* fld float */
    edx = MEM32(ebx);
    fp_push(MEMF(esi + 4)); /* fld float */
    eax = MEM32(ebx + 4);
    fp_push(MEMF(esi + 8)); /* fld float */
    ecx = MEM32(ebx + 8);
    MEM32(esp + 0x14) = edx;
    edx = MEM32(edi);
    MEM32(esp + 0x18) = eax;
    eax = MEM32(edi + 4);
    MEM32(esp + 0x1C) = ecx;
    ecx = MEM32(edi + 8);
    MEM32(esp + 0x60) = edx;
    MEM32(esp + 0x64) = eax;
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    MEM32(esp + 0x68) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi)); /* fmul dword ptr [edi] */
    ecx = 0x80000000u;
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 8)); /* fmul dword ptr [edi + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 4)); /* fmul dword ptr [edi + 4] */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi)); /* fmul dword ptr [edi] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 8)); /* fmul dword ptr [edi + 8] */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 4)); /* fmul dword ptr [edi + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esi) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    MEMF(esi + 4) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(esi + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi)); /* fmul dword ptr [esi] */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 8)); /* fmul dword ptr [esi + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 4)); /* fmul dword ptr [esi + 4] */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi)); /* fmul dword ptr [esi] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 8)); /* fmul dword ptr [esi + 8] */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 4)); /* fmul dword ptr [esi + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(edi) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    MEMF(edi + 4) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(edi + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 8)); /* fmul dword ptr [esi + 8] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 4)); /* fmul dword ptr [esi + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi)); /* fmul dword ptr [esi] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df5c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_00096740; /* jp: parity */

loc_000966FD: ;
    edx = MEM32(esi + 8);
    eax = edx;
    eax = eax ^ ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esp + 0x6C) = edx;
    edx = MEM32(esi);
    MEM32(esp + 0x6C) = eax;
    eax = MEM32(esi + 4);
    MEM32(esp + 0x2C) = eax;
    ebx = eax;
    ebx = ebx ^ ecx;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    eax = edx;
    MEM32(esp + 0x8C) = edx;
    eax = eax ^ ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edx = ebx;
    MEM32(esi) = eax;
    MEM32(esp + 0x3C) = edx;
    edx = MEM32(esp + 0x6C);
    eax = ebx;
    MEM32(esi + 4) = eax;
    MEM32(esp + 0x2C) = ebx;
    MEM32(esp + 0x40) = edx;
    MEM32(esi + 8) = edx;

loc_00096740: ;
    fp_push(MEMF(esp + 0x68)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 8)); /* fmul dword ptr [edi + 8] */
    fp_push(MEMF(esp + 0x64)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 4)); /* fmul dword ptr [edi + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x60)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi)); /* fmul dword ptr [edi] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df5c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_000967A6; /* jp: parity */

loc_00096765: ;
    eax = MEM32(edi + 8);
    edx = MEM32(edi + 4);
    MEM32(esp + 0x10) = eax;
    ebx = eax;
    eax = MEM32(edi);
    ebx = ebx ^ ecx;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esi = edx;
    esi = esi ^ ecx;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esp + 0x88) = eax;
    eax = eax ^ ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ecx = esi;
    MEM32(edi) = eax;
    MEM32(esp + 0x34) = edx;
    MEM32(esp + 0x48) = ecx;
    eax = esi;
    edx = ebx;
    ecx = ebx;
    MEM32(edi + 4) = eax;
    MEM32(esp + 0x10) = ebx;
    MEM32(esp + 0x34) = esi;
    MEM32(esp + 0x4C) = edx;
    MEM32(edi + 8) = ecx;

loc_000967A6: ;
    edx = MEM32(esp + 0x50);
    eax = MEM32(edx);
    ebp++;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO16(ebp)) & 0xFFFFu; _fb = (uint32_t)(MEM16(eax + 4)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ebp), MEM16(eax + 4) (16-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00096550; /* jb: below (unsigned <) */

loc_000967B7: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);

loc_000967BA: ;
    ecx = MEM32(esp + 0x90);
    POP32(esp, ebp);
    PUSH32(esp, 0x000967C7u); RECOMP_ABI_CALL_POP(0x0014257Bu, sub_0014257B, 0u); /* call 0x0014257B */

loc_000967C7: ;
    _fb = (uint32_t)(0x90) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x90;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000967D0
 * Original: 0x000967D0 - 0x0009738C (3004 bytes, 847 insns)
 * Category: game_render
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000967D0(void)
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

loc_000967D0: ;
    _fb = (uint32_t)(0xA0) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0xA0;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x2264B0);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0xA8);
    MEM32(esp + 0xA0) = eax;
    eax = MEM32(ebp + 4);
    ecx = eax;
    ecx = ecx >> 15;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00097376; /* jne: not equal / not zero */

loc_000967FB: ;
    PUSH32(esp, ebx);
    eax = eax | 0x8000;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    PUSH32(esp, esi);
    MEM32(ebp + 4) = eax;
    PUSH32(esp, edi);
    SET_LO8(edx, 2);
    SET_LO8(ecx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    eax = esp + 0xA0;
    MEM32(esp + 0xA0) = 0;
    MEM8(esp + 0xA4) = 0xFF;
    MEM32(esp + 0xA8) = 0x8300007;
    PUSH32(esp, 0x00096834u); RECOMP_ABI_CALL_POP(0x000C0200u, sub_000C0200, 0u); /* call 0x000C0200 */

loc_00096834: ;
    SET_LO8(edx, 2);
    SET_LO8(ecx, 1);
    eax = esp + 0xA0;
    PUSH32(esp, 0x00096844u); RECOMP_ABI_CALL_POP(0x000C0200u, sub_000C0200, 0u); /* call 0x000C0200 */

loc_00096844: ;
    SET_LO8(edx, 2);
    SET_LO8(ecx, LO8(edx));
    eax = esp + 0xA0;
    PUSH32(esp, 0x00096854u); RECOMP_ABI_CALL_POP(0x000C0200u, sub_000C0200, 0u); /* call 0x000C0200 */

loc_00096854: ;
    esi = MEM32(ebp + 0x24);
    edx = ZX16(MEM16(esi + 4));
    ecx = MEM32(esp + 0xA8);
    _fb = (uint32_t)(0x24) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebp = ebp + 0x24;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, edx);
    ecx = ecx | 0x4000000;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    PUSH32(esp, ebp);
    eax = esp + 0xA8;
    MEM32(esp + 0xB0) = ecx;
    MEM32(esp + 0x7C) = ebp;
    MEM32(esp + 0x44) = esi;
    PUSH32(esp, 0x00096888u); RECOMP_ABI_CALL_POP(0x00099BB0u, sub_00099BB0, 8u); /* call 0x00099BB0 */

loc_00096888: ;
    eax = MEM32(ebp);
    MEM16(eax) = MEM16(eax) + 1;
    _fa = (uint32_t)(MEM16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    ebx = MEM32(ebp);
    SET_LO8(eax, MEM8(ebx + 2));
    SET_LO8(eax, ~LO8(eax));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000968A3; /* je: equal / zero */

loc_0009689A: ;
    ecx = MEM32(ebx + 0x14);
    MEM32(esp + 0x28) = ecx;
    goto loc_000968BE;

loc_000968A3: ;
    edi = ebx + 8;
    PUSH32(esp, 0x000968ABu); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_000968AB: ;
    PUSH32(esp, 0x000968B0u); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_000968B0: ;
    edi = MEM32(ebx + 0x14);
    PUSH32(esp, 0);
    PUSH32(esp, 0x000968BAu); RECOMP_ABI_CALL_POP(0x001B6440u, sub_001B6440, 4u); /* call 0x001B6440 */

loc_000968BA: ;
    MEM32(esp + 0x28) = eax;

loc_000968BE: ;
    SET_LO8(edx, MEM8(esi + 2));
    SET_LO8(edx, ~LO8(edx));
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000968CD; /* je: equal / zero */

loc_000968C8: ;
    eax = MEM32(esi + 0x14);
    goto loc_000968E4;

loc_000968CD: ;
    edi = esi + 8;
    PUSH32(esp, 0x000968D5u); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_000968D5: ;
    PUSH32(esp, 0x000968DAu); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_000968DA: ;
    edi = MEM32(esi + 0x14);
    PUSH32(esp, 0);
    PUSH32(esp, 0x000968E4u); RECOMP_ABI_CALL_POP(0x001B6440u, sub_001B6440, 4u); /* call 0x001B6440 */

loc_000968E4: ;
    ecx = MEM32(ebp);
    edi = MEM32(esp + 0x28);
    MEM32(esp + 0x30) = eax;
    eax = ZX16(MEM16(ecx + 4));
    ecx = eax + eax * 4;
    ecx = ecx << 3;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = ecx;
    ecx = ecx >> 2;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    { uint32_t _i; int32_t _st = RECOMP_DF_STEP(4); for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*_st) = eax; edi += ecx * _st; }
    ecx = 0; /* rep stosd */
    ecx = edx;
    ecx = ecx & 3;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    if (!g_df) { memset((void*)XBOX_PTR(edi), (uint8_t)eax, ecx); edi += ecx; }
    else { uint32_t _i; for (_i = 0; _i < ecx; _i++) MEM8(edi - _i) = LO8(eax); edi -= ecx; }
    ecx = 0; /* rep stosb */
    eax = MEM32(ebp);
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(MEM16(eax + 4)) & 0xFFFFu; _fb = (uint32_t)(LO16(edx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(eax + 4), LO16(edx) (16-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_0009696C; /* jbe: below or equal (unsigned <=) */

loc_00096914: ;
    RECOMP_BACKEDGE();
    esi = MEM32(esp + 0x30);
    ecx = ZX16(LO16(edx));
    eax = ecx;
    eax = eax << 5;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esi = MEM32(esp + 0x28);
    ecx = ecx + ecx * 4;
    ecx = esi + ecx * 8;
    esi = eax;
    ebx = MEM32(esi);
    edi = ecx;
    MEM32(edi) = ebx;
    ebx = MEM32(esi + 4);
    MEM32(edi + 4) = ebx;
    esi = MEM32(esi + 8);
    MEM32(edi + 8) = esi;
    esi = MEM32(eax + 0xC);
    MEM32(ecx + 0xC) = esi;
    esi = MEM32(eax + 0x10);
    MEM32(ecx + 0x10) = esi;
    esi = MEM32(eax + 0x14);
    MEM32(ecx + 0x14) = esi;
    esi = MEM32(eax + 0x18);
    MEM32(ecx + 0x18) = esi;
    eax = MEM32(eax + 0x1C);
    MEM32(ecx + 0x1C) = eax;
    ecx = MEM32(ebp);
    edx++;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO16(edx)) & 0xFFFFu; _fb = (uint32_t)(MEM16(ecx + 4)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edx), MEM16(ecx + 4) (16-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00096914; /* jb: below (unsigned <) */

loc_00096968: ;
    esi = MEM32(esp + 0x3C);

loc_0009696C: ;
    MEM16(esi) = MEM16(esi) - 1;
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esi), 0 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00096981; /* jne: not equal / not zero */

loc_00096975: ;
    ebx = esi;
    PUSH32(esp, 0x0009697Cu); RECOMP_ABI_CALL_POP(0x000C66A0u, sub_000C66A0, 0u); /* call 0x000C66A0 */

loc_0009697C: ;
    PUSH32(esp, 0x00096981u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00096981: ;
    edx = MEM32(ebp);
    eax = ZX16(MEM16(edx + 4));
    eax = eax + eax * 2;
    eax = eax << 2;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, eax);
    PUSH32(esp, 0x00096994u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_00096994: ;
    ebx = MEM32(esp + 0x78);
    ecx = MEM32(ebx);
    ebp = eax;
    eax = ZX16(MEM16(ecx + 4));
    edx = eax + eax * 2;
    edx = edx << 2;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, edx);
    PUSH32(esp, 0x000969ACu); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_000969AC: ;
    esi = eax;
    eax = MEM32(ebx);
    eax = ZX16(MEM16(eax + 4));
    ecx = eax + eax * 2;
    ecx = ecx << 2;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = ecx;
    ecx = ecx >> 2;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edi = ebp;
    { uint32_t _i; int32_t _st = RECOMP_DF_STEP(4); for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*_st) = eax; edi += ecx * _st; }
    ecx = 0; /* rep stosd */
    ecx = edx;
    ecx = ecx & 3;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    if (!g_df) { memset((void*)XBOX_PTR(edi), (uint8_t)eax, ecx); edi += ecx; }
    else { uint32_t _i; for (_i = 0; _i < ecx; _i++) MEM8(edi - _i) = LO8(eax); edi -= ecx; }
    ecx = 0; /* rep stosb */
    eax = MEM32(ebx);
    eax = ZX16(MEM16(eax + 4));
    ecx = eax + eax * 2;
    ecx = ecx << 2;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = ecx;
    ecx = ecx >> 2;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edi = esi;
    { uint32_t _i; int32_t _st = RECOMP_DF_STEP(4); for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*_st) = eax; edi += ecx * _st; }
    ecx = 0; /* rep stosd */
    ecx = edx;
    ecx = ecx & 3;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    if (!g_df) { memset((void*)XBOX_PTR(edi), (uint8_t)eax, ecx); edi += ecx; }
    else { uint32_t _i; for (_i = 0; _i < ecx; _i++) MEM8(edi - _i) = LO8(eax); edi -= ecx; }
    ecx = 0; /* rep stosb */
    eax = MEM32(esp + 0xBC);
    eax = MEM32(eax + 0x28);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00096A1A; /* je: equal / zero */

loc_000969FB: ;
    SET_LO8(ecx, MEM8(eax + 2));
    SET_LO8(ecx, ~LO8(ecx));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00096A0E; /* je: equal / zero */

loc_00096A05: ;
    edi = MEM32(eax + 8);
    MEM32(esp + 0x30) = edi;
    goto loc_00096A1E;

loc_00096A0E: ;
    edx = MEM32(eax + 8);
    edi = MEM32(edx + 4);
    MEM32(esp + 0x30) = edi;
    goto loc_00096A1E;

loc_00096A1A: ;
    edi = MEM32(esp + 0x30);

loc_00096A1E: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00096A27; /* je: equal / zero */

loc_00096A22: ;
    eax = MEM32(eax + 4);
    goto loc_00096A2D;

loc_00096A27: ;
    eax = MEM32(ebx);
    eax = ZX16(MEM16(eax + 4));

loc_00096A2D: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(esp + 0x3C) = eax;
    MEM32(esp + 0x34) = ecx;
    if (CMP_BE(_fa, _fb)) goto loc_00096FA5; /* jbe: below or equal (unsigned <=) */

loc_00096A3F: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    goto loc_00096A50;

loc_00096A43: ;
    RECOMP_BACKEDGE();
    edi = MEM32(esp + 0x30);
    goto loc_00096A50;

    /* nop */

loc_00096A50: ;
    edx = MEM32(esp + 0xB4);
    ebx = MEM32(edx + 0x28);
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00096A6E; /* je: equal / zero */

loc_00096A5E: ;
    SET_LO16(ecx, MEM16(edi + eax * 2));
    SET_LO16(edx, MEM16(edi + eax * 2 + 2));
    SET_LO16(edi, MEM16(edi + eax * 2 + 4));
    goto loc_00096A74;

loc_00096A6E: ;
    edi = ecx + 2;
    edx = edi + -1;

loc_00096A74: ;
    eax = MEM32(esp + 0x28);
    ecx = ZX16(LO16(ecx));
    ebx = ecx + ecx * 4;
    ebx = eax + ebx * 8;
    MEM32(esp + 0x1C) = ebx;
    edx = ZX16(LO16(edx));
    ebx = edx + edx * 4;
    ebx = eax + ebx * 8;
    edi = ZX16(LO16(edi));
    MEM32(esp + 0x24) = ebx;
    ebx = edi + edi * 4;
    eax = eax + ebx * 8;
    ebx = MEM32(esp + 0x1C);
    MEM32(esp + 0x2C) = eax;
    eax = MEM32(esp + 0x24);
    fp_push(MEMF(ebx)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax)); /* fsub dword ptr [eax] */
    fp_top() = fabs(fp_top()); /* fabs */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMD(0x20E260)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp qword ptr [0x20e260] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_00096AF0; /* jp: parity */

loc_00096ABA: ;
    eax = MEM32(esp + 0x24);
    fp_push(MEMF(ebx + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 4)); /* fsub dword ptr [eax + 4] */
    fp_top() = fabs(fp_top()); /* fabs */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMD(0x20E260)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp qword ptr [0x20e260] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_00096AF0; /* jp: parity */

loc_00096AD3: ;
    eax = MEM32(esp + 0x24);
    fp_push(MEMF(ebx + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 8)); /* fsub dword ptr [eax + 8] */
    fp_top() = fabs(fp_top()); /* fabs */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMD(0x20E260)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp qword ptr [0x20e260] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if ((!RECOMP_PARITY8((_fa) & (_fb)))) goto loc_00096F87; /* jnp: not parity */

loc_00096AF0: ;
    eax = MEM32(esp + 0x24);
    fp_push(MEMF(eax)); /* fld float */
    eax = MEM32(esp + 0x2C);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax)); /* fsub dword ptr [eax] */
    fp_top() = fabs(fp_top()); /* fabs */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMD(0x20E260)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp qword ptr [0x20e260] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_00096B49; /* jp: parity */

loc_00096B0B: ;
    eax = MEM32(esp + 0x24);
    fp_push(MEMF(eax + 4)); /* fld float */
    eax = MEM32(esp + 0x2C);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 4)); /* fsub dword ptr [eax + 4] */
    fp_top() = fabs(fp_top()); /* fabs */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMD(0x20E260)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp qword ptr [0x20e260] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_00096B49; /* jp: parity */

loc_00096B28: ;
    eax = MEM32(esp + 0x24);
    fp_push(MEMF(eax + 8)); /* fld float */
    eax = MEM32(esp + 0x2C);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 8)); /* fsub dword ptr [eax + 8] */
    fp_top() = fabs(fp_top()); /* fabs */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMD(0x20E260)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp qword ptr [0x20e260] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if ((!RECOMP_PARITY8((_fa) & (_fb)))) goto loc_00096F87; /* jnp: not parity */

loc_00096B49: ;
    eax = MEM32(esp + 0x2C);
    fp_push(MEMF(eax)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx)); /* fsub dword ptr [ebx] */
    MEMF(esp + 0x4C) = (float)fp_top(); /* fst */
    fp_top() = fabs(fp_top()); /* fabs */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMD(0x20E260)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp qword ptr [0x20e260] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_00096B9A; /* jp: parity */

loc_00096B64: ;
    eax = MEM32(esp + 0x2C);
    fp_push(MEMF(eax + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 4)); /* fsub dword ptr [ebx + 4] */
    fp_top() = fabs(fp_top()); /* fabs */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMD(0x20E260)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp qword ptr [0x20e260] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_00096B9A; /* jp: parity */

loc_00096B7D: ;
    eax = MEM32(esp + 0x2C);
    fp_push(MEMF(eax + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 8)); /* fsub dword ptr [ebx + 8] */
    fp_top() = fabs(fp_top()); /* fabs */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMD(0x20E260)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp qword ptr [0x20e260] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if ((!RECOMP_PARITY8((_fa) & (_fb)))) goto loc_00096F87; /* jnp: not parity */

loc_00096B9A: ;
    eax = MEM32(esp + 0x24);
    fp_push(MEMF(eax)); /* fld float */
    eax = (uint32_t)(int32_t)SMEM16(ebx + 0x14);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx)); /* fsub dword ptr [ebx] */
    MEM32(esp + 0x1C) = eax;
    eax = MEM32(esp + 0x24);
    eax = (uint32_t)(int32_t)SMEM16(eax + 0x14);
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push((double)SMEM32(esp + 0x1C)); /* fild */
    MEM32(esp + 0x1C) = eax;
    eax = (uint32_t)(int32_t)SMEM16(ebx + 0x16);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E004)); /* fmul dword ptr [0x20e004] */
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push((double)SMEM32(esp + 0x1C)); /* fild */
    MEM32(esp + 0x1C) = eax;
    eax = MEM32(esp + 0x24);
    eax = (uint32_t)(int32_t)SMEM16(eax + 0x16);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E004)); /* fmul dword ptr [0x20e004] */
    MEM32(esp + 0x20) = eax;
    eax = MEM32(esp + 0x2C);
    eax = (uint32_t)(int32_t)SMEM16(eax + 0x14);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x38)); /* fsub dword ptr [esp + 0x38] */
    MEMF(esp + 0x14) = (float)fp_top(); /* fst */
    fp_push((double)SMEM32(esp + 0x1C)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E004)); /* fmul dword ptr [0x20e004] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push((double)SMEM32(esp + 0x20)); /* fild */
    MEM32(esp + 0x20) = eax;
    eax = MEM32(esp + 0x2C);
    eax = (uint32_t)(int32_t)SMEM16(eax + 0x16);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E004)); /* fmul dword ptr [0x20e004] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x1C)); /* fsub dword ptr [esp + 0x1c] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_push(MEMF(esp + 0x4C)); /* fld float */
    fp_push((double)SMEM32(esp + 0x20)); /* fild */
    MEM32(esp + 0x20) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E004)); /* fmul dword ptr [0x20e004] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x38)); /* fsub dword ptr [esp + 0x38] */
    MEMF(esp + 0x38) = (float)fp_top(); /* fst */
    fp_push((double)SMEM32(esp + 0x20)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E004)); /* fmul dword ptr [0x20e004] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x1C)); /* fsub dword ptr [esp + 0x1c] */
    MEMF(esp + 0x1C) = (float)fp_top(); /* fst */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 5) & 7]); /* fmul st(5) */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp + 0x50) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 3) & 7]; g_fp_stack[(g_fp_top + 3) & 7] = _t; } /* fxch st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 3) & 7]; g_fp_stack[(g_fp_top + 3) & 7] = _t; } /* fxch st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    g_fp_stack[(g_fp_top + 3) & 7] = RECOMP_FP_PC(g_fp_stack[(g_fp_top + 3) & 7] - fp_top()); fp_pop(); /* fsubp st(3) */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    MEMF(esp + 0x54) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    fp_st1() = fp_top(); fp_pop(); /* fstp st(1) */
    fp_push(MEMF(esp + 0x50)); /* fld float */
    fp_top() = fabs(fp_top()); /* fabs */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMD(0x20E260)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp qword ptr [0x20e260] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00096CB2; /* jne: not equal / not zero */

loc_00096C91: ;
    fp_push(MEMF(0x20DF98)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esp + 0x50)); /* fdiv dword ptr [esp + 0x50] */
    fp_push(MEMF(esp + 0x54)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = -fp_top(); /* fchs */
    MEMF(esp + 0x5C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = -fp_top(); /* fchs */
    MEMF(esp + 0xA0) = (float)fp_top(); fp_pop(); /* fstp */

loc_00096CB2: ;
    eax = MEM32(esp + 0x24);
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(eax + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 4)); /* fsub dword ptr [ebx + 4] */
    MEMF(esp + 0x68) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x68);
    MEM32(esp + 0x10) = eax;
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    MEMF(esp + 0x6C) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x6C);
    MEM32(esp + 0x14) = eax;
    MEMF(esp + 0x70) = (float)fp_top(); /* fst */
    eax = MEM32(esp + 0x70);
    MEM32(esp + 0x18) = eax;
    eax = MEM32(esp + 0x2C);
    fp_push(MEMF(eax + 4)); /* fld float */
    eax = MEM32(esp + 0x38);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 4)); /* fsub dword ptr [ebx + 4] */
    MEM32(esp + 0x7C) = eax;
    eax = MEM32(esp + 0x1C);
    MEM32(esp + 0x80) = eax;
    MEMF(esp + 0x78) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x78);
    MEM32(esp + 0x40) = eax;
    eax = MEM32(esp + 0x7C);
    MEM32(esp + 0x44) = eax;
    eax = MEM32(esp + 0x80);
    MEM32(esp + 0x48) = eax;
    fp_push(MEMF(esp + 0x48)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x14)); /* fmul dword ptr [esp + 0x14] */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x18)); /* fmul dword ptr [esp + 0x18] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x40)); /* fmul dword ptr [esp + 0x40] */
    fp_push(MEMF(esp + 0x48)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp + 0x54) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x40)); /* fmul dword ptr [esp + 0x40] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp + 0x58) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = fabs(fp_top()); /* fabs */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMD(0x20E260)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp qword ptr [0x20e260] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00096D90; /* jne: not equal / not zero */

loc_00096D6F: ;
    fp_top() = RECOMP_FP_PC(MEMF(0x20DF98) / fp_top()); /* fdivr dword ptr [0x20df98] */
    fp_push(MEMF(esp + 0x54)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = -fp_top(); /* fchs */
    MEMF(esp + 0x60) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x58)); /* fmul dword ptr [esp + 0x58] */
    fp_top() = -fp_top(); /* fchs */
    MEMF(esp + 0xA4) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_00096D92;

loc_00096D90: ;
    fp_pop(); /* fstp st(0) */

loc_00096D92: ;
    eax = MEM32(esp + 0x24);
    fp_push(MEMF(eax + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 8)); /* fsub dword ptr [ebx + 8] */
    MEMF(esp + 0x90) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x90);
    MEM32(esp + 0x10) = eax;
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    MEMF(esp + 0x94) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x94);
    MEM32(esp + 0x14) = eax;
    MEMF(esp + 0x98) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x98);
    MEM32(esp + 0x18) = eax;
    eax = MEM32(esp + 0x2C);
    fp_push(MEMF(eax + 8)); /* fld float */
    eax = MEM32(esp + 0x38);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 8)); /* fsub dword ptr [ebx + 8] */
    MEM32(esp + 0x88) = eax;
    eax = MEM32(esp + 0x1C);
    MEM32(esp + 0x8C) = eax;
    MEMF(esp + 0x84) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x84);
    MEM32(esp + 0x40) = eax;
    eax = MEM32(esp + 0x88);
    MEM32(esp + 0x44) = eax;
    eax = MEM32(esp + 0x8C);
    MEM32(esp + 0x48) = eax;
    fp_push(MEMF(esp + 0x48)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x14)); /* fmul dword ptr [esp + 0x14] */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x18)); /* fmul dword ptr [esp + 0x18] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x40)); /* fmul dword ptr [esp + 0x40] */
    fp_push(MEMF(esp + 0x48)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp + 0x54) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x40)); /* fmul dword ptr [esp + 0x40] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp + 0x58) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = fabs(fp_top()); /* fabs */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMD(0x20E260)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp qword ptr [0x20e260] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00096E8C; /* jne: not equal / not zero */

loc_00096E6B: ;
    fp_top() = RECOMP_FP_PC(MEMF(0x20DF98) / fp_top()); /* fdivr dword ptr [0x20df98] */
    fp_push(MEMF(esp + 0x54)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = -fp_top(); /* fchs */
    MEMF(esp + 0x64) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x58)); /* fmul dword ptr [esp + 0x58] */
    fp_top() = -fp_top(); /* fchs */
    MEMF(esp + 0xA8) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_00096E8E;

loc_00096E8C: ;
    fp_pop(); /* fstp st(0) */

loc_00096E8E: ;
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    eax = ecx + ecx * 2;
    eax = eax << 2;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + ebp)); /* fadd dword ptr [eax + ebp] */
    ecx = edx + edx * 2;
    ecx = ecx << 2;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = edi + edi * 2;
    MEMF(eax + ebp) = (float)fp_top(); fp_pop(); /* fstp */
    edx = edx << 2;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    fp_push(MEMF(esp + 0x60)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + ebp + 4)); /* fadd dword ptr [eax + ebp + 4] */
    MEMF(eax + ebp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x64)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + ebp + 8)); /* fadd dword ptr [eax + ebp + 8] */
    MEMF(eax + ebp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + ebp)); /* fadd dword ptr [ecx + ebp] */
    MEMF(ecx + ebp) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x60)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + ebp + 4)); /* fadd dword ptr [ecx + ebp + 4] */
    MEMF(ecx + ebp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x64)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + ebp + 8)); /* fadd dword ptr [ecx + ebp + 8] */
    MEMF(ecx + ebp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edx + ebp)); /* fadd dword ptr [edx + ebp] */
    MEMF(edx + ebp) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x60)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edx + ebp + 4)); /* fadd dword ptr [edx + ebp + 4] */
    MEMF(edx + ebp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x64)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edx + ebp + 8)); /* fadd dword ptr [edx + ebp + 8] */
    MEMF(edx + ebp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0xA0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + esi)); /* fadd dword ptr [eax + esi] */
    MEMF(eax + esi) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0xA4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + esi + 4)); /* fadd dword ptr [eax + esi + 4] */
    MEMF(eax + esi + 4) = (float)fp_top(); fp_pop(); /* fstp */
    eax = eax + esi + 8;
    fp_push(MEMF(esp + 0xA8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax)); /* fadd dword ptr [eax] */
    MEMF(eax) = (float)fp_top(); fp_pop(); /* fstp */
    eax = ecx + esi + 8;
    fp_push(MEMF(esp + 0xA0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + esi)); /* fadd dword ptr [ecx + esi] */
    MEMF(ecx + esi) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0xA4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + esi + 4)); /* fadd dword ptr [ecx + esi + 4] */
    MEMF(ecx + esi + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0xA8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax)); /* fadd dword ptr [eax] */
    MEMF(eax) = (float)fp_top(); fp_pop(); /* fstp */
    eax = edx + esi + 8;
    fp_push(MEMF(esp + 0xA0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edx + esi)); /* fadd dword ptr [edx + esi] */
    MEMF(edx + esi) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0xA4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edx + esi + 4)); /* fadd dword ptr [edx + esi + 4] */
    MEMF(edx + esi + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0xA8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax)); /* fadd dword ptr [eax] */
    MEMF(eax) = (float)fp_top(); fp_pop(); /* fstp */

loc_00096F87: ;
    ecx = MEM32(esp + 0x34);
    edx = MEM32(esp + 0x3C);
    _fb = (uint32_t)(3) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 3;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = ZX16(LO16(ecx));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edx (32-bit) */
    MEM32(esp + 0x34) = ecx;
    if (CMP_B(_fa, _fb)) goto loc_00096A43; /* jb: below (unsigned <) */

loc_00096FA1: ;
    ebx = MEM32(esp + 0x74);

loc_00096FA5: ;
    ecx = MEM32(ebx);
    _fa = (uint32_t)(MEM16(ecx + 4)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(ecx + 4), 0 (16-bit) */
    MEM32(esp + 0x34) = 0;
    if (CMP_BE(_fa, _fb)) goto loc_00097367; /* jbe: below or equal (unsigned <=) */

loc_00096FBA: ;
    edx = esp + 0x10;
    MEM32(esp + 0x3C) = edx;

loc_00096FC2: ;
    RECOMP_BACKEDGE();
    eax = ZX16(MEM16(esp + 0x34));
    edi = eax + eax * 2;
    edi = edi << 2;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ebx = edi + ebp;
    ecx = ebx;
    PUSH32(esp, 0x00096FD7u); RECOMP_ABI_CALL_POP(0x00021640u, sub_00021640, 0u); /* call 0x00021640 */

loc_00096FD7: ;
    fp_top() = RECOMP_FP_PC(MEMF(0x20DF98) / fp_top()); /* fdivr dword ptr [0x20df98] */
    eax = ebx;
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + esi;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    fp_top() = RECOMP_FP_PC(sqrt(fp_top())); /* fsqrt */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx)); /* fmul dword ptr [ebx] */
    MEMF(esp + 0x84) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x84);
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 4)); /* fmul dword ptr [ebx + 4] */
    MEMF(esp + 0x88) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x88);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 8)); /* fmul dword ptr [ebx + 8] */
    MEM32(eax) = ecx;
    MEM32(eax + 4) = edx;
    MEMF(esp + 0x8C) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x8C);
    MEM32(eax + 8) = ecx;
    ecx = edi;
    PUSH32(esp, 0x00097028u); RECOMP_ABI_CALL_POP(0x00021640u, sub_00021640, 0u); /* call 0x00021640 */

loc_00097028: ;
    fp_top() = RECOMP_FP_PC(MEMF(0x20DF98) / fp_top()); /* fdivr dword ptr [0x20df98] */
    edx = edi;
    fp_top() = RECOMP_FP_PC(sqrt(fp_top())); /* fsqrt */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi)); /* fmul dword ptr [edi] */
    MEMF(esp + 0x90) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x90);
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 4)); /* fmul dword ptr [edi + 4] */
    MEMF(esp + 0x94) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x94);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 8)); /* fmul dword ptr [edi + 8] */
    MEM32(edx) = eax;
    MEM32(edx + 4) = ecx;
    MEMF(esp + 0x98) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x98);
    MEM32(edx + 8) = eax;
    eax = ZX16(MEM16(esp + 0x34));
    edx = MEM32(esp + 0x28);
    ecx = eax + eax * 4;
    eax = edx + ecx * 8 + 0xC;
    eax = MEM32(eax);
    ecx = eax;
    ecx = ecx << 21;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = (uint32_t)(((int32_t)(int32_t)(ecx)) >> ((0x15) & 31u));
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    MEM32(esp + 0x20) = ecx;
    edx = eax;
    edx = edx << 10;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    fp_push((double)SMEM32(esp + 0x20)); /* fild */
    edx = (uint32_t)(((int32_t)(int32_t)(edx)) >> ((0x15) & 31u));
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    MEM32(esp + 0x20) = edx;
    eax = (uint32_t)(((int32_t)(int32_t)(eax)) >> ((0x16) & 31u));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFF4)); /* fmul dword ptr [0x20dff4] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push((double)SMEM32(esp + 0x20)); /* fild */
    MEM32(esp + 0x20) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFF4)); /* fmul dword ptr [0x20dff4] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push((double)SMEM32(esp + 0x20)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFF0)); /* fmul dword ptr [0x20dff0] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x3C);
    xmm1 = XMM_SCALAR(MEMF(edx)); /* movss */
    XMM_LOAD_HIGH(xmm1, edx + 4); /* movhps */
    xmm2 = xmm1; /* movaps */
    xmm1 = XMM_MUL(xmm1, xmm2); /* mulps */
    xmm0 = xmm1; /* movaps */
    xmm0 = XMM_SHUFFLE(xmm0, xmm0, 0x32); /* shufps */
    xmm1 = XMM_ADD(xmm1, xmm0); /* addps */
    xmm0 = XMM_SHUFFLE(xmm0, xmm0, 0x32); /* shufps */
    xmm1 = XMM_ADD(xmm1, xmm0); /* addps */
    MEMF(esp + 0x1C) = xmm1.f[0]; /* movss */
    fp_push(MEMF(0x20DF98)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esp + 0x1C)); /* fdiv dword ptr [esp + 0x1c] */
    fp_top() = RECOMP_FP_PC(sqrt(fp_top())); /* fsqrt */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x78) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x7C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    eax = MEM32(esp + 0x78);
    ecx = MEM32(esp + 0x7C);
    MEM32(esp + 0x10) = eax;
    MEMF(esp + 0x80) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x80);
    eax = MEM32(ebx);
    fp_pop(); /* fstp st(0) */
    MEM32(esp + 0x18) = edx;
    fp_push(MEMF(edi)); /* fld float */
    edx = MEM32(ebx + 8);
    fp_push(MEMF(edi + 4)); /* fld float */
    MEM32(esp + 0x14) = ecx;
    fp_push(MEMF(edi + 8)); /* fld float */
    ecx = MEM32(ebx + 4);
    fp_push(MEMF(esp + 0x18)); /* fld float */
    MEM32(esp + 0x68) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx)); /* fmul dword ptr [ebx] */
    MEM32(esp + 0x6C) = ecx;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    MEM32(esp + 0x70) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 8)); /* fmul dword ptr [ebx + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 4)); /* fmul dword ptr [ebx + 4] */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx)); /* fmul dword ptr [ebx] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 8)); /* fmul dword ptr [ebx + 8] */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 4)); /* fmul dword ptr [ebx + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(edi) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    MEMF(edi + 4) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(edi + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi)); /* fmul dword ptr [edi] */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 8)); /* fmul dword ptr [edi + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 4)); /* fmul dword ptr [edi + 4] */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi)); /* fmul dword ptr [edi] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 8)); /* fmul dword ptr [edi + 8] */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 4)); /* fmul dword ptr [edi + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(ebx) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    MEMF(ebx + 4) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(ebx + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 8)); /* fmul dword ptr [edi + 8] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 4)); /* fmul dword ptr [edi + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi)); /* fmul dword ptr [edi] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df5c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_0009721A; /* jp: parity */

loc_000971E7: ;
    eax = MEM32(edi);
    edx = MEM32(edi + 4);
    ecx = eax;
    ecx = ecx ^ 0x80000000u;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esp + 0x38) = eax;
    MEM32(edi) = ecx;
    ecx = MEM32(edi + 8);
    eax = edx;
    MEM32(esp + 0x4C) = edx;
    eax = eax ^ 0x80000000u;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edx = ecx;
    edx = edx ^ 0x80000000u;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(edi + 4) = eax;
    MEM32(esp + 0x30) = ecx;
    MEM32(edi + 8) = edx;

loc_0009721A: ;
    fp_push(MEMF(esp + 0x70)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 8)); /* fmul dword ptr [ebx + 8] */
    fp_push(MEMF(esp + 0x6C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 4)); /* fmul dword ptr [ebx + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x68)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx)); /* fmul dword ptr [ebx] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df5c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_00097275; /* jp: parity */

loc_0009723F: ;
    eax = MEM32(ebx);
    edx = MEM32(ebx + 4);
    ecx = eax;
    ecx = ecx ^ 0x80000000u;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esp + 0x2C) = eax;
    MEM32(ebx) = ecx;
    ecx = MEM32(ebx + 8);
    eax = edx;
    MEM32(esp + 0x24) = edx;
    eax = eax ^ 0x80000000u;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edx = ecx;
    edx = edx ^ 0x80000000u;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(ebx + 4) = eax;
    MEM32(esp + 0x9C) = ecx;
    MEM32(ebx + 8) = edx;

loc_00097275: ;
    fp_push(MEMF(edi)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFFC)); /* fmul dword ptr [0x20dffc] */
    PUSH32(esp, 0x00097282u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_00097282: ;
    ecx = eax;
    eax = MEM32(esp + 0x28);
    edx = MEM32(eax + 0x24);
    ecx = ecx ^ edx;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ecx = ecx & 0x7FF;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    edx = edx ^ ecx;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(eax + 0x24) = edx;
    fp_push(MEMF(edi + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFFC)); /* fmul dword ptr [0x20dffc] */
    PUSH32(esp, 0x000972A6u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000972A6: ;
    edx = MEM32(esp + 0x28);
    ecx = MEM32(edx + 0x24);
    eax = eax << 11;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = eax ^ ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    eax = eax & 0x3FF800;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    eax = eax ^ ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ecx = edx;
    MEM32(ecx + 0x24) = eax;
    fp_push(MEMF(edi + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFF8)); /* fmul dword ptr [0x20dff8] */
    MEM32(esp + 0x20) = eax;
    PUSH32(esp, 0x000972D0u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000972D0: ;
    edi = MEM32(esp + 0x28);
    edx = eax;
    eax = MEM32(esp + 0x20);
    edx = edx << 22;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = eax & 0x3FFFFF;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    edx = edx | eax;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM32(edi + 0x24) = edx;
    fp_push(MEMF(ebx)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFFC)); /* fmul dword ptr [0x20dffc] */
    PUSH32(esp, 0x000972F4u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000972F4: ;
    ecx = MEM32(edi + 0x20);
    eax = eax ^ ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    eax = eax & 0x7FF;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ecx = ecx ^ eax;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(edi + 0x20) = ecx;
    fp_push(MEMF(ebx + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFFC)); /* fmul dword ptr [0x20dffc] */
    PUSH32(esp, 0x00097311u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_00097311: ;
    ecx = MEM32(esp + 0x28);
    edi = eax;
    eax = MEM32(esp + 0x28);
    eax = MEM32(eax + 0x20);
    edi = edi << 11;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edi = edi ^ eax;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edi = edi & 0x3FF800;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    edi = edi ^ eax;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(ecx + 0x20) = edi;
    fp_push(MEMF(ebx + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFF8)); /* fmul dword ptr [0x20dff8] */
    PUSH32(esp, 0x0009733Cu); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_0009733C: ;
    edx = MEM32(esp + 0x28);
    ecx = MEM32(esp + 0x74);
    eax = eax << 22;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edi = edi & 0x3FFFFF;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    eax = eax | edi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM32(edx + 0x20) = eax;
    eax = MEM32(esp + 0x34);
    edx = MEM32(ecx);
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(MEM16(edx + 4)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), MEM16(edx + 4) (16-bit) */
    MEM32(esp + 0x34) = eax;
    if (CMP_B(_fa, _fb)) goto loc_00096FC2; /* jb: below (unsigned <) */

loc_00097367: ;
    PUSH32(esp, 0x0009736Cu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_0009736C: ;
    esi = ebp;
    PUSH32(esp, 0x00097373u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00097373: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);

loc_00097376: ;
    ecx = MEM32(esp + 0xA0);
    POP32(esp, ebp);
    PUSH32(esp, 0x00097383u); RECOMP_ABI_CALL_POP(0x0014257Bu, sub_0014257B, 0u); /* call 0x0014257B */

loc_00097383: ;
    _fb = (uint32_t)(0xA0) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xA0;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00097390
 * Original: 0x00097390 - 0x00097CD2 (2370 bytes, 701 insns)
 * Category: game_render
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00097390(void)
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

loc_00097390: ;
    _fb = (uint32_t)(0x90) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x90;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x2264B0);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x98);
    MEM32(esp + 0x90) = eax;
    eax = MEM32(ebp + 4);
    ecx = eax;
    ecx = ecx >> 15;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00097CBC; /* jne: not equal / not zero */

loc_000973BB: ;
    PUSH32(esp, ebx);
    eax = eax | 0x8000;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    PUSH32(esp, esi);
    MEM32(ebp + 4) = eax;
    PUSH32(esp, edi);
    SET_LO8(edx, 2);
    SET_LO8(ecx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    eax = esp + 0x90;
    MEM32(esp + 0x90) = 0;
    MEM8(esp + 0x94) = 0xFF;
    MEM32(esp + 0x98) = 0x2300063;
    PUSH32(esp, 0x000973F4u); RECOMP_ABI_CALL_POP(0x000C0200u, sub_000C0200, 0u); /* call 0x000C0200 */

loc_000973F4: ;
    SET_LO8(edx, 2);
    SET_LO8(ecx, 1);
    eax = esp + 0x90;
    PUSH32(esp, 0x00097404u); RECOMP_ABI_CALL_POP(0x000C0200u, sub_000C0200, 0u); /* call 0x000C0200 */

loc_00097404: ;
    SET_LO8(edx, 2);
    SET_LO8(ecx, LO8(edx));
    eax = esp + 0x90;
    PUSH32(esp, 0x00097414u); RECOMP_ABI_CALL_POP(0x000C0200u, sub_000C0200, 0u); /* call 0x000C0200 */

loc_00097414: ;
    esi = MEM32(ebp + 0x24);
    edx = ZX16(MEM16(esi + 4));
    ecx = MEM32(esp + 0x98);
    _fb = (uint32_t)(0x24) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebp = ebp + 0x24;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, edx);
    ecx = ecx | 0x4000000;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    PUSH32(esp, ebp);
    eax = esp + 0x98;
    MEM32(esp + 0xA0) = ecx;
    PUSH32(esp, 0x00097440u); RECOMP_ABI_CALL_POP(0x00099BB0u, sub_00099BB0, 8u); /* call 0x00099BB0 */

loc_00097440: ;
    eax = MEM32(ebp);
    MEM16(eax) = MEM16(eax) + 1;
    _fa = (uint32_t)(MEM16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    ebx = MEM32(ebp);
    SET_LO8(eax, MEM8(ebx + 2));
    SET_LO8(eax, ~LO8(eax));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0009745B; /* je: equal / zero */

loc_00097452: ;
    ebx = MEM32(ebx + 0x14);
    MEM32(esp + 0x34) = ebx;
    goto loc_0009747A;

loc_0009745B: ;
    edi = ebx + 8;
    PUSH32(esp, 0x00097463u); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_00097463: ;
    PUSH32(esp, 0x00097468u); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_00097468: ;
    ebx = MEM32(ebx + 0x14);
    PUSH32(esp, 0);
    edi = ebx;
    PUSH32(esp, 0x00097474u); RECOMP_ABI_CALL_POP(0x001B6440u, sub_001B6440, 4u); /* call 0x001B6440 */

loc_00097474: ;
    MEM32(esp + 0x34) = eax;
    ebx = eax;

loc_0009747A: ;
    SET_LO8(ecx, MEM8(esi + 2));
    SET_LO8(ecx, ~LO8(ecx));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0009748D; /* je: equal / zero */

loc_00097484: ;
    edx = MEM32(esi + 0x14);
    MEM32(esp + 0x10) = edx;
    goto loc_000974A8;

loc_0009748D: ;
    edi = esi + 8;
    PUSH32(esp, 0x00097495u); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_00097495: ;
    PUSH32(esp, 0x0009749Au); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_0009749A: ;
    edi = MEM32(esi + 0x14);
    PUSH32(esp, 0);
    PUSH32(esp, 0x000974A4u); RECOMP_ABI_CALL_POP(0x001B6440u, sub_001B6440, 4u); /* call 0x001B6440 */

loc_000974A4: ;
    MEM32(esp + 0x10) = eax;

loc_000974A8: ;
    eax = MEM32(ebp);
    ecx = ZX16(MEM16(eax + 4));
    _fa = ((int64_t)(int32_t)(ecx) * (int64_t)(int32_t)(0x58) != (int64_t)(int32_t)((uint32_t)(ecx) * (uint32_t)(0x58))); /* imul: CF = OF = the product did not fit */
    ecx = (uint32_t)((int32_t)ecx * (int32_t)0x58);
    edx = ecx;
    ecx = ecx >> 2;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edi = ebx;
    { uint32_t _i; int32_t _st = RECOMP_DF_STEP(4); for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*_st) = eax; edi += ecx * _st; }
    ecx = 0; /* rep stosd */
    ecx = edx;
    ecx = ecx & 3;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    if (!g_df) { memset((void*)XBOX_PTR(edi), (uint8_t)eax, ecx); edi += ecx; }
    else { uint32_t _i; for (_i = 0; _i < ecx; _i++) MEM8(edi - _i) = LO8(eax); edi -= ecx; }
    ecx = 0; /* rep stosb */
    eax = MEM32(ebp);
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(MEM16(eax + 4)) & 0xFFFFu; _fb = (uint32_t)(LO16(edi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(eax + 4), LO16(edi) (16-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_00097574; /* jbe: below or equal (unsigned <=) */

loc_000974D3: ;
    RECOMP_BACKEDGE();
    eax = MEM32(esp + 0x10);
    ecx = ZX16(LO16(edi));
    edx = ecx;
    _fa = ((int64_t)(int32_t)(ecx) * (int64_t)(int32_t)(0x58) != (int64_t)(int32_t)((uint32_t)(ecx) * (uint32_t)(0x58))); /* imul: CF = OF = the product did not fit */
    ecx = (uint32_t)((int32_t)ecx * (int32_t)0x58);
    edx = edx << 6;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + edx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(ebx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + ebx;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edx = eax;
    ebp = MEM32(edx);
    ebx = ecx;
    MEM32(ebx) = ebp;
    ebp = MEM32(edx + 4);
    MEM32(ebx + 4) = ebp;
    edx = MEM32(edx + 8);
    MEM32(ebx + 8) = edx;
    edx = MEM32(eax + 0xC);
    MEM32(ecx + 0xC) = edx;
    edx = MEM32(eax + 0x10);
    MEM32(ecx + 0x10) = edx;
    edx = MEM32(eax + 0x14);
    MEM32(ecx + 0x14) = edx;
    SET_LO8(edx, MEM8(eax + 0x18));
    MEM8(ecx + 0x18) = LO8(edx);
    SET_LO8(edx, MEM8(eax + 0x19));
    MEM8(ecx + 0x19) = LO8(edx);
    SET_LO8(edx, MEM8(eax + 0x1A));
    MEM8(ecx + 0x1A) = LO8(edx);
    edx = eax + 0x1C;
    ebp = MEM32(edx);
    ebx = ecx + 0x1C;
    MEM32(ebx) = ebp;
    ebp = MEM32(edx + 4);
    MEM32(ebx + 4) = ebp;
    edx = MEM32(edx + 8);
    ebp = MEM32(esp + 0xA4);
    MEM32(ebx + 8) = edx;
    edx = MEM32(eax + 0x28);
    ebx = MEM32(esp + 0x34);
    MEM32(ecx + 0x28) = edx;
    edx = MEM32(eax + 0x2C);
    MEM32(ecx + 0x2C) = edx;
    edx = MEM32(eax + 0x30);
    MEM32(ecx + 0x30) = edx;
    edx = MEM32(eax + 0x34);
    MEM32(ecx + 0x34) = edx;
    edx = MEM32(eax + 0x38);
    MEM32(ecx + 0x38) = edx;
    eax = MEM32(eax + 0x3C);
    _fb = (uint32_t)(0x24) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebp = ebp + 0x24;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ecx + 0x3C) = eax;
    ecx = MEM32(ebp);
    edi++;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO16(edi)) & 0xFFFFu; _fb = (uint32_t)(MEM16(ecx + 4)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edi), MEM16(ecx + 4) (16-bit) */
    if (CMP_B(_fa, _fb)) goto loc_000974D3; /* jb: below (unsigned <) */

loc_00097574: ;
    MEM16(esi) = MEM16(esi) - 1;
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esi), 0 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009758D; /* jne: not equal / not zero */

loc_0009757D: ;
    ebx = esi;
    PUSH32(esp, 0x00097584u); RECOMP_ABI_CALL_POP(0x000C66A0u, sub_000C66A0, 0u); /* call 0x000C66A0 */

loc_00097584: ;
    PUSH32(esp, 0x00097589u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00097589: ;
    ebx = MEM32(esp + 0x34);

loc_0009758D: ;
    edx = MEM32(esp + 0xA4);
    eax = MEM32(edx + 0x28);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000975B8; /* je: equal / zero */

loc_0009759B: ;
    SET_LO8(ecx, MEM8(eax + 2));
    SET_LO8(ecx, ~LO8(ecx));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000975AE; /* je: equal / zero */

loc_000975A5: ;
    esi = MEM32(eax + 8);
    MEM32(esp + 0x20) = esi;
    goto loc_000975BC;

loc_000975AE: ;
    edx = MEM32(eax + 8);
    ecx = MEM32(edx + 4);
    MEM32(esp + 0x20) = ecx;

loc_000975B8: ;
    esi = MEM32(esp + 0x20);

loc_000975BC: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000975C9; /* je: equal / zero */

loc_000975C0: ;
    edx = MEM32(eax + 4);
    MEM32(esp + 0x30) = edx;
    goto loc_000975D4;

loc_000975C9: ;
    eax = MEM32(ebp);
    ecx = ZX16(MEM16(eax + 4));
    MEM32(esp + 0x30) = ecx;

loc_000975D4: ;
    eax = MEM32(esp + 0x30);
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_00097A41; /* jbe: below or equal (unsigned <=) */

loc_000975E2: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    goto loc_000975F0;

loc_000975E6: ;
    RECOMP_BACKEDGE();
    esi = MEM32(esp + 0x20);
    /* nop */

loc_000975F0: ;
    edx = MEM32(esp + 0xA4);
    ecx = MEM32(edx + 0x28);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009760E; /* je: equal / zero */

loc_000975FE: ;
    SET_LO16(ecx, MEM16(esi + eax * 2));
    SET_LO16(edx, MEM16(esi + eax * 2 + 2));
    SET_LO16(eax, MEM16(esi + eax * 2 + 4));
    goto loc_00097616;

loc_0009760E: ;
    eax = edi + 2;
    ecx = edi;
    edx = eax + -1;

loc_00097616: ;
    esi = MEM32(ebp);
    SET_LO16(esi, MEM16(esi + 4));
    _fa = (uint32_t)(LO16(ecx)) & 0xFFFFu; _fb = (uint32_t)(LO16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ecx), LO16(esi) (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00097A2F; /* jae: above or equal (unsigned >=) */

loc_00097626: ;
    _fa = (uint32_t)(LO16(edx)) & 0xFFFFu; _fb = (uint32_t)(LO16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edx), LO16(esi) (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00097A2F; /* jae: above or equal (unsigned >=) */

loc_0009762F: ;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(LO16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), LO16(esi) (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00097A2F; /* jae: above or equal (unsigned >=) */

loc_00097638: ;
    ecx = ZX16(LO16(ecx));
    edx = ZX16(LO16(edx));
    _fa = ((int64_t)(int32_t)(ecx) * (int64_t)(int32_t)(0x58) != (int64_t)(int32_t)((uint32_t)(ecx) * (uint32_t)(0x58))); /* imul: CF = OF = the product did not fit */
    ecx = (uint32_t)((int32_t)ecx * (int32_t)0x58);
    fp_push(MEMF(ecx + ebx)); /* fld float */
    _fa = ((int64_t)(int32_t)(edx) * (int64_t)(int32_t)(0x58) != (int64_t)(int32_t)((uint32_t)(edx) * (uint32_t)(0x58))); /* imul: CF = OF = the product did not fit */
    edx = (uint32_t)((int32_t)edx * (int32_t)0x58);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edx + ebx)); /* fsub dword ptr [edx + ebx] */
    _fb = (uint32_t)(ebx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + ebx;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(ebx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + ebx;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = ZX16(LO16(eax));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0x58) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0x58))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)0x58);
    esi = eax + ebx;
    fp_top() = fabs(fp_top()); /* fabs */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMD(0x20E260)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp qword ptr [0x20e260] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_00097694; /* jp: parity */

loc_00097666: ;
    fp_push(MEMF(ecx + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edx + 4)); /* fsub dword ptr [edx + 4] */
    fp_top() = fabs(fp_top()); /* fabs */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMD(0x20E260)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp qword ptr [0x20e260] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_00097694; /* jp: parity */

loc_0009767B: ;
    fp_push(MEMF(ecx + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edx + 8)); /* fsub dword ptr [edx + 8] */
    fp_top() = fabs(fp_top()); /* fabs */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMD(0x20E260)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp qword ptr [0x20e260] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if ((!RECOMP_PARITY8((_fa) & (_fb)))) goto loc_00097A2F; /* jnp: not parity */

loc_00097694: ;
    fp_push(MEMF(edx)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi)); /* fsub dword ptr [esi] */
    fp_top() = fabs(fp_top()); /* fabs */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMD(0x20E260)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp qword ptr [0x20e260] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_000976D5; /* jp: parity */

loc_000976A7: ;
    fp_push(MEMF(edx + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 4)); /* fsub dword ptr [esi + 4] */
    fp_top() = fabs(fp_top()); /* fabs */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMD(0x20E260)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp qword ptr [0x20e260] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_000976D5; /* jp: parity */

loc_000976BC: ;
    fp_push(MEMF(edx + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 8)); /* fsub dword ptr [esi + 8] */
    fp_top() = fabs(fp_top()); /* fabs */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMD(0x20E260)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp qword ptr [0x20e260] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if ((!RECOMP_PARITY8((_fa) & (_fb)))) goto loc_00097A2F; /* jnp: not parity */

loc_000976D5: ;
    fp_push(MEMF(esi)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx)); /* fsub dword ptr [ecx] */
    MEMF(esp + 0x10) = (float)fp_top(); /* fst */
    fp_top() = fabs(fp_top()); /* fabs */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMD(0x20E260)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp qword ptr [0x20e260] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_0009771A; /* jp: parity */

loc_000976EC: ;
    fp_push(MEMF(esi + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 4)); /* fsub dword ptr [ecx + 4] */
    fp_top() = fabs(fp_top()); /* fabs */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMD(0x20E260)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp qword ptr [0x20e260] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_0009771A; /* jp: parity */

loc_00097701: ;
    fp_push(MEMF(esi + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 8)); /* fsub dword ptr [ecx + 8] */
    fp_top() = fabs(fp_top()); /* fabs */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMD(0x20E260)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp qword ptr [0x20e260] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if ((!RECOMP_PARITY8((_fa) & (_fb)))) goto loc_00097A2F; /* jnp: not parity */

loc_0009771A: ;
    fp_push(MEMF(edx)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx)); /* fsub dword ptr [ecx] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edx + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 0x28)); /* fsub dword ptr [ecx + 0x28] */
    MEMF(esp + 0x28) = (float)fp_top(); /* fst */
    fp_push(MEMF(edx + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 0x2C)); /* fsub dword ptr [ecx + 0x2c] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_push(MEMF(esi + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 0x28)); /* fsub dword ptr [ecx + 0x28] */
    MEMF(esp + 0x10) = (float)fp_top(); /* fst */
    fp_push(MEMF(esi + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 0x2C)); /* fsub dword ptr [ecx + 0x2c] */
    MEMF(esp + 0x38) = (float)fp_top(); /* fst */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 5) & 7]); /* fmul st(5) */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp + 0x48) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 3) & 7]; g_fp_stack[(g_fp_top + 3) & 7] = _t; } /* fxch st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 3) & 7]; g_fp_stack[(g_fp_top + 3) & 7] = _t; } /* fxch st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    g_fp_stack[(g_fp_top + 3) & 7] = RECOMP_FP_PC(g_fp_stack[(g_fp_top + 3) & 7] - fp_top()); fp_pop(); /* fsubp st(3) */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    MEMF(esp + 0x4C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    fp_st1() = fp_top(); fp_pop(); /* fstp st(1) */
    fp_push(MEMF(esp + 0x48)); /* fld float */
    fp_top() = fabs(fp_top()); /* fabs */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMD(0x20E260)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp qword ptr [0x20e260] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_000977B2; /* jne: not equal / not zero */

loc_00097791: ;
    fp_push(MEMF(0x20DF98)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esp + 0x48)); /* fdiv dword ptr [esp + 0x48] */
    fp_push(MEMF(esp + 0x4C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = -fp_top(); /* fchs */
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = -fp_top(); /* fchs */
    MEMF(esp + 0x90) = (float)fp_top(); fp_pop(); /* fstp */

loc_000977B2: ;
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(edx + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 4)); /* fsub dword ptr [ecx + 4] */
    MEMF(esp + 0x64) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x64);
    MEM32(esp + 0x24) = eax;
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    MEMF(esp + 0x68) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x68);
    MEM32(esp + 0x28) = eax;
    MEMF(esp + 0x6C) = (float)fp_top(); /* fst */
    eax = MEM32(esp + 0x6C);
    fp_push(MEMF(esi + 4)); /* fld float */
    MEM32(esp + 0x2C) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 4)); /* fsub dword ptr [ecx + 4] */
    eax = MEM32(esp + 0x10);
    MEM32(esp + 0x80) = eax;
    eax = MEM32(esp + 0x38);
    MEMF(esp + 0x7C) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x84) = eax;
    eax = MEM32(esp + 0x7C);
    MEM32(esp + 0x14) = eax;
    eax = MEM32(esp + 0x80);
    MEM32(esp + 0x18) = eax;
    eax = MEM32(esp + 0x84);
    MEM32(esp + 0x1C) = eax;
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x28)); /* fmul dword ptr [esp + 0x28] */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2C)); /* fmul dword ptr [esp + 0x2c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x14)); /* fmul dword ptr [esp + 0x14] */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp + 0x4C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x14)); /* fmul dword ptr [esp + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp + 0x50) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = fabs(fp_top()); /* fabs */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMD(0x20E260)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp qword ptr [0x20e260] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0009788E; /* jne: not equal / not zero */

loc_0009786D: ;
    fp_top() = RECOMP_FP_PC(MEMF(0x20DF98) / fp_top()); /* fdivr dword ptr [0x20df98] */
    fp_push(MEMF(esp + 0x4C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = -fp_top(); /* fchs */
    MEMF(esp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x50)); /* fmul dword ptr [esp + 0x50] */
    fp_top() = -fp_top(); /* fchs */
    MEMF(esp + 0x94) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_00097890;

loc_0009788E: ;
    fp_pop(); /* fstp st(0) */

loc_00097890: ;
    fp_push(MEMF(edx + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 8)); /* fsub dword ptr [ecx + 8] */
    MEMF(esp + 0x70) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x70);
    MEM32(esp + 0x24) = eax;
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    MEMF(esp + 0x74) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x74);
    MEM32(esp + 0x28) = eax;
    MEMF(esp + 0x78) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x78);
    fp_push(MEMF(esi + 8)); /* fld float */
    MEM32(esp + 0x2C) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 8)); /* fsub dword ptr [ecx + 8] */
    eax = MEM32(esp + 0x10);
    MEM32(esp + 0x5C) = eax;
    eax = MEM32(esp + 0x38);
    MEMF(esp + 0x58) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x60) = eax;
    eax = MEM32(esp + 0x58);
    MEM32(esp + 0x14) = eax;
    eax = MEM32(esp + 0x5C);
    MEM32(esp + 0x18) = eax;
    eax = MEM32(esp + 0x60);
    MEM32(esp + 0x1C) = eax;
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x28)); /* fmul dword ptr [esp + 0x28] */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2C)); /* fmul dword ptr [esp + 0x2c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x14)); /* fmul dword ptr [esp + 0x14] */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp + 0x4C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x14)); /* fmul dword ptr [esp + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp + 0x50) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = fabs(fp_top()); /* fabs */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMD(0x20E260)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp qword ptr [0x20e260] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0009795E; /* jne: not equal / not zero */

loc_0009793D: ;
    fp_top() = RECOMP_FP_PC(MEMF(0x20DF98) / fp_top()); /* fdivr dword ptr [0x20df98] */
    fp_push(MEMF(esp + 0x4C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = -fp_top(); /* fchs */
    MEMF(esp + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x50)); /* fmul dword ptr [esp + 0x50] */
    fp_top() = -fp_top(); /* fchs */
    MEMF(esp + 0x98) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_00097960;

loc_0009795E: ;
    fp_pop(); /* fstp st(0) */

loc_00097960: ;
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 0x40)); /* fadd dword ptr [ecx + 0x40] */
    MEMF(ecx + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 0x44)); /* fadd dword ptr [ecx + 0x44] */
    MEMF(ecx + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 0x48)); /* fadd dword ptr [ecx + 0x48] */
    MEMF(ecx + 0x48) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edx + 0x40)); /* fadd dword ptr [edx + 0x40] */
    MEMF(edx + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edx + 0x44)); /* fadd dword ptr [edx + 0x44] */
    MEMF(edx + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edx + 0x48)); /* fadd dword ptr [edx + 0x48] */
    MEMF(edx + 0x48) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x40)); /* fadd dword ptr [esi + 0x40] */
    MEMF(esi + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x44)); /* fadd dword ptr [esi + 0x44] */
    MEMF(esi + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x48)); /* fadd dword ptr [esi + 0x48] */
    MEMF(esi + 0x48) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x90)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 0x4C)); /* fadd dword ptr [ecx + 0x4c] */
    MEMF(ecx + 0x4C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x94)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 0x50)); /* fadd dword ptr [ecx + 0x50] */
    MEMF(ecx + 0x50) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x98)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 0x54)); /* fadd dword ptr [ecx + 0x54] */
    MEMF(ecx + 0x54) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x90)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edx + 0x4C)); /* fadd dword ptr [edx + 0x4c] */
    MEMF(edx + 0x4C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x94)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edx + 0x50)); /* fadd dword ptr [edx + 0x50] */
    MEMF(edx + 0x50) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x98)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edx + 0x54)); /* fadd dword ptr [edx + 0x54] */
    MEMF(edx + 0x54) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x90)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x4C)); /* fadd dword ptr [esi + 0x4c] */
    MEMF(esi + 0x4C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x94)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x50)); /* fadd dword ptr [esi + 0x50] */
    MEMF(esi + 0x50) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x98)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x54)); /* fadd dword ptr [esi + 0x54] */
    MEMF(esi + 0x54) = (float)fp_top(); fp_pop(); /* fstp */

loc_00097A2F: ;
    ecx = MEM32(esp + 0x30);
    _fb = (uint32_t)(3) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 3;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = ZX16(LO16(edi));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_000975E6; /* jb: below (unsigned <) */

loc_00097A41: ;
    ecx = MEM32(ebp);
    _fa = (uint32_t)(MEM16(ecx + 4)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(ecx + 4), 0 (16-bit) */
    MEM32(esp + 0x10) = 0;
    if (CMP_BE(_fa, _fb)) goto loc_00097CB9; /* jbe: below or equal (unsigned <=) */

loc_00097A57: ;
    goto loc_00097A60;

loc_00097A59: ;
    RECOMP_BACKEDGE();
    ebx = MEM32(esp + 0x34);
    /* nop */

loc_00097A60: ;
    edx = ZX16(MEM16(esp + 0x10));
    _fa = ((int64_t)(int32_t)(edx) * (int64_t)(int32_t)(0x58) != (int64_t)(int32_t)((uint32_t)(edx) * (uint32_t)(0x58))); /* imul: CF = OF = the product did not fit */
    edx = (uint32_t)((int32_t)edx * (int32_t)0x58);
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + edx;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = ebx + 0x40;
    ecx = edi;
    PUSH32(esp, 0x00097A74u); RECOMP_ABI_CALL_POP(0x00021640u, sub_00021640, 0u); /* call 0x00021640 */

loc_00097A74: ;
    fp_top() = RECOMP_FP_PC(MEMF(0x20DF98) / fp_top()); /* fdivr dword ptr [0x20df98] */
    eax = edi;
    esi = ebx + 0x4C;
    fp_top() = RECOMP_FP_PC(sqrt(fp_top())); /* fsqrt */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi)); /* fmul dword ptr [edi] */
    MEMF(esp + 0x58) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x58);
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 4)); /* fmul dword ptr [edi + 4] */
    MEMF(esp + 0x5C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x5C);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 8)); /* fmul dword ptr [edi + 8] */
    MEM32(eax) = ecx;
    MEM32(eax + 4) = edx;
    MEMF(esp + 0x60) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x60);
    MEM32(eax + 8) = ecx;
    ecx = esi;
    PUSH32(esp, 0x00097AB4u); RECOMP_ABI_CALL_POP(0x00021640u, sub_00021640, 0u); /* call 0x00021640 */

loc_00097AB4: ;
    fp_top() = RECOMP_FP_PC(MEMF(0x20DF98) / fp_top()); /* fdivr dword ptr [0x20df98] */
    edx = esi;
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + 0x1C;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    fp_top() = RECOMP_FP_PC(sqrt(fp_top())); /* fsqrt */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi)); /* fmul dword ptr [esi] */
    MEMF(esp + 0x70) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x70);
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 4)); /* fmul dword ptr [esi + 4] */
    MEMF(esp + 0x74) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x74);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 8)); /* fmul dword ptr [esi + 8] */
    MEM32(edx) = eax;
    MEM32(edx + 4) = ecx;
    ecx = ebx;
    MEMF(esp + 0x78) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x78);
    MEM32(edx + 8) = eax;
    PUSH32(esp, 0x00097AF4u); RECOMP_ABI_CALL_POP(0x00021640u, sub_00021640, 0u); /* call 0x00021640 */

loc_00097AF4: ;
    fp_top() = RECOMP_FP_PC(MEMF(0x20DF98) / fp_top()); /* fdivr dword ptr [0x20df98] */
    ecx = ebx;
    fp_top() = RECOMP_FP_PC(sqrt(fp_top())); /* fsqrt */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx)); /* fmul dword ptr [ebx] */
    MEMF(esp + 0x7C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x7C);
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 4)); /* fmul dword ptr [ebx + 4] */
    MEMF(esp + 0x80) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x80);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 8)); /* fmul dword ptr [ebx + 8] */
    MEM32(ecx) = edx;
    MEM32(ecx + 4) = eax;
    MEMF(esp + 0x84) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x84);
    MEM32(ecx + 8) = edx;
    fp_push(MEMF(esi)); /* fld float */
    eax = MEM32(ebx);
    fp_push(MEMF(esi + 4)); /* fld float */
    ecx = MEM32(ebx + 4);
    fp_push(MEMF(esi + 8)); /* fld float */
    edx = MEM32(ebx + 8);
    MEM32(esp + 0x14) = eax;
    eax = MEM32(edi);
    MEM32(esp + 0x18) = ecx;
    ecx = MEM32(edi + 4);
    MEM32(esp + 0x1C) = edx;
    edx = MEM32(edi + 8);
    MEM32(esp + 0x64) = eax;
    MEM32(esp + 0x68) = ecx;
    MEM32(esp + 0x6C) = edx;
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    ecx = 0x80000000u;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi)); /* fmul dword ptr [edi] */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 8)); /* fmul dword ptr [edi + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 4)); /* fmul dword ptr [edi + 4] */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi)); /* fmul dword ptr [edi] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 8)); /* fmul dword ptr [edi + 8] */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 4)); /* fmul dword ptr [edi + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esi) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    MEMF(esi + 4) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(esi + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi)); /* fmul dword ptr [esi] */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 8)); /* fmul dword ptr [esi + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 4)); /* fmul dword ptr [esi + 4] */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi)); /* fmul dword ptr [esi] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 8)); /* fmul dword ptr [esi + 8] */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 4)); /* fmul dword ptr [esi + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(edi) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    MEMF(edi + 4) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(edi + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 8)); /* fmul dword ptr [esi + 8] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 4)); /* fmul dword ptr [esi + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi)); /* fmul dword ptr [esi] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df5c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00097C3D; /* jne: not equal / not zero */

loc_00097BF8: ;
    eax = MEM32(esi + 8);
    edx = MEM32(esi + 4);
    MEM32(esp + 0x20) = eax;
    eax = eax ^ ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esp + 0x20) = eax;
    eax = MEM32(esi);
    ebx = edx;
    ebx = ebx ^ ecx;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esp + 0x30) = edx;
    MEM32(esp + 0x88) = eax;
    eax = eax ^ ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edx = ebx;
    MEM32(esi) = eax;
    MEM32(esp + 0x94) = edx;
    edx = MEM32(esp + 0x20);
    eax = ebx;
    MEM32(esi + 4) = eax;
    MEM32(esp + 0x30) = ebx;
    MEM32(esp + 0x98) = edx;
    MEM32(esi + 8) = edx;

loc_00097C3D: ;
    fp_push(MEMF(esp + 0x6C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 8)); /* fmul dword ptr [edi + 8] */
    fp_push(MEMF(esp + 0x68)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 4)); /* fmul dword ptr [edi + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x64)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi)); /* fmul dword ptr [edi] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df5c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00097CA3; /* jne: not equal / not zero */

loc_00097C62: ;
    eax = MEM32(edi + 8);
    edx = MEM32(edi + 4);
    MEM32(esp + 0x38) = eax;
    ebx = eax;
    eax = MEM32(edi);
    ebx = ebx ^ ecx;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esi = edx;
    esi = esi ^ ecx;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esp + 0x8C) = eax;
    eax = eax ^ ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ecx = esi;
    MEM32(edi) = eax;
    MEM32(esp + 0x54) = edx;
    MEM32(esp + 0x40) = ecx;
    eax = esi;
    edx = ebx;
    ecx = ebx;
    MEM32(edi + 4) = eax;
    MEM32(esp + 0x38) = ebx;
    MEM32(esp + 0x54) = esi;
    MEM32(esp + 0x44) = edx;
    MEM32(edi + 8) = ecx;

loc_00097CA3: ;
    eax = MEM32(esp + 0x10);
    edx = MEM32(ebp);
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(MEM16(edx + 4)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), MEM16(edx + 4) (16-bit) */
    MEM32(esp + 0x10) = eax;
    if (CMP_B(_fa, _fb)) goto loc_00097A59; /* jb: below (unsigned <) */

loc_00097CB9: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);

loc_00097CBC: ;
    ecx = MEM32(esp + 0x90);
    POP32(esp, ebp);
    PUSH32(esp, 0x00097CC9u); RECOMP_ABI_CALL_POP(0x0014257Bu, sub_0014257B, 0u); /* call 0x0014257B */

loc_00097CC9: ;
    _fb = (uint32_t)(0x90) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x90;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_00097CE0
 * Original: 0x00097CE0 - 0x000988A5 (3013 bytes, 848 insns)
 * Category: game_render
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00097CE0(void)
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

loc_00097CE0: ;
    _fb = (uint32_t)(0x9C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x9C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x2264B0);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0xA4);
    MEM32(esp + 0x9C) = eax;
    eax = MEM32(ebp + 4);
    ecx = eax;
    ecx = ecx >> 15;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0009888F; /* jne: not equal / not zero */

loc_00097D0B: ;
    PUSH32(esp, ebx);
    eax = eax | 0x8000;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    PUSH32(esp, esi);
    MEM32(ebp + 4) = eax;
    PUSH32(esp, edi);
    SET_LO8(edx, 2);
    SET_LO8(ecx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    eax = esp + 0x90;
    MEM32(esp + 0x90) = 0;
    MEM8(esp + 0x94) = 0xFF;
    MEM32(esp + 0x98) = 0xA200063;
    PUSH32(esp, 0x00097D44u); RECOMP_ABI_CALL_POP(0x000C0200u, sub_000C0200, 0u); /* call 0x000C0200 */

loc_00097D44: ;
    SET_LO8(edx, 2);
    SET_LO8(ecx, 1);
    eax = esp + 0x90;
    PUSH32(esp, 0x00097D54u); RECOMP_ABI_CALL_POP(0x000C0200u, sub_000C0200, 0u); /* call 0x000C0200 */

loc_00097D54: ;
    esi = MEM32(ebp + 0x24);
    edx = ZX16(MEM16(esi + 4));
    ecx = MEM32(esp + 0x98);
    _fb = (uint32_t)(0x24) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebp = ebp + 0x24;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, edx);
    ecx = ecx | 0x4000000;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    PUSH32(esp, ebp);
    eax = esp + 0x98;
    MEM32(esp + 0xA0) = ecx;
    MEM32(esp + 0x1C) = esi;
    PUSH32(esp, 0x00097D84u); RECOMP_ABI_CALL_POP(0x00099BB0u, sub_00099BB0, 8u); /* call 0x00099BB0 */

loc_00097D84: ;
    eax = MEM32(ebp);
    MEM16(eax) = MEM16(eax) + 1;
    _fa = (uint32_t)(MEM16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    ebx = MEM32(ebp);
    SET_LO8(eax, MEM8(ebx + 2));
    SET_LO8(eax, ~LO8(eax));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00097D9F; /* je: equal / zero */

loc_00097D96: ;
    ecx = MEM32(ebx + 0x14);
    MEM32(esp + 0x50) = ecx;
    goto loc_00097DBA;

loc_00097D9F: ;
    edi = ebx + 8;
    PUSH32(esp, 0x00097DA7u); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_00097DA7: ;
    PUSH32(esp, 0x00097DACu); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_00097DAC: ;
    edi = MEM32(ebx + 0x14);
    PUSH32(esp, 0);
    PUSH32(esp, 0x00097DB6u); RECOMP_ABI_CALL_POP(0x001B6440u, sub_001B6440, 4u); /* call 0x001B6440 */

loc_00097DB6: ;
    MEM32(esp + 0x50) = eax;

loc_00097DBA: ;
    SET_LO8(edx, MEM8(esi + 2));
    SET_LO8(edx, ~LO8(edx));
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00097DC9; /* je: equal / zero */

loc_00097DC4: ;
    eax = MEM32(esi + 0x14);
    goto loc_00097DE0;

loc_00097DC9: ;
    edi = esi + 8;
    PUSH32(esp, 0x00097DD1u); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_00097DD1: ;
    PUSH32(esp, 0x00097DD6u); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_00097DD6: ;
    edi = MEM32(esi + 0x14);
    PUSH32(esp, 0);
    PUSH32(esp, 0x00097DE0u); RECOMP_ABI_CALL_POP(0x001B6440u, sub_001B6440, 4u); /* call 0x001B6440 */

loc_00097DE0: ;
    ecx = MEM32(ebp);
    edi = MEM32(esp + 0x50);
    MEM32(esp + 0x40) = eax;
    eax = ZX16(MEM16(ecx + 4));
    ecx = eax + eax * 4;
    ecx = ecx << 3;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = ecx;
    ecx = ecx >> 2;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    { uint32_t _i; int32_t _st = RECOMP_DF_STEP(4); for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*_st) = eax; edi += ecx * _st; }
    ecx = 0; /* rep stosd */
    ecx = edx;
    ecx = ecx & 3;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    if (!g_df) { memset((void*)XBOX_PTR(edi), (uint8_t)eax, ecx); edi += ecx; }
    else { uint32_t _i; for (_i = 0; _i < ecx; _i++) MEM8(edi - _i) = LO8(eax); edi -= ecx; }
    ecx = 0; /* rep stosb */
    eax = MEM32(ebp);
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(MEM16(eax + 4)) & 0xFFFFu; _fb = (uint32_t)(LO16(edi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(eax + 4), LO16(edi) (16-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_00097E88; /* jbe: below or equal (unsigned <=) */

loc_00097E10: ;
    RECOMP_BACKEDGE();
    edx = MEM32(esp + 0x40);
    eax = ZX16(LO16(edi));
    ecx = eax;
    ecx = ecx << 5;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + edx;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edx = MEM32(esp + 0x50);
    eax = eax + eax * 4;
    eax = edx + eax * 8;
    edx = ecx;
    ebx = MEM32(edx);
    esi = eax;
    MEM32(esi) = ebx;
    ebx = MEM32(edx + 4);
    MEM32(esi + 4) = ebx;
    edx = MEM32(edx + 8);
    MEM32(esi + 8) = edx;
    SET_LO8(edx, MEM8(ecx + 0x10));
    MEM8(eax + 0x10) = LO8(edx);
    SET_LO8(edx, MEM8(ecx + 0x11));
    MEM8(eax + 0x11) = LO8(edx);
    SET_LO8(edx, MEM8(ecx + 0x12));
    MEM8(eax + 0x12) = LO8(edx);
    SET_LO8(edx, MEM8(ecx + 0x14));
    MEM8(eax + 0x14) = LO8(edx);
    SET_LO8(edx, MEM8(ecx + 0x15));
    MEM8(eax + 0x15) = LO8(edx);
    SET_LO8(edx, MEM8(ecx + 0x16));
    MEM8(eax + 0x16) = LO8(edx);
    edx = MEM32(ecx + 0xC);
    MEM32(eax + 0xC) = edx;
    edx = MEM32(ecx + 0x18);
    MEM32(eax + 0x18) = edx;
    ecx = MEM32(ecx + 0x1C);
    MEM32(eax + 0x1C) = ecx;
    MEM8(eax + 0x13) = 0;
    MEM8(eax + 0x17) = 0;
    edx = MEM32(ebp);
    edi++;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO16(edi)) & 0xFFFFu; _fb = (uint32_t)(MEM16(edx + 4)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edi), MEM16(edx + 4) (16-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00097E10; /* jb: below (unsigned <) */

loc_00097E84: ;
    esi = MEM32(esp + 0x14);

loc_00097E88: ;
    MEM16(esi) = MEM16(esi) - 1;
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esi), 0 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00097E9D; /* jne: not equal / not zero */

loc_00097E91: ;
    ebx = esi;
    PUSH32(esp, 0x00097E98u); RECOMP_ABI_CALL_POP(0x000C66A0u, sub_000C66A0, 0u); /* call 0x000C66A0 */

loc_00097E98: ;
    PUSH32(esp, 0x00097E9Du); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00097E9D: ;
    eax = MEM32(ebp);
    eax = ZX16(MEM16(eax + 4));
    ecx = eax + eax * 2;
    ecx = ecx << 2;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, ecx);
    PUSH32(esp, 0x00097EB0u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_00097EB0: ;
    ebx = MEM32(esp + 0xB4);
    edx = MEM32(ebx + 0x24);
    _fb = (uint32_t)(0x24) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + 0x24;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ebp = eax;
    eax = ZX16(MEM16(edx + 4));
    eax = eax + eax * 2;
    eax = eax << 2;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, eax);
    MEM32(esp + 0x48) = ebx;
    PUSH32(esp, 0x00097ED3u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_00097ED3: ;
    ecx = MEM32(ebx);
    esi = eax;
    eax = ZX16(MEM16(ecx + 4));
    ecx = eax + eax * 2;
    ecx = ecx << 2;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = ecx;
    ecx = ecx >> 2;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edi = ebp;
    { uint32_t _i; int32_t _st = RECOMP_DF_STEP(4); for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*_st) = eax; edi += ecx * _st; }
    ecx = 0; /* rep stosd */
    ecx = edx;
    ecx = ecx & 3;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    if (!g_df) { memset((void*)XBOX_PTR(edi), (uint8_t)eax, ecx); edi += ecx; }
    else { uint32_t _i; for (_i = 0; _i < ecx; _i++) MEM8(edi - _i) = LO8(eax); edi -= ecx; }
    ecx = 0; /* rep stosb */
    eax = MEM32(ebx);
    eax = ZX16(MEM16(eax + 4));
    ecx = eax + eax * 2;
    ecx = ecx << 2;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = ecx;
    ecx = ecx >> 2;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edi = esi;
    { uint32_t _i; int32_t _st = RECOMP_DF_STEP(4); for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*_st) = eax; edi += ecx * _st; }
    ecx = 0; /* rep stosd */
    ecx = edx;
    ecx = ecx & 3;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    if (!g_df) { memset((void*)XBOX_PTR(edi), (uint8_t)eax, ecx); edi += ecx; }
    else { uint32_t _i; for (_i = 0; _i < ecx; _i++) MEM8(edi - _i) = LO8(eax); edi -= ecx; }
    ecx = 0; /* rep stosb */
    eax = MEM32(esp + 0xB8);
    eax = MEM32(eax + 0x28);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00097F48; /* je: equal / zero */

loc_00097F22: ;
    SET_LO8(ecx, MEM8(eax + 2));
    SET_LO8(ecx, ~LO8(ecx));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00097F31; /* je: equal / zero */

loc_00097F2C: ;
    edx = MEM32(eax + 8);
    goto loc_00097F37;

loc_00097F31: ;
    ecx = MEM32(eax + 8);
    edx = MEM32(ecx + 4);

loc_00097F37: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(esp + 0x34) = edx;
    if (CMP_EQ(_fa, _fb)) goto loc_00097F48; /* je: equal / zero */

loc_00097F3F: ;
    eax = MEM32(eax + 4);
    MEM32(esp + 0x38) = eax;
    goto loc_00097F52;

loc_00097F48: ;
    ecx = MEM32(ebx);
    edx = ZX16(MEM16(ecx + 4));
    MEM32(esp + 0x38) = edx;

loc_00097F52: ;
    eax = MEM32(esp + 0x38);
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(esp + 0x20) = edi;
    if (CMP_BE(_fa, _fb)) goto loc_000984F4; /* jbe: below or equal (unsigned <=) */

loc_00097F64: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    goto loc_00097F70;

    /* nop */
    /* nop */

loc_00097F70: ;
    RECOMP_BACKEDGE();
    ecx = MEM32(esp + 0xB0);
    edx = MEM32(ecx + 0x28);
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00097F96; /* je: equal / zero */

loc_00097F7E: ;
    edx = MEM32(esp + 0x34);
    ebx = MEM32(esp + 0x34);
    SET_LO16(ecx, MEM16(edx + eax * 2));
    SET_LO16(edx, MEM16(edx + eax * 2 + 2));
    SET_LO16(ebx, MEM16(ebx + eax * 2 + 4));
    goto loc_00097F9E;

loc_00097F96: ;
    ebx = edi + 2;
    ecx = edi;
    edx = ebx + -1;

loc_00097F9E: ;
    eax = MEM32(esp + 0x40);
    eax = MEM32(eax);
    SET_LO16(eax, MEM16(eax + 4));
    _fa = (uint32_t)(LO16(ecx)) & 0xFFFFu; _fb = (uint32_t)(LO16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ecx), LO16(eax) (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_000984DA; /* jae: above or equal (unsigned >=) */

loc_00097FB1: ;
    _fa = (uint32_t)(LO16(edx)) & 0xFFFFu; _fb = (uint32_t)(LO16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edx), LO16(eax) (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_000984DA; /* jae: above or equal (unsigned >=) */

loc_00097FBA: ;
    _fa = (uint32_t)(LO16(ebx)) & 0xFFFFu; _fb = (uint32_t)(LO16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ebx), LO16(eax) (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_000984DA; /* jae: above or equal (unsigned >=) */

loc_00097FC3: ;
    eax = MEM32(esp + 0x50);
    edi = ZX16(LO16(ecx));
    ecx = edi + edi * 4;
    ecx = eax + ecx * 8;
    MEM32(esp + 0x14) = ecx;
    ecx = ZX16(LO16(edx));
    edx = ecx + ecx * 4;
    edx = eax + edx * 8;
    MEM32(esp + 0x18) = edx;
    edx = ZX16(LO16(ebx));
    ebx = edx + edx * 4;
    eax = eax + ebx * 8;
    ebx = MEM32(esp + 0x14);
    MEM32(esp + 0x10) = eax;
    eax = MEM32(esp + 0x18);
    fp_push(MEMF(ebx)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax)); /* fsub dword ptr [eax] */
    fp_top() = fabs(fp_top()); /* fabs */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMD(0x20E260)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp qword ptr [0x20e260] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_0009803F; /* jp: parity */

loc_00098009: ;
    eax = MEM32(esp + 0x18);
    fp_push(MEMF(ebx + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 4)); /* fsub dword ptr [eax + 4] */
    fp_top() = fabs(fp_top()); /* fabs */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMD(0x20E260)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp qword ptr [0x20e260] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_0009803F; /* jp: parity */

loc_00098022: ;
    eax = MEM32(esp + 0x18);
    fp_push(MEMF(ebx + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 8)); /* fsub dword ptr [eax + 8] */
    fp_top() = fabs(fp_top()); /* fabs */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMD(0x20E260)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp qword ptr [0x20e260] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if ((!RECOMP_PARITY8((_fa) & (_fb)))) goto loc_000984D6; /* jnp: not parity */

loc_0009803F: ;
    eax = MEM32(esp + 0x18);
    fp_push(MEMF(eax)); /* fld float */
    eax = MEM32(esp + 0x10);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax)); /* fsub dword ptr [eax] */
    fp_top() = fabs(fp_top()); /* fabs */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMD(0x20E260)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp qword ptr [0x20e260] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_00098098; /* jp: parity */

loc_0009805A: ;
    eax = MEM32(esp + 0x18);
    fp_push(MEMF(eax + 4)); /* fld float */
    eax = MEM32(esp + 0x10);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 4)); /* fsub dword ptr [eax + 4] */
    fp_top() = fabs(fp_top()); /* fabs */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMD(0x20E260)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp qword ptr [0x20e260] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_00098098; /* jp: parity */

loc_00098077: ;
    eax = MEM32(esp + 0x18);
    fp_push(MEMF(eax + 8)); /* fld float */
    eax = MEM32(esp + 0x10);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 8)); /* fsub dword ptr [eax + 8] */
    fp_top() = fabs(fp_top()); /* fabs */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMD(0x20E260)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp qword ptr [0x20e260] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if ((!RECOMP_PARITY8((_fa) & (_fb)))) goto loc_000984D6; /* jnp: not parity */

loc_00098098: ;
    eax = MEM32(esp + 0x10);
    fp_push(MEMF(eax)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx)); /* fsub dword ptr [ebx] */
    MEMF(esp + 0x3C) = (float)fp_top(); /* fst */
    fp_top() = fabs(fp_top()); /* fabs */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMD(0x20E260)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp qword ptr [0x20e260] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_000980E9; /* jp: parity */

loc_000980B3: ;
    eax = MEM32(esp + 0x10);
    fp_push(MEMF(eax + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 4)); /* fsub dword ptr [ebx + 4] */
    fp_top() = fabs(fp_top()); /* fabs */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMD(0x20E260)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp qword ptr [0x20e260] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_000980E9; /* jp: parity */

loc_000980CC: ;
    eax = MEM32(esp + 0x10);
    fp_push(MEMF(eax + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 8)); /* fsub dword ptr [ebx + 8] */
    fp_top() = fabs(fp_top()); /* fabs */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMD(0x20E260)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp qword ptr [0x20e260] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if ((!RECOMP_PARITY8((_fa) & (_fb)))) goto loc_000984D6; /* jnp: not parity */

loc_000980E9: ;
    eax = MEM32(esp + 0x18);
    fp_push(MEMF(eax)); /* fld float */
    eax = (uint32_t)(int32_t)SMEM16(ebx + 0x18);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx)); /* fsub dword ptr [ebx] */
    MEM32(esp + 0x14) = eax;
    eax = MEM32(esp + 0x18);
    eax = (uint32_t)(int32_t)SMEM16(eax + 0x18);
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push((double)SMEM32(esp + 0x14)); /* fild */
    MEM32(esp + 0x14) = eax;
    eax = (uint32_t)(int32_t)SMEM16(ebx + 0x1A);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E004)); /* fmul dword ptr [0x20e004] */
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push((double)SMEM32(esp + 0x14)); /* fild */
    MEM32(esp + 0x14) = eax;
    eax = MEM32(esp + 0x18);
    eax = (uint32_t)(int32_t)SMEM16(eax + 0x1A);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E004)); /* fmul dword ptr [0x20e004] */
    MEM32(esp + 0x1C) = eax;
    eax = MEM32(esp + 0x10);
    eax = (uint32_t)(int32_t)SMEM16(eax + 0x18);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x30)); /* fsub dword ptr [esp + 0x30] */
    MEMF(esp + 0x28) = (float)fp_top(); /* fst */
    fp_push((double)SMEM32(esp + 0x14)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E004)); /* fmul dword ptr [0x20e004] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push((double)SMEM32(esp + 0x1C)); /* fild */
    MEM32(esp + 0x1C) = eax;
    eax = MEM32(esp + 0x10);
    eax = (uint32_t)(int32_t)SMEM16(eax + 0x1A);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E004)); /* fmul dword ptr [0x20e004] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x14)); /* fsub dword ptr [esp + 0x14] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_push((double)SMEM32(esp + 0x1C)); /* fild */
    MEM32(esp + 0x1C) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E004)); /* fmul dword ptr [0x20e004] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x30)); /* fsub dword ptr [esp + 0x30] */
    MEMF(esp + 0x30) = (float)fp_top(); /* fst */
    fp_push((double)SMEM32(esp + 0x1C)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E004)); /* fmul dword ptr [0x20e004] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x14)); /* fsub dword ptr [esp + 0x14] */
    MEMF(esp + 0x14) = (float)fp_top(); /* fst */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 5) & 7]); /* fmul st(5) */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp + 0x60) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 3) & 7]; g_fp_stack[(g_fp_top + 3) & 7] = _t; } /* fxch st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 3) & 7]; g_fp_stack[(g_fp_top + 3) & 7] = _t; } /* fxch st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    g_fp_stack[(g_fp_top + 3) & 7] = RECOMP_FP_PC(g_fp_stack[(g_fp_top + 3) & 7] - fp_top()); fp_pop(); /* fsubp st(3) */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    MEMF(esp + 0x64) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    fp_st1() = fp_top(); fp_pop(); /* fstp st(1) */
    fp_push(MEMF(esp + 0x60)); /* fld float */
    fp_top() = fabs(fp_top()); /* fabs */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMD(0x20E260)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp qword ptr [0x20e260] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00098201; /* jne: not equal / not zero */

loc_000981E0: ;
    fp_push(MEMF(0x20DF98)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esp + 0x60)); /* fdiv dword ptr [esp + 0x60] */
    fp_push(MEMF(esp + 0x64)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = -fp_top(); /* fchs */
    MEMF(esp + 0x54) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = -fp_top(); /* fchs */
    MEMF(esp + 0x90) = (float)fp_top(); fp_pop(); /* fstp */

loc_00098201: ;
    eax = MEM32(esp + 0x18);
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(eax + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 4)); /* fsub dword ptr [ebx + 4] */
    MEMF(esp + 0x9C) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x9C);
    MEM32(esp + 0x24) = eax;
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    MEMF(esp + 0xA0) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0xA0);
    MEM32(esp + 0x28) = eax;
    MEMF(esp + 0xA4) = (float)fp_top(); /* fst */
    eax = MEM32(esp + 0xA4);
    MEM32(esp + 0x2C) = eax;
    eax = MEM32(esp + 0x10);
    fp_push(MEMF(eax + 4)); /* fld float */
    eax = MEM32(esp + 0x30);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 4)); /* fsub dword ptr [ebx + 4] */
    MEM32(esp + 0x70) = eax;
    eax = MEM32(esp + 0x14);
    MEM32(esp + 0x74) = eax;
    MEMF(esp + 0x6C) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x6C);
    MEM32(esp + 0x44) = eax;
    eax = MEM32(esp + 0x70);
    MEM32(esp + 0x48) = eax;
    eax = MEM32(esp + 0x74);
    MEM32(esp + 0x4C) = eax;
    fp_push(MEMF(esp + 0x4C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x28)); /* fmul dword ptr [esp + 0x28] */
    fp_push(MEMF(esp + 0x48)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2C)); /* fmul dword ptr [esp + 0x2c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x44)); /* fmul dword ptr [esp + 0x44] */
    fp_push(MEMF(esp + 0x4C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp + 0x64) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x48)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x44)); /* fmul dword ptr [esp + 0x44] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp + 0x68) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = fabs(fp_top()); /* fabs */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMD(0x20E260)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp qword ptr [0x20e260] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_000982EB; /* jne: not equal / not zero */

loc_000982CA: ;
    fp_top() = RECOMP_FP_PC(MEMF(0x20DF98) / fp_top()); /* fdivr dword ptr [0x20df98] */
    fp_push(MEMF(esp + 0x64)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = -fp_top(); /* fchs */
    MEMF(esp + 0x58) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x68)); /* fmul dword ptr [esp + 0x68] */
    fp_top() = -fp_top(); /* fchs */
    MEMF(esp + 0x94) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_000982ED;

loc_000982EB: ;
    fp_pop(); /* fstp st(0) */

loc_000982ED: ;
    eax = MEM32(esp + 0x18);
    fp_push(MEMF(eax + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 8)); /* fsub dword ptr [ebx + 8] */
    MEMF(esp + 0x84) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x84);
    MEM32(esp + 0x24) = eax;
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    MEMF(esp + 0x88) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x88);
    MEM32(esp + 0x28) = eax;
    MEMF(esp + 0x8C) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x8C);
    MEM32(esp + 0x2C) = eax;
    eax = MEM32(esp + 0x10);
    fp_push(MEMF(eax + 8)); /* fld float */
    eax = MEM32(esp + 0x30);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 8)); /* fsub dword ptr [ebx + 8] */
    MEM32(esp + 0x7C) = eax;
    eax = MEM32(esp + 0x14);
    MEM32(esp + 0x80) = eax;
    MEMF(esp + 0x78) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x78);
    MEM32(esp + 0x44) = eax;
    eax = MEM32(esp + 0x7C);
    MEM32(esp + 0x48) = eax;
    eax = MEM32(esp + 0x80);
    MEM32(esp + 0x4C) = eax;
    fp_push(MEMF(esp + 0x4C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x28)); /* fmul dword ptr [esp + 0x28] */
    fp_push(MEMF(esp + 0x48)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2C)); /* fmul dword ptr [esp + 0x2c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x44)); /* fmul dword ptr [esp + 0x44] */
    fp_push(MEMF(esp + 0x4C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp + 0x64) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x48)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x44)); /* fmul dword ptr [esp + 0x44] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp + 0x68) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = fabs(fp_top()); /* fabs */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMD(0x20E260)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp qword ptr [0x20e260] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_000983DB; /* jne: not equal / not zero */

loc_000983BA: ;
    fp_top() = RECOMP_FP_PC(MEMF(0x20DF98) / fp_top()); /* fdivr dword ptr [0x20df98] */
    fp_push(MEMF(esp + 0x64)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = -fp_top(); /* fchs */
    MEMF(esp + 0x5C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x68)); /* fmul dword ptr [esp + 0x68] */
    fp_top() = -fp_top(); /* fchs */
    MEMF(esp + 0x98) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_000983DD;

loc_000983DB: ;
    fp_pop(); /* fstp st(0) */

loc_000983DD: ;
    fp_push(MEMF(esp + 0x54)); /* fld float */
    eax = edi + edi * 2;
    eax = eax << 2;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + ebp)); /* fadd dword ptr [eax + ebp] */
    ecx = ecx + ecx * 2;
    ecx = ecx << 2;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = edx + edx * 2;
    MEMF(eax + ebp) = (float)fp_top(); fp_pop(); /* fstp */
    edx = edx << 2;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    fp_push(MEMF(esp + 0x58)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + ebp + 4)); /* fadd dword ptr [eax + ebp + 4] */
    MEMF(eax + ebp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + ebp + 8)); /* fadd dword ptr [eax + ebp + 8] */
    MEMF(eax + ebp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x54)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + ebp)); /* fadd dword ptr [ecx + ebp] */
    MEMF(ecx + ebp) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x58)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + ebp + 4)); /* fadd dword ptr [ecx + ebp + 4] */
    MEMF(ecx + ebp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + ebp + 8)); /* fadd dword ptr [ecx + ebp + 8] */
    MEMF(ecx + ebp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x54)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edx + ebp)); /* fadd dword ptr [edx + ebp] */
    MEMF(edx + ebp) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x58)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edx + ebp + 4)); /* fadd dword ptr [edx + ebp + 4] */
    MEMF(edx + ebp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edx + ebp + 8)); /* fadd dword ptr [edx + ebp + 8] */
    MEMF(edx + ebp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x90)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + esi)); /* fadd dword ptr [eax + esi] */
    MEMF(eax + esi) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x94)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + esi + 4)); /* fadd dword ptr [eax + esi + 4] */
    MEMF(eax + esi + 4) = (float)fp_top(); fp_pop(); /* fstp */
    eax = eax + esi + 8;
    fp_push(MEMF(esp + 0x98)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax)); /* fadd dword ptr [eax] */
    MEMF(eax) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x90)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + esi)); /* fadd dword ptr [ecx + esi] */
    MEMF(ecx + esi) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x94)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + esi + 4)); /* fadd dword ptr [ecx + esi + 4] */
    MEMF(ecx + esi + 4) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = ecx + esi + 8;
    fp_push(MEMF(esp + 0x98)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx)); /* fadd dword ptr [ecx] */
    MEMF(ecx) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x90)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edx + esi)); /* fadd dword ptr [edx + esi] */
    MEMF(edx + esi) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x94)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edx + esi + 4)); /* fadd dword ptr [edx + esi + 4] */
    MEMF(edx + esi + 4) = (float)fp_top(); fp_pop(); /* fstp */
    edx = edx + esi + 8;
    fp_push(MEMF(esp + 0x98)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edx)); /* fadd dword ptr [edx] */
    MEMF(edx) = (float)fp_top(); fp_pop(); /* fstp */

loc_000984D6: ;
    edi = MEM32(esp + 0x20);

loc_000984DA: ;
    ecx = MEM32(esp + 0x38);
    _fb = (uint32_t)(3) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 3;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = ZX16(LO16(edi));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    MEM32(esp + 0x20) = edi;
    if (CMP_B(_fa, _fb)) goto loc_00097F70; /* jb: below (unsigned <) */

loc_000984F0: ;
    ebx = MEM32(esp + 0x40);

loc_000984F4: ;
    ecx = MEM32(ebx);
    _fa = (uint32_t)(MEM16(ecx + 4)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(ecx + 4), 0 (16-bit) */
    MEM32(esp + 0x20) = 0;
    if (CMP_BE(_fa, _fb)) goto loc_00098880; /* jbe: below or equal (unsigned <=) */

loc_00098509: ;
    /* nop */

loc_00098510: ;
    RECOMP_BACKEDGE();
    eax = ZX16(MEM16(esp + 0x20));
    ebx = eax + eax * 2;
    ebx = ebx << 2;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edi = ebx + esi;
    ecx = edi;
    PUSH32(esp, 0x00098525u); RECOMP_ABI_CALL_POP(0x00021640u, sub_00021640, 0u); /* call 0x00021640 */

loc_00098525: ;
    fp_top() = RECOMP_FP_PC(MEMF(0x20DF98) / fp_top()); /* fdivr dword ptr [0x20df98] */
    edx = edi;
    _fb = (uint32_t)(ebp) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + ebp;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    fp_top() = RECOMP_FP_PC(sqrt(fp_top())); /* fsqrt */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi)); /* fmul dword ptr [edi] */
    MEMF(esp + 0x78) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x78);
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 4)); /* fmul dword ptr [edi + 4] */
    MEMF(esp + 0x7C) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x7C);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 8)); /* fmul dword ptr [edi + 8] */
    MEM32(edx) = eax;
    MEM32(edx + 4) = ecx;
    ecx = ebx;
    MEMF(esp + 0x80) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x80);
    MEM32(edx + 8) = eax;
    PUSH32(esp, 0x0009856Au); RECOMP_ABI_CALL_POP(0x00021640u, sub_00021640, 0u); /* call 0x00021640 */

loc_0009856A: ;
    fp_top() = RECOMP_FP_PC(MEMF(0x20DF98) / fp_top()); /* fdivr dword ptr [0x20df98] */
    ecx = ebx;
    fp_top() = RECOMP_FP_PC(sqrt(fp_top())); /* fsqrt */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx)); /* fmul dword ptr [ebx] */
    MEMF(esp + 0x84) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x84);
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 4)); /* fmul dword ptr [ebx + 4] */
    MEMF(esp + 0x88) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x88);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 8)); /* fmul dword ptr [ebx + 8] */
    MEM32(ecx) = edx;
    MEM32(ecx + 4) = eax;
    eax = ZX16(MEM16(esp + 0x20));
    MEMF(esp + 0x8C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x8C);
    MEM32(ecx + 8) = edx;
    ecx = MEM32(esp + 0x50);
    eax = eax + eax * 4;
    eax = ecx + eax * 8;
    MEM32(esp + 0x10) = eax;
    eax = MEM32(eax + 0xC);
    edx = eax;
    edx = edx << 21;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = (uint32_t)(((int32_t)(int32_t)(edx)) >> ((0x15) & 31u));
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    MEM32(esp + 0x1C) = edx;
    edx = MEM32(ebx);
    ecx = eax;
    fp_push((double)SMEM32(esp + 0x1C)); /* fild */
    ecx = ecx << 10;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = (uint32_t)(((int32_t)(int32_t)(ecx)) >> ((0x15) & 31u));
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    MEM32(esp + 0x1C) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFF4)); /* fmul dword ptr [0x20dff4] */
    ecx = MEM32(ebx + 8);
    eax = (uint32_t)(((int32_t)(int32_t)(eax)) >> ((0x16) & 31u));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    MEM32(esp + 0x6C) = edx;
    MEMF(esp + 0x90) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x74) = ecx;
    fp_push((double)SMEM32(esp + 0x1C)); /* fild */
    MEM32(esp + 0x1C) = eax;
    eax = MEM32(ebx + 4);
    MEM32(esp + 0x70) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFF4)); /* fmul dword ptr [0x20dff4] */
    fp_push((double)SMEM32(esp + 0x1C)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFF0)); /* fmul dword ptr [0x20dff0] */
    MEMF(esp + 0x98) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi)); /* fld float */
    fp_push(MEMF(edi + 4)); /* fld float */
    fp_push(MEMF(edi + 8)); /* fld float */
    fp_push(MEMF(esp + 0x98)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx)); /* fmul dword ptr [ebx] */
    fp_push(MEMF(esp + 0x90)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 8)); /* fmul dword ptr [ebx + 8] */
    ecx = 0x80000000u;
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    fp_push(MEMF(esp + 0x90)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 4)); /* fmul dword ptr [ebx + 4] */
    { double _t = g_fp_stack[(g_fp_top + 5) & 7]; fp_push(_t); } /* fld st(5) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx)); /* fmul dword ptr [ebx] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 5) & 7]; fp_push(_t); } /* fld st(5) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 8)); /* fmul dword ptr [ebx + 8] */
    fp_push(MEMF(esp + 0x98)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 4)); /* fmul dword ptr [ebx + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(edi) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    MEMF(edi + 4) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(edi + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x98)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi)); /* fmul dword ptr [edi] */
    fp_push(MEMF(esp + 0x90)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 8)); /* fmul dword ptr [edi + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    fp_push(MEMF(esp + 0x90)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 4)); /* fmul dword ptr [edi + 4] */
    { double _t = g_fp_stack[(g_fp_top + 5) & 7]; fp_push(_t); } /* fld st(5) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi)); /* fmul dword ptr [edi] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 5) & 7]; g_fp_stack[(g_fp_top + 5) & 7] = _t; } /* fxch st(5) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 8)); /* fmul dword ptr [edi + 8] */
    fp_push(MEMF(esp + 0x98)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 4)); /* fmul dword ptr [edi + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(ebx) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(ebx + 4) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 3) & 7]; g_fp_stack[(g_fp_top + 3) & 7] = _t; } /* fxch st(3) */
    MEMF(ebx + 8) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 8)); /* fmul dword ptr [edi + 8] */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 4)); /* fmul dword ptr [edi + 4] */
    g_fp_stack[(g_fp_top + 2) & 7] = RECOMP_FP_PC(g_fp_stack[(g_fp_top + 2) & 7] + fp_top()); fp_pop(); /* faddp st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi)); /* fmul dword ptr [edi] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df5c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_00098723; /* jne: not equal / not zero */

loc_000986D1: ;
    edx = MEM32(edi + 8);
    eax = MEM32(edi + 4);
    MEM32(esp + 0x34) = edx;
    edx = edx ^ ecx;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esp + 0x38) = eax;
    MEM32(esp + 0x34) = edx;
    edx = MEM32(edi);
    eax = eax ^ ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esp + 0x38) = eax;
    eax = edx;
    MEM32(esp + 0x14) = edx;
    edx = MEM32(esp + 0x38);
    MEM32(esp + 0xA0) = edx;
    edx = MEM32(esp + 0x34);
    MEM32(esp + 0xA4) = edx;
    eax = eax ^ ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edx = edi;
    MEM32(edx) = eax;
    eax = MEM32(esp + 0xA0);
    MEM32(edx + 4) = eax;
    eax = MEM32(esp + 0xA4);
    MEM32(edx + 8) = eax;

loc_00098723: ;
    fp_push(MEMF(esp + 0x74)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 8)); /* fmul dword ptr [ebx + 8] */
    fp_push(MEMF(esp + 0x70)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 4)); /* fmul dword ptr [ebx + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x6C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx)); /* fmul dword ptr [ebx] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df5c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0009878E; /* jne: not equal / not zero */

loc_00098748: ;
    edx = MEM32(ebx + 8);
    eax = MEM32(ebx + 4);
    MEM32(esp + 0x3C) = edx;
    edx = edx ^ ecx;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esp + 0x18) = eax;
    eax = eax ^ ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esp + 0x3C) = edx;
    edx = MEM32(ebx);
    MEM32(esp + 0x18) = eax;
    eax = edx;
    eax = eax ^ ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ecx = MEM32(esp + 0x18);
    MEM32(esp + 0x58) = ecx;
    MEM32(esp + 0x30) = edx;
    edx = MEM32(esp + 0x3C);
    MEM32(esp + 0x5C) = edx;
    edx = MEM32(esp + 0x58);
    ecx = ebx;
    MEM32(ecx) = eax;
    eax = MEM32(esp + 0x5C);
    MEM32(ecx + 4) = edx;
    MEM32(ecx + 8) = eax;

loc_0009878E: ;
    fp_push(MEMF(edi)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFFC)); /* fmul dword ptr [0x20dffc] */
    PUSH32(esp, 0x0009879Bu); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_0009879B: ;
    ecx = eax;
    eax = MEM32(esp + 0x10);
    edx = MEM32(eax + 0x24);
    ecx = ecx ^ edx;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ecx = ecx & 0x7FF;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    edx = edx ^ ecx;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(eax + 0x24) = edx;
    fp_push(MEMF(edi + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFFC)); /* fmul dword ptr [0x20dffc] */
    PUSH32(esp, 0x000987BFu); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000987BF: ;
    edx = MEM32(esp + 0x10);
    ecx = MEM32(edx + 0x24);
    eax = eax << 11;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = eax ^ ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    eax = eax & 0x3FF800;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    eax = eax ^ ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ecx = edx;
    MEM32(ecx + 0x24) = eax;
    fp_push(MEMF(edi + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFF8)); /* fmul dword ptr [0x20dff8] */
    MEM32(esp + 0x1C) = eax;
    PUSH32(esp, 0x000987E9u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000987E9: ;
    edi = MEM32(esp + 0x10);
    edx = eax;
    eax = MEM32(esp + 0x1C);
    edx = edx << 22;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = eax & 0x3FFFFF;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    edx = edx | eax;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM32(edi + 0x24) = edx;
    fp_push(MEMF(ebx)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFFC)); /* fmul dword ptr [0x20dffc] */
    PUSH32(esp, 0x0009880Du); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_0009880D: ;
    ecx = MEM32(edi + 0x20);
    eax = eax ^ ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    eax = eax & 0x7FF;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ecx = ecx ^ eax;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(edi + 0x20) = ecx;
    fp_push(MEMF(ebx + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFFC)); /* fmul dword ptr [0x20dffc] */
    PUSH32(esp, 0x0009882Au); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_0009882A: ;
    ecx = MEM32(esp + 0x10);
    edi = eax;
    eax = MEM32(esp + 0x10);
    eax = MEM32(eax + 0x20);
    edi = edi << 11;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edi = edi ^ eax;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edi = edi & 0x3FF800;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    edi = edi ^ eax;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(ecx + 0x20) = edi;
    fp_push(MEMF(ebx + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFF8)); /* fmul dword ptr [0x20dff8] */
    PUSH32(esp, 0x00098855u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_00098855: ;
    edx = MEM32(esp + 0x10);
    ecx = MEM32(esp + 0x40);
    eax = eax << 22;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edi = edi & 0x3FFFFF;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    eax = eax | edi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM32(edx + 0x20) = eax;
    eax = MEM32(esp + 0x20);
    edx = MEM32(ecx);
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(MEM16(edx + 4)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), MEM16(edx + 4) (16-bit) */
    MEM32(esp + 0x20) = eax;
    if (CMP_B(_fa, _fb)) goto loc_00098510; /* jb: below (unsigned <) */

loc_00098880: ;
    PUSH32(esp, 0x00098885u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00098885: ;
    esi = ebp;
    PUSH32(esp, 0x0009888Cu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_0009888C: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);

loc_0009888F: ;
    ecx = MEM32(esp + 0x9C);
    POP32(esp, ebp);
    PUSH32(esp, 0x0009889Cu); RECOMP_ABI_CALL_POP(0x0014257Bu, sub_0014257B, 0u); /* call 0x0014257B */

loc_0009889C: ;
    _fb = (uint32_t)(0x9C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x9C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000988B0
 * Original: 0x000988B0 - 0x00098A4B (411 bytes, 133 insns)
 * Category: game_render
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000988B0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000988B0: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x2264B0);
    PUSH32(esp, ebx);
    ebx = MEM32(esp + 0x1C);
    MEM32(esp + 0x14) = eax;
    eax = MEM32(ebx + 4);
    eax = eax >> 15;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00098A3B; /* je: equal / zero */

loc_000988CF: ;
    PUSH32(esp, esi);
    esi = MEM32(ebx + 0x24);
    _fb = (uint32_t)(0x24) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + 0x24;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, edi);
    SET_LO8(edx, 2);
    SET_LO8(ecx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    eax = esp + 0x10;
    MEM32(esp + 0x10) = 0;
    MEM8(esp + 0x14) = 0xFF;
    MEM32(esp + 0x18) = 0x2300063;
    PUSH32(esp, 0x000988F9u); RECOMP_ABI_CALL_POP(0x000C0200u, sub_000C0200, 0u); /* call 0x000C0200 */

loc_000988F9: ;
    SET_LO8(edx, 2);
    SET_LO8(ecx, 1);
    eax = esp + 0x10;
    PUSH32(esp, 0x00098906u); RECOMP_ABI_CALL_POP(0x000C0200u, sub_000C0200, 0u); /* call 0x000C0200 */

loc_00098906: ;
    SET_LO8(edx, 2);
    SET_LO8(ecx, LO8(edx));
    eax = esp + 0x10;
    PUSH32(esp, 0x00098913u); RECOMP_ABI_CALL_POP(0x000C0200u, sub_000C0200, 0u); /* call 0x000C0200 */

loc_00098913: ;
    ecx = ZX16(MEM16(esi + 4));
    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    eax = esp + 0x18;
    PUSH32(esp, 0x00098922u); RECOMP_ABI_CALL_POP(0x00099BB0u, sub_00099BB0, 8u); /* call 0x00099BB0 */

loc_00098922: ;
    eax = MEM32(ebx);
    MEM16(eax) = MEM16(eax) + 1;
    _fa = (uint32_t)(MEM16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    SET_LO8(edx, MEM8(esi + 2));
    SET_LO8(edx, ~LO8(edx));
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00098936; /* je: equal / zero */

loc_00098931: ;
    eax = MEM32(esi + 0x14);
    goto loc_0009894D;

loc_00098936: ;
    edi = esi + 8;
    PUSH32(esp, 0x0009893Eu); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_0009893E: ;
    PUSH32(esp, 0x00098943u); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_00098943: ;
    edi = MEM32(esi + 0x14);
    PUSH32(esp, 0);
    PUSH32(esp, 0x0009894Du); RECOMP_ABI_CALL_POP(0x001B6440u, sub_001B6440, 4u); /* call 0x001B6440 */

loc_0009894D: ;
    PUSH32(esp, ebp);
    ebp = MEM32(ebx);
    SET_LO8(ecx, MEM8(ebp + 2));
    SET_LO8(ecx, ~LO8(ecx));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    MEM32(esp + 0x10) = eax;
    if (TEST_Z(_fa, _fb)) goto loc_00098963; /* je: equal / zero */

loc_0009895E: ;
    eax = MEM32(ebp + 0x14);
    goto loc_0009897C;

loc_00098963: ;
    edi = ebp + 8;
    PUSH32(esp, 0x0009896Bu); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_0009896B: ;
    PUSH32(esp, 0x00098970u); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_00098970: ;
    ebp = MEM32(ebp + 0x14);
    PUSH32(esp, 0);
    edi = ebp;
    PUSH32(esp, 0x0009897Cu); RECOMP_ABI_CALL_POP(0x001B6440u, sub_001B6440, 4u); /* call 0x001B6440 */

loc_0009897C: ;
    edx = MEM32(ebx);
    SET_LO16(edx, MEM16(edx + 4));
    _fa = (uint32_t)(LO16(edx)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edx), 0 (16-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_00098A13; /* jbe: below or equal (unsigned <=) */

loc_0009898B: ;
    ecx = eax + 0x10;
    eax = MEM32(esp + 0x10);
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x10;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = ZX16(LO16(edx));

loc_00098998: ;
    RECOMP_BACKEDGE();
    edx = eax + -16;
    ebp = MEM32(edx);
    ebx = ecx + -16;
    MEM32(ebx) = ebp;
    ebp = MEM32(edx + 4);
    MEM32(ebx + 4) = ebp;
    edx = MEM32(edx + 8);
    MEM32(ebx + 8) = edx;
    edx = MEM32(eax + -4);
    MEM32(ecx + -4) = edx;
    edx = MEM32(eax);
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;
    SET_LO8(edx, MEM8(eax + 8));
    MEM8(ecx + 8) = LO8(edx);
    SET_LO8(edx, MEM8(eax + 9));
    MEM8(ecx + 9) = LO8(edx);
    SET_LO8(edx, MEM8(eax + 0xA));
    MEM8(ecx + 0xA) = LO8(edx);
    edx = eax + 0xC;
    ebp = MEM32(edx);
    ebx = ecx + 0xC;
    MEM32(ebx) = ebp;
    ebp = MEM32(edx + 4);
    MEM32(ebx + 4) = ebp;
    edx = MEM32(edx + 8);
    MEM32(ebx + 8) = edx;
    edx = MEM32(eax + 0x18);
    MEM32(ecx + 0x18) = edx;
    edx = MEM32(eax + 0x1C);
    MEM32(ecx + 0x1C) = edx;
    edx = MEM32(eax + 0x20);
    MEM32(ecx + 0x20) = edx;
    edx = MEM32(eax + 0x24);
    MEM32(ecx + 0x24) = edx;
    edx = MEM32(eax + 0x28);
    MEM32(ecx + 0x28) = edx;
    edx = MEM32(eax + 0x2C);
    MEM32(ecx + 0x2C) = edx;
    _fb = (uint32_t)(0x58) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x58;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(0x40) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x40;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi--;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_00098998; /* jne: not equal / not zero */

loc_00098A13: ;
    MEM16(esi) = MEM16(esi) - 1;
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esi), 0 (16-bit) */
    POP32(esp, ebp);
    if (CMP_NE(_fa, _fb)) goto loc_00098A29; /* jne: not equal / not zero */

loc_00098A1D: ;
    ebx = esi;
    PUSH32(esp, 0x00098A24u); RECOMP_ABI_CALL_POP(0x000C66A0u, sub_000C66A0, 0u); /* call 0x000C66A0 */

loc_00098A24: ;
    PUSH32(esp, 0x00098A29u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00098A29: ;
    eax = MEM32(esp + 0x24);
    ecx = MEM32(eax + 4);
    ecx = ecx & 0xFFFF7FFFu;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    POP32(esp, edi);
    MEM32(eax + 4) = ecx;
    POP32(esp, esi);

loc_00098A3B: ;
    ecx = MEM32(esp + 0x14);
    POP32(esp, ebx);
    PUSH32(esp, 0x00098A45u); RECOMP_ABI_CALL_POP(0x0014257Bu, sub_0014257B, 0u); /* call 0x0014257B */

loc_00098A45: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00098A50
 * Original: 0x00098A50 - 0x00098BB2 (354 bytes, 115 insns)
 * Category: game_render
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00098A50(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00098A50: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x2264B0);
    PUSH32(esp, ebx);
    ebx = MEM32(esp + 0x1C);
    MEM32(esp + 0x14) = eax;
    eax = MEM32(ebx + 4);
    eax = eax >> 15;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00098BA2; /* je: equal / zero */

loc_00098A6F: ;
    PUSH32(esp, esi);
    esi = MEM32(ebx + 0x24);
    _fb = (uint32_t)(0x24) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + 0x24;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, edi);
    SET_LO8(edx, 2);
    SET_LO8(ecx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    eax = esp + 0x10;
    MEM32(esp + 0x10) = 0;
    MEM8(esp + 0x14) = 0xFF;
    MEM32(esp + 0x18) = 0xA200063;
    PUSH32(esp, 0x00098A99u); RECOMP_ABI_CALL_POP(0x000C0200u, sub_000C0200, 0u); /* call 0x000C0200 */

loc_00098A99: ;
    SET_LO8(edx, 2);
    SET_LO8(ecx, 1);
    eax = esp + 0x10;
    PUSH32(esp, 0x00098AA6u); RECOMP_ABI_CALL_POP(0x000C0200u, sub_000C0200, 0u); /* call 0x000C0200 */

loc_00098AA6: ;
    ecx = ZX16(MEM16(esi + 4));
    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    eax = esp + 0x18;
    PUSH32(esp, 0x00098AB5u); RECOMP_ABI_CALL_POP(0x00099BB0u, sub_00099BB0, 8u); /* call 0x00099BB0 */

loc_00098AB5: ;
    eax = MEM32(ebx);
    MEM16(eax) = MEM16(eax) + 1;
    _fa = (uint32_t)(MEM16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    SET_LO8(edx, MEM8(esi + 2));
    SET_LO8(edx, ~LO8(edx));
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00098AC9; /* je: equal / zero */

loc_00098AC4: ;
    eax = MEM32(esi + 0x14);
    goto loc_00098AE0;

loc_00098AC9: ;
    edi = esi + 8;
    PUSH32(esp, 0x00098AD1u); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_00098AD1: ;
    PUSH32(esp, 0x00098AD6u); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_00098AD6: ;
    edi = MEM32(esi + 0x14);
    PUSH32(esp, 0);
    PUSH32(esp, 0x00098AE0u); RECOMP_ABI_CALL_POP(0x001B6440u, sub_001B6440, 4u); /* call 0x001B6440 */

loc_00098AE0: ;
    PUSH32(esp, ebp);
    ebp = MEM32(ebx);
    SET_LO8(ecx, MEM8(ebp + 2));
    SET_LO8(ecx, ~LO8(ecx));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    MEM32(esp + 0x10) = eax;
    if (TEST_Z(_fa, _fb)) goto loc_00098AF6; /* je: equal / zero */

loc_00098AF1: ;
    eax = MEM32(ebp + 0x14);
    goto loc_00098B0F;

loc_00098AF6: ;
    edi = ebp + 8;
    PUSH32(esp, 0x00098AFEu); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_00098AFE: ;
    PUSH32(esp, 0x00098B03u); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_00098B03: ;
    ebp = MEM32(ebp + 0x14);
    PUSH32(esp, 0);
    edi = ebp;
    PUSH32(esp, 0x00098B0Fu); RECOMP_ABI_CALL_POP(0x001B6440u, sub_001B6440, 4u); /* call 0x001B6440 */

loc_00098B0F: ;
    edx = MEM32(ebx);
    SET_LO16(edx, MEM16(edx + 4));
    _fa = (uint32_t)(LO16(edx)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edx), 0 (16-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_00098B7A; /* jbe: below or equal (unsigned <=) */

loc_00098B1A: ;
    ecx = eax + 0x11;
    eax = MEM32(esp + 0x10);
    _fb = (uint32_t)(0x11) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x11;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = ZX16(LO16(edx));

loc_00098B27: ;
    RECOMP_BACKEDGE();
    edx = eax + -17;
    ebp = MEM32(edx);
    ebx = ecx + -17;
    MEM32(ebx) = ebp;
    ebp = MEM32(edx + 4);
    MEM32(ebx + 4) = ebp;
    edx = MEM32(edx + 8);
    MEM32(ebx + 8) = edx;
    SET_LO8(edx, MEM8(eax + -1));
    MEM8(ecx + -1) = LO8(edx);
    SET_LO8(edx, MEM8(eax));
    MEM8(ecx) = LO8(edx);
    SET_LO8(edx, MEM8(eax + 1));
    MEM8(ecx + 1) = LO8(edx);
    SET_LO8(edx, MEM8(eax + 3));
    MEM8(ecx + 3) = LO8(edx);
    SET_LO8(edx, MEM8(eax + 4));
    MEM8(ecx + 4) = LO8(edx);
    SET_LO8(edx, MEM8(eax + 5));
    MEM8(ecx + 5) = LO8(edx);
    edx = MEM32(eax + -5);
    MEM32(ecx + -5) = edx;
    edx = MEM32(eax + 7);
    MEM32(ecx + 7) = edx;
    edx = MEM32(eax + 0xB);
    MEM32(ecx + 0xB) = edx;
    _fb = (uint32_t)(0x28) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x28;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(0x20) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x20;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi--;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_00098B27; /* jne: not equal / not zero */

loc_00098B7A: ;
    MEM16(esi) = MEM16(esi) - 1;
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esi), 0 (16-bit) */
    POP32(esp, ebp);
    if (CMP_NE(_fa, _fb)) goto loc_00098B90; /* jne: not equal / not zero */

loc_00098B84: ;
    ebx = esi;
    PUSH32(esp, 0x00098B8Bu); RECOMP_ABI_CALL_POP(0x000C66A0u, sub_000C66A0, 0u); /* call 0x000C66A0 */

loc_00098B8B: ;
    PUSH32(esp, 0x00098B90u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00098B90: ;
    eax = MEM32(esp + 0x24);
    ecx = MEM32(eax + 4);
    ecx = ecx & 0xFFFF7FFFu;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    POP32(esp, edi);
    MEM32(eax + 4) = ecx;
    POP32(esp, esi);

loc_00098BA2: ;
    ecx = MEM32(esp + 0x14);
    POP32(esp, ebx);
    PUSH32(esp, 0x00098BACu); RECOMP_ABI_CALL_POP(0x0014257Bu, sub_0014257B, 0u); /* call 0x0014257B */

loc_00098BAC: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00098BC0
 * Original: 0x00098BC0 - 0x00098D58 (408 bytes, 133 insns)
 * Category: game_render
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00098BC0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00098BC0: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x2264B0);
    PUSH32(esp, ebx);
    ebx = MEM32(esp + 0x1C);
    MEM32(esp + 0x14) = eax;
    eax = MEM32(ebx + 4);
    eax = eax >> 15;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00098D48; /* je: equal / zero */

loc_00098BDF: ;
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    SET_LO8(edx, 2);
    SET_LO8(ecx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    eax = esp + 0x10;
    MEM32(esp + 0x10) = 0;
    MEM8(esp + 0x14) = 0xFF;
    MEM32(esp + 0x18) = 0xC00007;
    PUSH32(esp, 0x00098C03u); RECOMP_ABI_CALL_POP(0x000C0200u, sub_000C0200, 0u); /* call 0x000C0200 */

loc_00098C03: ;
    SET_LO8(edx, 2);
    SET_LO8(ecx, 1);
    eax = esp + 0x10;
    PUSH32(esp, 0x00098C10u); RECOMP_ABI_CALL_POP(0x000C0200u, sub_000C0200, 0u); /* call 0x000C0200 */

loc_00098C10: ;
    SET_LO8(edx, 2);
    SET_LO8(ecx, LO8(edx));
    eax = esp + 0x10;
    PUSH32(esp, 0x00098C1Du); RECOMP_ABI_CALL_POP(0x000C0200u, sub_000C0200, 0u); /* call 0x000C0200 */

loc_00098C1D: ;
    SET_LO8(edx, 2);
    SET_LO8(ecx, 3);
    eax = esp + 0x10;
    PUSH32(esp, 0x00098C2Au); RECOMP_ABI_CALL_POP(0x000C0200u, sub_000C0200, 0u); /* call 0x000C0200 */

loc_00098C2A: ;
    esi = MEM32(ebx + 0x24);
    ecx = ZX16(MEM16(esi + 4));
    _fb = (uint32_t)(0x24) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + 0x24;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    eax = esp + 0x18;
    PUSH32(esp, 0x00098C3Fu); RECOMP_ABI_CALL_POP(0x00099BB0u, sub_00099BB0, 8u); /* call 0x00099BB0 */

loc_00098C3F: ;
    eax = MEM32(ebx);
    MEM16(eax) = MEM16(eax) + 1;
    _fa = (uint32_t)(MEM16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    SET_LO8(edx, MEM8(esi + 2));
    SET_LO8(edx, ~LO8(edx));
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00098C53; /* je: equal / zero */

loc_00098C4E: ;
    eax = MEM32(esi + 0x14);
    goto loc_00098C6A;

loc_00098C53: ;
    edi = esi + 8;
    PUSH32(esp, 0x00098C5Bu); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_00098C5B: ;
    PUSH32(esp, 0x00098C60u); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_00098C60: ;
    edi = MEM32(esi + 0x14);
    PUSH32(esp, 0);
    PUSH32(esp, 0x00098C6Au); RECOMP_ABI_CALL_POP(0x001B6440u, sub_001B6440, 4u); /* call 0x001B6440 */

loc_00098C6A: ;
    PUSH32(esp, ebp);
    ebp = MEM32(ebx);
    SET_LO8(ecx, MEM8(ebp + 2));
    SET_LO8(ecx, ~LO8(ecx));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    MEM32(esp + 0x10) = eax;
    if (TEST_Z(_fa, _fb)) goto loc_00098C80; /* je: equal / zero */

loc_00098C7B: ;
    eax = MEM32(ebp + 0x14);
    goto loc_00098C99;

loc_00098C80: ;
    edi = ebp + 8;
    PUSH32(esp, 0x00098C88u); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_00098C88: ;
    PUSH32(esp, 0x00098C8Du); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_00098C8D: ;
    ebp = MEM32(ebp + 0x14);
    PUSH32(esp, 0);
    edi = ebp;
    PUSH32(esp, 0x00098C99u); RECOMP_ABI_CALL_POP(0x001B6440u, sub_001B6440, 4u); /* call 0x001B6440 */

loc_00098C99: ;
    edx = MEM32(ebx);
    SET_LO16(edx, MEM16(edx + 4));
    _fa = (uint32_t)(LO16(edx)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edx), 0 (16-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_00098D20; /* jbe: below or equal (unsigned <=) */

loc_00098CA4: ;
    ecx = eax + 0x18;
    eax = MEM32(esp + 0x10);
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x18;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edx = ZX16(LO16(edx));

loc_00098CB1: ;
    RECOMP_BACKEDGE();
    edi = eax + -24;
    ebp = MEM32(edi);
    ebx = ecx + -24;
    MEM32(ebx) = ebp;
    ebp = MEM32(edi + 4);
    MEM32(ebx + 4) = ebp;
    edi = MEM32(edi + 8);
    MEM32(ebx + 8) = edi;
    edi = eax + -12;
    ebp = MEM32(edi);
    ebx = ecx + -12;
    MEM32(ebx) = ebp;
    ebp = MEM32(edi + 4);
    MEM32(ebx + 4) = ebp;
    edi = MEM32(edi + 8);
    MEM32(ebx + 8) = edi;
    edi = MEM32(eax);
    MEM32(ecx) = edi;
    edi = MEM32(eax + 4);
    MEM32(ecx + 4) = edi;
    edi = MEM32(eax + 8);
    MEM32(ecx + 8) = edi;
    edi = MEM32(eax + 0xC);
    MEM32(ecx + 0xC) = edi;
    edi = MEM32(eax + 0x10);
    MEM32(ecx + 0x10) = edi;
    edi = MEM32(eax + 0x14);
    MEM32(ecx + 0x14) = edi;
    edi = MEM32(eax + 0x18);
    MEM32(ecx + 0x18) = edi;
    edi = MEM32(eax + 0x1C);
    MEM32(ecx + 0x1C) = edi;
    edi = MEM32(eax + 0x20);
    MEM32(ecx + 0x20) = edi;
    edi = MEM32(eax + 0x24);
    MEM32(ecx + 0x24) = edi;
    _fb = (uint32_t)(0x58) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x58;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(0x40) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x40;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edx--;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_00098CB1; /* jne: not equal / not zero */

loc_00098D20: ;
    MEM16(esi) = MEM16(esi) - 1;
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esi), 0 (16-bit) */
    POP32(esp, ebp);
    if (CMP_NE(_fa, _fb)) goto loc_00098D36; /* jne: not equal / not zero */

loc_00098D2A: ;
    ebx = esi;
    PUSH32(esp, 0x00098D31u); RECOMP_ABI_CALL_POP(0x000C66A0u, sub_000C66A0, 0u); /* call 0x000C66A0 */

loc_00098D31: ;
    PUSH32(esp, 0x00098D36u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00098D36: ;
    eax = MEM32(esp + 0x24);
    ecx = MEM32(eax + 4);
    ecx = ecx & 0xFFFF7FFFu;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    POP32(esp, edi);
    MEM32(eax + 4) = ecx;
    POP32(esp, esi);

loc_00098D48: ;
    ecx = MEM32(esp + 0x14);
    POP32(esp, ebx);
    PUSH32(esp, 0x00098D52u); RECOMP_ABI_CALL_POP(0x0014257Bu, sub_0014257B, 0u); /* call 0x0014257B */

loc_00098D52: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00098D60
 * Original: 0x00098D60 - 0x00098EB7 (343 bytes, 111 insns)
 * Category: game_render
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00098D60(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00098D60: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x2264B0);
    PUSH32(esp, ebx);
    ebx = MEM32(esp + 0x1C);
    MEM32(esp + 0x14) = eax;
    eax = MEM32(ebx + 4);
    eax = eax >> 15;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00098EA7; /* je: equal / zero */

loc_00098D7F: ;
    PUSH32(esp, esi);
    esi = MEM32(ebx + 0x24);
    _fb = (uint32_t)(0x24) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + 0x24;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, edi);
    SET_LO8(edx, 2);
    SET_LO8(ecx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    eax = esp + 0x10;
    MEM32(esp + 0x10) = 0;
    MEM8(esp + 0x14) = 0xFF;
    MEM32(esp + 0x18) = 0x8300007;
    PUSH32(esp, 0x00098DA9u); RECOMP_ABI_CALL_POP(0x000C0200u, sub_000C0200, 0u); /* call 0x000C0200 */

loc_00098DA9: ;
    SET_LO8(edx, 2);
    SET_LO8(ecx, 1);
    eax = esp + 0x10;
    PUSH32(esp, 0x00098DB6u); RECOMP_ABI_CALL_POP(0x000C0200u, sub_000C0200, 0u); /* call 0x000C0200 */

loc_00098DB6: ;
    SET_LO8(edx, 2);
    SET_LO8(ecx, LO8(edx));
    eax = esp + 0x10;
    PUSH32(esp, 0x00098DC3u); RECOMP_ABI_CALL_POP(0x000C0200u, sub_000C0200, 0u); /* call 0x000C0200 */

loc_00098DC3: ;
    ecx = ZX16(MEM16(esi + 4));
    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    eax = esp + 0x18;
    PUSH32(esp, 0x00098DD2u); RECOMP_ABI_CALL_POP(0x00099BB0u, sub_00099BB0, 8u); /* call 0x00099BB0 */

loc_00098DD2: ;
    eax = MEM32(ebx);
    MEM16(eax) = MEM16(eax) + 1;
    _fa = (uint32_t)(MEM16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    SET_LO8(edx, MEM8(esi + 2));
    SET_LO8(edx, ~LO8(edx));
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00098DE6; /* je: equal / zero */

loc_00098DE1: ;
    eax = MEM32(esi + 0x14);
    goto loc_00098DFD;

loc_00098DE6: ;
    edi = esi + 8;
    PUSH32(esp, 0x00098DEEu); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_00098DEE: ;
    PUSH32(esp, 0x00098DF3u); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_00098DF3: ;
    edi = MEM32(esi + 0x14);
    PUSH32(esp, 0);
    PUSH32(esp, 0x00098DFDu); RECOMP_ABI_CALL_POP(0x001B6440u, sub_001B6440, 4u); /* call 0x001B6440 */

loc_00098DFD: ;
    PUSH32(esp, ebp);
    ebp = MEM32(ebx);
    SET_LO8(ecx, MEM8(ebp + 2));
    SET_LO8(ecx, ~LO8(ecx));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    MEM32(esp + 0x10) = eax;
    if (TEST_Z(_fa, _fb)) goto loc_00098E13; /* je: equal / zero */

loc_00098E0E: ;
    eax = MEM32(ebp + 0x14);
    goto loc_00098E2C;

loc_00098E13: ;
    edi = ebp + 8;
    PUSH32(esp, 0x00098E1Bu); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_00098E1B: ;
    PUSH32(esp, 0x00098E20u); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_00098E20: ;
    ebp = MEM32(ebp + 0x14);
    PUSH32(esp, 0);
    edi = ebp;
    PUSH32(esp, 0x00098E2Cu); RECOMP_ABI_CALL_POP(0x001B6440u, sub_001B6440, 4u); /* call 0x001B6440 */

loc_00098E2C: ;
    edx = MEM32(ebx);
    SET_LO16(edx, MEM16(edx + 4));
    _fa = (uint32_t)(LO16(edx)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edx), 0 (16-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_00098E7F; /* jbe: below or equal (unsigned <=) */

loc_00098E37: ;
    ecx = eax + 0x14;
    eax = MEM32(esp + 0x10);
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x14;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edx = ZX16(LO16(edx));

loc_00098E44: ;
    RECOMP_BACKEDGE();
    edi = eax + -20;
    ebp = MEM32(edi);
    ebx = ecx + -20;
    MEM32(ebx) = ebp;
    ebp = MEM32(edi + 4);
    MEM32(ebx + 4) = ebp;
    edi = MEM32(edi + 8);
    MEM32(ebx + 8) = edi;
    edi = MEM32(eax + -8);
    MEM32(ecx + -8) = edi;
    edi = MEM32(eax);
    MEM32(ecx) = edi;
    edi = MEM32(eax + 4);
    MEM32(ecx + 4) = edi;
    edi = MEM32(eax + 8);
    MEM32(ecx + 8) = edi;
    edi = MEM32(eax + -4);
    MEM32(ecx + -4) = edi;
    _fb = (uint32_t)(0x28) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x28;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(0x20) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x20;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edx--;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_00098E44; /* jne: not equal / not zero */

loc_00098E7F: ;
    MEM16(esi) = MEM16(esi) - 1;
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esi), 0 (16-bit) */
    POP32(esp, ebp);
    if (CMP_NE(_fa, _fb)) goto loc_00098E95; /* jne: not equal / not zero */

loc_00098E89: ;
    ebx = esi;
    PUSH32(esp, 0x00098E90u); RECOMP_ABI_CALL_POP(0x000C66A0u, sub_000C66A0, 0u); /* call 0x000C66A0 */

loc_00098E90: ;
    PUSH32(esp, 0x00098E95u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00098E95: ;
    eax = MEM32(esp + 0x24);
    ecx = MEM32(eax + 4);
    ecx = ecx & 0xFFFF7FFFu;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    POP32(esp, edi);
    MEM32(eax + 4) = ecx;
    POP32(esp, esi);

loc_00098EA7: ;
    ecx = MEM32(esp + 0x14);
    POP32(esp, ebx);
    PUSH32(esp, 0x00098EB1u); RECOMP_ABI_CALL_POP(0x0014257Bu, sub_0014257B, 0u); /* call 0x0014257B */

loc_00098EB1: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00098EC0
 * Original: 0x00098EC0 - 0x00098F2B (107 bytes, 32 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00098EC0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00098EC0: ;
    ecx = MEM32(esi + 4);
    eax = ecx;
    eax = eax >> 16;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00098F2A; /* je: equal / zero */

loc_00098ECC: ;
    edx = MEM32(esi + 0x24);
    eax = MEM32(edx + 0x10);
    eax = eax >> 26;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = ecx & 0x280;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    SET_LO8(eax, LO8(eax) & 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x80) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0x80 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00098F0C; /* je: equal / zero */

loc_00098EE5: ;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x200) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0x200 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00098F23; /* jne: not equal / not zero */

loc_00098EED: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    PUSH32(esp, esi);
    if (CMP_EQ(_fa, _fb)) goto loc_00098EFF; /* je: equal / zero */

loc_00098EF2: ;
    PUSH32(esp, 0x00098EF7u); RECOMP_ABI_CALL_POP(0x000996C0u, sub_000996C0, 4u); /* call 0x000996C0 */

loc_00098EF7: ;
    MEM32(esi + 4) = MEM32(esi + 4) & 0xFFFEFFFFu;
    _fa = (uint32_t)(MEM32(esi + 4)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    esp += 4; return; /* ret */

loc_00098EFF: ;
    PUSH32(esp, 0x00098F04u); RECOMP_ABI_CALL_POP(0x00099460u, sub_00099460, 4u); /* call 0x00099460 */

loc_00098F04: ;
    MEM32(esi + 4) = MEM32(esi + 4) & 0xFFFEFFFFu;
    _fa = (uint32_t)(MEM32(esi + 4)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    esp += 4; return; /* ret */

loc_00098F0C: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    PUSH32(esp, esi);
    if (CMP_EQ(_fa, _fb)) goto loc_00098F1E; /* je: equal / zero */

loc_00098F11: ;
    PUSH32(esp, 0x00098F16u); RECOMP_ABI_CALL_POP(0x00099180u, sub_00099180, 4u); /* call 0x00099180 */

loc_00098F16: ;
    MEM32(esi + 4) = MEM32(esi + 4) & 0xFFFEFFFFu;
    _fa = (uint32_t)(MEM32(esi + 4)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    esp += 4; return; /* ret */

loc_00098F1E: ;
    PUSH32(esp, 0x00098F23u); RECOMP_ABI_CALL_POP(0x00098F30u, sub_00098F30, 4u); /* call 0x00098F30 */

loc_00098F23: ;
    MEM32(esi + 4) = MEM32(esi + 4) & 0xFFFEFFFFu;
    _fa = (uint32_t)(MEM32(esi + 4)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */

loc_00098F2A: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00098F30
 * Original: 0x00098F30 - 0x0009917E (590 bytes, 170 insns)
 * Category: game_render
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00098F30(void)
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

loc_00098F30: ;
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x1C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x2264B0);
    PUSH32(esp, ebx);
    ebx = MEM32(esp + 0x24);
    MEM32(esp + 0x1C) = eax;
    eax = MEM32(ebx + 4);
    eax = eax & 0x280;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x80) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x80 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009916E; /* jne: not equal / not zero */

loc_00098F54: ;
    ecx = MEM32(ebx + 0x24);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = 0; /* xor self */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(esi, MEM16(ecx + 4));
    PUSH32(esp, edi);
    SET_LO8(edx, 2);
    SET_LO8(ecx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    eax = esp + 0x1C;
    MEM32(esp + 0x1C) = 0;
    MEM8(esp + 0x20) = 0xFF;
    MEM32(esp + 0x18) = esi;
    MEM32(esp + 0x24) = 0x2300063;
    PUSH32(esp, 0x00098F86u); RECOMP_ABI_CALL_POP(0x000C0200u, sub_000C0200, 0u); /* call 0x000C0200 */

loc_00098F86: ;
    SET_LO8(edx, 2);
    SET_LO8(ecx, 1);
    eax = esp + 0x1C;
    PUSH32(esp, 0x00098F93u); RECOMP_ABI_CALL_POP(0x000C0200u, sub_000C0200, 0u); /* call 0x000C0200 */

loc_00098F93: ;
    SET_LO8(edx, 2);
    SET_LO8(ecx, LO8(edx));
    eax = esp + 0x1C;
    PUSH32(esp, 0x00098FA0u); RECOMP_ABI_CALL_POP(0x000C0200u, sub_000C0200, 0u); /* call 0x000C0200 */

loc_00098FA0: ;
    eax = ZX16(LO16(esi));
    PUSH32(esp, eax);
    edx = esp + 0x18;
    MEM32(esp + 0x14) = eax;
    PUSH32(esp, edx);
    eax = esp + 0x24;
    PUSH32(esp, 0x00098FB6u); RECOMP_ABI_CALL_POP(0x00099BB0u, sub_00099BB0, 8u); /* call 0x00099BB0 */

loc_00098FB6: ;
    ebp = MEM32(esp + 0x14);
    SET_LO8(eax, MEM8(ebp + 2));
    SET_LO8(eax, ~LO8(eax));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00098FC8; /* je: equal / zero */

loc_00098FC3: ;
    esi = MEM32(ebp + 0x14);
    goto loc_00098FE1;

loc_00098FC8: ;
    edi = ebp + 8;
    PUSH32(esp, 0x00098FD0u); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_00098FD0: ;
    PUSH32(esp, 0x00098FD5u); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_00098FD5: ;
    edi = MEM32(ebp + 0x14);
    PUSH32(esp, 0);
    PUSH32(esp, 0x00098FDFu); RECOMP_ABI_CALL_POP(0x001B6440u, sub_001B6440, 4u); /* call 0x001B6440 */

loc_00098FDF: ;
    esi = eax;

loc_00098FE1: ;
    ebx = MEM32(ebx + 0x24);
    SET_LO8(ecx, MEM8(ebx + 2));
    SET_LO8(ecx, ~LO8(ecx));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00098FF3; /* je: equal / zero */

loc_00098FEE: ;
    eax = MEM32(ebx + 0x14);
    goto loc_0009900C;

loc_00098FF3: ;
    edi = ebx + 8;
    PUSH32(esp, 0x00098FFBu); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_00098FFB: ;
    PUSH32(esp, 0x00099000u); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_00099000: ;
    ebx = MEM32(ebx + 0x14);
    PUSH32(esp, 0);
    edi = ebx;
    PUSH32(esp, 0x0009900Cu); RECOMP_ABI_CALL_POP(0x001B6440u, sub_001B6440, 4u); /* call 0x001B6440 */

loc_0009900C: ;
    _fa = (uint32_t)(MEM16(esp + 0x18)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esp + 0x18), 0 (16-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_00099144; /* jbe: below or equal (unsigned <=) */

loc_00099018: ;
    edi = MEM32(esp + 0x10);
    ecx = esi + 0x24;
    /* nop */

loc_00099020: ;
    RECOMP_BACKEDGE();
    edx = eax;
    ebp = MEM32(edx);
    ebx = esi;
    MEM32(ebx) = ebp;
    ebp = MEM32(edx + 4);
    MEM32(ebx + 4) = ebp;
    edx = MEM32(edx + 8);
    MEM32(ebx + 8) = edx;
    edx = MEM32(eax + 0xC);
    edx = edx << 21;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = (uint32_t)(((int32_t)(int32_t)(edx)) >> ((0x15) & 31u));
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    MEM32(esp + 0x10) = edx;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    _fb = (uint32_t)(0x20) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x20;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(0x40) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x40;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(0x40) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x40;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFF4)); /* fmul dword ptr [0x20dff4] */
    MEMF(ecx + -72) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(eax + -20);
    edx = edx << 10;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = (uint32_t)(((int32_t)(int32_t)(edx)) >> ((0x15) & 31u));
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    MEM32(esp + 0x10) = edx;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFF4)); /* fmul dword ptr [0x20dff4] */
    MEMF(ecx + -68) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(eax + -20);
    edx = (uint32_t)(((int32_t)(int32_t)(edx)) >> ((0x16) & 31u));
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    edi--;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM32(esp + 0x10) = edx;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFF0)); /* fmul dword ptr [0x20dff0] */
    MEMF(ecx + -64) = (float)fp_top(); fp_pop(); /* fstp */
    edx = ZX8(MEM8(eax + -16));
    MEM32(esp + 0x10) = edx;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFB0)); /* fmul dword ptr [0x20dfb0] */
    MEMF(ecx + -88) = (float)fp_top(); fp_pop(); /* fstp */
    edx = ZX8(MEM8(eax + -15));
    MEM32(esp + 0x10) = edx;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFB0)); /* fmul dword ptr [0x20dfb0] */
    MEMF(ecx + -84) = (float)fp_top(); fp_pop(); /* fstp */
    edx = ZX8(MEM8(eax + -14));
    MEM32(esp + 0x10) = edx;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFB0)); /* fmul dword ptr [0x20dfb0] */
    MEMF(ecx + -80) = (float)fp_top(); fp_pop(); /* fstp */
    SET_LO8(edx, MEM8(eax + -12));
    MEM8(ecx + -76) = LO8(edx);
    SET_LO8(edx, MEM8(eax + -11));
    MEM8(ecx + -75) = LO8(edx);
    SET_LO8(edx, MEM8(eax + -10));
    MEM8(ecx + -74) = LO8(edx);
    edx = (uint32_t)(int32_t)SMEM16(eax + -8);
    MEM32(esp + 0x10) = edx;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E004)); /* fmul dword ptr [0x20e004] */
    MEMF(ecx + -60) = (float)fp_top(); fp_pop(); /* fstp */
    edx = (uint32_t)(int32_t)SMEM16(eax + -6);
    MEM32(esp + 0x10) = edx;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E004)); /* fmul dword ptr [0x20e004] */
    MEMF(ecx + -56) = (float)fp_top(); fp_pop(); /* fstp */
    edx = (uint32_t)(int32_t)SMEM16(eax + -4);
    MEM32(esp + 0x10) = edx;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E004)); /* fmul dword ptr [0x20e004] */
    MEMF(ecx + -52) = (float)fp_top(); fp_pop(); /* fstp */
    edx = (uint32_t)(int32_t)SMEM16(eax + -2);
    MEM32(esp + 0x10) = edx;
    edx = MEM32(ecx + -52);
    MEM32(ecx + -44) = edx;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E004)); /* fmul dword ptr [0x20e004] */
    MEMF(ecx + -48) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(ecx + -48);
    MEM32(ecx + -40) = edx;
    if ((_fa != 0)) goto loc_00099020; /* jne: not equal / not zero */

loc_00099140: ;
    ebp = MEM32(esp + 0x14);

loc_00099144: ;
    edi = MEM32(esp + 0x30);
    esi = MEM32(edi + 0x24);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00099164; /* je: equal / zero */

loc_0009914F: ;
    MEM16(esi) = MEM16(esi) - 1;
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esi), 0 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00099164; /* jne: not equal / not zero */

loc_00099158: ;
    ebx = esi;
    PUSH32(esp, 0x0009915Fu); RECOMP_ABI_CALL_POP(0x000C66A0u, sub_000C66A0, 0u); /* call 0x000C66A0 */

loc_0009915F: ;
    PUSH32(esp, 0x00099164u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00099164: ;
    MEM32(edi + 0x24) = ebp;
    MEM16(ebp) = MEM16(ebp) + 1;
    _fa = (uint32_t)(MEM16(ebp)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);

loc_0009916E: ;
    ecx = MEM32(esp + 0x1C);
    POP32(esp, ebx);
    PUSH32(esp, 0x00099178u); RECOMP_ABI_CALL_POP(0x0014257Bu, sub_0014257B, 0u); /* call 0x0014257B */

loc_00099178: ;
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
 * sub_00099180
 * Original: 0x00099180 - 0x0009945E (734 bytes, 208 insns)
 * Category: game_render
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00099180(void)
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

loc_00099180: ;
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x1C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x2264B0);
    PUSH32(esp, ebx);
    ebx = MEM32(esp + 0x24);
    MEM32(esp + 0x1C) = eax;
    eax = MEM32(ebx + 4);
    eax = eax & 0x280;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x80) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x80 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009944E; /* jne: not equal / not zero */

loc_000991A4: ;
    ecx = MEM32(ebx + 0x24);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = 0; /* xor self */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(esi, MEM16(ecx + 4));
    PUSH32(esp, edi);
    SET_LO8(edx, 2);
    SET_LO8(ecx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    eax = esp + 0x1C;
    MEM32(esp + 0x1C) = 0;
    MEM8(esp + 0x20) = 0xFF;
    MEM32(esp + 0x18) = esi;
    MEM32(esp + 0x24) = 0x2300063;
    PUSH32(esp, 0x000991D6u); RECOMP_ABI_CALL_POP(0x000C0200u, sub_000C0200, 0u); /* call 0x000C0200 */

loc_000991D6: ;
    SET_LO8(edx, 2);
    SET_LO8(ecx, 1);
    eax = esp + 0x1C;
    PUSH32(esp, 0x000991E3u); RECOMP_ABI_CALL_POP(0x000C0200u, sub_000C0200, 0u); /* call 0x000C0200 */

loc_000991E3: ;
    SET_LO8(edx, 2);
    SET_LO8(ecx, LO8(edx));
    eax = esp + 0x1C;
    PUSH32(esp, 0x000991F0u); RECOMP_ABI_CALL_POP(0x000C0200u, sub_000C0200, 0u); /* call 0x000C0200 */

loc_000991F0: ;
    ebp = MEM32(esp + 0x24);
    eax = ZX16(LO16(esi));
    PUSH32(esp, eax);
    edx = esp + 0x18;
    MEM32(esp + 0x14) = eax;
    ebp = ebp | 0x4000000;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    PUSH32(esp, edx);
    eax = esp + 0x24;
    MEM32(esp + 0x2C) = ebp;
    PUSH32(esp, 0x00099214u); RECOMP_ABI_CALL_POP(0x00099BB0u, sub_00099BB0, 8u); /* call 0x00099BB0 */

loc_00099214: ;
    ebp = MEM32(esp + 0x14);
    SET_LO8(eax, MEM8(ebp + 2));
    SET_LO8(eax, ~LO8(eax));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00099226; /* je: equal / zero */

loc_00099221: ;
    esi = MEM32(ebp + 0x14);
    goto loc_0009923F;

loc_00099226: ;
    edi = ebp + 8;
    PUSH32(esp, 0x0009922Eu); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_0009922E: ;
    PUSH32(esp, 0x00099233u); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_00099233: ;
    edi = MEM32(ebp + 0x14);
    PUSH32(esp, 0);
    PUSH32(esp, 0x0009923Du); RECOMP_ABI_CALL_POP(0x001B6440u, sub_001B6440, 4u); /* call 0x001B6440 */

loc_0009923D: ;
    esi = eax;

loc_0009923F: ;
    ebx = MEM32(ebx + 0x24);
    SET_LO8(ecx, MEM8(ebx + 2));
    SET_LO8(ecx, ~LO8(ecx));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00099251; /* je: equal / zero */

loc_0009924C: ;
    eax = MEM32(ebx + 0x14);
    goto loc_0009926A;

loc_00099251: ;
    edi = ebx + 8;
    PUSH32(esp, 0x00099259u); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_00099259: ;
    PUSH32(esp, 0x0009925Eu); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_0009925E: ;
    ebx = MEM32(ebx + 0x14);
    PUSH32(esp, 0);
    edi = ebx;
    PUSH32(esp, 0x0009926Au); RECOMP_ABI_CALL_POP(0x001B6440u, sub_001B6440, 4u); /* call 0x001B6440 */

loc_0009926A: ;
    _fa = (uint32_t)(MEM16(esp + 0x18)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esp + 0x18), 0 (16-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_00099424; /* jbe: below or equal (unsigned <=) */

loc_00099276: ;
    edi = MEM32(esp + 0x10);
    ecx = esi + 0x24;
    /* nop */

loc_00099280: ;
    RECOMP_BACKEDGE();
    edx = eax;
    ebp = MEM32(edx);
    ebx = esi;
    MEM32(ebx) = ebp;
    ebp = MEM32(edx + 4);
    MEM32(ebx + 4) = ebp;
    edx = MEM32(edx + 8);
    MEM32(ebx + 8) = edx;
    edx = MEM32(eax + 0xC);
    edx = edx << 21;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = (uint32_t)(((int32_t)(int32_t)(edx)) >> ((0x15) & 31u));
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    MEM32(esp + 0x10) = edx;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFF4)); /* fmul dword ptr [0x20dff4] */
    MEMF(ecx + -8) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(eax + 0xC);
    edx = edx << 10;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = (uint32_t)(((int32_t)(int32_t)(edx)) >> ((0x15) & 31u));
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    MEM32(esp + 0x10) = edx;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFF4)); /* fmul dword ptr [0x20dff4] */
    MEMF(ecx + -4) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(eax + 0xC);
    edx = (uint32_t)(((int32_t)(int32_t)(edx)) >> ((0x16) & 31u));
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    MEM32(esp + 0x10) = edx;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFF0)); /* fmul dword ptr [0x20dff0] */
    MEMF(ecx) = (float)fp_top(); fp_pop(); /* fstp */
    edx = ZX8(MEM8(eax + 0x10));
    MEM32(esp + 0x10) = edx;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFB0)); /* fmul dword ptr [0x20dfb0] */
    MEMF(ecx + -24) = (float)fp_top(); fp_pop(); /* fstp */
    edx = ZX8(MEM8(eax + 0x11));
    MEM32(esp + 0x10) = edx;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFB0)); /* fmul dword ptr [0x20dfb0] */
    MEMF(ecx + -20) = (float)fp_top(); fp_pop(); /* fstp */
    SET_LO8(edx, MEM8(eax + 0x14));
    MEM8(ecx + -12) = LO8(edx);
    SET_LO8(edx, MEM8(eax + 0x15));
    MEM8(ecx + -11) = LO8(edx);
    SET_LO8(edx, MEM8(eax + 0x16));
    MEM8(ecx + -10) = LO8(edx);
    edx = (uint32_t)(int32_t)SMEM16(eax + 0x18);
    MEM32(esp + 0x10) = edx;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E004)); /* fmul dword ptr [0x20e004] */
    MEMF(ecx + 4) = (float)fp_top(); fp_pop(); /* fstp */
    edx = (uint32_t)(int32_t)SMEM16(eax + 0x1A);
    MEM32(esp + 0x10) = edx;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E004)); /* fmul dword ptr [0x20e004] */
    MEMF(ecx + 8) = (float)fp_top(); fp_pop(); /* fstp */
    edx = (uint32_t)(int32_t)SMEM16(eax + 0x1C);
    MEM32(esp + 0x10) = edx;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E004)); /* fmul dword ptr [0x20e004] */
    MEMF(ecx + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    edx = (uint32_t)(int32_t)SMEM16(eax + 0x1E);
    MEM32(esp + 0x10) = edx;
    edx = MEM32(ecx + 0xC);
    MEM32(ecx + 0x14) = edx;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E004)); /* fmul dword ptr [0x20e004] */
    MEMF(ecx + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(ecx + 0x10);
    MEM32(ecx + 0x18) = edx;
    edx = MEM32(eax + 0x24);
    edx = edx << 21;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = (uint32_t)(((int32_t)(int32_t)(edx)) >> ((0x15) & 31u));
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    MEM32(esp + 0x10) = edx;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFF4)); /* fmul dword ptr [0x20dff4] */
    MEMF(ecx + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(eax + 0x24);
    edx = edx << 10;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = (uint32_t)(((int32_t)(int32_t)(edx)) >> ((0x15) & 31u));
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    MEM32(esp + 0x10) = edx;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFF4)); /* fmul dword ptr [0x20dff4] */
    MEMF(ecx + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(eax + 0x24);
    edx = (uint32_t)(((int32_t)(int32_t)(edx)) >> ((0x16) & 31u));
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    MEM32(esp + 0x10) = edx;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    _fb = (uint32_t)(0x28) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x28;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(0x58) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x58;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(0x58) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x58;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFF0)); /* fmul dword ptr [0x20dff0] */
    MEMF(ecx + -40) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(eax + -8);
    edx = edx << 21;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = (uint32_t)(((int32_t)(int32_t)(edx)) >> ((0x15) & 31u));
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    MEM32(esp + 0x10) = edx;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFF4)); /* fmul dword ptr [0x20dff4] */
    MEMF(ecx + -60) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(eax + -8);
    edx = edx << 10;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = (uint32_t)(((int32_t)(int32_t)(edx)) >> ((0x15) & 31u));
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    MEM32(esp + 0x10) = edx;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFF4)); /* fmul dword ptr [0x20dff4] */
    MEMF(ecx + -56) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(eax + -8);
    edx = (uint32_t)(((int32_t)(int32_t)(edx)) >> ((0x16) & 31u));
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    edi--;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM32(esp + 0x10) = edx;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFF0)); /* fmul dword ptr [0x20dff0] */
    MEMF(ecx + -52) = (float)fp_top(); fp_pop(); /* fstp */
    if ((_fa != 0)) goto loc_00099280; /* jne: not equal / not zero */

loc_00099420: ;
    ebp = MEM32(esp + 0x14);

loc_00099424: ;
    edi = MEM32(esp + 0x30);
    esi = MEM32(edi + 0x24);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00099444; /* je: equal / zero */

loc_0009942F: ;
    MEM16(esi) = MEM16(esi) - 1;
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esi), 0 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00099444; /* jne: not equal / not zero */

loc_00099438: ;
    ebx = esi;
    PUSH32(esp, 0x0009943Fu); RECOMP_ABI_CALL_POP(0x000C66A0u, sub_000C66A0, 0u); /* call 0x000C66A0 */

loc_0009943F: ;
    PUSH32(esp, 0x00099444u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00099444: ;
    MEM32(edi + 0x24) = ebp;
    MEM16(ebp) = MEM16(ebp) + 1;
    _fa = (uint32_t)(MEM16(ebp)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);

loc_0009944E: ;
    ecx = MEM32(esp + 0x1C);
    POP32(esp, ebx);
    PUSH32(esp, 0x00099458u); RECOMP_ABI_CALL_POP(0x0014257Bu, sub_0014257B, 0u); /* call 0x0014257B */

loc_00099458: ;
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
 * sub_00099460
 * Original: 0x00099460 - 0x000996B1 (593 bytes, 173 insns)
 * Category: game_render
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00099460(void)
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

loc_00099460: ;
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x18;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x2264B0);
    PUSH32(esp, edi);
    edi = MEM32(esp + 0x20);
    MEM32(esp + 0x18) = eax;
    eax = MEM32(edi + 4);
    eax = eax & 0x280;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x200) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x200 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000996A1; /* jne: not equal / not zero */

loc_00099484: ;
    ecx = MEM32(edi + 0x24);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    SET_LO16(ebp, MEM16(ecx + 4));
    PUSH32(esp, esi);
    SET_LO8(edx, 2);
    SET_LO8(ecx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    eax = esp + 0x18;
    MEM32(esp + 0x18) = 0;
    MEM8(esp + 0x1C) = 0xFF;
    MEM32(esp + 0x20) = 0xC00007;
    PUSH32(esp, 0x000994B0u); RECOMP_ABI_CALL_POP(0x000C0200u, sub_000C0200, 0u); /* call 0x000C0200 */

loc_000994B0: ;
    SET_LO8(edx, 2);
    SET_LO8(ecx, 1);
    eax = esp + 0x18;
    PUSH32(esp, 0x000994BDu); RECOMP_ABI_CALL_POP(0x000C0200u, sub_000C0200, 0u); /* call 0x000C0200 */

loc_000994BD: ;
    SET_LO8(edx, 2);
    SET_LO8(ecx, LO8(edx));
    eax = esp + 0x18;
    PUSH32(esp, 0x000994CAu); RECOMP_ABI_CALL_POP(0x000C0200u, sub_000C0200, 0u); /* call 0x000C0200 */

loc_000994CA: ;
    SET_LO8(edx, 2);
    SET_LO8(ecx, 3);
    eax = esp + 0x18;
    PUSH32(esp, 0x000994D7u); RECOMP_ABI_CALL_POP(0x000C0200u, sub_000C0200, 0u); /* call 0x000C0200 */

loc_000994D7: ;
    ebx = ZX16(LO16(ebp));
    PUSH32(esp, ebx);
    edx = esp + 0x14;
    PUSH32(esp, edx);
    eax = esp + 0x20;
    PUSH32(esp, 0x000994E9u); RECOMP_ABI_CALL_POP(0x00099BB0u, sub_00099BB0, 8u); /* call 0x00099BB0 */

loc_000994E9: ;
    esi = MEM32(esp + 0x10);
    SET_LO8(eax, MEM8(esi + 2));
    SET_LO8(eax, ~LO8(eax));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000994FF; /* je: equal / zero */

loc_000994F6: ;
    ecx = MEM32(esi + 0x14);
    MEM32(esp + 0x14) = ecx;
    goto loc_0009951E;

loc_000994FF: ;
    edi = esi + 8;
    PUSH32(esp, 0x00099507u); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_00099507: ;
    PUSH32(esp, 0x0009950Cu); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_0009950C: ;
    edi = MEM32(esi + 0x14);
    PUSH32(esp, 0);
    PUSH32(esp, 0x00099516u); RECOMP_ABI_CALL_POP(0x001B6440u, sub_001B6440, 4u); /* call 0x001B6440 */

loc_00099516: ;
    edi = MEM32(esp + 0x2C);
    MEM32(esp + 0x14) = eax;

loc_0009951E: ;
    esi = MEM32(edi + 0x24);
    SET_LO8(edx, MEM8(esi + 2));
    SET_LO8(edx, ~LO8(edx));
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00099530; /* je: equal / zero */

loc_0009952B: ;
    eax = MEM32(esi + 0x14);
    goto loc_00099549;

loc_00099530: ;
    edi = esi + 8;
    PUSH32(esp, 0x00099538u); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_00099538: ;
    PUSH32(esp, 0x0009953Du); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_0009953D: ;
    esi = MEM32(esi + 0x14);
    PUSH32(esp, 0);
    edi = esi;
    PUSH32(esp, 0x00099549u); RECOMP_ABI_CALL_POP(0x001B6440u, sub_001B6440, 4u); /* call 0x001B6440 */

loc_00099549: ;
    edi = MEM32(esp + 0x2C);
    ecx = MEM32(edi + 4);
    ecx = ecx >> 8;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00099560; /* je: equal / zero */

loc_00099558: ;
    fp_push(MEMF(0x20E188)); /* fld float */
    goto loc_00099566;

loc_00099560: ;
    fp_push(MEMF(0x20E258)); /* fld float */

loc_00099566: ;
    _fa = (uint32_t)(LO16(ebp)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ebp), 0 (16-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_00099676; /* jbe: below or equal (unsigned <=) */

loc_0009956F: ;
    fp_top() = RECOMP_FP_PC(MEMF(0x20DF98) / fp_top()); /* fdivr dword ptr [0x20df98] */
    ecx = eax + 0xC;
    eax = MEM32(esp + 0x14);
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x14;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edx = ebx;

loc_00099581: ;
    RECOMP_BACKEDGE();
    esi = ecx + -12;
    ebp = MEM32(esi);
    ebx = eax + -20;
    MEM32(ebx) = ebp;
    ebp = MEM32(esi + 4);
    MEM32(ebx + 4) = ebp;
    esi = MEM32(esi + 8);
    MEM32(ebx + 8) = esi;
    esi = MEM32(ecx);
    esi = esi << 21;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    esi = (uint32_t)(((int32_t)(int32_t)(esi)) >> ((0x15) & 31u));
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    MEM32(esp + 0x2C) = esi;
    fp_push((double)SMEM32(esp + 0x2C)); /* fild */
    _fb = (uint32_t)(0x20) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x20;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(0x40) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x40;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFF4)); /* fmul dword ptr [0x20dff4] */
    MEMF(eax + -72) = (float)fp_top(); fp_pop(); /* fstp */
    esi = MEM32(ecx + -32);
    esi = esi << 10;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    esi = (uint32_t)(((int32_t)(int32_t)(esi)) >> ((0x15) & 31u));
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    MEM32(esp + 0x2C) = esi;
    fp_push((double)SMEM32(esp + 0x2C)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFF4)); /* fmul dword ptr [0x20dff4] */
    MEMF(eax + -68) = (float)fp_top(); fp_pop(); /* fstp */
    esi = MEM32(ecx + -32);
    esi = (uint32_t)(((int32_t)(int32_t)(esi)) >> ((0x16) & 31u));
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    edx--;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM32(esp + 0x2C) = esi;
    fp_push((double)SMEM32(esp + 0x2C)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFF0)); /* fmul dword ptr [0x20dff0] */
    MEMF(eax + -64) = (float)fp_top(); fp_pop(); /* fstp */
    esi = MEM32(ecx + -28);
    MEM32(eax + -60) = esi;
    esi = (uint32_t)(int32_t)SMEM16(ecx + -24);
    MEM32(esp + 0x2C) = esi;
    fp_push((double)SMEM32(esp + 0x2C)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E004)); /* fmul dword ptr [0x20e004] */
    MEMF(eax + -52) = (float)fp_top(); fp_pop(); /* fstp */
    esi = (uint32_t)(int32_t)SMEM16(ecx + -22);
    MEM32(esp + 0x2C) = esi;
    fp_push((double)SMEM32(esp + 0x2C)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E004)); /* fmul dword ptr [0x20e004] */
    MEMF(eax + -48) = (float)fp_top(); fp_pop(); /* fstp */
    esi = (uint32_t)(int32_t)SMEM16(ecx + -20);
    MEM32(esp + 0x2C) = esi;
    fp_push((double)SMEM32(esp + 0x2C)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E004)); /* fmul dword ptr [0x20e004] */
    MEMF(eax + -44) = (float)fp_top(); fp_pop(); /* fstp */
    esi = (uint32_t)(int32_t)SMEM16(ecx + -18);
    MEM32(esp + 0x2C) = esi;
    fp_push((double)SMEM32(esp + 0x2C)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E004)); /* fmul dword ptr [0x20e004] */
    MEMF(eax + -40) = (float)fp_top(); fp_pop(); /* fstp */
    esi = (uint32_t)(int32_t)SMEM16(ecx + -16);
    MEM32(esp + 0x2C) = esi;
    fp_push((double)SMEM32(esp + 0x2C)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(eax + -36) = (float)fp_top(); fp_pop(); /* fstp */
    esi = (uint32_t)(int32_t)SMEM16(ecx + -14);
    MEM32(esp + 0x2C) = esi;
    esi = MEM32(eax + -36);
    MEM32(eax + -28) = esi;
    fp_push((double)SMEM32(esp + 0x2C)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(eax + -32) = (float)fp_top(); fp_pop(); /* fstp */
    esi = MEM32(eax + -32);
    MEM32(eax + -24) = esi;
    if ((_fa != 0)) goto loc_00099581; /* jne: not equal / not zero */

loc_00099676: ;
    esi = MEM32(edi + 0x24);
    fp_pop(); /* fstp st(0) */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00099694; /* je: equal / zero */

loc_0009967F: ;
    MEM16(esi) = MEM16(esi) - 1;
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esi), 0 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00099694; /* jne: not equal / not zero */

loc_00099688: ;
    ebx = esi;
    PUSH32(esp, 0x0009968Fu); RECOMP_ABI_CALL_POP(0x000C66A0u, sub_000C66A0, 0u); /* call 0x000C66A0 */

loc_0009968F: ;
    PUSH32(esp, 0x00099694u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00099694: ;
    eax = MEM32(esp + 0x10);
    POP32(esp, esi);
    POP32(esp, ebp);
    MEM32(edi + 0x24) = eax;
    MEM16(eax) = MEM16(eax) + 1;
    _fa = (uint32_t)(MEM16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    POP32(esp, ebx);

loc_000996A1: ;
    ecx = MEM32(esp + 0x18);
    POP32(esp, edi);
    PUSH32(esp, 0x000996ABu); RECOMP_ABI_CALL_POP(0x0014257Bu, sub_0014257B, 0u); /* call 0x0014257B */

loc_000996AB: ;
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
 * sub_000996C0
 * Original: 0x000996C0 - 0x0009997D (701 bytes, 202 insns)
 * Category: game_render
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000996C0(void)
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

loc_000996C0: ;
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x1C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x2264B0);
    MEM32(esp + 0x18) = eax;
    eax = MEM32(esp + 0x20);
    ecx = MEM32(eax + 4);
    ecx = ecx & 0x280;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x200) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0x200 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009996E; /* jne: not equal / not zero */

loc_000996E5: ;
    edx = MEM32(eax + 0x24);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(edi, MEM16(edx + 4));
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esi = esp + 0x1C;
    MEM32(esp + 0x24) = ebx;
    MEM32(esp + 0x1C) = ebx;
    MEM8(esp + 0x20) = 0xFF;
    MEM32(esp + 0x18) = edi;
    PUSH32(esp, 0x0009970Eu); RECOMP_ABI_CALL_POP(0x000C2AD0u, sub_000C2AD0, 0u); /* call 0x000C2AD0 */

loc_0009970E: ;
    eax = ZX16(LO16(edi));
    PUSH32(esp, eax);
    MEM32(esp + 0x14) = eax;
    eax = esp + 0x18;
    PUSH32(esp, eax);
    eax = esi;
    PUSH32(esp, 0x00099722u); RECOMP_ABI_CALL_POP(0x00099BB0u, sub_00099BB0, 8u); /* call 0x00099BB0 */

loc_00099722: ;
    ebp = MEM32(esp + 0x14);
    SET_LO8(ecx, MEM8(ebp + 2));
    SET_LO8(ecx, ~LO8(ecx));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00099735; /* je: equal / zero */

loc_00099730: ;
    esi = MEM32(ebp + 0x14);
    goto loc_0009974D;

loc_00099735: ;
    edi = ebp + 8;
    PUSH32(esp, 0x0009973Du); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_0009973D: ;
    PUSH32(esp, 0x00099742u); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_00099742: ;
    edi = MEM32(ebp + 0x14);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x0009974Bu); RECOMP_ABI_CALL_POP(0x001B6440u, sub_001B6440, 4u); /* call 0x001B6440 */

loc_0009974B: ;
    esi = eax;

loc_0009974D: ;
    edx = MEM32(esp + 0x30);
    ebx = MEM32(edx + 0x24);
    SET_LO8(eax, MEM8(ebx + 2));
    SET_LO8(eax, ~LO8(eax));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00099762; /* je: equal / zero */

loc_0009975D: ;
    eax = MEM32(ebx + 0x14);
    goto loc_0009977B;

loc_00099762: ;
    edi = ebx + 8;
    PUSH32(esp, 0x0009976Au); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_0009976A: ;
    PUSH32(esp, 0x0009976Fu); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_0009976F: ;
    ebx = MEM32(ebx + 0x14);
    PUSH32(esp, 0);
    edi = ebx;
    PUSH32(esp, 0x0009977Bu); RECOMP_ABI_CALL_POP(0x001B6440u, sub_001B6440, 4u); /* call 0x001B6440 */

loc_0009977B: ;
    edi = MEM32(esp + 0x30);
    ecx = MEM32(edi + 4);
    ecx = ecx >> 8;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00099792; /* je: equal / zero */

loc_0009978A: ;
    fp_push(MEMF(0x20E188)); /* fld float */
    goto loc_00099798;

loc_00099792: ;
    fp_push(MEMF(0x20E258)); /* fld float */

loc_00099798: ;
    _fa = (uint32_t)(MEM16(esp + 0x18)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esp + 0x18), 0 (16-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_00099945; /* jbe: below or equal (unsigned <=) */

loc_000997A4: ;
    fp_top() = RECOMP_FP_PC(MEMF(0x20DF98) / fp_top()); /* fdivr dword ptr [0x20df98] */
    edx = MEM32(esp + 0x10);
    ecx = esi + 0x14;

loc_000997B1: ;
    RECOMP_BACKEDGE();
    edi = eax;
    ebp = MEM32(edi);
    ebx = esi;
    MEM32(ebx) = ebp;
    ebp = MEM32(edi + 4);
    MEM32(ebx + 4) = ebp;
    edi = MEM32(edi + 8);
    MEM32(ebx + 8) = edi;
    edi = MEM32(eax + 0xC);
    edi = edi << 21;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edi = (uint32_t)(((int32_t)(int32_t)(edi)) >> ((0x15) & 31u));
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    MEM32(esp + 0x10) = edi;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFF4)); /* fmul dword ptr [0x20dff4] */
    MEMF(ecx + -8) = (float)fp_top(); fp_pop(); /* fstp */
    edi = MEM32(eax + 0xC);
    edi = edi << 10;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edi = (uint32_t)(((int32_t)(int32_t)(edi)) >> ((0x15) & 31u));
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    MEM32(esp + 0x10) = edi;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFF4)); /* fmul dword ptr [0x20dff4] */
    MEMF(ecx + -4) = (float)fp_top(); fp_pop(); /* fstp */
    edi = MEM32(eax + 0xC);
    edi = (uint32_t)(((int32_t)(int32_t)(edi)) >> ((0x16) & 31u));
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    MEM32(esp + 0x10) = edi;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFF0)); /* fmul dword ptr [0x20dff0] */
    MEMF(ecx) = (float)fp_top(); fp_pop(); /* fstp */
    edi = MEM32(eax + 0x10);
    MEM32(ecx + 4) = edi;
    edi = (uint32_t)(int32_t)SMEM16(eax + 0x14);
    MEM32(esp + 0x10) = edi;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E004)); /* fmul dword ptr [0x20e004] */
    MEMF(ecx + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    edi = (uint32_t)(int32_t)SMEM16(eax + 0x16);
    MEM32(esp + 0x10) = edi;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E004)); /* fmul dword ptr [0x20e004] */
    MEMF(ecx + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    edi = (uint32_t)(int32_t)SMEM16(eax + 0x18);
    MEM32(esp + 0x10) = edi;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E004)); /* fmul dword ptr [0x20e004] */
    MEMF(ecx + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    edi = (uint32_t)(int32_t)SMEM16(eax + 0x1A);
    MEM32(esp + 0x10) = edi;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E004)); /* fmul dword ptr [0x20e004] */
    MEMF(ecx + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    edi = (uint32_t)(int32_t)SMEM16(eax + 0x1C);
    MEM32(esp + 0x10) = edi;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(ecx + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    edi = (uint32_t)(int32_t)SMEM16(eax + 0x1E);
    MEM32(esp + 0x10) = edi;
    edi = MEM32(ecx + 0x1C);
    MEM32(ecx + 0x24) = edi;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(ecx + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    edi = MEM32(ecx + 0x20);
    MEM32(ecx + 0x28) = edi;
    edi = MEM32(eax + 0x24);
    edi = edi << 21;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edi = (uint32_t)(((int32_t)(int32_t)(edi)) >> ((0x15) & 31u));
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    MEM32(esp + 0x10) = edi;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFF4)); /* fmul dword ptr [0x20dff4] */
    MEMF(ecx + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    edi = MEM32(eax + 0x24);
    edi = edi << 10;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edi = (uint32_t)(((int32_t)(int32_t)(edi)) >> ((0x15) & 31u));
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    MEM32(esp + 0x10) = edi;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFF4)); /* fmul dword ptr [0x20dff4] */
    MEMF(ecx + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    edi = MEM32(eax + 0x24);
    edi = (uint32_t)(((int32_t)(int32_t)(edi)) >> ((0x16) & 31u));
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    MEM32(esp + 0x10) = edi;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    _fb = (uint32_t)(0x28) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x28;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(0x58) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x58;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(0x58) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x58;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFF0)); /* fmul dword ptr [0x20dff0] */
    MEMF(ecx + -24) = (float)fp_top(); fp_pop(); /* fstp */
    edi = MEM32(eax + -8);
    edi = edi << 21;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edi = (uint32_t)(((int32_t)(int32_t)(edi)) >> ((0x15) & 31u));
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    MEM32(esp + 0x10) = edi;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFF4)); /* fmul dword ptr [0x20dff4] */
    MEMF(ecx + -44) = (float)fp_top(); fp_pop(); /* fstp */
    edi = MEM32(eax + -8);
    edi = edi << 10;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edi = (uint32_t)(((int32_t)(int32_t)(edi)) >> ((0x15) & 31u));
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    MEM32(esp + 0x10) = edi;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFF4)); /* fmul dword ptr [0x20dff4] */
    MEMF(ecx + -40) = (float)fp_top(); fp_pop(); /* fstp */
    edi = MEM32(eax + -8);
    edi = (uint32_t)(((int32_t)(int32_t)(edi)) >> ((0x16) & 31u));
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sar result */
    edx--;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM32(esp + 0x10) = edi;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFF0)); /* fmul dword ptr [0x20dff0] */
    MEMF(ecx + -36) = (float)fp_top(); fp_pop(); /* fstp */
    if ((_fa != 0)) goto loc_000997B1; /* jne: not equal / not zero */

loc_0009993D: ;
    ebp = MEM32(esp + 0x14);
    edi = MEM32(esp + 0x30);

loc_00099945: ;
    esi = MEM32(edi + 0x24);
    fp_pop(); /* fstp st(0) */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00099963; /* je: equal / zero */

loc_0009994E: ;
    MEM16(esi) = MEM16(esi) - 1;
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esi), 0 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00099963; /* jne: not equal / not zero */

loc_00099957: ;
    ebx = esi;
    PUSH32(esp, 0x0009995Eu); RECOMP_ABI_CALL_POP(0x000C66A0u, sub_000C66A0, 0u); /* call 0x000C66A0 */

loc_0009995E: ;
    PUSH32(esp, 0x00099963u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00099963: ;
    MEM32(edi + 0x24) = ebp;
    MEM16(ebp) = MEM16(ebp) + 1;
    _fa = (uint32_t)(MEM16(ebp)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);

loc_0009996E: ;
    ecx = MEM32(esp + 0x18);
    PUSH32(esp, 0x00099977u); RECOMP_ABI_CALL_POP(0x0014257Bu, sub_0014257B, 0u); /* call 0x0014257B */

loc_00099977: ;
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
 * sub_00099980
 * Original: 0x00099980 - 0x000999B3 (51 bytes, 21 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: standard_frame
 */
void sub_00099980(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00099980: ;
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 8);
    PUSH32(esp, esi);
    esi = MEM32(ebp + 0x24);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000999A4; /* je: equal / zero */

loc_0009998D: ;
    MEM16(esi) = MEM16(esi) - 1;
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esi), 0 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000999A4; /* jne: not equal / not zero */

loc_00099996: ;
    PUSH32(esp, ebx);
    ebx = esi;
    PUSH32(esp, 0x0009999Eu); RECOMP_ABI_CALL_POP(0x000C66A0u, sub_000C66A0, 0u); /* call 0x000C66A0 */

loc_0009999E: ;
    PUSH32(esp, 0x000999A3u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_000999A3: ;
    POP32(esp, ebx);

loc_000999A4: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    POP32(esp, esi);
    MEM32(ebp + 0x24) = edi;
    POP32(esp, ebp);
    if (CMP_EQ(_fa, _fb)) goto loc_000999B0; /* je: equal / zero */

loc_000999AD: ;
    MEM16(edi) = MEM16(edi) + 1;
    _fa = (uint32_t)(MEM16(edi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */

loc_000999B0: ;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000999C0
 * Original: 0x000999C0 - 0x000999F3 (51 bytes, 21 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: standard_frame
 */
void sub_000999C0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000999C0: ;
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 8);
    PUSH32(esp, esi);
    esi = MEM32(ebp + 0x28);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000999E4; /* je: equal / zero */

loc_000999CD: ;
    MEM16(esi) = MEM16(esi) - 1;
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esi), 0 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000999E4; /* jne: not equal / not zero */

loc_000999D6: ;
    PUSH32(esp, edi);
    edi = esi;
    PUSH32(esp, 0x000999DEu); RECOMP_ABI_CALL_POP(0x000C69F0u, sub_000C69F0, 0u); /* call 0x000C69F0 */

loc_000999DE: ;
    PUSH32(esp, 0x000999E3u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_000999E3: ;
    POP32(esp, edi);

loc_000999E4: ;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, 0 (32-bit) */
    POP32(esp, esi);
    MEM32(ebp + 0x28) = ebx;
    POP32(esp, ebp);
    if (CMP_EQ(_fa, _fb)) goto loc_000999F0; /* je: equal / zero */

loc_000999ED: ;
    MEM16(ebx) = MEM16(ebx) + 1;
    _fa = (uint32_t)(MEM16(ebx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */

loc_000999F0: ;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00099A00
 * Original: 0x00099A00 - 0x00099A08 (8 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00099A00(void)
{

loc_00099A00: ;
    ecx = MEM32(eax + 0x24);
    SET_LO16(eax, MEM16(ecx + 4));
    esp += 4; return; /* ret */

}

/**
 * sub_00099A10
 * Original: 0x00099A10 - 0x00099A1E (14 bytes, 7 insns)
 * CC: cdecl, 0 params, returns int_zero
 * Frame: fpo_leaf
 */
void sub_00099A10(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00099A10: ;
    eax = MEM32(eax + 0x28);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00099A1B; /* je: equal / zero */

loc_00099A17: ;
    eax = MEM32(eax + 4);
    esp += 4; return; /* ret */

loc_00099A1B: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esp += 4; return; /* ret */

}

/**
 * sub_00099A20
 * Original: 0x00099A20 - 0x00099A21 (1 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00099A20(void)
{

loc_00099A20: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00099A30
 * Original: 0x00099A30 - 0x00099A3D (13 bytes, 6 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00099A30(void)
{

loc_00099A30: ;
    PUSH32(esp, edi);
    edi = MEM32(eax + 0x30);
    PUSH32(esp, 0);
    PUSH32(esp, 0x00099A3Bu); RECOMP_ABI_CALL_POP(0x000CA320u, sub_000CA320, 4u); /* call 0x000CA320 */

loc_00099A3B: ;
    POP32(esp, edi);
    esp += 4; return; /* ret */

}

/**
 * sub_00099A40
 * Original: 0x00099A40 - 0x00099A5B (27 bytes, 12 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00099A40(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00099A40: ;
    PUSH32(esp, edi);
    edi = MEM32(ebx + 0x30);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00099A4F; /* je: equal / zero */

loc_00099A48: ;
    PUSH32(esp, 0);
    PUSH32(esp, 0x00099A4Fu); RECOMP_ABI_CALL_POP(0x000CA320u, sub_000CA320, 4u); /* call 0x000CA320 */

loc_00099A4F: ;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    MEM32(ebx + 0x30) = esi;
    POP32(esp, edi);
    if (CMP_EQ(_fa, _fb)) goto loc_00099A5A; /* je: equal / zero */

loc_00099A57: ;
    MEM16(esi) = MEM16(esi) + 1;
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */

loc_00099A5A: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00099A60
 * Original: 0x00099A60 - 0x00099B82 (290 bytes, 107 insns)
 * Category: game_render
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00099A60(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00099A60: ;
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(esp + 0x18);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = MEM32(esp + 0x20);
    PUSH32(esp, edi);
    ebp = 0; /* xor self */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(ebp, MEM16(eax + 4));
    PUSH32(esp, 2);
    PUSH32(esp, ecx);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 8;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    edi = edx;
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, 0x00099A86u); RECOMP_ABI_CALL_POP(0x000C6550u, sub_000C6550, 0u); /* call 0x000C6550 */

loc_00099A86: ;
    ebx = eax;
    SET_LO8(edx, MEM8(ebx + 2));
    SET_LO8(edx, ~LO8(edx));
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x10;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    MEM32(esp + 0x18) = ebx;
    if (TEST_Z(_fa, _fb)) goto loc_00099A9E; /* je: equal / zero */

loc_00099A99: ;
    eax = MEM32(ebx + 0x14);
    goto loc_00099AB5;

loc_00099A9E: ;
    edi = ebx + 8;
    PUSH32(esp, 0x00099AA6u); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_00099AA6: ;
    PUSH32(esp, 0x00099AABu); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_00099AAB: ;
    edi = MEM32(ebx + 0x14);
    PUSH32(esp, 0);
    PUSH32(esp, 0x00099AB5u); RECOMP_ABI_CALL_POP(0x001B6440u, sub_001B6440, 4u); /* call 0x001B6440 */

loc_00099AB5: ;
    MEM32(esp + 0x10) = eax;
    eax = MEM32(esp + 0x24);
    SET_LO8(ecx, MEM8(eax + 2));
    SET_LO8(ecx, ~LO8(ecx));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00099AD0; /* je: equal / zero */

loc_00099AC7: ;
    edx = MEM32(eax + 0x14);
    MEM32(esp + 0x14) = edx;
    goto loc_00099AEE;

loc_00099AD0: ;
    edi = esi;
    PUSH32(esp, 0x00099AD7u); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_00099AD7: ;
    PUSH32(esp, 0x00099ADCu); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_00099ADC: ;
    eax = MEM32(esp + 0x24);
    edi = MEM32(eax + 0x14);
    PUSH32(esp, 0);
    PUSH32(esp, 0x00099AEAu); RECOMP_ABI_CALL_POP(0x001B6440u, sub_001B6440, 4u); /* call 0x001B6440 */

loc_00099AEA: ;
    MEM32(esp + 0x14) = eax;

loc_00099AEE: ;
    eax = MEM32(esp + 0x28);
    SET_LO8(ecx, MEM8(eax + 2));
    SET_LO8(ecx, ~LO8(ecx));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00099B05; /* je: equal / zero */

loc_00099AFC: ;
    edx = MEM32(eax + 8);
    MEM32(esp + 0x24) = edx;
    goto loc_00099B0F;

loc_00099B05: ;
    eax = MEM32(eax + 8);
    ecx = MEM32(eax + 4);
    MEM32(esp + 0x24) = ecx;

loc_00099B0F: ;
    edi = esi;
    PUSH32(esp, 0x00099B16u); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_00099B16: ;
    _fa = (uint32_t)(LO16(ebp)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ebp), 0 (16-bit) */
    eax = ZX8(LO8(eax));
    if (CMP_BE(_fa, _fb)) goto loc_00099B72; /* jbe: below or equal (unsigned <=) */

loc_00099B1E: ;
    edx = MEM32(esp + 0x24);
    ebx = MEM32(esp + 0x10);
    ecx = ZX16(LO16(ebp));
    MEM32(esp + 0x24) = ecx;
    /* nop */

loc_00099B30: ;
    RECOMP_BACKEDGE();
    esi = ZX16(MEM16(edx));
    edi = MEM32(esp + 0x14);
    esi = (uint32_t)((int32_t)esi * (int32_t)eax);
    ecx = eax;
    ebp = ecx;
    ecx = ecx >> 2;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + edi;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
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
    ecx = MEM32(esp + 0x24);
    _fb = (uint32_t)(2) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 2;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + eax;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM32(esp + 0x24) = ecx;
    if ((_fa != 0)) goto loc_00099B30; /* jne: not equal / not zero */

loc_00099B5E: ;
    eax = MEM32(esp + 0x20);
    edx = MEM32(esp + 0x18);
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    MEM32(eax) = edx;
    SET_LO8(eax, 1);
    POP32(esp, ebx);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_00099B72: ;
    ecx = MEM32(esp + 0x20);
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    MEM32(ecx) = ebx;
    SET_LO8(eax, 1);
    POP32(esp, ebx);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_00099B90
 * Original: 0x00099B90 - 0x00099B93 (3 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00099B90(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00099B90: ;
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    esp += 4; return; /* ret */

}

/**
 * sub_00099BA0
 * Original: 0x00099BA0 - 0x00099BA3 (3 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00099BA0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00099BA0: ;
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    esp += 4; return; /* ret */

}

/**
 * sub_00099BB0
 * Original: 0x00099BB0 - 0x00099C63 (179 bytes, 64 insns)
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00099BB0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00099BB0: ;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x10);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    PUSH32(esp, 0x18);
    edi = eax;
    PUSH32(esp, 0x00099BC1u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_00099BC1: ;
    esi = eax;
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM8(esi + 6) = LO8(ebx);
    MEM16(esi + 2) = LO16(ebx);
    MEM16(esi) = LO16(ebx);
    MEM16(esi + 4) = LO16(ebp);
    ecx = edi;
    edx = MEM32(ecx);
    eax = esi + 8;
    MEM32(eax) = edx;
    edx = MEM32(ecx + 4);
    MEM32(eax + 4) = edx;
    ecx = MEM32(ecx + 8);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax + 8) = ecx;
    MEM8(esi + 6) = LO8(ebx);
    MEM32(esi + 0x14) = ebx;
    MEM16(esi + 2) = 1;
    PUSH32(esp, 0x00099BFCu); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_00099BFC: ;
    edi = ZX8(LO8(eax));
    edx = ZX16(LO16(ebp));
    PUSH32(esp, 0xC);
    edi = (uint32_t)((int32_t)edi * (int32_t)edx);
    MEM32(esi + 0x14) = ebx;
    PUSH32(esp, 0x00099C0Fu); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_00099C0F: ;
    MEM32(esi + 0x14) = eax;
    PUSH32(esp, edi);
    MEM32(eax) = 1;
    MEM32(eax + 4) = ebx;
    MEM32(eax + 8) = ebx;
    PUSH32(esp, 0x00099C24u); RECOMP_ABI_CALL_POP(0x00073A30u, sub_00073A30, 0u); /* call 0x00073A30 */

loc_00099C24: ;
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
    if (CMP_NE(_fa, _fb)) goto loc_00099C4D; /* jne: not equal / not zero */

loc_00099C3D: ;
    MEM32(edx + 4) = ecx;
    ecx = MEM32(esp + 0x14);
    POP32(esp, edi);
    MEM32(ecx) = esi;
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 12; return; /* ret 8 */

loc_00099C4D: ;
    ecx = ecx & 0xFFFFFFF;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    MEM32(edx + 4) = ecx;
    edx = MEM32(esp + 0x14);
    POP32(esp, edi);
    MEM32(edx) = esi;
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 12; return; /* ret 8 */

}

/**
 * sub_00099C70
 * Original: 0x00099C70 - 0x00099CD7 (103 bytes, 42 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00099C70(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00099C70: ;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0xC);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    PUSH32(esp, 0xC);
    edi = eax;
    PUSH32(esp, 0x00099C81u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_00099C81: ;
    esi = eax;
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, ebx (32-bit) */
    MEM16(esi) = LO16(ebx);
    MEM32(esi + 4) = edi;
    MEM8(esi + 3) = LO8(ebx);
    MEM8(esi + 2) = 1;
    if (CMP_NE(_fa, _fb)) goto loc_00099CA6; /* jne: not equal / not zero */

loc_00099C99: ;
    MEM32(esi + 8) = ebx;
    POP32(esp, edi);
    MEM32(ebp) = esi;
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 8; return; /* ret 4 */

loc_00099CA6: ;
    PUSH32(esp, 0xC);
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + edi;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, 0x00099CAFu); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_00099CAF: ;
    MEM32(esi + 8) = eax;
    PUSH32(esp, edi);
    MEM32(eax) = 0x10001;
    MEM32(eax + 4) = ebx;
    MEM32(eax + 8) = ebx;
    PUSH32(esp, 0x00099CC4u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_00099CC4: ;
    ecx = MEM32(esi + 8);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, edi);
    MEM32(ecx + 4) = eax;
    MEM32(ebp) = esi;
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_00099CE0
 * Original: 0x00099CE0 - 0x00099D06 (38 bytes, 18 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00099CE0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00099CE0: ;
    edx = MEM32(ecx + 0x28);
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00099D05; /* jne: not equal / not zero */

loc_00099CE9: ;
    edx = MEM32(ecx + 0x2C);
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0 (32-bit) */
    PUSH32(esp, esi);
    esi = ecx + 0x2C;
    if (CMP_NE(_fa, _fb)) goto loc_00099D04; /* jne: not equal / not zero */

loc_00099CF4: ;
    PUSH32(esp, esi);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x00099CFBu); RECOMP_ABI_CALL_POP(0x00099D10u, sub_00099D10, 8u); /* call 0x00099D10 */

loc_00099CFB: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00099D04; /* je: equal / zero */

loc_00099CFF: ;
    esi = MEM32(esi);
    MEM16(esi) = MEM16(esi) + 1;
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */

loc_00099D04: ;
    POP32(esp, esi);

loc_00099D05: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00099D10
 * Original: 0x00099D10 - 0x00099F8F (639 bytes, 211 insns)
 * Category: game_render
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00099D10(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00099D10: ;
    _fb = (uint32_t)(0x20) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x20;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebx);
    ebx = MEM32(esp + 0x28);
    eax = MEM32(ebx + 0x28);
    PUSH32(esp, ebp);
    ebp = 0; /* xor self */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebp (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00099D2C; /* je: equal / zero */

loc_00099D22: ;
    POP32(esp, ebp);
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    POP32(esp, ebx);
    _fb = (uint32_t)(0x20) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x20;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

loc_00099D2C: ;
    eax = MEM32(ebx + 0x24);
    ecx = ZX16(MEM16(eax + 4));
    eax = 0x55555556;
    { int64_t _r = (int64_t)(int32_t)eax * (int64_t)(int32_t)ecx;
      _fa = _r != (int64_t)(int32_t)_r;
      eax = (uint32_t)_r; edx = (uint32_t)(_r >> 32); }
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = edx;
    edi = edi >> 31;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + edx;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(LO16(edi)) & 0xFFFFu; _fb = (uint32_t)(LO16(ebp)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edi), LO16(ebp) (16-bit) */
    MEM32(esp + 0x24) = ebp;
    MEM16(esp + 0x28) = LO16(ebp);
    MEM16(esp + 0x2A) = LO16(ebp);
    if (CMP_EQ(_fa, _fb)) goto loc_00099D75; /* je: equal / zero */

loc_00099D56: ;
    esi = ZX16(LO16(edi));
    esi = esi << 1;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x00099D62u); RECOMP_ABI_CALL_POP(0x00058070u, sub_00058070, 0u); /* call 0x00058070 */

loc_00099D62: ;
    _fa = (uint32_t)(LO16(edi)) & 0xFFFFu; _fb = (uint32_t)(LO16(ebp)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edi), LO16(ebp) (16-bit) */
    MEM32(esp + 0x24) = eax;
    MEM16(esp + 0x28) = LO16(edi);
    if (CMP_A(_fa, _fb)) goto loc_00099D75; /* ja: above (unsigned >) */

loc_00099D70: ;
    MEM16(esp + 0x2A) = LO16(edi);

loc_00099D75: ;
    esi = MEM32(ebx + 0x24);
    SET_LO8(ecx, MEM8(esi + 2));
    SET_LO8(ecx, ~LO8(ecx));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00099D8B; /* je: equal / zero */

loc_00099D82: ;
    edx = MEM32(esi + 0x14);
    MEM32(esp + 0x10) = edx;
    goto loc_00099DAB;

loc_00099D8B: ;
    edi = esi + 8;
    PUSH32(esp, 0x00099D93u); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_00099D93: ;
    PUSH32(esp, 0x00099D98u); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_00099D98: ;
    esi = MEM32(esi + 0x14);
    PUSH32(esp, 0x80);
    edi = esi;
    PUSH32(esp, 0x00099DA7u); RECOMP_ABI_CALL_POP(0x001B6440u, sub_001B6440, 4u); /* call 0x001B6440 */

loc_00099DA7: ;
    MEM32(esp + 0x10) = eax;

loc_00099DAB: ;
    eax = MEM32(ebx + 0x24);
    edi = eax + 8;
    PUSH32(esp, 0x00099DB6u); RECOMP_ABI_CALL_POP(0x00083800u, sub_00083800, 0u); /* call 0x00083800 */

loc_00099DB6: ;
    esi = ZX8(LO8(eax));
    SET_LO8(eax, MEM8(ebx + 2));
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    MEM32(esp + 0x18) = esi;
    MEM32(esp + 0x1C) = edx;
    if (CMP_BE(_fa, _fb)) goto loc_00099F37; /* jbe: below or equal (unsigned <=) */

loc_00099DCE: ;
    edi = edi;

loc_00099DD0: ;
    RECOMP_BACKEDGE();
    eax = ZX8(LO8(edx));
    eax = eax + eax * 2;
    ecx = ZX16(MEM16(ebx + eax * 8 + 0x38));
    eax = ebx + eax * 8 + 0x38;
    eax = ZX16(MEM16(eax + 2));
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ebp = ecx;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, eax (32-bit) */
    MEM32(esp + 0x20) = eax;
    if (CMP_GE(_fas, _fbs)) goto loc_00099F24; /* jge: greater or equal (signed >=) */

loc_00099DF3: ;
    eax = MEM32(esp + 0x10);
    edi = ebp;
    _fa = ((int64_t)(int32_t)(edi) * (int64_t)(int32_t)(esi) != (int64_t)(int32_t)((uint32_t)(edi) * (uint32_t)(esi))); /* imul: CF = OF = the product did not fit */
    edi = (uint32_t)((int32_t)edi * (int32_t)esi);
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + eax;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(esp + 0x14) = edi;

loc_00099E02: ;
    RECOMP_BACKEDGE();
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, 0 (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_00099E97; /* jle: less or equal (signed <=) */

loc_00099E0C: ;
    esi = MEM32(esp + 0x10);

loc_00099E10: ;
    RECOMP_BACKEDGE();
    PUSH32(esp, 0x38D1B717);
    eax = esi;
    ecx = edi;
    PUSH32(esp, 0x00099E1Eu); RECOMP_ABI_CALL_POP(0x000247F0u, sub_000247F0, 4u); /* call 0x000247F0 */

loc_00099E1E: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 1 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00099E2F; /* je: equal / zero */

loc_00099E22: ;
    ecx = MEM32(esp + 0x18);
    ebx++;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + ecx;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, ebp (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_00099E10; /* jl: less (signed <) */

loc_00099E2D: ;
    goto loc_00099E97;

loc_00099E2F: ;
    eax = MEM32(esp + 0x2A);
    SET_LO16(ecx, MEM16(esp + 0x28));
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(LO16(ecx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), LO16(ecx) (16-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_00099E7C; /* jbe: below or equal (unsigned <=) */

loc_00099E3E: ;
    _fa = (uint32_t)(LO16(ecx)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ecx), 0 (16-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00099E4B; /* je: equal / zero */

loc_00099E43: ;
    edi = MEM32(esp + 0x28);
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + edi;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    goto loc_00099E4D;

loc_00099E4B: ;
    edi = eax;

loc_00099E4D: ;
    _fa = (uint32_t)(LO16(edi)) & 0xFFFFu; _fb = (uint32_t)(LO16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edi), LO16(eax) (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00099E59; /* jae: above or equal (unsigned >=) */

loc_00099E52: ;
    RECOMP_BACKEDGE();
    edi = edi << 1;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO16(edi)) & 0xFFFFu; _fb = (uint32_t)(LO16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edi), LO16(eax) (16-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00099E52; /* jb: below (unsigned <) */

loc_00099E59: ;
    ecx = MEM32(esp + 0x24);
    esi = ZX16(LO16(edi));
    esi = esi << 1;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, 0x00099E67u); RECOMP_ABI_CALL_POP(0x00058070u, sub_00058070, 0u); /* call 0x00058070 */

loc_00099E67: ;
    _fa = (uint32_t)(MEM16(esp + 0x2A)) & 0xFFFFu; _fb = (uint32_t)(LO16(edi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esp + 0x2A), LO16(edi) (16-bit) */
    MEM32(esp + 0x24) = eax;
    MEM16(esp + 0x28) = LO16(edi);
    if (CMP_B(_fa, _fb)) goto loc_00099E7C; /* jb: below (unsigned <) */

loc_00099E77: ;
    MEM16(esp + 0x2A) = LO16(edi);

loc_00099E7C: ;
    SET_LO16(eax, MEM16(esp + 0x2A));
    edx = MEM32(esp + 0x24);
    edi = MEM32(esp + 0x14);
    ecx = ZX16(LO16(eax));
    SET_LO16(eax, LO16(eax) + 1);
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    MEM16(edx + ecx * 2) = LO16(ebx);
    MEM16(esp + 0x2A) = LO16(eax);

loc_00099E97: ;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, ebp (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_00099F05; /* jne: not equal / not zero */

loc_00099E9B: ;
    eax = MEM32(esp + 0x2A);
    SET_LO16(ecx, MEM16(esp + 0x28));
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(LO16(ecx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), LO16(ecx) (16-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_00099EEA; /* jbe: below or equal (unsigned <=) */

loc_00099EAA: ;
    _fa = (uint32_t)(LO16(ecx)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ecx), 0 (16-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00099EB7; /* je: equal / zero */

loc_00099EAF: ;
    edi = MEM32(esp + 0x28);
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + edi;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    goto loc_00099EB9;

loc_00099EB7: ;
    edi = eax;

loc_00099EB9: ;
    _fa = (uint32_t)(LO16(edi)) & 0xFFFFu; _fb = (uint32_t)(LO16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edi), LO16(eax) (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_00099EC7; /* jae: above or equal (unsigned >=) */

loc_00099EBE: ;
    edi = edi;

loc_00099EC0: ;
    RECOMP_BACKEDGE();
    edi = edi << 1;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO16(edi)) & 0xFFFFu; _fb = (uint32_t)(LO16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edi), LO16(eax) (16-bit) */
    if (CMP_B(_fa, _fb)) goto loc_00099EC0; /* jb: below (unsigned <) */

loc_00099EC7: ;
    ecx = MEM32(esp + 0x24);
    esi = ZX16(LO16(edi));
    esi = esi << 1;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, 0x00099ED5u); RECOMP_ABI_CALL_POP(0x00058070u, sub_00058070, 0u); /* call 0x00058070 */

loc_00099ED5: ;
    _fa = (uint32_t)(MEM16(esp + 0x2A)) & 0xFFFFu; _fb = (uint32_t)(LO16(edi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esp + 0x2A), LO16(edi) (16-bit) */
    MEM32(esp + 0x24) = eax;
    MEM16(esp + 0x28) = LO16(edi);
    if (CMP_B(_fa, _fb)) goto loc_00099EEA; /* jb: below (unsigned <) */

loc_00099EE5: ;
    MEM16(esp + 0x2A) = LO16(edi);

loc_00099EEA: ;
    SET_LO16(eax, MEM16(esp + 0x2A));
    edx = MEM32(esp + 0x24);
    edi = MEM32(esp + 0x14);
    ecx = ZX16(LO16(eax));
    SET_LO16(eax, LO16(eax) + 1);
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    MEM16(edx + ecx * 2) = LO16(ebx);
    MEM16(esp + 0x2A) = LO16(eax);

loc_00099F05: ;
    esi = MEM32(esp + 0x18);
    eax = MEM32(esp + 0x20);
    ebp++;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + esi;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, eax (32-bit) */
    MEM32(esp + 0x14) = edi;
    if (CMP_L(_fas, _fbs)) goto loc_00099E02; /* jl: less (signed <) */

loc_00099F1C: ;
    ebx = MEM32(esp + 0x34);
    edx = MEM32(esp + 0x1C);

loc_00099F24: ;
    eax = ZX8(MEM8(ebx + 2));
    edx++;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, eax (32-bit) */
    MEM32(esp + 0x1C) = edx;
    if (CMP_L(_fas, _fbs)) goto loc_00099DD0; /* jl: less (signed <) */

loc_00099F35: ;
    ebp = 0; /* xor self */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_00099F37: ;
    esi = ZX16(MEM16(esp + 0x2A));
    edi = MEM32(esp + 0x38);
    PUSH32(esp, edi);
    eax = esi;
    PUSH32(esp, 0x00099F48u); RECOMP_ABI_CALL_POP(0x00099C70u, sub_00099C70, 4u); /* call 0x00099C70 */

loc_00099F48: ;
    eax = MEM32(edi);
    SET_LO8(ecx, MEM8(eax + 2));
    SET_LO8(ecx, ~LO8(ecx));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_00099F59; /* je: equal / zero */

loc_00099F54: ;
    eax = MEM32(eax + 8);
    goto loc_00099F5F;

loc_00099F59: ;
    edx = MEM32(eax + 8);
    eax = MEM32(edx + 4);

loc_00099F5F: ;
    edx = MEM32(esp + 0x24);
    ecx = esi + esi;
    edi = eax;
    eax = ecx;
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
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ebp (32-bit) */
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
    if (CMP_EQ(_fa, _fb)) goto loc_00099F83; /* je: equal / zero */

loc_00099F7C: ;
    esi = edx;
    PUSH32(esp, 0x00099F83u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_00099F83: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    SET_LO8(eax, 1);
    POP32(esp, ebx);
    _fb = (uint32_t)(0x20) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x20;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

}

/**
 * sub_00099F90
 * Original: 0x00099F90 - 0x00099F91 (1 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00099F90(void)
{

loc_00099F90: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00099FA0
 * Original: 0x00099FA0 - 0x00099FAD (13 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00099FA0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00099FA0: ;
    ecx = MEM32(eax + 0x24);
    eax = MEM32(ecx + 0x10);
    eax = eax >> 26;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = eax & 1;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    esp += 4; return; /* ret */

}

/**
 * sub_00099FB0
 * Original: 0x00099FB0 - 0x00099FB5 (5 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00099FB0(void)
{

loc_00099FB0: ;
    SET_LO16(eax, MEM16(eax + 6));
    esp += 4; return; /* ret */

}

/**
 * sub_00099FC0
 * Original: 0x00099FC0 - 0x00099FC3 (3 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00099FC0(void)
{

loc_00099FC0: ;
    eax = MEM32(eax);
    esp += 4; return; /* ret */

}

/**
 * sub_00099FD0
 * Original: 0x00099FD0 - 0x00099FEF (31 bytes, 14 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00099FD0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00099FD0: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00099FEE; /* je: equal / zero */

loc_00099FD6: ;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00099FDDu); RECOMP_ABI_CALL_POP(0x00058980u, sub_00058980, 0u); /* call 0x00058980 */

loc_00099FDD: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00099FE6; /* je: equal / zero */

loc_00099FE4: ;
    MEM32(esi) = eax;

loc_00099FE6: ;
    edx = MEM32(esi);
    PUSH32(esp, edx);
    PUSH32(esp, 0x00099FEEu); RECOMP_ABI_CALL_POP(0x000CA380u, sub_000CA380, 4u); /* call 0x000CA380 */

loc_00099FEE: ;
    esp += 4; return; /* ret */

}

/**
 * sub_00099FF0
 * Original: 0x00099FF0 - 0x0009A027 (55 bytes, 21 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00099FF0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_00099FF0: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO16(ebx)) & 0xFFFFu; _fb = (uint32_t)(LO16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ebx), LO16(eax) (16-bit) */
    MEM32(edi) = eax;
    MEM16(edi + 4) = LO16(eax);
    MEM16(edi + 6) = LO16(eax);
    if (CMP_EQ(_fa, _fb)) goto loc_0009A026; /* je: equal / zero */

loc_0009A001: ;
    PUSH32(esp, esi);
    esi = ZX16(LO16(ebx));
    esi = esi << 1;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x0009A00Eu); RECOMP_ABI_CALL_POP(0x00058070u, sub_00058070, 0u); /* call 0x00058070 */

loc_0009A00E: ;
    MEM32(edi) = eax;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(eax, MEM16(edi + 6));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(LO16(ebx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), LO16(ebx) (16-bit) */
    MEM16(edi + 4) = LO16(ebx);
    POP32(esp, esi);
    if (CMP_B(_fa, _fb)) goto loc_0009A022; /* jb: below (unsigned <) */

loc_0009A020: ;
    eax = ebx;

loc_0009A022: ;
    MEM16(edi + 6) = LO16(eax);

loc_0009A026: ;
    esp += 4; return; /* ret */

}

/**
 * sub_0009A030
 * Original: 0x0009A030 - 0x0009A050 (32 bytes, 10 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009A030(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009A030: ;
    PUSH32(esp, esi);
    esi = MEM32(edi);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009A04E; /* je: equal / zero */

loc_0009A037: ;
    PUSH32(esp, 0x0009A03Cu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_0009A03C: ;
    MEM32(edi) = 0;
    MEM16(edi + 6) = 0;
    MEM16(edi + 4) = 0;

loc_0009A04E: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_0009A050
 * Original: 0x0009A050 - 0x0009A079 (41 bytes, 14 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009A050(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009A050: ;
    PUSH32(esp, ebx);
    ebx = eax;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(eax, MEM16(ebx + 6));
    SET_LO16(eax, LO16(eax) + 1);
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    PUSH32(esp, 0x0009A060u); RECOMP_ABI_CALL_POP(0x0009A0B0u, sub_0009A0B0, 0u); /* call 0x0009A0B0 */

loc_0009A060: ;
    eax = ZX16(MEM16(ebx + 6));
    edx = MEM32(esp + 8);
    ecx = MEM32(ebx);
    SET_LO16(edx, MEM16(edx));
    MEM16(ecx + eax * 2) = LO16(edx);
    MEM16(ebx + 6) = MEM16(ebx + 6) + 1;
    _fa = (uint32_t)(MEM16(ebx + 6)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    POP32(esp, ebx);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0009A080
 * Original: 0x0009A080 - 0x0009A0A7 (39 bytes, 15 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009A080(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009A080: ;
    ecx = MEM32(edi);
    PUSH32(esp, esi);
    esi = ZX16(LO16(ebx));
    esi = esi << 1;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, 0x0009A08Du); RECOMP_ABI_CALL_POP(0x00058070u, sub_00058070, 0u); /* call 0x00058070 */

loc_0009A08D: ;
    MEM32(edi) = eax;
    SET_LO16(eax, MEM16(edi + 6));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(LO16(ebx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), LO16(ebx) (16-bit) */
    MEM16(edi + 4) = LO16(ebx);
    POP32(esp, esi);
    if (CMP_AE(_fa, _fb)) goto loc_0009A0A2; /* jae: above or equal (unsigned >=) */

loc_0009A09D: ;
    MEM16(edi + 6) = LO16(eax);
    esp += 4; return; /* ret */

loc_0009A0A2: ;
    MEM16(edi + 6) = LO16(ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_0009A0B0
 * Original: 0x0009A0B0 - 0x0009A0FE (78 bytes, 32 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009A0B0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009A0B0: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(ecx, MEM16(ebx + 4));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(LO16(ecx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), LO16(ecx) (16-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_0009A0FD; /* jbe: below or equal (unsigned <=) */

loc_0009A0BB: ;
    _fa = (uint32_t)(LO16(ecx)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ecx), 0 (16-bit) */
    PUSH32(esp, edi);
    edi = ecx + ecx;
    if (CMP_NE(_fa, _fb)) goto loc_0009A0C6; /* jne: not equal / not zero */

loc_0009A0C4: ;
    edi = eax;

loc_0009A0C6: ;
    _fa = (uint32_t)(LO16(edi)) & 0xFFFFu; _fb = (uint32_t)(LO16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edi), LO16(eax) (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_0009A0D7; /* jae: above or equal (unsigned >=) */

loc_0009A0CB: ;
    goto loc_0009A0D0;

    /* nop */

loc_0009A0D0: ;
    RECOMP_BACKEDGE();
    edi = edi << 1;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO16(edi)) & 0xFFFFu; _fb = (uint32_t)(LO16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edi), LO16(eax) (16-bit) */
    if (CMP_B(_fa, _fb)) goto loc_0009A0D0; /* jb: below (unsigned <) */

loc_0009A0D7: ;
    ecx = MEM32(ebx);
    PUSH32(esp, esi);
    esi = ZX16(LO16(edi));
    esi = esi << 1;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, 0x0009A0E4u); RECOMP_ABI_CALL_POP(0x00058070u, sub_00058070, 0u); /* call 0x00058070 */

loc_0009A0E4: ;
    MEM32(ebx) = eax;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(eax, MEM16(ebx + 6));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(LO16(edi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), LO16(edi) (16-bit) */
    MEM16(ebx + 4) = LO16(edi);
    POP32(esp, esi);
    if (CMP_B(_fa, _fb)) goto loc_0009A0F8; /* jb: below (unsigned <) */

loc_0009A0F6: ;
    eax = edi;

loc_0009A0F8: ;
    MEM16(ebx + 6) = LO16(eax);
    POP32(esp, edi);

loc_0009A0FD: ;
    esp += 4; return; /* ret */

}

/**
 * sub_0009A100
 * Original: 0x0009A100 - 0x0009A107 (7 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009A100(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_0009A100: ;
    fp_push(MEMF(esp + 4)); /* fld float */
    fp_top() = fabs(fp_top()); /* fabs */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_0009A110
 * Original: 0x0009A110 - 0x0009A117 (7 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009A110(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_0009A110: ;
    fp_push(MEMF(esp + 4)); /* fld float */
    fp_top() = fabs(fp_top()); /* fabs */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_0009A120
 * Original: 0x0009A120 - 0x0009A147 (39 bytes, 14 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009A120(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009A120: ;
    PUSH32(esp, 0x18);
    PUSH32(esp, 0x0009A127u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_0009A127: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax + 4) = ecx;
    MEM32(eax + 0xC) = ecx;
    MEM32(eax + 0x10) = ecx;
    MEM32(eax + 8) = ecx;
    MEM8(eax + 2) = LO8(ecx);
    MEM8(eax) = LO8(ecx);
    MEM8(eax + 1) = LO8(ecx);
    MEM8(eax + 3) = LO8(ecx);
    MEM32(eax + 0x14) = ecx;
    esp += 4; return; /* ret */

}

/**
 * sub_0009A150
 * Original: 0x0009A150 - 0x0009A163 (19 bytes, 9 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009A150(void)
{

loc_0009A150: ;
    PUSH32(esp, esi);
    esi = eax;
    PUSH32(esp, edi);
    edi = esi;
    PUSH32(esp, 0x0009A15Bu); RECOMP_ABI_CALL_POP(0x0009A8F0u, sub_0009A8F0, 0u); /* call 0x0009A8F0 */

loc_0009A15B: ;
    PUSH32(esp, 0x0009A160u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_0009A160: ;
    POP32(esp, edi);
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_0009A170
 * Original: 0x0009A170 - 0x0009A2D3 (355 bytes, 132 insns)
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: standard_frame
 */
void sub_0009A170(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009A170: ;
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 8);
    eax = MEM32(ebp + -4);
    eax = eax >> 30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0009A2CF; /* jne: not equal / not zero */

loc_0009A183: ;
    ecx = MEM32(ebp + -4);
    PUSH32(esp, ebx);
    ecx = ecx | 0x40000000;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    PUSH32(esp, esi);
    MEM32(ebp + -4) = ecx;
    esi = MEM32(ebp + 4);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    PUSH32(esp, edi);
    if (CMP_EQ(_fa, _fb)) goto loc_0009A1C9; /* je: equal / zero */

loc_0009A199: ;
    eax = esi;
    PUSH32(esp, 0x0009A1A0u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_0009A1A0: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    ebx = MEM32(0x241208);
    edi = MEM32(0x24120C);
    if (CMP_EQ(_fa, _fb)) goto loc_0009A1D5; /* je: equal / zero */

loc_0009A1B1: ;
    ecx = MEM32(ebx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009A1D5; /* jne: not equal / not zero */

loc_0009A1BB: ;
    eax = MEM32(edi + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_0009A1D5; /* je: equal / zero */

loc_0009A1C4: ;
    MEM32(ebp + 4) = eax;
    goto loc_0009A1D5;

loc_0009A1C9: ;
    edi = MEM32(0x24120C);
    ebx = MEM32(0x241208);

loc_0009A1D5: ;
    esi = MEM32(ebp + 0xC);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009A1FE; /* je: equal / zero */

loc_0009A1DC: ;
    eax = esi;
    PUSH32(esp, 0x0009A1E3u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_0009A1E3: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009A1FE; /* je: equal / zero */

loc_0009A1E8: ;
    ecx = MEM32(ebx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009A1FE; /* jne: not equal / not zero */

loc_0009A1F2: ;
    eax = MEM32(edi + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_0009A1FE; /* je: equal / zero */

loc_0009A1FB: ;
    MEM32(ebp + 0xC) = eax;

loc_0009A1FE: ;
    esi = MEM32(ebp + 0x10);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009A227; /* je: equal / zero */

loc_0009A205: ;
    eax = esi;
    PUSH32(esp, 0x0009A20Cu); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_0009A20C: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009A227; /* je: equal / zero */

loc_0009A211: ;
    ecx = MEM32(ebx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009A227; /* jne: not equal / not zero */

loc_0009A21B: ;
    eax = MEM32(edi + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_0009A227; /* je: equal / zero */

loc_0009A224: ;
    MEM32(ebp + 0x10) = eax;

loc_0009A227: ;
    esi = MEM32(ebp + 8);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009A250; /* je: equal / zero */

loc_0009A22E: ;
    eax = esi;
    PUSH32(esp, 0x0009A235u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_0009A235: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009A250; /* je: equal / zero */

loc_0009A23A: ;
    ecx = MEM32(ebx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009A250; /* jne: not equal / not zero */

loc_0009A244: ;
    eax = MEM32(edi + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_0009A250; /* je: equal / zero */

loc_0009A24D: ;
    MEM32(ebp + 8) = eax;

loc_0009A250: ;
    eax = MEM32(ebp + 0x14);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009A2CC; /* je: equal / zero */

loc_0009A257: ;
    esi = eax;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009A27D; /* je: equal / zero */

loc_0009A25D: ;
    PUSH32(esp, 0x0009A262u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_0009A262: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009A27D; /* je: equal / zero */

loc_0009A267: ;
    ecx = MEM32(ebx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009A27D; /* jne: not equal / not zero */

loc_0009A271: ;
    eax = MEM32(edi + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_0009A27D; /* je: equal / zero */

loc_0009A27A: ;
    MEM32(ebp + 0x14) = eax;

loc_0009A27D: ;
    eax = ZX8(MEM8(esp + 0x18));
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_0009A2CC; /* jle: less or equal (signed <=) */

loc_0009A288: ;
    RECOMP_BACKEDGE();
    eax = MEM32(ebp + 0x14);
    esi = MEM32(eax + ebx * 4);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    edi = eax + ebx * 4;
    if (CMP_EQ(_fa, _fb)) goto loc_0009A2C2; /* je: equal / zero */

loc_0009A295: ;
    eax = esi;
    PUSH32(esp, 0x0009A29Cu); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_0009A29C: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009A2C2; /* je: equal / zero */

loc_0009A2A1: ;
    ecx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009A2C2; /* jne: not equal / not zero */

loc_0009A2B1: ;
    edx = MEM32(0x24120C);
    eax = MEM32(edx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_0009A2C2; /* je: equal / zero */

loc_0009A2C0: ;
    MEM32(edi) = eax;

loc_0009A2C2: ;
    eax = ZX8(MEM8(esp + 0x18));
    ebx++;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, eax (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_0009A288; /* jl: less (signed <) */

loc_0009A2CC: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);

loc_0009A2CF: ;
    POP32(esp, ebp);
    esp += 12; return; /* ret 8 */

}

/**
 * sub_0009A2E0
 * Original: 0x0009A2E0 - 0x0009A3FE (286 bytes, 107 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009A2E0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0009A2E0: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(eax, MEM8(ebx));
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 8);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = ebp;
    PUSH32(esp, eax);
    PUSH32(esp, 0x0009A2F3u); RECOMP_ABI_CALL_POP(0x0009A520u, sub_0009A520, 4u); /* call 0x0009A520 */

loc_0009A2F3: ;
    ecx = ZX8(MEM8(ebx));
    esi = MEM32(ebx + 4);
    edi = MEM32(ebp + 4);
    ecx = ecx << 6;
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
    eax = MEM32(ebx + 8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009A33E; /* je: equal / zero */

loc_0009A314: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(eax, MEM8(ebx + 1));
    edi = ebp;
    PUSH32(esp, eax);
    PUSH32(esp, 0x0009A321u); RECOMP_ABI_CALL_POP(0x0009A5D0u, sub_0009A5D0, 4u); /* call 0x0009A5D0 */

loc_0009A321: ;
    ecx = ZX8(MEM8(ebx + 1));
    esi = MEM32(ebx + 8);
    edi = MEM32(ebp + 8);
    ecx = ecx << 6;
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
    goto loc_0009A345;

loc_0009A33E: ;
    MEM32(ebp + 8) = 0;

loc_0009A345: ;
    eax = MEM32(ebx + 0xC);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009A376; /* je: equal / zero */

loc_0009A34C: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(eax, MEM8(ebx + 1));
    edi = ebp;
    PUSH32(esp, eax);
    PUSH32(esp, 0x0009A359u); RECOMP_ABI_CALL_POP(0x0009A6C0u, sub_0009A6C0, 4u); /* call 0x0009A6C0 */

loc_0009A359: ;
    ecx = ZX8(MEM8(ebx + 1));
    esi = MEM32(ebx + 0xC);
    edi = MEM32(ebp + 0xC);
    ecx = ecx << 2;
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
    goto loc_0009A37D;

loc_0009A376: ;
    MEM32(ebp + 0xC) = 0;

loc_0009A37D: ;
    SET_LO8(eax, MEM8(ebx + 1));
    SET_LO8(ecx, MEM8(ebp + 3));
    MEM8(ebp + 1) = LO8(eax);
    SET_LO8(eax, MEM8(ebx + 2));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    MEM8(esp + 0x10) = LO8(eax);
    if (CMP_EQ(_fa, _fb)) goto loc_0009A3D5; /* je: equal / zero */

loc_0009A391: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009A39F; /* jne: not equal / not zero */

loc_0009A395: ;
    esi = MEM32(ebp + 0x10);
    PUSH32(esp, 0x0009A39Du); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_0009A39D: ;
    goto loc_0009A3C6;

loc_0009A39F: ;
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    eax = ZX8(LO8(eax));
    if (CMP_NE(_fa, _fb)) goto loc_0009A3B6; /* jne: not equal / not zero */

loc_0009A3A6: ;
    ecx = eax + eax * 2;
    ecx = ecx << 1;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, ecx);
    PUSH32(esp, 0x0009A3B1u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_0009A3B1: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    goto loc_0009A3C3;

loc_0009A3B6: ;
    ecx = MEM32(ebp + 0x10);
    esi = eax + eax * 2;
    esi = esi << 1;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, 0x0009A3C3u); RECOMP_ABI_CALL_POP(0x00058070u, sub_00058070, 0u); /* call 0x00058070 */

loc_0009A3C3: ;
    MEM32(ebp + 0x10) = eax;

loc_0009A3C6: ;
    SET_LO8(eax, MEM8(esp + 0x10));
    _fa = (uint32_t)(MEM8(ebp + 2)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(ebp + 2), LO8(eax) (8-bit) */
    MEM8(ebp + 3) = LO8(eax);
    if (CMP_BE(_fa, _fb)) goto loc_0009A3D5; /* jbe: below or equal (unsigned <=) */

loc_0009A3D2: ;
    MEM8(ebp + 2) = LO8(eax);

loc_0009A3D5: ;
    SET_LO8(edx, MEM8(ebx + 2));
    edi = MEM32(ebp + 0x10);
    MEM8(ebp + 2) = LO8(edx);
    eax = ZX8(MEM8(ebx + 2));
    esi = MEM32(ebx + 0x10);
    ecx = eax + eax * 2;
    ecx = ecx << 1;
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
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0009A400
 * Original: 0x0009A400 - 0x0009A51D (285 bytes, 111 insns)
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009A400(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0009A400: ;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x10);
    eax = MEM32(ebp);
    SET_LO8(ebx, MEM8(eax));
    PUSH32(esp, esi);
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    PUSH32(esp, edi);
    edi = MEM32(esp + 0x14);
    MEM32(ebp) = eax;
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(MEM8(edi + 3)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), MEM8(edi + 3) (8-bit) */
    MEM8(esp + 0x18) = LO8(ebx);
    if (CMP_BE(_fa, _fb)) goto loc_0009A423; /* jbe: below or equal (unsigned <=) */

loc_0009A41E: ;
    PUSH32(esp, 0x0009A423u); RECOMP_ABI_CALL_POP(0x0009A7F0u, sub_0009A7F0, 0u); /* call 0x0009A7F0 */

loc_0009A423: ;
    MEM8(edi + 2) = LO8(ebx);
    esi = MEM32(ebp);
    eax = ZX8(LO8(ebx));
    ebx = MEM32(esp + 0x14);
    edi = MEM32(ebx + 0x10);
    eax = eax + eax * 2;
    eax = eax << 1;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = eax;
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
    ecx = MEM32(ebp);
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + eax;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = ecx;
    MEM32(ebp) = ecx;
    SET_LO8(ecx, MEM8(eax));
    MEM8(esp + 0x18) = LO8(ecx);
    edx = MEM32(esp + 0x18);
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    PUSH32(esp, edx);
    edi = ebx;
    MEM32(ebp) = eax;
    PUSH32(esp, 0x0009A468u); RECOMP_ABI_CALL_POP(0x0009A520u, sub_0009A520, 4u); /* call 0x0009A520 */

loc_0009A468: ;
    eax = ZX8(MEM8(esp + 0x18));
    esi = MEM32(ebp);
    edi = MEM32(ebx + 4);
    eax = eax << 6;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = eax;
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
    ecx = MEM32(ebp);
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + eax;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = ecx;
    MEM32(ebp) = ecx;
    SET_LO8(ecx, MEM8(eax));
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    MEM8(esp + 0x18) = LO8(ecx);
    MEM32(ebp) = eax;
    if (CMP_BE(_fa, _fb)) goto loc_0009A4AE; /* jbe: below or equal (unsigned <=) */

loc_0009A49E: ;
    eax = MEM32(esp + 0x18);
    PUSH32(esp, eax);
    edi = ebx;
    PUSH32(esp, 0x0009A4AAu); RECOMP_ABI_CALL_POP(0x0009A5D0u, sub_0009A5D0, 4u); /* call 0x0009A5D0 */

loc_0009A4AA: ;
    SET_LO8(ecx, MEM8(esp + 0x18));

loc_0009A4AE: ;
    esi = MEM32(ebp);
    edi = MEM32(ebx + 8);
    eax = ZX8(LO8(ecx));
    eax = eax << 6;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = eax;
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
    ecx = MEM32(ebp);
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + eax;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = ecx;
    MEM32(ebp) = ecx;
    SET_LO8(ecx, MEM8(eax));
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    MEM8(esp + 0x18) = LO8(ecx);
    MEM32(ebp) = eax;
    if (CMP_BE(_fa, _fb)) goto loc_0009A4F2; /* jbe: below or equal (unsigned <=) */

loc_0009A4E2: ;
    eax = MEM32(esp + 0x18);
    PUSH32(esp, eax);
    edi = ebx;
    PUSH32(esp, 0x0009A4EEu); RECOMP_ABI_CALL_POP(0x0009A6C0u, sub_0009A6C0, 4u); /* call 0x0009A6C0 */

loc_0009A4EE: ;
    SET_LO8(ecx, MEM8(esp + 0x18));

loc_0009A4F2: ;
    esi = MEM32(ebp);
    edi = MEM32(ebx + 0xC);
    eax = ZX8(LO8(ecx));
    eax = eax << 2;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = eax;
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
    ecx = MEM32(ebp);
    POP32(esp, edi);
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + eax;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, esi);
    MEM32(ebp) = ecx;
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 12; return; /* ret 8 */

}

/**
 * sub_0009A520
 * Original: 0x0009A520 - 0x0009A5CA (170 bytes, 64 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009A520(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0009A520: ;
    SET_LO8(edx, MEM8(esp + 4));
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(MEM8(edi)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), MEM8(edi) (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009A5C7; /* je: equal / zero */

loc_0009A52C: ;
    PUSH32(esp, ebx);
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), LO8(ebx) (8-bit) */
    PUSH32(esp, esi);
    if (CMP_NE(_fa, _fb)) goto loc_0009A545; /* jne: not equal / not zero */

loc_0009A534: ;
    esi = MEM32(edi + 4);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009A56F; /* je: equal / zero */

loc_0009A53B: ;
    PUSH32(esp, 0x0009A540u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_0009A540: ;
    MEM32(edi + 4) = ebx;
    goto loc_0009A56B;

loc_0009A545: ;
    ecx = MEM32(edi + 4);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, ebx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009A55D; /* jne: not equal / not zero */

loc_0009A54C: ;
    eax = ZX8(LO8(edx));
    eax = eax << 6;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, eax);
    PUSH32(esp, 0x0009A558u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_0009A558: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    goto loc_0009A568;

loc_0009A55D: ;
    esi = ZX8(LO8(edx));
    esi = esi << 6;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, 0x0009A568u); RECOMP_ABI_CALL_POP(0x00058070u, sub_00058070, 0u); /* call 0x00058070 */

loc_0009A568: ;
    MEM32(edi + 4) = eax;

loc_0009A56B: ;
    SET_LO8(edx, MEM8(esp + 0xC));

loc_0009A56F: ;
    SET_LO8(eax, MEM8(edi));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(edx) (8-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_0009A5C3; /* jae: above or equal (unsigned >=) */

loc_0009A575: ;
    esi = ZX8(LO8(eax));
    SET_LO8(ecx, LO8(edx));
    esi = esi << 6;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fb = (uint32_t)(LO8(eax)) & 0xFFu; _fbs = (int32_t)(int8_t)(_fb); /* sub source, before the write */
    SET_LO8(ecx, LO8(ecx) - LO8(eax));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* sub result */
    PUSH32(esp, ebp);
    ebp = ZX8(LO8(ecx));
    ecx = 0x3F800000;

loc_0009A588: ;
    RECOMP_BACKEDGE();
    eax = MEM32(edi + 4);
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(0x40) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x40;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ebp--;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM32(eax + 0x28) = ecx;
    MEM32(eax + 0x14) = ecx;
    MEM32(eax) = ecx;
    MEM32(eax + 0x38) = ebx;
    MEM32(eax + 0x34) = ebx;
    MEM32(eax + 0x30) = ebx;
    MEM32(eax + 0x24) = ebx;
    MEM32(eax + 0x20) = ebx;
    MEM32(eax + 0x18) = ebx;
    MEM32(eax + 0x10) = ebx;
    MEM32(eax + 8) = ebx;
    MEM32(eax + 4) = ebx;
    MEM32(eax + 0x2C) = ebx;
    MEM32(eax + 0x1C) = ebx;
    MEM32(eax + 0xC) = ebx;
    MEM32(eax + 0x3C) = ecx;
    if ((_fa != 0)) goto loc_0009A588; /* jne: not equal / not zero */

loc_0009A5C2: ;
    POP32(esp, ebp);

loc_0009A5C3: ;
    POP32(esp, esi);
    MEM8(edi) = LO8(edx);
    POP32(esp, ebx);

loc_0009A5C7: ;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0009A5D0
 * Original: 0x0009A5D0 - 0x0009A6BF (239 bytes, 84 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009A5D0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0009A5D0: ;
    SET_LO8(eax, MEM8(edi + 1));
    SET_LO8(ecx, MEM8(esp + 4));
    PUSH32(esp, ebx);
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), LO8(eax) (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009A5E7; /* jne: not equal / not zero */

loc_0009A5DE: ;
    _fa = (uint32_t)(MEM32(edi + 8)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(edi + 8), ebx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009A6BB; /* jne: not equal / not zero */

loc_0009A5E7: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ebx) (8-bit) */
    PUSH32(esp, esi);
    if (CMP_EQ(_fa, _fb)) goto loc_0009A64F; /* je: equal / zero */

loc_0009A5EC: ;
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), LO8(eax) (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009A634; /* je: equal / zero */

loc_0009A5F0: ;
    PUSH32(esp, ebp);
    ebp = ZX8(LO8(ecx));
    ecx = MEM32(edi + 0xC);
    esi = ebp * 4;
    PUSH32(esp, 0x0009A603u); RECOMP_ABI_CALL_POP(0x00058070u, sub_00058070, 0u); /* call 0x00058070 */

loc_0009A603: ;
    MEM32(edi + 0xC) = eax;
    eax = ZX8(MEM8(edi + 1));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebp (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_0009A62F; /* jge: greater or equal (signed >=) */

loc_0009A60E: ;
    SET_LO8(edx, 0xFF);
    ecx = 0xFE01;

loc_0009A615: ;
    RECOMP_BACKEDGE();
    esi = MEM32(edi + 0xC);
    MEM8(esi + eax * 4 + 1) = LO8(edx);
    esi = MEM32(edi + 0xC);
    MEM8(esi + eax * 4) = LO8(edx);
    esi = MEM32(edi + 0xC);
    MEM16(esi + eax * 4 + 2) = LO16(ecx);
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebp (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_0009A615; /* jl: less (signed <) */

loc_0009A62F: ;
    SET_LO8(ecx, MEM8(esp + 0x10));
    POP32(esp, ebp);

loc_0009A634: ;
    esi = MEM32(edi + 8);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009A644; /* je: equal / zero */

loc_0009A63B: ;
    PUSH32(esp, 0x0009A640u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_0009A640: ;
    SET_LO8(ecx, MEM8(esp + 0xC));

loc_0009A644: ;
    _fa = (uint32_t)(MEM32(edi + 0xC)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(edi + 0xC), ebx (32-bit) */
    MEM32(edi + 8) = ebx;
    if (CMP_NE(_fa, _fb)) goto loc_0009A64F; /* jne: not equal / not zero */

loc_0009A64C: ;
    MEM8(edi + 1) = LO8(ebx);

loc_0009A64F: ;
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), LO8(ebx) (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009A6BA; /* je: equal / zero */

loc_0009A653: ;
    esi = ZX8(LO8(ecx));
    eax = esi;
    eax = eax << 6;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, eax);
    PUSH32(esp, 0x0009A661u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_0009A661: ;
    SET_LO8(ecx, MEM8(esp + 0x10));
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, ebx (32-bit) */
    MEM32(edi + 8) = eax;
    MEM8(edi + 1) = LO8(ecx);
    if (CMP_LE(_fas, _fbs)) goto loc_0009A6BA; /* jle: less or equal (signed <=) */

loc_0009A672: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edx = 0x3F800000;
    /* nop */

loc_0009A680: ;
    RECOMP_BACKEDGE();
    eax = MEM32(edi + 8);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(0x40) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x40;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esi--;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM32(eax + 0x28) = edx;
    MEM32(eax + 0x14) = edx;
    MEM32(eax) = edx;
    MEM32(eax + 0x38) = ebx;
    MEM32(eax + 0x34) = ebx;
    MEM32(eax + 0x30) = ebx;
    MEM32(eax + 0x24) = ebx;
    MEM32(eax + 0x20) = ebx;
    MEM32(eax + 0x18) = ebx;
    MEM32(eax + 0x10) = ebx;
    MEM32(eax + 8) = ebx;
    MEM32(eax + 4) = ebx;
    MEM32(eax + 0x2C) = ebx;
    MEM32(eax + 0x1C) = ebx;
    MEM32(eax + 0xC) = ebx;
    MEM32(eax + 0x3C) = edx;
    if ((_fa != 0)) goto loc_0009A680; /* jne: not equal / not zero */

loc_0009A6BA: ;
    POP32(esp, esi);

loc_0009A6BB: ;
    POP32(esp, ebx);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0009A6C0
 * Original: 0x0009A6C0 - 0x0009A7EA (298 bytes, 101 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009A6C0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009A6C0: ;
    PUSH32(esp, ecx);
    SET_LO8(ecx, MEM8(edi + 1));
    SET_LO8(eax, MEM8(esp + 8));
    PUSH32(esp, ebx);
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    PUSH32(esp, esi);
    MEM8(esp + 0xB) = LO8(ecx);
    if (CMP_NE(_fa, _fb)) goto loc_0009A6DD; /* jne: not equal / not zero */

loc_0009A6D4: ;
    _fa = (uint32_t)(MEM32(edi + 0xC)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(edi + 0xC), ebx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009A7AF; /* jne: not equal / not zero */

loc_0009A6DD: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ebx) (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009A709; /* jne: not equal / not zero */

loc_0009A6E1: ;
    esi = MEM32(edi + 0xC);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009A7AF; /* je: equal / zero */

loc_0009A6EC: ;
    PUSH32(esp, 0x0009A6F1u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_0009A6F1: ;
    _fa = (uint32_t)(MEM32(edi + 8)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(edi + 8), ebx (32-bit) */
    SET_LO8(ecx, MEM8(esp + 0xB));
    MEM32(edi + 0xC) = ebx;
    if (CMP_NE(_fa, _fb)) goto loc_0009A7AF; /* jne: not equal / not zero */

loc_0009A701: ;
    MEM8(edi + 1) = LO8(ebx);
    goto loc_0009A7AF;

loc_0009A709: ;
    esi = MEM32(edi + 8);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009A77E; /* je: equal / zero */

loc_0009A710: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009A77E; /* je: equal / zero */

loc_0009A714: ;
    PUSH32(esp, 0x0009A719u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_0009A719: ;
    esi = ZX8(MEM8(esp + 0x10));
    eax = esi;
    eax = eax << 6;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, eax);
    PUSH32(esp, 0x0009A729u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_0009A729: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, ebx (32-bit) */
    MEM32(edi + 8) = eax;
    if (CMP_LE(_fas, _fbs)) goto loc_0009A77A; /* jle: less or equal (signed <=) */

loc_0009A733: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edx = 0x3F800000;
    /* nop */

loc_0009A740: ;
    RECOMP_BACKEDGE();
    eax = MEM32(edi + 8);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(0x40) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x40;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esi--;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM32(eax + 0x28) = edx;
    MEM32(eax + 0x14) = edx;
    MEM32(eax) = edx;
    MEM32(eax + 0x38) = ebx;
    MEM32(eax + 0x34) = ebx;
    MEM32(eax + 0x30) = ebx;
    MEM32(eax + 0x24) = ebx;
    MEM32(eax + 0x20) = ebx;
    MEM32(eax + 0x18) = ebx;
    MEM32(eax + 0x10) = ebx;
    MEM32(eax + 8) = ebx;
    MEM32(eax + 4) = ebx;
    MEM32(eax + 0x2C) = ebx;
    MEM32(eax + 0x1C) = ebx;
    MEM32(eax + 0xC) = ebx;
    MEM32(eax + 0x3C) = edx;
    if ((_fa != 0)) goto loc_0009A740; /* jne: not equal / not zero */

loc_0009A77A: ;
    SET_LO8(eax, MEM8(esp + 0x10));

loc_0009A77E: ;
    ecx = MEM32(edi + 0xC);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, ebx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009A796; /* jne: not equal / not zero */

loc_0009A785: ;
    ecx = ZX8(LO8(eax));
    ecx = ecx << 2;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, ecx);
    PUSH32(esp, 0x0009A791u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_0009A791: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    goto loc_0009A7A1;

loc_0009A796: ;
    esi = ZX8(LO8(eax));
    esi = esi << 2;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, 0x0009A7A1u); RECOMP_ABI_CALL_POP(0x00058070u, sub_00058070, 0u); /* call 0x00058070 */

loc_0009A7A1: ;
    SET_LO8(edx, MEM8(esp + 0x10));
    SET_LO8(ecx, MEM8(esp + 0xB));
    MEM32(edi + 0xC) = eax;
    MEM8(edi + 1) = LO8(edx);

loc_0009A7AF: ;
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(MEM8(edi + 1)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), MEM8(edi + 1) (8-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_0009A7E4; /* jae: above or equal (unsigned >=) */

loc_0009A7B4: ;
    SET_LO8(ebx, 0xFF);
    edx = 0xFE01;
    goto loc_0009A7C0;

    /* nop */

loc_0009A7C0: ;
    RECOMP_BACKEDGE();
    esi = MEM32(edi + 0xC);
    eax = ZX8(LO8(ecx));
    eax = eax << 2;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEM8(eax + esi + 1) = LO8(ebx);
    esi = MEM32(edi + 0xC);
    MEM8(eax + esi) = LO8(ebx);
    esi = MEM32(edi + 0xC);
    MEM16(eax + esi + 2) = LO16(edx);
    SET_LO8(eax, MEM8(edi + 1));
    SET_LO8(ecx, LO8(ecx) + 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), LO8(eax) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_0009A7C0; /* jb: below (unsigned <) */

loc_0009A7E4: ;
    POP32(esp, esi);
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0009A7F0
 * Original: 0x0009A7F0 - 0x0009A83A (74 bytes, 29 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009A7F0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009A7F0: ;
    SET_LO8(eax, MEM8(edi + 3));
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), LO8(eax) (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009A839; /* je: equal / zero */

loc_0009A7F7: ;
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), 0 (8-bit) */
    PUSH32(esp, esi);
    if (CMP_NE(_fa, _fb)) goto loc_0009A806; /* jne: not equal / not zero */

loc_0009A7FC: ;
    esi = MEM32(edi + 0x10);
    PUSH32(esp, 0x0009A804u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_0009A804: ;
    goto loc_0009A82D;

loc_0009A806: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    eax = ZX8(LO8(ebx));
    if (CMP_NE(_fa, _fb)) goto loc_0009A81D; /* jne: not equal / not zero */

loc_0009A80D: ;
    eax = eax + eax * 2;
    eax = eax << 1;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, eax);
    PUSH32(esp, 0x0009A818u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_0009A818: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    goto loc_0009A82A;

loc_0009A81D: ;
    ecx = MEM32(edi + 0x10);
    esi = eax + eax * 2;
    esi = esi << 1;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, 0x0009A82Au); RECOMP_ABI_CALL_POP(0x00058070u, sub_00058070, 0u); /* call 0x00058070 */

loc_0009A82A: ;
    MEM32(edi + 0x10) = eax;

loc_0009A82D: ;
    _fa = (uint32_t)(MEM8(edi + 2)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(edi + 2), LO8(ebx) (8-bit) */
    MEM8(edi + 3) = LO8(ebx);
    POP32(esp, esi);
    if (CMP_BE(_fa, _fb)) goto loc_0009A839; /* jbe: below or equal (unsigned <=) */

loc_0009A836: ;
    MEM8(edi + 2) = LO8(ebx);

loc_0009A839: ;
    esp += 4; return; /* ret */

}

/**
 * sub_0009A840
 * Original: 0x0009A840 - 0x0009A8AC (108 bytes, 45 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009A840(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009A840: ;
    PUSH32(esp, ebx);
    SET_LO8(ebx, LO8(eax));
    SET_LO8(eax, MEM8(edi + 3));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009A853; /* jne: not equal / not zero */

loc_0009A84A: ;
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(4) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), 4 (8-bit) */
    if (CMP_A(_fa, _fb)) goto loc_0009A861; /* ja: above (unsigned >) */

loc_0009A84F: ;
    SET_LO8(ebx, 4);
    goto loc_0009A861;

loc_0009A853: ;
    eax = ZX8(LO8(eax));
    ebx = ZX8(LO8(ebx));
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + eax;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebx (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_0009A861; /* jle: less or equal (signed <=) */

loc_0009A85F: ;
    SET_LO8(ebx, LO8(eax));

loc_0009A861: ;
    SET_LO8(eax, MEM8(edi + 3));
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), LO8(eax) (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009A8AA; /* je: equal / zero */

loc_0009A868: ;
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), 0 (8-bit) */
    PUSH32(esp, esi);
    if (CMP_NE(_fa, _fb)) goto loc_0009A877; /* jne: not equal / not zero */

loc_0009A86D: ;
    esi = MEM32(edi + 0x10);
    PUSH32(esp, 0x0009A875u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_0009A875: ;
    goto loc_0009A89E;

loc_0009A877: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    eax = ZX8(LO8(ebx));
    if (CMP_NE(_fa, _fb)) goto loc_0009A88E; /* jne: not equal / not zero */

loc_0009A87E: ;
    eax = eax + eax * 2;
    eax = eax << 1;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, eax);
    PUSH32(esp, 0x0009A889u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_0009A889: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    goto loc_0009A89B;

loc_0009A88E: ;
    ecx = MEM32(edi + 0x10);
    esi = eax + eax * 2;
    esi = esi << 1;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, 0x0009A89Bu); RECOMP_ABI_CALL_POP(0x00058070u, sub_00058070, 0u); /* call 0x00058070 */

loc_0009A89B: ;
    MEM32(edi + 0x10) = eax;

loc_0009A89E: ;
    _fa = (uint32_t)(MEM8(edi + 2)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(edi + 2), LO8(ebx) (8-bit) */
    MEM8(edi + 3) = LO8(ebx);
    POP32(esp, esi);
    if (CMP_BE(_fa, _fb)) goto loc_0009A8AA; /* jbe: below or equal (unsigned <=) */

loc_0009A8A7: ;
    MEM8(edi + 2) = LO8(ebx);

loc_0009A8AA: ;
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_0009A8B0
 * Original: 0x0009A8B0 - 0x0009A8E1 (49 bytes, 16 insns)
 * CC: cdecl, 3 params, returns float_sse
 * Frame: fpo_leaf
 */
void sub_0009A8B0(void)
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

loc_0009A8B0: ;
    fp_push(MEMF(esp + 8)); /* fld float */
    PUSH32(esp, esi);
    esi = ZX8(MEM8(esp + 8));
    eax = ZX8(LO8(eax));
    ecx = ZX8(LO8(ecx));
    ecx = esi + ecx * 8;
    esi = MEM32(edx + 0x14);
    eax = eax << 2;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    esi = MEM32(esi + eax);
    MEMF(esi + ecx * 4) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(edx + 0x14);
    eax = MEM32(edx + eax);
    fp_push(MEMF(esp + 0x10)); /* fld float */
    MEMF(eax + ecx * 4 + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    POP32(esp, esi);
    esp += 16; return; /* ret 12 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_0009A8F0
 * Original: 0x0009A8F0 - 0x0009A93F (79 bytes, 30 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009A8F0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009A8F0: ;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = MEM32(edi + 4);
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009A903; /* je: equal / zero */

loc_0009A8FB: ;
    PUSH32(esp, 0x0009A900u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_0009A900: ;
    MEM32(edi + 4) = ebx;

loc_0009A903: ;
    esi = MEM32(edi + 8);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, ebx (32-bit) */
    MEM8(edi) = LO8(ebx);
    if (CMP_EQ(_fa, _fb)) goto loc_0009A914; /* je: equal / zero */

loc_0009A90C: ;
    PUSH32(esp, 0x0009A911u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_0009A911: ;
    MEM32(edi + 8) = ebx;

loc_0009A914: ;
    esi = MEM32(edi + 0xC);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009A923; /* je: equal / zero */

loc_0009A91B: ;
    PUSH32(esp, 0x0009A920u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_0009A920: ;
    MEM32(edi + 0xC) = ebx;

loc_0009A923: ;
    _fa = (uint32_t)(MEM8(edi + 3)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(edi + 3), LO8(ebx) (8-bit) */
    MEM8(edi + 1) = LO8(ebx);
    if (CMP_EQ(_fa, _fb)) goto loc_0009A93C; /* je: equal / zero */

loc_0009A92B: ;
    esi = MEM32(edi + 0x10);
    PUSH32(esp, 0x0009A933u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_0009A933: ;
    MEM32(edi + 0x10) = ebx;
    MEM8(edi + 3) = LO8(ebx);
    MEM8(edi + 2) = LO8(ebx);

loc_0009A93C: ;
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_0009A940
 * Original: 0x0009A940 - 0x0009A957 (23 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009A940(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009A940: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009A956; /* je: equal / zero */

loc_0009A946: ;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0009A94Du); RECOMP_ABI_CALL_POP(0x00058980u, sub_00058980, 0u); /* call 0x00058980 */

loc_0009A94D: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009A956; /* je: equal / zero */

loc_0009A954: ;
    MEM32(esi) = eax;

loc_0009A956: ;
    esp += 4; return; /* ret */

}

/**
 * sub_0009A960
 * Original: 0x0009A960 - 0x0009A977 (23 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009A960(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009A960: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009A976; /* je: equal / zero */

loc_0009A966: ;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0009A96Du); RECOMP_ABI_CALL_POP(0x00058980u, sub_00058980, 0u); /* call 0x00058980 */

loc_0009A96D: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009A976; /* je: equal / zero */

loc_0009A974: ;
    MEM32(esi) = eax;

loc_0009A976: ;
    esp += 4; return; /* ret */

}

/**
 * sub_0009A980
 * Original: 0x0009A980 - 0x0009A997 (23 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009A980(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009A980: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009A996; /* je: equal / zero */

loc_0009A986: ;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0009A98Du); RECOMP_ABI_CALL_POP(0x00058980u, sub_00058980, 0u); /* call 0x00058980 */

loc_0009A98D: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009A996; /* je: equal / zero */

loc_0009A994: ;
    MEM32(esi) = eax;

loc_0009A996: ;
    esp += 4; return; /* ret */

}

/**
 * sub_0009A9A0
 * Original: 0x0009A9A0 - 0x0009A9B7 (23 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009A9A0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009A9A0: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009A9B6; /* je: equal / zero */

loc_0009A9A6: ;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0009A9ADu); RECOMP_ABI_CALL_POP(0x00058980u, sub_00058980, 0u); /* call 0x00058980 */

loc_0009A9AD: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009A9B6; /* je: equal / zero */

loc_0009A9B4: ;
    MEM32(esi) = eax;

loc_0009A9B6: ;
    esp += 4; return; /* ret */

}

/**
 * sub_0009A9C0
 * Original: 0x0009A9C0 - 0x0009A9C4 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009A9C0(void)
{

loc_0009A9C0: ;
    SET_LO8(eax, MEM8(eax + 3));
    esp += 4; return; /* ret */

}

/**
 * sub_0009A9D0
 * Original: 0x0009A9D0 - 0x0009AA29 (89 bytes, 28 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009A9D0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009A9D0: ;
    eax = ZX8(LO8(eax));
    eax = (uint32_t)((int32_t)eax * (int32_t)0xC4);
    _fb = (uint32_t)(0x20) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x20;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, esi);
    esi = eax + ecx + 0x194;
    edx = esi + 8;
    ecx = MEM32(edx);
    eax = edi + 0x30;
    MEM32(eax) = ecx;
    ecx = MEM32(edx + 4);
    MEM32(eax + 4) = ecx;
    edx = MEM32(edx + 8);
    MEM32(eax + 8) = edx;
    ecx = esi + 0x34;
    edx = esi + 0x24;
    eax = esp + 0x14;
    PUSH32(esp, 0x0009AA09u); RECOMP_ABI_CALL_POP(0x0007A300u, sub_0007A300, 0u); /* call 0x0007A300 */

loc_0009AA09: ;
    ecx = eax;
    edx = esi + 0x14;
    eax = esp + 4;
    PUSH32(esp, 0x0009AA17u); RECOMP_ABI_CALL_POP(0x0007A300u, sub_0007A300, 0u); /* call 0x0007A300 */

loc_0009AA17: ;
    PUSH32(esp, 0);
    ecx = edi;
    eax = esp + 8;
    PUSH32(esp, 0x0009AA24u); RECOMP_ABI_CALL_POP(0x00079CE0u, sub_00079CE0, 4u); /* call 0x00079CE0 */

loc_0009AA24: ;
    POP32(esp, esi);
    _fb = (uint32_t)(0x20) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x20;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_0009AA30
 * Original: 0x0009AA30 - 0x0009AA3F (15 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009AA30(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009AA30: ;
    eax = ZX8(LO8(eax));
    eax = (uint32_t)((int32_t)eax * (int32_t)0xC4);
    _fb = (uint32_t)(0x194) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x194;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_0009AA40
 * Original: 0x0009AA40 - 0x0009AABF (127 bytes, 39 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009AA40(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009AA40: ;
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = ZX8(MEM8(esp + 0xC));
    eax = edi;
    eax = (uint32_t)((int32_t)eax * (int32_t)0xC4);
    _fb = (uint32_t)(0x194) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x194;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, eax);
    PUSH32(esp, 0x0009AA5Au); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_0009AA5A: ;
    ecx = edi;
    ecx = ecx << 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, ecx);
    esi = eax;
    PUSH32(esp, 0x0009AA67u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_0009AA67: ;
    edi = edi << 6;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, edi);
    MEM32(esi + 0x18C) = eax;
    PUSH32(esp, 0x0009AA76u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_0009AA76: ;
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), 0 (8-bit) */
    MEM32(esi + 0x190) = eax;
    MEM8(esi + 4) = LO8(ebx);
    if (CMP_EQ(_fa, _fb)) goto loc_0009AA9D; /* je: equal / zero */

loc_0009AA86: ;
    edx = ZX8(LO8(ebx));
    edx = (uint32_t)((int32_t)edx * (int32_t)0x1C);
    PUSH32(esp, edx);
    PUSH32(esp, 0x0009AA92u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_0009AA92: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(esi + 0x188) = eax;
    goto loc_0009AAA7;

loc_0009AA9D: ;
    MEM32(esi + 0x188) = 0;

loc_0009AAA7: ;
    SET_LO8(eax, MEM8(esp + 0xC));
    SET_LO8(ecx, MEM8(esp + 0x10));
    MEM8(esi + 2) = LO8(eax);
    POP32(esp, edi);
    MEM16(esi) = 0;
    MEM8(esi + 3) = LO8(ecx);
    eax = esi;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_0009AAC0
 * Original: 0x0009AAC0 - 0x0009AB07 (71 bytes, 21 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009AAC0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009AAC0: ;
    MEM16(edi) = MEM16(edi) - 1;
    _fa = (uint32_t)(MEM16(edi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    SET_LO16(eax, MEM16(edi));
    if ((_fa != 0)) goto loc_0009AB06; /* jne: not equal / not zero */

loc_0009AAC8: ;
    eax = MEM32(0x22D4C0);
    PUSH32(esp, esi);
    PUSH32(esp, eax);
    eax = edi;
    PUSH32(esp, 0x0009AAD6u); RECOMP_ABI_CALL_POP(0x0001AAB0u, sub_0001AAB0, 4u); /* call 0x0001AAB0 */

loc_0009AAD6: ;
    SET_LO8(eax, MEM8(edi + 4));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009AAE8; /* je: equal / zero */

loc_0009AADD: ;
    esi = MEM32(edi + 0x188);
    PUSH32(esp, 0x0009AAE8u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_0009AAE8: ;
    esi = MEM32(edi + 0x18C);
    PUSH32(esp, 0x0009AAF3u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_0009AAF3: ;
    esi = MEM32(edi + 0x190);
    PUSH32(esp, 0x0009AAFEu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_0009AAFE: ;
    esi = edi;
    PUSH32(esp, 0x0009AB05u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_0009AB05: ;
    POP32(esp, esi);

loc_0009AB06: ;
    esp += 4; return; /* ret */

}

/**
 * sub_0009AB10
 * Original: 0x0009AB10 - 0x0009ABCD (189 bytes, 64 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009AB10(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0009AB10: ;
    eax = MEM32(edi + -4);
    eax = eax >> 30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0009ABCC; /* jne: not equal / not zero */

loc_0009AB1E: ;
    ecx = MEM32(edi + -4);
    PUSH32(esp, ebx);
    ebx = MEM32(0x24120C);
    PUSH32(esp, ebp);
    ebp = MEM32(0x241208);
    ecx = ecx | 0x40000000;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    PUSH32(esp, esi);
    MEM32(edi + -4) = ecx;
    esi = MEM32(edi + 0x188);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009AB69; /* je: equal / zero */

loc_0009AB43: ;
    eax = esi;
    PUSH32(esp, 0x0009AB4Au); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_0009AB4A: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009AB69; /* je: equal / zero */

loc_0009AB4F: ;
    ecx = MEM32(ebp + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009AB69; /* jne: not equal / not zero */

loc_0009AB5A: ;
    eax = MEM32(ebx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_0009AB69; /* je: equal / zero */

loc_0009AB63: ;
    MEM32(edi + 0x188) = eax;

loc_0009AB69: ;
    esi = MEM32(edi + 0x18C);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009AB99; /* je: equal / zero */

loc_0009AB73: ;
    eax = esi;
    PUSH32(esp, 0x0009AB7Au); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_0009AB7A: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009AB99; /* je: equal / zero */

loc_0009AB7F: ;
    ecx = MEM32(ebp + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009AB99; /* jne: not equal / not zero */

loc_0009AB8A: ;
    eax = MEM32(ebx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_0009AB99; /* je: equal / zero */

loc_0009AB93: ;
    MEM32(edi + 0x18C) = eax;

loc_0009AB99: ;
    esi = MEM32(edi + 0x190);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009ABC9; /* je: equal / zero */

loc_0009ABA3: ;
    eax = esi;
    PUSH32(esp, 0x0009ABAAu); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_0009ABAA: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009ABC9; /* je: equal / zero */

loc_0009ABAF: ;
    ecx = MEM32(ebp + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009ABC9; /* jne: not equal / not zero */

loc_0009ABBA: ;
    eax = MEM32(ebx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_0009ABC9; /* je: equal / zero */

loc_0009ABC3: ;
    MEM32(edi + 0x190) = eax;

loc_0009ABC9: ;
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);

loc_0009ABCC: ;
    esp += 4; return; /* ret */

}

/**
 * sub_0009ABD0
 * Original: 0x0009ABD0 - 0x0009AC0E (62 bytes, 21 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009ABD0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009ABD0: ;
    SET_LO8(edx, MEM8(ecx + 2));
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), 0 (8-bit) */
    PUSH32(esp, edi);
    if (CMP_BE(_fa, _fb)) goto loc_0009ABF8; /* jbe: below or equal (unsigned <=) */

loc_0009ABDA: ;
    /* nop */

loc_0009ABE0: ;
    RECOMP_BACKEDGE();
    edi = ZX8(LO8(eax));
    _fa = ((int64_t)(int32_t)(edi) * (int64_t)(int32_t)(0xC4) != (int64_t)(int32_t)((uint32_t)(edi) * (uint32_t)(0xC4))); /* imul: CF = OF = the product did not fit */
    edi = (uint32_t)((int32_t)edi * (int32_t)0xC4);
    _fa = (uint32_t)(MEM32(edi + ecx + 0x194)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(edi + ecx + 0x194), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009ABFC; /* je: equal / zero */

loc_0009ABF2: ;
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(edx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_0009ABE0; /* jb: below (unsigned <) */

loc_0009ABF8: ;
    POP32(esp, edi);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esp += 4; return; /* ret */

loc_0009ABFC: ;
    eax = ZX8(LO8(eax));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0xC4) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0xC4))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)0xC4);
    POP32(esp, edi);
    eax = eax + ecx + 0x194;
    esp += 4; return; /* ret */

}

/**
 * sub_0009AC10
 * Original: 0x0009AC10 - 0x0009AC3C (44 bytes, 16 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009AC10(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009AC10: ;
    SET_LO8(ecx, MEM8(edx + 2));
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    PUSH32(esp, edi);
    if (CMP_BE(_fa, _fb)) goto loc_0009AC38; /* jbe: below or equal (unsigned <=) */

loc_0009AC1A: ;
    /* nop */

loc_0009AC20: ;
    RECOMP_BACKEDGE();
    edi = ZX8(LO8(eax));
    _fa = ((int64_t)(int32_t)(edi) * (int64_t)(int32_t)(0xC4) != (int64_t)(int32_t)((uint32_t)(edi) * (uint32_t)(0xC4))); /* imul: CF = OF = the product did not fit */
    edi = (uint32_t)((int32_t)edi * (int32_t)0xC4);
    _fa = (uint32_t)(MEM32(edi + edx + 0x194)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(edi + edx + 0x194), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009AC3A; /* je: equal / zero */

loc_0009AC32: ;
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_0009AC20; /* jb: below (unsigned <) */

loc_0009AC38: ;
    SET_LO8(eax, LO8(eax) | 0xFF);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */

loc_0009AC3A: ;
    POP32(esp, edi);
    esp += 4; return; /* ret */

}

/**
 * sub_0009AC40
 * Original: 0x0009AC40 - 0x0009AC78 (56 bytes, 23 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009AC40(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009AC40: ;
    PUSH32(esp, ebx);
    SET_LO8(ebx, MEM8(edx + 3));
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_0009AC65; /* jbe: below or equal (unsigned <=) */

loc_0009AC4A: ;
    /* nop */

loc_0009AC50: ;
    RECOMP_BACKEDGE();
    ecx = ZX8(LO8(eax));
    ecx = ecx + ecx * 2;
    ecx = ecx << 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(MEM32(ecx + edx + 8)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(ecx + edx + 8), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009AC69; /* je: equal / zero */

loc_0009AC5F: ;
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ebx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_0009AC50; /* jb: below (unsigned <) */

loc_0009AC65: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    POP32(esp, ebx);
    esp += 4; return; /* ret */

loc_0009AC69: ;
    eax = ZX8(LO8(eax));
    eax = eax + eax * 2;
    eax = eax << 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = eax + edx + 8;
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_0009AC80
 * Original: 0x0009AC80 - 0x0009ACA9 (41 bytes, 17 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009AC80(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009AC80: ;
    PUSH32(esp, ebx);
    SET_LO8(ebx, MEM8(edx + 3));
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_0009ACA5; /* jbe: below or equal (unsigned <=) */

loc_0009AC8A: ;
    /* nop */

loc_0009AC90: ;
    RECOMP_BACKEDGE();
    ecx = ZX8(LO8(eax));
    ecx = ecx + ecx * 2;
    ecx = ecx << 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(MEM32(ecx + edx + 8)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(ecx + edx + 8), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009ACA7; /* je: equal / zero */

loc_0009AC9F: ;
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ebx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_0009AC90; /* jb: below (unsigned <) */

loc_0009ACA5: ;
    SET_LO8(eax, 8);

loc_0009ACA7: ;
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_0009ACB0
 * Original: 0x0009ACB0 - 0x0009ACD9 (41 bytes, 17 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009ACB0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009ACB0: ;
    PUSH32(esp, ebx);
    SET_LO8(ebx, MEM8(edx + 3));
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_0009ACD5; /* jbe: below or equal (unsigned <=) */

loc_0009ACBA: ;
    /* nop */

loc_0009ACC0: ;
    RECOMP_BACKEDGE();
    ecx = ZX8(LO8(eax));
    ecx = ecx + ecx * 2;
    ecx = ecx << 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(MEM32(ecx + edx + 0xC)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(ecx + edx + 0xC), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009ACD7; /* je: equal / zero */

loc_0009ACCF: ;
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ebx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_0009ACC0; /* jb: below (unsigned <) */

loc_0009ACD5: ;
    SET_LO8(eax, 8);

loc_0009ACD7: ;
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_0009ACE0
 * Original: 0x0009ACE0 - 0x0009AD09 (41 bytes, 17 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009ACE0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009ACE0: ;
    PUSH32(esp, ebx);
    SET_LO8(ebx, MEM8(edx + 3));
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_0009AD05; /* jbe: below or equal (unsigned <=) */

loc_0009ACEA: ;
    /* nop */

loc_0009ACF0: ;
    RECOMP_BACKEDGE();
    ecx = ZX8(LO8(eax));
    ecx = ecx + ecx * 2;
    ecx = ecx << 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(MEM32(ecx + edx + 0x10)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(ecx + edx + 0x10), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009AD07; /* je: equal / zero */

loc_0009ACFF: ;
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ebx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_0009ACF0; /* jb: below (unsigned <) */

loc_0009AD05: ;
    SET_LO8(eax, 8);

loc_0009AD07: ;
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_0009AD10
 * Original: 0x0009AD10 - 0x0009AD25 (21 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009AD10(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0009AD10: ;
    eax = ZX8(LO8(eax));
    eax = (uint32_t)((int32_t)eax * (int32_t)0xC4);
    eax = eax + ecx + 0x194;
    g_seh_ebp = ebp; sub_0009AD30(); return; /* tail jmp 0x0009AD30 */

}

/**
 * sub_0009AD30
 * Original: 0x0009AD30 - 0x0009AE1D (237 bytes, 75 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009AD30(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009AD30: ;
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    ecx = MEM32(edx);
    MEM32(eax) = ecx;
    SET_LO8(ecx, MEM8(edx + 4));
    MEM8(eax + 4) = LO8(ecx);
    SET_LO8(ecx, MEM8(edx + 5));
    MEM8(eax + 5) = LO8(ecx);
    SET_LO8(ecx, MEM8(edx + 6));
    MEM8(eax + 6) = LO8(ecx);
    SET_LO8(ecx, MEM8(edx + 7));
    MEM8(eax + 7) = LO8(ecx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    ecx = edx + 8;
    edi = MEM32(ecx);
    esi = eax + 8;
    MEM32(esi) = edi;
    edi = MEM32(ecx + 4);
    MEM32(esi + 4) = edi;
    ecx = MEM32(ecx + 8);
    MEM32(esi + 8) = ecx;
    ecx = MEM32(edx + 0x20);
    MEM32(esp + 0x10) = ecx;
    ecx = MEM32(edx + 0x1C);
    MEM32(esp + 0xC) = ecx;
    ecx = MEM32(edx + 0x18);
    MEM32(esp + 8) = ecx;
    ecx = MEM32(edx + 0x14);
    MEM32(eax + 0x14) = ecx;
    ecx = MEM32(esp + 8);
    MEM32(eax + 0x18) = ecx;
    ecx = MEM32(esp + 0xC);
    MEM32(eax + 0x1C) = ecx;
    ecx = MEM32(esp + 0x10);
    MEM32(eax + 0x20) = ecx;
    ecx = MEM32(edx + 0x30);
    MEM32(esp + 8) = ecx;
    ecx = MEM32(edx + 0x2C);
    MEM32(esp + 0xC) = ecx;
    ecx = MEM32(edx + 0x28);
    MEM32(esp + 0x10) = ecx;
    ecx = MEM32(edx + 0x24);
    MEM32(eax + 0x24) = ecx;
    ecx = MEM32(esp + 0x10);
    MEM32(eax + 0x28) = ecx;
    ecx = MEM32(esp + 0xC);
    MEM32(eax + 0x2C) = ecx;
    ecx = MEM32(esp + 8);
    MEM32(eax + 0x30) = ecx;
    ecx = MEM32(edx + 0x40);
    MEM32(esp + 8) = ecx;
    ecx = MEM32(edx + 0x3C);
    MEM32(esp + 0xC) = ecx;
    ecx = MEM32(edx + 0x38);
    MEM32(esp + 0x10) = ecx;
    ecx = MEM32(edx + 0x34);
    MEM32(eax + 0x34) = ecx;
    ecx = MEM32(esp + 0x10);
    MEM32(eax + 0x38) = ecx;
    ecx = MEM32(esp + 0xC);
    MEM32(eax + 0x3C) = ecx;
    ecx = MEM32(esp + 8);
    MEM32(eax + 0x40) = ecx;
    esi = edx + 0x44;
    edi = eax + 0x44;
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
    esi = edx + 0x84;
    edi = eax + 0x84;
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
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_0009AE20
 * Original: 0x0009AE20 - 0x0009AF80 (352 bytes, 96 insns)
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009AE20(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0009AE20: ;
    eax = 0x3F800000;
    MEM32(esi + 0x28) = eax;
    MEM32(esi + 0x14) = eax;
    MEM32(esi) = eax;
    MEM32(esi + 0x3C) = eax;
    eax = ZX8(MEM8(esp + 8));
    eax = (uint32_t)((int32_t)eax * (int32_t)0xC4);
    _fb = (uint32_t)(0xA0) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0xA0;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebx);
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0xAC);
    MEM32(esi + 0x38) = ebx;
    MEM32(esi + 0x34) = ebx;
    MEM32(esi + 0x30) = ebx;
    MEM32(esi + 0x24) = ebx;
    MEM32(esi + 0x20) = ebx;
    MEM32(esi + 0x18) = ebx;
    MEM32(esi + 0x10) = ebx;
    MEM32(esi + 8) = ebx;
    MEM32(esi + 4) = ebx;
    MEM32(esi + 0x2C) = ebx;
    MEM32(esi + 0x1C) = ebx;
    MEM32(esi + 0xC) = ebx;
    SET_LO8(eax, MEM8(eax + ebp + 0x198));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0xFF) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0xFF (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009AF75; /* je: equal / zero */

loc_0009AE7F: ;
    PUSH32(esp, edi);

loc_0009AE80: ;
    RECOMP_BACKEDGE();
    ecx = ZX8(LO8(eax));
    ecx = (uint32_t)((int32_t)ecx * (int32_t)0xC4);
    edi = ecx + ebp;
    edx = edi + 0x19C;
    eax = MEM32(edx);
    MEM32(esp + 0x8C) = eax;
    ecx = MEM32(edx + 4);
    MEM32(esp + 0x90) = ecx;
    edx = MEM32(edx + 8);
    MEM32(esp + 0x94) = edx;
    ecx = edi + 0x1C8;
    edx = edi + 0x1B8;
    eax = esp + 0x9C;
    PUSH32(esp, 0x0009AEC7u); RECOMP_ABI_CALL_POP(0x0007A300u, sub_0007A300, 0u); /* call 0x0007A300 */

loc_0009AEC7: ;
    ecx = eax;
    edx = edi + 0x1A8;
    eax = esp + 0x4C;
    PUSH32(esp, 0x0009AED8u); RECOMP_ABI_CALL_POP(0x0007A300u, sub_0007A300, 0u); /* call 0x0007A300 */

loc_0009AED8: ;
    PUSH32(esp, ebx);
    ecx = esp + 0x60;
    eax = esp + 0x50;
    PUSH32(esp, 0x0009AEE6u); RECOMP_ABI_CALL_POP(0x00079CE0u, sub_00079CE0, 4u); /* call 0x00079CE0 */

loc_0009AEE6: ;
    ecx = MEM32(esi + 4);
    edx = MEM32(esi + 8);
    eax = MEM32(esi);
    MEM32(esp + 0x10) = ecx;
    ecx = MEM32(esi + 0x10);
    MEM32(esp + 0x14) = edx;
    edx = MEM32(esi + 0x14);
    MEM32(esp + 0xC) = eax;
    eax = MEM32(esi + 0xC);
    MEM32(esp + 0x1C) = ecx;
    ecx = MEM32(esi + 0x1C);
    MEM32(esp + 0x20) = edx;
    edx = MEM32(esi + 0x20);
    MEM32(esp + 0x18) = eax;
    eax = MEM32(esi + 0x18);
    MEM32(esp + 0x28) = ecx;
    ecx = MEM32(esi + 0x28);
    MEM32(esp + 0x2C) = edx;
    edx = MEM32(esi + 0x2C);
    MEM32(esp + 0x24) = eax;
    eax = MEM32(esi + 0x24);
    MEM32(esp + 0x34) = ecx;
    ecx = MEM32(esi + 0x34);
    MEM32(esp + 0x38) = edx;
    edx = MEM32(esi + 0x38);
    MEM32(esp + 0x30) = eax;
    eax = MEM32(esi + 0x30);
    MEM32(esp + 0x40) = ecx;
    ecx = esp + 0x5C;
    MEM32(esp + 0x44) = edx;
    PUSH32(esp, ecx);
    MEM32(esp + 0x40) = eax;
    eax = MEM32(esi + 0x3C);
    edx = esp + 0x10;
    PUSH32(esp, edx);
    ecx = esi;
    MEM32(esp + 0x50) = eax;
    PUSH32(esp, 0x0009AF66u); RECOMP_ABI_CALL_POP(0x000286C0u, sub_000286C0, 8u); /* call 0x000286C0 */

loc_0009AF66: ;
    SET_LO8(eax, MEM8(edi + 0x198));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0xFF) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0xFF (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009AE80; /* jne: not equal / not zero */

loc_0009AF74: ;
    POP32(esp, edi);

loc_0009AF75: ;
    POP32(esp, ebp);
    POP32(esp, ebx);
    _fb = (uint32_t)(0xA0) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xA0;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

}

/**
 * sub_0009AF80
 * Original: 0x0009AF80 - 0x0009AFBF (63 bytes, 22 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009AF80(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009AF80: ;
    _fb = (uint32_t)(0x80) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x80;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, esi);
    esi = eax;
    PUSH32(esp, edi);
    edi = esp + 0x48;
    SET_LO8(eax, LO8(ebx));
    ecx = esi;
    PUSH32(esp, 0x0009AF97u); RECOMP_ABI_CALL_POP(0x0009A9D0u, sub_0009A9D0, 0u); /* call 0x0009A9D0 */

loc_0009AF97: ;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = esp + 0x10;
    PUSH32(esp, 0x0009AFA2u); RECOMP_ABI_CALL_POP(0x0009AE20u, sub_0009AE20, 8u); /* call 0x0009AE20 */

loc_0009AFA2: ;
    eax = esi;
    PUSH32(esp, eax);
    ecx = edi;
    PUSH32(esp, ecx);
    ecx = MEM32(esp + 0x94);
    PUSH32(esp, 0x0009AFB4u); RECOMP_ABI_CALL_POP(0x000286C0u, sub_000286C0, 8u); /* call 0x000286C0 */

loc_0009AFB4: ;
    POP32(esp, edi);
    POP32(esp, esi);
    _fb = (uint32_t)(0x80) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x80;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0009AFC0
 * Original: 0x0009AFC0 - 0x0009B213 (595 bytes, 184 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009AFC0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0009AFC0: ;
    eax = MEM32(0x22D4C0);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x30;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebx);
    edx = eax;
    ecx = eax + 0x281C;
    eax = MEM32(esp + 0x38);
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
    if (CMP_NE(_fa, _fb)) goto loc_0009B002; /* jne: not equal / not zero */

loc_0009AFF9: ;
    ecx = MEM32(ecx + 0x24);
    MEM32(ecx) = 0;

loc_0009B002: ;
    ecx = MEM32(0x22D4C0);
    esi = MEM32(ecx + 0x281C);
    eax = ecx + 0x281C;
    edx = ecx;
    esi = esi + esi * 2;
    esi = MEM32(ecx + esi * 8 + 0xC);
    edi = MEM32(esi + 0x28);
    SET_LO8(ecx, MEM8(edi));
    edi++;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(esi + 0x28) = edi;
    MEM8(esp + 0x10) = LO8(ecx);
    ecx = MEM32(eax);
    ecx = ecx + ecx * 2;
    esi = MEM32(edx + ecx * 8 + 0xC);
    edi = MEM32(esi + 0x28);
    SET_LO8(ecx, MEM8(edi));
    edi++;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(esi + 0x28) = edi;
    eax = MEM32(eax);
    eax = eax + eax * 2;
    edx = MEM32(edx + eax * 8 + 0xC);
    eax = MEM32(edx + 0x28);
    SET_LO8(ebx, MEM8(eax));
    MEM8(esp + 0x44) = LO8(ecx);
    ecx = MEM32(esp + 0x10);
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(edx + 0x28) = eax;
    edx = MEM32(esp + 0x44);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    PUSH32(esp, 0x0009B061u); RECOMP_ABI_CALL_POP(0x0009AA40u, sub_0009AA40, 0u); /* call 0x0009AA40 */

loc_0009B061: ;
    edx = MEM32(0x22D4C0);
    ecx = MEM32(edx + 0x281C);
    ecx = ecx + ecx * 2;
    edx = MEM32(edx + ecx * 8 + 0xC);
    esi = MEM32(edx + 0x28);
    ebp = eax;
    eax = ZX8(MEM8(esp + 0x18));
    eax = eax + eax * 2;
    eax = eax << 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = eax;
    ebx = ecx;
    ecx = ecx >> 2;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edi = ebp + 8;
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
    ecx = MEM32(edx + 0x28);
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + eax;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = ZX8(MEM8(esp + 0x4C));
    MEM32(edx + 0x28) = ecx;
    edx = MEM32(0x22D4C0);
    ecx = MEM32(edx + 0x281C);
    ecx = ecx + ecx * 2;
    edx = MEM32(edx + ecx * 8 + 0xC);
    esi = MEM32(edx + 0x28);
    MEM32(esp + 0x18) = eax;
    eax = (uint32_t)((int32_t)eax * (int32_t)0xC4);
    ecx = eax;
    ebx = ecx;
    ecx = ecx >> 2;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edi = ebp + 0x194;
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
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(edx + 0x28) = MEM32(edx + 0x28) + eax;
    _fa = (uint32_t)(MEM32(edx + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = ZX8(MEM8(ebp + 4));
    edx = MEM32(0x22D4C0);
    ecx = MEM32(edx + 0x281C);
    edi = MEM32(ebp + 0x188);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = (uint32_t)((int32_t)eax * (int32_t)0x1C);
    ecx = ecx + ecx * 2;
    edx = MEM32(edx + ecx * 8 + 0xC);
    esi = MEM32(edx + 0x28);
    ecx = eax;
    ebx = ecx;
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
    ecx = MEM32(edx + 0x28);
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + eax;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    SET_LO8(eax, MEM8(esp + 0x44));
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ebx) (8-bit) */
    MEM32(edx + 0x28) = ecx;
    if (CMP_BE(_fa, _fb)) goto loc_0009B209; /* jbe: below or equal (unsigned <=) */

loc_0009B129: ;
    edx = MEM32(esp + 0x10);
    MEM32(esp + 0x44) = ebx;
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esi = ebp + 0x1B8;
    MEM32(esp + 0x10) = edx;
    /* nop */

loc_0009B140: ;
    RECOMP_BACKEDGE();
    ecx = esi + 0x10;
    eax = esp + 0x20;
    edx = esi;
    PUSH32(esp, 0x0009B14Eu); RECOMP_ABI_CALL_POP(0x0007A300u, sub_0007A300, 0u); /* call 0x0007A300 */

loc_0009B14E: ;
    ecx = eax;
    edx = esi + -16;
    eax = esp + 0x30;
    PUSH32(esp, 0x0009B15Cu); RECOMP_ABI_CALL_POP(0x0007A300u, sub_0007A300, 0u); /* call 0x0007A300 */

loc_0009B15C: ;
    ecx = MEM32(ebp + 0x18C);
    _fb = (uint32_t)(MEM32(esp + 0x44)) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + MEM32(esp + 0x44);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edx = MEM32(eax + 0xC);
    MEM32(esp + 0x1C) = edx;
    edx = MEM32(eax + 8);
    MEM32(esp + 0x18) = edx;
    edx = MEM32(eax + 4);
    eax = MEM32(eax);
    MEM32(ecx) = eax;
    eax = MEM32(esp + 0x18);
    MEM32(ecx + 4) = edx;
    MEM32(ecx + 8) = eax;
    MEM32(esp + 0x14) = edx;
    edx = MEM32(esp + 0x1C);
    MEM32(ecx + 0xC) = edx;
    eax = MEM32(ebp + 0x190);
    edx = MEM32(esp + 0x44);
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + edi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = 0x3F800000;
    MEM32(eax + 0x28) = ecx;
    MEM32(eax + 0x14) = ecx;
    MEM32(eax) = ecx;
    MEM32(eax + 0x3C) = ecx;
    MEM32(eax + 0x38) = ebx;
    MEM32(eax + 0x34) = ebx;
    MEM32(eax + 0x30) = ebx;
    MEM32(eax + 0x24) = ebx;
    MEM32(eax + 0x20) = ebx;
    MEM32(eax + 0x18) = ebx;
    MEM32(eax + 0x10) = ebx;
    MEM32(eax + 8) = ebx;
    MEM32(eax + 4) = ebx;
    MEM32(eax + 0x2C) = ebx;
    MEM32(eax + 0x1C) = ebx;
    MEM32(eax + 0xC) = ebx;
    ecx = MEM32(ebp + 0x190);
    eax = MEM32(ebp + 0x18C);
    PUSH32(esp, ebx);
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + edi;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + edx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, 0x0009B1E6u); RECOMP_ABI_CALL_POP(0x00079CE0u, sub_00079CE0, 4u); /* call 0x00079CE0 */

loc_0009B1E6: ;
    ecx = MEM32(esp + 0x44);
    eax = MEM32(esp + 0x10);
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x10;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(0xC4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0xC4;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(0x40) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 0x40;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM32(esp + 0x44) = ecx;
    MEM32(esp + 0x10) = eax;
    if ((_fa != 0)) goto loc_0009B140; /* jne: not equal / not zero */

loc_0009B209: ;
    POP32(esp, edi);
    POP32(esp, esi);
    eax = ebp;
    POP32(esp, ebp);
    POP32(esp, ebx);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x30;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_0009B220
 * Original: 0x0009B220 - 0x0009B26A (74 bytes, 25 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009B220(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009B220: ;
    SET_LO8(edx, MEM8(esi + 2));
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), LO8(edx) (8-bit) */
    SET_LO8(eax, 0xFF);
    MEM8(0x222F68) = LO8(eax);
    MEM8(0x222F69) = LO8(eax);
    if (CMP_AE(_fa, _fb)) goto loc_0009B269; /* jae: above or equal (unsigned >=) */

loc_0009B233: ;
    SET_LO8(ecx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), 0 (8-bit) */
    PUSH32(esp, edi);
    if (CMP_BE(_fa, _fb)) goto loc_0009B268; /* jbe: below or equal (unsigned <=) */

loc_0009B23A: ;
    /* nop */

loc_0009B240: ;
    RECOMP_BACKEDGE();
    edi = ZX8(LO8(ecx));
    _fa = ((int64_t)(int32_t)(edi) * (int64_t)(int32_t)(0xC4) != (int64_t)(int32_t)((uint32_t)(edi) * (uint32_t)(0xC4))); /* imul: CF = OF = the product did not fit */
    edi = (uint32_t)((int32_t)edi * (int32_t)0xC4);
    _fa = (uint32_t)(MEM8(edi + esi + 0x198)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(edi + esi + 0x198), LO8(ebx) (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009B25A; /* je: equal / zero */

loc_0009B252: ;
    SET_LO8(ecx, LO8(ecx) + 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), LO8(edx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_0009B240; /* jb: below (unsigned <) */

loc_0009B258: ;
    POP32(esp, edi);
    esp += 4; return; /* ret */

loc_0009B25A: ;
    MEM8(0x222F68) = LO8(ebx);
    MEM8(0x222F69) = LO8(ecx);
    SET_LO8(eax, LO8(ecx));

loc_0009B268: ;
    POP32(esp, edi);

loc_0009B269: ;
    esp += 4; return; /* ret */

}

/**
 * sub_0009B270
 * Original: 0x0009B270 - 0x0009B2C6 (86 bytes, 28 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009B270(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009B270: ;
    SET_LO8(ecx, MEM8(esi + 2));
    SET_LO8(eax, MEM8(0x222F69));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_0009B284; /* jb: below (unsigned <) */

loc_0009B27C: ;
    SET_LO8(eax, 0xFF);
    MEM8(0x222F69) = LO8(eax);
    esp += 4; return; /* ret */

loc_0009B284: ;
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    PUSH32(esp, edi);
    MEM8(0x222F69) = LO8(eax);
    if (CMP_AE(_fa, _fb)) goto loc_0009B2BD; /* jae: above or equal (unsigned >=) */

loc_0009B290: ;
    SET_LO8(edx, MEM8(0x222F68));
    goto loc_0009B2A0;

    /* nop */
    /* nop */

loc_0009B2A0: ;
    RECOMP_BACKEDGE();
    edi = ZX8(LO8(eax));
    _fa = ((int64_t)(int32_t)(edi) * (int64_t)(int32_t)(0xC4) != (int64_t)(int32_t)((uint32_t)(edi) * (uint32_t)(0xC4))); /* imul: CF = OF = the product did not fit */
    edi = (uint32_t)((int32_t)edi * (int32_t)0xC4);
    _fa = (uint32_t)(MEM8(edi + esi + 0x198)) & 0xFFu; _fb = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(edi + esi + 0x198), LO8(edx) (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009B2BF; /* je: equal / zero */

loc_0009B2B2: ;
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_0009B2A0; /* jb: below (unsigned <) */

loc_0009B2B8: ;
    MEM8(0x222F69) = LO8(eax);

loc_0009B2BD: ;
    SET_LO8(eax, 0xFF);

loc_0009B2BF: ;
    POP32(esp, edi);
    MEM8(0x222F69) = LO8(eax);
    esp += 4; return; /* ret */

}

/**
 * sub_0009B2D0
 * Original: 0x0009B2D0 - 0x0009B320 (80 bytes, 30 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009B2D0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009B2D0: ;
    SET_LO8(edx, MEM8(esi + 2));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(edx) (8-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_0009B2EC; /* jae: above or equal (unsigned >=) */

loc_0009B2D7: ;
    ecx = ZX8(LO8(eax));
    _fa = ((int64_t)(int32_t)(ecx) * (int64_t)(int32_t)(0xC4) != (int64_t)(int32_t)((uint32_t)(ecx) * (uint32_t)(0xC4))); /* imul: CF = OF = the product did not fit */
    ecx = (uint32_t)((int32_t)ecx * (int32_t)0xC4);
    SET_LO8(ecx, MEM8(ecx + esi + 0x198));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0xFF) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0xFF (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009B2EF; /* jne: not equal / not zero */

loc_0009B2EC: ;
    SET_LO8(eax, 1);
    esp += 4; return; /* ret */

loc_0009B2EF: ;
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(edx) (8-bit) */
    PUSH32(esp, edi);
    if (CMP_AE(_fa, _fb)) goto loc_0009B318; /* jae: above or equal (unsigned >=) */

loc_0009B2F6: ;
    goto loc_0009B300;

    /* nop */
    /* nop */

loc_0009B300: ;
    RECOMP_BACKEDGE();
    edi = ZX8(LO8(eax));
    _fa = ((int64_t)(int32_t)(edi) * (int64_t)(int32_t)(0xC4) != (int64_t)(int32_t)((uint32_t)(edi) * (uint32_t)(0xC4))); /* imul: CF = OF = the product did not fit */
    edi = (uint32_t)((int32_t)edi * (int32_t)0xC4);
    _fa = (uint32_t)(MEM8(edi + esi + 0x198)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(edi + esi + 0x198), LO8(ecx) (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009B31C; /* je: equal / zero */

loc_0009B312: ;
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(edx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_0009B300; /* jb: below (unsigned <) */

loc_0009B318: ;
    POP32(esp, edi);
    SET_LO8(eax, 1);
    esp += 4; return; /* ret */

loc_0009B31C: ;
    POP32(esp, edi);
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    esp += 4; return; /* ret */

}

/**
 * sub_0009B340
 * Original: 0x0009B340 - 0x0009B357 (23 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009B340(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009B340: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009B356; /* je: equal / zero */

loc_0009B346: ;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0009B34Du); RECOMP_ABI_CALL_POP(0x00058980u, sub_00058980, 0u); /* call 0x00058980 */

loc_0009B34D: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009B356; /* je: equal / zero */

loc_0009B354: ;
    MEM32(esi) = eax;

loc_0009B356: ;
    esp += 4; return; /* ret */

}

/**
 * sub_0009B360
 * Original: 0x0009B360 - 0x0009B364 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009B360(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009B360: ;
    MEM16(eax) = MEM16(eax) + 1;
    _fa = (uint32_t)(MEM16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    esp += 4; return; /* ret */

}

/**
 * sub_0009B370
 * Original: 0x0009B370 - 0x0009B374 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009B370(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009B370: ;
    MEM16(eax) = MEM16(eax) + 1;
    _fa = (uint32_t)(MEM16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    esp += 4; return; /* ret */

}

/**
 * sub_0009B380
 * Original: 0x0009B380 - 0x0009B391 (17 bytes, 8 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009B380(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009B380: ;
    eax = MEM32(eax);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009B390; /* je: equal / zero */

loc_0009B386: ;
    PUSH32(esp, ebx);
    SET_LO8(ebx, MEM8(eax + 2));
    PUSH32(esp, 0x0009B38Fu); RECOMP_ABI_CALL_POP(0x00093EC0u, sub_00093EC0, 0u); /* call 0x00093EC0 */

loc_0009B38F: ;
    POP32(esp, ebx);

loc_0009B390: ;
    esp += 4; return; /* ret */

}

/**
 * sub_0009B3A0
 * Original: 0x0009B3A0 - 0x0009B3B2 (18 bytes, 7 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009B3A0(void)
{

loc_0009B3A0: ;
    PUSH32(esp, edi);
    edi = MEM32(esp + 8);
    PUSH32(esp, edi);
    PUSH32(esp, 0x0009B3ABu); RECOMP_ABI_CALL_POP(0x0009B3C0u, sub_0009B3C0, 4u); /* call 0x0009B3C0 */

loc_0009B3AB: ;
    PUSH32(esp, 0x0009B3B0u); RECOMP_ABI_CALL_POP(0x0009BBF0u, sub_0009BBF0, 0u); /* call 0x0009BBF0 */

loc_0009B3B0: ;
    POP32(esp, edi);
    esp += 4; return; /* ret */

}

/**
 * sub_0009B3C0
 * Original: 0x0009B3C0 - 0x0009B537 (375 bytes, 127 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009B3C0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0009B3C0: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebx);
    ebx = MEM32(esp + 0x1C);
    SET_LO8(eax, MEM8(ebx + 2));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    MEM8(esp + 7) = 0;
    if (CMP_BE(_fa, _fb)) goto loc_0009B530; /* jbe: below or equal (unsigned <=) */

loc_0009B3D8: ;
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    goto loc_0009B3E0;

    /* nop */

loc_0009B3E0: ;
    RECOMP_BACKEDGE();
    edi = ZX8(MEM8(esp + 0x13));
    edx = MEM32(ebx + edi * 4 + 0x10);
    MEM32(esp + 0x20) = edi;
    MEM32(esp + 0x14) = edx;
    esi = 1;

loc_0009B3F6: ;
    RECOMP_BACKEDGE();
    SET_LO16(ecx, MEM16(ebx + 0xE));
    _fa = (uint32_t)(LO16(ecx)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ecx), 0 (16-bit) */
    MEM32(esp + 0x18) = esi;
    eax = ZX16(LO16(ecx));
    if (CMP_A(_fa, _fb)) goto loc_0009B40B; /* ja: above (unsigned >) */

loc_0009B406: ;
    eax = 1;

loc_0009B40B: ;
    _fa = (uint32_t)(LO16(esi)) & 0xFFFFu; _fb = (uint32_t)(LO16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(esi), LO16(eax) (16-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_0009B518; /* jae: above or equal (unsigned >=) */

loc_0009B414: ;
    _fa = (uint32_t)(LO16(esi)) & 0xFFFFu; _fb = (uint32_t)(LO16(ecx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(esi), LO16(ecx) (16-bit) */
    eax = esi;
    if (CMP_B(_fa, _fb)) goto loc_0009B41D; /* jb: below (unsigned <) */

loc_0009B41B: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_0009B41D: ;
    ecx = ZX8(MEM8(ebx + 2));
    eax = ZX16(LO16(eax));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(ecx) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(ecx))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)ecx);
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + edi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ebp = MEM32(ebx + eax * 4 + 0x10);
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009B50E; /* je: equal / zero */

loc_0009B435: ;
    esi = MEM32(ebp + 0x24);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    edi = MEM32(edx + 0x24);
    if (CMP_EQ(_fa, _fb)) goto loc_0009B45C; /* je: equal / zero */

loc_0009B43F: ;
    MEM16(esi) = MEM16(esi) - 1;
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esi), 0 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009B45C; /* jne: not equal / not zero */

loc_0009B448: ;
    ebx = esi;
    PUSH32(esp, 0x0009B44Fu); RECOMP_ABI_CALL_POP(0x000C66A0u, sub_000C66A0, 0u); /* call 0x000C66A0 */

loc_0009B44F: ;
    PUSH32(esp, 0x0009B454u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_0009B454: ;
    edx = MEM32(esp + 0x14);
    ebx = MEM32(esp + 0x28);

loc_0009B45C: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    MEM32(ebp + 0x24) = edi;
    if (CMP_EQ(_fa, _fb)) goto loc_0009B466; /* je: equal / zero */

loc_0009B463: ;
    MEM16(edi) = MEM16(edi) + 1;
    _fa = (uint32_t)(MEM16(edi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */

loc_0009B466: ;
    eax = MEM32(ebp + 0x24);
    ecx = MEM32(eax + 0x10);
    eax = MEM32(ebp + 4);
    ecx = ecx >> 27;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0009B47E; /* je: equal / zero */

loc_0009B477: ;
    eax = eax | 0x10000;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    goto loc_0009B483;

loc_0009B47E: ;
    eax = eax & 0xFFFEFFFFu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */

loc_0009B483: ;
    MEM32(ebp + 4) = eax;
    eax = MEM32(edx + 4);
    eax = eax >> 3;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0009B4B5; /* je: equal / zero */

loc_0009B490: ;
    eax = MEM32(ebp + 0x30);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    esi = MEM32(edx + 0x30);
    if (CMP_EQ(_fa, _fb)) goto loc_0009B4AB; /* je: equal / zero */

loc_0009B49A: ;
    PUSH32(esp, 0);
    edi = eax;
    PUSH32(esp, 0x0009B4A3u); RECOMP_ABI_CALL_POP(0x000CA320u, sub_000CA320, 4u); /* call 0x000CA320 */

loc_0009B4A3: ;
    edx = MEM32(esp + 0x14);
    ebx = MEM32(esp + 0x28);

loc_0009B4AB: ;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    MEM32(ebp + 0x30) = esi;
    if (CMP_EQ(_fa, _fb)) goto loc_0009B4B5; /* je: equal / zero */

loc_0009B4B2: ;
    MEM16(esi) = MEM16(esi) + 1;
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */

loc_0009B4B5: ;
    eax = ZX8(MEM8(edx + 2));
    ecx = ZX8(MEM8(ebp + 2));
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, eax (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_0009B4C3; /* jge: greater or equal (signed >=) */

loc_0009B4C1: ;
    SET_LO8(eax, LO8(ecx));

loc_0009B4C3: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_0009B50A; /* jbe: below or equal (unsigned <=) */

loc_0009B4C7: ;
    ecx = ZX8(LO8(eax));
    edi = edx;
    ebx = ebp + 0x44;
    _fb = (uint32_t)(ebp) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    edi = edi - ebp;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    MEM32(esp + 0x1C) = ecx;

loc_0009B4D5: ;
    RECOMP_BACKEDGE();
    ebp = MEM32(edi + ebx);
    esi = MEM32(ebx);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, ebp (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009B4F8; /* je: equal / zero */

loc_0009B4DE: ;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009B4EF; /* je: equal / zero */

loc_0009B4E2: ;
    MEM8(esi) = MEM8(esi) - 1;
    _fa = (uint32_t)(MEM8(esi)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x7Fu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_0009B4EF; /* jne: not equal / not zero */

loc_0009B4E6: ;
    PUSH32(esp, 0x0009B4EBu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_0009B4EB: ;
    edx = MEM32(esp + 0x14);

loc_0009B4EF: ;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, 0 (32-bit) */
    MEM32(ebx) = ebp;
    if (CMP_EQ(_fa, _fb)) goto loc_0009B4F8; /* je: equal / zero */

loc_0009B4F5: ;
    MEM8(ebp) = MEM8(ebp) + 1;
    _fa = (uint32_t)(MEM8(ebp)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */

loc_0009B4F8: ;
    eax = MEM32(esp + 0x1C);
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + 0x18;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM32(esp + 0x1C) = eax;
    if ((_fa != 0)) goto loc_0009B4D5; /* jne: not equal / not zero */

loc_0009B506: ;
    ebx = MEM32(esp + 0x28);

loc_0009B50A: ;
    esi = MEM32(esp + 0x18);

loc_0009B50E: ;
    edi = MEM32(esp + 0x20);
    esi++;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    goto loc_0009B3F6;

loc_0009B518: ;
    SET_LO8(eax, MEM8(esp + 0x13));
    SET_LO8(ecx, MEM8(ebx + 2));
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    MEM8(esp + 0x13) = LO8(eax);
    if (CMP_B(_fa, _fb)) goto loc_0009B3E0; /* jb: below (unsigned <) */

loc_0009B52D: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);

loc_0009B530: ;
    POP32(esp, ebx);
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0009B540
 * Original: 0x0009B540 - 0x0009B54B (11 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009B540(void)
{

loc_0009B540: ;
    eax = ZX8(LO8(eax));
    eax = eax * 4 + 0x10;
    esp += 4; return; /* ret */

}

/**
 * sub_0009B550
 * Original: 0x0009B550 - 0x0009B5AD (93 bytes, 35 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009B550(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009B550: ;
    SET_LO8(eax, MEM8(esp + 8));
    SET_LO16(eax, (uint32_t)((int32_t)(int8_t)LO8(eax) * (int32_t)(int8_t)MEM8(esp + 4)));
    PUSH32(esp, ebx);
    SET_LO8(ebx, LO8(eax));
    eax = ZX8(LO8(ebx));
    PUSH32(esp, esi);
    ecx = eax * 4 + 0x10;
    PUSH32(esp, edi);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x0009B56Du); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_0009B56D: ;
    edx = eax;
    SET_LO8(eax, MEM8(esp + 0x14));
    MEM8(edx + 2) = LO8(eax);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM8(edx + 3) = LO8(ebx);
    MEM16(edx) = LO16(eax);
    MEM32(edx + 4) = eax;
    MEM32(edx + 8) = eax;
    MEM16(edx + 0xC) = LO16(eax);
    MEM16(edx + 0xE) = LO16(eax);
    ecx = ZX8(MEM8(edx + 3));
    ecx = ecx << 2;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    esi = ecx;
    ecx = ecx >> 2;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edi = edx + 0x10;
    { uint32_t _i; int32_t _st = RECOMP_DF_STEP(4); for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*_st) = eax; edi += ecx * _st; }
    ecx = 0; /* rep stosd */
    ecx = esi;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = ecx & 3;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    if (!g_df) { memset((void*)XBOX_PTR(edi), (uint8_t)eax, ecx); edi += ecx; }
    else { uint32_t _i; for (_i = 0; _i < ecx; _i++) MEM8(edi - _i) = LO8(eax); edi -= ecx; }
    ecx = 0; /* rep stosb */
    POP32(esp, edi);
    POP32(esp, esi);
    eax = edx;
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_0009B5B0
 * Original: 0x0009B5B0 - 0x0009B65E (174 bytes, 57 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009B5B0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0009B5B0: ;
    MEM16(edi) = MEM16(edi) - 1;
    _fa = (uint32_t)(MEM16(edi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    SET_LO16(eax, MEM16(edi));
    if ((_fa != 0)) goto loc_0009B65D; /* jne: not equal / not zero */

loc_0009B5BC: ;
    SET_LO8(eax, MEM8(edi + 3));
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    SET_LO8(ebx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    PUSH32(esp, esi);
    if (CMP_BE(_fa, _fb)) goto loc_0009B5DE; /* jbe: below or equal (unsigned <=) */

loc_0009B5C8: ;
    RECOMP_BACKEDGE();
    eax = ZX8(LO8(ebx));
    ecx = MEM32(edi + eax * 4 + 0x10);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x0009B5D5u); RECOMP_ABI_CALL_POP(0x000958F0u, sub_000958F0, 4u); /* call 0x000958F0 */

loc_0009B5D5: ;
    SET_LO8(eax, MEM8(edi + 3));
    SET_LO8(ebx, LO8(ebx) + 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), LO8(eax) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_0009B5C8; /* jb: below (unsigned <) */

loc_0009B5DE: ;
    edx = MEM32(0x22D4C0);
    PUSH32(esp, edx);
    eax = edi;
    PUSH32(esp, 0x0009B5ECu); RECOMP_ABI_CALL_POP(0x0001AAB0u, sub_0001AAB0, 4u); /* call 0x0001AAB0 */

loc_0009B5EC: ;
    ebp = MEM32(edi + 4);
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009B63A; /* je: equal / zero */

loc_0009B5F3: ;
    MEM16(ebp) = MEM16(ebp) - 1;
    _fa = (uint32_t)(MEM16(ebp)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(MEM16(ebp)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(ebp), 0 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009B63A; /* jne: not equal / not zero */

loc_0009B5FE: ;
    eax = MEM32(0x22D4C0);
    PUSH32(esp, eax);
    eax = ebp;
    PUSH32(esp, 0x0009B60Bu); RECOMP_ABI_CALL_POP(0x0001AAB0u, sub_0001AAB0, 4u); /* call 0x0001AAB0 */

loc_0009B60B: ;
    SET_LO8(eax, MEM8(ebp + 4));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009B61D; /* je: equal / zero */

loc_0009B612: ;
    esi = MEM32(ebp + 0x188);
    PUSH32(esp, 0x0009B61Du); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_0009B61D: ;
    esi = MEM32(ebp + 0x18C);
    PUSH32(esp, 0x0009B628u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_0009B628: ;
    esi = MEM32(ebp + 0x190);
    PUSH32(esp, 0x0009B633u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_0009B633: ;
    esi = ebp;
    PUSH32(esp, 0x0009B63Au); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_0009B63A: ;
    esi = MEM32(edi + 8);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009B653; /* je: equal / zero */

loc_0009B641: ;
    PUSH32(esp, 0x0009B646u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_0009B646: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(edi + 8) = eax;
    MEM16(edi + 0xE) = LO16(eax);
    MEM16(edi + 0xC) = LO16(eax);

loc_0009B653: ;
    esi = edi;
    PUSH32(esp, 0x0009B65Au); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_0009B65A: ;
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);

loc_0009B65D: ;
    esp += 4; return; /* ret */

}

/**
 * sub_0009B660
 * Original: 0x0009B660 - 0x0009B755 (245 bytes, 87 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: standard_frame
 */
void sub_0009B660(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009B660: ;
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 8);
    eax = MEM32(ebp + -4);
    eax = eax >> 30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0009B751; /* jne: not equal / not zero */

loc_0009B673: ;
    ecx = MEM32(ebp + -4);
    ecx = ecx | 0x40000000;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    PUSH32(esp, ebx);
    MEM32(ebp + -4) = ecx;
    SET_LO8(eax, MEM8(ebp + 3));
    PUSH32(esp, esi);
    SET_LO8(ebx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    PUSH32(esp, edi);
    if (CMP_BE(_fa, _fb)) goto loc_0009B6DC; /* jbe: below or equal (unsigned <=) */

loc_0009B68B: ;
    goto loc_0009B690;

    /* nop */

loc_0009B690: ;
    RECOMP_BACKEDGE();
    ecx = ZX8(LO8(ebx));
    esi = MEM32(ebp + ecx * 4 + 0x10);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    edi = ebp + ecx * 4 + 0x10;
    if (CMP_EQ(_fa, _fb)) goto loc_0009B6D3; /* je: equal / zero */

loc_0009B69F: ;
    eax = esi;
    PUSH32(esp, 0x0009B6A6u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_0009B6A6: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009B6CC; /* je: equal / zero */

loc_0009B6AB: ;
    edx = MEM32(0x241208);
    ecx = MEM32(edx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009B6CC; /* jne: not equal / not zero */

loc_0009B6BB: ;
    edx = MEM32(0x24120C);
    eax = MEM32(edx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_0009B6CC; /* je: equal / zero */

loc_0009B6CA: ;
    MEM32(edi) = eax;

loc_0009B6CC: ;
    esi = MEM32(edi);
    PUSH32(esp, 0x0009B6D3u); RECOMP_ABI_CALL_POP(0x00095A00u, sub_00095A00, 0u); /* call 0x00095A00 */

loc_0009B6D3: ;
    SET_LO8(eax, MEM8(ebp + 3));
    SET_LO8(ebx, LO8(ebx) + 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), LO8(eax) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_0009B690; /* jb: below (unsigned <) */

loc_0009B6DC: ;
    esi = MEM32(ebp + 4);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009B719; /* je: equal / zero */

loc_0009B6E3: ;
    eax = esi;
    PUSH32(esp, 0x0009B6EAu); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_0009B6EA: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009B711; /* je: equal / zero */

loc_0009B6EF: ;
    ecx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009B711; /* jne: not equal / not zero */

loc_0009B6FF: ;
    edx = MEM32(0x24120C);
    eax = MEM32(edx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_0009B711; /* je: equal / zero */

loc_0009B70E: ;
    MEM32(ebp + 4) = eax;

loc_0009B711: ;
    edi = MEM32(ebp + 4);
    PUSH32(esp, 0x0009B719u); RECOMP_ABI_CALL_POP(0x0009AB10u, sub_0009AB10, 0u); /* call 0x0009AB10 */

loc_0009B719: ;
    esi = MEM32(ebp + 8);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009B74E; /* je: equal / zero */

loc_0009B720: ;
    eax = esi;
    PUSH32(esp, 0x0009B727u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_0009B727: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009B74E; /* je: equal / zero */

loc_0009B72C: ;
    ecx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009B74E; /* jne: not equal / not zero */

loc_0009B73C: ;
    edx = MEM32(0x24120C);
    eax = MEM32(edx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_0009B74E; /* je: equal / zero */

loc_0009B74B: ;
    MEM32(ebp + 8) = eax;

loc_0009B74E: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);

loc_0009B751: ;
    POP32(esp, ebp);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0009B760
 * Original: 0x0009B760 - 0x0009B784 (36 bytes, 16 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009B760(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009B760: ;
    PUSH32(esp, esi);
    eax = ZX8(LO8(eax));
    PUSH32(esp, edi);
    edi = ecx;
    esi = edi + eax * 4 + 0x10;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009B777; /* je: equal / zero */

loc_0009B771: ;
    PUSH32(esp, eax);
    PUSH32(esp, 0x0009B777u); RECOMP_ABI_CALL_POP(0x000958F0u, sub_000958F0, 4u); /* call 0x000958F0 */

loc_0009B777: ;
    MEM32(esi) = ebx;
    MEM16(ebx) = MEM16(ebx) + 1;
    _fa = (uint32_t)(MEM16(ebx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    PUSH32(esp, 0x0009B781u); RECOMP_ABI_CALL_POP(0x0009BBF0u, sub_0009BBF0, 0u); /* call 0x0009BBF0 */

loc_0009B781: ;
    POP32(esp, edi);
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_0009B790
 * Original: 0x0009B790 - 0x0009B7C4 (52 bytes, 20 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009B790(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009B790: ;
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(esp + 0xC);
    eax = ZX8(MEM8(edi + 2));
    ecx = ZX16(LO16(ecx));
    eax = (uint32_t)((int32_t)eax * (int32_t)ecx);
    edx = ZX8(LO8(edx));
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + edx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esi = edi + eax * 4 + 0x10;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009B7B5; /* je: equal / zero */

loc_0009B7AF: ;
    PUSH32(esp, eax);
    PUSH32(esp, 0x0009B7B5u); RECOMP_ABI_CALL_POP(0x000958F0u, sub_000958F0, 4u); /* call 0x000958F0 */

loc_0009B7B5: ;
    MEM32(esi) = ebx;
    MEM16(ebx) = MEM16(ebx) + 1;
    _fa = (uint32_t)(MEM16(ebx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    PUSH32(esp, 0x0009B7BFu); RECOMP_ABI_CALL_POP(0x0009BBF0u, sub_0009BBF0, 0u); /* call 0x0009BBF0 */

loc_0009B7BF: ;
    POP32(esp, edi);
    POP32(esp, esi);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0009B7D0
 * Original: 0x0009B7D0 - 0x0009B7FF (47 bytes, 20 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009B7D0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009B7D0: ;
    SET_LO8(edx, MEM8(ecx + 3));
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), 0 (8-bit) */
    PUSH32(esp, edi);
    if (CMP_BE(_fa, _fb)) goto loc_0009B7F2; /* jbe: below or equal (unsigned <=) */

loc_0009B7DA: ;
    /* nop */

loc_0009B7E0: ;
    RECOMP_BACKEDGE();
    edi = ZX8(LO8(eax));
    edi = MEM32(ecx + edi * 4 + 0x10);
    _fa = (uint32_t)(MEM32(edi + 0x20)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(edi + 0x20), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009B7F6; /* je: equal / zero */

loc_0009B7EC: ;
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(edx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_0009B7E0; /* jb: below (unsigned <) */

loc_0009B7F2: ;
    POP32(esp, edi);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esp += 4; return; /* ret */

loc_0009B7F6: ;
    eax = ZX8(LO8(eax));
    eax = MEM32(ecx + eax * 4 + 0x10);
    POP32(esp, edi);
    esp += 4; return; /* ret */

}

/**
 * sub_0009B800
 * Original: 0x0009B800 - 0x0009B82F (47 bytes, 20 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009B800(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009B800: ;
    SET_LO8(edx, MEM8(ecx + 3));
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), 0 (8-bit) */
    PUSH32(esp, edi);
    if (CMP_BE(_fa, _fb)) goto loc_0009B822; /* jbe: below or equal (unsigned <=) */

loc_0009B80A: ;
    /* nop */

loc_0009B810: ;
    RECOMP_BACKEDGE();
    edi = ZX8(LO8(eax));
    edi = MEM32(ecx + edi * 4 + 0x10);
    _fa = (uint32_t)(MEM32(edi + 0x20)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(edi + 0x20), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009B826; /* je: equal / zero */

loc_0009B81C: ;
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(edx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_0009B810; /* jb: below (unsigned <) */

loc_0009B822: ;
    POP32(esp, edi);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esp += 4; return; /* ret */

loc_0009B826: ;
    eax = ZX8(LO8(eax));
    eax = MEM32(ecx + eax * 4 + 0x10);
    POP32(esp, edi);
    esp += 4; return; /* ret */

}

/**
 * sub_0009B830
 * Original: 0x0009B830 - 0x0009B856 (38 bytes, 16 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009B830(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009B830: ;
    SET_LO8(ecx, MEM8(edx + 3));
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    PUSH32(esp, edi);
    if (CMP_BE(_fa, _fb)) goto loc_0009B852; /* jbe: below or equal (unsigned <=) */

loc_0009B83A: ;
    /* nop */

loc_0009B840: ;
    RECOMP_BACKEDGE();
    edi = ZX8(LO8(eax));
    edi = MEM32(edx + edi * 4 + 0x10);
    _fa = (uint32_t)(MEM32(edi + 0x20)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(edi + 0x20), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009B854; /* je: equal / zero */

loc_0009B84C: ;
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_0009B840; /* jb: below (unsigned <) */

loc_0009B852: ;
    SET_LO8(eax, LO8(eax) | 0xFF);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */

loc_0009B854: ;
    POP32(esp, edi);
    esp += 4; return; /* ret */

}

/**
 * sub_0009B860
 * Original: 0x0009B860 - 0x0009B879 (25 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009B860(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009B860: ;
    PUSH32(esp, edi);
    edi = MEM32(ebx + 4);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009B86D; /* je: equal / zero */

loc_0009B868: ;
    PUSH32(esp, 0x0009B86Du); RECOMP_ABI_CALL_POP(0x0009AAC0u, sub_0009AAC0, 0u); /* call 0x0009AAC0 */

loc_0009B86D: ;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    MEM32(ebx + 4) = esi;
    POP32(esp, edi);
    if (CMP_EQ(_fa, _fb)) goto loc_0009B878; /* je: equal / zero */

loc_0009B875: ;
    MEM16(esi) = MEM16(esi) + 1;
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */

loc_0009B878: ;
    esp += 4; return; /* ret */

}

/**
 * sub_0009B880
 * Original: 0x0009B880 - 0x0009BA5B (475 bytes, 149 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009B880(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0009B880: ;
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(esp + 0x18);
    PUSH32(esp, esi);
    esi = 0; /* xor self */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, esi (32-bit) */
    SET_LO8(eax, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    MEM8(esp + 0x1C) = LO8(eax);
    eax = MEM32(0x22D4C0);
    edx = eax;
    ecx = eax + 0x281C;
    eax = MEM32(esp + 0x14);
    PUSH32(esp, edi);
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
    _fa = (uint32_t)(MEM32(eax + edx * 4)) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + edx * 4), 0xFFFFFFFFu (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009B8D3; /* jne: not equal / not zero */

loc_0009B8C6: ;
    ecx = MEM32(ecx + 0x24);
    POP32(esp, edi);
    MEM32(ecx) = esi;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    POP32(esp, esi);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_0009B8D3: ;
    _fa = (uint32_t)(MEM32(ecx + 0x1C)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(ecx + 0x1C), esi (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009B8E0; /* jne: not equal / not zero */

loc_0009B8D8: ;
    POP32(esp, edi);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    POP32(esp, esi);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_0009B8E0: ;
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    edx = eax + eax * 2;
    eax = MEM32(ecx + edx * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    SET_LO8(edx, MEM8(ecx));
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    edi = esp + 0xC;
    MEM8(esp + 8) = LO8(edx);
    MEM32(eax + 0x28) = ecx;
    MEM32(esp + 0xC) = esi;
    MEM16(esp + 0x10) = LO16(esi);
    MEM16(esp + 0x12) = LO16(esi);
    PUSH32(esp, 0x0009B917u); RECOMP_ABI_CALL_POP(0x00076340u, sub_00076340, 0u); /* call 0x00076340 */

loc_0009B917: ;
    eax = 1;
    _fa = (uint32_t)(MEM16(esp + 0x12)) & 0xFFFFu; _fb = (uint32_t)(LO16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esp + 0x12), LO16(eax) (16-bit) */
    MEM8(esp + 0x20) = LO8(eax);
    if (CMP_BE(_fa, _fb)) goto loc_0009B92F; /* jbe: below or equal (unsigned <=) */

loc_0009B927: ;
    SET_LO8(eax, MEM8(esp + 0x12));
    MEM8(esp + 0x20) = LO8(eax);

loc_0009B92F: ;
    SET_LO16(ecx, ZX8(MEM8(esp + 0x20)));
    edx = MEM32(esp + 8);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    PUSH32(esp, 0x0009B942u); RECOMP_ABI_CALL_POP(0x0009B550u, sub_0009B550, 0u); /* call 0x0009B550 */

loc_0009B942: ;
    edi = eax;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ebx = edi + 8;
    eax = esp + 0x14;
    MEM32(esp + 0x20) = edi;
    PUSH32(esp, 0x0009B957u); RECOMP_ABI_CALL_POP(0x00076850u, sub_00076850, 0u); /* call 0x00076850 */

loc_0009B957: ;
    ebp = ZX8(MEM8(esp + 0x10));
    ebx = ZX8(MEM8(esp + 0x28));
    PUSH32(esp, esi);
    PUSH32(esp, esi);
    PUSH32(esp, esi);
    esi = MEM32(0x22D4C8);
    PUSH32(esp, edi);
    edi = ebp;
    edi = (uint32_t)((int32_t)edi * (int32_t)ebx);
    PUSH32(esp, 0x9B3A0);
    PUSH32(esp, 0x0009B97Au); RECOMP_ABI_CALL_POP(0x0001ABE0u, sub_0001ABE0, 20u); /* call 0x0001ABE0 */

loc_0009B97A: ;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, 0 (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_0009B9FF; /* jle: less or equal (signed <=) */

loc_0009B982: ;
    esi = MEM32(esp + 0x20);
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x10;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(esp + 0x28) = esi;
    MEM32(esp + 0x10) = ebx;

loc_0009B991: ;
    RECOMP_BACKEDGE();
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, 0 (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_0009B9E3; /* jle: less or equal (signed <=) */

loc_0009B995: ;
    edi = ebp;
    goto loc_0009B9A0;

    /* nop */

loc_0009B9A0: ;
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
    PUSH32(esp, esi);
    PUSH32(esp, 0);
    MEM32(esi) = 0;
    ebx = MEM32(0x22D4C8);
    PUSH32(esp, edx);
    eax = 0xFFFFFFF;
    ecx = 2;
    PUSH32(esp, 0x0009B9DDu); RECOMP_ABI_CALL_POP(0x000112C0u, sub_000112C0, 12u); /* call 0x000112C0 */

loc_0009B9DD: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 4;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi--;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_0009B9A0; /* jne: not equal / not zero */

loc_0009B9E3: ;
    esi = MEM32(esp + 0x28);
    eax = ebp * 4;
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + eax;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = MEM32(esp + 0x10);
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM32(esp + 0x28) = esi;
    MEM32(esp + 0x10) = eax;
    if ((_fa != 0)) goto loc_0009B991; /* jne: not equal / not zero */

loc_0009B9FF: ;
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    edx = eax + eax * 2;
    eax = MEM32(ecx + edx * 8 + 0xC);
    ecx = MEM32(eax + 0x2C);
    edx = MEM32(ecx);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0xFFFFFFFFu (32-bit) */
    MEM32(eax + 0x2C) = ecx;
    if (CMP_EQ(_fa, _fb)) goto loc_0009BA42; /* je: equal / zero */

loc_0009BA22: ;
    eax = MEM32(esp + 0x20);
    ebx = MEM32(0x22D4C8);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, eax);
    PUSH32(esp, 0);
    PUSH32(esp, edx);
    eax = 0xFFFFFFF;
    ecx = 2;
    PUSH32(esp, 0x0009BA42u); RECOMP_ABI_CALL_POP(0x000112C0u, sub_000112C0, 12u); /* call 0x000112C0 */

loc_0009BA42: ;
    esi = MEM32(esp + 0x14);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    POP32(esp, ebp);
    POP32(esp, ebx);
    if (CMP_EQ(_fa, _fb)) goto loc_0009BA51; /* je: equal / zero */

loc_0009BA4C: ;
    PUSH32(esp, 0x0009BA51u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_0009BA51: ;
    eax = MEM32(esp + 0x18);
    POP32(esp, edi);
    POP32(esp, esi);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_0009BA60
 * Original: 0x0009BA60 - 0x0009BA6C (12 bytes, 6 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009BA60(void)
{

loc_0009BA60: ;
    PUSH32(esp, ebx);
    ebx = ecx;
    PUSH32(esp, 0x0009BA68u); RECOMP_ABI_CALL_POP(0x00076850u, sub_00076850, 0u); /* call 0x00076850 */

loc_0009BA68: ;
    eax = ebx;
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_0009BA70
 * Original: 0x0009BA70 - 0x0009BB64 (244 bytes, 86 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009BA70(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0009BA70: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = MEM32(esp + 0x14);
    PUSH32(esp, edi);
    edi = eax;
    eax = MEM32(esi);
    SET_LO8(ebx, MEM8(eax));
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    MEM8(esp + 0x10) = LO8(ebx);
    MEM32(esi) = eax;
    MEM32(esp + 0xC) = edi;
    if (CMP_EQ(_fa, _fb)) goto loc_0009BA94; /* je: equal / zero */

loc_0009BA8F: ;
    _fa = (uint32_t)(MEM8(edi + 2)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(edi + 2), LO8(ebx) (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009BAB3; /* je: equal / zero */

loc_0009BA94: ;
    eax = MEM32(esp + 0x10);
    PUSH32(esp, 1);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0009BAA0u); RECOMP_ABI_CALL_POP(0x0009B550u, sub_0009B550, 0u); /* call 0x0009B550 */

loc_0009BAA0: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM16(eax) = MEM16(eax) + 1;
    _fa = (uint32_t)(MEM16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    MEM32(esp + 0xC) = eax;
    if (CMP_EQ(_fa, _fb)) goto loc_0009BAB3; /* je: equal / zero */

loc_0009BAAE: ;
    PUSH32(esp, 0x0009BAB3u); RECOMP_ABI_CALL_POP(0x0009B5B0u, sub_0009B5B0, 0u); /* call 0x0009B5B0 */

loc_0009BAB3: ;
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_0009BB59; /* jbe: below or equal (unsigned <=) */

loc_0009BABB: ;
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x10);
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebp = ebp + 0x10;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ebx = ZX8(LO8(ebx));
    goto loc_0009BAD0;

loc_0009BAC8: ;
    RECOMP_BACKEDGE();
    esi = MEM32(esp + 0x1C);
    /* nop */

loc_0009BAD0: ;
    eax = MEM32(esi + 0xC);
    esi = MEM32(eax);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0xFFFFFFFFu (32-bit) */
    ecx = eax + 4;
    eax = MEM32(esp + 0x1C);
    MEM32(eax + 0xC) = ecx;
    if (CMP_EQ(_fa, _fb)) goto loc_0009BB3F; /* je: equal / zero */

loc_0009BAE4: ;
    edi = MEM32(ebp);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009BB0E; /* je: equal / zero */

loc_0009BAEB: ;
    ecx = MEM32(0x22D4C0);
    eax = edi;
    PUSH32(esp, 0x0009BAF8u); RECOMP_ABI_CALL_POP(0x0001AA20u, sub_0001AA20, 0u); /* call 0x0001AA20 */

loc_0009BAF8: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009BB01; /* je: equal / zero */

loc_0009BAFD: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009BB4E; /* je: equal / zero */

loc_0009BB01: ;
    PUSH32(esp, edi);
    PUSH32(esp, 0x0009BB07u); RECOMP_ABI_CALL_POP(0x000958F0u, sub_000958F0, 4u); /* call 0x000958F0 */

loc_0009BB07: ;
    MEM32(ebp) = 0;

loc_0009BB0E: ;
    eax = esi;
    eax = eax >> 23;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = eax + eax * 2;
    eax = MEM32(0x22D4C0);
    eax = MEM32(eax + edx * 8 + 0xC);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009BB33; /* je: equal / zero */

loc_0009BB23: ;
    edx = MEM32(eax + 0x18);
    esi = esi & 0x7FFFFF;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ecx = esi + esi * 2;
    eax = MEM32(edx + ecx * 4 + 8);

loc_0009BB33: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(ebp) = eax;
    if (CMP_EQ(_fa, _fb)) goto loc_0009BB4E; /* je: equal / zero */

loc_0009BB3A: ;
    MEM16(eax) = MEM16(eax) + 1;
    _fa = (uint32_t)(MEM16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    goto loc_0009BB4E;

loc_0009BB3F: ;
    ecx = MEM32(ebp);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0009BB48u); RECOMP_ABI_CALL_POP(0x000BC070u, sub_000BC070, 0u); /* call 0x000BC070 */

loc_0009BB48: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ebp) = eax;

loc_0009BB4E: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebp = ebp + 4;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ebx--;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_0009BAC8; /* jne: not equal / not zero */

loc_0009BB58: ;
    POP32(esp, ebp);

loc_0009BB59: ;
    eax = MEM32(esp + 0xC);
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_0009BB70
 * Original: 0x0009BB70 - 0x0009BBCA (90 bytes, 33 insns)
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009BB70(void)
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

loc_0009BB70: ;
    SET_LO16(edx, MEM16(edi + 0xE));
    _fa = (uint32_t)(LO16(edx)) & 0xFFFFu; _fb = (uint32_t)(1) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(edx), 1 (16-bit) */
    SET_LO8(ecx, 1);
    if (CMP_BE(_fa, _fb)) goto loc_0009BB9D; /* jbe: below or equal (unsigned <=) */

loc_0009BB7C: ;
    PUSH32(esp, esi);
    esi = MEM32(edi + 8);

loc_0009BB80: ;
    RECOMP_BACKEDGE();
    fp_push(MEMF(esp + 8)); /* fld float */
    eax = ZX8(LO8(ecx));
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + eax * 8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + eax*8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if ((!RECOMP_PARITY8((_fa) & (_fb)))) goto loc_0009BB9C; /* jnp: not parity */

loc_0009BB91: ;
    SET_LO8(ecx, LO8(ecx) + 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    SET_LO16(eax, ZX8(LO8(ecx)));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(LO16(edx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), LO16(edx) (16-bit) */
    if (CMP_B(_fa, _fb)) goto loc_0009BB80; /* jb: below (unsigned <) */

loc_0009BB9C: ;
    POP32(esp, esi);

loc_0009BB9D: ;
    edx = ZX8(MEM8(esp + 8));
    SET_LO8(ecx, LO8(ecx) - 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x7Fu); /* dec result/SF/OF; CF unchanged */
    eax = ZX8(LO8(ecx));
    edx++;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009BBC5; /* jne: not equal / not zero */

loc_0009BBAC: ;
    edx = MEM32(edi + 8);
    fp_push(MEMF(edx + eax * 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x20E0B8)); /* fadd dword ptr [0x20e0b8] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 4)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 4] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0009BBC5; /* jne: not equal / not zero */

loc_0009BBC3: ;
    SET_LO8(ecx, LO8(ecx) - 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x7Fu); /* dec result/SF/OF; CF unchanged */

loc_0009BBC5: ;
    SET_LO8(eax, LO8(ecx));
    esp += 12; return; /* ret 8 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_0009BBD0
 * Original: 0x0009BBD0 - 0x0009BBE1 (17 bytes, 6 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009BBD0(void)
{

loc_0009BBD0: ;
    ecx = ZX8(MEM8(eax + 2));
    eax = ZX8(MEM8(esp + 4));
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFF : 0; /* cdq */
    { int64_t _dividend = (int64_t)(((uint64_t)edx << 32) | eax); int32_t _dv = (int32_t)ecx;
      RECOMP_IDIV_CHECK(_dividend, _dv);
      eax = (uint32_t)((int32_t)(_dividend / _dv));
      edx = (uint32_t)((int32_t)(_dividend % _dv)); }
    SET_LO8(eax, LO8(edx));
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0009BBF0
 * Original: 0x0009BBF0 - 0x0009BC35 (69 bytes, 31 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009BBF0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009BBF0: ;
    SET_LO8(eax, MEM8(edi + 3));
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = 0; /* xor self */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_0009BC32; /* jbe: below or equal (unsigned <=) */

loc_0009BBFD: ;
    /* nop */

loc_0009BC00: ;
    RECOMP_BACKEDGE();
    eax = ZX8(LO8(ebx));
    ecx = MEM32(edi + eax * 4 + 0x10);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009BC29; /* je: equal / zero */

loc_0009BC0B: ;
    SET_LO8(edx, MEM8(ecx + 2));
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_0009BC29; /* jbe: below or equal (unsigned <=) */

loc_0009BC14: ;
    RECOMP_BACKEDGE();
    edx = ZX8(LO8(eax));
    edx = edx + edx * 2;
    MEM16(ecx + edx * 8 + 0x42) = LO16(esi);
    edx = ZX8(MEM8(ecx + 2));
    esi++;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edx (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_0009BC14; /* jl: less (signed <) */

loc_0009BC29: ;
    eax = ZX8(MEM8(edi + 3));
    ebx++;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, eax (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_0009BC00; /* jl: less (signed <) */

loc_0009BC32: ;
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_0009BC40
 * Original: 0x0009BC40 - 0x0009BC49 (9 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009BC40(void)
{

loc_0009BC40: ;
    edx = MEM32(ecx);
    eax = ZX16(LO16(eax));
    eax = edx + eax * 8;
    esp += 4; return; /* ret */

}

/**
 * sub_0009BC50
 * Original: 0x0009BC50 - 0x0009BC72 (34 bytes, 16 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009BC50(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009BC50: ;
    PUSH32(esp, esi);
    esi = eax;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009BC70; /* je: equal / zero */

loc_0009BC59: ;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0009BC60u); RECOMP_ABI_CALL_POP(0x00058980u, sub_00058980, 0u); /* call 0x00058980 */

loc_0009BC60: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009BC69; /* je: equal / zero */

loc_0009BC67: ;
    MEM32(esi) = eax;

loc_0009BC69: ;
    esi = MEM32(esi);
    PUSH32(esp, 0x0009BC70u); RECOMP_ABI_CALL_POP(0x00095A00u, sub_00095A00, 0u); /* call 0x00095A00 */

loc_0009BC70: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_0009BC80
 * Original: 0x0009BC80 - 0x0009BCA0 (32 bytes, 15 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009BC80(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009BC80: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009BC9F; /* je: equal / zero */

loc_0009BC86: ;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0009BC8Du); RECOMP_ABI_CALL_POP(0x00058980u, sub_00058980, 0u); /* call 0x00058980 */

loc_0009BC8D: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009BC96; /* je: equal / zero */

loc_0009BC94: ;
    MEM32(esi) = eax;

loc_0009BC96: ;
    PUSH32(esp, edi);
    edi = MEM32(esi);
    PUSH32(esp, 0x0009BC9Eu); RECOMP_ABI_CALL_POP(0x0009AB10u, sub_0009AB10, 0u); /* call 0x0009AB10 */

loc_0009BC9E: ;
    POP32(esp, edi);

loc_0009BC9F: ;
    esp += 4; return; /* ret */

}

/**
 * sub_0009BCB0
 * Original: 0x0009BCB0 - 0x0009BCB3 (3 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009BCB0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009BCB0: ;
    MEM8(eax) = MEM8(eax) + 1;
    _fa = (uint32_t)(MEM8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    esp += 4; return; /* ret */

}

/**
 * sub_0009BCC0
 * Original: 0x0009BCC0 - 0x0009BCD6 (22 bytes, 8 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009BCC0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009BCC0: ;
    eax = ZX8(LO8(ebx));
    _fb = (uint32_t)(2) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 2;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, eax);
    PUSH32(esp, 0x0009BCCCu); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_0009BCCC: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM8(eax) = 0;
    MEM8(eax + 1) = LO8(ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_0009BCE0
 * Original: 0x0009BCE0 - 0x0009BCEE (14 bytes, 7 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009BCE0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009BCE0: ;
    PUSH32(esp, esi);
    esi = eax;
    MEM8(esi) = MEM8(esi) - 1;
    _fa = (uint32_t)(MEM8(esi)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x7Fu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_0009BCEC; /* jne: not equal / not zero */

loc_0009BCE7: ;
    PUSH32(esp, 0x0009BCECu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_0009BCEC: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_0009BCF0
 * Original: 0x0009BCF0 - 0x0009BD61 (113 bytes, 43 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009BCF0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0009BCF0: ;
    edx = MEM32(0x22D4C0);
    ecx = MEM32(edx + 0x281C);
    ecx = ecx + ecx * 2;
    ecx = MEM32(edx + ecx * 8 + 0xC);
    edx = MEM32(ecx + 0x28);
    PUSH32(esp, ebx);
    SET_LO8(ebx, MEM8(edx));
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edx++;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), 0 (8-bit) */
    MEM32(ecx + 0x28) = edx;
    if (CMP_BE(_fa, _fb)) goto loc_0009BD5F; /* jbe: below or equal (unsigned <=) */

loc_0009BD13: ;
    PUSH32(esp, ebp);
    ebp = ZX8(LO8(ebx));
    PUSH32(esp, esi);
    edx = ebp + 2;
    PUSH32(esp, edi);
    PUSH32(esp, edx);
    PUSH32(esp, 0x0009BD22u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_0009BD22: ;
    MEM8(eax + 1) = LO8(ebx);
    MEM8(eax) = 0;
    edx = MEM32(0x22D4C0);
    ecx = MEM32(edx + 0x281C);
    ecx = ecx + ecx * 2;
    edx = MEM32(edx + ecx * 8 + 0xC);
    esi = MEM32(edx + 0x28);
    ecx = ebp;
    ebx = ecx;
    ecx = ecx >> 2;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edi = eax + 2;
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
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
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
    ecx = MEM32(edx + 0x28);
    POP32(esp, edi);
    _fb = (uint32_t)(ebp) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + ebp;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, esi);
    MEM32(edx + 0x28) = ecx;
    POP32(esp, ebp);

loc_0009BD5F: ;
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_0009BD70
 * Original: 0x0009BD70 - 0x0009BE40 (208 bytes, 77 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009BD70(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0009BD70: ;
    PUSH32(esp, esi);
    esi = eax;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009BE3C; /* je: equal / zero */

loc_0009BD7B: ;
    SET_LO16(eax, MEM16(esi));
    MEM16(ebx) = LO16(eax);
    ecx = MEM32(esi + 4);
    MEM32(ebx + 4) = ecx;
    SET_LO16(edx, MEM16(esi + 2));
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(eax, MEM16(ebx + 8));
    MEM16(ebx + 2) = LO16(edx);
    SET_LO16(eax, LO16(eax) ^ MEM16(esi + 8));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fas = (int32_t)(int16_t)(_fa); /* xor result */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, ebp);
    PUSH32(esp, edi);
    edi = MEM32(ebx + 0x10);
    eax = eax & 0x7FFF;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    MEM16(ebx + 8) = MEM16(ebx + 8) ^ LO16(eax);
    _fa = (uint32_t)(MEM16(ebx + 8)) & 0xFFFFu; _fas = (int32_t)(int16_t)(_fa); /* xor result */
    SET_LO16(ecx, MEM16(esi + 8));
    SET_LO16(eax, MEM16(ebx + 8));
    SET_LO16(ecx, LO16(ecx) ^ LO16(eax));
    _fa = (uint32_t)(LO16(ecx)) & 0xFFFFu; _fas = (int32_t)(int16_t)(_fa); /* xor result */
    ecx = ecx & 0x7FFF;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    SET_LO16(ecx, LO16(ecx) ^ MEM16(esi + 8));
    _fa = (uint32_t)(LO16(ecx)) & 0xFFFFu; _fas = (int32_t)(int16_t)(_fa); /* xor result */
    MEM16(ebx + 8) = LO16(ecx);
    ebp = MEM32(esi + 0x10);
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009BDF8; /* je: equal / zero */

loc_0009BDC9: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009BDD2; /* je: equal / zero */

loc_0009BDCD: ;
    PUSH32(esp, 0x0009BDD2u); RECOMP_ABI_CALL_POP(0x000BD0F0u, sub_000BD0F0, 0u); /* call 0x000BD0F0 */

loc_0009BDD2: ;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, 0 (32-bit) */
    MEM32(ebx + 0x10) = ebp;
    if (CMP_EQ(_fa, _fb)) goto loc_0009BDDD; /* je: equal / zero */

loc_0009BDD9: ;
    MEM16(ebp) = MEM16(ebp) + 1;
    _fa = (uint32_t)(MEM16(ebp)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */

loc_0009BDDD: ;
    edi = MEM32(ebx + 0x14);
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009BDF8; /* je: equal / zero */

loc_0009BDE4: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009BDED; /* je: equal / zero */

loc_0009BDE8: ;
    PUSH32(esp, 0x0009BDEDu); RECOMP_ABI_CALL_POP(0x000BD0F0u, sub_000BD0F0, 0u); /* call 0x000BD0F0 */

loc_0009BDED: ;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, 0 (32-bit) */
    MEM32(ebx + 0x14) = ebp;
    if (CMP_EQ(_fa, _fb)) goto loc_0009BDF8; /* je: equal / zero */

loc_0009BDF4: ;
    MEM16(ebp) = MEM16(ebp) + 1;
    _fa = (uint32_t)(MEM16(ebp)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */

loc_0009BDF8: ;
    ebp = MEM32(esi + 0x14);
    edi = MEM32(ebx + 0x14);
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009BE16; /* je: equal / zero */

loc_0009BE02: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009BE0B; /* je: equal / zero */

loc_0009BE06: ;
    PUSH32(esp, 0x0009BE0Bu); RECOMP_ABI_CALL_POP(0x000BD0F0u, sub_000BD0F0, 0u); /* call 0x000BD0F0 */

loc_0009BE0B: ;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, 0 (32-bit) */
    MEM32(ebx + 0x14) = ebp;
    if (CMP_EQ(_fa, _fb)) goto loc_0009BE16; /* je: equal / zero */

loc_0009BE12: ;
    MEM16(ebp) = MEM16(ebp) + 1;
    _fa = (uint32_t)(MEM16(ebp)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */

loc_0009BE16: ;
    edi = MEM32(esi + 0xC);
    esi = MEM32(ebx + 0xC);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009BE36; /* je: equal / zero */

loc_0009BE20: ;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009BE2D; /* je: equal / zero */

loc_0009BE24: ;
    MEM8(esi) = MEM8(esi) - 1;
    _fa = (uint32_t)(MEM8(esi)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x7Fu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_0009BE2D; /* jne: not equal / not zero */

loc_0009BE28: ;
    PUSH32(esp, 0x0009BE2Du); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_0009BE2D: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    MEM32(ebx + 0xC) = edi;
    if (CMP_EQ(_fa, _fb)) goto loc_0009BE36; /* je: equal / zero */

loc_0009BE34: ;
    MEM8(edi) = MEM8(edi) + 1;
    _fa = (uint32_t)(MEM8(edi)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */

loc_0009BE36: ;
    POP32(esp, edi);
    POP32(esp, ebp);
    eax = ebx;
    POP32(esp, esi);
    esp += 4; return; /* ret */

loc_0009BE3C: ;
    eax = ebx;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_0009BE40
 * Original: 0x0009BE40 - 0x0009BEE2 (162 bytes, 63 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009BE40(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0009BE40: ;
    PUSH32(esp, ebx);
    ebx = MEM32(0x22D4C8);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(esp + 0x14);
    ebp = edi + 0x10;
    PUSH32(esp, ebp);
    esi = eax;
    PUSH32(esp, 0);
    PUSH32(esp, esi);
    eax = 0xFFFFFFF;
    ecx = 2;
    PUSH32(esp, 0x0009BE66u); RECOMP_ABI_CALL_POP(0x000112C0u, sub_000112C0, 12u); /* call 0x000112C0 */

loc_0009BE66: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009BE93; /* je: equal / zero */

loc_0009BE6A: ;
    ebx = MEM32(0x22D4C8);
    eax = edi + 0x14;
    PUSH32(esp, eax);
    PUSH32(esp, 0);
    PUSH32(esp, esi);
    eax = 0xFFFFFFF;
    ecx = 2;
    PUSH32(esp, 0x0009BE86u); RECOMP_ABI_CALL_POP(0x000112C0u, sub_000112C0, 12u); /* call 0x000112C0 */

loc_0009BE86: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009BE93; /* je: equal / zero */

loc_0009BE8A: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    SET_LO8(eax, 1);
    POP32(esp, ebx);
    esp += 8; return; /* ret 4 */

loc_0009BE93: ;
    esi = MEM32(0x24147C);
    eax = MEM32(ebp);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, eax (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009BED9; /* je: equal / zero */

loc_0009BEA0: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009BEAF; /* je: equal / zero */

loc_0009BEA4: ;
    edi = eax;
    PUSH32(esp, 0x0009BEABu); RECOMP_ABI_CALL_POP(0x000BD0F0u, sub_000BD0F0, 0u); /* call 0x000BD0F0 */

loc_0009BEAB: ;
    edi = MEM32(esp + 0x14);

loc_0009BEAF: ;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    MEM32(ebp) = esi;
    if (CMP_EQ(_fa, _fb)) goto loc_0009BEB9; /* je: equal / zero */

loc_0009BEB6: ;
    MEM16(esi) = MEM16(esi) + 1;
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */

loc_0009BEB9: ;
    eax = MEM32(edi + 0x14);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, eax (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009BED9; /* je: equal / zero */

loc_0009BEC0: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009BECF; /* je: equal / zero */

loc_0009BEC4: ;
    edi = eax;
    PUSH32(esp, 0x0009BECBu); RECOMP_ABI_CALL_POP(0x000BD0F0u, sub_000BD0F0, 0u); /* call 0x000BD0F0 */

loc_0009BECB: ;
    edi = MEM32(esp + 0x14);

loc_0009BECF: ;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    MEM32(edi + 0x14) = esi;
    if (CMP_EQ(_fa, _fb)) goto loc_0009BED9; /* je: equal / zero */

loc_0009BED6: ;
    MEM16(esi) = MEM16(esi) + 1;
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */

loc_0009BED9: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    POP32(esp, ebx);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0009BEF0
 * Original: 0x0009BEF0 - 0x0009BF27 (55 bytes, 23 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009BEF0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009BEF0: ;
    PUSH32(esp, edi);
    edi = MEM32(ebx + 0x10);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009BF25; /* je: equal / zero */

loc_0009BEF8: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009BF01; /* je: equal / zero */

loc_0009BEFC: ;
    PUSH32(esp, 0x0009BF01u); RECOMP_ABI_CALL_POP(0x000BD0F0u, sub_000BD0F0, 0u); /* call 0x000BD0F0 */

loc_0009BF01: ;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    MEM32(ebx + 0x10) = esi;
    if (CMP_EQ(_fa, _fb)) goto loc_0009BF0B; /* je: equal / zero */

loc_0009BF08: ;
    MEM16(esi) = MEM16(esi) + 1;
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */

loc_0009BF0B: ;
    edi = MEM32(ebx + 0x14);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009BF25; /* je: equal / zero */

loc_0009BF12: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009BF1B; /* je: equal / zero */

loc_0009BF16: ;
    PUSH32(esp, 0x0009BF1Bu); RECOMP_ABI_CALL_POP(0x000BD0F0u, sub_000BD0F0, 0u); /* call 0x000BD0F0 */

loc_0009BF1B: ;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    MEM32(ebx + 0x14) = esi;
    if (CMP_EQ(_fa, _fb)) goto loc_0009BF25; /* je: equal / zero */

loc_0009BF22: ;
    MEM16(esi) = MEM16(esi) + 1;
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */

loc_0009BF25: ;
    POP32(esp, edi);
    esp += 4; return; /* ret */

}

/**
 * sub_0009BF30
 * Original: 0x0009BF30 - 0x0009BF4D (29 bytes, 13 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009BF30(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009BF30: ;
    PUSH32(esp, edi);
    edi = MEM32(ebx + 0x14);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009BF4B; /* je: equal / zero */

loc_0009BF38: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009BF41; /* je: equal / zero */

loc_0009BF3C: ;
    PUSH32(esp, 0x0009BF41u); RECOMP_ABI_CALL_POP(0x000BD0F0u, sub_000BD0F0, 0u); /* call 0x000BD0F0 */

loc_0009BF41: ;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    MEM32(ebx + 0x14) = esi;
    if (CMP_EQ(_fa, _fb)) goto loc_0009BF4B; /* je: equal / zero */

loc_0009BF48: ;
    MEM16(esi) = MEM16(esi) + 1;
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */

loc_0009BF4B: ;
    POP32(esp, edi);
    esp += 4; return; /* ret */

}

/**
 * sub_0009BF50
 * Original: 0x0009BF50 - 0x0009BF73 (35 bytes, 15 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009BF50(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009BF50: ;
    eax = MEM32(esi + 0x10);
    PUSH32(esp, edi);
    edi = MEM32(esi + 0x14);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009BF71; /* je: equal / zero */

loc_0009BF5B: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009BF64; /* je: equal / zero */

loc_0009BF5F: ;
    PUSH32(esp, 0x0009BF64u); RECOMP_ABI_CALL_POP(0x000BD0F0u, sub_000BD0F0, 0u); /* call 0x000BD0F0 */

loc_0009BF64: ;
    eax = MEM32(esi + 0x10);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(esi + 0x14) = eax;
    if (CMP_EQ(_fa, _fb)) goto loc_0009BF71; /* je: equal / zero */

loc_0009BF6E: ;
    MEM16(eax) = MEM16(eax) + 1;
    _fa = (uint32_t)(MEM16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */

loc_0009BF71: ;
    POP32(esp, edi);
    esp += 4; return; /* ret */

}

/**
 * sub_0009BF80
 * Original: 0x0009BF80 - 0x0009BFA0 (32 bytes, 15 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009BF80(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009BF80: ;
    PUSH32(esp, esi);
    esi = MEM32(ebx + 0xC);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009BF9E; /* je: equal / zero */

loc_0009BF88: ;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009BF95; /* je: equal / zero */

loc_0009BF8C: ;
    MEM8(esi) = MEM8(esi) - 1;
    _fa = (uint32_t)(MEM8(esi)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x7Fu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_0009BF95; /* jne: not equal / not zero */

loc_0009BF90: ;
    PUSH32(esp, 0x0009BF95u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_0009BF95: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    MEM32(ebx + 0xC) = edi;
    if (CMP_EQ(_fa, _fb)) goto loc_0009BF9E; /* je: equal / zero */

loc_0009BF9C: ;
    MEM8(edi) = MEM8(edi) + 1;
    _fa = (uint32_t)(MEM8(edi)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */

loc_0009BF9E: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_0009BFF0
 * Original: 0x0009BFF0 - 0x0009C010 (32 bytes, 10 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009BFF0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009BFF0: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(eax + 0xC) = ecx;
    MEM32(eax + 0x10) = ecx;
    MEM32(eax + 0x14) = ecx;
    MEM16(eax + 0xA) = 0xFFFF;
    MEM16(eax) = LO16(ecx);
    MEM16(eax + 2) = LO16(ecx);
    MEM32(eax + 4) = ecx;
    MEM16(eax + 8) = LO16(ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_0009C010
 * Original: 0x0009C010 - 0x0009C1B8 (424 bytes, 153 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009C010(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0009C010: ;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0xC);
    PUSH32(esp, esi);
    esi = eax;
    eax = MEM32(esi);
    SET_LO16(ecx, MEM16(eax));
    MEM16(ebp) = LO16(ecx);
    ebx = MEM32(esi);
    _fb = (uint32_t)(2) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + 2;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(esi) = ebx;
    eax = ebx;
    SET_LO16(edx, MEM16(eax));
    MEM16(ebp + 2) = LO16(edx);
    PUSH32(esp, edi);
    edi = MEM32(esi);
    _fb = (uint32_t)(2) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 2;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(esi) = edi;
    eax = edi;
    eax = MEM32(eax);
    MEM32(ebp + 4) = eax;
    edx = MEM32(esi);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 4;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(esi) = edx;
    eax = edx;
    SET_LO16(ecx, MEM16(eax));
    MEM16(ebp + 8) = LO16(ecx);
    ecx = MEM32(esi);
    eax = MEM32(esi + 0xC);
    _fb = (uint32_t)(2) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 2;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(esi) = ecx;
    ebx = MEM32(eax);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, 0xFFFFFFFFu (32-bit) */
    MEM8(esp + 0x14) = 0;
    MEM32(esi + 0xC) = eax;
    if (CMP_NE(_fa, _fb)) goto loc_0009C07A; /* jne: not equal / not zero */

loc_0009C06D: ;
    eax = MEM32(ebp + 0x10);
    PUSH32(esp, 0x0009C075u); RECOMP_ABI_CALL_POP(0x000BD900u, sub_000BD900, 0u); /* call 0x000BD900 */

loc_0009C075: ;
    MEM32(ebp + 0x10) = eax;
    goto loc_0009C0F6;

loc_0009C07A: ;
    edi = MEM32(ebp + 0x10);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009C0B6; /* je: equal / zero */

loc_0009C081: ;
    ecx = MEM32(0x22D4C0);
    eax = edi;
    PUSH32(esp, 0x0009C08Eu); RECOMP_ABI_CALL_POP(0x0001AA20u, sub_0001AA20, 0u); /* call 0x0001AA20 */

loc_0009C08E: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009C097; /* je: equal / zero */

loc_0009C093: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009C0B6; /* je: equal / zero */

loc_0009C097: ;
    PUSH32(esp, 0x0009C09Cu); RECOMP_ABI_CALL_POP(0x000BD0F0u, sub_000BD0F0, 0u); /* call 0x000BD0F0 */

loc_0009C09C: ;
    edi = MEM32(ebp + 0x14);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    MEM32(ebp + 0x10) = 0;
    if (CMP_EQ(_fa, _fb)) goto loc_0009C0B6; /* je: equal / zero */

loc_0009C0AA: ;
    PUSH32(esp, 0x0009C0AFu); RECOMP_ABI_CALL_POP(0x000BD0F0u, sub_000BD0F0, 0u); /* call 0x000BD0F0 */

loc_0009C0AF: ;
    MEM32(ebp + 0x14) = 0;

loc_0009C0B6: ;
    eax = MEM32(ebp + 0x10);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009C0F6; /* jne: not equal / not zero */

loc_0009C0BD: ;
    eax = ebx;
    eax = eax >> 23;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = eax + eax * 2;
    eax = MEM32(0x22D4C0);
    ecx = MEM32(eax + edx * 8 + 0xC);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009C0D6; /* jne: not equal / not zero */

loc_0009C0D2: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    goto loc_0009C0E7;

loc_0009C0D6: ;
    eax = ebx;
    eax = eax & 0x7FFFFF;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    edx = eax + eax * 2;
    eax = MEM32(ecx + 0x18);
    eax = MEM32(eax + edx * 4 + 8);

loc_0009C0E7: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(ebp + 0x10) = eax;
    if (CMP_EQ(_fa, _fb)) goto loc_0009C0F6; /* je: equal / zero */

loc_0009C0EE: ;
    MEM16(eax) = MEM16(eax) + 1;
    _fa = (uint32_t)(MEM16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    MEM8(esp + 0x14) = 1;

loc_0009C0F6: ;
    eax = MEM32(esi);
    SET_LO8(ecx, MEM8(eax));
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    MEM32(esi) = eax;
    if (CMP_EQ(_fa, _fb)) goto loc_0009C14A; /* je: equal / zero */

loc_0009C101: ;
    SET_LO8(eax, MEM8(esp + 0x14));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009C13D; /* je: equal / zero */

loc_0009C109: ;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, 0xFFFFFFFFu (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009C115; /* jne: not equal / not zero */

loc_0009C10E: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    goto loc_0009C1A7;

loc_0009C115: ;
    edx = MEM32(0x22D4C0);
    eax = ebx;
    eax = eax >> 23;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = eax + eax * 2;
    eax = MEM32(edx + ecx * 8 + 0xC);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009C1A7; /* je: equal / zero */

loc_0009C12B: ;
    edx = MEM32(eax + 0x18);
    ebx = ebx & 0x7FFFFF;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ecx = ebx + ebx * 2;
    eax = MEM32(edx + ecx * 4 + 8);
    goto loc_0009C1A7;

loc_0009C13D: ;
    eax = MEM32(ebp + 0x10);
    POP32(esp, edi);
    POP32(esp, esi);
    MEM32(ebp + 0x14) = eax;
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 8; return; /* ret 4 */

loc_0009C14A: ;
    edi = MEM32(eax);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, 0xFFFFFFFFu (32-bit) */
    MEM32(esi) = eax;
    if (CMP_NE(_fa, _fb)) goto loc_0009C168; /* jne: not equal / not zero */

loc_0009C156: ;
    eax = MEM32(ebp + 0x14);
    PUSH32(esp, 0x0009C15Eu); RECOMP_ABI_CALL_POP(0x000BD900u, sub_000BD900, 0u); /* call 0x000BD900 */

loc_0009C15E: ;
    POP32(esp, edi);
    POP32(esp, esi);
    MEM32(ebp + 0x14) = eax;
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 8; return; /* ret 4 */

loc_0009C168: ;
    esi = MEM32(ebp + 0x14);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009C193; /* je: equal / zero */

loc_0009C16F: ;
    ecx = MEM32(0x22D4C0);
    eax = esi;
    PUSH32(esp, 0x0009C17Cu); RECOMP_ABI_CALL_POP(0x0001AA20u, sub_0001AA20, 0u); /* call 0x0001AA20 */

loc_0009C17C: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009C185; /* je: equal / zero */

loc_0009C181: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009C193; /* je: equal / zero */

loc_0009C185: ;
    edi = esi;
    PUSH32(esp, 0x0009C18Cu); RECOMP_ABI_CALL_POP(0x000BD0F0u, sub_000BD0F0, 0u); /* call 0x000BD0F0 */

loc_0009C18C: ;
    MEM32(ebp + 0x14) = 0;

loc_0009C193: ;
    eax = MEM32(ebp + 0x14);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009C1B1; /* jne: not equal / not zero */

loc_0009C19A: ;
    edx = MEM32(0x22D4C0);
    ecx = ebx;
    PUSH32(esp, 0x0009C1A7u); RECOMP_ABI_CALL_POP(0x00024AE0u, sub_00024AE0, 0u); /* call 0x00024AE0 */

loc_0009C1A7: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(ebp + 0x14) = eax;
    if (CMP_EQ(_fa, _fb)) goto loc_0009C1B1; /* je: equal / zero */

loc_0009C1AE: ;
    MEM16(eax) = MEM16(eax) + 1;
    _fa = (uint32_t)(MEM16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */

loc_0009C1B1: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0009C1C0
 * Original: 0x0009C1C0 - 0x0009C261 (161 bytes, 61 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: standard_frame
 */
void sub_0009C1C0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009C1C0: ;
    PUSH32(esp, ebp);
    ebp = MEM32(0x241208);
    PUSH32(esp, esi);
    esi = MEM32(ebx + 0x10);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    PUSH32(esp, edi);
    edi = MEM32(0x24120C);
    if (CMP_EQ(_fa, _fb)) goto loc_0009C201; /* je: equal / zero */

loc_0009C1D6: ;
    eax = esi;
    PUSH32(esp, 0x0009C1DDu); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_0009C1DD: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009C1F9; /* je: equal / zero */

loc_0009C1E2: ;
    ecx = MEM32(ebp + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009C1F9; /* jne: not equal / not zero */

loc_0009C1ED: ;
    eax = MEM32(edi + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_0009C1F9; /* je: equal / zero */

loc_0009C1F6: ;
    MEM32(ebx + 0x10) = eax;

loc_0009C1F9: ;
    esi = MEM32(ebx + 0x10);
    PUSH32(esp, 0x0009C201u); RECOMP_ABI_CALL_POP(0x000BD1C0u, sub_000BD1C0, 0u); /* call 0x000BD1C0 */

loc_0009C201: ;
    esi = MEM32(ebx + 0x14);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009C233; /* je: equal / zero */

loc_0009C208: ;
    eax = esi;
    PUSH32(esp, 0x0009C20Fu); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_0009C20F: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009C22B; /* je: equal / zero */

loc_0009C214: ;
    ecx = MEM32(ebp + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009C22B; /* jne: not equal / not zero */

loc_0009C21F: ;
    eax = MEM32(edi + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_0009C22B; /* je: equal / zero */

loc_0009C228: ;
    MEM32(ebx + 0x14) = eax;

loc_0009C22B: ;
    esi = MEM32(ebx + 0x14);
    PUSH32(esp, 0x0009C233u); RECOMP_ABI_CALL_POP(0x000BD1C0u, sub_000BD1C0, 0u); /* call 0x000BD1C0 */

loc_0009C233: ;
    esi = MEM32(ebx + 0xC);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009C25D; /* je: equal / zero */

loc_0009C23A: ;
    eax = esi;
    PUSH32(esp, 0x0009C241u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_0009C241: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009C25D; /* je: equal / zero */

loc_0009C246: ;
    ecx = MEM32(ebp + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009C25D; /* jne: not equal / not zero */

loc_0009C251: ;
    eax = MEM32(edi + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_0009C25D; /* je: equal / zero */

loc_0009C25A: ;
    MEM32(ebx + 0xC) = eax;

loc_0009C25D: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    esp += 4; return; /* ret */

}

/**
 * sub_0009C270
 * Original: 0x0009C270 - 0x0009C27D (13 bytes, 6 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009C270(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009C270: ;
    ecx = MEM32(eax);
    SET_LO8(edx, MEM8(ecx));
    ecx = MEM32(esp + 4);
    MEM8(ecx) = LO8(edx);
    MEM32(eax) = MEM32(eax) + 1;
    _fa = (uint32_t)(MEM32(eax)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    esp += 4; return; /* ret */

}

/**
 * sub_0009C280
 * Original: 0x0009C280 - 0x0009C2A2 (34 bytes, 16 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009C280(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009C280: ;
    PUSH32(esp, esi);
    esi = eax;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009C2A0; /* je: equal / zero */

loc_0009C289: ;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0009C290u); RECOMP_ABI_CALL_POP(0x00058980u, sub_00058980, 0u); /* call 0x00058980 */

loc_0009C290: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009C299; /* je: equal / zero */

loc_0009C297: ;
    MEM32(esi) = eax;

loc_0009C299: ;
    esi = MEM32(esi);
    PUSH32(esp, 0x0009C2A0u); RECOMP_ABI_CALL_POP(0x000BD1C0u, sub_000BD1C0, 0u); /* call 0x000BD1C0 */

loc_0009C2A0: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_0009C2B0
 * Original: 0x0009C2B0 - 0x0009C2C7 (23 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009C2B0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009C2B0: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009C2C6; /* je: equal / zero */

loc_0009C2B6: ;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0009C2BDu); RECOMP_ABI_CALL_POP(0x00058980u, sub_00058980, 0u); /* call 0x00058980 */

loc_0009C2BD: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009C2C6; /* je: equal / zero */

loc_0009C2C4: ;
    MEM32(esi) = eax;

loc_0009C2C6: ;
    esp += 4; return; /* ret */

}

/**
 * sub_0009C2D0
 * Original: 0x0009C2D0 - 0x0009C2D5 (5 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009C2D0(void)
{

loc_0009C2D0: ;
    MEM16(eax + 2) = LO16(ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_0009C2E0
 * Original: 0x0009C2E0 - 0x0009C3A2 (194 bytes, 57 insns)
 * Category: game_render
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009C2E0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009C2E0: ;
    PUSH32(esp, esi);
    esi = eax;
    eax = MEM32(0x22DDC4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009C3A0; /* je: equal / zero */

loc_0009C2F0: ;
    PUSH32(esp, ebx);
    PUSH32(esp, edi);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x0009C2FBu); RECOMP_ABI_CALL_POP(0x00084A80u, sub_00084A80, 0u); /* call 0x00084A80 */

loc_0009C2FB: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ebx = 1;
    PUSH32(esp, 0x0009C307u); RECOMP_ABI_CALL_POP(0x00084A80u, sub_00084A80, 0u); /* call 0x00084A80 */

loc_0009C307: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ebx = 2;
    PUSH32(esp, 0x0009C313u); RECOMP_ABI_CALL_POP(0x00084A80u, sub_00084A80, 0u); /* call 0x00084A80 */

loc_0009C313: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ebx = 3;
    PUSH32(esp, 0x0009C31Fu); RECOMP_ABI_CALL_POP(0x00084A80u, sub_00084A80, 0u); /* call 0x00084A80 */

loc_0009C31F: ;
    PUSH32(esp, 0x0009C324u); RECOMP_ABI_CALL_POP(0x0008B420u, sub_0008B420, 0u); /* call 0x0008B420 */

loc_0009C324: ;
    edi = MEM32(0x1D8618);
    eax = MEM32(edi + 0x938);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(1) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 1 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009C351; /* jne: not equal / not zero */

loc_0009C335: ;
    eax = edi;
    PUSH32(esp, 0x0009C33Cu); RECOMP_ABI_CALL_POP(0x001B97D0u, sub_001B97D0, 0u); /* call 0x001B97D0 */

loc_0009C33C: ;
    ecx = 0x928;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(0x1D8618) = 0;
    { uint32_t _i; int32_t _st = RECOMP_DF_STEP(4); for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*_st) = eax; edi += ecx * _st; }
    ecx = 0; /* rep stosd */
    goto loc_0009C358;

loc_0009C351: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM32(edi + 0x938) = eax;

loc_0009C358: ;
    MEM32(0x22DDC4) = 0;
    eax = MEM32(esi + 0x2A8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    POP32(esp, edi);
    POP32(esp, ebx);
    if (CMP_EQ(_fa, _fb)) goto loc_0009C374; /* je: equal / zero */

loc_0009C36E: ;
    PUSH32(esp, eax);
    PUSH32(esp, 0x0009C374u); RECOMP_ABI_CALL_POP(0x001B6D70u, sub_001B6D70, 4u); /* call 0x001B6D70 */

loc_0009C374: ;
    eax = MEM32(esi + 0x2A4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009C384; /* je: equal / zero */

loc_0009C37E: ;
    PUSH32(esp, eax);
    PUSH32(esp, 0x0009C384u); RECOMP_ABI_CALL_POP(0x001B6D70u, sub_001B6D70, 4u); /* call 0x001B6D70 */

loc_0009C384: ;
    PUSH32(esp, esi);
    PUSH32(esp, 0x0009C38Au); RECOMP_ABI_CALL_POP(0x0009C810u, sub_0009C810, 4u); /* call 0x0009C810 */

loc_0009C38A: ;
    eax = MEM32(esi + 0x2BC);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009C39A; /* je: equal / zero */

loc_0009C394: ;
    PUSH32(esp, eax);
    PUSH32(esp, 0x0009C39Au); RECOMP_ABI_CALL_POP(0x001B6D70u, sub_001B6D70, 4u); /* call 0x001B6D70 */

loc_0009C39A: ;
    PUSH32(esp, esi);
    PUSH32(esp, 0x0009C3A0u); RECOMP_ABI_CALL_POP(0x0009CFC0u, sub_0009CFC0, 4u); /* call 0x0009CFC0 */

loc_0009C3A0: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_0009C3B0
 * Original: 0x0009C3B0 - 0x0009C3B6 (6 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009C3B0(void)
{

loc_0009C3B0: ;
    eax = MEM32(0x22DCBC);
    esp += 4; return; /* ret */

}

/**
 * sub_0009C3C0
 * Original: 0x0009C3C0 - 0x0009C412 (82 bytes, 22 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009C3C0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009C3C0: ;
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x18;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = 3;
    MEM32(esp + 0xC) = eax;
    MEM32(esp + 0x14) = eax;
    MEM32(esp) = 0x1E;
    MEM32(esp + 4) = 7;
    MEM32(esp + 8) = 6;
    MEM32(esp + 0x10) = 5;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(ecx, 0x80);

loc_0009C3F3: ;
    RECOMP_BACKEDGE();
    edx = MEM32(esp + eax * 4);
    _fa = (uint32_t)(MEM8(edx + 0x1CA898)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edx + 0x1CA898), LO8(ecx) (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0009C40B; /* jne: not equal / not zero */

loc_0009C3FE: ;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(6) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 6 (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_0009C3F3; /* jb: below (unsigned <) */

loc_0009C404: ;
    eax = eax | 0xFFFFFFFFu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x18;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_0009C40B: ;
    eax = MEM32(esp + eax * 4);
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x18;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_0009C420
 * Original: 0x0009C420 - 0x0009C4AB (139 bytes, 38 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009C420(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009C420: ;
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x1C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = 0x2C;
    MEM32(esp + 4) = eax;
    MEM32(esp + 8) = eax;
    eax = MEM32(esp + 0x20);
    eax = MEM32(eax + 0x10);
    eax = eax >> 2;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = eax & 1;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    eax = eax << 2;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(7) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 7 (32-bit) */
    PUSH32(esp, esi);
    MEM32(esp + 4) = 0x30;
    MEM32(esp + 0x10) = 0x2D;
    MEM32(esp + 0x14) = 0x2E;
    MEM32(esp + 0x18) = 0x2A;
    MEM32(esp + 0x1C) = 0x2B;
    if (CMP_AE(_fa, _fb)) goto loc_0009C496; /* jae: above or equal (unsigned >=) */

loc_0009C46E: ;
    ecx = MEM32(0x22DC98);
    SET_LO8(ecx, MEM8(ecx + 0x1CA898));
    SET_LO8(ecx, LO8(ecx) & 0x80);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    SET_LO8(edx, 0x40);
    /* nop */

loc_0009C480: ;
    RECOMP_BACKEDGE();
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009C490; /* je: equal / zero */

loc_0009C484: ;
    esi = MEM32(esp + eax * 4 + 4);
    _fa = (uint32_t)(MEM8(esi + 0x1CA898)) & 0xFFu; _fb = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(esi + 0x1CA898), LO8(edx) (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0009C4A0; /* jne: not equal / not zero */

loc_0009C490: ;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(7) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 7 (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_0009C480; /* jb: below (unsigned <) */

loc_0009C496: ;
    POP32(esp, esi);
    eax = eax | 0xFFFFFFFFu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x1C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

loc_0009C4A0: ;
    eax = MEM32(esp + eax * 4 + 4);
    POP32(esp, esi);
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x1C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0009C4B0
 * Original: 0x0009C4B0 - 0x0009C546 (150 bytes, 51 insns)
 * Category: game_render
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009C4B0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0009C4B0: ;
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    PUSH32(esp, 0x0009C4BCu); RECOMP_ABI_CALL_POP(0x001C7DF0u, sub_001C7DF0, 0u); /* call 0x001C7DF0 */

loc_0009C4BC: ;
    ebp = eax;
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, 0 (32-bit) */
    esi = 0x400;
    edi = 0x300;
    if (CMP_BE(_fa, _fb)) goto loc_0009C514; /* jbe: below or equal (unsigned <=) */

loc_0009C4CE: ;
    edi = edi;

loc_0009C4D0: ;
    RECOMP_BACKEDGE();
    eax = esp + 0x10;
    PUSH32(esp, eax);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x0009C4DBu); RECOMP_ABI_CALL_POP(0x001C7EB0u, sub_001C7EB0, 8u); /* call 0x001C7EB0 */

loc_0009C4DB: ;
    ecx = MEM32(esp + 0x10);
    edx = ZX16(LO16(esi));
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edx (32-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_0009C50F; /* jae: above or equal (unsigned >=) */

loc_0009C4E6: ;
    eax = MEM32(esp + 0x14);
    edx = ZX16(LO16(edi));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edx (32-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_0009C50F; /* jae: above or equal (unsigned >=) */

loc_0009C4F1: ;
    edx = MEM32(esp + 0x20);
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(MEM32(0x22DC98)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, MEM32(0x22DC98) (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009C50F; /* jne: not equal / not zero */

loc_0009C4FD: ;
    edx = MEM32(esp + 0x28);
    edx = ZX8(MEM8(edx + 0x15));
    _fa = (uint32_t)(MEM32(esp + 0x18)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(esp + 0x18), edx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009C50F; /* jne: not equal / not zero */

loc_0009C50B: ;
    esi = ecx;
    edi = eax;

loc_0009C50F: ;
    ebx++;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, ebp (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_0009C4D0; /* jb: below (unsigned <) */

loc_0009C514: ;
    edx = MEM32(esp + 0x28);
    eax = ZX16(LO16(esi));
    ecx = ZX16(LO16(edi));
    POP32(esp, edi);
    MEM32(0x22DC90) = eax;
    MEM32(0x22DC94) = ecx;
    eax = ZX8(MEM8(edx + 0x15));
    POP32(esp, esi);
    POP32(esp, ebp);
    MEM32(0x22DCBC) = eax;
    MEM32(0x22DCC0) = 1;
    POP32(esp, ebx);
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x14;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0009C550
 * Original: 0x0009C550 - 0x0009C5CB (123 bytes, 45 insns)
 * Category: game_render
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009C550(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009C550: ;
    ecx = MEM32(eax + 0x10);
    ecx = ecx >> 3;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    ecx = MEM32(0x22DC90);
    if (TEST_Z(_fa, _fb)) goto loc_0009C563; /* je: equal / zero */

loc_0009C561: ;
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + ecx;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_0009C563: ;
    edx = MEM32(0x22DC98);
    eax = MEM32(0x22DC94);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    PUSH32(esp, edx);
    PUSH32(esp, 1);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x0009C57Au); RECOMP_ABI_CALL_POP(0x001C1CC0u, sub_001C1CC0, 16u); /* call 0x001C1CC0 */

loc_0009C57A: ;
    edi = eax;
    eax = MEM32(0x1D8618);
    ecx = MEM32(eax + 0x1A08);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009C58F; /* jne: not equal / not zero */

loc_0009C58B: ;
    esi = 0; /* xor self */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    goto loc_0009C5B5;

loc_0009C58F: ;
    eax = MEM32(ecx);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFF) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test eax, 0xFFFF (32-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0009C5B1; /* jne: not equal / not zero */

loc_0009C598: ;
    eax = eax & 0x70000;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x50000) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x50000 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009C5B1; /* jne: not equal / not zero */

loc_0009C5A4: ;
    eax = MEM32(ecx + 0x14);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009C5B1; /* je: equal / zero */

loc_0009C5AB: ;
    PUSH32(esp, eax);
    PUSH32(esp, 0x0009C5B1u); RECOMP_ABI_CALL_POP(0x001B6D30u, sub_001B6D30, 4u); /* call 0x001B6D30 */

loc_0009C5B1: ;
    MEM32(ecx) = MEM32(ecx) + 1;
    _fa = (uint32_t)(MEM32(ecx)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    esi = ecx;

loc_0009C5B5: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    PUSH32(esp, 0x0009C5BCu); RECOMP_ICALL_SAFE(0x001B32E0u, _icall_esp); /* manual call 0x001B32E0 */
    }

loc_0009C5BC: ;
    PUSH32(esp, esi);
    PUSH32(esp, 0x0009C5C2u); RECOMP_ABI_CALL_POP(0x001B6D70u, sub_001B6D70, 4u); /* call 0x001B6D70 */

loc_0009C5C2: ;
    PUSH32(esp, edi);
    PUSH32(esp, 0x0009C5C8u); RECOMP_ABI_CALL_POP(0x001B6D70u, sub_001B6D70, 4u); /* call 0x001B6D70 */

loc_0009C5C8: ;
    POP32(esp, edi);
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_0009C5D0
 * Original: 0x0009C5D0 - 0x0009C654 (132 bytes, 46 insns)
 * Category: game_render
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009C5D0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009C5D0: ;
    eax = MEM32(0x22DCB0);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009C651; /* jne: not equal / not zero */

loc_0009C5D9: ;
    eax = MEM32(esp + 4);
    ecx = MEM32(eax + 0x10);
    ecx = ecx >> 3;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    ecx = MEM32(0x22DC90);
    if (TEST_Z(_fa, _fb)) goto loc_0009C5F0; /* je: equal / zero */

loc_0009C5EE: ;
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + ecx;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_0009C5F0: ;
    edx = MEM32(0x22DCB4);
    eax = MEM32(0x22DC94);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    PUSH32(esp, edx);
    PUSH32(esp, 2);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x0009C607u); RECOMP_ABI_CALL_POP(0x001C1CC0u, sub_001C1CC0, 16u); /* call 0x001C1CC0 */

loc_0009C607: ;
    edi = eax;
    eax = MEM32(0x1D8618);
    esi = MEM32(eax + 0x1A04);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009C63C; /* je: equal / zero */

loc_0009C618: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFF) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test eax, 0xFFFF (32-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0009C63A; /* jne: not equal / not zero */

loc_0009C621: ;
    eax = eax & 0x70000;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x50000) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x50000 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009C63A; /* jne: not equal / not zero */

loc_0009C62D: ;
    eax = MEM32(esi + 0x14);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009C63A; /* je: equal / zero */

loc_0009C634: ;
    PUSH32(esp, eax);
    PUSH32(esp, 0x0009C63Au); RECOMP_ABI_CALL_POP(0x001B6D30u, sub_001B6D30, 4u); /* call 0x001B6D30 */

loc_0009C63A: ;
    MEM32(esi) = MEM32(esi) + 1;
    _fa = (uint32_t)(MEM32(esi)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */

loc_0009C63C: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edi);
    PUSH32(esp, esi);
    PUSH32(esp, 0x0009C643u); RECOMP_ICALL_SAFE(0x001B32E0u, _icall_esp); /* manual call 0x001B32E0 */
    }

loc_0009C643: ;
    PUSH32(esp, esi);
    PUSH32(esp, 0x0009C649u); RECOMP_ABI_CALL_POP(0x001B6D70u, sub_001B6D70, 4u); /* call 0x001B6D70 */

loc_0009C649: ;
    PUSH32(esp, edi);
    PUSH32(esp, 0x0009C64Fu); RECOMP_ABI_CALL_POP(0x001B6D70u, sub_001B6D70, 4u); /* call 0x001B6D70 */

loc_0009C64F: ;
    POP32(esp, edi);
    POP32(esp, esi);

loc_0009C651: ;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0009C660
 * Original: 0x0009C660 - 0x0009C6D9 (121 bytes, 37 insns)
 * Category: game_render
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009C660(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0009C660: ;
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x1C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x28);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    MEM16(ebp + 0x2AC) = 0x80;
    MEM16(ebp + 0x2AE) = 0x40;
    eax = MEM32(0x22DC98);
    PUSH32(esp, eax);
    PUSH32(esp, 1);
    PUSH32(esp, 0x40);
    PUSH32(esp, 0x80);
    PUSH32(esp, 0x0009C691u); RECOMP_ABI_CALL_POP(0x001C1CC0u, sub_001C1CC0, 16u); /* call 0x001C1CC0 */

loc_0009C691: ;
    esi = esp + 0x10;
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edi = eax;
    MEM32(ebp + 0x2A4) = eax;
    PUSH32(esp, 0x0009C6A4u); RECOMP_ABI_CALL_POP(0x001BA750u, sub_001BA750, 0u); /* call 0x001BA750 */

loc_0009C6A4: ;
    PUSH32(esp, ebp);
    PUSH32(esp, 0x0009C6AAu); RECOMP_ABI_CALL_POP(0x0009C420u, sub_0009C420, 4u); /* call 0x0009C420 */

loc_0009C6AA: ;
    ecx = ZX16(MEM16(ebp + 0x2AE));
    edx = ZX16(MEM16(ebp + 0x2AC));
    PUSH32(esp, eax);
    PUSH32(esp, 2);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    PUSH32(esp, 0x0009C6C2u); RECOMP_ABI_CALL_POP(0x001C1CC0u, sub_001C1CC0, 16u); /* call 0x001C1CC0 */

loc_0009C6C2: ;
    edi = eax;
    MEM32(ebp + 0x2A8) = eax;
    PUSH32(esp, 0x0009C6CFu); RECOMP_ABI_CALL_POP(0x001BA750u, sub_001BA750, 0u); /* call 0x001BA750 */

loc_0009C6CF: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x1C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0009C6E0
 * Original: 0x0009C6E0 - 0x0009C80E (302 bytes, 98 insns)
 * Category: game_render
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009C6E0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0009C6E0: ;
    _fb = (uint32_t)(0x20) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x20;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x2C);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    eax = esp + 0x10;
    PUSH32(esp, eax);
    ecx = esp + 0x38;
    PUSH32(esp, ecx);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, 7);
    PUSH32(esp, 1);
    edx = 0x200;
    PUSH32(esp, 1);
    eax = edx;
    PUSH32(esp, 0x0009C70Du); RECOMP_ABI_CALL_POP(0x001BAC10u, sub_001BAC10, 32u); /* call 0x001BAC10 */

loc_0009C70D: ;
    PUSH32(esp, 0x64800000);
    PUSH32(esp, 0x14);
    edi = eax;
    PUSH32(esp, 0x0009C71Bu); RECOMP_ABI_CALL_POP(0x0012AA37u, sub_0012AA37, 8u); /* call 0x0012AA37 */

loc_0009C71B: ;
    esi = eax;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009C762; /* je: equal / zero */

loc_0009C721: ;
    PUSH32(esp, 0xB7800000u);
    PUSH32(esp, edi);
    PUSH32(esp, 0x0009C72Cu); RECOMP_ABI_CALL_POP(0x0012AA37u, sub_0012AA37, 8u); /* call 0x0012AA37 */

loc_0009C72C: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009C73F; /* jne: not equal / not zero */

loc_0009C730: ;
    PUSH32(esp, 0x24800000);
    PUSH32(esp, esi);
    PUSH32(esp, 0x0009C73Bu); RECOMP_ABI_CALL_POP(0x0012AAD7u, sub_0012AAD7, 8u); /* call 0x0012AAD7 */

loc_0009C73B: ;
    esi = 0; /* xor self */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    goto loc_0009C762;

loc_0009C73F: ;
    edx = MEM32(esp + 0x34);
    eax = eax & 0xFFFFFFF;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    MEM32(esi + 4) = eax;
    eax = MEM32(esp + 0x10);
    MEM32(esi) = 0x1040001;
    MEM32(esi + 0xC) = edx;
    MEM32(esi + 0x10) = eax;
    MEM32(esi + 8) = 0;

loc_0009C762: ;
    MEM32(ebp + 0x2B0) = esi;
    edi = MEM32(ebp + 0x2B0);
    esi = esp + 0x14;
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x0009C779u); RECOMP_ABI_CALL_POP(0x001BA750u, sub_001BA750, 0u); /* call 0x001BA750 */

loc_0009C779: ;
    ecx = esp + 0x10;
    PUSH32(esp, ecx);
    edx = esp + 0x38;
    PUSH32(esp, edx);
    PUSH32(esp, ebx);
    PUSH32(esp, ebx);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x2E);
    PUSH32(esp, 1);
    edx = 0x200;
    PUSH32(esp, 1);
    eax = edx;
    PUSH32(esp, 0x0009C798u); RECOMP_ABI_CALL_POP(0x001BAC10u, sub_001BAC10, 32u); /* call 0x001BAC10 */

loc_0009C798: ;
    PUSH32(esp, 0x64800000);
    PUSH32(esp, 0x14);
    edi = eax;
    PUSH32(esp, 0x0009C7A6u); RECOMP_ABI_CALL_POP(0x0012AA37u, sub_0012AA37, 8u); /* call 0x0012AA37 */

loc_0009C7A6: ;
    esi = eax;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009C7C6; /* je: equal / zero */

loc_0009C7AC: ;
    PUSH32(esp, 0xB7800000u);
    PUSH32(esp, edi);
    PUSH32(esp, 0x0009C7B7u); RECOMP_ABI_CALL_POP(0x0012AA37u, sub_0012AA37, 8u); /* call 0x0012AA37 */

loc_0009C7B7: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009C7CA; /* jne: not equal / not zero */

loc_0009C7BB: ;
    PUSH32(esp, 0x24800000);
    PUSH32(esp, esi);
    PUSH32(esp, 0x0009C7C6u); RECOMP_ABI_CALL_POP(0x0012AAD7u, sub_0012AAD7, 8u); /* call 0x0012AAD7 */

loc_0009C7C6: ;
    esi = 0; /* xor self */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    goto loc_0009C7ED;

loc_0009C7CA: ;
    ecx = MEM32(esp + 0x10);
    eax = eax & 0xFFFFFFF;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    MEM32(esi + 4) = eax;
    eax = MEM32(esp + 0x34);
    MEM32(esi) = 0x1040001;
    MEM32(esi + 0xC) = eax;
    MEM32(esi + 0x10) = ecx;
    MEM32(esi + 8) = 0;

loc_0009C7ED: ;
    MEM32(ebp + 0x2B4) = esi;
    edi = MEM32(ebp + 0x2B4);
    esi = esp + 0x14;
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x0009C804u); RECOMP_ABI_CALL_POP(0x001BA750u, sub_001BA750, 0u); /* call 0x001BA750 */

loc_0009C804: ;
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
 * sub_0009C810
 * Original: 0x0009C810 - 0x0009C869 (89 bytes, 28 insns)
 * Category: game_render
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009C810(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0009C810: ;
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x1C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x24);
    PUSH32(esp, edi);
    edi = MEM32(ebp + 0x2B0);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009C861; /* je: equal / zero */

loc_0009C823: ;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = esp + 0x10;
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x0009C830u); RECOMP_ABI_CALL_POP(0x001BA750u, sub_001BA750, 0u); /* call 0x001BA750 */

loc_0009C830: ;
    eax = MEM32(ebp + 0x2B0);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0009C83Cu); RECOMP_ABI_CALL_POP(0x001B6D70u, sub_001B6D70, 4u); /* call 0x001B6D70 */

loc_0009C83C: ;
    edi = MEM32(ebp + 0x2B4);
    MEM32(ebp + 0x2B0) = ebx;
    PUSH32(esp, 0x0009C84Du); RECOMP_ABI_CALL_POP(0x001BA750u, sub_001BA750, 0u); /* call 0x001BA750 */

loc_0009C84D: ;
    ecx = MEM32(ebp + 0x2B4);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x0009C859u); RECOMP_ABI_CALL_POP(0x001B6D70u, sub_001B6D70, 4u); /* call 0x001B6D70 */

loc_0009C859: ;
    POP32(esp, esi);
    MEM32(ebp + 0x2B4) = ebx;
    POP32(esp, ebx);

loc_0009C861: ;
    POP32(esp, edi);
    POP32(esp, ebp);
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x1C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0009C870
 * Original: 0x0009C870 - 0x0009C8D4 (100 bytes, 31 insns)
 * Category: game_render
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009C870(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0009C870: ;
    PUSH32(esp, esi);
    esi = MEM32(0x241454);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009C8CE; /* je: equal / zero */

loc_0009C87B: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ecx = esi;
    MEM32(ecx) = eax;
    MEM32(ecx + 4) = eax;
    MEM32(ecx + 8) = eax;
    MEM32(ecx + 0xC) = eax;
    MEM32(ecx + 0x10) = eax;
    MEM32(ecx + 0x14) = eax;
    edx = esi + 0x10;
    PUSH32(esp, edx);
    eax = esi + 0xC;
    PUSH32(esp, eax);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, 0x1E);
    PUSH32(esp, 1);
    PUSH32(esp, 1);
    PUSH32(esp, 0x200);
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    ecx = 0x200;
    PUSH32(esp, 0x0009C8B3u); RECOMP_ABI_CALL_POP(0x001D9ABEu, sub_001D9ABE, 32u); /* call 0x001D9ABE */

loc_0009C8B3: ;
    MEM32(esi) = 0x50001;
    MEM32(esi + 8) = 0;
    MEM32(esi + 4) = 0;
    MEM32(esi + 0x14) = 0;

loc_0009C8CE: ;
    POP32(esp, esi);
    g_seh_ebp = ebp; sub_0009C6E0(); return; /* tail jmp 0x0009C6E0 */

}

/**
 * sub_0009C8E0
 * Original: 0x0009C8E0 - 0x0009CAC3 (483 bytes, 149 insns)
 * Category: game_render
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009C8E0(void)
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

loc_0009C8E0: ;
    _fb = (uint32_t)(0xEC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0xEC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    ecx = 0x35;
    esi = 0x2263D0;
    edi = esp + 0x24;
    ebx = eax;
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
    _fa = (uint32_t)(MEM32(esp + 0xB4)) & 0xFFFFFFFFu; _fb = (uint32_t)(0x600000) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test MEM32(esp + 0xB4), 0x600000 (32-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0009CAB9; /* je: equal / zero */

loc_0009C90C: ;
    _fa = (uint32_t)(MEM32(esp + 0xB8)) & 0xFFFFFFFFu; _fb = (uint32_t)(3) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(esp + 0xB8), 3 (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_0009CAB9; /* jb: below (unsigned <) */

loc_0009C91A: ;
    eax = esp + 0x10;
    PUSH32(esp, eax);
    ecx = esp + 0x18;
    PUSH32(esp, ecx);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, 0x28);
    PUSH32(esp, 1);
    edx = 0x100;
    PUSH32(esp, 1);
    eax = edx;
    PUSH32(esp, 0x0009C93Cu); RECOMP_ABI_CALL_POP(0x001BAC10u, sub_001BAC10, 32u); /* call 0x001BAC10 */

loc_0009C93C: ;
    PUSH32(esp, 0x64800000);
    PUSH32(esp, 0x14);
    edi = eax;
    PUSH32(esp, 0x0009C94Au); RECOMP_ABI_CALL_POP(0x0012AA37u, sub_0012AA37, 8u); /* call 0x0012AA37 */

loc_0009C94A: ;
    esi = eax;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009C991; /* je: equal / zero */

loc_0009C950: ;
    PUSH32(esp, 0xB7800000u);
    PUSH32(esp, edi);
    PUSH32(esp, 0x0009C95Bu); RECOMP_ABI_CALL_POP(0x0012AA37u, sub_0012AA37, 8u); /* call 0x0012AA37 */

loc_0009C95B: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009C96E; /* jne: not equal / not zero */

loc_0009C95F: ;
    PUSH32(esp, 0x24800000);
    PUSH32(esp, esi);
    PUSH32(esp, 0x0009C96Au); RECOMP_ABI_CALL_POP(0x0012AAD7u, sub_0012AAD7, 8u); /* call 0x0012AAD7 */

loc_0009C96A: ;
    esi = 0; /* xor self */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    goto loc_0009C991;

loc_0009C96E: ;
    edx = MEM32(esp + 0x14);
    eax = eax & 0xFFFFFFF;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    MEM32(esi + 4) = eax;
    eax = MEM32(esp + 0x10);
    MEM32(esi) = 0x1040001;
    MEM32(esi + 0xC) = edx;
    MEM32(esi + 0x10) = eax;
    MEM32(esi + 8) = 0;

loc_0009C991: ;
    PUSH32(esp, ebp);
    ecx = esi;
    MEM32(ebx + 0x2BC) = esi;
    PUSH32(esp, 0x0009C99Fu); RECOMP_ABI_CALL_POP(0x001B7A20u, sub_001B7A20, 0u); /* call 0x001B7A20 */

loc_0009C99F: ;
    ecx = esp + 0x1C;
    PUSH32(esp, ecx);
    edx = esp + 0x18;
    PUSH32(esp, edx);
    eax = esp + 0x2C;
    PUSH32(esp, eax);
    ecx = esp + 0x2C;
    PUSH32(esp, ecx);
    edx = esp + 0x28;
    PUSH32(esp, edx);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, esi);
    PUSH32(esp, 0x0009C9C2u); RECOMP_ABI_CALL_POP(0x001BA850u, sub_001BA850, 32u); /* call 0x001BA850 */

loc_0009C9C2: ;
    ebp = MEM32(esp + 0x18);
    MEM32(esp + 0x14) = 0;
    edi = edi;

loc_0009C9D0: ;
    RECOMP_BACKEDGE();
    fp_push((double)SMEM32(esp + 0x14)); /* fild */
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esi = ebp;
    MEM32(esp + 0x18) = edi;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E294)); /* fmul dword ptr [0x20e294] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x20DF84)); /* fsub dword ptr [0x20df84] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */

loc_0009C9F0: ;
    RECOMP_BACKEDGE();
    fp_push((double)SMEM32(esp + 0x18)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E294)); /* fmul dword ptr [0x20e294] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x20DF84)); /* fsub dword ptr [0x20df84] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x1C)); /* fadd dword ptr [esp + 0x1c] */
    fp_top() = RECOMP_FP_PC(sqrt(fp_top())); /* fsqrt */
    fp_push(MEMF(0x20E290)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = cos(fp_top()); g_fp_cc &= (uint16_t)~0x0400u; /* fcos */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E28C)); /* fmul dword ptr [0x20e28c] */
    fp_push(1.44269504088896340736); /* fldl2e */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = recomp_frndint(fp_top(), g_fp_control_word); /* frndint */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    fp_top() = exp2(fp_top()) - 1.0; /* f2xm1 */
    fp_push(1.0); /* fld1 */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = ldexp(fp_top(), (int)fp_st1()); /* fscale */
    fp_st1() = fp_top(); fp_pop(); /* fstp st(1) */
    g_fp_stack[(g_fp_top + 2) & 7] = fp_top(); fp_pop(); /* fstp st(2) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E288)); /* fmul dword ptr [0x20e288] */
    PUSH32(esp, 0x0009CA43u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_0009CA43: ;
    fp_push(MEMF(0x20E284)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEM8(esp + 0x13) = LO8(eax);
    fp_top() = RECOMP_FP_PC(fp_top() - g_fp_stack[(g_fp_top + 2) & 7]); /* fsub st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E280)); /* fmul dword ptr [0x20e280] */
    fp_top() = cos(fp_top()); g_fp_cc &= (uint16_t)~0x0400u; /* fcos */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E0BC)); /* fmul dword ptr [0x20e0bc] */
    PUSH32(esp, 0x0009CA64u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_0009CA64: ;
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    SET_LO8(ebx, LO8(eax));
    SET_LO8(eax, MEM8(esp + 0x13));
    _fb = (uint32_t)(LO8(eax)) & 0xFFu; _fbs = (int32_t)(int8_t)(_fb); /* sub source, before the write */
    SET_LO8(ebx, LO8(ebx) - LO8(eax));
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* sub result */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E27C)); /* fmul dword ptr [0x20e27c] */
    fp_top() = cos(fp_top()); g_fp_cc &= (uint16_t)~0x0400u; /* fcos */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E278)); /* fmul dword ptr [0x20e278] */
    PUSH32(esp, 0x0009CA83u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_0009CA83: ;
    _fb = (uint32_t)(LO8(eax)) & 0xFFu; _fbs = (int32_t)(int8_t)(_fb); /* sub source, before the write */
    SET_LO8(ebx, LO8(ebx) - LO8(eax));
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* sub result */
    MEM8(esi) = LO8(ebx);
    esi++;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM8(esi) = LO8(ebx);
    esi++;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    edi++;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0x100) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0x100 (32-bit) */
    MEM32(esp + 0x18) = edi;
    if (CMP_L(_fas, _fbs)) goto loc_0009C9F0; /* jl: less (signed <) */

loc_0009CA9C: ;
    esi = MEM32(esp + 0x20);
    fp_pop(); /* fstp st(0) */
    eax = MEM32(esp + 0x14);
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebp = ebp + esi;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x100) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x100 (32-bit) */
    MEM32(esp + 0x14) = eax;
    if (CMP_L(_fas, _fbs)) goto loc_0009C9D0; /* jl: less (signed <) */

loc_0009CAB8: ;
    POP32(esp, ebp);

loc_0009CAB9: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    _fb = (uint32_t)(0xEC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xEC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_0009CAD0
 * Original: 0x0009CAD0 - 0x0009CAE1 (17 bytes, 6 insns)
 * Category: game_render
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009CAD0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009CAD0: ;
    eax = MEM32(eax + 0x2BC);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009CAE0; /* je: equal / zero */

loc_0009CADA: ;
    PUSH32(esp, eax);
    PUSH32(esp, 0x0009CAE0u); RECOMP_ABI_CALL_POP(0x001B6D70u, sub_001B6D70, 4u); /* call 0x001B6D70 */

loc_0009CAE0: ;
    esp += 4; return; /* ret */

}

/**
 * sub_0009CAF0
 * Original: 0x0009CAF0 - 0x0009CCD6 (486 bytes, 150 insns)
 * Category: game_render
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009CAF0(void)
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

loc_0009CAF0: ;
    _fb = (uint32_t)(0xEC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0xEC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    ecx = 0x35;
    esi = 0x2263D0;
    edi = esp + 0x24;
    ebx = eax;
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
    _fa = (uint32_t)(MEM32(esp + 0xB4)) & 0xFFFFFFFFu; _fb = (uint32_t)(0x600000) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test MEM32(esp + 0xB4), 0x600000 (32-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0009CCCC; /* je: equal / zero */

loc_0009CB1C: ;
    _fa = (uint32_t)(MEM32(esp + 0xB8)) & 0xFFFFFFFFu; _fb = (uint32_t)(3) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(esp + 0xB8), 3 (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_0009CCCC; /* jb: below (unsigned <) */

loc_0009CB2A: ;
    eax = esp + 0x10;
    PUSH32(esp, eax);
    ecx = esp + 0x18;
    PUSH32(esp, ecx);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, 0x28);
    PUSH32(esp, 1);
    edx = 0x100;
    PUSH32(esp, 1);
    eax = edx;
    PUSH32(esp, 0x0009CB4Cu); RECOMP_ABI_CALL_POP(0x001BAC10u, sub_001BAC10, 32u); /* call 0x001BAC10 */

loc_0009CB4C: ;
    PUSH32(esp, 0x64800000);
    PUSH32(esp, 0x14);
    edi = eax;
    PUSH32(esp, 0x0009CB5Au); RECOMP_ABI_CALL_POP(0x0012AA37u, sub_0012AA37, 8u); /* call 0x0012AA37 */

loc_0009CB5A: ;
    esi = eax;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009CBA1; /* je: equal / zero */

loc_0009CB60: ;
    PUSH32(esp, 0xB7800000u);
    PUSH32(esp, edi);
    PUSH32(esp, 0x0009CB6Bu); RECOMP_ABI_CALL_POP(0x0012AA37u, sub_0012AA37, 8u); /* call 0x0012AA37 */

loc_0009CB6B: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009CB7E; /* jne: not equal / not zero */

loc_0009CB6F: ;
    PUSH32(esp, 0x24800000);
    PUSH32(esp, esi);
    PUSH32(esp, 0x0009CB7Au); RECOMP_ABI_CALL_POP(0x0012AAD7u, sub_0012AAD7, 8u); /* call 0x0012AAD7 */

loc_0009CB7A: ;
    esi = 0; /* xor self */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    goto loc_0009CBA1;

loc_0009CB7E: ;
    edx = MEM32(esp + 0x14);
    eax = eax & 0xFFFFFFF;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    MEM32(esi + 4) = eax;
    eax = MEM32(esp + 0x10);
    MEM32(esi) = 0x1040001;
    MEM32(esi + 0xC) = edx;
    MEM32(esi + 0x10) = eax;
    MEM32(esi + 8) = 0;

loc_0009CBA1: ;
    PUSH32(esp, ebp);
    ecx = esi;
    MEM32(ebx + 0xBCC) = esi;
    PUSH32(esp, 0x0009CBAFu); RECOMP_ABI_CALL_POP(0x001B7A20u, sub_001B7A20, 0u); /* call 0x001B7A20 */

loc_0009CBAF: ;
    ecx = esp + 0x1C;
    PUSH32(esp, ecx);
    edx = esp + 0x18;
    PUSH32(esp, edx);
    eax = esp + 0x2C;
    PUSH32(esp, eax);
    ecx = esp + 0x2C;
    PUSH32(esp, ecx);
    edx = esp + 0x28;
    PUSH32(esp, edx);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, esi);
    PUSH32(esp, 0x0009CBD2u); RECOMP_ABI_CALL_POP(0x001BA850u, sub_001BA850, 32u); /* call 0x001BA850 */

loc_0009CBD2: ;
    ebp = MEM32(esp + 0x18);
    MEM32(esp + 0x14) = 0;
    edi = edi;

loc_0009CBE0: ;
    RECOMP_BACKEDGE();
    fp_push((double)SMEM32(esp + 0x14)); /* fild */
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esi = ebp;
    MEM32(esp + 0x18) = edi;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E294)); /* fmul dword ptr [0x20e294] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x20DF84)); /* fsub dword ptr [0x20df84] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */

loc_0009CC00: ;
    RECOMP_BACKEDGE();
    fp_push((double)SMEM32(esp + 0x18)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E294)); /* fmul dword ptr [0x20e294] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x20DF84)); /* fsub dword ptr [0x20df84] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x1C)); /* fadd dword ptr [esp + 0x1c] */
    fp_top() = RECOMP_FP_PC(sqrt(fp_top())); /* fsqrt */
    fp_push(MEMF(0x20E290)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = cos(fp_top()); g_fp_cc &= (uint16_t)~0x0400u; /* fcos */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E28C)); /* fmul dword ptr [0x20e28c] */
    fp_push(1.44269504088896340736); /* fldl2e */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = recomp_frndint(fp_top(), g_fp_control_word); /* frndint */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    fp_top() = exp2(fp_top()) - 1.0; /* f2xm1 */
    fp_push(1.0); /* fld1 */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = ldexp(fp_top(), (int)fp_st1()); /* fscale */
    fp_st1() = fp_top(); fp_pop(); /* fstp st(1) */
    g_fp_stack[(g_fp_top + 2) & 7] = fp_top(); fp_pop(); /* fstp st(2) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E288)); /* fmul dword ptr [0x20e288] */
    PUSH32(esp, 0x0009CC53u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_0009CC53: ;
    fp_push(MEMF(0x20E284)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEM8(esp + 0x13) = LO8(eax);
    fp_top() = RECOMP_FP_PC(fp_top() - g_fp_stack[(g_fp_top + 2) & 7]); /* fsub st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E280)); /* fmul dword ptr [0x20e280] */
    fp_top() = cos(fp_top()); g_fp_cc &= (uint16_t)~0x0400u; /* fcos */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E0BC)); /* fmul dword ptr [0x20e0bc] */
    PUSH32(esp, 0x0009CC74u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_0009CC74: ;
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    SET_LO8(ebx, LO8(eax));
    SET_LO8(eax, MEM8(esp + 0x13));
    _fb = (uint32_t)(LO8(eax)) & 0xFFu; _fbs = (int32_t)(int8_t)(_fb); /* sub source, before the write */
    SET_LO8(ebx, LO8(ebx) - LO8(eax));
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* sub result */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E27C)); /* fmul dword ptr [0x20e27c] */
    fp_top() = cos(fp_top()); g_fp_cc &= (uint16_t)~0x0400u; /* fcos */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E278)); /* fmul dword ptr [0x20e278] */
    PUSH32(esp, 0x0009CC93u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_0009CC93: ;
    _fb = (uint32_t)(LO8(eax)) & 0xFFu; _fbs = (int32_t)(int8_t)(_fb); /* sub source, before the write */
    SET_LO8(ebx, LO8(ebx) - LO8(eax));
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* sub result */
    _fb = (uint32_t)(0x7F) & 0xFFu; _fbs = (int32_t)(int8_t)(_fb); /* add source, before the write */
    SET_LO8(ebx, LO8(ebx) + 0x7F);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* add result */
    MEM8(esi) = LO8(ebx);
    esi++;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM8(esi) = LO8(ebx);
    esi++;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    edi++;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0x100) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0x100 (32-bit) */
    MEM32(esp + 0x18) = edi;
    if (CMP_L(_fas, _fbs)) goto loc_0009CC00; /* jl: less (signed <) */

loc_0009CCAF: ;
    esi = MEM32(esp + 0x20);
    fp_pop(); /* fstp st(0) */
    eax = MEM32(esp + 0x14);
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebp = ebp + esi;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x100) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x100 (32-bit) */
    MEM32(esp + 0x14) = eax;
    if (CMP_L(_fas, _fbs)) goto loc_0009CBE0; /* jl: less (signed <) */

loc_0009CCCB: ;
    POP32(esp, ebp);

loc_0009CCCC: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    _fb = (uint32_t)(0xEC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xEC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_0009CCE0
 * Original: 0x0009CCE0 - 0x0009CCF1 (17 bytes, 6 insns)
 * Category: game_render
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009CCE0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009CCE0: ;
    eax = MEM32(eax + 0xBCC);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009CCF0; /* je: equal / zero */

loc_0009CCEA: ;
    PUSH32(esp, eax);
    PUSH32(esp, 0x0009CCF0u); RECOMP_ABI_CALL_POP(0x001B6D70u, sub_001B6D70, 4u); /* call 0x001B6D70 */

loc_0009CCF0: ;
    esp += 4; return; /* ret */

}

/**
 * sub_0009CD00
 * Original: 0x0009CD00 - 0x0009CD11 (17 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009CD00(void)
{

loc_0009CD00: ;
    PUSH32(esp, 0x1E0);
    PUSH32(esp, 0x280);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0009CD10u); RECOMP_ABI_CALL_POP(0x0009CD60u, sub_0009CD60, 12u); /* call 0x0009CD60 */

loc_0009CD10: ;
    esp += 4; return; /* ret */

}

/**
 * sub_0009CD20
 * Original: 0x0009CD20 - 0x0009CD54 (52 bytes, 16 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009CD20(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009CD20: ;
    eax = MEM32(0x22DC90);
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0 (16-bit) */
    ecx = MEM32(0x22DC94);
    if (CMP_NE(_fa, _fb)) goto loc_0009CD35; /* jne: not equal / not zero */

loc_0009CD30: ;
    eax = 1;

loc_0009CD35: ;
    _fa = (uint32_t)(LO16(ecx)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ecx), 0 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009CD3F; /* jne: not equal / not zero */

loc_0009CD3A: ;
    ecx = 1;

loc_0009CD3F: ;
    ecx = ZX16(LO16(ecx));
    edx = ZX16(LO16(eax));
    eax = MEM32(esp + 4);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0009CD51u); RECOMP_ABI_CALL_POP(0x0009CD60u, sub_0009CD60, 12u); /* call 0x0009CD60 */

loc_0009CD51: ;
    esp += 8; return; /* ret 4 */

}
