/**
 * Tork: Prehistoric Punk - Recompiled code chunk 19
 * Functions: 240 (0x0009CD60 - 0x000A6B60)
 */

#define RECOMP_GENERATED_CODE
#include "recomp_funcs.h"
#include <math.h>

/**
 * sub_0009CD60
 * Original: 0x0009CD60 - 0x0009CFB6 (598 bytes, 188 insns)
 * Category: game_render
 * CC: cdecl, 3 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009CD60(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0009CD60: ;
    _fb = (uint32_t)(0x24) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x24;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x30);
    eax = MEM32(ebp + 0x2C0);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    if (CMP_EQ(_fa, _fb)) goto loc_0009CD83; /* je: equal / zero */

loc_0009CD75: ;
    edi = MEM32(eax + 0xC);
    esi = esp + 0x18;
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x0009CD83u); RECOMP_ABI_CALL_POP(0x001BA750u, sub_001BA750, 0u); /* call 0x001BA750 */

loc_0009CD83: ;
    eax = MEM32(ebp + 0x2C0);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    ebx = MEM32(esp + 0x40);
    if (CMP_EQ(_fa, _fb)) goto loc_0009CDA5; /* je: equal / zero */

loc_0009CD91: ;
    eax = MEM32(esp + 0x2C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(MEM32(esp + 0x3C)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, MEM32(esp + 0x3C) (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009CDA5; /* jne: not equal / not zero */

loc_0009CD9B: ;
    _fa = (uint32_t)(MEM32(esp + 0x30)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(esp + 0x30), ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009CF11; /* je: equal / zero */

loc_0009CDA5: ;
    PUSH32(esp, ebp);
    PUSH32(esp, 0x0009CDABu); RECOMP_ABI_CALL_POP(0x0009CFC0u, sub_0009CFC0, 4u); /* call 0x0009CFC0 */

loc_0009CDAB: ;
    goto loc_0009CDB0;

    /* nop */

loc_0009CDB0: ;
    RECOMP_BACKEDGE();
    eax = MEM32(0x22DC98);
    ecx = esp + 0x10;
    PUSH32(esp, ecx);
    edx = esp + 0x3C;
    PUSH32(esp, edx);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    eax = MEM32(esp + 0x54);
    PUSH32(esp, 1);
    PUSH32(esp, 1);
    edx = ebx;
    PUSH32(esp, 0x0009CDD5u); RECOMP_ABI_CALL_POP(0x001BAC10u, sub_001BAC10, 32u); /* call 0x001BAC10 */

loc_0009CDD5: ;
    PUSH32(esp, 0x64800000);
    PUSH32(esp, 0x14);
    edi = eax;
    PUSH32(esp, 0x0009CDE3u); RECOMP_ABI_CALL_POP(0x0012AA37u, sub_0012AA37, 8u); /* call 0x0012AA37 */

loc_0009CDE3: ;
    esi = eax;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009CE2A; /* je: equal / zero */

loc_0009CDE9: ;
    PUSH32(esp, 0xB7800000u);
    PUSH32(esp, edi);
    PUSH32(esp, 0x0009CDF4u); RECOMP_ABI_CALL_POP(0x0012AA37u, sub_0012AA37, 8u); /* call 0x0012AA37 */

loc_0009CDF4: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009CE07; /* jne: not equal / not zero */

loc_0009CDF8: ;
    PUSH32(esp, 0x24800000);
    PUSH32(esp, esi);
    PUSH32(esp, 0x0009CE03u); RECOMP_ABI_CALL_POP(0x0012AAD7u, sub_0012AAD7, 8u); /* call 0x0012AAD7 */

loc_0009CE03: ;
    esi = 0; /* xor self */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    goto loc_0009CE2A;

loc_0009CE07: ;
    ecx = MEM32(esp + 0x38);
    edx = MEM32(esp + 0x10);
    eax = eax & 0xFFFFFFF;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    MEM32(esi) = 0x1040001;
    MEM32(esi + 4) = eax;
    MEM32(esi + 0xC) = ecx;
    MEM32(esi + 0x10) = edx;
    MEM32(esi + 8) = 0;

loc_0009CE2A: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    SET_LO8(eax, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    eax = eax & 0x8007000Eu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    MEM32(esp + 0x14) = eax;
    if ((_fa == 0)) goto loc_0009CE68; /* je: equal / zero */

loc_0009CE3D: ;
    PUSH32(esp, 0x0009CE42u); RECOMP_ABI_CALL_POP(0x000581B0u, sub_000581B0, 0u); /* call 0x000581B0 */

loc_0009CE42: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009CDB0; /* jne: not equal / not zero */

loc_0009CE4A: ;
    MEM32(0x241460) = 2;
    PUSH32(esp, 0x0009CE59u); RECOMP_ABI_CALL_POP(0x00057680u, sub_00057680, 0u); /* call 0x00057680 */

loc_0009CE59: ;
    PUSH32(esp, 0x0009CE5Eu); RECOMP_ABI_CALL_POP(0x00075680u, sub_00075680, 0u); /* call 0x00075680 */

loc_0009CE5E: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    _fb = (uint32_t)(0x24) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x24;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 16; return; /* ret 12 */

loc_0009CE68: ;
    PUSH32(esp, 0x14);
    PUSH32(esp, 0x0009CE6Fu); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_0009CE6F: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM16(eax) = LO16(ecx);
    MEM16(eax + 2) = LO16(ecx);
    MEM32(eax + 0xC) = ecx;
    MEM32(eax + 0x10) = ecx;
    MEM8(eax + 8) = LO8(ecx);
    MEM32(ebp + 0x2C0) = eax;
    PUSH32(esp, eax);
    eax = esi;
    PUSH32(esp, 0x0009CE92u); RECOMP_ABI_CALL_POP(0x000A6E80u, sub_000A6E80, 4u); /* call 0x000A6E80 */

loc_0009CE92: ;
    eax = MEM32(ebp + 0x2C0);
    MEM16(eax) = MEM16(eax) + 1;
    _fa = (uint32_t)(MEM16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    ecx = MEM32(ebp + 0x2C0);
    PUSH32(esp, esi);
    MEM16(ecx + 2) = 2;
    PUSH32(esp, 0x0009CEADu); RECOMP_ABI_CALL_POP(0x001B6D70u, sub_001B6D70, 4u); /* call 0x001B6D70 */

loc_0009CEAD: ;
    edx = MEM32(0x1D8618);
    edi = MEM32(edx + 0x1A08);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009CF1F; /* je: equal / zero */

loc_0009CEBD: ;
    eax = MEM32(edi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFF) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test eax, 0xFFFF (32-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0009CEDF; /* jne: not equal / not zero */

loc_0009CEC6: ;
    eax = eax & 0x70000;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x50000) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x50000 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009CEDF; /* jne: not equal / not zero */

loc_0009CED2: ;
    eax = MEM32(edi + 0x14);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009CEDF; /* je: equal / zero */

loc_0009CED9: ;
    PUSH32(esp, eax);
    PUSH32(esp, 0x0009CEDFu); RECOMP_ABI_CALL_POP(0x001B6D30u, sub_001B6D30, 4u); /* call 0x001B6D30 */

loc_0009CEDF: ;
    ecx = MEM32(edi);
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    esi = esp + 0x18;
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(edi) = ecx;
    PUSH32(esp, 0x0009CEEFu); RECOMP_ABI_CALL_POP(0x001BA750u, sub_001BA750, 0u); /* call 0x001BA750 */

loc_0009CEEF: ;
    eax = MEM32(esp + 0x3C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009CF1B; /* je: equal / zero */

loc_0009CEF7: ;
    eax = MEM32(esp + 0x40);
    _fa = (uint32_t)(MEM32(esp + 0x30)) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(esp + 0x30), eax (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009CF1B; /* jne: not equal / not zero */

loc_0009CF01: ;
    MEM32(ebp + 0x2C4) = edi;

loc_0009CF07: ;
    RECOMP_BACKEDGE();
    MEM32(0x241460) = 0;

loc_0009CF11: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    _fb = (uint32_t)(0x24) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x24;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 16; return; /* ret 12 */

loc_0009CF1B: ;
    ebx = MEM32(esp + 0x40);

loc_0009CF1F: ;
    edi = MEM32(esp + 0x3C);
    PUSH32(esp, 0x2E);
    PUSH32(esp, 2);
    PUSH32(esp, ebx);
    PUSH32(esp, edi);
    PUSH32(esp, 0x0009CF2Eu); RECOMP_ABI_CALL_POP(0x001C1CC0u, sub_001C1CC0, 16u); /* call 0x001C1CC0 */

loc_0009CF2E: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    SET_LO8(ecx, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    MEM32(ebp + 0x2C4) = eax;
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    ecx = ecx & 0x8007000Eu;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    esi = ecx;
    if ((_fa == 0)) goto loc_0009CF07; /* je: equal / zero */

loc_0009CF46: ;
    RECOMP_BACKEDGE();
    PUSH32(esp, 0x0009CF4Bu); RECOMP_ABI_CALL_POP(0x000581B0u, sub_000581B0, 0u); /* call 0x000581B0 */

loc_0009CF4B: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009CF86; /* je: equal / zero */

loc_0009CF4F: ;
    PUSH32(esp, 0x2E);
    PUSH32(esp, 2);
    PUSH32(esp, ebx);
    PUSH32(esp, edi);
    PUSH32(esp, 0x0009CF5Au); RECOMP_ABI_CALL_POP(0x001C1CC0u, sub_001C1CC0, 16u); /* call 0x001C1CC0 */

loc_0009CF5A: ;
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    SET_LO8(edx, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    MEM32(ebp + 0x2C4) = eax;
    edx--;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    edx = edx & 0x8007000Eu;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    esi = edx;
    if ((_fa != 0)) goto loc_0009CF46; /* jne: not equal / not zero */

loc_0009CF72: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    MEM32(0x241460) = 0;
    POP32(esp, ebx);
    _fb = (uint32_t)(0x24) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x24;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 16; return; /* ret 12 */

loc_0009CF86: ;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009CF07; /* je: equal / zero */

loc_0009CF8E: ;
    MEM32(ebp + 0x2C4) = 0;
    MEM32(0x241460) = 1;
    PUSH32(esp, 0x0009CFA7u); RECOMP_ABI_CALL_POP(0x00057680u, sub_00057680, 0u); /* call 0x00057680 */

loc_0009CFA7: ;
    PUSH32(esp, 0x0009CFACu); RECOMP_ABI_CALL_POP(0x00075680u, sub_00075680, 0u); /* call 0x00075680 */

loc_0009CFAC: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    _fb = (uint32_t)(0x24) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x24;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 16; return; /* ret 12 */

}

/**
 * sub_0009CFC0
 * Original: 0x0009CFC0 - 0x0009D045 (133 bytes, 40 insns)
 * Category: game_render
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009CFC0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0009CFC0: ;
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x1C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x28);
    eax = MEM32(ebp + 0x2C0);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    if (CMP_EQ(_fa, _fb)) goto loc_0009D014; /* je: equal / zero */

loc_0009CFD5: ;
    edi = MEM32(eax + 0xC);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009CFFF; /* je: equal / zero */

loc_0009CFDC: ;
    esi = esp + 0x10;
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x0009CFE7u); RECOMP_ABI_CALL_POP(0x001BA750u, sub_001BA750, 0u); /* call 0x001BA750 */

loc_0009CFE7: ;
    eax = MEM32(ebp + 0x2C0);
    ecx = MEM32(eax + 0xC);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x0009CFF6u); RECOMP_ABI_CALL_POP(0x001B6D70u, sub_001B6D70, 4u); /* call 0x001B6D70 */

loc_0009CFF6: ;
    edx = MEM32(ebp + 0x2C0);
    MEM32(edx + 0xC) = ebx;

loc_0009CFFF: ;
    edi = MEM32(ebp + 0x2C0);
    PUSH32(esp, 0x0009D00Au); RECOMP_ABI_CALL_POP(0x000A6CF0u, sub_000A6CF0, 0u); /* call 0x000A6CF0 */

loc_0009D00A: ;
    MEM32(ebp + 0x2C0) = 0;

loc_0009D014: ;
    edi = MEM32(ebp + 0x2C4);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009D03B; /* je: equal / zero */

loc_0009D01E: ;
    esi = esp + 0x10;
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x0009D029u); RECOMP_ABI_CALL_POP(0x001BA750u, sub_001BA750, 0u); /* call 0x001BA750 */

loc_0009D029: ;
    eax = MEM32(ebp + 0x2C4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0009D035u); RECOMP_ABI_CALL_POP(0x001B6D70u, sub_001B6D70, 4u); /* call 0x001B6D70 */

loc_0009D035: ;
    MEM32(ebp + 0x2C4) = ebx;

loc_0009D03B: ;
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
 * sub_0009D050
 * Original: 0x0009D050 - 0x0009D10B (187 bytes, 49 insns)
 * Category: game_render
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009D050(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0009D050: ;
    _fb = (uint32_t)(0x34) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x34;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(MEM16(0x22DC90)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), MEM16(0x22DC90) (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009D069; /* jne: not equal / not zero */

loc_0009D05C: ;
    _fa = (uint32_t)(LO16(ecx)) & 0xFFFFu; _fb = (uint32_t)(MEM16(0x22DC94)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ecx), MEM16(0x22DC94) (16-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009D105; /* je: equal / zero */

loc_0009D069: ;
    PUSH32(esp, ebp);
    ebp = ZX16(MEM16(esp + 0x40));
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(0x241858);
    ecx = ZX16(LO16(ecx));
    edi = (uint32_t)((int32_t)edi * (int32_t)0x1C);
    edx = ecx;
    MEM32(0x22DC94) = ecx;
    MEM32(esp + 0x1C) = 0;
    ecx = MEM32(esp + 0x1C);
    MEM32(esp + 0x34) = ecx;
    eax = ZX16(LO16(eax));
    ebx = ZX16(LO16(ebx));
    MEM32(esp + 0x20) = 0x3F800000;
    ecx = MEM32(esp + 0x20);
    MEM32(esp + 0x38) = ecx;
    MEM32(esp + 0x2C) = eax;
    MEM32(esp + 0x30) = edx;
    edi = edi + 0x241840;
    ecx = 7;
    esi = esp + 0x24;
    PUSH32(esp, ebp);
    MEM32(esp + 0x28) = ebx;
    MEM32(esp + 0x2C) = ebp;
    MEM8(esp + 0x40) = 0;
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
    esi = MEM32(esp + 0x48);
    PUSH32(esp, ebx);
    MEM32(0x22DC90) = eax;
    MEM32(esp + 0x14) = ebx;
    MEM32(esp + 0x18) = ebp;
    MEM32(esp + 0x1C) = eax;
    MEM32(esp + 0x20) = edx;
    PUSH32(esp, 0x0009D0F1u); RECOMP_ABI_CALL_POP(0x00085710u, sub_00085710, 8u); /* call 0x00085710 */

loc_0009D0F1: ;
    edx = esp + 0xC;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    MEM8(0x1D99EF) = 1;
    PUSH32(esp, 0x0009D102u); RECOMP_ICALL_SAFE(0x001B4170u, _icall_esp); /* manual call 0x001B4170 */
    }

loc_0009D102: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);

loc_0009D105: ;
    _fb = (uint32_t)(0x34) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x34;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

}

/**
 * sub_0009D110
 * Original: 0x0009D110 - 0x0009D116 (6 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009D110(void)
{

loc_0009D110: ;
    MEM32(0x22DCA8) = eax;
    esp += 4; return; /* ret */

}

/**
 * sub_0009D120
 * Original: 0x0009D120 - 0x0009D126 (6 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009D120(void)
{

loc_0009D120: ;
    eax = MEM32(0x22DCA8);
    esp += 4; return; /* ret */

}

/**
 * sub_0009D130
 * Original: 0x0009D130 - 0x0009D16B (59 bytes, 15 insns)
 * Category: game_render
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009D130(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009D130: ;
    eax = MEM32(esi + 0x2A4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009D14A; /* je: equal / zero */

loc_0009D13A: ;
    PUSH32(esp, eax);
    PUSH32(esp, 0x0009D140u); RECOMP_ABI_CALL_POP(0x001B6D70u, sub_001B6D70, 4u); /* call 0x001B6D70 */

loc_0009D140: ;
    MEM32(esi + 0x2A4) = 0;

loc_0009D14A: ;
    eax = MEM32(esi + 0x2A8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009D164; /* je: equal / zero */

loc_0009D154: ;
    PUSH32(esp, eax);
    PUSH32(esp, 0x0009D15Au); RECOMP_ABI_CALL_POP(0x001B6D70u, sub_001B6D70, 4u); /* call 0x001B6D70 */

loc_0009D15A: ;
    MEM32(esi + 0x2A8) = 0;

loc_0009D164: ;
    PUSH32(esp, esi);
    PUSH32(esp, 0x0009D16Au); RECOMP_ABI_CALL_POP(0x0009C810u, sub_0009C810, 4u); /* call 0x0009C810 */

loc_0009D16A: ;
    esp += 4; return; /* ret */

}

/**
 * sub_0009D170
 * Original: 0x0009D170 - 0x0009D17D (13 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009D170(void)
{

loc_0009D170: ;
    PUSH32(esp, esi);
    PUSH32(esp, 0x0009D176u); RECOMP_ABI_CALL_POP(0x0009C660u, sub_0009C660, 4u); /* call 0x0009C660 */

loc_0009D176: ;
    PUSH32(esp, esi);
    PUSH32(esp, 0x0009D17Cu); RECOMP_ABI_CALL(0x0009C870u, sub_0009C870); /* call 0x0009C870 */

loc_0009D17C: ;
    esp += 4; return; /* ret */

}

/**
 * sub_0009D180
 * Original: 0x0009D180 - 0x0009D183 (3 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_zero
 * Frame: fpo_leaf
 */
void sub_0009D180(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009D180: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esp += 4; return; /* ret */

}

/**
 * sub_0009D190
 * Original: 0x0009D190 - 0x0009D191 (1 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009D190(void)
{

loc_0009D190: ;
    esp += 4; return; /* ret */

}

/**
 * sub_0009D1A0
 * Original: 0x0009D1A0 - 0x0009D1B3 (19 bytes, 8 insns)
 * Category: game_render
 * CC: cdecl, 1 params, returns int_zero
 * Frame: fpo_leaf
 */
void sub_0009D1A0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009D1A0: ;
    PUSH32(esp, eax);
    eax = MEM32(esp + 8);
    PUSH32(esp, ecx);
    PUSH32(esp, 0);
    PUSH32(esp, edx);
    PUSH32(esp, 0x0009D1AEu); RECOMP_ABI_CALL_POP(0x001BAAE0u, sub_001BAAE0, 16u); /* call 0x001BAAE0 */

loc_0009D1AE: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0009D1C0
 * Original: 0x0009D1C0 - 0x0009D1FB (59 bytes, 22 insns)
 * Category: game_render
 * CC: cdecl, 7 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009D1C0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009D1C0: ;
    eax = MEM32(esp + 0x14);
    ecx = MEM32(esp + 0x10);
    edx = MEM32(esp + 0xC);
    PUSH32(esp, 3);
    PUSH32(esp, eax);
    eax = MEM32(esp + 0x10);
    PUSH32(esp, ecx);
    ecx = MEM32(esp + 0x10);
    PUSH32(esp, edx);
    PUSH32(esp, 1);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x0009D1E2u); RECOMP_ABI_CALL_POP(0x001C7B40u, sub_001C7B40, 28u); /* call 0x001C7B40 */

loc_0009D1E2: ;
    edx = MEM32(esp + 0x1C);
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    SET_LO8(ecx, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    MEM32(edx) = eax;
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    ecx = ecx & 0x8007000Eu;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    eax = ecx;
    esp += 32; return; /* ret 28 */

}

/**
 * sub_0009D200
 * Original: 0x0009D200 - 0x0009D206 (6 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009D200(void)
{

loc_0009D200: ;
    eax = 1;
    esp += 4; return; /* ret */

}

/**
 * sub_0009D210
 * Original: 0x0009D210 - 0x0009D233 (35 bytes, 14 insns)
 * Category: game_render
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009D210(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009D210: ;
    PUSH32(esp, eax);
    PUSH32(esp, 2);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    PUSH32(esp, 0x0009D21Au); RECOMP_ABI_CALL_POP(0x001C1CC0u, sub_001C1CC0, 16u); /* call 0x001C1CC0 */

loc_0009D21A: ;
    ecx = MEM32(esp + 4);
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    SET_LO8(edx, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    MEM32(ecx) = eax;
    edx--;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    edx = edx & 0x8007000Eu;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    eax = edx;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0009D240
 * Original: 0x0009D240 - 0x0009D263 (35 bytes, 14 insns)
 * Category: game_render
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009D240(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009D240: ;
    PUSH32(esp, eax);
    PUSH32(esp, 1);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    PUSH32(esp, 0x0009D24Au); RECOMP_ABI_CALL_POP(0x001C1CC0u, sub_001C1CC0, 16u); /* call 0x001C1CC0 */

loc_0009D24A: ;
    ecx = MEM32(esp + 4);
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    SET_LO8(edx, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    MEM32(ecx) = eax;
    edx--;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    edx = edx & 0x8007000Eu;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    eax = edx;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0009D270
 * Original: 0x0009D270 - 0x0009D27A (10 bytes, 4 insns)
 * Category: game_render
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009D270(void)
{

loc_0009D270: ;
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x0009D277u); RECOMP_ABI_CALL_POP(0x001C7EB0u, sub_001C7EB0, 8u); /* call 0x001C7EB0 */

loc_0009D277: ;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0009D280
 * Original: 0x0009D280 - 0x0009D288 (8 bytes, 2 insns)
 * Category: game_render
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009D280(void)
{

loc_0009D280: ;
    PUSH32(esp, 0x0009D285u); RECOMP_ABI_CALL_POP(0x001C7DF0u, sub_001C7DF0, 0u); /* call 0x001C7DF0 */

loc_0009D285: ;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0009D290
 * Original: 0x0009D290 - 0x0009D29E (14 bytes, 5 insns)
 * Category: game_render
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009D290(void)
{

loc_0009D290: ;
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    ecx = MEM32(esp + 0x10);
    PUSH32(esp, 0x0009D29Bu); RECOMP_ABI_CALL_POP(0x001C8160u, sub_001C8160, 8u); /* call 0x001C8160 */

loc_0009D29B: ;
    esp += 12; return; /* ret 8 */

}

/**
 * sub_0009D2A0
 * Original: 0x0009D2A0 - 0x0009D2D7 (55 bytes, 17 insns)
 * Category: game_render
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009D2A0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009D2A0: ;
    PUSH32(esp, edi);
    edi = MEM32(0x1D8618);
    eax = MEM32(edi + 0x938);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(1) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 1 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009D2CE; /* jne: not equal / not zero */

loc_0009D2B2: ;
    eax = edi;
    PUSH32(esp, 0x0009D2B9u); RECOMP_ABI_CALL_POP(0x001B97D0u, sub_001B97D0, 0u); /* call 0x001B97D0 */

loc_0009D2B9: ;
    ecx = 0x928;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    { uint32_t _i; int32_t _st = RECOMP_DF_STEP(4); for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*_st) = eax; edi += ecx * _st; }
    ecx = 0; /* rep stosd */
    MEM32(0x1D8618) = 0;
    POP32(esp, edi);
    esp += 4; return; /* ret */

loc_0009D2CE: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM32(edi + 0x938) = eax;
    POP32(esp, edi);
    esp += 4; return; /* ret */

}

/**
 * sub_0009D2E0
 * Original: 0x0009D2E0 - 0x0009D2E4 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009D2E0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009D2E0: ;
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x10;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_0009D2F0
 * Original: 0x0009D2F0 - 0x0009D2F4 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009D2F0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009D2F0: ;
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x1C;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_0009D300
 * Original: 0x0009D300 - 0x0009D304 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009D300(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009D300: ;
    _fb = (uint32_t)(0x28) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x28;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_0009D310
 * Original: 0x0009D310 - 0x0009D316 (6 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009D310(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009D310: ;
    SET_LO8(eax, MEM8(eax + 0xC));
    SET_LO8(eax, LO8(eax) & 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    esp += 4; return; /* ret */

}

/**
 * sub_0009D320
 * Original: 0x0009D320 - 0x0009D324 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009D320(void)
{

loc_0009D320: ;
    MEM32(eax + 0x48) = ecx;
    esp += 4; return; /* ret */

}

/**
 * sub_0009D330
 * Original: 0x0009D330 - 0x0009D344 (20 bytes, 8 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009D330(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009D330: ;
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
 * sub_0009D350
 * Original: 0x0009D350 - 0x0009D364 (20 bytes, 8 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009D350(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009D350: ;
    edx = MEM32(eax);
    _fb = (uint32_t)(0x24) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x24;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;
    eax = MEM32(eax + 8);
    MEM32(ecx + 8) = eax;
    esp += 4; return; /* ret */

}

/**
 * sub_0009D370
 * Original: 0x0009D370 - 0x0009D384 (20 bytes, 8 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009D370(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009D370: ;
    edx = MEM32(eax);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x30;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;
    eax = MEM32(eax + 8);
    MEM32(ecx + 8) = eax;
    esp += 4; return; /* ret */

}

/**
 * sub_0009D390
 * Original: 0x0009D390 - 0x0009D39C (12 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009D390(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */

loc_0009D390: ;
    _cf = 0; /* xor clears CF */
    SET_LO16(eax, 0); /* xor self */
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fas = (int32_t)(int16_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(MEM16(ecx + 4)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), MEM16(ecx + 4) (16-bit) */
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
 * sub_0009D3A0
 * Original: 0x0009D3A0 - 0x0009D3AA (10 bytes, 3 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009D3A0(void)
{

loc_0009D3A0: ;
    eax = MEM32(esp + 4);
    MEM32(ecx + 0x58) = eax;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0009D3B0
 * Original: 0x0009D3B0 - 0x0009D3D7 (39 bytes, 13 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009D3B0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009D3B0: ;
    PUSH32(esp, edi);
    edi = eax;
    PUSH32(esp, 0x0009D3B8u); RECOMP_ABI_CALL_POP(0x000A1270u, sub_000A1270, 0u); /* call 0x000A1270 */

loc_0009D3B8: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009D3D5; /* je: equal / zero */

loc_0009D3BC: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(eax, MEM16(edi + 0xA));
    MEM32(edi + 0x10) = 0;
    eax = eax & 0xFFEF;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    eax = eax | 1;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM16(edi + 0xA) = LO16(eax);

loc_0009D3D5: ;
    POP32(esp, edi);
    esp += 4; return; /* ret */

}

/**
 * sub_0009D3E0
 * Original: 0x0009D3E0 - 0x0009D3E5 (5 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009D3E0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009D3E0: ;
    MEM8(eax + 0xA) = MEM8(eax + 0xA) & 0xFE;
    _fa = (uint32_t)(MEM8(eax + 0xA)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    esp += 4; return; /* ret */

}

/**
 * sub_0009D3F0
 * Original: 0x0009D3F0 - 0x0009D3F6 (6 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009D3F0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009D3F0: ;
    _fb = (uint32_t)(0x1E4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x1E4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_0009D400
 * Original: 0x0009D400 - 0x0009D40A (10 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009D400(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009D400: ;
    eax = MEM32(eax + 4);
    eax = eax >> 13;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = eax & 3;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    esp += 4; return; /* ret */

}

/**
 * sub_0009D410
 * Original: 0x0009D410 - 0x0009D484 (116 bytes, 32 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009D410(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009D410: ;
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(eax + 0xC) = ecx;
    MEM32(eax) = ecx;
    MEM32(eax + 8) = ecx;
    MEM32(eax + 0x34) = ecx;
    MEM32(eax + 0x10) = ecx;
    MEM32(eax + 0x18) = ecx;
    edx = ecx;
    MEM32(eax + 0x14) = edx;
    MEM32(esp + 8) = ecx;
    MEM32(esp) = ecx;
    MEM32(eax + 0x1C) = edx;
    MEM32(eax + 0x20) = ecx;
    MEM32(esp + 8) = ecx;
    MEM32(esp + 4) = ecx;
    MEM32(esp + 4) = ecx;
    MEM32(esp) = 0x3F800000;
    edx = MEM32(esp);
    MEM32(eax + 0x24) = edx;
    MEM32(esp + 8) = 0x3F800000;
    ecx = MEM32(esp + 8);
    MEM32(eax + 0x28) = ecx;
    MEM32(esp) = 0x3F800000;
    ecx = MEM32(esp);
    MEM32(esp + 4) = 0x3F800000;
    edx = MEM32(esp + 4);
    MEM32(eax + 0x30) = ecx;
    MEM32(eax + 0x2C) = edx;
    MEM32(eax + 0xC) = MEM32(eax + 0xC) & 0xFFFFFFFBu;
    _fa = (uint32_t)(MEM32(eax + 0xC)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_0009D490
 * Original: 0x0009D490 - 0x0009D4EE (94 bytes, 31 insns)
 * Category: game_vtable
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009D490(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0009D490: ;
    eax = MEM32(ebx);
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(4) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 4 (32-bit) */
    PUSH32(esp, esi);
    if (CMP_A(_fa, _fb)) goto loc_0009D4E5; /* ja: above (unsigned >) */

loc_0009D499: ;
    { uint32_t _jt = MEM32(eax * 4 + 0x9D4F0); /* switch: 5 entries, 4 targets */
    if (_jt == 0x0009D4A0u) goto loc_0009D4A0;
    if (_jt == 0x0009D4B3u) goto loc_0009D4B3;
    if (_jt == 0x0009D4C4u) goto loc_0009D4C4;
    if (_jt == 0x0009D4DCu) goto loc_0009D4DC;
    g_seh_ebp = ebp; RECOMP_ITAIL(_jt); return; }

loc_0009D4A0: ;
    PUSH32(esp, edi);
    edi = MEM32(ebx + 8);
    PUSH32(esp, 0x0009D4A9u); RECOMP_ABI_CALL_POP(0x0009F180u, sub_0009F180, 0u); /* call 0x0009F180 */

loc_0009D4A9: ;
    POP32(esp, edi);
    MEM32(ebx + 8) = 0;
    POP32(esp, esi);
    esp += 4; return; /* ret */

loc_0009D4B3: ;
    esi = MEM32(ebx + 8);
    PUSH32(esp, 0x0009D4BBu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_0009D4BB: ;
    MEM32(ebx + 8) = 0;
    POP32(esp, esi);
    esp += 4; return; /* ret */

loc_0009D4C4: ;
    esi = MEM32(ebx + 8);
    eax = esi;
    PUSH32(esp, 0x0009D4CEu); RECOMP_ABI_CALL_POP(0x000C0860u, sub_000C0860, 0u); /* call 0x000C0860 */

loc_0009D4CE: ;
    PUSH32(esp, 0x0009D4D3u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_0009D4D3: ;
    MEM32(ebx + 8) = 0;
    POP32(esp, esi);
    esp += 4; return; /* ret */

loc_0009D4DC: ;
    eax = MEM32(ebx + 8);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0009D4E5u); RECOMP_ABI_CALL_POP(0x000958F0u, sub_000958F0, 4u); /* call 0x000958F0 */

loc_0009D4E5: ;
    MEM32(ebx + 8) = 0;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_0009D510
 * Original: 0x0009D510 - 0x0009D5F9 (233 bytes, 93 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: standard_frame
 */
void sub_0009D510(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009D510: ;
    PUSH32(esp, ebp);
    ebp = MEM32(0x241208);
    PUSH32(esp, esi);
    esi = MEM32(ebx + 0x34);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    PUSH32(esp, edi);
    edi = MEM32(0x24120C);
    if (CMP_EQ(_fa, _fb)) goto loc_0009D549; /* je: equal / zero */

loc_0009D526: ;
    eax = esi;
    PUSH32(esp, 0x0009D52Du); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_0009D52D: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009D549; /* je: equal / zero */

loc_0009D532: ;
    ecx = MEM32(ebp + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009D549; /* jne: not equal / not zero */

loc_0009D53D: ;
    eax = MEM32(edi + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_0009D549; /* je: equal / zero */

loc_0009D546: ;
    MEM32(ebx + 0x34) = eax;

loc_0009D549: ;
    eax = MEM32(ebx);
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_0009D5C3; /* je: equal / zero */

loc_0009D54E: ;
    _fb = (uint32_t)(2) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - 2;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    if ((_fa == 0)) goto loc_0009D595; /* je: equal / zero */

loc_0009D553: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_0009D5F5; /* jne: not equal / not zero */

loc_0009D55A: ;
    esi = MEM32(ebx + 8);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009D5F5; /* je: equal / zero */

loc_0009D565: ;
    eax = esi;
    PUSH32(esp, 0x0009D56Cu); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_0009D56C: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009D588; /* je: equal / zero */

loc_0009D571: ;
    ecx = MEM32(ebp + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009D588; /* jne: not equal / not zero */

loc_0009D57C: ;
    eax = MEM32(edi + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_0009D588; /* je: equal / zero */

loc_0009D585: ;
    MEM32(ebx + 8) = eax;

loc_0009D588: ;
    eax = MEM32(ebx + 8);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0009D591u); RECOMP_ABI_CALL_POP(0x000C06A0u, sub_000C06A0, 4u); /* call 0x000C06A0 */

loc_0009D591: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    esp += 4; return; /* ret */

loc_0009D595: ;
    esi = MEM32(ebx + 8);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009D5F5; /* je: equal / zero */

loc_0009D59C: ;
    eax = esi;
    PUSH32(esp, 0x0009D5A3u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_0009D5A3: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009D5F5; /* je: equal / zero */

loc_0009D5A8: ;
    ecx = MEM32(ebp + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009D5F5; /* jne: not equal / not zero */

loc_0009D5B3: ;
    eax = MEM32(edi + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_0009D5F5; /* je: equal / zero */

loc_0009D5BC: ;
    POP32(esp, edi);
    POP32(esp, esi);
    MEM32(ebx + 8) = eax;
    POP32(esp, ebp);
    esp += 4; return; /* ret */

loc_0009D5C3: ;
    esi = MEM32(ebx + 8);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009D5F5; /* je: equal / zero */

loc_0009D5CA: ;
    eax = esi;
    PUSH32(esp, 0x0009D5D1u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_0009D5D1: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009D5ED; /* je: equal / zero */

loc_0009D5D6: ;
    ecx = MEM32(ebp + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009D5ED; /* jne: not equal / not zero */

loc_0009D5E1: ;
    eax = MEM32(edi + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_0009D5ED; /* je: equal / zero */

loc_0009D5EA: ;
    MEM32(ebx + 8) = eax;

loc_0009D5ED: ;
    edi = MEM32(ebx + 8);
    PUSH32(esp, 0x0009D5F5u); RECOMP_ABI_CALL_POP(0x0009F1D0u, sub_0009F1D0, 0u); /* call 0x0009F1D0 */

loc_0009D5F5: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    esp += 4; return; /* ret */

}

/**
 * sub_0009D600
 * Original: 0x0009D600 - 0x0009D66B (107 bytes, 42 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009D600(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009D600: ;
    eax = MEM32(esi + 0xC);
    edx = eax;
    edx = edx >> 1;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    SET_LO8(edx, LO8(edx) & 1);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), LO8(ecx) (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009D66A; /* je: equal / zero */

loc_0009D60E: ;
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    ecx = MEM32(esi);
    if (CMP_EQ(_fa, _fb)) goto loc_0009D643; /* je: equal / zero */

loc_0009D614: ;
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_0009D630; /* je: equal / zero */

loc_0009D617: ;
    _fb = (uint32_t)(3) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ecx = ecx - 3;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    if ((_fa != 0)) goto loc_0009D63E; /* jne: not equal / not zero */

loc_0009D61C: ;
    PUSH32(esp, edi);
    edi = MEM32(esi + 8);
    PUSH32(esp, 0x0009D625u); RECOMP_ABI_CALL_POP(0x000C0930u, sub_000C0930, 0u); /* call 0x000C0930 */

loc_0009D625: ;
    eax = MEM32(esi + 0xC);
    eax = eax | 2;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    POP32(esp, edi);
    MEM32(esi + 0xC) = eax;
    esp += 4; return; /* ret */

loc_0009D630: ;
    eax = eax | 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM32(esi + 0xC) = eax;
    eax = MEM32(esi + 8);
    PUSH32(esp, 0x0009D63Eu); RECOMP_ABI_CALL_POP(0x0009D3B0u, sub_0009D3B0, 0u); /* call 0x0009D3B0 */

loc_0009D63E: ;
    MEM32(esi + 0xC) = MEM32(esi + 0xC) | 2;
    _fa = (uint32_t)(MEM32(esi + 0xC)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    esp += 4; return; /* ret */

loc_0009D643: ;
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_0009D659; /* je: equal / zero */

loc_0009D646: ;
    _fb = (uint32_t)(3) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ecx = ecx - 3;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    if ((_fa != 0)) goto loc_0009D666; /* jne: not equal / not zero */

loc_0009D64B: ;
    eax = MEM32(esi + 8);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0009D654u); RECOMP_ABI_CALL_POP(0x000C0A40u, sub_000C0A40, 4u); /* call 0x000C0A40 */

loc_0009D654: ;
    MEM32(esi + 0xC) = MEM32(esi + 0xC) & 0xFFFFFFFDu;
    _fa = (uint32_t)(MEM32(esi + 0xC)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    esp += 4; return; /* ret */

loc_0009D659: ;
    eax = eax & 0xFFFFFFFBu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    MEM32(esi + 0xC) = eax;
    eax = MEM32(esi + 8);
    MEM8(eax + 0xA) = MEM8(eax + 0xA) & 0xFE;
    _fa = (uint32_t)(MEM8(eax + 0xA)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */

loc_0009D666: ;
    MEM32(esi + 0xC) = MEM32(esi + 0xC) & 0xFFFFFFFDu;
    _fa = (uint32_t)(MEM32(esi + 0xC)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */

loc_0009D66A: ;
    esp += 4; return; /* ret */

}

/**
 * sub_0009D670
 * Original: 0x0009D670 - 0x0009D6C8 (88 bytes, 36 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009D670(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009D670: ;
    eax = MEM32(ecx);
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_0009D6A3; /* je: equal / zero */

loc_0009D675: ;
    _fb = (uint32_t)(3) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - 3;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    if ((_fa != 0)) goto loc_0009D6A0; /* jne: not equal / not zero */

loc_0009D67A: ;
    PUSH32(esp, esi);
    esi = MEM32(ecx + 8);
    SET_LO8(eax, MEM8(esi + 0x19));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_0009D69F; /* jbe: below or equal (unsigned <=) */

loc_0009D685: ;
    _fa = (uint32_t)(MEM8(esi + 0x1A)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(esi + 0x1A), 1 (8-bit) */
    PUSH32(esp, edi);
    edi = MEM32(esp + 0xC);
    if (TEST_Z(_fa, _fb)) goto loc_0009D697; /* je: equal / zero */

loc_0009D690: ;
    PUSH32(esp, edi);
    PUSH32(esp, esi);
    PUSH32(esp, 0x0009D697u); RECOMP_ABI_CALL_POP(0x000C12E0u, sub_000C12E0, 8u); /* call 0x000C12E0 */

loc_0009D697: ;
    PUSH32(esp, edi);
    PUSH32(esp, esi);
    PUSH32(esp, 0x0009D69Eu); RECOMP_ABI_CALL_POP(0x000C0B30u, sub_000C0B30, 8u); /* call 0x000C0B30 */

loc_0009D69E: ;
    POP32(esp, edi);

loc_0009D69F: ;
    POP32(esp, esi);

loc_0009D6A0: ;
    esp += 8; return; /* ret 4 */

loc_0009D6A3: ;
    eax = MEM32(ecx + 8);
    _fa = (uint32_t)(MEM8(eax + 0x6D)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(eax + 0x6D), 1 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009D6BA; /* jne: not equal / not zero */

loc_0009D6AC: ;
    ecx = MEM32(esp + 4);
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0009D6B7u); RECOMP_ABI_CALL_POP(0x0009F4A0u, sub_0009F4A0, 8u); /* call 0x0009F4A0 */

loc_0009D6B7: ;
    esp += 8; return; /* ret 4 */

loc_0009D6BA: ;
    edx = MEM32(esp + 4);
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0009D6C5u); RECOMP_ABI_CALL_POP(0x0009FAE0u, sub_0009FAE0, 8u); /* call 0x0009FAE0 */

loc_0009D6C5: ;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0009D6D0
 * Original: 0x0009D6D0 - 0x0009D85C (396 bytes, 122 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009D6D0(void)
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

loc_0009D6D0: ;
    eax = MEM32(esi + 0xC);
    eax = eax >> 1;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fb = (uint32_t)(0x24) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x24;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0009D856; /* je: equal / zero */

loc_0009D6E0: ;
    eax = MEM32(esi);
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    PUSH32(esp, edi);
    if ((_fa == 0)) goto loc_0009D737; /* je: equal / zero */

loc_0009D6E6: ;
    _fb = (uint32_t)(2) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - 2;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    if ((_fa == 0)) goto loc_0009D715; /* je: equal / zero */

loc_0009D6EB: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_0009D855; /* jne: not equal / not zero */

loc_0009D6F2: ;
    eax = MEM32(esi + 0x34);
    ecx = esi + 0x10;
    edx = esp + 0x1C;
    PUSH32(esp, 0x0009D701u); RECOMP_ABI_CALL_POP(0x00024990u, sub_00024990, 0u); /* call 0x00024990 */

loc_0009D701: ;
    ecx = MEM32(esi + 8);
    PUSH32(esp, ecx);
    ecx = esp + 0x20;
    PUSH32(esp, 0x0009D70Eu); RECOMP_ABI_CALL_POP(0x000C0CF0u, sub_000C0CF0, 4u); /* call 0x000C0CF0 */

loc_0009D70E: ;
    POP32(esp, edi);
    _fb = (uint32_t)(0x24) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x24;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

loc_0009D715: ;
    eax = MEM32(esi + 0x34);
    ecx = esi + 0x10;
    edx = esp + 0x1C;
    PUSH32(esp, 0x0009D724u); RECOMP_ABI_CALL_POP(0x00024990u, sub_00024990, 0u); /* call 0x00024990 */

loc_0009D724: ;
    edi = MEM32(esi + 8);
    eax = esp + 0x1C;
    PUSH32(esp, 0x0009D730u); RECOMP_ABI_CALL_POP(0x000CB010u, sub_000CB010, 0u); /* call 0x000CB010 */

loc_0009D730: ;
    POP32(esp, edi);
    _fb = (uint32_t)(0x24) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x24;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

loc_0009D737: ;
    _fa = (uint32_t)(MEM8(esi + 0xC)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(esi + 0xC), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0009D802; /* je: equal / zero */

loc_0009D741: ;
    edx = MEM32(esi + 0x28);
    eax = MEM32(esi + 0x2C);
    ecx = MEM32(esi + 0x30);
    edi = MEM32(esi + 0x34);
    MEM32(esp + 0x10) = edx;
    MEM32(esp + 0x14) = eax;
    MEM32(esp + 0x18) = ecx;
    ecx = esi + 0x10;
    eax = edi;
    edx = esp + 4;
    PUSH32(esp, 0x0009D767u); RECOMP_ABI_CALL_POP(0x00024990u, sub_00024990, 0u); /* call 0x00024990 */

loc_0009D767: ;
    eax = esi + 0x1C;
    ecx = edi;
    edx = esp + 0x1C;
    PUSH32(esp, 0x0009D775u); RECOMP_ABI_CALL_POP(0x00023870u, sub_00023870, 0u); /* call 0x00023870 */

loc_0009D775: ;
    SET_LO8(eax, MEM8(esp + 0x2C));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009D7A7; /* je: equal / zero */

loc_0009D77D: ;
    fp_push(MEMF(esp + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFC0)); /* fmul dword ptr [0x20dfc0] */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFC0)); /* fmul dword ptr [0x20dfc0] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x20DFDC)); /* fsub dword ptr [0x20dfdc] */
    MEMF(esp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x20DFDC)); /* fadd dword ptr [0x20dfdc] */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */

loc_0009D7A7: ;
    edx = MEM32(esi + 8);
    ecx = MEM32(esp + 4);
    MEM32(edx + 0x48) = edi;
    eax = MEM32(esi + 8);
    edx = MEM32(esp + 8);
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x18;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax) = ecx;
    ecx = MEM32(esp + 0xC);
    MEM32(eax + 4) = edx;
    MEM32(eax + 8) = ecx;
    edx = MEM32(esi + 8);
    eax = MEM32(esp + 0x1C);
    ecx = MEM32(esp + 0x20);
    _fb = (uint32_t)(0x24) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 0x24;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(edx) = eax;
    eax = MEM32(esp + 0x24);
    MEM32(edx + 4) = ecx;
    MEM32(edx + 8) = eax;
    ecx = MEM32(esi + 8);
    edx = MEM32(esp + 0x10);
    eax = MEM32(esp + 0x14);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x30;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ecx) = edx;
    edx = MEM32(esp + 0x18);
    MEM32(ecx + 4) = eax;
    MEM32(ecx + 8) = edx;
    POP32(esp, edi);
    _fb = (uint32_t)(0x24) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x24;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

loc_0009D802: ;
    eax = MEM32(esi + 0x34);
    fp_push(MEMF(esi + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax)); /* fadd dword ptr [eax] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x10);
    fp_push(MEMF(esi + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 4)); /* fadd dword ptr [eax + 4] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x14);
    fp_push(MEMF(esi + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 8)); /* fadd dword ptr [eax + 8] */
    eax = MEM32(esi + 8);
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x18;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax) = ecx;
    MEM32(eax + 4) = edx;
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x18);
    MEM32(eax + 8) = ecx;
    eax = MEM32(esi + 8);
    edx = esi + 0x28;
    ecx = MEM32(edx);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax) = ecx;
    ecx = MEM32(edx + 4);
    MEM32(eax + 4) = ecx;
    edx = MEM32(edx + 8);
    MEM32(eax + 8) = edx;

loc_0009D855: ;
    POP32(esp, edi);

loc_0009D856: ;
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
 * sub_0009D860
 * Original: 0x0009D860 - 0x0009D890 (48 bytes, 20 insns)
 * Category: game_vtable
 * CC: thiscall, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009D860(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0009D860: ;
    eax = MEM32(ecx);
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(3) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 3 (32-bit) */
    _cf = (int)(_fa < _fb);
    if (CMP_A(_fa, _fb)) goto loc_0009D88D; /* ja: above (unsigned >) */

loc_0009D868: ;
    { uint32_t _jt = MEM32(eax * 4 + 0x9D890); /* switch: 4 entries, 4 targets */
    if (_jt == 0x0009D86Fu) goto loc_0009D86F;
    if (_jt == 0x0009D87Eu) goto loc_0009D87E;
    if (_jt == 0x0009D881u) goto loc_0009D881;
    if (_jt == 0x0009D88Du) goto loc_0009D88D;
    g_seh_ebp = ebp; RECOMP_ITAIL(_jt); return; }

loc_0009D86F: ;
    eax = MEM32(ecx + 8);
    _cf = 0; /* xor clears CF */
    SET_LO16(ecx, 0); /* xor self */
    _fa = (uint32_t)(LO16(ecx)) & 0xFFFFu; _fas = (int32_t)(int16_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO16(ecx)) & 0xFFFFu; _fb = (uint32_t)(MEM16(eax + 4)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ecx), MEM16(eax + 4) (16-bit) */
    _cf = (int)(_fa < _fb);
    eax = _cf ? 0xFFFFFFFF : 0; /* sbb self (CF extend) */
    _fb = 0; /* sbb self: OF clear */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sbb result */
    _cf = (int)((eax) != 0);
    eax = (uint32_t)(-(int32_t)eax);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* neg result */
    esp += 4; return; /* ret */

loc_0009D87E: ;
    _cf = 0; /* xor clears CF */
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    esp += 4; return; /* ret */

loc_0009D881: ;
    edx = MEM32(ecx + 8);
    SET_LO8(eax, MEM8(edx + 0x19));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    SET_LO8(eax, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    esp += 4; return; /* ret */

loc_0009D88D: ;
    SET_LO8(eax, 1);
    esp += 4; return; /* ret */

}

/**
 * sub_0009D8A0
 * Original: 0x0009D8A0 - 0x0009D8AE (14 bytes, 4 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009D8A0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009D8A0: ;
    MEM32(eax + 0xC) = MEM32(eax + 0xC) | 1;
    _fa = (uint32_t)(MEM32(eax + 0xC)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    ecx = MEM32(esp + 4);
    MEM32(eax + 0x34) = ecx;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0009D8B0
 * Original: 0x0009D8B0 - 0x0009D8BE (14 bytes, 4 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009D8B0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009D8B0: ;
    MEM32(eax + 0xC) = MEM32(eax + 0xC) & 0xFFFFFFFEu;
    _fa = (uint32_t)(MEM32(eax + 0xC)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ecx = MEM32(esp + 4);
    MEM32(eax + 0x34) = ecx;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0009D8C0
 * Original: 0x0009D8C0 - 0x0009D924 (100 bytes, 41 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009D8C0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009D8C0: ;
    PUSH32(esp, esi);
    edx = ecx + 0x10;
    PUSH32(esp, edi);
    edi = MEM32(edx);
    esi = eax + 0x10;
    MEM32(esi) = edi;
    edi = MEM32(edx + 4);
    MEM32(esi + 4) = edi;
    edx = MEM32(edx + 8);
    MEM32(esi + 8) = edx;
    edx = ecx + 0x1C;
    edi = MEM32(edx);
    esi = eax + 0x1C;
    MEM32(esi) = edi;
    edi = MEM32(edx + 4);
    MEM32(esi + 4) = edi;
    edx = MEM32(edx + 8);
    MEM32(esi + 8) = edx;
    _fb = (uint32_t)(0x28) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x28;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esi = MEM32(ecx);
    edx = eax + 0x28;
    MEM32(edx) = esi;
    esi = MEM32(ecx + 4);
    MEM32(edx + 4) = esi;
    ecx = MEM32(ecx + 8);
    MEM32(edx + 8) = ecx;
    ecx = MEM32(eax);
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_0009D919; /* je: equal / zero */

loc_0009D909: ;
    _fb = (uint32_t)(3) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ecx = ecx - 3;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    if ((_fa != 0)) goto loc_0009D921; /* jne: not equal / not zero */

loc_0009D90E: ;
    edi = MEM32(eax + 8);
    PUSH32(esp, 0x0009D916u); RECOMP_ABI_CALL_POP(0x000C0AC0u, sub_000C0AC0, 0u); /* call 0x000C0AC0 */

loc_0009D916: ;
    POP32(esp, edi);
    POP32(esp, esi);
    esp += 4; return; /* ret */

loc_0009D919: ;
    edi = MEM32(eax + 8);
    PUSH32(esp, 0x0009D921u); RECOMP_ABI_CALL_POP(0x0009F300u, sub_0009F300, 0u); /* call 0x0009F300 */

loc_0009D921: ;
    POP32(esp, edi);
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_0009D930
 * Original: 0x0009D930 - 0x0009DA4B (283 bytes, 96 insns)
 * Category: game_vtable
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: standard_frame
 */
void sub_0009D930(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009D930: ;
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 8);
    PUSH32(esp, esi);
    esi = eax;
    eax = MEM32(ebp);
    MEM32(esi) = eax;
    ecx = MEM32(ebp + 4);
    MEM32(esi + 4) = ecx;
    edx = MEM32(ebp + 0xC);
    MEM32(esi + 0xC) = edx;
    eax = MEM32(ebp + 0x34);
    MEM32(esi + 0x34) = eax;
    eax = MEM32(esi);
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(4) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 4 (32-bit) */
    if (CMP_A(_fa, _fb)) goto loc_0009D9FC; /* ja: above (unsigned >) */

loc_0009D95B: ;
    { uint32_t _jt = MEM32(eax * 4 + 0x9DA4C); /* switch: 5 entries, 5 targets */
    if (_jt == 0x0009D962u) goto loc_0009D962;
    if (_jt == 0x0009D98Fu) goto loc_0009D98F;
    if (_jt == 0x0009D9ABu) goto loc_0009D9AB;
    if (_jt == 0x0009D9BAu) goto loc_0009D9BA;
    if (_jt == 0x0009D9E0u) goto loc_0009D9E0;
    g_seh_ebp = ebp; RECOMP_ITAIL(_jt); return; }

loc_0009D962: ;
    PUSH32(esp, edi);
    edi = MEM32(esi + 8);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009D96F; /* je: equal / zero */

loc_0009D96A: ;
    PUSH32(esp, 0x0009D96Fu); RECOMP_ABI_CALL_POP(0x0009F180u, sub_0009F180, 0u); /* call 0x0009F180 */

loc_0009D96F: ;
    eax = MEM32(ebp + 8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    POP32(esp, edi);
    if (CMP_EQ(_fa, _fb)) goto loc_0009DA03; /* je: equal / zero */

loc_0009D97B: ;
    PUSH32(esp, ebx);
    PUSH32(esp, 0x0009D981u); RECOMP_ABI_CALL_POP(0x0009F160u, sub_0009F160, 0u); /* call 0x0009F160 */

loc_0009D981: ;
    MEM32(esi + 8) = eax;
    ebx = MEM32(ebp + 8);
    PUSH32(esp, 0x0009D98Cu); RECOMP_ABI_CALL_POP(0x000A0D10u, sub_000A0D10, 0u); /* call 0x000A0D10 */

loc_0009D98C: ;
    POP32(esp, ebx);
    goto loc_0009DA03;

loc_0009D98F: ;
    PUSH32(esp, 0x8C);
    PUSH32(esp, 0x0009D999u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_0009D999: ;
    ecx = eax;
    MEM32(esi + 8) = ecx;
    eax = MEM32(ebp + 8);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, 0x0009D9A9u); RECOMP_ABI_CALL_POP(0x000CA9A0u, sub_000CA9A0, 0u); /* call 0x000CA9A0 */

loc_0009D9A9: ;
    goto loc_0009DA03;

loc_0009D9AB: ;
    PUSH32(esp, 0x54);
    PUSH32(esp, 0x0009D9B2u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_0009D9B2: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(esi + 8) = eax;
    goto loc_0009DA03;

loc_0009D9BA: ;
    eax = MEM32(ebp + 8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009DA03; /* je: equal / zero */

loc_0009D9C1: ;
    PUSH32(esp, 0xFFFFFF);
    PUSH32(esp, 0x88FFFFFFu);
    PUSH32(esp, 0x0009D9D0u); RECOMP_ABI_CALL_POP(0x000C05E0u, sub_000C05E0, 0u); /* call 0x000C05E0 */

loc_0009D9D0: ;
    MEM32(esi + 8) = eax;
    ecx = MEM32(ebp + 8);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, 0x0009D9DEu); RECOMP_ABI_CALL_POP(0x000C0650u, sub_000C0650, 0u); /* call 0x000C0650 */

loc_0009D9DE: ;
    goto loc_0009DA03;

loc_0009D9E0: ;
    eax = MEM32(esi + 8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009D9ED; /* je: equal / zero */

loc_0009D9E7: ;
    PUSH32(esp, eax);
    PUSH32(esp, 0x0009D9EDu); RECOMP_ABI_CALL_POP(0x000958F0u, sub_000958F0, 4u); /* call 0x000958F0 */

loc_0009D9ED: ;
    eax = MEM32(ebp + 8);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(esi + 8) = eax;
    if (CMP_EQ(_fa, _fb)) goto loc_0009DA03; /* je: equal / zero */

loc_0009D9F7: ;
    MEM16(eax) = MEM16(eax) + 1;
    _fa = (uint32_t)(MEM16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    goto loc_0009DA03;

loc_0009D9FC: ;
    MEM32(esi + 8) = 0;

loc_0009DA03: ;
    ecx = ebp + 0x10;
    eax = MEM32(ecx);
    edx = esi + 0x10;
    MEM32(edx) = eax;
    eax = MEM32(ecx + 4);
    MEM32(edx + 4) = eax;
    ecx = MEM32(ecx + 8);
    MEM32(edx + 8) = ecx;
    edx = ebp + 0x1C;
    ecx = MEM32(edx);
    eax = esi + 0x1C;
    MEM32(eax) = ecx;
    ecx = MEM32(edx + 4);
    MEM32(eax + 4) = ecx;
    edx = MEM32(edx + 8);
    _fb = (uint32_t)(0x28) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebp = ebp + 0x28;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax + 8) = edx;
    eax = MEM32(ebp);
    _fb = (uint32_t)(0x28) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x28;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(esi) = eax;
    ecx = MEM32(ebp + 4);
    MEM32(esi + 4) = ecx;
    edx = MEM32(ebp + 8);
    MEM32(esi + 8) = edx;
    POP32(esp, esi);
    POP32(esp, ebp);
    esp += 12; return; /* ret 8 */

}

/**
 * sub_0009DA60
 * Original: 0x0009DA60 - 0x0009DA92 (50 bytes, 22 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009DA60(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009DA60: ;
    eax = MEM32(ecx);
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_0009DA91; /* jne: not equal / not zero */

loc_0009DA65: ;
    PUSH32(esp, edi);
    edi = MEM32(ecx + 8);
    eax = MEM32(edi + 0xC);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009DA90; /* jne: not equal / not zero */

loc_0009DA70: ;
    PUSH32(esp, 0x0009DA75u); RECOMP_ABI_CALL_POP(0x000A1270u, sub_000A1270, 0u); /* call 0x000A1270 */

loc_0009DA75: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009DA90; /* je: equal / zero */

loc_0009DA79: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(eax, MEM16(edi + 0xA));
    SET_LO8(ecx, LO8(eax));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    SET_LO8(ecx, LO8(ecx) ^ LO8(eax));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    ecx = ecx & 1;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ecx = ecx ^ eax;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM16(edi + 0xA) = LO16(ecx);

loc_0009DA90: ;
    POP32(esp, edi);

loc_0009DA91: ;
    esp += 4; return; /* ret */

}

/**
 * sub_0009DAA0
 * Original: 0x0009DAA0 - 0x0009DAB0 (16 bytes, 8 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009DAA0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009DAA0: ;
    eax = MEM32(ecx);
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_0009DAAF; /* jne: not equal / not zero */

loc_0009DAA5: ;
    PUSH32(esp, edi);
    edi = MEM32(ecx + 8);
    PUSH32(esp, 0x0009DAAEu); RECOMP_ABI_CALL_POP(0x0009F2B0u, sub_0009F2B0, 0u); /* call 0x0009F2B0 */

loc_0009DAAE: ;
    POP32(esp, edi);

loc_0009DAAF: ;
    esp += 4; return; /* ret */

}

/**
 * sub_0009DAB0
 * Original: 0x0009DAB0 - 0x0009DCAD (509 bytes, 157 insns)
 * Category: game_vtable
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009DAB0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0009DAB0: ;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    eax = edi;
    PUSH32(esp, 0x0009DABAu); RECOMP_ABI_CALL_POP(0x0009D410u, sub_0009D410, 0u); /* call 0x0009D410 */

loc_0009DABA: ;
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    edx = MEM32(ecx);
    MEM32(edi) = edx;
    ebx = MEM32(eax + 0x28);
    esi = 4;
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + esi;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax + 0x28) = ebx;
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    edx = MEM32(ecx);
    MEM32(edi + 4) = edx;
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + esi;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    ebx = MEM32(ecx);
    edx = edi + 0x10;
    MEM32(edx) = ebx;
    ebx = MEM32(ecx + 4);
    MEM32(edx + 4) = ebx;
    ecx = MEM32(ecx + 8);
    MEM32(edx + 8) = ecx;
    ecx = MEM32(eax + 0x28);
    edx = 0xC;
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + edx;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax + 0x28) = ecx;
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    ebp = MEM32(ecx);
    ebx = edi + 0x1C;
    MEM32(ebx) = ebp;
    ebp = MEM32(ecx + 4);
    MEM32(ebx + 4) = ebp;
    ecx = MEM32(ecx + 8);
    MEM32(ebx + 8) = ecx;
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + edx;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    ebp = MEM32(ecx);
    ebx = edi + 0x28;
    MEM32(ebx) = ebp;
    ebp = MEM32(ecx + 4);
    MEM32(ebx + 4) = ebp;
    ecx = MEM32(ecx + 8);
    MEM32(ebx + 8) = ecx;
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + edx;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = MEM32(edi);
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, esi (32-bit) */
    if (CMP_A(_fa, _fb)) goto loc_0009DC5E; /* ja: above (unsigned >) */

loc_0009DB98: ;
    { uint32_t _jt = MEM32(eax * 4 + 0x9DCB0); /* switch: 5 entries, 5 targets */
    if (_jt == 0x0009DB9Fu) goto loc_0009DB9F;
    if (_jt == 0x0009DBC3u) goto loc_0009DBC3;
    if (_jt == 0x0009DBE0u) goto loc_0009DBE0;
    if (_jt == 0x0009DBF2u) goto loc_0009DBF2;
    if (_jt == 0x0009DC18u) goto loc_0009DC18;
    g_seh_ebp = ebp; RECOMP_ITAIL(_jt); return; }

loc_0009DB9F: ;
    PUSH32(esp, 0x70);
    PUSH32(esp, 0x0009DBA6u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_0009DBA6: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009DBB2; /* je: equal / zero */

loc_0009DBAD: ;
    PUSH32(esp, 0x0009DBB2u); RECOMP_ABI_CALL_POP(0x000A11B0u, sub_000A11B0, 0u); /* call 0x000A11B0 */

loc_0009DBB2: ;
    ebp = edi + 8;
    PUSH32(esp, eax);
    MEM32(ebp) = eax;
    PUSH32(esp, 0x0009DBBEu); RECOMP_ABI_CALL_POP(0x000A0C70u, sub_000A0C70, 4u); /* call 0x000A0C70 */

loc_0009DBBE: ;
    goto loc_0009DC68;

loc_0009DBC3: ;
    PUSH32(esp, 0x8C);
    PUSH32(esp, 0x0009DBCDu); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_0009DBCD: ;
    ebp = edi + 8;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ebp) = eax;
    PUSH32(esp, 0x0009DBDBu); RECOMP_ABI_CALL_POP(0x000CA590u, sub_000CA590, 0u); /* call 0x000CA590 */

loc_0009DBDB: ;
    goto loc_0009DC68;

loc_0009DBE0: ;
    PUSH32(esp, 0x54);
    ebp = edi + 8;
    PUSH32(esp, 0x0009DBEAu); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_0009DBEA: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ebp) = eax;
    goto loc_0009DC68;

loc_0009DBF2: ;
    PUSH32(esp, 0xFFFFFF);
    PUSH32(esp, 0x88FFFFFFu);
    PUSH32(esp, 0x0009DC01u); RECOMP_ABI_CALL_POP(0x000C05E0u, sub_000C05E0, 0u); /* call 0x000C05E0 */

loc_0009DC01: ;
    edx = MEM32(esp + 0x1C);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ebp = edi + 8;
    PUSH32(esp, edx);
    esi = eax;
    MEM32(ebp) = eax;
    PUSH32(esp, 0x0009DC16u); RECOMP_ABI_CALL_POP(0x000C1ED0u, sub_000C1ED0, 4u); /* call 0x000C1ED0 */

loc_0009DC16: ;
    goto loc_0009DC68;

loc_0009DC18: ;
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x2C);
    edx = MEM32(ecx);
    ebp = edi + 8;
    PUSH32(esp, ebp);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax + 0x2C) = ecx;
    ebx = MEM32(0x22D4C8);
    PUSH32(esp, 0);
    PUSH32(esp, edx);
    eax = 0xFFFFFFF;
    ecx = 2;
    PUSH32(esp, 0x0009DC52u); RECOMP_ABI_CALL_POP(0x000112C0u, sub_000112C0, 12u); /* call 0x000112C0 */

loc_0009DC52: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009DC68; /* jne: not equal / not zero */

loc_0009DC56: ;
    MEM32(edi) = 0;
    goto loc_0009DC61;

loc_0009DC5E: ;
    ebp = edi + 8;

loc_0009DC61: ;
    MEM32(ebp) = 0;

loc_0009DC68: ;
    eax = MEM32(edi + 0xC);
    ecx = eax;
    ecx = ecx >> 1;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0009DCA7; /* je: equal / zero */

loc_0009DC74: ;
    ecx = MEM32(edi);
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_0009DC96; /* je: equal / zero */

loc_0009DC79: ;
    _fb = (uint32_t)(3) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ecx = ecx - 3;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    if ((_fa != 0)) goto loc_0009DCA3; /* jne: not equal / not zero */

loc_0009DC7E: ;
    edx = MEM32(ebp);
    PUSH32(esp, edx);
    PUSH32(esp, 0x0009DC87u); RECOMP_ABI_CALL_POP(0x000C0A40u, sub_000C0A40, 4u); /* call 0x000C0A40 */

loc_0009DC87: ;
    eax = MEM32(edi + 0xC);
    POP32(esp, esi);
    eax = eax & 0xFFFFFFFDu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    POP32(esp, ebp);
    MEM32(edi + 0xC) = eax;
    POP32(esp, ebx);
    esp += 12; return; /* ret 8 */

loc_0009DC96: ;
    ebp = MEM32(ebp);
    eax = eax & 0xFFFFFFFBu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    MEM32(edi + 0xC) = eax;
    MEM8(ebp + 0xA) = MEM8(ebp + 0xA) & 0xFE;
    _fa = (uint32_t)(MEM8(ebp + 0xA)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */

loc_0009DCA3: ;
    MEM32(edi + 0xC) = MEM32(edi + 0xC) & 0xFFFFFFFDu;
    _fa = (uint32_t)(MEM32(edi + 0xC)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */

loc_0009DCA7: ;
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 12; return; /* ret 8 */

}

/**
 * sub_0009DCD0
 * Original: 0x0009DCD0 - 0x0009DE28 (344 bytes, 100 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009DCD0(void)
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

loc_0009DCD0: ;
    _fb = (uint32_t)(0xCC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0xCC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    esi = eax;
    edi = ecx;
    eax = MEM32(edi);
    _fb = (uint32_t)(2) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - 2;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    if ((_fa == 0)) goto loc_0009DE15; /* je: equal / zero */

loc_0009DCE7: ;
    _fb = (uint32_t)(3) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - 3;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    if ((_fa == 0)) goto loc_0009DD66; /* je: equal / zero */

loc_0009DCEC: ;
    fp_push(MEMF(edi + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x20DF84)); /* fsub dword ptr [0x20df84] */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x14)); /* fld float */
    ecx = MEM32(esp + 0xC);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x20DF84)); /* fsub dword ptr [0x20df84] */
    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x10)); /* fld float */
    eax = MEM32(esp + 8);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x20DF84)); /* fsub dword ptr [0x20df84] */
    MEM32(esi + 4) = eax;
    MEM32(esi + 8) = ecx;
    MEMF(esi) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x20DF84)); /* fadd dword ptr [0x20df84] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x14)); /* fld float */
    ecx = MEM32(esp + 0x10);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x20DF84)); /* fadd dword ptr [0x20df84] */
    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x10)); /* fld float */
    eax = MEM32(esp + 8);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x20DF84)); /* fadd dword ptr [0x20df84] */
    MEM32(esi + 0x10) = eax;
    POP32(esp, edi);
    MEM32(esi + 0x14) = ecx;
    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    SET_LO8(eax, 1);
    edx = MEM32(esp + 8);
    MEM32(esi + 0xC) = edx;
    POP32(esp, esi);
    _fb = (uint32_t)(0xCC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xCC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_0009DD66: ;
    edx = MEM32(edi + 0x28);
    ecx = MEM32(edi + 0x30);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esp + 0x14) = edx;
    MEM32(esp + 0x4C) = eax;
    MEM32(esp + 0x48) = eax;
    MEM32(esp + 0x44) = eax;
    MEM32(esp + 0x38) = eax;
    MEM32(esp + 0x34) = eax;
    MEM32(esp + 0x2C) = eax;
    MEM32(esp + 0x24) = eax;
    MEM32(esp + 0x1C) = eax;
    MEM32(esp + 0x18) = eax;
    MEM32(esp + 0x40) = eax;
    MEM32(esp + 0x30) = eax;
    MEM32(esp + 0x20) = eax;
    eax = MEM32(edi + 0x2C);
    MEM32(esp + 0x3C) = ecx;
    ecx = MEM32(edi + 8);
    edx = edi + 0x10;
    PUSH32(esp, edx);
    MEM32(esp + 0x2C) = eax;
    MEM32(esp + 0x54) = 0x3F800000;
    edx = MEM32(ecx + 4);
    eax = esp + 0x58;
    edx = edx >> 13;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, eax);
    edx = edx & 3;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    PUSH32(esp, edx);
    PUSH32(esp, 0x0009DDD0u); RECOMP_ABI_CALL_POP(0x000CB820u, sub_000CB820, 0u); /* call 0x000CB820 */

loc_0009DDD0: ;
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = esp + 0x54;
    eax = esp + 0x94;
    PUSH32(esp, 0x0009DDE3u); RECOMP_ABI_CALL_POP(0x000479C0u, sub_000479C0, 0u); /* call 0x000479C0 */

loc_0009DDE3: ;
    eax = esp + 0x94;
    PUSH32(esp, eax);
    ecx = esp + 0x18;
    PUSH32(esp, ecx);
    ecx = esp + 0x5C;
    PUSH32(esp, 0x0009DDF9u); RECOMP_ABI_CALL_POP(0x000286C0u, sub_000286C0, 8u); /* call 0x000286C0 */

loc_0009DDF9: ;
    edi = MEM32(edi + 8);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 8;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edx = esp + 0x54;
    ecx = esi;
    PUSH32(esp, 0x0009DE0Au); RECOMP_ABI_CALL_POP(0x0006CC60u, sub_0006CC60, 0u); /* call 0x0006CC60 */

loc_0009DE0A: ;
    POP32(esp, edi);
    SET_LO8(eax, 1);
    POP32(esp, esi);
    _fb = (uint32_t)(0xCC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xCC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_0009DE15: ;
    ecx = MEM32(edi + 8);
    PUSH32(esp, 0x0009DE1Du); RECOMP_ABI_CALL_POP(0x000CABF0u, sub_000CABF0, 0u); /* call 0x000CABF0 */

loc_0009DE1D: ;
    POP32(esp, edi);
    SET_LO8(eax, 1);
    POP32(esp, esi);
    _fb = (uint32_t)(0xCC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xCC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_0009DE30
 * Original: 0x0009DE30 - 0x0009E0AE (638 bytes, 246 insns)
 * Category: game_vtable
 * CC: thiscall, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009DE30(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0009DE30: ;
    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    ebx = eax;
    eax = MEM32(ebx);
    ecx = MEM32(eax);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ebx) = eax;
    edx = MEM32(eax);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x10);
    MEM32(ebp + 4) = edx;
    edx = MEM32(ebx);
    PUSH32(esp, esi);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 4;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ebx) = edx;
    MEM32(esp + 0xC) = ecx;
    ecx = edx;
    esi = MEM32(ecx);
    eax = ebp + 0x10;
    edx = eax;
    MEM32(edx) = esi;
    esi = MEM32(ecx + 4);
    MEM32(edx + 4) = esi;
    ecx = MEM32(ecx + 8);
    MEM32(edx + 8) = ecx;
    ecx = MEM32(ebx);
    PUSH32(esp, edi);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0xC;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ebx) = ecx;
    edx = ecx;
    edi = MEM32(edx);
    ecx = ebp + 0x1C;
    esi = ecx;
    MEM32(esi) = edi;
    edi = MEM32(edx + 4);
    MEM32(esi + 4) = edi;
    edx = MEM32(edx + 8);
    MEM32(esi + 8) = edx;
    edi = MEM32(ebx);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 0xC;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ebx) = edi;
    esi = edi;
    MEM32(esp + 0x18) = esi;
    esi = MEM32(esi);
    edx = ebp + 0x28;
    edi = edx;
    MEM32(edi) = esi;
    esi = MEM32(esp + 0x18);
    esi = MEM32(esi + 4);
    MEM32(edi + 4) = esi;
    esi = MEM32(esp + 0x18);
    esi = MEM32(esi + 8);
    MEM32(edi + 8) = esi;
    esi = MEM32(ebx);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0xC;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ebx) = esi;
    edi = MEM32(esi);
    MEM32(eax) = edi;
    edi = MEM32(esi + 4);
    MEM32(eax + 4) = edi;
    esi = MEM32(esi + 8);
    MEM32(eax + 8) = esi;
    edi = MEM32(ebx);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 0xC;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ebx) = edi;
    eax = edi;
    esi = MEM32(eax);
    MEM32(ecx) = esi;
    esi = MEM32(eax + 4);
    MEM32(ecx + 4) = esi;
    eax = MEM32(eax + 8);
    MEM32(ecx + 8) = eax;
    esi = MEM32(ebx);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0xC;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ebx) = esi;
    eax = esi;
    ecx = MEM32(eax);
    MEM32(edx) = ecx;
    ecx = MEM32(eax + 4);
    MEM32(edx + 4) = ecx;
    eax = MEM32(eax + 8);
    MEM32(edx + 8) = eax;
    edx = MEM32(ebx);
    edi = MEM32(esp + 0x10);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 0xC;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ebx) = edx;
    eax = MEM32(ebp);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009DFC1; /* je: equal / zero */

loc_0009DF12: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(4) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 4 (32-bit) */
    if (CMP_A(_fa, _fb)) goto loc_0009DF4D; /* ja: above (unsigned >) */

loc_0009DF18: ;
    { uint32_t _jt = MEM32(eax * 4 + 0x9E0B0); /* switch: 14 entries, 13 targets */
    if (_jt == 0x0009DF1Fu) goto loc_0009DF1F;
    if (_jt == 0x0009DF29u) goto loc_0009DF29;
    if (_jt == 0x0009DF33u) goto loc_0009DF33;
    if (_jt == 0x0009DF44u) goto loc_0009DF44;
    if (_jt == 0x0009DF65u) goto loc_0009DF65;
    if (_jt == 0x0009DF80u) goto loc_0009DF80;
    if (_jt == 0x0009DF95u) goto loc_0009DF95;
    if (_jt == 0x0009DFA7u) goto loc_0009DFA7;
    if (_jt == 0x0009DFD6u) goto loc_0009DFD6;
    if (_jt == 0x0009E004u) goto loc_0009E004;
    if (_jt == 0x0009E016u) goto loc_0009E016;
    if (_jt == 0x0009E028u) goto loc_0009E028;
    if (_jt == 0x0009E03Eu) goto loc_0009E03E;
    g_seh_ebp = ebp; RECOMP_ITAIL(_jt); return; }

loc_0009DF1F: ;
    edi = MEM32(ebp + 8);
    PUSH32(esp, 0x0009DF27u); RECOMP_ABI_CALL_POP(0x0009F180u, sub_0009F180, 0u); /* call 0x0009F180 */

loc_0009DF27: ;
    goto loc_0009DF4D;

loc_0009DF29: ;
    esi = MEM32(ebp + 8);
    PUSH32(esp, 0x0009DF31u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_0009DF31: ;
    goto loc_0009DF4D;

loc_0009DF33: ;
    esi = MEM32(ebp + 8);
    eax = esi;
    PUSH32(esp, 0x0009DF3Du); RECOMP_ABI_CALL_POP(0x000C0860u, sub_000C0860, 0u); /* call 0x000C0860 */

loc_0009DF3D: ;
    PUSH32(esp, 0x0009DF42u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_0009DF42: ;
    goto loc_0009DF4D;

loc_0009DF44: ;
    ecx = MEM32(ebp + 8);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x0009DF4Du); RECOMP_ABI_CALL_POP(0x000958F0u, sub_000958F0, 4u); /* call 0x000958F0 */

loc_0009DF4D: ;
    edi = MEM32(esp + 0x10);
    esi = 0; /* xor self */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    eax = edi + -1;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(3) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 3 (32-bit) */
    MEM32(ebp + 8) = esi;
    if (CMP_A(_fa, _fb)) goto loc_0009DFBC; /* ja: above (unsigned >) */

loc_0009DF5E: ;
    { uint32_t _jt = MEM32(eax * 4 + 0x9E0C4); /* switch: 9 entries, 9 targets */
    if (_jt == 0x0009DF65u) goto loc_0009DF65;
    if (_jt == 0x0009DF80u) goto loc_0009DF80;
    if (_jt == 0x0009DF95u) goto loc_0009DF95;
    if (_jt == 0x0009DFA7u) goto loc_0009DFA7;
    if (_jt == 0x0009DFD6u) goto loc_0009DFD6;
    if (_jt == 0x0009E004u) goto loc_0009E004;
    if (_jt == 0x0009E016u) goto loc_0009E016;
    if (_jt == 0x0009E028u) goto loc_0009E028;
    if (_jt == 0x0009E03Eu) goto loc_0009E03E;
    g_seh_ebp = ebp; RECOMP_ITAIL(_jt); return; }

loc_0009DF65: ;
    PUSH32(esp, 0x70);
    PUSH32(esp, 0x0009DF6Cu); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_0009DF6C: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009DFB9; /* je: equal / zero */

loc_0009DF73: ;
    PUSH32(esp, 0x0009DF78u); RECOMP_ABI_CALL_POP(0x000A11B0u, sub_000A11B0, 0u); /* call 0x000A11B0 */

loc_0009DF78: ;
    MEM32(ebp + 8) = eax;
    MEM32(ebp) = edi;
    goto loc_0009DFC3;

loc_0009DF80: ;
    PUSH32(esp, 0x8C);
    PUSH32(esp, 0x0009DF8Au); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_0009DF8A: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ebp + 8) = eax;
    MEM32(ebp) = edi;
    goto loc_0009DFC3;

loc_0009DF95: ;
    PUSH32(esp, 0x54);
    PUSH32(esp, 0x0009DF9Cu); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_0009DF9C: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ebp + 8) = eax;
    MEM32(ebp) = edi;
    goto loc_0009DFC3;

loc_0009DFA7: ;
    PUSH32(esp, 0xFFFFFF);
    PUSH32(esp, 0x88FFFFFFu);
    PUSH32(esp, 0x0009DFB6u); RECOMP_ABI_CALL_POP(0x000C05E0u, sub_000C05E0, 0u); /* call 0x000C05E0 */

loc_0009DFB6: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_0009DFB9: ;
    MEM32(ebp + 8) = eax;

loc_0009DFBC: ;
    MEM32(ebp) = edi;
    goto loc_0009DFC3;

loc_0009DFC1: ;
    esi = 0; /* xor self */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_0009DFC3: ;
    eax = edi + -1;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(4) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 4 (32-bit) */
    if (CMP_A(_fa, _fb)) goto loc_0009E0A3; /* ja: above (unsigned >) */

loc_0009DFCF: ;
    { uint32_t _jt = MEM32(eax * 4 + 0x9E0D4); /* switch: 5 entries, 5 targets */
    if (_jt == 0x0009DFD6u) goto loc_0009DFD6;
    if (_jt == 0x0009E004u) goto loc_0009E004;
    if (_jt == 0x0009E016u) goto loc_0009E016;
    if (_jt == 0x0009E028u) goto loc_0009E028;
    if (_jt == 0x0009E03Eu) goto loc_0009E03E;
    g_seh_ebp = ebp; RECOMP_ITAIL(_jt); return; }

loc_0009DFD6: ;
    eax = MEM32(ebp + 8);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x0009DFDFu); RECOMP_ABI_CALL_POP(0x000A2540u, sub_000A2540, 4u); /* call 0x000A2540 */

loc_0009DFDF: ;
    _fa = (uint32_t)(MEM8(ebp + 0xC)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 0xC), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0009DFF6; /* je: equal / zero */

loc_0009DFE5: ;
    edx = MEM32(ebp + 8);
    eax = MEM32(ebp + 0x34);
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    MEM32(edx + 0x48) = eax;
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 12; return; /* ret 8 */

loc_0009DFF6: ;
    ecx = MEM32(ebp + 8);
    POP32(esp, edi);
    MEM32(ecx + 0x48) = esi;
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 12; return; /* ret 8 */

loc_0009E004: ;
    ecx = MEM32(ebp + 8);
    eax = ebx;
    PUSH32(esp, 0x0009E00Eu); RECOMP_ABI_CALL_POP(0x000CA7F0u, sub_000CA7F0, 0u); /* call 0x000CA7F0 */

loc_0009E00E: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 12; return; /* ret 8 */

loc_0009E016: ;
    ecx = MEM32(ebp + 8);
    eax = ebx;
    PUSH32(esp, 0x0009E020u); RECOMP_ABI_CALL_POP(0x000CB150u, sub_000CB150, 0u); /* call 0x000CB150 */

loc_0009E020: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 12; return; /* ret 8 */

loc_0009E028: ;
    edx = MEM32(esp + 0x1C);
    eax = MEM32(ebp + 8);
    PUSH32(esp, edx);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x0009E036u); RECOMP_ABI_CALL_POP(0x000C2170u, sub_000C2170, 8u); /* call 0x000C2170 */

loc_0009E036: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 12; return; /* ret 8 */

loc_0009E03E: ;
    eax = MEM32(ebx + 0xC);
    edi = MEM32(eax);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ebx + 0xC) = eax;
    esi = MEM32(ebp + 8);
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009E071; /* je: equal / zero */

loc_0009E052: ;
    ecx = MEM32(0x22D4C0);
    eax = esi;
    PUSH32(esp, 0x0009E05Fu); RECOMP_ABI_CALL_POP(0x0001AA20u, sub_0001AA20, 0u); /* call 0x0001AA20 */

loc_0009E05F: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009E068; /* je: equal / zero */

loc_0009E064: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009E071; /* je: equal / zero */

loc_0009E068: ;
    PUSH32(esp, esi);
    PUSH32(esp, 0x0009E06Eu); RECOMP_ABI_CALL_POP(0x000958F0u, sub_000958F0, 4u); /* call 0x000958F0 */

loc_0009E06E: ;
    MEM32(ebp + 8) = ebx;

loc_0009E071: ;
    _fa = (uint32_t)(MEM32(ebp + 8)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(ebp + 8), ebx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009E0A6; /* jne: not equal / not zero */

loc_0009E076: ;
    edx = MEM32(0x22D4C0);
    ecx = edi;
    PUSH32(esp, 0x0009E083u); RECOMP_ABI_CALL_POP(0x00024AE0u, sub_00024AE0, 0u); /* call 0x00024AE0 */

loc_0009E083: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebx (32-bit) */
    MEM32(ebp + 8) = eax;
    if (CMP_NE(_fa, _fb)) goto loc_0009E098; /* jne: not equal / not zero */

loc_0009E08A: ;
    POP32(esp, edi);
    POP32(esp, esi);
    MEM32(ebp + 8) = ebx;
    MEM32(ebp) = ebx;
    POP32(esp, ebp);
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 12; return; /* ret 8 */

loc_0009E098: ;
    MEM16(eax) = MEM16(eax) + 1;
    _fa = (uint32_t)(MEM16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 12; return; /* ret 8 */

loc_0009E0A3: ;
    MEM32(ebp + 8) = esi;

loc_0009E0A6: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 12; return; /* ret 8 */

}

/**
 * sub_0009E0F0
 * Original: 0x0009E0F0 - 0x0009E139 (73 bytes, 21 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009E0F0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009E0F0: ;
    eax = MEM32(0x22DDC8);
    _fb = (uint32_t)(0x80) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x80;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), 0 (8-bit) */
    ecx = eax + 0x24;
    edx = eax + 0x64;
    if (CMP_EQ(_fa, _fb)) goto loc_0009E10C; /* je: equal / zero */

loc_0009E105: ;
    _fb = (uint32_t)(0x1E4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x1E4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    goto loc_0009E11B;

loc_0009E10C: ;
    PUSH32(esp, edx);
    PUSH32(esp, ecx);
    ecx = esp + 0x48;
    PUSH32(esp, 0x0009E117u); RECOMP_ABI_CALL_POP(0x00081C00u, sub_00081C00, 8u); /* call 0x00081C00 */

loc_0009E117: ;
    eax = esp + 0x40;

loc_0009E11B: ;
    ecx = esp;
    PUSH32(esp, 0x0009E123u); RECOMP_ABI_CALL_POP(0x00047960u, sub_00047960, 0u); /* call 0x00047960 */

loc_0009E123: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ecx = esp;
    edx = 4;
    PUSH32(esp, 0x0009E132u); RECOMP_ABI_CALL_POP(0x000830E0u, sub_000830E0, 0u); /* call 0x000830E0 */

loc_0009E132: ;
    _fb = (uint32_t)(0x80) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x80;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_0009E140
 * Original: 0x0009E140 - 0x0009E152 (18 bytes, 7 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009E140(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009E140: ;
    eax = MEM32(ecx);
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_0009E14F; /* jne: not equal / not zero */

loc_0009E145: ;
    eax = MEM32(ecx + 8);
    ecx = MEM32(esp + 4);
    MEM32(eax + 0x58) = ecx;

loc_0009E14F: ;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0009E160
 * Original: 0x0009E160 - 0x0009E180 (32 bytes, 15 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009E160(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009E160: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009E17F; /* je: equal / zero */

loc_0009E166: ;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0009E16Du); RECOMP_ABI_CALL_POP(0x00058980u, sub_00058980, 0u); /* call 0x00058980 */

loc_0009E16D: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009E176; /* je: equal / zero */

loc_0009E174: ;
    MEM32(esi) = eax;

loc_0009E176: ;
    PUSH32(esp, edi);
    edi = MEM32(esi);
    PUSH32(esp, 0x0009E17Eu); RECOMP_ABI_CALL_POP(0x0009F1D0u, sub_0009F1D0, 0u); /* call 0x0009F1D0 */

loc_0009E17E: ;
    POP32(esp, edi);

loc_0009E17F: ;
    esp += 4; return; /* ret */

}

/**
 * sub_0009E1A0
 * Original: 0x0009E1A0 - 0x0009E1B7 (23 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009E1A0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009E1A0: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009E1B6; /* je: equal / zero */

loc_0009E1A6: ;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0009E1ADu); RECOMP_ABI_CALL_POP(0x00058980u, sub_00058980, 0u); /* call 0x00058980 */

loc_0009E1AD: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009E1B6; /* je: equal / zero */

loc_0009E1B4: ;
    MEM32(esi) = eax;

loc_0009E1B6: ;
    esp += 4; return; /* ret */

}

/**
 * sub_0009E1C0
 * Original: 0x0009E1C0 - 0x0009E1D8 (24 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009E1C0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009E1C0: ;
    edx = MEM32(eax);
    PUSH32(esp, esi);
    esi = MEM32(edx);
    MEM32(ecx) = esi;
    esi = MEM32(edx + 4);
    MEM32(ecx + 4) = esi;
    edx = MEM32(edx + 8);
    MEM32(ecx + 8) = edx;
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(eax) = MEM32(eax) + 0xC;
    _fa = (uint32_t)(MEM32(eax)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_0009E1E0
 * Original: 0x0009E1E0 - 0x0009E1EC (12 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009E1E0(void)
{

loc_0009E1E0: ;
    edx = MEM32(ecx + 0x18);
    MEM32(eax) = edx;
    ecx = MEM32(ecx + 0x1C);
    MEM32(eax + 4) = ecx;
    esp += 4; return; /* ret */

}

/**
 * sub_0009E1F0
 * Original: 0x0009E1F0 - 0x0009E222 (50 bytes, 21 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009E1F0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009E1F0: ;
    SET_LO8(edx, MEM8(ecx + 8));
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), 0 (8-bit) */
    PUSH32(esp, edi);
    if (CMP_BE(_fa, _fb)) goto loc_0009E212; /* jbe: below or equal (unsigned <=) */

loc_0009E1FA: ;
    /* nop */

loc_0009E200: ;
    RECOMP_BACKEDGE();
    edi = ZX8(LO8(eax));
    _fa = ((int64_t)(int32_t)(edi) * (int64_t)(int32_t)(0x38) != (int64_t)(int32_t)((uint32_t)(edi) * (uint32_t)(0x38))); /* imul: CF = OF = the product did not fit */
    edi = (uint32_t)((int32_t)edi * (int32_t)0x38);
    _fa = (uint32_t)(MEM32(edi + ecx + 0x1C)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(edi + ecx + 0x1C), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009E216; /* je: equal / zero */

loc_0009E20C: ;
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(edx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_0009E200; /* jb: below (unsigned <) */

loc_0009E212: ;
    POP32(esp, edi);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esp += 4; return; /* ret */

loc_0009E216: ;
    eax = ZX8(LO8(eax));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0x38) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0x38))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)0x38);
    POP32(esp, edi);
    eax = eax + ecx + 0x18;
    esp += 4; return; /* ret */

}

/**
 * sub_0009E230
 * Original: 0x0009E230 - 0x0009E23B (11 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009E230(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009E230: ;
    eax = ZX8(LO8(eax));
    eax = (uint32_t)((int32_t)eax * (int32_t)0x38);
    eax = eax + ecx + 0x18;
    esp += 4; return; /* ret */

}

/**
 * sub_0009E240
 * Original: 0x0009E240 - 0x0009E245 (5 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009E240(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009E240: ;
    SET_LO8(eax, MEM8(eax));
    SET_LO8(eax, LO8(eax) & 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    esp += 4; return; /* ret */

}

/**
 * sub_0009E250
 * Original: 0x0009E250 - 0x0009E254 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009E250(void)
{

loc_0009E250: ;
    eax = MEM32(eax + 0xC);
    esp += 4; return; /* ret */

}

/**
 * sub_0009E260
 * Original: 0x0009E260 - 0x0009E264 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009E260(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009E260: ;
    MEM16(eax) = MEM16(eax) + 1;
    _fa = (uint32_t)(MEM16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    esp += 4; return; /* ret */

}

/**
 * sub_0009E270
 * Original: 0x0009E270 - 0x0009E27A (10 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009E270(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009E270: ;
    eax = ZX8(LO8(eax));
    eax = (uint32_t)((int32_t)eax * (int32_t)0x38);
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x18;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_0009E280
 * Original: 0x0009E280 - 0x0009E2D0 (80 bytes, 32 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009E280(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009E280: ;
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = ZX8(LO8(ebx));
    eax = edi;
    eax = (uint32_t)((int32_t)eax * (int32_t)0x38);
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x18;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, eax);
    PUSH32(esp, 0x0009E293u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_0009E293: ;
    esi = eax;
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM8(esi + 8) = LO8(edx);
    MEM32(esi) = edx;
    MEM32(esi + 0xC) = edx;
    eax = MEM32(0x22D4E4);
    ecx = MEM32(eax + 0x18);
    eax = MEM32(eax + 0x1C);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), LO8(edx) (8-bit) */
    MEM32(esi + 0x10) = ecx;
    MEM32(esi + 0x14) = eax;
    MEM8(esi + 0xB) = LO8(edx);
    MEM8(esi + 8) = LO8(ebx);
    if (CMP_BE(_fa, _fb)) goto loc_0009E2CB; /* jbe: below or equal (unsigned <=) */

loc_0009E2BD: ;
    eax = esi + 0x18;

loc_0009E2C0: ;
    RECOMP_BACKEDGE();
    PUSH32(esp, 0x0009E2C5u); RECOMP_ABI_CALL_POP(0x0009D410u, sub_0009D410, 0u); /* call 0x0009D410 */

loc_0009E2C5: ;
    _fb = (uint32_t)(0x38) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x38;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi--;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_0009E2C0; /* jne: not equal / not zero */

loc_0009E2CB: ;
    POP32(esp, edi);
    eax = esi;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_0009E2D0
 * Original: 0x0009E2D0 - 0x0009E317 (71 bytes, 25 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009E2D0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009E2D0: ;
    eax = MEM32(esp + 4);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    PUSH32(esp, eax);
    edi = ecx;
    PUSH32(esp, 0x0009E2DEu); RECOMP_ABI_CALL_POP(0x0009E970u, sub_0009E970, 4u); /* call 0x0009E970 */

loc_0009E2DE: ;
    esi = MEM32(edi + 0xC);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009E30B; /* je: equal / zero */

loc_0009E2E5: ;
    MEM16(esi) = MEM16(esi) - 1;
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esi), 0 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009E30B; /* jne: not equal / not zero */

loc_0009E2EE: ;
    ecx = MEM32(esi + 4);
    PUSH32(esp, 0);
    PUSH32(esp, 0x0009E2F8u); RECOMP_ABI_CALL_POP(0x0009E2D0u, sub_0009E2D0, 4u); /* call 0x0009E2D0 */

loc_0009E2F8: ;
    ecx = MEM32(0x22D4C0);
    PUSH32(esp, ecx);
    eax = esi;
    PUSH32(esp, 0x0009E306u); RECOMP_ABI_CALL_POP(0x0001AAB0u, sub_0001AAB0, 4u); /* call 0x0001AAB0 */

loc_0009E306: ;
    PUSH32(esp, 0x0009E30Bu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_0009E30B: ;
    esi = edi;
    PUSH32(esp, 0x0009E312u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_0009E312: ;
    POP32(esp, edi);
    POP32(esp, esi);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0009E320
 * Original: 0x0009E320 - 0x0009E3F8 (216 bytes, 78 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009E320(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0009E320: ;
    PUSH32(esp, ecx);
    PUSH32(esp, esi);
    esi = ecx;
    eax = MEM32(esi + -4);
    eax = eax >> 30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0009E3F5; /* jne: not equal / not zero */

loc_0009E332: ;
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
    if (CMP_EQ(_fa, _fb)) goto loc_0009E377; /* je: equal / zero */

loc_0009E354: ;
    eax = edi;
    PUSH32(esp, 0x0009E35Bu); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_0009E35B: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009E377; /* je: equal / zero */

loc_0009E360: ;
    ecx = MEM32(ebp + eax * 4);
    edx = edi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009E377; /* jne: not equal / not zero */

loc_0009E36B: ;
    eax = MEM32(ebx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + edi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_0009E377; /* je: equal / zero */

loc_0009E374: ;
    MEM32(esi + 4) = eax;

loc_0009E377: ;
    edi = MEM32(esi + 0xC);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009E3C4; /* je: equal / zero */

loc_0009E37E: ;
    eax = edi;
    PUSH32(esp, 0x0009E385u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_0009E385: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009E3A1; /* je: equal / zero */

loc_0009E38A: ;
    ecx = MEM32(ebp + eax * 4);
    edx = edi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009E3A1; /* jne: not equal / not zero */

loc_0009E395: ;
    eax = MEM32(ebx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + edi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_0009E3A1; /* je: equal / zero */

loc_0009E39E: ;
    MEM32(esi + 0xC) = eax;

loc_0009E3A1: ;
    eax = MEM32(esi + 0xC);
    ecx = MEM32(eax + -4);
    ecx = ecx >> 30;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0009E3C4; /* jne: not equal / not zero */

loc_0009E3AF: ;
    MEM32(eax + -4) = MEM32(eax + -4) | 0x40000000;
    _fa = (uint32_t)(MEM32(eax + -4)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0009E3C1u); RECOMP_ABI_CALL_POP(0x000BF3D0u, sub_000BF3D0, 0u); /* call 0x000BF3D0 */

loc_0009E3C1: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_0009E3C4: ;
    SET_LO8(eax, MEM8(esi + 8));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    MEM8(esp + 0x13) = 0;
    if (CMP_BE(_fa, _fb)) goto loc_0009E3F2; /* jbe: below or equal (unsigned <=) */

loc_0009E3D0: ;
    RECOMP_BACKEDGE();
    edx = ZX8(MEM8(esp + 0x13));
    _fa = ((int64_t)(int32_t)(edx) * (int64_t)(int32_t)(0x38) != (int64_t)(int32_t)((uint32_t)(edx) * (uint32_t)(0x38))); /* imul: CF = OF = the product did not fit */
    edx = (uint32_t)((int32_t)edx * (int32_t)0x38);
    ebx = edx + esi + 0x18;
    PUSH32(esp, 0x0009E3E1u); RECOMP_ABI_CALL_POP(0x0009D510u, sub_0009D510, 0u); /* call 0x0009D510 */

loc_0009E3E1: ;
    SET_LO8(eax, MEM8(esp + 0x13));
    SET_LO8(ecx, MEM8(esi + 8));
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    MEM8(esp + 0x13) = LO8(eax);
    if (CMP_B(_fa, _fb)) goto loc_0009E3D0; /* jb: below (unsigned <) */

loc_0009E3F2: ;
    POP32(esp, edi);
    POP32(esp, ebp);
    POP32(esp, ebx);

loc_0009E3F5: ;
    POP32(esp, esi);
    POP32(esp, ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_0009E400
 * Original: 0x0009E400 - 0x0009E413 (19 bytes, 6 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009E400(void)
{

loc_0009E400: ;
    ecx = MEM32(0x22D4E4);
    edx = MEM32(ecx + 0x18);
    ecx = MEM32(ecx + 0x1C);
    MEM32(eax + 0x10) = edx;
    MEM32(eax + 0x14) = ecx;
    esp += 4; return; /* ret */

}

/**
 * sub_0009E420
 * Original: 0x0009E420 - 0x0009E4CC (172 bytes, 66 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009E420(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0009E420: ;
    SET_LO8(eax, MEM8(edi + 0xB));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009E4C9; /* jne: not equal / not zero */

loc_0009E42B: ;
    SET_LO8(eax, MEM8(edi + 8));
    PUSH32(esp, ebx);
    SET_LO8(ebx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    PUSH32(esp, esi);
    if (CMP_BE(_fa, _fb)) goto loc_0009E459; /* jbe: below or equal (unsigned <=) */

loc_0009E436: ;
    RECOMP_BACKEDGE();
    eax = MEM32(edi);
    ecx = ZX8(LO8(ebx));
    _fa = ((int64_t)(int32_t)(ecx) * (int64_t)(int32_t)(0x38) != (int64_t)(int32_t)((uint32_t)(ecx) * (uint32_t)(0x38))); /* imul: CF = OF = the product did not fit */
    ecx = (uint32_t)((int32_t)ecx * (int32_t)0x38);
    eax = eax >> 3;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = eax & 0xFFFFFF01u;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    PUSH32(esp, eax);
    esi = ecx + edi + 0x18;
    PUSH32(esp, 0x0009E450u); RECOMP_ABI_CALL_POP(0x0009D6D0u, sub_0009D6D0, 4u); /* call 0x0009D6D0 */

loc_0009E450: ;
    SET_LO8(eax, MEM8(edi + 8));
    SET_LO8(ebx, LO8(ebx) + 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), LO8(eax) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_0009E436; /* jb: below (unsigned <) */

loc_0009E459: ;
    SET_LO8(eax, MEM8(edi + 8));
    SET_LO8(ebx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_0009E4C7; /* jbe: below or equal (unsigned <=) */

loc_0009E462: ;
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x10);
    goto loc_0009E470;

    /* nop */

loc_0009E470: ;
    RECOMP_BACKEDGE();
    edx = ZX8(LO8(ebx));
    _fa = ((int64_t)(int32_t)(edx) * (int64_t)(int32_t)(0x38) != (int64_t)(int32_t)((uint32_t)(edx) * (uint32_t)(0x38))); /* imul: CF = OF = the product did not fit */
    edx = (uint32_t)((int32_t)edx * (int32_t)0x38);
    ecx = MEM32(edx + edi + 0x18);
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    eax = edx + edi + 0x18;
    if ((_fa == 0)) goto loc_0009E4A6; /* je: equal / zero */

loc_0009E481: ;
    _fb = (uint32_t)(3) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ecx = ecx - 3;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    if ((_fa != 0)) goto loc_0009E4BD; /* jne: not equal / not zero */

loc_0009E486: ;
    esi = MEM32(eax + 8);
    SET_LO8(eax, MEM8(esi + 0x19));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_0009E4BD; /* jbe: below or equal (unsigned <=) */

loc_0009E490: ;
    _fa = (uint32_t)(MEM8(esi + 0x1A)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(esi + 0x1A), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0009E49D; /* je: equal / zero */

loc_0009E496: ;
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, 0x0009E49Du); RECOMP_ABI_CALL_POP(0x000C12E0u, sub_000C12E0, 8u); /* call 0x000C12E0 */

loc_0009E49D: ;
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, 0x0009E4A4u); RECOMP_ABI_CALL_POP(0x000C0B30u, sub_000C0B30, 8u); /* call 0x000C0B30 */

loc_0009E4A4: ;
    goto loc_0009E4BD;

loc_0009E4A6: ;
    eax = MEM32(eax + 8);
    _fa = (uint32_t)(MEM8(eax + 0x6D)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(eax + 0x6D), 1 (8-bit) */
    PUSH32(esp, ebp);
    PUSH32(esp, eax);
    if (CMP_NE(_fa, _fb)) goto loc_0009E4B8; /* jne: not equal / not zero */

loc_0009E4B1: ;
    PUSH32(esp, 0x0009E4B6u); RECOMP_ABI_CALL_POP(0x0009F4A0u, sub_0009F4A0, 8u); /* call 0x0009F4A0 */

loc_0009E4B6: ;
    goto loc_0009E4BD;

loc_0009E4B8: ;
    PUSH32(esp, 0x0009E4BDu); RECOMP_ABI_CALL_POP(0x0009FAE0u, sub_0009FAE0, 8u); /* call 0x0009FAE0 */

loc_0009E4BD: ;
    SET_LO8(eax, MEM8(edi + 8));
    SET_LO8(ebx, LO8(ebx) + 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), LO8(eax) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_0009E470; /* jb: below (unsigned <) */

loc_0009E4C6: ;
    POP32(esp, ebp);

loc_0009E4C7: ;
    POP32(esp, esi);
    POP32(esp, ebx);

loc_0009E4C9: ;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0009E4D0
 * Original: 0x0009E4D0 - 0x0009E50B (59 bytes, 25 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009E4D0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009E4D0: ;
    edx = MEM32(eax);
    edx = edx | 1;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM32(eax + 4) = ecx;
    SET_LO8(ecx, MEM8(eax + 8));
    MEM32(eax) = edx;
    SET_LO8(edx, 0); /* xor self */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_0009E50A; /* jbe: below or equal (unsigned <=) */

loc_0009E4E3: ;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);

loc_0009E4E5: ;
    RECOMP_BACKEDGE();
    esi = MEM32(eax + 4);
    ecx = ZX8(LO8(edx));
    _fa = ((int64_t)(int32_t)(ecx) * (int64_t)(int32_t)(0x38) != (int64_t)(int32_t)((uint32_t)(ecx) * (uint32_t)(0x38))); /* imul: CF = OF = the product did not fit */
    ecx = (uint32_t)((int32_t)ecx * (int32_t)0x38);
    ebx = MEM32(ecx + eax + 0x24);
    ecx = ecx + eax + 0x18;
    ebx = ebx | 1;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM32(ecx + 0xC) = ebx;
    MEM32(ecx + 0x34) = esi;
    SET_LO8(ecx, MEM8(eax + 8));
    SET_LO8(edx, LO8(edx) + 1);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), LO8(ecx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_0009E4E5; /* jb: below (unsigned <) */

loc_0009E508: ;
    POP32(esp, esi);
    POP32(esp, ebx);

loc_0009E50A: ;
    esp += 4; return; /* ret */

}

/**
 * sub_0009E510
 * Original: 0x0009E510 - 0x0009E54B (59 bytes, 25 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009E510(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009E510: ;
    edx = MEM32(eax);
    edx = edx & 0xFFFFFFFEu;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    MEM32(eax + 4) = ecx;
    SET_LO8(ecx, MEM8(eax + 8));
    MEM32(eax) = edx;
    SET_LO8(edx, 0); /* xor self */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_0009E54A; /* jbe: below or equal (unsigned <=) */

loc_0009E523: ;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);

loc_0009E525: ;
    RECOMP_BACKEDGE();
    esi = MEM32(eax + 4);
    ecx = ZX8(LO8(edx));
    _fa = ((int64_t)(int32_t)(ecx) * (int64_t)(int32_t)(0x38) != (int64_t)(int32_t)((uint32_t)(ecx) * (uint32_t)(0x38))); /* imul: CF = OF = the product did not fit */
    ecx = (uint32_t)((int32_t)ecx * (int32_t)0x38);
    ebx = MEM32(ecx + eax + 0x24);
    ecx = ecx + eax + 0x18;
    ebx = ebx & 0xFFFFFFFEu;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    MEM32(ecx + 0xC) = ebx;
    MEM32(ecx + 0x34) = esi;
    SET_LO8(ecx, MEM8(eax + 8));
    SET_LO8(edx, LO8(edx) + 1);
    _fa = (uint32_t)(LO8(edx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), LO8(ecx) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_0009E525; /* jb: below (unsigned <) */

loc_0009E548: ;
    POP32(esp, esi);
    POP32(esp, ebx);

loc_0009E54A: ;
    esp += 4; return; /* ret */

}

/**
 * sub_0009E550
 * Original: 0x0009E550 - 0x0009E655 (261 bytes, 97 insns)
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009E550(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0009E550: ;
    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x10);
    eax = MEM32(ebp);
    MEM32(esi) = eax;
    ecx = MEM32(ebp + 4);
    PUSH32(esp, edi);
    MEM32(esi + 4) = ecx;
    edi = MEM32(ebp + 0xC);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009E584; /* je: equal / zero */

loc_0009E56A: ;
    ecx = MEM32(esi + 0xC);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009E584; /* je: equal / zero */

loc_0009E571: ;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009E57A; /* je: equal / zero */

loc_0009E575: ;
    PUSH32(esp, 0x0009E57Au); RECOMP_ABI_CALL_POP(0x000BF260u, sub_000BF260, 0u); /* call 0x000BF260 */

loc_0009E57A: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    MEM32(esi + 0xC) = edi;
    if (CMP_EQ(_fa, _fb)) goto loc_0009E584; /* je: equal / zero */

loc_0009E581: ;
    MEM16(edi) = MEM16(edi) + 1;
    _fa = (uint32_t)(MEM16(edi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */

loc_0009E584: ;
    SET_LO8(eax, MEM8(esi + 8));
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_0009E5B2; /* jbe: below or equal (unsigned <=) */

loc_0009E58D: ;
    edi = esi + 0x18;
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ebp = ebp - esi;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */

loc_0009E592: ;
    RECOMP_BACKEDGE();
    edx = MEM32(esp + 0x18);
    PUSH32(esp, edx);
    eax = edi + ebp;
    PUSH32(esp, eax);
    eax = edi;
    PUSH32(esp, 0x0009E5A2u); RECOMP_ABI_CALL_POP(0x0009D930u, sub_0009D930, 8u); /* call 0x0009D930 */

loc_0009E5A2: ;
    ecx = ZX8(MEM8(esi + 8));
    ebx++;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(0x38) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 0x38;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, ecx (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_0009E592; /* jl: less (signed <) */

loc_0009E5AE: ;
    ebp = MEM32(esp + 0x14);

loc_0009E5B2: ;
    SET_LO8(eax, MEM8(esi + 8));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    MEM32(esp + 0x18) = 0;
    if (CMP_BE(_fa, _fb)) goto loc_0009E642; /* jbe: below or equal (unsigned <=) */

loc_0009E5C5: ;
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ebp = ebp - esi;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    ebx = esi + 0x20;
    MEM32(esp + 0xC) = ebp;
    edi = edi;

loc_0009E5D0: ;
    RECOMP_BACKEDGE();
    _fa = (uint32_t)(MEM32(ebx + -8)) & 0xFFFFFFFFu; _fb = (uint32_t)(4) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(ebx + -8), 4 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009E62E; /* jne: not equal / not zero */

loc_0009E5D6: ;
    eax = MEM32(ebx);
    SET_LO8(ecx, MEM8(eax + 0x18));
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_0009E62E; /* jbe: below or equal (unsigned <=) */

loc_0009E5E1: ;
    MEM32(esp + 0x14) = eax;

loc_0009E5E5: ;
    RECOMP_BACKEDGE();
    eax = MEM32(esp + 0xC);
    eax = MEM32(ebx + eax);
    ecx = ZX8(LO8(edx));
    ecx = ecx * 4 + 0x90;
    edi = MEM32(ecx + eax);
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(MEM8(esi + 8)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(esi + 8), LO8(eax) (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_0009E616; /* jbe: below or equal (unsigned <=) */

loc_0009E600: ;
    edi = MEM32(edi + 4);

loc_0009E603: ;
    RECOMP_BACKEDGE();
    ebp = ZX8(LO8(eax));
    _fa = ((int64_t)(int32_t)(ebp) * (int64_t)(int32_t)(0x38) != (int64_t)(int32_t)((uint32_t)(ebp) * (uint32_t)(0x38))); /* imul: CF = OF = the product did not fit */
    ebp = (uint32_t)((int32_t)ebp * (int32_t)0x38);
    _fa = (uint32_t)(MEM32(esi + ebp + 0x1C)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(esi + ebp + 0x1C), edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009E649; /* je: equal / zero */

loc_0009E60F: ;
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(MEM8(esi + 8)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), MEM8(esi + 8) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_0009E603; /* jb: below (unsigned <) */

loc_0009E616: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_0009E618: ;
    RECOMP_BACKEDGE();
    edi = MEM32(esp + 0x14);
    MEM32(ecx + edi) = eax;
    eax = MEM32(ebx);
    ecx = ZX8(MEM8(eax + 0x18));
    edx++;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    MEM32(esp + 0x14) = eax;
    if (CMP_L(_fas, _fbs)) goto loc_0009E5E5; /* jl: less (signed <) */

loc_0009E62E: ;
    eax = MEM32(esp + 0x18);
    edx = ZX8(MEM8(esi + 8));
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(0x38) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + 0x38;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edx (32-bit) */
    MEM32(esp + 0x18) = eax;
    if (CMP_L(_fas, _fbs)) goto loc_0009E5D0; /* jl: less (signed <) */

loc_0009E642: ;
    POP32(esp, edi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 12; return; /* ret 8 */

loc_0009E649: ;
    eax = ZX8(LO8(eax));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0x38) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0x38))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)0x38);
    eax = eax + esi + 0x18;
    goto loc_0009E618;

}

/**
 * sub_0009E660
 * Original: 0x0009E660 - 0x0009E67C (28 bytes, 13 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009E660(void)
{

loc_0009E660: ;
    PUSH32(esp, ebx);
    SET_LO8(ebx, MEM8(edi + 8));
    PUSH32(esp, esi);
    PUSH32(esp, 0x0009E66Au); RECOMP_ABI_CALL_POP(0x0009E280u, sub_0009E280, 0u); /* call 0x0009E280 */

loc_0009E66A: ;
    esi = eax;
    eax = MEM32(esp + 0xC);
    PUSH32(esp, eax);
    PUSH32(esp, edi);
    PUSH32(esp, 0x0009E677u); RECOMP_ABI_CALL_POP(0x0009E550u, sub_0009E550, 8u); /* call 0x0009E550 */

loc_0009E677: ;
    eax = esi;
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_0009E680
 * Original: 0x0009E680 - 0x0009E753 (211 bytes, 81 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009E680(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0009E680: ;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = eax;
    SET_LO8(eax, MEM8(esi + 8));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    PUSH32(esp, edi);
    if (CMP_NE(_fa, _fb)) goto loc_0009E6C2; /* jne: not equal / not zero */

loc_0009E68D: ;
    eax = MEM32(esi + 0xC);
    ecx = MEM32(eax + 4);
    SET_LO8(ebx, MEM8(esi));
    edi = MEM32(esi);
    ebp = MEM32(esi + 4);
    PUSH32(esp, 0);
    PUSH32(esp, ecx);
    SET_LO8(ebx, LO8(ebx) & 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    edi = edi & 2;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    PUSH32(esp, 0x0009E6A8u); RECOMP_ABI_CALL_POP(0x0009E550u, sub_0009E550, 8u); /* call 0x0009E550 */

loc_0009E6A8: ;
    ecx = MEM32(esi);
    ecx = ecx | edi;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), 0 (8-bit) */
    MEM32(esi) = ecx;
    eax = esi;
    ecx = ebp;
    if (CMP_EQ(_fa, _fb)) goto loc_0009E6BD; /* je: equal / zero */

loc_0009E6B6: ;
    PUSH32(esp, 0x0009E6BBu); RECOMP_ABI_CALL_POP(0x0009E4D0u, sub_0009E4D0, 0u); /* call 0x0009E4D0 */

loc_0009E6BB: ;
    goto loc_0009E6C2;

loc_0009E6BD: ;
    PUSH32(esp, 0x0009E6C2u); RECOMP_ABI_CALL_POP(0x0009E510u, sub_0009E510, 0u); /* call 0x0009E510 */

loc_0009E6C2: ;
    SET_LO8(eax, MEM8(esi + 8));
    SET_LO8(ebx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_0009E74E; /* jbe: below or equal (unsigned <=) */

loc_0009E6CF: ;
    /* nop */

loc_0009E6D0: ;
    RECOMP_BACKEDGE();
    edx = MEM32(esi + 0xC);
    ecx = MEM32(edx + 4);
    eax = ZX8(LO8(ebx));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0x38) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0x38))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)0x38);
    ecx = ecx + eax + 0x18;
    edx = ecx + 0x10;
    ebp = MEM32(edx);
    edi = eax + esi + 0x28;
    MEM32(edi) = ebp;
    ebp = MEM32(edx + 4);
    MEM32(edi + 4) = ebp;
    edx = MEM32(edx + 8);
    MEM32(edi + 8) = edx;
    edx = ecx + 0x1C;
    ebp = MEM32(edx);
    edi = eax + esi + 0x34;
    MEM32(edi) = ebp;
    ebp = MEM32(edx + 4);
    MEM32(edi + 4) = ebp;
    edx = MEM32(edx + 8);
    MEM32(edi + 8) = edx;
    _fb = (uint32_t)(0x28) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x28;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = MEM32(ecx);
    edx = eax + esi + 0x40;
    MEM32(edx) = edi;
    edi = MEM32(ecx + 4);
    MEM32(edx + 4) = edi;
    ecx = MEM32(ecx + 8);
    MEM32(edx + 8) = ecx;
    ecx = MEM32(eax + esi + 0x18);
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_0009E73C; /* je: equal / zero */

loc_0009E72C: ;
    _fb = (uint32_t)(3) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ecx = ecx - 3;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    if ((_fa != 0)) goto loc_0009E745; /* jne: not equal / not zero */

loc_0009E731: ;
    edi = MEM32(eax + esi + 0x20);
    PUSH32(esp, 0x0009E73Au); RECOMP_ABI_CALL_POP(0x000C0AC0u, sub_000C0AC0, 0u); /* call 0x000C0AC0 */

loc_0009E73A: ;
    goto loc_0009E745;

loc_0009E73C: ;
    edi = MEM32(eax + esi + 0x20);
    PUSH32(esp, 0x0009E745u); RECOMP_ABI_CALL_POP(0x0009F300u, sub_0009F300, 0u); /* call 0x0009F300 */

loc_0009E745: ;
    SET_LO8(eax, MEM8(esi + 8));
    SET_LO8(ebx, LO8(ebx) + 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), LO8(eax) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_0009E6D0; /* jb: below (unsigned <) */

loc_0009E74E: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_0009E760
 * Original: 0x0009E760 - 0x0009E7B5 (85 bytes, 37 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009E760(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009E760: ;
    SET_LO8(eax, MEM8(esi + 8));
    PUSH32(esp, ebx);
    SET_LO8(ebx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_0009E7B3; /* jbe: below or equal (unsigned <=) */

loc_0009E76A: ;
    PUSH32(esp, edi);
    goto loc_0009E770;

    /* nop */

loc_0009E770: ;
    RECOMP_BACKEDGE();
    eax = ZX8(LO8(ebx));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0x38) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0x38))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)0x38);
    ecx = eax + esi + 0x18;
    eax = MEM32(ecx);
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_0009E7A9; /* jne: not equal / not zero */

loc_0009E77F: ;
    edi = MEM32(ecx + 8);
    eax = MEM32(edi + 0xC);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009E7A9; /* jne: not equal / not zero */

loc_0009E789: ;
    PUSH32(esp, 0x0009E78Eu); RECOMP_ABI_CALL_POP(0x000A1270u, sub_000A1270, 0u); /* call 0x000A1270 */

loc_0009E78E: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009E7A9; /* je: equal / zero */

loc_0009E792: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(eax, MEM16(edi + 0xA));
    SET_LO8(ecx, LO8(eax));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    SET_LO8(ecx, LO8(ecx) ^ LO8(eax));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    ecx = ecx & 1;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ecx = ecx ^ eax;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM16(edi + 0xA) = LO16(ecx);

loc_0009E7A9: ;
    SET_LO8(eax, MEM8(esi + 8));
    SET_LO8(ebx, LO8(ebx) + 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), LO8(eax) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_0009E770; /* jb: below (unsigned <) */

loc_0009E7B2: ;
    POP32(esp, edi);

loc_0009E7B3: ;
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_0009E7C0
 * Original: 0x0009E7C0 - 0x0009E836 (118 bytes, 42 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009E7C0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009E7C0: ;
    edx = MEM32(esp + 4);
    SET_LO8(eax, MEM8(edx + 8));
    PUSH32(esp, ebx);
    SET_LO8(ebx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_0009E832; /* jbe: below or equal (unsigned <=) */

loc_0009E7CE: ;
    PUSH32(esp, esi);
    PUSH32(esp, edi);

loc_0009E7D0: ;
    RECOMP_BACKEDGE();
    eax = ZX8(LO8(ebx));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0x38) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0x38))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)0x38);
    ecx = MEM32(eax + edx + 0x18);
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    eax = eax + edx + 0x18;
    if ((_fa != 0)) goto loc_0009E827; /* jne: not equal / not zero */

loc_0009E7E1: ;
    edi = MEM32(eax + 8);
    esi = MEM32(edi + 0xC);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(eax, MEM16(edi + 0xA));
    ecx = eax + eax;
    SET_LO8(ecx, LO8(ecx) ^ LO8(eax));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    ecx = ecx & 2;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ecx = ecx ^ eax;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    MEM16(edi + 0xA) = LO16(ecx);
    if (CMP_EQ(_fa, _fb)) goto loc_0009E827; /* je: equal / zero */

loc_0009E7FF: ;
    SET_LO8(eax, MEM8(edi + 0x6D));
    PUSH32(esp, 0x0009E807u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_0009E807: ;
    eax = MEM32(0x24146C);
    MEM8(edi + 0xA) = MEM8(edi + 0xA) & 0xFE;
    _fa = (uint32_t)(MEM8(edi + 0xA)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    edx = MEM32(esp + 0x10);
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM32(edi + 0xC) = 0;
    MEM16(edi + 4) = 0;
    MEM32(0x24146C) = eax;

loc_0009E827: ;
    SET_LO8(eax, MEM8(edx + 8));
    SET_LO8(ebx, LO8(ebx) + 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), LO8(eax) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_0009E7D0; /* jb: below (unsigned <) */

loc_0009E830: ;
    POP32(esp, edi);
    POP32(esp, esi);

loc_0009E832: ;
    POP32(esp, ebx);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0009E840
 * Original: 0x0009E840 - 0x0009E8C2 (130 bytes, 47 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009E840(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0009E840: ;
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    MEM32(eax + 0x28) = MEM32(eax + 0x28) + 1;
    _fa = (uint32_t)(MEM32(eax + 0x28)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    edx = eax + eax * 2;
    eax = MEM32(ecx + edx * 8 + 0xC);
    ecx = MEM32(eax + 0x28);
    SET_LO8(edx, MEM8(ecx));
    MEM8(esi + 8) = LO8(edx);
    ecx = MEM32(eax + 0x28);
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    PUSH32(esp, ebx);
    MEM32(eax + 0x28) = ecx;
    SET_LO8(eax, MEM8(esi + 8));
    SET_LO8(ebx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0xC);
    if (CMP_BE(_fa, _fb)) goto loc_0009E8BD; /* jbe: below or equal (unsigned <=) */

loc_0009E887: ;
    PUSH32(esp, edi);

loc_0009E888: ;
    RECOMP_BACKEDGE();
    eax = ZX8(LO8(ebx));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0x38) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0x38))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)0x38);
    PUSH32(esp, esi);
    edi = eax + esi + 0x18;
    PUSH32(esp, ebp);
    PUSH32(esp, 0x0009E899u); RECOMP_ABI_CALL_POP(0x0009DAB0u, sub_0009DAB0, 8u); /* call 0x0009DAB0 */

loc_0009E899: ;
    SET_LO8(eax, MEM8(esi));
    ecx = MEM32(edi + 0xC);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    eax = MEM32(esi + 4);
    MEM32(edi + 0x34) = eax;
    if (TEST_Z(_fa, _fb)) goto loc_0009E8AD; /* je: equal / zero */

loc_0009E8A8: ;
    ecx = ecx | 1;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    goto loc_0009E8B0;

loc_0009E8AD: ;
    ecx = ecx & 0xFFFFFFFEu;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */

loc_0009E8B0: ;
    MEM32(edi + 0xC) = ecx;
    SET_LO8(eax, MEM8(esi + 8));
    SET_LO8(ebx, LO8(ebx) + 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), LO8(eax) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_0009E888; /* jb: below (unsigned <) */

loc_0009E8BC: ;
    POP32(esp, edi);

loc_0009E8BD: ;
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0009E8D0
 * Original: 0x0009E8D0 - 0x0009E913 (67 bytes, 20 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009E8D0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009E8D0: ;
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
    ecx = MEM32(esp + 4);
    PUSH32(esp, ebx);
    ebx = MEM32(0x22D4C8);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0xC;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, ecx);
    PUSH32(esp, 0);
    PUSH32(esp, edx);
    eax = 0xFFFFFFF;
    ecx = 2;
    PUSH32(esp, 0x0009E90Fu); RECOMP_ABI_CALL_POP(0x000112C0u, sub_000112C0, 12u); /* call 0x000112C0 */

loc_0009E90F: ;
    POP32(esp, ebx);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0009E920
 * Original: 0x0009E920 - 0x0009E93B (27 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009E920(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009E920: ;
    ecx = MEM32(edi + 0xC);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009E93A; /* je: equal / zero */

loc_0009E927: ;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009E930; /* je: equal / zero */

loc_0009E92B: ;
    PUSH32(esp, 0x0009E930u); RECOMP_ABI_CALL_POP(0x000BF260u, sub_000BF260, 0u); /* call 0x000BF260 */

loc_0009E930: ;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    MEM32(edi + 0xC) = esi;
    if (CMP_EQ(_fa, _fb)) goto loc_0009E93A; /* je: equal / zero */

loc_0009E937: ;
    MEM16(esi) = MEM16(esi) + 1;
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */

loc_0009E93A: ;
    esp += 4; return; /* ret */

}

/**
 * sub_0009E940
 * Original: 0x0009E940 - 0x0009E968 (40 bytes, 10 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009E940(void)
{

loc_0009E940: ;
    MEM32(eax) = 0;
    MEM8(eax + 8) = 0;
    MEM32(eax + 0xC) = 0;
    ecx = MEM32(0x22D4E4);
    edx = MEM32(ecx + 0x18);
    ecx = MEM32(ecx + 0x1C);
    MEM32(eax + 0x10) = edx;
    MEM32(eax + 0x14) = ecx;
    MEM8(eax + 0xB) = 0;
    esp += 4; return; /* ret */

}

/**
 * sub_0009E970
 * Original: 0x0009E970 - 0x0009E9A9 (57 bytes, 22 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009E970(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009E970: ;
    PUSH32(esp, ecx);
    PUSH32(esp, esi);
    esi = ecx;
    SET_LO8(eax, MEM8(esi + 8));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    MEM8(esp + 7) = 0;
    if (CMP_BE(_fa, _fb)) goto loc_0009E9A4; /* jbe: below or equal (unsigned <=) */

loc_0009E980: ;
    PUSH32(esp, ebx);

loc_0009E981: ;
    RECOMP_BACKEDGE();
    eax = ZX8(MEM8(esp + 0xB));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0x38) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0x38))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)0x38);
    ebx = eax + esi + 0x18;
    PUSH32(esp, 0x0009E992u); RECOMP_ABI_CALL_POP(0x0009D490u, sub_0009D490, 0u); /* call 0x0009D490 */

loc_0009E992: ;
    SET_LO8(eax, MEM8(esp + 0xB));
    SET_LO8(ecx, MEM8(esi + 8));
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    MEM8(esp + 0xB) = LO8(eax);
    if (CMP_B(_fa, _fb)) goto loc_0009E981; /* jb: below (unsigned <) */

loc_0009E9A3: ;
    POP32(esp, ebx);

loc_0009E9A4: ;
    POP32(esp, esi);
    POP32(esp, ecx);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_0009E9B0
 * Original: 0x0009E9B0 - 0x0009EA6E (190 bytes, 53 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009E9B0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009E9B0: ;
    _fb = (uint32_t)(0x28) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x28;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = 0x7F7FFFFF;
    MEM32(esi + 8) = eax;
    MEM32(esi + 4) = eax;
    MEM32(esi) = eax;
    eax = 0xFF7FFFFFu;
    MEM32(esi + 0x14) = eax;
    MEM32(esi + 0x10) = eax;
    MEM32(esi + 0xC) = eax;
    SET_LO8(eax, MEM8(edi + 8));
    PUSH32(esp, ebx);
    SET_LO8(ebx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    MEM8(esp + 7) = 0;
    if (CMP_BE(_fa, _fb)) goto loc_0009EA18; /* jbe: below or equal (unsigned <=) */

loc_0009E9DD: ;
    /* nop */

loc_0009E9E0: ;
    RECOMP_BACKEDGE();
    eax = ZX8(LO8(ebx));
    _fa = ((int64_t)(int32_t)(eax) * (int64_t)(int32_t)(0x38) != (int64_t)(int32_t)((uint32_t)(eax) * (uint32_t)(0x38))); /* imul: CF = OF = the product did not fit */
    eax = (uint32_t)((int32_t)eax * (int32_t)0x38);
    ecx = eax + edi + 0x18;
    eax = esp + 0x14;
    PUSH32(esp, 0x0009E9F3u); RECOMP_ABI_CALL_POP(0x0009DCD0u, sub_0009DCD0, 0u); /* call 0x0009DCD0 */

loc_0009E9F3: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009EA07; /* je: equal / zero */

loc_0009E9F7: ;
    ecx = esp + 0x14;
    edx = esi;
    PUSH32(esp, 0x0009EA02u); RECOMP_ABI_CALL_POP(0x00024CE0u, sub_00024CE0, 0u); /* call 0x00024CE0 */

loc_0009EA02: ;
    MEM8(esp + 7) = 1;

loc_0009EA07: ;
    SET_LO8(eax, MEM8(edi + 8));
    SET_LO8(ebx, LO8(ebx) + 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), LO8(eax) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_0009E9E0; /* jb: below (unsigned <) */

loc_0009EA10: ;
    SET_LO8(eax, MEM8(esp + 7));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009EA69; /* jne: not equal / not zero */

loc_0009EA18: ;
    MEM32(esp + 0xC) = 0xBF000000u;
    edx = MEM32(esp + 0xC);
    MEM32(esp + 8) = 0xBF000000u;
    ecx = MEM32(esp + 8);
    MEM32(esi + 4) = ecx;
    MEM32(esi + 8) = edx;
    MEM32(esp + 0x10) = 0x3F000000;
    edx = MEM32(esp + 0x10);
    MEM32(esp + 8) = 0x3F000000;
    ecx = MEM32(esp + 8);
    MEM32(esp + 0xC) = 0x3F000000;
    eax = MEM32(esp + 0xC);
    MEM32(esi) = 0xBF000000u;
    MEM32(esi + 0xC) = eax;
    MEM32(esi + 0x10) = ecx;
    MEM32(esi + 0x14) = edx;

loc_0009EA69: ;
    POP32(esp, ebx);
    _fb = (uint32_t)(0x28) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x28;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_0009EA70
 * Original: 0x0009EA70 - 0x0009EBFC (396 bytes, 137 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009EA70(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0009EA70: ;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0xC);
    PUSH32(esp, esi);
    esi = MEM32(esp + 0x14);
    eax = MEM32(esi);
    SET_LO8(ebx, MEM8(eax));
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(esi) = eax;
    _fa = (uint32_t)(MEM8(ebp + 8)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(ebp + 8), LO8(ebx) (8-bit) */
    PUSH32(esp, edi);
    edi = ebp;
    if (CMP_EQ(_fa, _fb)) goto loc_0009EB01; /* je: equal / zero */

loc_0009EA8A: ;
    PUSH32(esp, 0x0009EA8Fu); RECOMP_ABI_CALL_POP(0x0009E280u, sub_0009E280, 0u); /* call 0x0009E280 */

loc_0009EA8F: ;
    ecx = MEM32(ebp + 4);
    edi = eax;
    _fa = (uint32_t)(MEM8(ebp)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp), 1 (8-bit) */
    eax = edi;
    if (TEST_Z(_fa, _fb)) goto loc_0009EAA3; /* je: equal / zero */

loc_0009EA9C: ;
    PUSH32(esp, 0x0009EAA1u); RECOMP_ABI_CALL_POP(0x0009E4D0u, sub_0009E4D0, 0u); /* call 0x0009E4D0 */

loc_0009EAA1: ;
    goto loc_0009EAA8;

loc_0009EAA3: ;
    PUSH32(esp, 0x0009EAA8u); RECOMP_ABI_CALL_POP(0x0009E510u, sub_0009E510, 0u); /* call 0x0009E510 */

loc_0009EAA8: ;
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_0009EABD; /* jbe: below or equal (unsigned <=) */

loc_0009EAAC: ;
    eax = edi + 0x18;
    esi = ZX8(LO8(ebx));

loc_0009EAB2: ;
    RECOMP_BACKEDGE();
    PUSH32(esp, 0x0009EAB7u); RECOMP_ABI_CALL_POP(0x0009D410u, sub_0009D410, 0u); /* call 0x0009D410 */

loc_0009EAB7: ;
    _fb = (uint32_t)(0x38) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x38;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esi--;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_0009EAB2; /* jne: not equal / not zero */

loc_0009EABD: ;
    eax = MEM32(esp + 0x1C);
    PUSH32(esp, eax);
    ecx = ebp;
    PUSH32(esp, 0x0009EAC9u); RECOMP_ABI_CALL_POP(0x0009E970u, sub_0009E970, 4u); /* call 0x0009E970 */

loc_0009EAC9: ;
    esi = MEM32(ebp + 0xC);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009EAF6; /* je: equal / zero */

loc_0009EAD0: ;
    MEM16(esi) = MEM16(esi) - 1;
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esi), 0 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009EAF6; /* jne: not equal / not zero */

loc_0009EAD9: ;
    ecx = MEM32(esi + 4);
    PUSH32(esp, 0);
    PUSH32(esp, 0x0009EAE3u); RECOMP_ABI_CALL_POP(0x0009E2D0u, sub_0009E2D0, 4u); /* call 0x0009E2D0 */

loc_0009EAE3: ;
    ecx = MEM32(0x22D4C0);
    PUSH32(esp, ecx);
    eax = esi;
    PUSH32(esp, 0x0009EAF1u); RECOMP_ABI_CALL_POP(0x0001AAB0u, sub_0001AAB0, 4u); /* call 0x0001AAB0 */

loc_0009EAF1: ;
    PUSH32(esp, 0x0009EAF6u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_0009EAF6: ;
    esi = ebp;
    PUSH32(esp, 0x0009EAFDu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_0009EAFD: ;
    esi = MEM32(esp + 0x18);

loc_0009EB01: ;
    eax = MEM32(esi + 0xC);
    ebp = MEM32(eax);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(esi + 0xC) = eax;
    ebx = MEM32(edi + 0xC);
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009EB6F; /* je: equal / zero */

loc_0009EB13: ;
    ecx = MEM32(0x22D4C0);
    eax = ebx;
    PUSH32(esp, 0x0009EB20u); RECOMP_ABI_CALL_POP(0x0001AA20u, sub_0001AA20, 0u); /* call 0x0001AA20 */

loc_0009EB20: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009EB29; /* je: equal / zero */

loc_0009EB25: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebp (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009EB6F; /* je: equal / zero */

loc_0009EB29: ;
    MEM16(ebx) = MEM16(ebx) - 1;
    _fa = (uint32_t)(MEM16(ebx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(MEM16(ebx)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(ebx), 0 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009EB68; /* jne: not equal / not zero */

loc_0009EB32: ;
    esi = MEM32(ebx + 4);
    PUSH32(esp, 0);
    ecx = esi;
    PUSH32(esp, 0x0009EB3Eu); RECOMP_ABI_CALL_POP(0x0009E970u, sub_0009E970, 4u); /* call 0x0009E970 */

loc_0009EB3E: ;
    ecx = MEM32(esi + 0xC);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009EB4A; /* je: equal / zero */

loc_0009EB45: ;
    PUSH32(esp, 0x0009EB4Au); RECOMP_ABI_CALL_POP(0x000BF260u, sub_000BF260, 0u); /* call 0x000BF260 */

loc_0009EB4A: ;
    PUSH32(esp, 0x0009EB4Fu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_0009EB4F: ;
    edx = MEM32(0x22D4C0);
    PUSH32(esp, edx);
    eax = ebx;
    PUSH32(esp, 0x0009EB5Du); RECOMP_ABI_CALL_POP(0x0001AAB0u, sub_0001AAB0, 4u); /* call 0x0001AAB0 */

loc_0009EB5D: ;
    esi = ebx;
    PUSH32(esp, 0x0009EB64u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_0009EB64: ;
    esi = MEM32(esp + 0x18);

loc_0009EB68: ;
    MEM32(edi + 0xC) = 0;

loc_0009EB6F: ;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009EBAC; /* je: equal / zero */

loc_0009EB74: ;
    eax = MEM32(edi + 0xC);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009EBAC; /* jne: not equal / not zero */

loc_0009EB7B: ;
    ecx = MEM32(0x22D4C0);
    eax = ebp;
    eax = eax >> 23;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009EBA2; /* je: equal / zero */

loc_0009EB91: ;
    eax = MEM32(eax + 0x18);
    ebp = ebp & 0x7FFFFF;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    edx = ebp + ebp * 2;
    eax = MEM32(eax + edx * 4 + 8);

loc_0009EBA2: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(edi + 0xC) = eax;
    if (CMP_EQ(_fa, _fb)) goto loc_0009EBAC; /* je: equal / zero */

loc_0009EBA9: ;
    MEM16(eax) = MEM16(eax) + 1;
    _fa = (uint32_t)(MEM16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */

loc_0009EBAC: ;
    SET_LO8(eax, MEM8(edi + 8));
    SET_LO8(ebx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_0009EBF5; /* jbe: below or equal (unsigned <=) */

loc_0009EBB5: ;
    ebp = 0xFFFFFFFEu;
    /* nop */

loc_0009EBC0: ;
    RECOMP_BACKEDGE();
    ecx = ZX8(LO8(ebx));
    _fa = ((int64_t)(int32_t)(ecx) * (int64_t)(int32_t)(0x38) != (int64_t)(int32_t)((uint32_t)(ecx) * (uint32_t)(0x38))); /* imul: CF = OF = the product did not fit */
    ecx = (uint32_t)((int32_t)ecx * (int32_t)0x38);
    edx = MEM32(ecx + edi + 0x24);
    eax = ecx + edi + 0x18;
    _fa = (uint32_t)(MEM8(edi)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(edi), 1 (8-bit) */
    ecx = MEM32(edi + 4);
    MEM32(eax + 0x34) = ecx;
    if (TEST_Z(_fa, _fb)) goto loc_0009EBDE; /* je: equal / zero */

loc_0009EBD9: ;
    edx = edx | 1;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    goto loc_0009EBE0;

loc_0009EBDE: ;
    edx = edx & ebp;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */

loc_0009EBE0: ;
    PUSH32(esp, edi);
    MEM32(eax + 0xC) = edx;
    PUSH32(esp, eax);
    eax = esi;
    PUSH32(esp, 0x0009EBECu); RECOMP_ABI_CALL_POP(0x0009DE30u, sub_0009DE30, 8u); /* call 0x0009DE30 */

loc_0009EBEC: ;
    SET_LO8(eax, MEM8(edi + 8));
    SET_LO8(ebx, LO8(ebx) + 1);
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), LO8(eax) (8-bit) */
    if (CMP_B(_fa, _fb)) goto loc_0009EBC0; /* jb: below (unsigned <) */

loc_0009EBF5: ;
    eax = edi;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_0009EC00
 * Original: 0x0009EC00 - 0x0009EC19 (25 bytes, 7 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009EC00(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0009EC00: ;
    ecx = MEM32(edx + 0xC);
    ecx = MEM32(ecx + 4);
    eax = ZX8(LO8(eax));
    eax = (uint32_t)((int32_t)eax * (int32_t)0x38);
    ecx = ecx + eax + 0x18;
    eax = eax + edx + 0x18;
    g_seh_ebp = ebp; sub_0009D8C0(); return; /* tail jmp 0x0009D8C0 */

}

/**
 * sub_0009EC20
 * Original: 0x0009EC20 - 0x0009EC25 (5 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009EC20(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0009EC20: ;
    g_seh_ebp = ebp; sub_000C07C0(); return; /* tail jmp 0x000C07C0 */

}

/**
 * sub_0009EC30
 * Original: 0x0009EC30 - 0x0009EC6D (61 bytes, 25 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009EC30(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009EC30: ;
    PUSH32(esp, esi);
    esi = eax;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009EC6B; /* je: equal / zero */

loc_0009EC39: ;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0009EC40u); RECOMP_ABI_CALL_POP(0x00058980u, sub_00058980, 0u); /* call 0x00058980 */

loc_0009EC40: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009EC49; /* je: equal / zero */

loc_0009EC47: ;
    MEM32(esi) = eax;

loc_0009EC49: ;
    eax = MEM32(esi);
    edx = MEM32(eax + -4);
    edx = edx >> 30;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(edx), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0009EC6B; /* jne: not equal / not zero */

loc_0009EC56: ;
    MEM32(eax + -4) = MEM32(eax + -4) | 0x40000000;
    _fa = (uint32_t)(MEM32(eax + -4)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0009EC68u); RECOMP_ABI_CALL_POP(0x000BF3D0u, sub_000BF3D0, 0u); /* call 0x000BF3D0 */

loc_0009EC68: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_0009EC6B: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_0009EC70
 * Original: 0x0009EC70 - 0x0009EC7B (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009EC70(void)
{

loc_0009EC70: ;
    edx = MEM32(ecx);
    MEM32(eax) = edx;
    ecx = MEM32(ecx + 4);
    MEM32(eax + 4) = ecx;
    esp += 4; return; /* ret */

}

/**
 * sub_0009EC80
 * Original: 0x0009EC80 - 0x0009EC84 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009EC80(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009EC80: ;
    MEM16(eax) = MEM16(eax) + 1;
    _fa = (uint32_t)(MEM16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    esp += 4; return; /* ret */

}

/**
 * sub_0009EC90
 * Original: 0x0009EC90 - 0x0009EC94 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009EC90(void)
{

loc_0009EC90: ;
    SET_LO8(eax, MEM8(eax + 2));
    esp += 4; return; /* ret */

}

/**
 * sub_0009ECA0
 * Original: 0x0009ECA0 - 0x0009ECA5 (5 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009ECA0(void)
{

loc_0009ECA0: ;
    SET_LO16(eax, MEM16(eax + 4));
    esp += 4; return; /* ret */

}

/**
 * sub_0009ECB0
 * Original: 0x0009ECB0 - 0x0009ECB5 (5 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009ECB0(void)
{

loc_0009ECB0: ;
    SET_LO16(eax, MEM16(eax + 6));
    esp += 4; return; /* ret */

}

/**
 * sub_0009ECC0
 * Original: 0x0009ECC0 - 0x0009ECC5 (5 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009ECC0(void)
{

loc_0009ECC0: ;
    SET_LO16(eax, MEM16(eax + 8));
    esp += 4; return; /* ret */

}

/**
 * sub_0009ECD0
 * Original: 0x0009ECD0 - 0x0009ECD8 (8 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009ECD0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009ECD0: ;
    eax = ZX8(MEM8(eax + 0xA));
    eax = eax & 0x3F;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    esp += 4; return; /* ret */

}

/**
 * sub_0009ECE0
 * Original: 0x0009ECE0 - 0x0009ECE4 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009ECE0(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_0009ECE0: ;
    fp_push(MEMF(eax + 0xC)); /* fld float */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_0009ECF0
 * Original: 0x0009ECF0 - 0x0009ECF4 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009ECF0(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_0009ECF0: ;
    fp_push(MEMF(eax + 0x10)); /* fld float */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_0009ED00
 * Original: 0x0009ED00 - 0x0009ED06 (6 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009ED00(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009ED00: ;
    SET_LO8(eax, MEM8(eax + 0x18));
    SET_LO8(eax, LO8(eax) & 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    esp += 4; return; /* ret */

}

/**
 * sub_0009ED10
 * Original: 0x0009ED10 - 0x0009ED14 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009ED10(void)
{

loc_0009ED10: ;
    eax = MEM32(eax + 0x20);
    esp += 4; return; /* ret */

}

/**
 * sub_0009ED20
 * Original: 0x0009ED20 - 0x0009ED24 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009ED20(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_0009ED20: ;
    fp_push(MEMF(eax + 0x24)); /* fld float */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_0009ED30
 * Original: 0x0009ED30 - 0x0009ED34 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009ED30(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_0009ED30: ;
    fp_push(MEMF(eax + 0x28)); /* fld float */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_0009ED40
 * Original: 0x0009ED40 - 0x0009ED44 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009ED40(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_0009ED40: ;
    fp_push(MEMF(eax + 0x2C)); /* fld float */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_0009ED50
 * Original: 0x0009ED50 - 0x0009ED54 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009ED50(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_0009ED50: ;
    fp_push(MEMF(eax + 0x30)); /* fld float */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_0009ED60
 * Original: 0x0009ED60 - 0x0009ED64 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009ED60(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_0009ED60: ;
    fp_push(MEMF(eax + 0x38)); /* fld float */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_0009ED70
 * Original: 0x0009ED70 - 0x0009ED74 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009ED70(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_0009ED70: ;
    fp_push(MEMF(eax + 0x3C)); /* fld float */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_0009ED80
 * Original: 0x0009ED80 - 0x0009ED84 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009ED80(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_0009ED80: ;
    fp_push(MEMF(eax + 0x44)); /* fld float */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_0009ED90
 * Original: 0x0009ED90 - 0x0009ED94 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009ED90(void)
{

loc_0009ED90: ;
    SET_LO8(eax, MEM8(eax + 0x40));
    esp += 4; return; /* ret */

}

/**
 * sub_0009EDA0
 * Original: 0x0009EDA0 - 0x0009EDA4 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009EDA0(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_0009EDA0: ;
    fp_push(MEMF(eax + 0x48)); /* fld float */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_0009EDB0
 * Original: 0x0009EDB0 - 0x0009EDB4 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009EDB0(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_0009EDB0: ;
    fp_push(MEMF(eax + 0x4C)); /* fld float */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_0009EDC0
 * Original: 0x0009EDC0 - 0x0009EDC4 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009EDC0(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_0009EDC0: ;
    fp_push(MEMF(eax + 0x50)); /* fld float */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_0009EDD0
 * Original: 0x0009EDD0 - 0x0009EDD4 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009EDD0(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_0009EDD0: ;
    fp_push(MEMF(eax + 0x54)); /* fld float */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_0009EDE0
 * Original: 0x0009EDE0 - 0x0009EDE4 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009EDE0(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_0009EDE0: ;
    fp_push(MEMF(eax + 0x58)); /* fld float */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_0009EDF0
 * Original: 0x0009EDF0 - 0x0009EDF4 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009EDF0(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_0009EDF0: ;
    fp_push(MEMF(eax + 0x5C)); /* fld float */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_0009EE00
 * Original: 0x0009EE00 - 0x0009EE04 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009EE00(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_0009EE00: ;
    fp_push(MEMF(eax + 0x60)); /* fld float */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_0009EE10
 * Original: 0x0009EE10 - 0x0009EE14 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009EE10(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_0009EE10: ;
    fp_push(MEMF(eax + 0x64)); /* fld float */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_0009EE20
 * Original: 0x0009EE20 - 0x0009EE24 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009EE20(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_0009EE20: ;
    fp_push(MEMF(eax + 0x68)); /* fld float */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_0009EE30
 * Original: 0x0009EE30 - 0x0009EE34 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009EE30(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_0009EE30: ;
    fp_push(MEMF(eax + 0x6C)); /* fld float */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_0009EE40
 * Original: 0x0009EE40 - 0x0009EE44 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009EE40(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_0009EE40: ;
    fp_push(MEMF(eax + 0x70)); /* fld float */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_0009EE50
 * Original: 0x0009EE50 - 0x0009EE54 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009EE50(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_0009EE50: ;
    fp_push(MEMF(eax + 0x74)); /* fld float */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_0009EE60
 * Original: 0x0009EE60 - 0x0009EE64 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009EE60(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_0009EE60: ;
    fp_push(MEMF(eax + 0x78)); /* fld float */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_0009EE70
 * Original: 0x0009EE70 - 0x0009EE74 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009EE70(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_0009EE70: ;
    fp_push(MEMF(eax + 0x7C)); /* fld float */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_0009EE80
 * Original: 0x0009EE80 - 0x0009EE87 (7 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009EE80(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_0009EE80: ;
    fp_push(MEMF(eax + 0x80)); /* fld float */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_0009EE90
 * Original: 0x0009EE90 - 0x0009EE97 (7 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009EE90(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_0009EE90: ;
    fp_push(MEMF(eax + 0x84)); /* fld float */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_0009EEA0
 * Original: 0x0009EEA0 - 0x0009EEA7 (7 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009EEA0(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_0009EEA0: ;
    fp_push(MEMF(eax + 0x88)); /* fld float */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_0009EEB0
 * Original: 0x0009EEB0 - 0x0009EEB7 (7 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009EEB0(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_0009EEB0: ;
    fp_push(MEMF(eax + 0x8C)); /* fld float */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_0009EEC0
 * Original: 0x0009EEC0 - 0x0009EEC7 (7 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009EEC0(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_0009EEC0: ;
    fp_push(MEMF(eax + 0x90)); /* fld float */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_0009EED0
 * Original: 0x0009EED0 - 0x0009EED7 (7 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009EED0(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_0009EED0: ;
    fp_push(MEMF(eax + 0x94)); /* fld float */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_0009EEE0
 * Original: 0x0009EEE0 - 0x0009EEE7 (7 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009EEE0(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_0009EEE0: ;
    fp_push(MEMF(eax + 0x98)); /* fld float */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_0009EEF0
 * Original: 0x0009EEF0 - 0x0009EEF8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009EEF0(void)
{

loc_0009EEF0: ;
    SET_LO16(eax, MEM16(eax + 0x9E));
    esp += 4; return; /* ret */

}

/**
 * sub_0009EF00
 * Original: 0x0009EF00 - 0x0009EF07 (7 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009EF00(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_0009EF00: ;
    fp_push(MEMF(eax + 0xAC)); /* fld float */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_0009EF10
 * Original: 0x0009EF10 - 0x0009EF17 (7 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009EF10(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_0009EF10: ;
    fp_push(MEMF(eax + 0xB0)); /* fld float */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_0009EF20
 * Original: 0x0009EF20 - 0x0009EF27 (7 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009EF20(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_0009EF20: ;
    fp_push(MEMF(eax + 0xB4)); /* fld float */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_0009EF30
 * Original: 0x0009EF30 - 0x0009EF37 (7 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009EF30(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_0009EF30: ;
    fp_push(MEMF(eax + 0xB8)); /* fld float */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_0009EF40
 * Original: 0x0009EF40 - 0x0009EF47 (7 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009EF40(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_0009EF40: ;
    fp_push(MEMF(eax + 0xA0)); /* fld float */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_0009EF50
 * Original: 0x0009EF50 - 0x0009EF57 (7 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009EF50(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_0009EF50: ;
    fp_push(MEMF(eax + 0xA4)); /* fld float */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_0009EF60
 * Original: 0x0009EF60 - 0x0009EF67 (7 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009EF60(void)
{
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

loc_0009EF60: ;
    fp_push(MEMF(eax + 0xA8)); /* fld float */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_0009EF70
 * Original: 0x0009EF70 - 0x0009EF78 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009EF70(void)
{

loc_0009EF70: ;
    SET_LO16(eax, MEM16(eax + 0x9C));
    esp += 4; return; /* ret */

}

/**
 * sub_0009EF80
 * Original: 0x0009EF80 - 0x0009EF90 (16 bytes, 6 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009EF80(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009EF80: ;
    SET_LO8(edx, MEM8(eax + 0xA));
    ecx = ecx << 5;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    SET_LO8(ecx, LO8(ecx) ^ LO8(edx));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    ecx = ecx & 0x20;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    MEM16(eax + 0xA) = MEM16(eax + 0xA) ^ LO16(ecx);
    _fa = (uint32_t)(MEM16(eax + 0xA)) & 0xFFFFu; _fas = (int32_t)(int16_t)(_fa); /* xor result */
    esp += 4; return; /* ret */

}

/**
 * sub_0009EFA0
 * Original: 0x0009EFA0 - 0x0009EFA6 (6 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009EFA0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009EFA0: ;
    _fb = (uint32_t)(0x224) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x224;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_0009EFB0
 * Original: 0x0009EFB0 - 0x0009EFEC (60 bytes, 17 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009EFB0(void)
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

loc_0009EFB0: ;
    PUSH32(esp, ecx);
    eax = MEM32(0x222F34);
    eax = (uint32_t)((int32_t)eax * (int32_t)0xF25);
    _fb = (uint32_t)(0x7385) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x7385;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ecx = 0x222C0;
    { uint64_t _dividend = ((uint64_t)edx << 32) | eax; uint32_t _dv = (uint32_t)ecx;
      RECOMP_DIV_CHECK(_dv);
      eax = (uint32_t)(_dividend / _dv);
      edx = (uint32_t)(_dividend % _dv); }
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0 (32-bit) */
    MEM32(esp) = edx;
    fp_push((double)SMEM32(esp)); /* fild */
    MEM32(0x222F34) = edx;
    if (CMP_GE(_fas, _fbs)) goto loc_0009EFE0; /* jge: greater or equal (signed >=) */

loc_0009EFDA: ;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x20DFB4)); /* fadd dword ptr [0x20dfb4] */

loc_0009EFE0: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 8)); /* fmul dword ptr [esp + 8] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFEC)); /* fmul dword ptr [0x20dfec] */
    POP32(esp, ecx);
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_0009EFF0
 * Original: 0x0009EFF0 - 0x0009F028 (56 bytes, 16 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009EFF0(void)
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

loc_0009EFF0: ;
    PUSH32(esp, ecx);
    eax = MEM32(0x222F34);
    eax = (uint32_t)((int32_t)eax * (int32_t)0xF25);
    _fb = (uint32_t)(0x7385) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x7385;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ecx = 0x222C0;
    { uint64_t _dividend = ((uint64_t)edx << 32) | eax; uint32_t _dv = (uint32_t)ecx;
      RECOMP_DIV_CHECK(_dv);
      eax = (uint32_t)(_dividend / _dv);
      edx = (uint32_t)(_dividend % _dv); }
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0 (32-bit) */
    MEM32(esp) = edx;
    fp_push((double)SMEM32(esp)); /* fild */
    MEM32(0x222F34) = edx;
    if (CMP_GE(_fas, _fbs)) goto loc_0009F020; /* jge: greater or equal (signed >=) */

loc_0009F01A: ;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x20DFB4)); /* fadd dword ptr [0x20dfb4] */

loc_0009F020: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFEC)); /* fmul dword ptr [0x20dfec] */
    POP32(esp, ecx);
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_0009F030
 * Original: 0x0009F030 - 0x0009F0E3 (179 bytes, 56 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009F030(void)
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

loc_0009F030: ;
    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    SET_LO8(ebx, LO8(eax));
    eax = ZX8(LO8(ebx));
    ecx = ZX8(LO8(ecx));
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ecx = ecx - eax;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    MEM32(esp + 4) = ecx;
    fp_push((double)SMEM32(esp + 4)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    PUSH32(esp, 0x0009F04Du); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_0009F04D: ;
    _fb = (uint32_t)(LO8(ebx)) & 0xFFu; _fbs = (int32_t)(int8_t)(_fb); /* add source, before the write */
    SET_LO8(eax, LO8(eax) + LO8(ebx));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* add result */
    SET_LO8(ebx, MEM8(esp + 0xC));
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_HI8(ecx, LO8(eax));
    eax = ZX8(MEM8(esp + 0x10));
    edx = ZX8(LO8(ebx));
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - edx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    MEM32(esp + 0xC) = eax;
    fp_push((double)SMEM32(esp + 0xC)); /* fild */
    MEM32(esp + 0xC) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    PUSH32(esp, 0x0009F076u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_0009F076: ;
    ecx = MEM32(esp + 0xC);
    _fb = (uint32_t)(LO8(ebx)) & 0xFFu; _fbs = (int32_t)(int8_t)(_fb); /* add source, before the write */
    SET_LO8(eax, LO8(eax) + LO8(ebx));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* add result */
    SET_LO8(ebx, MEM8(esp + 0x14));
    SET_LO8(ecx, LO8(eax));
    eax = ZX8(MEM8(esp + 0x18));
    edx = ZX8(LO8(ebx));
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - edx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    MEM32(esp + 0xC) = eax;
    ecx = ecx << 8;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    fp_push((double)SMEM32(esp + 0xC)); /* fild */
    MEM32(esp + 0xC) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    PUSH32(esp, 0x0009F0A4u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_0009F0A4: ;
    _fb = (uint32_t)(LO8(ebx)) & 0xFFu; _fbs = (int32_t)(int8_t)(_fb); /* add source, before the write */
    SET_LO8(eax, LO8(eax) + LO8(ebx));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* add result */
    SET_LO8(ebx, MEM8(esp + 0x1C));
    ecx = ZX8(LO8(eax));
    eax = MEM32(esp + 0xC);
    eax = eax | ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    ecx = ZX8(MEM8(esp + 0x20));
    edx = ZX8(LO8(ebx));
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ecx = ecx - edx;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    MEM32(esp + 0xC) = ecx;
    eax = eax << 8;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    fp_push((double)SMEM32(esp + 0xC)); /* fild */
    MEM32(esp + 0xC) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    PUSH32(esp, 0x0009F0D5u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_0009F0D5: ;
    _fb = (uint32_t)(LO8(ebx)) & 0xFFu; _fbs = (int32_t)(int8_t)(_fb); /* add source, before the write */
    SET_LO8(eax, LO8(eax) + LO8(ebx));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* add result */
    edx = ZX8(LO8(eax));
    eax = MEM32(esp + 0xC);
    eax = eax | edx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_0009F0F0
 * Original: 0x0009F0F0 - 0x0009F151 (97 bytes, 37 insns)
 * CC: cdecl, 0 params, returns float_sse
 * Frame: fpo_leaf
 */
void sub_0009F0F0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0009F0F0: ;
    fp_push(MEMF(esp + 4)); /* fld float */
    ecx = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = sin(fp_top()); g_fp_cc &= (uint16_t)~0x0400u; /* fsin */
    fp_top() = RECOMP_FP_PC(fp_top() + fp_top()); /* fadd st(0), st(0) */
    fp_push(MEMF(eax + 8)); /* fld float */
    fp_push(MEMF(eax)); /* fld float */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(MEMF(0x20DF84) - fp_top()); /* fsubr dword ptr [0x20df84] */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    g_fp_stack[(g_fp_top + 2) & 7] = fp_top(); fp_pop(); /* fstp st(2) */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(eax)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0xC)); /* fmul dword ptr [eax + 0xc] */
    fp_push(MEMF(eax + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_push(MEMF(eax)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_push(MEMF(eax + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    MEMF(eax) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    MEMF(eax + 4) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(eax + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_top() = cos(fp_top()); g_fp_cc &= (uint16_t)~0x0400u; /* fcos */
    MEMF(eax + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    g_seh_ebp = ebp; sub_000646C0(); return; /* tail jmp 0x000646C0 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_0009F160
 * Original: 0x0009F160 - 0x0009F174 (20 bytes, 7 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009F160(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0009F160: ;
    PUSH32(esp, 0x70);
    PUSH32(esp, 0x0009F167u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_0009F167: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009F173; /* je: equal / zero */

loc_0009F16E: ;
    g_seh_ebp = ebp; sub_000A11B0(); return; /* tail jmp 0x000A11B0 */

loc_0009F173: ;
    esp += 4; return; /* ret */

}

/**
 * sub_0009F180
 * Original: 0x0009F180 - 0x0009F1C6 (70 bytes, 21 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009F180(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009F180: ;
    PUSH32(esp, esi);
    esi = MEM32(edi + 0xC);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009F1AC; /* je: equal / zero */

loc_0009F188: ;
    SET_LO8(eax, MEM8(edi + 0x6D));
    PUSH32(esp, 0x0009F190u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_0009F190: ;
    eax = MEM32(0x24146C);
    MEM8(edi + 0xA) = MEM8(edi + 0xA) & 0xFE;
    _fa = (uint32_t)(MEM8(edi + 0xA)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM32(edi + 0xC) = 0;
    MEM16(edi + 4) = 0;
    MEM32(0x24146C) = eax;

loc_0009F1AC: ;
    eax = MEM32(edi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009F1BD; /* je: equal / zero */

loc_0009F1B2: ;
    PUSH32(esp, 0x0009F1B7u); RECOMP_ABI_CALL_POP(0x000BE8D0u, sub_000BE8D0, 0u); /* call 0x000BE8D0 */

loc_0009F1B7: ;
    MEM32(edi) = 0;

loc_0009F1BD: ;
    esi = edi;
    PUSH32(esp, 0x0009F1C4u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_0009F1C4: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_0009F1D0
 * Original: 0x0009F1D0 - 0x0009F280 (176 bytes, 66 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009F1D0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0009F1D0: ;
    eax = MEM32(edi + -4);
    eax = eax >> 30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0009F27F; /* jne: not equal / not zero */

loc_0009F1DE: ;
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
    if (CMP_EQ(_fa, _fb)) goto loc_0009F228; /* je: equal / zero */

loc_0009F1FF: ;
    eax = esi;
    PUSH32(esp, 0x0009F206u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_0009F206: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009F221; /* je: equal / zero */

loc_0009F20B: ;
    ecx = MEM32(ebp + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009F221; /* jne: not equal / not zero */

loc_0009F216: ;
    eax = MEM32(ebx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_0009F221; /* je: equal / zero */

loc_0009F21F: ;
    MEM32(edi) = eax;

loc_0009F221: ;
    eax = MEM32(edi);
    PUSH32(esp, 0x0009F228u); RECOMP_ABI_CALL_POP(0x000BE930u, sub_000BE930, 0u); /* call 0x000BE930 */

loc_0009F228: ;
    esi = MEM32(edi + 0xC);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009F252; /* je: equal / zero */

loc_0009F22F: ;
    eax = esi;
    PUSH32(esp, 0x0009F236u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_0009F236: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009F252; /* je: equal / zero */

loc_0009F23B: ;
    ecx = MEM32(ebp + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009F252; /* jne: not equal / not zero */

loc_0009F246: ;
    eax = MEM32(ebx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_0009F252; /* je: equal / zero */

loc_0009F24F: ;
    MEM32(edi + 0xC) = eax;

loc_0009F252: ;
    esi = MEM32(edi + 0x48);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009F27C; /* je: equal / zero */

loc_0009F259: ;
    eax = esi;
    PUSH32(esp, 0x0009F260u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_0009F260: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009F27C; /* je: equal / zero */

loc_0009F265: ;
    ecx = MEM32(ebp + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009F27C; /* jne: not equal / not zero */

loc_0009F270: ;
    eax = MEM32(ebx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_0009F27C; /* je: equal / zero */

loc_0009F279: ;
    MEM32(edi + 0x48) = eax;

loc_0009F27C: ;
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);

loc_0009F27F: ;
    esp += 4; return; /* ret */

}

/**
 * sub_0009F280
 * Original: 0x0009F280 - 0x0009F2AC (44 bytes, 19 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009F280(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009F280: ;
    PUSH32(esp, edi);
    edi = eax;
    eax = MEM32(edi + 0xC);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009F2AA; /* jne: not equal / not zero */

loc_0009F28A: ;
    PUSH32(esp, 0x0009F28Fu); RECOMP_ABI_CALL_POP(0x000A1270u, sub_000A1270, 0u); /* call 0x000A1270 */

loc_0009F28F: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009F2AA; /* je: equal / zero */

loc_0009F293: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(eax, MEM16(edi + 0xA));
    SET_LO8(ecx, LO8(eax));
    SET_LO8(ecx, (uint32_t)(LO8(ecx)) >> 1);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    SET_LO8(ecx, LO8(ecx) ^ LO8(eax));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    ecx = ecx & 1;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ecx = ecx ^ eax;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM16(edi + 0xA) = LO16(ecx);

loc_0009F2AA: ;
    POP32(esp, edi);
    esp += 4; return; /* ret */

}

/**
 * sub_0009F2B0
 * Original: 0x0009F2B0 - 0x0009F2F2 (66 bytes, 21 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009F2B0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0009F2B0: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(eax, MEM16(edi + 0xA));
    PUSH32(esp, esi);
    esi = MEM32(edi + 0xC);
    ecx = eax + eax;
    SET_LO8(ecx, LO8(ecx) ^ LO8(eax));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    ecx = ecx & 2;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ecx = ecx ^ eax;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    MEM16(edi + 0xA) = LO16(ecx);
    if (CMP_EQ(_fa, _fb)) goto loc_0009F2F0; /* je: equal / zero */

loc_0009F2CC: ;
    SET_LO8(eax, MEM8(edi + 0x6D));
    PUSH32(esp, 0x0009F2D4u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_0009F2D4: ;
    eax = MEM32(0x24146C);
    MEM8(edi + 0xA) = MEM8(edi + 0xA) & 0xFE;
    _fa = (uint32_t)(MEM8(edi + 0xA)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM32(edi + 0xC) = 0;
    MEM16(edi + 4) = 0;
    MEM32(0x24146C) = eax;

loc_0009F2F0: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_0009F300
 * Original: 0x0009F300 - 0x0009F495 (405 bytes, 126 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009F300(void)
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

loc_0009F300: ;
    SET_LO8(eax, MEM8(edi + 0xA));
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0x10) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 0x10 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0009F491; /* jne: not equal / not zero */

loc_0009F30E: ;
    eax = MEM32(edi);
    PUSH32(esp, ebp);
    ebp = 0; /* xor self */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebp (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009F490; /* je: equal / zero */

loc_0009F31B: ;
    PUSH32(esp, esi);
    esi = MEM32(edi + 0xC);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, ebp (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009F341; /* je: equal / zero */

loc_0009F323: ;
    SET_LO8(eax, MEM8(edi + 0x6D));
    PUSH32(esp, 0x0009F32Bu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_0009F32B: ;
    eax = MEM32(0x24146C);
    MEM8(edi + 0xA) = MEM8(edi + 0xA) & 0xFE;
    _fa = (uint32_t)(MEM8(edi + 0xA)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM32(edi + 0xC) = ebp;
    MEM16(edi + 4) = LO16(ebp);
    MEM32(0x24146C) = eax;

loc_0009F341: ;
    esi = MEM32(edi);
    MEM16(edi + 4) = LO16(ebp);
    MEM32(edi + 0x10) = ebp;
    SET_LO16(eax, MEM16(esi + 4));
    MEM8(edi + 0xA) = MEM8(edi + 0xA) & 0xB0;
    _fa = (uint32_t)(MEM8(edi + 0xA)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    MEM16(edi + 6) = LO16(eax);
    eax = 0x3F800000;
    MEM32(edi + 0x4C) = eax;
    MEM32(edi + 0x50) = eax;
    MEM32(edi + 0x54) = eax;
    MEM32(edi + 0x58) = eax;
    MEM32(edi + 0x48) = ebp;
    MEM32(edi + 0x14) = ebp;
    fp_push(MEMF(esi + 0x48)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFE4)); /* fmul dword ptr [0x20dfe4] */
    PUSH32(esp, ebx);
    SET_LO16(ebx, MEM16(edi + 0xA));
    PUSH32(esp, 0x0009F380u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_0009F380: ;
    MEM8(edi + 0x64) = LO8(eax);
    fp_push(MEMF(esi + 0x54)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFE4)); /* fmul dword ptr [0x20dfe4] */
    PUSH32(esp, 0x0009F391u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_0009F391: ;
    MEM8(edi + 0x65) = LO8(eax);
    fp_push(MEMF(esi + 0x60)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFE4)); /* fmul dword ptr [0x20dfe4] */
    PUSH32(esp, 0x0009F3A2u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_0009F3A2: ;
    MEM8(edi + 0x66) = LO8(eax);
    fp_push(MEMF(esi + 0x4C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFE4)); /* fmul dword ptr [0x20dfe4] */
    PUSH32(esp, 0x0009F3B3u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_0009F3B3: ;
    MEM8(edi + 0x67) = LO8(eax);
    fp_push(MEMF(esi + 0x58)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFE4)); /* fmul dword ptr [0x20dfe4] */
    PUSH32(esp, 0x0009F3C4u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_0009F3C4: ;
    MEM8(edi + 0x68) = LO8(eax);
    fp_push(MEMF(esi + 0x64)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFE4)); /* fmul dword ptr [0x20dfe4] */
    PUSH32(esp, 0x0009F3D5u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_0009F3D5: ;
    MEM8(edi + 0x69) = LO8(eax);
    fp_push(MEMF(esi + 0x50)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFE4)); /* fmul dword ptr [0x20dfe4] */
    PUSH32(esp, 0x0009F3E6u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_0009F3E6: ;
    MEM8(edi + 0x6A) = LO8(eax);
    fp_push(MEMF(esi + 0x5C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFE4)); /* fmul dword ptr [0x20dfe4] */
    PUSH32(esp, 0x0009F3F7u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_0009F3F7: ;
    MEM8(edi + 0x6B) = LO8(eax);
    fp_push(MEMF(esi + 0x68)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFE4)); /* fmul dword ptr [0x20dfe4] */
    PUSH32(esp, 0x0009F408u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_0009F408: ;
    MEM8(edi + 0x6C) = LO8(eax);
    SET_LO8(ecx, MEM8(esi + 0x1C));
    ebx = ebx | 0x10;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM16(edi + 0xA) = LO16(ebx);
    MEM8(edi + 0x6D) = LO8(ecx);
    edx = MEM32(esi + 0x44);
    eax = edx;
    MEM32(edi + 0x5C) = eax;
    eax = ZX8(MEM8(esi + 0x40));
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM32(esp + 0x10) = edx;
    POP32(esp, ebx);
    if ((_fa == 0)) goto loc_0009F473; /* je: equal / zero */

loc_0009F42C: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_0009F45D; /* je: equal / zero */

loc_0009F42F: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_0009F48F; /* jne: not equal / not zero */

loc_0009F432: ;
    fp_push(MEMF(esi + 0x44)); /* fld float */
    ecx = MEM32(esi + 0x44);
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    eax = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    eax = eax & 0x7FFFFFFF;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    MEM32(esp + 8) = ecx;
    MEM32(esp + 8) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xC)); /* fmul dword ptr [esp + 0xc] */
    POP32(esp, esi);
    POP32(esp, ebp);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp)); /* fmul dword ptr [esp] */
    MEMF(edi + 0x5C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_0009F45D: ;
    fp_push(MEMF(esi + 0x44)); /* fld float */
    POP32(esp, esi);
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    POP32(esp, ebp);
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 4)); /* fmul dword ptr [esp + 4] */
    MEMF(edi + 0x5C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_0009F473: ;
    edx = MEM32(esi + 0x44);
    eax = edx;
    eax = eax & 0x7FFFFFFF;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    MEM32(esp + 0xC) = edx;
    MEM32(esp + 0xC) = eax;
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x5C)); /* fmul dword ptr [edi + 0x5c] */
    MEMF(edi + 0x5C) = (float)fp_top(); fp_pop(); /* fstp */

loc_0009F48F: ;
    POP32(esp, esi);

loc_0009F490: ;
    POP32(esp, ebp);

loc_0009F491: ;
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
 * sub_0009F4A0
 * Original: 0x0009F4A0 - 0x0009FAD4 (1588 bytes, 510 insns)
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009F4A0(void)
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

loc_0009F4A0: ;
    _fb = (uint32_t)(0x38) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x38;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x40);
    eax = MEM32(ebp);
    PUSH32(esp, esi);
    esi = 0; /* xor self */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009FACC; /* je: equal / zero */

loc_0009F4B6: ;
    _fa = (uint32_t)(MEM32(ebp + 0xC)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(ebp + 0xC), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0009FACC; /* je: equal / zero */

loc_0009F4BF: ;
    fp_push(MEMF(esp + 0x48)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 0x14)); /* fadd dword ptr [ebp + 0x14] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20E23C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x20e23c] */
    MEMF(ebp + 0x14) = (float)fp_top(); /* fst */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0009FACA; /* jne: not equal / not zero */

loc_0009F4DA: ;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 0x10)); /* fadd dword ptr [ebp + 0x10] */
    SET_LO8(eax, MEM8(ebp + 0xA));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    PUSH32(esp, ebx);
    MEMF(ebp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, edi);
    MEM32(esp + 0x14) = esi;
    if (TEST_Z(_fa, _fb)) goto loc_0009F4F4; /* je: equal / zero */

loc_0009F4ED: ;
    edi = ebp;
    PUSH32(esp, 0x0009F4F4u); RECOMP_ABI_CALL_POP(0x000A1340u, sub_000A1340, 0u); /* call 0x000A1340 */

loc_0009F4F4: ;
    eax = MEM32(ebp);
    SET_LO8(ecx, MEM8(eax + 2));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 1 (8-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_0009F65D; /* jbe: below or equal (unsigned <=) */

loc_0009F503: ;
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 2 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009FAB4; /* jne: not equal / not zero */

loc_0009F50C: ;
    _fa = (uint32_t)(MEM16(ebp + 4)) & 0xFFFFu; _fb = (uint32_t)(LO16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(ebp + 4), LO16(esi) (16-bit) */
    MEM32(esp + 0x50) = esi;
    if (CMP_BE(_fa, _fb)) goto loc_0009F643; /* jbe: below or equal (unsigned <=) */

loc_0009F51A: ;
    eax = esp + 0x30;
    MEM32(esp + 0x28) = eax;
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_0009F524: ;
    RECOMP_BACKEDGE();
    edi = MEM32(ebp + 0xC);
    ecx = MEM32(esp + 0x14);
    _fb = (uint32_t)(ebx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + ebx;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    esi = edi + 4;
    eax = ebp + 0x18;
    MEM32(esp + 0x14) = ecx;
    MEM32(esp + 0x4C) = esi;
    MEM32(esp + 0x24) = eax;
    ecx = MEM32(esp + 0x24);
    xmm0 = XMM_SCALAR(MEMF(ecx)); /* movss */
    XMM_LOAD_HIGH(xmm0, ecx + 4); /* movhps */
    edx = MEM32(esp + 0x4C);
    xmm1 = XMM_SCALAR(MEMF(edx)); /* movss */
    XMM_LOAD_HIGH(xmm1, edx + 4); /* movhps */
    xmm0 = XMM_SUB(xmm0, xmm1); /* subps */
    eax = MEM32(esp + 0x28);
    MEMF(eax) = xmm0.f[0]; /* movss */
    XMM_STORE_HIGH(eax + 4, xmm0); /* movhps */
    PUSH32(esp, esi);
    ecx = ebp + 0x18;
    PUSH32(esp, 0x0009F570u); RECOMP_ABI_CALL_POP(0x00024070u, sub_00024070, 4u); /* call 0x00024070 */

loc_0009F570: ;
    MEMF(esp + 0x4C) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df5c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0009F58B; /* jne: not equal / not zero */

loc_0009F581: ;
    fp_push(MEMF(esp + 0x4C)); /* fld float */
    fp_top() = RECOMP_FP_PC(sqrt(fp_top())); /* fsqrt */
    MEMF(esp + 0x4C) = (float)fp_top(); fp_pop(); /* fstp */

loc_0009F58B: ;
    PUSH32(esp, 0x0009F590u); RECOMP_ABI_CALL_POP(0x0009EFF0u, sub_0009EFF0, 0u); /* call 0x0009EFF0 */

loc_0009F590: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x14)); /* fmul dword ptr [edi + 0x14] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x4C)); /* fmul dword ptr [esp + 0x4c] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + 0x14)); /* fmul dword ptr [ebp + 0x14] */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_push(MEMF(esp + 0x34)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    MEMF(esp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x38)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    MEMF(esp + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi)); /* fadd dword ptr [esi] */
    MEMF(esi) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 4)); /* fadd dword ptr [esi + 4] */
    MEMF(esi + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 8)); /* fadd dword ptr [esi + 8] */
    MEMF(esi + 8) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x0009F5D3u); RECOMP_ABI_CALL_POP(0x0009EFF0u, sub_0009EFF0, 0u); /* call 0x0009EFF0 */

loc_0009F5D3: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x10)); /* fmul dword ptr [edi + 0x10] */
    PUSH32(esp, 0x3F800000);
    PUSH32(esp, 0xBF800000u);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + 0x14)); /* fmul dword ptr [ebp + 0x14] */
    MEMF(esp + 0x54) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x0009F5ECu); RECOMP_ABI_CALL_POP(0x00021B20u, sub_00021B20, 0u); /* call 0x00021B20 */

loc_0009F5EC: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x54)); /* fmul dword ptr [esp + 0x54] */
    PUSH32(esp, 0x3F800000);
    PUSH32(esp, 0xBF800000u);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi)); /* fadd dword ptr [esi] */
    MEMF(esi) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x0009F603u); RECOMP_ABI_CALL_POP(0x00021B20u, sub_00021B20, 0u); /* call 0x00021B20 */

loc_0009F603: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x5C)); /* fmul dword ptr [esp + 0x5c] */
    PUSH32(esp, 0x3F800000);
    PUSH32(esp, 0xBF800000u);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 8)); /* fadd dword ptr [edi + 8] */
    MEMF(edi + 8) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x0009F61Cu); RECOMP_ABI_CALL_POP(0x00021B20u, sub_00021B20, 0u); /* call 0x00021B20 */

loc_0009F61C: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x64)); /* fmul dword ptr [esp + 0x64] */
    eax = MEM32(esp + 0x68);
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x18;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0xC)); /* fadd dword ptr [edi + 0xc] */
    _fb = (uint32_t)(0x2C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + 0x2C;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(esp + 0x50) = eax;
    MEMF(edi + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = ZX16(MEM16(ebp + 4));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_0009F524; /* jl: less (signed <) */

loc_0009F641: ;
    esi = 0; /* xor self */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_0009F643: ;
    SET_LO16(ecx, MEM16(esp + 0x14));
    MEM8(ebp + 0xA) = MEM8(ebp + 0xA) & 0xDF;
    _fa = (uint32_t)(MEM8(ebp + 0xA)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    POP32(esp, edi);
    POP32(esp, ebx);
    MEM32(ebp + 0x14) = esi;
    POP32(esp, esi);
    MEM16(ebp + 4) = LO16(ecx);
    POP32(esp, ebp);
    _fb = (uint32_t)(0x38) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x38;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

loc_0009F65D: ;
    fp_push(MEMF(eax + 0x2C)); /* fld float */
    SET_LO16(ecx, MEM16(ebp + 0xA));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(4) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 4 (8-bit) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E238)); /* fmul dword ptr [0x20e238] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + 0x34)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E238)); /* fmul dword ptr [0x20e238] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    if (TEST_Z(_fa, _fb)) goto loc_0009F69C; /* je: equal / zero */

loc_0009F680: ;
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(8) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 8 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0009F69C; /* jne: not equal / not zero */

loc_0009F685: ;
    fp_push(MEMF(0x20DF5C)); /* fld float */
    MEM8(esp + 0x4C) = 1;
    fp_push(MEMF(ebp + 0x5C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fucompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x44) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x44 (8-bit) */
    if ((!RECOMP_PARITY8((_fa) & (_fb)))) goto loc_0009F6A1; /* jnp: not parity */

loc_0009F69C: ;
    MEM8(esp + 0x4C) = 0;

loc_0009F6A1: ;
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(8) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(ecx), 8 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0009F6B4; /* jne: not equal / not zero */

loc_0009F6A6: ;
    edx = ecx + ecx;
    SET_LO8(edx, LO8(edx) ^ LO8(ecx));
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    edx = edx & 8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    edx = edx ^ ecx;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM16(ebp + 0xA) = LO16(edx);

loc_0009F6B4: ;
    fp_push(MEMF(0x20DF5C)); /* fld float */
    fp_push(MEMF(ebp + 0x5C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fucompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x44) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x44 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_0009F6D9; /* jp: parity */

loc_0009F6C6: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(eax, MEM16(ebp + 0xA));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0x48) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 0x48 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0009F6D9; /* jne: not equal / not zero */

loc_0009F6D0: ;
    eax = eax | 0x20;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM16(ebp + 0xA) = LO16(eax);
    goto loc_0009F6DD;

loc_0009F6D9: ;
    MEM8(ebp + 0xA) = MEM8(ebp + 0xA) & 0xDF;
    _fa = (uint32_t)(MEM8(ebp + 0xA)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */

loc_0009F6DD: ;
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(MEM16(ebp + 4)) & 0xFFFFu; _fb = (uint32_t)(LO16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(ebp + 4), LO16(esi) (16-bit) */
    MEM32(esp + 0x20) = edx;
    if (CMP_BE(_fa, _fb)) goto loc_0009FAB4; /* jbe: below or equal (unsigned <=) */

loc_0009F6ED: ;
    MEM32(esp + 0x10) = esi;

loc_0009F6F1: ;
    RECOMP_BACKEDGE();
    edi = MEM32(ebp + 0xC);
    _fb = (uint32_t)(MEM32(esp + 0x10)) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + MEM32(esp + 0x10);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = ZX8(MEM8(edi + 0x24));
    MEM32(esp + 0x50) = eax;
    fp_push((double)SMEM32(esp + 0x50)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2C)); /* fmul dword ptr [esp + 0x2c] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi)); /* fadd dword ptr [edi] */
    MEMF(esp + 0x50) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x50)); /* fld float */
    ecx = MEM32(esp + 0x50);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x1C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x1c] */
    MEM32(edi) = ecx;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0009F76B; /* jne: not equal / not zero */

loc_0009F72A: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(eax, MEM16(ebp + 4));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(LO16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), LO16(esi) (16-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_0009FA94; /* jbe: below or equal (unsigned <=) */

loc_0009F739: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    esi = ZX16(LO16(eax));
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, esi (32-bit) */
    MEM16(ebp + 4) = LO16(eax);
    if (CMP_GE(_fas, _fbs)) goto loc_0009F754; /* jge: greater or equal (signed >=) */

loc_0009F745: ;
    eax = MEM32(ebp + 0xC);
    esi = (uint32_t)((int32_t)esi * (int32_t)0x2C);
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + eax;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = 0xB;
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

loc_0009F754: ;
    eax = MEM32(esp + 0x10);
    edx--;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    _fb = (uint32_t)(0x2C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - 0x2C;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    MEM32(esp + 0x20) = edx;
    MEM32(esp + 0x10) = eax;
    esi = 0; /* xor self */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    goto loc_0009FA94;

loc_0009F76B: ;
    ecx = MEM32(esp + 0x14);
    SET_LO8(eax, MEM8(esp + 0x4C));
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    MEM32(esp + 0x14) = ecx;
    if (CMP_EQ(_fa, _fb)) goto loc_0009F80B; /* je: equal / zero */

loc_0009F780: ;
    fp_push(MEMF(esp + 0x50)); /* fld float */
    edx = ZX8(MEM8(edi + 0x29));
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp + 0x14)); /* fsub dword ptr [ebp + 0x14] */
    MEM32(esp + 0x24) = edx;
    MEMF(esp + 0x50) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push((double)SMEM32(esp + 0x24)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x28)); /* fmul dword ptr [esp + 0x28] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x50)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df5c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0009F80B; /* jne: not equal / not zero */

loc_0009F7B0: ;
    fp_push(MEMF(esp + 0x50)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x10)); /* fmul dword ptr [edi + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 4)); /* fadd dword ptr [edi + 4] */
    MEMF(edi + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x50)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x14)); /* fmul dword ptr [edi + 0x14] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 8)); /* fadd dword ptr [edi + 8] */
    MEMF(edi + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x50)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x18)); /* fmul dword ptr [edi + 0x18] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0xC)); /* fadd dword ptr [edi + 0xc] */
    MEMF(edi + 0xC) = (float)fp_top(); /* fst */
    fp_push(MEMF(0x20DF5C)); /* fld float */
    fp_push(MEMF(esp + 0x24)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fucompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x44) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x44 (8-bit) */
    if ((!RECOMP_PARITY8((_fa) & (_fb)))) goto loc_0009F809; /* jnp: not parity */

loc_0009F7EA: ;
    fp_push(MEMF(esp + 0x24)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x50)); /* fmul dword ptr [esp + 0x50] */
    fp_push(MEMF(esp + 0x50)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    fp_top() = RECOMP_FP_PC(fp_top() + g_fp_stack[(g_fp_top + 2) & 7]); /* fadd st(2) */
    MEMF(edi + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x18)); /* fadd dword ptr [edi + 0x18] */
    MEMF(edi + 0x18) = (float)fp_top(); fp_pop(); /* fstp */

loc_0009F809: ;
    fp_pop(); /* fstp st(0) */

loc_0009F80B: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(eax, MEM8(ebp + 0xA));
    SET_LO8(eax, (uint32_t)(LO8(eax)) >> 5);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* shift result */
    eax = eax & 1;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    if ((_fa != 0)) goto loc_0009F9AE; /* jne: not equal / not zero */

loc_0009F81C: ;
    eax = ZX8(MEM8(edi + 0x25));
    edx = ZX8(MEM8(edi + 0x29));
    MEM32(esp + 0x50) = eax;
    ecx = MEM32(edi);
    MEM32(esp + 0x24) = edx;
    fp_push((double)SMEM32(esp + 0x50)); /* fild */
    MEM32(esp + 0x18) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E238)); /* fmul dword ptr [0x20e238] */
    MEMF(esp + 0x50) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push((double)SMEM32(esp + 0x24)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x28)); /* fmul dword ptr [esp + 0x28] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + 0x14)); /* fmul dword ptr [ebp + 0x14] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x18)); /* fadd dword ptr [edi + 0x18] */
    MEMF(edi + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    SET_LO8(eax, MEM8(ebp + 0xA));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(4) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 4 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0009F868; /* je: equal / zero */

loc_0009F858: ;
    PUSH32(esp, 0x3E99999A);
    ecx = ebp + 0x3C;
    eax = edi + 0x10;
    PUSH32(esp, 0x0009F868u); RECOMP_ABI_CALL_POP(0x0006D780u, sub_0006D780, 4u); /* call 0x0006D780 */

loc_0009F868: ;
    fp_push(MEMF(0x20DF5C)); /* fld float */
    fp_push(MEMF(ebp + 0x5C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fucompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x44) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x44 (8-bit) */
    if ((!RECOMP_PARITY8((_fa) & (_fb)))) goto loc_0009F89C; /* jnp: not parity */

loc_0009F87A: ;
    fp_push(MEMF(ebp + 0x5C)); /* fld float */
    eax = edi + 0x10;
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esp + 0x1C)); /* fdiv dword ptr [esp + 0x1c] */
    PUSH32(esp, ecx);
    ecx = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x1C)); /* fmul dword ptr [esp + 0x1c] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + 0x14)); /* fmul dword ptr [ebp + 0x14] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E144)); /* fmul dword ptr [0x20e144] */
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x0009F89Cu); RECOMP_ABI_CALL_POP(0x00023B40u, sub_00023B40, 4u); /* call 0x00023B40 */

loc_0009F89C: ;
    _fa = (uint32_t)(MEM8(ebp + 0xA)) & 0xFFu; _fb = (uint32_t)(0x40) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 0xA), 0x40 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0009F8C1; /* je: equal / zero */

loc_0009F8A2: ;
    eax = ebp + 0x18;
    PUSH32(esp, eax);
    ecx = edi + 4;
    PUSH32(esp, 0x0009F8AEu); RECOMP_ABI_CALL_POP(0x00024070u, sub_00024070, 4u); /* call 0x00024070 */

loc_0009F8AE: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebp + 0x60)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebp + 0x60] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0009F8C1; /* jne: not equal / not zero */

loc_0009F8B8: ;
    MEM32(edi + 0x10) = esi;
    MEM32(edi + 0x14) = esi;
    MEM32(edi + 0x18) = esi;

loc_0009F8C1: ;
    fp_push(MEMF(ebp + 0x14)); /* fld float */
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x10)); /* fmul dword ptr [edi + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 4)); /* fadd dword ptr [edi + 4] */
    MEMF(edi + 4) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x14)); /* fmul dword ptr [edi + 0x14] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 8)); /* fadd dword ptr [edi + 8] */
    MEMF(edi + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x18)); /* fmul dword ptr [edi + 0x18] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0xC)); /* fadd dword ptr [edi + 0xc] */
    MEMF(edi + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x50)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x50] */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_0009F94E; /* jp: parity */

loc_0009F8F8: ;
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esp + 0x50)); /* fdiv dword ptr [esp + 0x50] */
    SET_LO8(edx, MEM8(ebp + 0x6B));
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(eax, MEM8(ebp + 0x6A));
    MEMF(esp + 0x50) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x50);
    PUSH32(esp, ecx);
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(ecx, MEM8(ebp + 0x68));
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(edx, MEM8(ebp + 0x67));
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(eax, MEM8(ebp + 0x65));
    PUSH32(esp, ecx);
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(ecx, MEM8(ebp + 0x64));
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    SET_LO8(eax, MEM8(edi + 0x21));
    PUSH32(esp, ecx);
    SET_LO8(ecx, MEM8(edi + 0x22));
    PUSH32(esp, 0x0009F932u); RECOMP_ABI_CALL_POP(0x0009F030u, sub_0009F030, 0u); /* call 0x0009F030 */

loc_0009F932: ;
    SET_LO8(ebx, MEM8(edi + 0x26));
    edx = ZX8(MEM8(edi + 0x27));
    MEM32(edi + 0x1C) = eax;
    eax = ZX8(LO8(ebx));
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    edx = edx - eax;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    MEM32(esp + 0x40) = edx;
    fp_push((double)SMEM32(esp + 0x40)); /* fild */
    goto loc_0009FA83;

loc_0009F94E: ;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x50)); /* fsub dword ptr [esp + 0x50] */
    SET_LO8(edx, MEM8(ebp + 0x6C));
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x50)); /* fsub dword ptr [esp + 0x50] */
    SET_LO8(eax, MEM8(ebp + 0x6B));
    fp_st1() = RECOMP_FP_PC(fp_st1() / fp_top()); fp_pop(); /* fdivp st(1) */
    MEMF(esp + 0x50) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x50);
    PUSH32(esp, ecx);
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(ecx, MEM8(ebp + 0x69));
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(edx, MEM8(ebp + 0x68));
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(eax, MEM8(ebp + 0x66));
    PUSH32(esp, ecx);
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(ecx, MEM8(ebp + 0x65));
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    SET_LO8(eax, MEM8(edi + 0x22));
    PUSH32(esp, ecx);
    SET_LO8(ecx, MEM8(edi + 0x23));
    PUSH32(esp, 0x0009F992u); RECOMP_ABI_CALL_POP(0x0009F030u, sub_0009F030, 0u); /* call 0x0009F030 */

loc_0009F992: ;
    SET_LO8(ebx, MEM8(edi + 0x27));
    edx = ZX8(MEM8(edi + 0x28));
    MEM32(edi + 0x1C) = eax;
    eax = ZX8(LO8(ebx));
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    edx = edx - eax;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    MEM32(esp + 0x40) = edx;
    fp_push((double)SMEM32(esp + 0x40)); /* fild */
    goto loc_0009FA83;

loc_0009F9AE: ;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(1) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 1 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_0009FA94; /* jne: not equal / not zero */

loc_0009F9B8: ;
    ecx = ZX8(MEM8(edi + 0x25));
    MEM32(esp + 0x50) = ecx;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    fp_push((double)SMEM32(esp + 0x50)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E238)); /* fmul dword ptr [0x20e238] */
    fp_push(MEMF(edi)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom st(1) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_0009FA2A; /* jp: parity */

loc_0009F9D7: ;
    fp_top() = RECOMP_FP_PC(fp_top() / fp_st1()); /* fdiv st(1) */
    SET_LO8(ecx, MEM8(ebp + 0x6A));
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(eax, MEM8(ebp + 0x6B));
    MEMF(esp + 0x50) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x50);
    PUSH32(esp, edx);
    fp_pop(); /* fstp st(0) */
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(edx, MEM8(ebp + 0x68));
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(eax, MEM8(ebp + 0x67));
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(ecx, MEM8(ebp + 0x65));
    PUSH32(esp, edx);
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(edx, MEM8(ebp + 0x64));
    PUSH32(esp, eax);
    SET_LO8(eax, MEM8(edi + 0x21));
    PUSH32(esp, ecx);
    SET_LO8(ecx, MEM8(edi + 0x22));
    PUSH32(esp, edx);
    PUSH32(esp, 0x0009FA11u); RECOMP_ABI_CALL_POP(0x0009F030u, sub_0009F030, 0u); /* call 0x0009F030 */

loc_0009FA11: ;
    SET_LO8(ebx, MEM8(edi + 0x26));
    MEM32(edi + 0x1C) = eax;
    eax = ZX8(MEM8(edi + 0x27));
    ecx = ZX8(LO8(ebx));
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    MEM32(esp + 0x40) = eax;
    fp_push((double)SMEM32(esp + 0x40)); /* fild */
    goto loc_0009FA83;

loc_0009FA2A: ;
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    SET_LO8(ecx, MEM8(ebp + 0x6B));
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    fp_top() = RECOMP_FP_PC(fp_top() - g_fp_stack[(g_fp_top + 2) & 7]); /* fsub st(2) */
    SET_LO8(eax, MEM8(ebp + 0x6C));
    fp_st1() = RECOMP_FP_PC(fp_st1() / fp_top()); fp_pop(); /* fdivp st(1) */
    MEMF(esp + 0x50) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x50);
    PUSH32(esp, edx);
    fp_pop(); /* fstp st(0) */
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(edx, MEM8(ebp + 0x69));
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(eax, MEM8(ebp + 0x68));
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(ecx, MEM8(ebp + 0x66));
    PUSH32(esp, edx);
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(edx, MEM8(ebp + 0x65));
    PUSH32(esp, eax);
    SET_LO8(eax, MEM8(edi + 0x22));
    PUSH32(esp, ecx);
    SET_LO8(ecx, MEM8(edi + 0x23));
    PUSH32(esp, edx);
    PUSH32(esp, 0x0009FA6Cu); RECOMP_ABI_CALL_POP(0x0009F030u, sub_0009F030, 0u); /* call 0x0009F030 */

loc_0009FA6C: ;
    SET_LO8(ebx, MEM8(edi + 0x27));
    MEM32(edi + 0x1C) = eax;
    eax = ZX8(MEM8(edi + 0x28));
    ecx = ZX8(LO8(ebx));
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    MEM32(esp + 0x40) = eax;
    fp_push((double)SMEM32(esp + 0x40)); /* fild */

loc_0009FA83: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x6C)); /* fmul dword ptr [esp + 0x6c] */
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x1C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, 0x0009FA8Fu); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_0009FA8F: ;
    _fb = (uint32_t)(LO8(ebx)) & 0xFFu; _fbs = (int32_t)(int8_t)(_fb); /* add source, before the write */
    SET_LO8(eax, LO8(eax) + LO8(ebx));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* add result */
    MEM8(edi + 0x20) = LO8(eax);

loc_0009FA94: ;
    edx = MEM32(esp + 0x20);
    edi = MEM32(esp + 0x10);
    eax = ZX16(MEM16(ebp + 4));
    edx++;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(0x2C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 0x2C;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, eax (32-bit) */
    MEM32(esp + 0x20) = edx;
    MEM32(esp + 0x10) = edi;
    if (CMP_L(_fas, _fbs)) goto loc_0009F6F1; /* jl: less (signed <) */

loc_0009FAB4: ;
    SET_LO16(ecx, MEM16(esp + 0x14));
    POP32(esp, edi);
    POP32(esp, ebx);
    MEM32(ebp + 0x14) = esi;
    POP32(esp, esi);
    MEM16(ebp + 4) = LO16(ecx);
    POP32(esp, ebp);
    _fb = (uint32_t)(0x38) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x38;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

loc_0009FACA: ;
    fp_pop(); /* fstp st(0) */

loc_0009FACC: ;
    POP32(esp, esi);
    POP32(esp, ebp);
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
 * sub_0009FAE0
 * Original: 0x0009FAE0 - 0x000A0101 (1569 bytes, 465 insns)
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009FAE0(void)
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

loc_0009FAE0: ;
    _fb = (uint32_t)(0x94) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x94;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x9C);
    eax = MEM32(ebp);
    PUSH32(esp, esi);
    esi = 0; /* xor self */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A00F6; /* je: equal / zero */

loc_0009FAFC: ;
    _fa = (uint32_t)(MEM32(ebp + 0xC)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(ebp + 0xC), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A00F6; /* je: equal / zero */

loc_0009FB05: ;
    fp_push(MEMF(esp + 0xA4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 0x14)); /* fadd dword ptr [ebp + 0x14] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20E23C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x20e23c] */
    MEMF(ebp + 0x14) = (float)fp_top(); /* fst */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_000A00F4; /* jne: not equal / not zero */

loc_0009FB23: ;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 0x10)); /* fadd dword ptr [ebp + 0x10] */
    SET_LO8(eax, MEM8(ebp + 0xA));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    PUSH32(esp, ebx);
    MEMF(ebp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, edi);
    MEM32(esp + 0x28) = esi;
    if (TEST_Z(_fa, _fb)) goto loc_0009FB3D; /* je: equal / zero */

loc_0009FB36: ;
    edi = ebp;
    PUSH32(esp, 0x0009FB3Du); RECOMP_ABI_CALL_POP(0x000A1340u, sub_000A1340, 0u); /* call 0x000A1340 */

loc_0009FB3D: ;
    eax = MEM32(ebp);
    ecx = MEM32(eax + 0xA0);
    edx = MEM32(eax + 0xA4);
    MEM32(esp + 0x30) = ecx;
    ecx = MEM32(eax + 0xA8);
    MEM32(esp + 0x34) = ecx;
    SET_LO8(ecx, MEM8(eax + 2));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 1 (8-bit) */
    MEM32(esp + 0x2C) = edx;
    if (CMP_BE(_fa, _fb)) goto loc_0009FCC8; /* jbe: below or equal (unsigned <=) */

loc_0009FB6A: ;
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 2 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000A00DB; /* jne: not equal / not zero */

loc_0009FB73: ;
    _fa = (uint32_t)(MEM16(ebp + 4)) & 0xFFFFu; _fb = (uint32_t)(LO16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(ebp + 4), LO16(esi) (16-bit) */
    MEM32(esp + 0x24) = esi;
    if (CMP_BE(_fa, _fb)) goto loc_000A00DB; /* jbe: below or equal (unsigned <=) */

loc_0009FB81: ;
    edx = esp + 0x38;
    MEM32(esp + 0x2C) = edx;
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    goto loc_0009FB90;

    /* nop */

loc_0009FB90: ;
    RECOMP_BACKEDGE();
    edi = MEM32(ebp + 0xC);
    ecx = MEM32(esp + 0x28);
    _fb = (uint32_t)(ebx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + ebx;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    esi = edi + 4;
    eax = ebp + 0x18;
    MEM32(esp + 0x28) = ecx;
    MEM32(esp + 0x10) = esi;
    MEM32(esp + 0x14) = eax;
    ecx = MEM32(esp + 0x14);
    xmm0 = XMM_SCALAR(MEMF(ecx)); /* movss */
    XMM_LOAD_HIGH(xmm0, ecx + 4); /* movhps */
    edx = MEM32(esp + 0x10);
    xmm1 = XMM_SCALAR(MEMF(edx)); /* movss */
    XMM_LOAD_HIGH(xmm1, edx + 4); /* movhps */
    xmm0 = XMM_SUB(xmm0, xmm1); /* subps */
    eax = MEM32(esp + 0x2C);
    MEMF(eax) = xmm0.f[0]; /* movss */
    XMM_STORE_HIGH(eax + 4, xmm0); /* movhps */
    PUSH32(esp, esi);
    ecx = ebp + 0x18;
    PUSH32(esp, 0x0009FBDCu); RECOMP_ABI_CALL_POP(0x00024070u, sub_00024070, 4u); /* call 0x00024070 */

loc_0009FBDC: ;
    MEMF(esp + 0x18) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20DF5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20df5c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0009FBF7; /* jne: not equal / not zero */

loc_0009FBED: ;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(sqrt(fp_top())); /* fsqrt */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */

loc_0009FBF7: ;
    PUSH32(esp, 0x0009FBFCu); RECOMP_ABI_CALL_POP(0x0009EFF0u, sub_0009EFF0, 0u); /* call 0x0009EFF0 */

loc_0009FBFC: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x14)); /* fmul dword ptr [edi + 0x14] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x18)); /* fmul dword ptr [esp + 0x18] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + 0x14)); /* fmul dword ptr [ebp + 0x14] */
    fp_push(MEMF(esp + 0x38)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    MEMF(esp + 0x4C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    MEMF(esp + 0x50) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi)); /* fadd dword ptr [esi] */
    MEMF(esi) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x4C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 4)); /* fadd dword ptr [esi + 4] */
    MEMF(esi + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x50)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 8)); /* fadd dword ptr [esi + 8] */
    MEMF(esi + 8) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x0009FC3Fu); RECOMP_ABI_CALL_POP(0x0009EFF0u, sub_0009EFF0, 0u); /* call 0x0009EFF0 */

loc_0009FC3F: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x10)); /* fmul dword ptr [edi + 0x10] */
    PUSH32(esp, 0x3F800000);
    PUSH32(esp, 0xBF800000u);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + 0x14)); /* fmul dword ptr [ebp + 0x14] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x0009FC58u); RECOMP_ABI_CALL_POP(0x00021B20u, sub_00021B20, 0u); /* call 0x00021B20 */

loc_0009FC58: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x18)); /* fmul dword ptr [esp + 0x18] */
    PUSH32(esp, 0x3F800000);
    PUSH32(esp, 0xBF800000u);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi)); /* fadd dword ptr [esi] */
    MEMF(esi) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x0009FC6Fu); RECOMP_ABI_CALL_POP(0x00021B20u, sub_00021B20, 0u); /* call 0x00021B20 */

loc_0009FC6F: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    PUSH32(esp, 0x3F800000);
    PUSH32(esp, 0xBF800000u);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 8)); /* fadd dword ptr [edi + 8] */
    MEMF(edi + 8) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x0009FC88u); RECOMP_ABI_CALL_POP(0x00021B20u, sub_00021B20, 0u); /* call 0x00021B20 */

loc_0009FC88: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x28)); /* fmul dword ptr [esp + 0x28] */
    eax = MEM32(esp + 0x3C);
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x18;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0xC)); /* fadd dword ptr [edi + 0xc] */
    _fb = (uint32_t)(0x3C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + 0x3C;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(esp + 0x24) = eax;
    MEMF(edi + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = ZX16(MEM16(ebp + 4));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_0009FB90; /* jl: less (signed <) */

loc_0009FCAD: ;
    SET_LO16(ecx, MEM16(esp + 0x28));
    POP32(esp, edi);
    esi = 0; /* xor self */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    POP32(esp, ebx);
    MEM32(ebp + 0x14) = esi;
    POP32(esp, esi);
    MEM16(ebp + 4) = LO16(ecx);
    POP32(esp, ebp);
    _fb = (uint32_t)(0x94) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x94;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

loc_0009FCC8: ;
    _fa = (uint32_t)(MEM8(eax + 0x9E)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(eax + 0x9E), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0009FD5D; /* je: equal / zero */

loc_0009FCD5: ;
    edi = MEM32(0x22DDCC);
    edx = MEM32(edi + 0x14);
    eax = MEM32(edx + 4);
    ecx = eax + 0x10;
    eax = esp + 0x58;
    PUSH32(esp, 0x0009FCEDu); RECOMP_ABI_CALL_POP(0x0006F940u, sub_0006F940, 0u); /* call 0x0006F940 */

loc_0009FCED: ;
    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x78) = edx;
    MEM32(esp + 0x74) = ecx;
    ecx = MEM32(edi + 0x14);
    edx = MEM32(ecx + 4);
    _fb = (uint32_t)(0x20) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 0x20;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(esp + 0x7C) = eax;
    eax = MEM32(edx);
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    MEM32(esp + 0x84) = eax;
    MEM32(esp + 0x88) = ecx;
    MEM32(esp + 0x8C) = edx;
    eax = esp + 0x84;
    ecx = esp + 0x74;
    edx = esp + 0x64;
    PUSH32(esp, 0x0009FD3Bu); RECOMP_ABI_CALL_POP(0x00024740u, sub_00024740, 0u); /* call 0x00024740 */

loc_0009FD3B: ;
    ecx = esp + 0x64;
    edx = esp + 0x48;
    MEM32(esp + 0x9C) = esi;
    MEM32(esp + 0x98) = esi;
    MEM32(esp + 0x94) = esi;
    PUSH32(esp, 0x0009FD5Du); RECOMP_ABI_CALL_POP(0x000647D0u, sub_000647D0, 0u); /* call 0x000647D0 */

loc_0009FD5D: ;
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(MEM16(ebp + 4)) & 0xFFFFu; _fb = (uint32_t)(LO16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(ebp + 4), LO16(esi) (16-bit) */
    MEM32(esp + 0x24) = edx;
    if (CMP_BE(_fa, _fb)) goto loc_000A00DB; /* jbe: below or equal (unsigned <=) */

loc_0009FD6D: ;
    MEM32(esp + 0x18) = esi;

loc_0009FD71: ;
    RECOMP_BACKEDGE();
    edi = MEM32(ebp + 0xC);
    eax = MEM32(esp + 0x18);
    ecx = MEM32(ebp);
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + eax;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = ZX8(MEM8(edi + 0x24));
    MEM32(esp + 0x10) = eax;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x2C)); /* fmul dword ptr [ecx + 0x2c] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E238)); /* fmul dword ptr [0x20e238] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 0x14)); /* fadd dword ptr [ebp + 0x14] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x10)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x10] */
    MEMF(edi) = (float)fp_top(); /* fst */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0009FDE7; /* jne: not equal / not zero */

loc_0009FDA8: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    fp_pop(); /* fstp st(0) */
    SET_LO16(eax, MEM16(ebp + 4));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(LO16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), LO16(esi) (16-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_000A00BF; /* jbe: below or equal (unsigned <=) */

loc_0009FDB9: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    esi = ZX16(LO16(eax));
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, esi (32-bit) */
    MEM16(ebp + 4) = LO16(eax);
    if (CMP_GE(_fas, _fbs)) goto loc_0009FDD4; /* jge: greater or equal (signed >=) */

loc_0009FDC5: ;
    eax = MEM32(ebp + 0xC);
    esi = (uint32_t)((int32_t)esi * (int32_t)0x3C);
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + eax;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = 0xF;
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

loc_0009FDD4: ;
    eax = MEM32(esp + 0x18);
    _fb = (uint32_t)(0x3C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - 0x3C;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    edx--;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM32(esp + 0x18) = eax;
    esi = 0; /* xor self */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    goto loc_000A00BF;

loc_0009FDE7: ;
    edx = ZX8(MEM8(edi + 0x25));
    eax = ZX8(MEM8(edi + 0x29));
    ecx = MEM32(esp + 0x28);
    MEM32(esp + 0x14) = edx;
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    fp_push((double)SMEM32(esp + 0x14)); /* fild */
    MEM32(esp + 0x14) = eax;
    MEM32(esp + 0x28) = ecx;
    ecx = MEM32(ebp);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E238)); /* fmul dword ptr [0x20e238] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push((double)SMEM32(esp + 0x14)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x34)); /* fmul dword ptr [ecx + 0x34] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E238)); /* fmul dword ptr [0x20e238] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + 0x14)); /* fmul dword ptr [ebp + 0x14] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x18)); /* fadd dword ptr [edi + 0x18] */
    MEMF(edi + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    SET_LO8(eax, MEM8(ebp + 0xA));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(4) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 4 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0009FE5F; /* je: equal / zero */

loc_0009FE32: ;
    fp_push(MEMF(ebp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFD0)); /* fmul dword ptr [0x20dfd0] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x10)); /* fadd dword ptr [edi + 0x10] */
    MEMF(edi + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFD0)); /* fmul dword ptr [0x20dfd0] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x14)); /* fadd dword ptr [edi + 0x14] */
    MEMF(edi + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFD0)); /* fmul dword ptr [0x20dfd0] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x18)); /* fadd dword ptr [edi + 0x18] */
    MEMF(edi + 0x18) = (float)fp_top(); fp_pop(); /* fstp */

loc_0009FE5F: ;
    fp_push(MEMF(0x20DF5C)); /* fld float */
    fp_push(MEMF(ebp + 0x5C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fucompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x44) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x44 (8-bit) */
    if ((!RECOMP_PARITY8((_fa) & (_fb)))) goto loc_0009FEA4; /* jnp: not parity */

loc_0009FE71: ;
    fp_push(MEMF(ebp + 0x5C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esp + 0x10)); /* fdiv dword ptr [esp + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + 0x14)); /* fmul dword ptr [ebp + 0x14] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E144)); /* fmul dword ptr [0x20e144] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x10)); /* fmul dword ptr [edi + 0x10] */
    fp_top() = RECOMP_FP_PC(MEMF(edi + 0x10) - fp_top()); /* fsubr dword ptr [edi + 0x10] */
    MEMF(edi + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x14)); /* fmul dword ptr [edi + 0x14] */
    fp_top() = RECOMP_FP_PC(MEMF(edi + 0x14) - fp_top()); /* fsubr dword ptr [edi + 0x14] */
    MEMF(edi + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x18)); /* fmul dword ptr [edi + 0x18] */
    fp_top() = RECOMP_FP_PC(MEMF(edi + 0x18) - fp_top()); /* fsubr dword ptr [edi + 0x18] */
    MEMF(edi + 0x18) = (float)fp_top(); fp_pop(); /* fstp */

loc_0009FEA4: ;
    _fa = (uint32_t)(MEM8(ebp + 0xA)) & 0xFFu; _fb = (uint32_t)(0x40) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 0xA), 0x40 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0009FEC9; /* je: equal / zero */

loc_0009FEAA: ;
    edx = ebp + 0x18;
    PUSH32(esp, edx);
    ecx = edi + 4;
    PUSH32(esp, 0x0009FEB6u); RECOMP_ABI_CALL_POP(0x00024070u, sub_00024070, 4u); /* call 0x00024070 */

loc_0009FEB6: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebp + 0x60)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebp + 0x60] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0009FEC9; /* jne: not equal / not zero */

loc_0009FEC0: ;
    MEM32(edi + 0x10) = esi;
    MEM32(edi + 0x14) = esi;
    MEM32(edi + 0x18) = esi;

loc_0009FEC9: ;
    fp_push(MEMF(ebp + 0x14)); /* fld float */
    ecx = edi + 0x10;
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx)); /* fmul dword ptr [ecx] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 4)); /* fadd dword ptr [edi + 4] */
    MEMF(edi + 4) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 4)); /* fmul dword ptr [ecx + 4] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 8)); /* fadd dword ptr [edi + 8] */
    MEMF(edi + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 8)); /* fmul dword ptr [ecx + 8] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0xC)); /* fadd dword ptr [edi + 0xc] */
    MEMF(edi + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x1C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x1c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    eax = MEM32(ebp);
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_0009FF1D; /* jp: parity */

loc_0009FEFF: ;
    fp_push(MEMF(eax + 0xB0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0xAC)); /* fsub dword ptr [eax + 0xac] */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esp + 0x1C)); /* fdiv dword ptr [esp + 0x1c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0xAC)); /* fadd dword ptr [eax + 0xac] */
    goto loc_0009FF43;

loc_0009FF1D: ;
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x1C)); /* fsub dword ptr [esp + 0x1c] */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x1C)); /* fsub dword ptr [esp + 0x1c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() / fp_top()); fp_pop(); /* fdivp st(1) */
    fp_push(MEMF(eax + 0xB4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0xB0)); /* fsub dword ptr [eax + 0xb0] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0xB0)); /* fadd dword ptr [eax + 0xb0] */

loc_0009FF43: ;
    edx = ZX8(MEM8(edi + 0x2B));
    SET_LO16(eax, MEM16(eax + 0x9E));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 2 (8-bit) */
    MEM32(esp + 0x14) = edx;
    fp_push((double)SMEM32(esp + 0x14)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + 0x14)); /* fmul dword ptr [ebp + 0x14] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E238)); /* fmul dword ptr [0x20e238] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    if (TEST_Z(_fa, _fb)) goto loc_0009FF94; /* je: equal / zero */

loc_0009FF6B: ;
    eax = ecx;
    ebx = edi + 0x2C;
    ecx = 0x241788;
    PUSH32(esp, 0x0009FF7Au); RECOMP_ABI_CALL_POP(0x00079AD0u, sub_00079AD0, 0u); /* call 0x00079AD0 */

loc_0009FF7A: ;
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2C)); /* fmul dword ptr [esp + 0x2c] */
    PUSH32(esp, ecx);
    eax = ebx;
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x0009FF8Du); RECOMP_ABI_CALL(0x0009F0F0u, sub_0009F0F0); /* call 0x0009F0F0 */

loc_0009FF8D: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esi = 0; /* xor self */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    goto loc_0009FFEC;

loc_0009FF94: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0009FFA6; /* je: equal / zero */

loc_0009FF98: ;
    eax = edi + 0x2C;
    ecx = esp + 0x48;
    PUSH32(esp, 0x0009FFA4u); RECOMP_ABI_CALL_POP(0x000644C0u, sub_000644C0, 0u); /* call 0x000644C0 */

loc_0009FFA4: ;
    goto loc_0009FFEC;

loc_0009FFA6: ;
    fp_push(MEMF(esp + 0x14)); /* fld float */
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x40)); /* fmul dword ptr [esp + 0x40] */
    eax = esp + 0x44;
    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x38)); /* fmul dword ptr [esp + 0x38] */
    MEMF(esp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x3C)); /* fmul dword ptr [esp + 0x3c] */
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x0009FFD5u); RECOMP_ABI_CALL_POP(0x000A2910u, sub_000A2910, 12u); /* call 0x000A2910 */

loc_0009FFD5: ;
    ebx = edi + 0x2C;
    ecx = esp + 0x38;
    eax = ebx;
    PUSH32(esp, 0x0009FFE3u); RECOMP_ABI_CALL_POP(0x000A27E0u, sub_000A27E0, 0u); /* call 0x000A27E0 */

loc_0009FFE3: ;
    eax = ebx;
    ecx = ebx;
    PUSH32(esp, 0x0009FFECu); RECOMP_ABI_CALL_POP(0x000646C0u, sub_000646C0, 0u); /* call 0x000646C0 */

loc_0009FFEC: ;
    fp_push(MEMF(esp + 0x20)); /* fld float */
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x1C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x1c] */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_000A0051; /* jp: parity */

loc_000A0003: ;
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esp + 0x1C)); /* fdiv dword ptr [esp + 0x1c] */
    SET_LO8(ecx, MEM8(ebp + 0x6B));
    SET_LO8(edx, MEM8(ebp + 0x6A));
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x10);
    PUSH32(esp, eax);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(eax, MEM8(ebp + 0x68));
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(ecx, MEM8(ebp + 0x67));
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(edx, MEM8(ebp + 0x65));
    PUSH32(esp, eax);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(eax, MEM8(ebp + 0x64));
    PUSH32(esp, ecx);
    SET_LO8(ecx, MEM8(edi + 0x22));
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    SET_LO8(eax, MEM8(edi + 0x21));
    PUSH32(esp, 0x000A003Bu); RECOMP_ABI_CALL_POP(0x0009F030u, sub_0009F030, 0u); /* call 0x0009F030 */

loc_000A003B: ;
    SET_LO8(ebx, MEM8(edi + 0x26));
    ecx = ZX8(MEM8(edi + 0x27));
    edx = ZX8(LO8(ebx));
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ecx = ecx - edx;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    MEM32(esp + 0x30) = ecx;
    fp_push((double)SMEM32(esp + 0x30)); /* fild */
    goto loc_000A00A7;

loc_000A0051: ;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x1C)); /* fsub dword ptr [esp + 0x1c] */
    SET_LO8(ecx, MEM8(ebp + 0x6C));
    fp_push(MEMF(esp + 0x10)); /* fld float */
    SET_LO8(edx, MEM8(ebp + 0x6B));
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x1C)); /* fsub dword ptr [esp + 0x1c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() / fp_top()); fp_pop(); /* fdivp st(1) */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x10);
    PUSH32(esp, eax);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(eax, MEM8(ebp + 0x69));
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(ecx, MEM8(ebp + 0x68));
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(edx, MEM8(ebp + 0x66));
    PUSH32(esp, eax);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(eax, MEM8(ebp + 0x65));
    PUSH32(esp, ecx);
    SET_LO8(ecx, MEM8(edi + 0x23));
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    SET_LO8(eax, MEM8(edi + 0x22));
    PUSH32(esp, 0x000A0093u); RECOMP_ABI_CALL_POP(0x0009F030u, sub_0009F030, 0u); /* call 0x0009F030 */

loc_000A0093: ;
    SET_LO8(ebx, MEM8(edi + 0x27));
    ecx = ZX8(MEM8(edi + 0x28));
    edx = ZX8(LO8(ebx));
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ecx = ecx - edx;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    MEM32(esp + 0x30) = ecx;
    fp_push((double)SMEM32(esp + 0x30)); /* fild */

loc_000A00A7: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2C)); /* fmul dword ptr [esp + 0x2c] */
    MEM32(edi + 0x1C) = eax;
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x1C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, 0x000A00B6u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000A00B6: ;
    edx = MEM32(esp + 0x24);
    _fb = (uint32_t)(LO8(ebx)) & 0xFFu; _fbs = (int32_t)(int8_t)(_fb); /* add source, before the write */
    SET_LO8(eax, LO8(eax) + LO8(ebx));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* add result */
    MEM8(edi + 0x20) = LO8(eax);

loc_000A00BF: ;
    edi = MEM32(esp + 0x18);
    eax = ZX16(MEM16(ebp + 4));
    edx++;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(0x3C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 0x3C;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, eax (32-bit) */
    MEM32(esp + 0x24) = edx;
    MEM32(esp + 0x18) = edi;
    if (CMP_L(_fas, _fbs)) goto loc_0009FD71; /* jl: less (signed <) */

loc_000A00DB: ;
    SET_LO16(ecx, MEM16(esp + 0x28));
    POP32(esp, edi);
    POP32(esp, ebx);
    MEM32(ebp + 0x14) = esi;
    POP32(esp, esi);
    MEM16(ebp + 4) = LO16(ecx);
    POP32(esp, ebp);
    _fb = (uint32_t)(0x94) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x94;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

loc_000A00F4: ;
    fp_pop(); /* fstp st(0) */

loc_000A00F6: ;
    POP32(esp, esi);
    POP32(esp, ebp);
    _fb = (uint32_t)(0x94) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x94;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_0009FD71
 * Original: 0x0009FD71 - 0x000A0101 (912 bytes, 289 insns)
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0009FD71(void)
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

loc_0009FD71: ;
    RECOMP_BACKEDGE();
    edi = MEM32(ebp + 0xC);
    eax = MEM32(esp + 0x18);
    ecx = MEM32(ebp);
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + eax;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = ZX8(MEM8(edi + 0x24));
    MEM32(esp + 0x10) = eax;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x2C)); /* fmul dword ptr [ecx + 0x2c] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E238)); /* fmul dword ptr [0x20e238] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 0x14)); /* fadd dword ptr [ebp + 0x14] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x10)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x10] */
    MEMF(edi) = (float)fp_top(); /* fst */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0009FDE7; /* jne: not equal / not zero */

loc_0009FDA8: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    fp_pop(); /* fstp st(0) */
    SET_LO16(eax, MEM16(ebp + 4));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(LO16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), LO16(esi) (16-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_000A00BF; /* jbe: below or equal (unsigned <=) */

loc_0009FDB9: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    esi = ZX16(LO16(eax));
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, esi (32-bit) */
    MEM16(ebp + 4) = LO16(eax);
    if (CMP_GE(_fas, _fbs)) goto loc_0009FDD4; /* jge: greater or equal (signed >=) */

loc_0009FDC5: ;
    eax = MEM32(ebp + 0xC);
    esi = (uint32_t)((int32_t)esi * (int32_t)0x3C);
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + eax;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = 0xF;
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

loc_0009FDD4: ;
    eax = MEM32(esp + 0x18);
    _fb = (uint32_t)(0x3C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - 0x3C;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    edx--;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM32(esp + 0x18) = eax;
    esi = 0; /* xor self */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    goto loc_000A00BF;

loc_0009FDE7: ;
    edx = ZX8(MEM8(edi + 0x25));
    eax = ZX8(MEM8(edi + 0x29));
    ecx = MEM32(esp + 0x28);
    MEM32(esp + 0x14) = edx;
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    fp_push((double)SMEM32(esp + 0x14)); /* fild */
    MEM32(esp + 0x14) = eax;
    MEM32(esp + 0x28) = ecx;
    ecx = MEM32(ebp);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E238)); /* fmul dword ptr [0x20e238] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push((double)SMEM32(esp + 0x14)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x34)); /* fmul dword ptr [ecx + 0x34] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E238)); /* fmul dword ptr [0x20e238] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + 0x14)); /* fmul dword ptr [ebp + 0x14] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x18)); /* fadd dword ptr [edi + 0x18] */
    MEMF(edi + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    SET_LO8(eax, MEM8(ebp + 0xA));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(4) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 4 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0009FE5F; /* je: equal / zero */

loc_0009FE32: ;
    fp_push(MEMF(ebp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFD0)); /* fmul dword ptr [0x20dfd0] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x10)); /* fadd dword ptr [edi + 0x10] */
    MEMF(edi + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFD0)); /* fmul dword ptr [0x20dfd0] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x14)); /* fadd dword ptr [edi + 0x14] */
    MEMF(edi + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFD0)); /* fmul dword ptr [0x20dfd0] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x18)); /* fadd dword ptr [edi + 0x18] */
    MEMF(edi + 0x18) = (float)fp_top(); fp_pop(); /* fstp */

loc_0009FE5F: ;
    fp_push(MEMF(0x20DF5C)); /* fld float */
    fp_push(MEMF(ebp + 0x5C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fucompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x44) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x44 (8-bit) */
    if ((!RECOMP_PARITY8((_fa) & (_fb)))) goto loc_0009FEA4; /* jnp: not parity */

loc_0009FE71: ;
    fp_push(MEMF(ebp + 0x5C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esp + 0x10)); /* fdiv dword ptr [esp + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + 0x14)); /* fmul dword ptr [ebp + 0x14] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E144)); /* fmul dword ptr [0x20e144] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x10)); /* fmul dword ptr [edi + 0x10] */
    fp_top() = RECOMP_FP_PC(MEMF(edi + 0x10) - fp_top()); /* fsubr dword ptr [edi + 0x10] */
    MEMF(edi + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x14)); /* fmul dword ptr [edi + 0x14] */
    fp_top() = RECOMP_FP_PC(MEMF(edi + 0x14) - fp_top()); /* fsubr dword ptr [edi + 0x14] */
    MEMF(edi + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x18)); /* fmul dword ptr [edi + 0x18] */
    fp_top() = RECOMP_FP_PC(MEMF(edi + 0x18) - fp_top()); /* fsubr dword ptr [edi + 0x18] */
    MEMF(edi + 0x18) = (float)fp_top(); fp_pop(); /* fstp */

loc_0009FEA4: ;
    _fa = (uint32_t)(MEM8(ebp + 0xA)) & 0xFFu; _fb = (uint32_t)(0x40) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ebp + 0xA), 0x40 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0009FEC9; /* je: equal / zero */

loc_0009FEAA: ;
    edx = ebp + 0x18;
    PUSH32(esp, edx);
    ecx = edi + 4;
    PUSH32(esp, 0x0009FEB6u); RECOMP_ABI_CALL_POP(0x00024070u, sub_00024070, 4u); /* call 0x00024070 */

loc_0009FEB6: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebp + 0x60)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebp + 0x60] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_0009FEC9; /* jne: not equal / not zero */

loc_0009FEC0: ;
    MEM32(edi + 0x10) = esi;
    MEM32(edi + 0x14) = esi;
    MEM32(edi + 0x18) = esi;

loc_0009FEC9: ;
    fp_push(MEMF(ebp + 0x14)); /* fld float */
    ecx = edi + 0x10;
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx)); /* fmul dword ptr [ecx] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 4)); /* fadd dword ptr [edi + 4] */
    MEMF(edi + 4) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 4)); /* fmul dword ptr [ecx + 4] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 8)); /* fadd dword ptr [edi + 8] */
    MEMF(edi + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 8)); /* fmul dword ptr [ecx + 8] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0xC)); /* fadd dword ptr [edi + 0xc] */
    MEMF(edi + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x1C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x1c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    eax = MEM32(ebp);
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_0009FF1D; /* jp: parity */

loc_0009FEFF: ;
    fp_push(MEMF(eax + 0xB0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0xAC)); /* fsub dword ptr [eax + 0xac] */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esp + 0x1C)); /* fdiv dword ptr [esp + 0x1c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0xAC)); /* fadd dword ptr [eax + 0xac] */
    goto loc_0009FF43;

loc_0009FF1D: ;
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x1C)); /* fsub dword ptr [esp + 0x1c] */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x1C)); /* fsub dword ptr [esp + 0x1c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() / fp_top()); fp_pop(); /* fdivp st(1) */
    fp_push(MEMF(eax + 0xB4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0xB0)); /* fsub dword ptr [eax + 0xb0] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0xB0)); /* fadd dword ptr [eax + 0xb0] */

loc_0009FF43: ;
    edx = ZX8(MEM8(edi + 0x2B));
    SET_LO16(eax, MEM16(eax + 0x9E));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 2 (8-bit) */
    MEM32(esp + 0x14) = edx;
    fp_push((double)SMEM32(esp + 0x14)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + 0x14)); /* fmul dword ptr [ebp + 0x14] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E238)); /* fmul dword ptr [0x20e238] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    if (TEST_Z(_fa, _fb)) goto loc_0009FF94; /* je: equal / zero */

loc_0009FF6B: ;
    eax = ecx;
    ebx = edi + 0x2C;
    ecx = 0x241788;
    PUSH32(esp, 0x0009FF7Au); RECOMP_ABI_CALL_POP(0x00079AD0u, sub_00079AD0, 0u); /* call 0x00079AD0 */

loc_0009FF7A: ;
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2C)); /* fmul dword ptr [esp + 0x2c] */
    PUSH32(esp, ecx);
    eax = ebx;
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x0009FF8Du); RECOMP_ABI_CALL(0x0009F0F0u, sub_0009F0F0); /* call 0x0009F0F0 */

loc_0009FF8D: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esi = 0; /* xor self */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    goto loc_0009FFEC;

loc_0009FF94: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_0009FFA6; /* je: equal / zero */

loc_0009FF98: ;
    eax = edi + 0x2C;
    ecx = esp + 0x48;
    PUSH32(esp, 0x0009FFA4u); RECOMP_ABI_CALL_POP(0x000644C0u, sub_000644C0, 0u); /* call 0x000644C0 */

loc_0009FFA4: ;
    goto loc_0009FFEC;

loc_0009FFA6: ;
    fp_push(MEMF(esp + 0x14)); /* fld float */
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x40)); /* fmul dword ptr [esp + 0x40] */
    eax = esp + 0x44;
    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x38)); /* fmul dword ptr [esp + 0x38] */
    MEMF(esp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x3C)); /* fmul dword ptr [esp + 0x3c] */
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x0009FFD5u); RECOMP_ABI_CALL_POP(0x000A2910u, sub_000A2910, 12u); /* call 0x000A2910 */

loc_0009FFD5: ;
    ebx = edi + 0x2C;
    ecx = esp + 0x38;
    eax = ebx;
    PUSH32(esp, 0x0009FFE3u); RECOMP_ABI_CALL_POP(0x000A27E0u, sub_000A27E0, 0u); /* call 0x000A27E0 */

loc_0009FFE3: ;
    eax = ebx;
    ecx = ebx;
    PUSH32(esp, 0x0009FFECu); RECOMP_ABI_CALL_POP(0x000646C0u, sub_000646C0, 0u); /* call 0x000646C0 */

loc_0009FFEC: ;
    fp_push(MEMF(esp + 0x20)); /* fld float */
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x1C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x1c] */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_000A0051; /* jp: parity */

loc_000A0003: ;
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esp + 0x1C)); /* fdiv dword ptr [esp + 0x1c] */
    SET_LO8(ecx, MEM8(ebp + 0x6B));
    SET_LO8(edx, MEM8(ebp + 0x6A));
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x10);
    PUSH32(esp, eax);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(eax, MEM8(ebp + 0x68));
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(ecx, MEM8(ebp + 0x67));
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(edx, MEM8(ebp + 0x65));
    PUSH32(esp, eax);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(eax, MEM8(ebp + 0x64));
    PUSH32(esp, ecx);
    SET_LO8(ecx, MEM8(edi + 0x22));
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    SET_LO8(eax, MEM8(edi + 0x21));
    PUSH32(esp, 0x000A003Bu); RECOMP_ABI_CALL_POP(0x0009F030u, sub_0009F030, 0u); /* call 0x0009F030 */

loc_000A003B: ;
    SET_LO8(ebx, MEM8(edi + 0x26));
    ecx = ZX8(MEM8(edi + 0x27));
    edx = ZX8(LO8(ebx));
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ecx = ecx - edx;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    MEM32(esp + 0x30) = ecx;
    fp_push((double)SMEM32(esp + 0x30)); /* fild */
    goto loc_000A00A7;

loc_000A0051: ;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x1C)); /* fsub dword ptr [esp + 0x1c] */
    SET_LO8(ecx, MEM8(ebp + 0x6C));
    fp_push(MEMF(esp + 0x10)); /* fld float */
    SET_LO8(edx, MEM8(ebp + 0x6B));
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x1C)); /* fsub dword ptr [esp + 0x1c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() / fp_top()); fp_pop(); /* fdivp st(1) */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x10);
    PUSH32(esp, eax);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(eax, MEM8(ebp + 0x69));
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(ecx, MEM8(ebp + 0x68));
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(edx, MEM8(ebp + 0x66));
    PUSH32(esp, eax);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(eax, MEM8(ebp + 0x65));
    PUSH32(esp, ecx);
    SET_LO8(ecx, MEM8(edi + 0x23));
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    SET_LO8(eax, MEM8(edi + 0x22));
    PUSH32(esp, 0x000A0093u); RECOMP_ABI_CALL_POP(0x0009F030u, sub_0009F030, 0u); /* call 0x0009F030 */

loc_000A0093: ;
    SET_LO8(ebx, MEM8(edi + 0x27));
    ecx = ZX8(MEM8(edi + 0x28));
    edx = ZX8(LO8(ebx));
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ecx = ecx - edx;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    MEM32(esp + 0x30) = ecx;
    fp_push((double)SMEM32(esp + 0x30)); /* fild */

loc_000A00A7: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2C)); /* fmul dword ptr [esp + 0x2c] */
    MEM32(edi + 0x1C) = eax;
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x1C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, 0x000A00B6u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000A00B6: ;
    edx = MEM32(esp + 0x24);
    _fb = (uint32_t)(LO8(ebx)) & 0xFFu; _fbs = (int32_t)(int8_t)(_fb); /* add source, before the write */
    SET_LO8(eax, LO8(eax) + LO8(ebx));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* add result */
    MEM8(edi + 0x20) = LO8(eax);

loc_000A00BF: ;
    edi = MEM32(esp + 0x18);
    eax = ZX16(MEM16(ebp + 4));
    edx++;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(0x3C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 0x3C;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, eax (32-bit) */
    MEM32(esp + 0x24) = edx;
    MEM32(esp + 0x18) = edi;
    if (CMP_L(_fas, _fbs)) goto loc_0009FD71; /* jl: less (signed <) */

loc_000A00DB: ;
    SET_LO16(ecx, MEM16(esp + 0x28));
    POP32(esp, edi);
    POP32(esp, ebx);
    MEM32(ebp + 0x14) = esi;
    POP32(esp, esi);
    MEM16(ebp + 4) = LO16(ecx);
    POP32(esp, ebp);
    _fb = (uint32_t)(0x94) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x94;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000A000A
 * Original: 0x000A000A - 0x000A0101 (247 bytes, 89 insns)
 * Category: game_vtable
 * CC: thiscall, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A000A(void)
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

loc_000A000A: ;
    SET_LO8(edx, MEM8(ebp + 0x6A));
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x10);
    PUSH32(esp, eax);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(eax, MEM8(ebp + 0x68));
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(ecx, MEM8(ebp + 0x67));
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(edx, MEM8(ebp + 0x65));
    PUSH32(esp, eax);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(eax, MEM8(ebp + 0x64));
    PUSH32(esp, ecx);
    SET_LO8(ecx, MEM8(edi + 0x22));
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    SET_LO8(eax, MEM8(edi + 0x21));
    PUSH32(esp, 0x000A003Bu); RECOMP_ABI_CALL_POP(0x0009F030u, sub_0009F030, 0u); /* call 0x0009F030 */

loc_000A003B: ;
    SET_LO8(ebx, MEM8(edi + 0x26));
    ecx = ZX8(MEM8(edi + 0x27));
    edx = ZX8(LO8(ebx));
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ecx = ecx - edx;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    MEM32(esp + 0x30) = ecx;
    fp_push((double)SMEM32(esp + 0x30)); /* fild */
    goto loc_000A00A7;

    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x1C)); /* fsub dword ptr [esp + 0x1c] */
    SET_LO8(ecx, MEM8(ebp + 0x6C));
    fp_push(MEMF(esp + 0x10)); /* fld float */
    SET_LO8(edx, MEM8(ebp + 0x6B));
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x1C)); /* fsub dword ptr [esp + 0x1c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() / fp_top()); fp_pop(); /* fdivp st(1) */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x10);
    PUSH32(esp, eax);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(eax, MEM8(ebp + 0x69));
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(ecx, MEM8(ebp + 0x68));
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(edx, MEM8(ebp + 0x66));
    PUSH32(esp, eax);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(eax, MEM8(ebp + 0x65));
    PUSH32(esp, ecx);
    SET_LO8(ecx, MEM8(edi + 0x23));
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    SET_LO8(eax, MEM8(edi + 0x22));
    PUSH32(esp, 0x000A0093u); RECOMP_ABI_CALL_POP(0x0009F030u, sub_0009F030, 0u); /* call 0x0009F030 */

loc_000A0093: ;
    SET_LO8(ebx, MEM8(edi + 0x27));
    ecx = ZX8(MEM8(edi + 0x28));
    edx = ZX8(LO8(ebx));
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ecx = ecx - edx;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    MEM32(esp + 0x30) = ecx;
    fp_push((double)SMEM32(esp + 0x30)); /* fild */

loc_000A00A7: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2C)); /* fmul dword ptr [esp + 0x2c] */
    MEM32(edi + 0x1C) = eax;
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x1C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, 0x000A00B6u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000A00B6: ;
    edx = MEM32(esp + 0x24);
    _fb = (uint32_t)(LO8(ebx)) & 0xFFu; _fbs = (int32_t)(int8_t)(_fb); /* add source, before the write */
    SET_LO8(eax, LO8(eax) + LO8(ebx));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* add result */
    MEM8(edi + 0x20) = LO8(eax);
    edi = MEM32(esp + 0x18);
    eax = ZX16(MEM16(ebp + 4));
    edx++;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(0x3C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 0x3C;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, eax (32-bit) */
    MEM32(esp + 0x24) = edx;
    MEM32(esp + 0x18) = edi;
    if (CMP_L(_fas, _fbs)) { g_seh_ebp = ebp; sub_0009FD71(); return; } /* jl: less (signed <) */

loc_000A00DB: ;
    SET_LO16(ecx, MEM16(esp + 0x28));
    POP32(esp, edi);
    POP32(esp, ebx);
    MEM32(ebp + 0x14) = esi;
    POP32(esp, esi);
    MEM16(ebp + 4) = LO16(ecx);
    POP32(esp, ebp);
    _fb = (uint32_t)(0x94) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x94;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000A000D
 * Original: 0x000A000D - 0x000A0101 (244 bytes, 88 insns)
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A000D(void)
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

loc_000A000D: ;
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x10);
    PUSH32(esp, eax);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(eax, MEM8(ebp + 0x68));
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(ecx, MEM8(ebp + 0x67));
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(edx, MEM8(ebp + 0x65));
    PUSH32(esp, eax);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(eax, MEM8(ebp + 0x64));
    PUSH32(esp, ecx);
    SET_LO8(ecx, MEM8(edi + 0x22));
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    SET_LO8(eax, MEM8(edi + 0x21));
    PUSH32(esp, 0x000A003Bu); RECOMP_ABI_CALL_POP(0x0009F030u, sub_0009F030, 0u); /* call 0x0009F030 */

loc_000A003B: ;
    SET_LO8(ebx, MEM8(edi + 0x26));
    ecx = ZX8(MEM8(edi + 0x27));
    edx = ZX8(LO8(ebx));
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ecx = ecx - edx;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    MEM32(esp + 0x30) = ecx;
    fp_push((double)SMEM32(esp + 0x30)); /* fild */
    goto loc_000A00A7;

    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x1C)); /* fsub dword ptr [esp + 0x1c] */
    SET_LO8(ecx, MEM8(ebp + 0x6C));
    fp_push(MEMF(esp + 0x10)); /* fld float */
    SET_LO8(edx, MEM8(ebp + 0x6B));
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x1C)); /* fsub dword ptr [esp + 0x1c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() / fp_top()); fp_pop(); /* fdivp st(1) */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x10);
    PUSH32(esp, eax);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(eax, MEM8(ebp + 0x69));
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(ecx, MEM8(ebp + 0x68));
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(edx, MEM8(ebp + 0x66));
    PUSH32(esp, eax);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(eax, MEM8(ebp + 0x65));
    PUSH32(esp, ecx);
    SET_LO8(ecx, MEM8(edi + 0x23));
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    SET_LO8(eax, MEM8(edi + 0x22));
    PUSH32(esp, 0x000A0093u); RECOMP_ABI_CALL_POP(0x0009F030u, sub_0009F030, 0u); /* call 0x0009F030 */

loc_000A0093: ;
    SET_LO8(ebx, MEM8(edi + 0x27));
    ecx = ZX8(MEM8(edi + 0x28));
    edx = ZX8(LO8(ebx));
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ecx = ecx - edx;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    MEM32(esp + 0x30) = ecx;
    fp_push((double)SMEM32(esp + 0x30)); /* fild */

loc_000A00A7: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2C)); /* fmul dword ptr [esp + 0x2c] */
    MEM32(edi + 0x1C) = eax;
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x1C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, 0x000A00B6u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000A00B6: ;
    edx = MEM32(esp + 0x24);
    _fb = (uint32_t)(LO8(ebx)) & 0xFFu; _fbs = (int32_t)(int8_t)(_fb); /* add source, before the write */
    SET_LO8(eax, LO8(eax) + LO8(ebx));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* add result */
    MEM8(edi + 0x20) = LO8(eax);
    edi = MEM32(esp + 0x18);
    eax = ZX16(MEM16(ebp + 4));
    edx++;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(0x3C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 0x3C;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, eax (32-bit) */
    MEM32(esp + 0x24) = edx;
    MEM32(esp + 0x18) = edi;
    if (CMP_L(_fas, _fbs)) { g_seh_ebp = ebp; sub_0009FD71(); return; } /* jl: less (signed <) */

loc_000A00DB: ;
    SET_LO16(ecx, MEM16(esp + 0x28));
    POP32(esp, edi);
    POP32(esp, ebx);
    MEM32(ebp + 0x14) = esi;
    POP32(esp, esi);
    MEM16(ebp + 4) = LO16(ecx);
    POP32(esp, ebp);
    _fb = (uint32_t)(0x94) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x94;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000A0110
 * Original: 0x000A0110 - 0x000A0132 (34 bytes, 12 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A0110(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000A0110: ;
    _fa = (uint32_t)(MEM8(eax + 0x6D)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(eax + 0x6D), 1 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000A0124; /* jne: not equal / not zero */

loc_000A0116: ;
    ecx = MEM32(esp + 4);
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000A0121u); RECOMP_ABI_CALL_POP(0x0009F4A0u, sub_0009F4A0, 8u); /* call 0x0009F4A0 */

loc_000A0121: ;
    esp += 8; return; /* ret 4 */

loc_000A0124: ;
    edx = MEM32(esp + 4);
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000A012Fu); RECOMP_ABI_CALL_POP(0x0009FAE0u, sub_0009FAE0, 8u); /* call 0x0009FAE0 */

loc_000A012F: ;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000A0140
 * Original: 0x000A0140 - 0x000A02C8 (392 bytes, 89 insns)
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A0140(void)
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

loc_000A0140: ;
    eax = MEM32(esp + 8);
    ecx = MEM32(esp + 4);
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x10;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), 0 (8-bit) */
    edx = MEM32(0x22DDC8);
    if (CMP_EQ(_fa, _fb)) goto loc_000A01C7; /* je: equal / zero */

loc_000A0155: ;
    fp_push(MEMF(edx + 0x224)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E074)); /* fmul dword ptr [0x20e074] */
    MEMF(esp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edx + 0x228)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E074)); /* fmul dword ptr [0x20e074] */
    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edx + 0x22C)); /* fld float */
    edx = MEM32(esp + 4);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E074)); /* fmul dword ptr [0x20e074] */
    MEM32(ecx) = edx;
    edx = MEM32(esp + 8);
    MEM32(ecx + 4) = edx;
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0xC);
    MEM32(ecx + 8) = edx;
    ecx = MEM32(0x22DDC8);
    fp_push(MEMF(ecx + 0x234)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E074)); /* fmul dword ptr [0x20e074] */
    MEMF(esp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ecx + 0x238)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E074)); /* fmul dword ptr [0x20e074] */
    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ecx + 0x23C)); /* fld float */
    goto loc_000A0237;

loc_000A01C7: ;
    fp_push(MEMF(edx + 0x264)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E074)); /* fmul dword ptr [0x20e074] */
    MEMF(esp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edx + 0x268)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E074)); /* fmul dword ptr [0x20e074] */
    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edx + 0x26C)); /* fld float */
    edx = MEM32(esp + 4);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E074)); /* fmul dword ptr [0x20e074] */
    MEM32(ecx) = edx;
    edx = MEM32(esp + 8);
    MEM32(ecx + 4) = edx;
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0xC);
    MEM32(ecx + 8) = edx;
    ecx = MEM32(0x22DDC8);
    fp_push(MEMF(ecx + 0x274)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E074)); /* fmul dword ptr [0x20e074] */
    MEMF(esp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ecx + 0x278)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E074)); /* fmul dword ptr [0x20e074] */
    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ecx + 0x27C)); /* fld float */

loc_000A0237: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E074)); /* fmul dword ptr [0x20e074] */
    ecx = MEM32(esp + 4);
    edx = MEM32(esp + 8);
    MEM32(eax) = ecx;
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0xC);
    fp_push(MEMF(0x20DF98)); /* fld float */
    MEM32(eax + 4) = edx;
    fp_push(MEMF(0x222F64)); /* fld float */
    MEM32(eax + 8) = ecx;
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fucompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x44) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x44 (8-bit) */
    if ((!RECOMP_PARITY8((_fa) & (_fb)))) goto loc_000A02C2; /* jnp: not parity */

loc_000A026A: ;
    MEM32(esp) = 0x40000000;
    xmm0 = XMM_SCALAR(MEMF(esp)); /* movss */
    xmm0 = XMM_SHUFFLE(xmm0, xmm0, 0); /* shufps */
    edx = MEM32(esp + 0x14);
    xmm1 = XMM_SCALAR(MEMF(edx)); /* movss */
    XMM_LOAD_HIGH(xmm1, edx + 4); /* movhps */
    xmm0 = XMM_MUL(xmm0, xmm1); /* mulps */
    eax = MEM32(esp + 0x14);
    MEMF(eax) = xmm0.f[0]; /* movss */
    XMM_STORE_HIGH(eax + 4, xmm0); /* movhps */
    MEM32(esp + 0x14) = 0x40000000;
    xmm0 = XMM_SCALAR(MEMF(esp + 0x14)); /* movss */
    xmm0 = XMM_SHUFFLE(xmm0, xmm0, 0); /* shufps */
    edx = MEM32(esp + 0x18);
    xmm1 = XMM_SCALAR(MEMF(edx)); /* movss */
    XMM_LOAD_HIGH(xmm1, edx + 4); /* movhps */
    xmm0 = XMM_MUL(xmm0, xmm1); /* mulps */
    eax = MEM32(esp + 0x18);
    MEMF(eax) = xmm0.f[0]; /* movss */
    XMM_STORE_HIGH(eax + 4, xmm0); /* movhps */

loc_000A02C2: ;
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
 * sub_000A02D0
 * Original: 0x000A02D0 - 0x000A03B2 (226 bytes, 79 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A02D0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000A02D0: ;
    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(esp + 0x14);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0x198) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0x198 (32-bit) */
    if (CMP_A(_fa, _fb)) goto loc_000A02E7; /* ja: above (unsigned >) */

loc_000A02E0: ;
    ebx = 1;
    goto loc_000A02F7;

loc_000A02E7: ;
    ecx = edi + edi * 4;
    eax = 0x80808081u;
    { uint64_t _r = (uint64_t)eax * (uint64_t)ecx;
      eax = (uint32_t)_r; edx = (uint32_t)(_r >> 32); }
    ebx = edx;
    ebx = ebx >> 10;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ebx++;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */

loc_000A02F7: ;
    edx = esp + 0x14;
    eax = ebx + edi * 4;
    PUSH32(esp, edx);
    esi = edi + eax + 4;
    PUSH32(esp, 0x000A0308u); RECOMP_ABI_CALL_POP(0x000AE7D0u, sub_000AE7D0, 4u); /* call 0x000AE7D0 */

loc_000A0308: ;
    eax = MEM32(esp + 0x14);
    MEM32(eax) = 0x417FC;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax) = 1;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A0391; /* je: equal / zero */

loc_000A0324: ;
    PUSH32(esp, ebp);

loc_000A0325: ;
    RECOMP_BACKEDGE();
    ebx--;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM32(esp + 0x10) = ebx;
    ecx = 0x198;
    if ((_fa != 0)) goto loc_000A0333; /* jne: not equal / not zero */

loc_000A0331: ;
    ecx = edi;

loc_000A0333: ;
    esi = ecx + ecx * 4;
    esi = esi << 18;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fb = (uint32_t)(0x40001818) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x40001818;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    edi = edi - ecx;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    MEM32(eax) = esi;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(esp + 0x18) = edi;
    if (CMP_BE(_fa, _fb)) goto loc_000A038C; /* jbe: below or equal (unsigned <=) */

loc_000A034E: ;
    esi = ecx;

loc_000A0350: ;
    RECOMP_BACKEDGE();
    ecx = MEM32(edx * 4 + 0x231DE8);
    edi = ecx + 4;
    ebp = MEM32(edi);
    ebx = eax;
    MEM32(ebx) = ebp;
    ebp = MEM32(edi + 4);
    MEM32(ebx + 4) = ebp;
    edi = MEM32(edi + 8);
    MEM32(ebx + 8) = edi;
    edi = ZX8(MEM8(ecx + 0x20));
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0xC;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax) = edi;
    ecx = MEM32(ecx + 0x1C);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax) = ecx;
    edx++;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esi--;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_000A0350; /* jne: not equal / not zero */

loc_000A0384: ;
    edi = MEM32(esp + 0x18);
    ebx = MEM32(esp + 0x10);

loc_000A038C: ;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000A0325; /* jne: not equal / not zero */

loc_000A0390: ;
    POP32(esp, ebp);

loc_000A0391: ;
    edx = MEM32(0x1D8618);
    MEM32(eax) = 0x417FC;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, edi);
    MEM32(eax) = 0;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, esi);
    MEM32(edx) = eax;
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000A03C0
 * Original: 0x000A03C0 - 0x000A04DF (287 bytes, 97 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A03C0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000A03C0: ;
    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(esp + 0x14);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0xE2) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0xE2 (32-bit) */
    if (CMP_A(_fa, _fb)) goto loc_000A03D7; /* ja: above (unsigned >) */

loc_000A03D0: ;
    ebx = 1;
    goto loc_000A03E7;

loc_000A03D7: ;
    ecx = edi + edi * 8;
    eax = 0x80E18AB3u;
    { uint64_t _r = (uint64_t)eax * (uint64_t)ecx;
      eax = (uint32_t)_r; edx = (uint32_t)(_r >> 32); }
    ebx = edx;
    ebx = ebx >> 10;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ebx++;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */

loc_000A03E7: ;
    edx = esp + 0x14;
    eax = ebx + edi * 8;
    PUSH32(esp, edx);
    esi = edi + eax + 4;
    PUSH32(esp, 0x000A03F8u); RECOMP_ABI_CALL_POP(0x000AE7D0u, sub_000AE7D0, 4u); /* call 0x000AE7D0 */

loc_000A03F8: ;
    eax = MEM32(esp + 0x14);
    MEM32(eax) = 0x417FC;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax) = 1;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A04BE; /* je: equal / zero */

loc_000A0418: ;
    PUSH32(esp, ebp);
    /* nop */

loc_000A0420: ;
    RECOMP_BACKEDGE();
    ebx--;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM32(esp + 0x10) = ebx;
    ecx = 0xE2;
    if ((_fa != 0)) goto loc_000A042E; /* jne: not equal / not zero */

loc_000A042C: ;
    ecx = edi;

loc_000A042E: ;
    esi = ecx + ecx * 8;
    esi = esi << 18;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fb = (uint32_t)(0x40001818) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x40001818;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    edi = edi - ecx;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    MEM32(eax) = esi;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(esp + 0x18) = edi;
    if (CMP_BE(_fa, _fb)) goto loc_000A04B5; /* jbe: below or equal (unsigned <=) */

loc_000A0449: ;
    esi = ecx;
    goto loc_000A0450;

    /* nop */

loc_000A0450: ;
    RECOMP_BACKEDGE();
    ecx = MEM32(edx * 4 + 0x231DE8);
    ebx = eax;
    edi = ecx + 4;
    ebp = MEM32(edi);
    MEM32(ebx) = ebp;
    ebp = MEM32(edi + 4);
    MEM32(ebx + 4) = ebp;
    edi = MEM32(edi + 8);
    MEM32(ebx + 8) = edi;
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0xC;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = ecx + 0x10;
    ebp = MEM32(edi);
    ebx = eax;
    MEM32(ebx) = ebp;
    ebp = MEM32(edi + 4);
    MEM32(ebx + 4) = ebp;
    edi = MEM32(edi + 8);
    MEM32(ebx + 8) = edi;
    edi = MEM32(ecx);
    MEM32(eax + 0xC) = edi;
    edi = ZX8(MEM8(ecx + 0x29));
    ebx = ZX8(MEM8(ecx + 0x20));
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0xC;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = edi << 16;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edi = edi | ebx;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM32(eax) = edi;
    ecx = MEM32(ecx + 0x1C);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax) = ecx;
    edx++;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esi--;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_000A0450; /* jne: not equal / not zero */

loc_000A04AD: ;
    edi = MEM32(esp + 0x18);
    ebx = MEM32(esp + 0x10);

loc_000A04B5: ;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000A0420; /* jne: not equal / not zero */

loc_000A04BD: ;
    POP32(esp, ebp);

loc_000A04BE: ;
    edx = MEM32(0x1D8618);
    MEM32(eax) = 0x417FC;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, edi);
    MEM32(eax) = 0;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, esi);
    MEM32(edx) = eax;
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000A04E0
 * Original: 0x000A04E0 - 0x000A06BE (478 bytes, 150 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A04E0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000A04E0: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(esp + 0x18);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0x48) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0x48 (32-bit) */
    if (CMP_A(_fa, _fb)) goto loc_000A04F6; /* ja: above (unsigned >) */

loc_000A04EF: ;
    ebx = 1;
    goto loc_000A050E;

loc_000A04F6: ;
    ecx = edi;
    ecx = (uint32_t)((int32_t)ecx * (int32_t)0x1C);
    eax = 0x4104105;
    { uint64_t _r = (uint64_t)eax * (uint64_t)ecx;
      eax = (uint32_t)_r; edx = (uint32_t)(_r >> 32); }
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ecx = ecx - edx;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    ecx = ecx >> 1;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + edx;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = ecx >> 10;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    ebx = ecx;

loc_000A050E: ;
    ecx = edi;
    ecx = (uint32_t)((int32_t)ecx * (int32_t)0x1C);
    eax = esp + 0x18;
    PUSH32(esp, eax);
    esi = ecx + ebx + 4;
    PUSH32(esp, 0x000A0521u); RECOMP_ABI_CALL_POP(0x000AE7D0u, sub_000AE7D0, 4u); /* call 0x000AE7D0 */

loc_000A0521: ;
    eax = MEM32(esp + 0x18);
    MEM32(eax) = 0x417FC;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax) = 8;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esi = 0; /* xor self */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A069B; /* je: equal / zero */

loc_000A0541: ;
    PUSH32(esp, ebp);

loc_000A0542: ;
    RECOMP_BACKEDGE();
    ebx--;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM32(esp + 0x14) = ebx;
    ecx = 0x48;
    if ((_fa != 0)) goto loc_000A0550; /* jne: not equal / not zero */

loc_000A054E: ;
    ecx = edi;

loc_000A0550: ;
    edx = ecx;
    edx = (uint32_t)((int32_t)edx * (int32_t)0x700000);
    _fb = (uint32_t)(0x40001818) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 0x40001818;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    edi = edi - ecx;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    MEM32(eax) = edx;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(esp + 0x1C) = edi;
    if (CMP_BE(_fa, _fb)) goto loc_000A0692; /* jbe: below or equal (unsigned <=) */

loc_000A0571: ;
    MEM32(esp + 0x10) = ecx;
    goto loc_000A0580;

    /* nop */
    edi = edi;

loc_000A0580: ;
    RECOMP_BACKEDGE();
    ecx = MEM32(esi * 4 + 0x22DDE8);
    ebx = eax;
    edx = ecx + 4;
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0xC;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = edx;
    ebp = MEM32(edi);
    MEM32(ebx) = ebp;
    ebp = MEM32(edi + 4);
    MEM32(ebx + 4) = ebp;
    edi = MEM32(edi + 8);
    MEM32(ebx + 8) = edi;
    edi = MEM32(ecx + 0x1C);
    MEM32(eax + -4) = edi;
    MEM32(eax) = 0;
    MEM32(eax + 4) = 0x10001;
    edi = ZX8(MEM8(ecx + 0x20));
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax + 4) = edi;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ebx = eax;
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0xC;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = edx;
    ebp = MEM32(edi);
    MEM32(ebx) = ebp;
    ebp = MEM32(edi + 4);
    MEM32(ebx + 4) = ebp;
    edi = MEM32(edi + 8);
    MEM32(ebx + 8) = edi;
    edi = MEM32(ecx + 0x1C);
    MEM32(eax) = edi;
    MEM32(eax + 4) = 0x10000;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax + 4) = 0xFFFF0001u;
    edi = ZX8(MEM8(ecx + 0x20));
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax + 4) = edi;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ebx = eax;
    edi = edx;
    ebp = MEM32(edi);
    MEM32(ebx) = ebp;
    ebp = MEM32(edi + 4);
    MEM32(ebx + 4) = ebp;
    edi = MEM32(edi + 8);
    MEM32(ebx + 8) = edi;
    edi = MEM32(ecx + 0x1C);
    MEM32(eax + 0xC) = edi;
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0xC;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax + 4) = 0x10001;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax + 4) = 0xFFFFFFFFu;
    edi = ZX8(MEM8(ecx + 0x20));
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax + 4) = edi;
    ebx = MEM32(edx);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = eax;
    MEM32(edi) = ebx;
    ebx = MEM32(edx + 4);
    MEM32(edi + 4) = ebx;
    edx = MEM32(edx + 8);
    MEM32(edi + 8) = edx;
    edx = MEM32(ecx + 0x1C);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0xC;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax) = edx;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax) = 1;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax) = 0x1FFFF;
    ecx = ZX8(MEM8(ecx + 0x20));
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax) = ecx;
    ecx = MEM32(esp + 0x10);
    esi++;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM32(esp + 0x10) = ecx;
    if ((_fa != 0)) goto loc_000A0580; /* jne: not equal / not zero */

loc_000A068A: ;
    ebx = MEM32(esp + 0x14);
    edi = MEM32(esp + 0x1C);

loc_000A0692: ;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000A0542; /* jne: not equal / not zero */

loc_000A069A: ;
    POP32(esp, ebp);

loc_000A069B: ;
    edx = MEM32(0x1D8618);
    MEM32(eax) = 0x417FC;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, edi);
    MEM32(eax) = 0;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, esi);
    MEM32(edx) = eax;
    POP32(esp, ebx);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000A06C0
 * Original: 0x000A06C0 - 0x000A0947 (647 bytes, 209 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A06C0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000A06C0: ;
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebx);
    ebx = MEM32(esp + 0x14);
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x2E) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, 0x2E (32-bit) */
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    if (CMP_A(_fa, _fb)) goto loc_000A06D6; /* ja: above (unsigned >) */

loc_000A06CF: ;
    edi = 1;
    goto loc_000A06E8;

loc_000A06D6: ;
    ecx = ebx;
    ecx = (uint32_t)((int32_t)ecx * (int32_t)0x2C);
    eax = 0x81848DA9u;
    { uint64_t _r = (uint64_t)eax * (uint64_t)ecx;
      eax = (uint32_t)_r; edx = (uint32_t)(_r >> 32); }
    edi = edx;
    edi = edi >> 10;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edi++;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */

loc_000A06E8: ;
    eax = ebx;
    eax = (uint32_t)((int32_t)eax * (int32_t)0x2C);
    edx = esp + 0x1C;
    PUSH32(esp, edx);
    esi = eax + edi + 4;
    PUSH32(esp, 0x000A06FBu); RECOMP_ABI_CALL_POP(0x000AE7D0u, sub_000AE7D0, 4u); /* call 0x000AE7D0 */

loc_000A06FB: ;
    eax = MEM32(esp + 0x1C);
    MEM32(eax) = 0x417FC;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax) = 8;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    MEM32(esp + 0xC) = 0;
    if (CMP_EQ(_fa, _fb)) goto loc_000A0924; /* je: equal / zero */

loc_000A0721: ;
    PUSH32(esp, ebp);

loc_000A0722: ;
    RECOMP_BACKEDGE();
    edi--;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM32(esp + 0x18) = edi;
    ecx = 0x2E;
    if ((_fa != 0)) goto loc_000A0730; /* jne: not equal / not zero */

loc_000A072E: ;
    ecx = ebx;

loc_000A0730: ;
    edx = ecx;
    edx = (uint32_t)((int32_t)edx * (int32_t)0xB00000);
    _fb = (uint32_t)(0x40001818) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 0x40001818;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ebx = ebx - ecx;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    MEM32(eax) = edx;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(esp + 0x20) = ebx;
    if (CMP_BE(_fa, _fb)) goto loc_000A091B; /* jbe: below or equal (unsigned <=) */

loc_000A0751: ;
    MEM32(esp + 0x14) = ecx;
    goto loc_000A0760;

    /* nop */
    edi = edi;

loc_000A0760: ;
    RECOMP_BACKEDGE();
    edx = MEM32(esp + 0x10);
    ecx = MEM32(edx * 4 + 0x22DDE8);
    edi = eax;
    edx++;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(esp + 0x10) = edx;
    edx = ecx + 4;
    esi = edx;
    ebx = MEM32(esi);
    MEM32(edi) = ebx;
    ebx = MEM32(esi + 4);
    MEM32(edi + 4) = ebx;
    esi = MEM32(esi + 8);
    MEM32(edi + 8) = esi;
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0xC;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ebx = eax;
    esi = ecx + 0x10;
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0xC;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = esi;
    ebp = MEM32(edi);
    MEM32(ebx) = ebp;
    ebp = MEM32(edi + 4);
    MEM32(ebx + 4) = ebp;
    edi = MEM32(edi + 8);
    MEM32(ebx + 8) = edi;
    edi = MEM32(ecx);
    MEM32(eax) = edi;
    edi = ZX8(MEM8(ecx + 0x29));
    ebx = ZX8(MEM8(ecx + 0x20));
    edi = edi << 16;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edi = edi | ebx;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM32(eax + 4) = edi;
    edi = MEM32(ecx + 0x1C);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax + 4) = edi;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax + 4) = 0;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax + 4) = 0x10001;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ebx = eax;
    edi = edx;
    ebp = MEM32(edi);
    MEM32(ebx) = ebp;
    ebp = MEM32(edi + 4);
    MEM32(ebx + 4) = ebp;
    edi = MEM32(edi + 8);
    MEM32(ebx + 8) = edi;
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0xC;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ebx = eax;
    edi = esi;
    ebp = MEM32(edi);
    MEM32(ebx) = ebp;
    ebp = MEM32(edi + 4);
    MEM32(ebx + 4) = ebp;
    edi = MEM32(edi + 8);
    MEM32(ebx + 8) = edi;
    edi = MEM32(ecx);
    MEM32(eax + 0xC) = edi;
    edi = ZX8(MEM8(ecx + 0x29));
    ebx = ZX8(MEM8(ecx + 0x20));
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0xC;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = edi << 16;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edi = edi | ebx;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM32(eax + 4) = edi;
    edi = MEM32(ecx + 0x1C);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax + 4) = edi;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax + 4) = 0x10000;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax + 4) = 0xFFFF0001u;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = edx;
    ebp = MEM32(edi);
    ebx = eax;
    MEM32(ebx) = ebp;
    ebp = MEM32(edi + 4);
    MEM32(ebx + 4) = ebp;
    edi = MEM32(edi + 8);
    MEM32(ebx + 8) = edi;
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0xC;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ebx = eax;
    edi = esi;
    ebp = MEM32(edi);
    MEM32(ebx) = ebp;
    ebp = MEM32(edi + 4);
    MEM32(ebx + 4) = ebp;
    edi = MEM32(edi + 8);
    MEM32(ebx + 8) = edi;
    edi = MEM32(ecx);
    MEM32(eax + 0xC) = edi;
    edi = ZX8(MEM8(ecx + 0x29));
    ebx = ZX8(MEM8(ecx + 0x20));
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0xC;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = edi << 16;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edi = edi | ebx;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM32(eax) = edi;
    edi = MEM32(ecx + 0x1C);
    MEM32(eax + 4) = edi;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax + 4) = 0x10001;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax + 4) = 0xFFFFFFFFu;
    ebx = MEM32(edx);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = eax;
    MEM32(edi) = ebx;
    ebx = MEM32(edx + 4);
    MEM32(edi + 4) = ebx;
    edx = MEM32(edx + 8);
    MEM32(edi + 8) = edx;
    edi = MEM32(esi);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0xC;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edx = eax;
    MEM32(edx) = edi;
    edi = MEM32(esi + 4);
    MEM32(edx + 4) = edi;
    esi = MEM32(esi + 8);
    MEM32(edx + 8) = esi;
    edx = MEM32(ecx);
    MEM32(eax + 0xC) = edx;
    edx = ZX8(MEM8(ecx + 0x29));
    esi = ZX8(MEM8(ecx + 0x20));
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0xC;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edx = edx << 16;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    edx = edx | esi;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM32(eax) = edx;
    ecx = MEM32(ecx + 0x1C);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax) = ecx;
    ecx = MEM32(esp + 0x14);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax) = 1;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(eax) = 0x1FFFF;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM32(esp + 0x14) = ecx;
    if ((_fa != 0)) goto loc_000A0760; /* jne: not equal / not zero */

loc_000A0913: ;
    ebx = MEM32(esp + 0x20);
    edi = MEM32(esp + 0x18);

loc_000A091B: ;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000A0722; /* jne: not equal / not zero */

loc_000A0923: ;
    POP32(esp, ebp);

loc_000A0924: ;
    edx = MEM32(0x1D8618);
    MEM32(eax) = 0x417FC;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, edi);
    MEM32(eax) = 0;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    POP32(esp, esi);
    MEM32(edx) = eax;
    POP32(esp, ebx);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000A0950
 * Original: 0x000A0950 - 0x000A0B0C (444 bytes, 135 insns)
 * CC: cdecl, 3 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A0950(void)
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

loc_000A0950: ;
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x30;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebx);
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), LO8(ebx) (8-bit) */
    PUSH32(esp, ebp);
    SET_LO8(eax, 1);
    if (CMP_NE(_fa, _fb)) goto loc_000A0968; /* jne: not equal / not zero */

loc_000A095D: ;
    ecx = MEM32(edi);
    _fa = (uint32_t)(MEM8(ecx + 0x18)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(ecx + 0x18), LO8(eax) (8-bit) */
    MEM8(esp + 0xB) = LO8(ebx);
    if (TEST_Z(_fa, _fb)) goto loc_000A096C; /* je: equal / zero */

loc_000A0968: ;
    MEM8(esp + 0xB) = LO8(eax);

loc_000A096C: ;
    fp_push(MEMF(edi + 0x58)); /* fld float */
    ebp = 0; /* xor self */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20E0C0)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20e0c0] */
    MEM32(esp + 0xC) = ebx;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_000A0ADC; /* jne: not equal / not zero */

loc_000A0986: ;
    fp_push(MEMF(0x20DF98)); /* fld float */
    PUSH32(esp, esi);
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(edi + 0x58)); /* fdiv dword ptr [edi + 0x58] */
    esi = ZX16(MEM16(edi + 4));
    PUSH32(esp, 0x000A0999u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000A0999: ;
    ecx = eax;
    eax = esi;
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFF : 0; /* cdq */
    { int64_t _dividend = (int64_t)(((uint64_t)edx << 32) | eax); int32_t _dv = (int32_t)ecx;
      RECOMP_IDIV_CHECK(_dividend, _dv);
      eax = (uint32_t)((int32_t)(_dividend / _dv));
      edx = (uint32_t)((int32_t)(_dividend % _dv)); }
    esi = eax;
    SET_LO8(eax, MEM8(esp + 0x48));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A09CC; /* je: equal / zero */

loc_000A09AA: ;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_000A0ADB; /* jle: less or equal (signed <=) */

loc_000A09B2: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_000A09B4: ;
    RECOMP_BACKEDGE();
    edx = MEM32(edi + 0xC);
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + eax;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ebp * 4 + 0x22DDE8) = edx;
    ebp++;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(0x2C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x2C;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esi--;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_000A09B4; /* jne: not equal / not zero */

loc_000A09C7: ;
    goto loc_000A0ADB;

loc_000A09CC: ;
    SET_LO8(eax, MEM8(esp + 0xF));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A09F8; /* je: equal / zero */

loc_000A09D4: ;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_000A0ADB; /* jle: less or equal (signed <=) */

loc_000A09DC: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edi = edi;

loc_000A09E0: ;
    RECOMP_BACKEDGE();
    ecx = MEM32(edi + 0xC);
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + eax;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ebx * 4 + 0x231DE8) = ecx;
    ebx++;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(0x2C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x2C;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esi--;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa != 0)) goto loc_000A09E0; /* jne: not equal / not zero */

loc_000A09F3: ;
    goto loc_000A0ADB;

loc_000A09F8: ;
    eax = esp + 0x24;
    ecx = edi;
    PUSH32(esp, 0x000A0A03u); RECOMP_ABI_CALL_POP(0x0008D600u, sub_0008D600, 0u); /* call 0x0008D600 */

loc_000A0A03: ;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_000A0ADB; /* jle: less or equal (signed <=) */

loc_000A0A0B: ;
    fp_push(MEMF(0x22DC84)); /* fld float */
    edx = esp + 0x24;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E160)); /* fmul dword ptr [0x20e160] */
    eax = esp + 0x30;
    MEM32(esp + 0x20) = edx;
    MEM32(esp + 0x18) = eax;
    MEMF(esp + 0x48) = (float)fp_top(); fp_pop(); /* fstp */
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esp + 0x14) = esi;

loc_000A0A31: ;
    RECOMP_BACKEDGE();
    esi = MEM32(edi + 0xC);
    _fb = (uint32_t)(ebx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + ebx;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = esi + 4;
    MEM32(esp + 0x1C) = ecx;
    ecx = MEM32(esp + 0x20);
    xmm0 = XMM_SCALAR(MEMF(ecx)); /* movss */
    XMM_LOAD_HIGH(xmm0, ecx + 4); /* movhps */
    edx = MEM32(esp + 0x1C);
    xmm1 = XMM_SCALAR(MEMF(edx)); /* movss */
    XMM_LOAD_HIGH(xmm1, edx + 4); /* movhps */
    xmm0 = XMM_ADD(xmm0, xmm1); /* addps */
    eax = MEM32(esp + 0x18);
    MEMF(eax) = xmm0.f[0]; /* movss */
    XMM_STORE_HIGH(eax + 4, xmm0); /* movhps */
    edx = MEM32(0x22DDCC);
    eax = MEM32(edx + 0x14);
    eax = MEM32(eax + 4);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, eax);
    ecx = esp + 0x34;
    PUSH32(esp, 0x000A0A7Du); RECOMP_ABI_CALL_POP(0x00024070u, sub_00024070, 4u); /* call 0x00024070 */

loc_000A0A7D: ;
    SET_LO16(eax, ZX8(MEM8(esi + 0x20)));
    eax = SX16(LO16(eax));
    ecx = eax;
    ecx = (uint32_t)((int32_t)ecx * (int32_t)eax);
    MEM32(esp + 0x1C) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x48)); /* fmul dword ptr [esp + 0x48] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x48)); /* fmul dword ptr [esp + 0x48] */
    fp_push((double)SMEM32(esp + 0x1C)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x222F64)); /* fmul dword ptr [0x222f64] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp st(1) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    fp_pop(); /* fstp st(0) */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_000A0ABD; /* jp: parity */

loc_000A0AAB: ;
    eax = MEM32(esp + 0x10);
    MEM32(eax * 4 + 0x231DE8) = esi;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(esp + 0x10) = eax;
    goto loc_000A0AC5;

loc_000A0ABD: ;
    MEM32(ebp * 4 + 0x22DDE8) = esi;
    ebp++;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */

loc_000A0AC5: ;
    eax = MEM32(esp + 0x14);
    _fb = (uint32_t)(0x2C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + 0x2C;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM32(esp + 0x14) = eax;
    if ((_fa != 0)) goto loc_000A0A31; /* jne: not equal / not zero */

loc_000A0AD7: ;
    ebx = MEM32(esp + 0x10);

loc_000A0ADB: ;
    POP32(esp, esi);

loc_000A0ADC: ;
    ecx = MEM32(0x241464);
    eax = MEM32(0x241468);
    edx = MEM32(esp + 0x3C);
    _fb = (uint32_t)(ebx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + ebx;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fb = (uint32_t)(ebp) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + ebp;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(0x241468) = eax;
    eax = MEM32(esp + 0x40);
    MEM16(edx) = LO16(ebx);
    MEM16(eax) = LO16(ebp);
    POP32(esp, ebp);
    MEM32(0x241464) = ecx;
    POP32(esp, ebx);
    _fb = (uint32_t)(0x30) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x30;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 16; return; /* ret 12 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000A0B10
 * Original: 0x000A0B10 - 0x000A0C65 (341 bytes, 101 insns)
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A0B10(void)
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

loc_000A0B10: ;
    _fb = (uint32_t)(0x5C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x5C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, esi);
    esi = MEM32(esp + 0x64);
    fp_push(MEMF(esi + 0x58)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x20E0C0)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x20e0c0] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_000A0C5E; /* jne: not equal / not zero */

loc_000A0B2C: ;
    eax = MEM32(esi);
    PUSH32(esp, ebp);
    PUSH32(esp, edi);
    edi = MEM32(eax + 0x20);
    ebp = 0; /* xor self */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, ebp (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A0C5C; /* je: equal / zero */

loc_000A0B3D: ;
    PUSH32(esp, ebx);
    eax = esp + 0x20;
    ecx = esi;
    PUSH32(esp, 0x000A0B49u); RECOMP_ABI_CALL_POP(0x0008D600u, sub_0008D600, 0u); /* call 0x0008D600 */

loc_000A0B49: ;
    fp_push(MEMF(0x20DF98)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esi + 0x58)); /* fdiv dword ptr [esi + 0x58] */
    ebx = ZX16(MEM16(esi + 4));
    PUSH32(esp, 0x000A0B5Bu); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000A0B5B: ;
    ecx = eax;
    eax = ebx;
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFF : 0; /* cdq */
    { int64_t _dividend = (int64_t)(((uint64_t)edx << 32) | eax); int32_t _dv = (int32_t)ecx;
      RECOMP_IDIV_CHECK(_dividend, _dv);
      eax = (uint32_t)((int32_t)(_dividend / _dv));
      edx = (uint32_t)((int32_t)(_dividend % _dv)); }
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebp (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_000A0C5B; /* jle: less or equal (signed <=) */

loc_000A0B6A: ;
    edx = esp + 0x20;
    ecx = esp + 0x5C;
    MEM32(esp + 0x1C) = edx;
    MEM32(esp + 0x14) = ecx;
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esp + 0x10) = eax;
    goto loc_000A0B86;

loc_000A0B82: ;
    RECOMP_BACKEDGE();
    esi = MEM32(esp + 0x70);

loc_000A0B86: ;
    esi = MEM32(esi + 0xC);
    eax = 0x3F800000;
    _fb = (uint32_t)(ebx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + ebx;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edx = esi + 4;
    MEM32(esp + 0x54) = eax;
    MEM32(esp + 0x40) = eax;
    MEM32(esp + 0x2C) = eax;
    MEM32(esp + 0x64) = ebp;
    MEM32(esp + 0x60) = ebp;
    MEM32(esp + 0x5C) = ebp;
    MEM32(esp + 0x50) = ebp;
    MEM32(esp + 0x4C) = ebp;
    MEM32(esp + 0x44) = ebp;
    MEM32(esp + 0x3C) = ebp;
    MEM32(esp + 0x34) = ebp;
    MEM32(esp + 0x30) = ebp;
    MEM32(esp + 0x58) = ebp;
    MEM32(esp + 0x48) = ebp;
    MEM32(esp + 0x38) = ebp;
    MEM32(esp + 0x68) = eax;
    MEM32(esp + 0x18) = edx;
    ecx = MEM32(esp + 0x1C);
    xmm0 = XMM_SCALAR(MEMF(ecx)); /* movss */
    XMM_LOAD_HIGH(xmm0, ecx + 4); /* movhps */
    edx = MEM32(esp + 0x18);
    xmm1 = XMM_SCALAR(MEMF(edx)); /* movss */
    XMM_LOAD_HIGH(xmm1, edx + 4); /* movhps */
    xmm0 = XMM_ADD(xmm0, xmm1); /* addps */
    eax = MEM32(esp + 0x14);
    MEMF(eax) = xmm0.f[0]; /* movss */
    XMM_STORE_HIGH(eax + 4, xmm0); /* movhps */
    PUSH32(esp, ebp);
    eax = esi + 0x2C;
    ecx = esp + 0x30;
    PUSH32(esp, 0x000A0C0Bu); RECOMP_ABI_CALL_POP(0x00079CE0u, sub_00079CE0, 4u); /* call 0x00079CE0 */

loc_000A0C0B: ;
    eax = ZX8(MEM8(esi + 0x20));
    MEM32(esp + 0x18) = eax;
    ecx = esp + 0x2C;
    fp_push((double)SMEM32(esp + 0x18)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E2C8)); /* fmul dword ptr [0x20e2c8] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x18);
    PUSH32(esp, eax);
    PUSH32(esp, eax);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000A0C32u); RECOMP_ABI_CALL_POP(0x00054E50u, sub_00054E50, 16u); /* call 0x00054E50 */

loc_000A0C32: ;
    SET_LO8(ecx, MEM8(esp + 0x74));
    eax = MEM32(esi + 0x1C);
    edx = esp + 0x2C;
    PUSH32(esp, edx);
    edx = MEM32(0x2387D0);
    PUSH32(esp, 0x000A0C49u); RECOMP_ABI_CALL_POP(0x000CBD70u, sub_000CBD70, 4u); /* call 0x000CBD70 */

loc_000A0C49: ;
    eax = MEM32(esp + 0x10);
    _fb = (uint32_t)(0x3C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + 0x3C;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM32(esp + 0x10) = eax;
    if ((_fa != 0)) goto loc_000A0B82; /* jne: not equal / not zero */

loc_000A0C5B: ;
    POP32(esp, ebx);

loc_000A0C5C: ;
    POP32(esp, edi);
    POP32(esp, ebp);

loc_000A0C5E: ;
    POP32(esp, esi);
    _fb = (uint32_t)(0x5C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x5C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000A0C70
 * Original: 0x000A0C70 - 0x000A0CDD (109 bytes, 36 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A0C70(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000A0C70: ;
    ecx = MEM32(0x22D4C0);
    eax = MEM32(ecx + 0x281C);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0xC);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    PUSH32(esp, 0);
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    ecx = MEM32(eax + 0x2C);
    ebx = MEM32(ecx);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, ebp);
    MEM32(eax + 0x2C) = ecx;
    esi = MEM32(0x22D4C8);
    PUSH32(esp, 0xA0CE0);
    edi = 1;
    PUSH32(esp, 0x000A0CB2u); RECOMP_ABI_CALL_POP(0x0001ABE0u, sub_0001ABE0, 20u); /* call 0x0001ABE0 */

loc_000A0CB2: ;
    PUSH32(esp, ebp);
    PUSH32(esp, 0);
    PUSH32(esp, ebx);
    ebx = MEM32(0x22D4C8);
    eax = 0xFFFFFFF;
    ecx = 2;
    PUSH32(esp, 0x000A0CCBu); RECOMP_ABI_CALL_POP(0x000112C0u, sub_000112C0, 12u); /* call 0x000112C0 */

loc_000A0CCB: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000A0CD6; /* jne: not equal / not zero */

loc_000A0CCF: ;
    MEM32(ebp) = 0;

loc_000A0CD6: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000A0CE0
 * Original: 0x000A0CE0 - 0x000A0CE1 (1 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A0CE0(void)
{

loc_000A0CE0: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000A0CF0
 * Original: 0x000A0CF0 - 0x000A0D09 (25 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A0CF0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000A0CF0: ;
    eax = MEM32(edi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A0D08; /* je: equal / zero */

loc_000A0CF6: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A0CFF; /* je: equal / zero */

loc_000A0CFA: ;
    PUSH32(esp, 0x000A0CFFu); RECOMP_ABI_CALL_POP(0x000BE8D0u, sub_000BE8D0, 0u); /* call 0x000BE8D0 */

loc_000A0CFF: ;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    MEM32(edi) = esi;
    if (CMP_EQ(_fa, _fb)) goto loc_000A0D08; /* je: equal / zero */

loc_000A0D05: ;
    MEM16(esi) = MEM16(esi) + 1;
    _fa = (uint32_t)(MEM16(esi)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */

loc_000A0D08: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000A0D10
 * Original: 0x000A0D10 - 0x000A0E22 (274 bytes, 96 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A0D10(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000A0D10: ;
    ecx = MEM32(ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = eax;
    eax = MEM32(edi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A0D47; /* je: equal / zero */

loc_000A0D1C: ;
    esi = MEM32(edi + 0xC);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A0D47; /* je: equal / zero */

loc_000A0D23: ;
    SET_LO8(eax, MEM8(edi + 0x6D));
    PUSH32(esp, 0x000A0D2Bu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_000A0D2B: ;
    eax = MEM32(0x24146C);
    MEM8(edi + 0xA) = MEM8(edi + 0xA) & 0xFE;
    _fa = (uint32_t)(MEM8(edi + 0xA)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM32(edi + 0xC) = 0;
    MEM16(edi + 4) = 0;
    MEM32(0x24146C) = eax;

loc_000A0D47: ;
    eax = MEM32(edi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A0D52; /* je: equal / zero */

loc_000A0D4D: ;
    PUSH32(esp, 0x000A0D52u); RECOMP_ABI_CALL_POP(0x000BE8D0u, sub_000BE8D0, 0u); /* call 0x000BE8D0 */

loc_000A0D52: ;
    eax = MEM32(ebx);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(edi) = eax;
    if (CMP_EQ(_fa, _fb)) goto loc_000A0D5D; /* je: equal / zero */

loc_000A0D5A: ;
    MEM16(eax) = MEM16(eax) + 1;
    _fa = (uint32_t)(MEM16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */

loc_000A0D5D: ;
    eax = MEM32(edi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM16(edi + 4) = 0;
    if (CMP_EQ(_fa, _fb)) goto loc_000A0D6F; /* je: equal / zero */

loc_000A0D69: ;
    eax = ZX16(MEM16(eax + 4));
    goto loc_000A0D71;

loc_000A0D6F: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_000A0D71: ;
    MEM16(edi + 6) = LO16(eax);
    SET_LO16(ecx, MEM16(ebx + 8));
    MEM16(edi + 8) = LO16(ecx);
    PUSH32(esp, 0x000A0D82u); RECOMP_ABI_CALL_POP(0x000A1270u, sub_000A1270, 0u); /* call 0x000A1270 */

loc_000A0D82: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A0E1F; /* je: equal / zero */

loc_000A0D8A: ;
    edx = MEM32(ebx + 0x10);
    MEM32(edi + 0x10) = edx;
    eax = ebx + 0x18;
    edx = MEM32(eax);
    ecx = edi + 0x18;
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;
    eax = MEM32(eax + 8);
    MEM32(ecx + 8) = eax;
    ecx = ebx + 0x24;
    eax = MEM32(ecx);
    edx = edi + 0x24;
    MEM32(edx) = eax;
    eax = MEM32(ecx + 4);
    MEM32(edx + 4) = eax;
    ecx = MEM32(ecx + 8);
    MEM32(edx + 8) = ecx;
    edx = ebx + 0x30;
    ecx = MEM32(edx);
    eax = edi + 0x30;
    MEM32(eax) = ecx;
    ecx = MEM32(edx + 4);
    MEM32(eax + 4) = ecx;
    edx = MEM32(edx + 8);
    MEM32(eax + 8) = edx;
    SET_LO8(ecx, MEM8(ebx + 0xA));
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(eax, MEM8(edi + 0xA));
    SET_LO8(eax, LO8(eax) ^ LO8(ecx));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    esi = 0; /* xor self */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    eax = eax & 1;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    MEM16(edi + 0xA) = MEM16(edi + 0xA) ^ LO16(eax);
    _fa = (uint32_t)(MEM16(edi + 0xA)) & 0xFFFFu; _fas = (int32_t)(int16_t)(_fa); /* xor result */
    SET_LO16(esi, MEM16(edi + 0xA));
    SET_LO8(edx, MEM8(ebx + 0xA));
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esi = esi & 0xFFED;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    edx = edx & 2;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ecx = esi;
    ecx = ecx | edx;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM16(edi + 0xA) = LO16(ecx);
    SET_LO8(eax, MEM8(ebx + 0xA));
    SET_LO8(eax, LO8(eax) ^ LO8(ecx));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    eax = eax & 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    eax = eax ^ ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM16(edi + 0xA) = LO16(eax);
    SET_LO8(ecx, MEM8(ebx + 0xA));
    SET_LO8(ecx, LO8(ecx) ^ LO8(eax));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    ecx = ecx & 8;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ecx = ecx ^ eax;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM16(edi + 0xA) = LO16(ecx);

loc_000A0E1F: ;
    POP32(esp, edi);
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000A0E30
 * Original: 0x000A0E30 - 0x000A0F05 (213 bytes, 68 insns)
 * CC: cdecl, 3 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A0E30(void)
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

loc_000A0E30: ;
    _fb = (uint32_t)(0x28) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x28;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, edi);
    eax = esp + 0x1C;
    ecx = esi;
    PUSH32(esp, 0x000A0E41u); RECOMP_ABI_CALL_POP(0x0008D600u, sub_0008D600, 0u); /* call 0x0008D600 */

loc_000A0E41: ;
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x3C)); /* fmul dword ptr [esp + 0x3c] */
    ebx = ZX16(MEM16(esi + 4));
    MEM32(esp + 0x3C) = ebx;
    ebp = 0; /* xor self */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0xC) = ebp;
    fp_push((double)SMEM32(esp + 0x3C)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x40)); /* fmul dword ptr [esp + 0x40] */
    PUSH32(esp, 0x000A0E68u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000A0E68: ;
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, 0 (32-bit) */
    MEM32(esp + 0x18) = eax;
    if (CMP_LE(_fas, _fbs)) goto loc_000A0EFA; /* jle: less or equal (signed <=) */

loc_000A0E76: ;
    ecx = esp + 0x1C;
    edx = esp + 0x28;
    ebp = eax;
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ebp = (uint32_t)((int32_t)ebp * (int32_t)0x2C);
    MEM32(esp + 0x10) = ecx;
    MEM32(esp + 0x3C) = edx;
    /* nop */

loc_000A0E90: ;
    RECOMP_BACKEDGE();
    eax = MEM32(esi + 0xC);
    ecx = eax + ebx + 4;
    MEM32(esp + 0x40) = ecx;
    ecx = MEM32(esp + 0x10);
    xmm0 = XMM_SCALAR(MEMF(ecx)); /* movss */
    XMM_LOAD_HIGH(xmm0, ecx + 4); /* movhps */
    edx = MEM32(esp + 0x40);
    xmm1 = XMM_SCALAR(MEMF(edx)); /* movss */
    XMM_LOAD_HIGH(xmm1, edx + 4); /* movhps */
    xmm0 = XMM_ADD(xmm0, xmm1); /* addps */
    eax = MEM32(esp + 0x3C);
    MEMF(eax) = xmm0.f[0]; /* movss */
    XMM_STORE_HIGH(eax + 4, xmm0); /* movhps */
    edx = MEM32(esp + 0x38);
    PUSH32(esp, edx);
    ecx = esp + 0x2C;
    PUSH32(esp, 0x000A0ED0u); RECOMP_ABI_CALL_POP(0x00024070u, sub_00024070, 4u); /* call 0x00024070 */

loc_000A0ED0: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x14)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x14] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_000A0EDF; /* jp: parity */

loc_000A0EDB: ;
    MEM32(esp + 0xC) = MEM32(esp + 0xC) + 1;
    _fa = (uint32_t)(MEM32(esp + 0xC)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */

loc_000A0EDF: ;
    _fb = (uint32_t)(MEM32(esp + 0x18)) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + MEM32(esp + 0x18);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = ZX16(MEM16(esi + 4));
    _fb = (uint32_t)(ebp) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + ebp;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, eax (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000A0E90; /* jl: less (signed <) */

loc_000A0EED: ;
    eax = MEM32(esp + 0xC);
    POP32(esp, edi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    _fb = (uint32_t)(0x28) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x28;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 16; return; /* ret 12 */

loc_000A0EFA: ;
    POP32(esp, edi);
    eax = ebp;
    POP32(esp, ebp);
    POP32(esp, ebx);
    _fb = (uint32_t)(0x28) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x28;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 16; return; /* ret 12 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000A0F10
 * Original: 0x000A0F10 - 0x000A1189 (633 bytes, 189 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A0F10(void)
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

loc_000A0F10: ;
    _fb = (uint32_t)(0x40) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x40;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebx);
    ecx = ecx | 0xFFFFFFFFu;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = 0; /* xor self */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(MEM16(edi + 4)) & 0xFFFFu; _fb = (uint32_t)(LO16(ebx)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(edi + 4), LO16(ebx) (16-bit) */
    edx = ecx;
    ebp = ecx;
    MEM32(esp + 0x38) = edx;
    MEM32(esp + 0x24) = esi;
    MEM32(esp + 0x3C) = ecx;
    MEM32(esp + 0x28) = esi;
    MEM32(esp + 0x40) = ebp;
    MEM32(esp + 0x2C) = esi;
    MEM32(esp + 0x44) = ecx;
    MEM32(esp + 0x30) = esi;
    MEM32(esp + 0x48) = ecx;
    MEM32(esp + 0x34) = esi;
    if (CMP_BE(_fa, _fb)) goto loc_000A0FFA; /* jbe: below or equal (unsigned <=) */

loc_000A0F53: ;
    ebp = 0; /* xor self */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_000A0F55: ;
    RECOMP_BACKEDGE();
    eax = MEM32(edi + 0xC);
    ecx = edi + 0x18;
    _fb = (uint32_t)(ebp) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + ebp;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, ecx);
    ecx = eax + 4;
    PUSH32(esp, 0x000A0F66u); RECOMP_ABI_CALL_POP(0x00024070u, sub_00024070, 4u); /* call 0x00024070 */

loc_000A0F66: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + esi * 4 + 0x24)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + esi*4 + 0x24] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 0x41 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_000A0FDC; /* jne: not equal / not zero */

loc_000A0F71: ;
    MEMF(esp + esi * 4 + 0x24) = (float)fp_top(); /* fst */
    MEM32(esp + esi * 4 + 0x38) = ebx;
    fp_push(MEMF(esp + 0x24)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp st(1) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    fp_pop(); /* fstp st(0) */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_000A0F8A; /* jp: parity */

loc_000A0F88: ;
    esi = 0; /* xor self */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_000A0F8A: ;
    fp_push(MEMF(esp + 0x28)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + esi * 4 + 0x24)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + esi*4 + 0x24] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_000A0F9E; /* jp: parity */

loc_000A0F99: ;
    esi = 1;

loc_000A0F9E: ;
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + esi * 4 + 0x24)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + esi*4 + 0x24] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_000A0FB2; /* jp: parity */

loc_000A0FAD: ;
    esi = 2;

loc_000A0FB2: ;
    fp_push(MEMF(esp + 0x30)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + esi * 4 + 0x24)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + esi*4 + 0x24] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_000A0FC6; /* jp: parity */

loc_000A0FC1: ;
    esi = 3;

loc_000A0FC6: ;
    fp_push(MEMF(esp + 0x34)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + esi * 4 + 0x24)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + esi*4 + 0x24] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test HI8(eax), 5 (8-bit) */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_000A0FDE; /* jp: parity */

loc_000A0FD5: ;
    esi = 4;
    goto loc_000A0FDE;

loc_000A0FDC: ;
    fp_pop(); /* fstp st(0) */

loc_000A0FDE: ;
    eax = ZX16(MEM16(edi + 4));
    ebx++;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(0x2C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebp = ebp + 0x2C;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, eax (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000A0F55; /* jl: less (signed <) */

loc_000A0FEE: ;
    ecx = MEM32(esp + 0x3C);
    edx = MEM32(esp + 0x38);
    ebp = MEM32(esp + 0x40);

loc_000A0FFA: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0xFFFFFFFFu (32-bit) */
    MEM32(esp + 0x20) = 0;
    MEM32(esp + 0x1C) = 0;
    MEM32(esp + 0x18) = 0;
    MEM32(esp + 0xC) = eax;
    if (CMP_EQ(_fa, _fb)) goto loc_000A1044; /* je: equal / zero */

loc_000A101D: ;
    eax = MEM32(edi + 0xC);
    edx = (uint32_t)((int32_t)edx * (int32_t)0x2C);
    eax = edx + eax + 4;
    edx = MEM32(eax);
    MEM32(esp + 0x18) = edx;
    edx = MEM32(eax + 4);
    MEM32(esp + 0x1C) = edx;
    eax = MEM32(eax + 8);
    MEM32(esp + 0x20) = eax;
    eax = 1;
    MEM32(esp + 0xC) = eax;

loc_000A1044: ;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A107B; /* je: equal / zero */

loc_000A1049: ;
    edx = MEM32(edi + 0xC);
    fp_push(MEMF(esp + 0x18)); /* fld float */
    ecx = (uint32_t)((int32_t)ecx * (int32_t)0x2C);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + edx + 4)); /* fadd dword ptr [ecx + edx + 4] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + edx + 8)); /* fadd dword ptr [ecx + edx + 8] */
    ecx = ecx + edx + 4;
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(esp + 0xC) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 8)); /* fadd dword ptr [ecx + 8] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */

loc_000A107B: ;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A10B2; /* je: equal / zero */

loc_000A1080: ;
    ecx = MEM32(edi + 0xC);
    fp_push(MEMF(esp + 0x18)); /* fld float */
    ebp = (uint32_t)((int32_t)ebp * (int32_t)0x2C);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + ebp + 4)); /* fadd dword ptr [ecx + ebp + 4] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + ebp + 8)); /* fadd dword ptr [ecx + ebp + 8] */
    ecx = ecx + ebp + 4;
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(esp + 0xC) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 8)); /* fadd dword ptr [ecx + 8] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */

loc_000A10B2: ;
    ecx = MEM32(esp + 0x44);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0xFFFFFFFFu (32-bit) */
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    if (CMP_EQ(_fa, _fb)) goto loc_000A10EF; /* je: equal / zero */

loc_000A10BE: ;
    edx = MEM32(edi + 0xC);
    fp_push(MEMF(esp + 0xC)); /* fld float */
    ecx = (uint32_t)((int32_t)ecx * (int32_t)0x2C);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + edx + 4)); /* fadd dword ptr [ecx + edx + 4] */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + edx + 8)); /* fadd dword ptr [ecx + edx + 8] */
    ecx = ecx + edx + 4;
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(esp) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 8)); /* fadd dword ptr [ecx + 8] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */

loc_000A10EF: ;
    ecx = MEM32(esp + 0x3C);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A1129; /* je: equal / zero */

loc_000A10F8: ;
    edx = MEM32(edi + 0xC);
    fp_push(MEMF(esp + 0xC)); /* fld float */
    ecx = (uint32_t)((int32_t)ecx * (int32_t)0x2C);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + edx + 4)); /* fadd dword ptr [ecx + edx + 4] */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + edx + 8)); /* fadd dword ptr [ecx + edx + 8] */
    ecx = ecx + edx + 4;
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(esp) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 8)); /* fadd dword ptr [ecx + 8] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */

loc_000A1129: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_LE(_fas, _fbs)) goto loc_000A116B; /* jle: less or equal (signed <=) */

loc_000A112D: ;
    fp_push((double)SMEM32(esp)); /* fild */
    eax = esp + 0xC;
    ecx = eax;
    MEM32(esp + 4) = eax;
    fp_top() = RECOMP_FP_PC(MEMF(0x20DF98) / fp_top()); /* fdivr dword ptr [0x20df98] */
    MEM32(esp) = ecx;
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

loc_000A116B: ;
    eax = MEM32(esp + 0x44);
    edx = MEM32(esp + 0xC);
    ecx = MEM32(esp + 0x10);
    MEM32(eax) = edx;
    edx = MEM32(esp + 0x14);
    MEM32(eax + 4) = ecx;
    MEM32(eax + 8) = edx;
    _fb = (uint32_t)(0x40) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x40;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000A1190
 * Original: 0x000A1190 - 0x000A11AD (29 bytes, 9 insns)
 * CC: cdecl, 1 params, returns float_sse
 * Frame: fpo_leaf
 */
void sub_000A1190(void)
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

loc_000A1190: ;
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A11A6; /* je: equal / zero */

loc_000A1194: ;
    fp_push(MEMF(esp + 4)); /* fld float */
    MEM8(eax + 0xA) = MEM8(eax + 0xA) | 0x40;
    _fa = (uint32_t)(MEM8(eax + 0xA)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* or result */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 4)); /* fmul dword ptr [esp + 4] */
    MEMF(eax + 0x60) = (float)fp_top(); fp_pop(); /* fstp */
    esp += 8; return; /* ret 4 */

loc_000A11A6: ;
    MEM8(eax + 0xA) = MEM8(eax + 0xA) & 0xBF;
    _fa = (uint32_t)(MEM8(eax + 0xA)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    esp += 8; return; /* ret 4 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000A11B0
 * Original: 0x000A11B0 - 0x000A126B (187 bytes, 54 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A11B0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000A11B0: ;
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(ecx, MEM16(eax + 0xA));
    MEM32(esp + 4) = 0xBF800000u;
    ecx = ecx & 0xFFE2;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    ecx = ecx | 2;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM16(eax + 0xA) = LO16(ecx);
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(eax) = ecx;
    MEM16(eax + 4) = LO16(ecx);
    MEM32(eax + 0xC) = ecx;
    MEM32(eax + 0x10) = ecx;
    MEM16(eax + 8) = LO16(ecx);
    MEM32(eax + 0x20) = ecx;
    MEM32(eax + 0x1C) = ecx;
    MEM32(eax + 0x18) = ecx;
    edx = ecx;
    MEM32(eax + 0x24) = edx;
    edx = MEM32(esp + 4);
    MEM32(eax + 0x28) = edx;
    edx = ecx;
    MEM32(eax + 0x2C) = edx;
    MEM32(esp + 8) = ecx;
    MEM32(esp + 8) = 0x3F800000;
    edx = MEM32(esp + 8);
    MEM32(eax + 0x30) = edx;
    MEM32(esp + 4) = 0x3F800000;
    edx = MEM32(esp + 4);
    MEM32(eax + 0x34) = edx;
    MEM32(esp) = ecx;
    MEM32(esp) = 0x3F800000;
    edx = MEM32(esp);
    MEM32(eax + 0x38) = edx;
    edx = ecx;
    MEM32(eax + 0x3C) = edx;
    MEM32(eax + 0x40) = edx;
    MEM32(eax + 0x44) = edx;
    MEM32(esp) = ecx;
    MEM32(esp + 4) = ecx;
    MEM32(esp + 8) = ecx;
    MEM32(eax + 0x5C) = ecx;
    MEM32(eax + 0x60) = ecx;
    MEM8(eax + 0x64) = LO8(ecx);
    MEM8(eax + 0x65) = LO8(ecx);
    MEM8(eax + 0x66) = LO8(ecx);
    MEM8(eax + 0x67) = LO8(ecx);
    MEM8(eax + 0x68) = LO8(ecx);
    MEM8(eax + 0x69) = LO8(ecx);
    MEM8(eax + 0x6A) = LO8(ecx);
    MEM8(eax + 0x6B) = LO8(ecx);
    MEM8(eax + 0x6C) = LO8(ecx);
    MEM8(eax + 0x6D) = 1;
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000A1270
 * Original: 0x000A1270 - 0x000A1303 (147 bytes, 50 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A1270(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000A1270: ;
    eax = MEM32(edi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    PUSH32(esp, esi);
    if (CMP_EQ(_fa, _fb)) goto loc_000A12FF; /* je: equal / zero */

loc_000A127B: ;
    esi = MEM32(edi + 0xC);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A12B4; /* je: equal / zero */

loc_000A1282: ;
    SET_LO16(ecx, MEM16(edi + 8));
    _fa = (uint32_t)(LO16(ecx)) & 0xFFFFu; _fb = (uint32_t)(MEM16(eax + 8)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ecx), MEM16(eax + 8) (16-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A12FF; /* je: equal / zero */

loc_000A128C: ;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A12B4; /* je: equal / zero */

loc_000A1290: ;
    SET_LO8(eax, MEM8(edi + 0x6D));
    PUSH32(esp, 0x000A1298u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_000A1298: ;
    eax = MEM32(0x24146C);
    MEM8(edi + 0xA) = MEM8(edi + 0xA) & 0xFE;
    _fa = (uint32_t)(MEM8(edi + 0xA)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM32(edi + 0xC) = 0;
    MEM16(edi + 4) = 0;
    MEM32(0x24146C) = eax;

loc_000A12B4: ;
    eax = MEM32(edi);
    SET_LO8(edx, MEM8(eax + 0x1C));
    MEM8(edi + 0x6D) = LO8(edx);
    SET_LO16(eax, MEM16(eax + 8));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0 (16-bit) */
    MEM16(edi + 8) = LO16(eax);
    if (CMP_BE(_fa, _fb)) goto loc_000A12FF; /* jbe: below or equal (unsigned <=) */

loc_000A12C9: ;
    SET_LO8(ecx, LO8(edx));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 1 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000A12D9; /* jne: not equal / not zero */

loc_000A12D0: ;
    eax = ZX16(LO16(eax));
    eax = (uint32_t)((int32_t)eax * (int32_t)0x2C);
    PUSH32(esp, eax);
    goto loc_000A12E0;

loc_000A12D9: ;
    ecx = ZX16(LO16(eax));
    ecx = (uint32_t)((int32_t)ecx * (int32_t)0x3C);
    PUSH32(esp, ecx);

loc_000A12E0: ;
    PUSH32(esp, 0x000A12E5u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_000A12E5: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(edi + 0xC) = eax;
    MEM16(edi + 4) = 0;
    if (CMP_NE(_fa, _fb)) goto loc_000A12F9; /* jne: not equal / not zero */

loc_000A12F5: ;
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    POP32(esp, esi);
    esp += 4; return; /* ret */

loc_000A12F9: ;
    MEM32(0x24146C) = MEM32(0x24146C) + 1;
    _fa = (uint32_t)(MEM32(0x24146C)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */

loc_000A12FF: ;
    SET_LO8(eax, 1);
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000A1310
 * Original: 0x000A1310 - 0x000A133E (46 bytes, 14 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A1310(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000A1310: ;
    PUSH32(esp, esi);
    esi = MEM32(edi + 0xC);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A133C; /* je: equal / zero */

loc_000A1318: ;
    SET_LO8(eax, MEM8(edi + 0x6D));
    PUSH32(esp, 0x000A1320u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_000A1320: ;
    eax = MEM32(0x24146C);
    MEM8(edi + 0xA) = MEM8(edi + 0xA) & 0xFE;
    _fa = (uint32_t)(MEM8(edi + 0xA)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM32(edi + 0xC) = 0;
    MEM16(edi + 4) = 0;
    MEM32(0x24146C) = eax;

loc_000A133C: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000A1340
 * Original: 0x000A1340 - 0x000A2520 (4576 bytes, 1099 insns)
 * Category: game_vtable
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A1340(void)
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

loc_000A1340: ;
    _fb = (uint32_t)(0x170) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x170;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, esi);
    esi = MEM32(edi);
    eax = ZX8(MEM8(esi + 2));
    _fb = (uint32_t)(0) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - 0;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    if ((_fa == 0)) goto loc_000A13CF; /* je: equal / zero */

loc_000A1352: ;
    _fb = (uint32_t)(2) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - 2;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    if ((_fa != 0)) goto loc_000A1365; /* jne: not equal / not zero */

loc_000A1357: ;
    SET_LO16(eax, MEM16(edi + 4));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(MEM16(edi + 8)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), MEM16(edi + 8) (16-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A2518; /* je: equal / zero */

loc_000A1365: ;
    RECOMP_BACKEDGE();
    PUSH32(esp, ebx);
    SET_LO16(ebx, MEM16(edi + 4));
    PUSH32(esp, ebp);
    SET_LO16(ebp, MEM16(edi + 8));
    _fa = (uint32_t)(LO16(ebx)) & 0xFFFFu; _fb = (uint32_t)(LO16(ebp)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ebx), LO16(ebp) (16-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A2516; /* je: equal / zero */

loc_000A1378: ;
    eax = esp + 0x150;
    ecx = edi;
    PUSH32(esp, 0x000A1386u); RECOMP_ABI_CALL_POP(0x0008D600u, sub_0008D600, 0u); /* call 0x0008D600 */

loc_000A1386: ;
    ecx = ZX16(MEM16(esi + 6));
    MEM32(esp + 0x28) = ecx;
    fp_push((double)SMEM32(esp + 0x28)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x54)); /* fmul dword ptr [edi + 0x54] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x10)); /* fmul dword ptr [edi + 0x10] */
    PUSH32(esp, 0x000A139Du); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000A139D: ;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0 (16-bit) */
    MEM32(esp + 0x48) = eax;
    if (CMP_BE(_fa, _fb)) goto loc_000A13AD; /* jbe: below or equal (unsigned <=) */

loc_000A13A6: ;
    MEM32(edi + 0x10) = 0;

loc_000A13AD: ;
    ebx = ZX16(LO16(ebx));
    edx = ZX16(LO16(ebp));
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, edx (32-bit) */
    MEM32(esp + 0x28) = ebx;
    if (CMP_GE(_fas, _fbs)) goto loc_000A2516; /* jge: greater or equal (signed >=) */

loc_000A13BF: ;
    ecx = ebx;
    ecx = (uint32_t)((int32_t)ecx * (int32_t)0x3C);
    ebp = ebx;
    MEM32(esp + 0x4C) = ecx;
    ebp = (uint32_t)((int32_t)ebp * (int32_t)0x2C);
    goto loc_000A13F1;

loc_000A13CF: ;
    _fa = (uint32_t)(MEM16(edi + 6)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(edi + 6), 0 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000A1365; /* jne: not equal / not zero */

loc_000A13D6: ;
    _fa = (uint32_t)(MEM16(edi + 4)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(edi + 4), 0 (16-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000A2518; /* jne: not equal / not zero */

loc_000A13E1: ;
    MEM8(edi + 0xA) = MEM8(edi + 0xA) & 0xFE;
    _fa = (uint32_t)(MEM8(edi + 0xA)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    POP32(esp, esi);
    _fb = (uint32_t)(0x170) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x170;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000A13ED: ;
    RECOMP_BACKEDGE();
    eax = MEM32(esp + 0x48);

loc_000A13F1: ;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(eax), 0 (16-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A2516; /* je: equal / zero */

loc_000A13FA: ;
    MEM16(edi + 4) = MEM16(edi + 4) + 1;
    _fa = (uint32_t)(MEM16(edi + 4)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */
    eax = MEM32(edi);
    SET_LO8(edx, MEM8(eax + 2));
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), 0 (8-bit) */
    SET_LO16(ecx, MEM16(edi + 4));
    if (CMP_NE(_fa, _fb)) goto loc_000A141A; /* jne: not equal / not zero */

loc_000A140B: ;
    MEM16(edi + 6) = MEM16(edi + 6) - 1;
    _fa = (uint32_t)(MEM16(edi + 6)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x7FFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(MEM16(edi + 6)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(edi + 6), 0 (16-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A250D; /* je: equal / zero */

loc_000A141A: ;
    _fa = (uint32_t)(MEM8(eax + 2)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(eax + 2), 2 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000A1553; /* jne: not equal / not zero */

loc_000A1424: ;
    esi = MEM32(edi + 0xC);
    _fb = (uint32_t)(ebp) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + ebp;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = edi + 0x18;
    edx = MEM32(eax);
    ecx = esi + 4;
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;
    eax = MEM32(eax + 8);
    MEM32(ecx + 8) = eax;
    eax = MEM32(0x222F34);
    eax = (uint32_t)((int32_t)eax * (int32_t)0xF25);
    _fb = (uint32_t)(0x7385) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x7385;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ecx = 0x222C0;
    { uint64_t _dividend = ((uint64_t)edx << 32) | eax; uint32_t _dv = (uint32_t)ecx;
      RECOMP_DIV_CHECK(_dv);
      eax = (uint32_t)(_dividend / _dv);
      edx = (uint32_t)(_dividend % _dv); }
    eax = MEM32(edi);
    fp_push(MEMF(eax + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x20DFCC)); /* fsub dword ptr [0x20dfcc] */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0 (32-bit) */
    MEM32(esp + 0x28) = edx;
    fp_push((double)SMEM32(esp + 0x28)); /* fild */
    if (CMP_GE(_fas, _fbs)) goto loc_000A1475; /* jge: greater or equal (signed >=) */

loc_000A146F: ;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x20DFB4)); /* fadd dword ptr [0x20dfb4] */

loc_000A1475: ;
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    ecx = 0x222C0;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFEC)); /* fmul dword ptr [0x20dfec] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x20DFCC)); /* fadd dword ptr [0x20dfcc] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    eax = edx;
    eax = (uint32_t)((int32_t)eax * (int32_t)0xF25);
    MEMF(esi + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    _fb = (uint32_t)(0x7385) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x7385;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    { uint64_t _dividend = ((uint64_t)edx << 32) | eax; uint32_t _dv = (uint32_t)ecx;
      RECOMP_DIV_CHECK(_dv);
      eax = (uint32_t)(_dividend / _dv);
      edx = (uint32_t)(_dividend % _dv); }
    eax = MEM32(edi);
    fp_push(MEMF(eax + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x20DFCC)); /* fsub dword ptr [0x20dfcc] */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0 (32-bit) */
    MEM32(esp + 0x28) = edx;
    fp_push((double)SMEM32(esp + 0x28)); /* fild */
    MEM32(0x222F34) = edx;
    if (CMP_GE(_fas, _fbs)) goto loc_000A14C2; /* jge: greater or equal (signed >=) */

loc_000A14BC: ;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x20DFB4)); /* fadd dword ptr [0x20dfb4] */

loc_000A14C2: ;
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFEC)); /* fmul dword ptr [0x20dfec] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x20DFCC)); /* fadd dword ptr [0x20dfcc] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_top() = RECOMP_FP_PC(fp_top() + fp_top()); /* fadd st(0), st(0) */
    MEMF(esi + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(edi);
    fp_push(MEMF(eax + 0x70)); /* fld float */
    edx = MEM32(eax + 0x48);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x20DF98)); /* fadd dword ptr [0x20df98] */
    ecx = MEM32(eax + 0x4C);
    MEM32(esp + 0x164) = edx;
    edx = MEM32(eax + 0x50);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x6C)); /* fmul dword ptr [eax + 0x6c] */
    MEM32(esp + 0x168) = ecx;
    MEM32(esp + 0x16C) = edx;
    MEMF(esp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(0x20DF98)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x70)); /* fsub dword ptr [eax + 0x70] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x6C)); /* fmul dword ptr [eax + 0x6c] */
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x000A151Fu); RECOMP_ABI_CALL_POP(0x00021B20u, sub_00021B20, 0u); /* call 0x00021B20 */

loc_000A151F: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEMF(esp + 0x168) = (float)fp_top(); fp_pop(); /* fstp */
    eax = esp + 0x15C;
    PUSH32(esp, 0x000A1535u); RECOMP_ABI_CALL_POP(0x00049C10u, sub_00049C10, 0u); /* call 0x00049C10 */

loc_000A1535: ;
    MEM32(esi + 0x1C) = eax;
    eax = MEM32(edi);
    fp_push(MEMF(eax + 0x84)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E234)); /* fmul dword ptr [0x20e234] */
    PUSH32(esp, 0x000A154Bu); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000A154B: ;
    MEM8(esi + 0x20) = LO8(eax);
    goto loc_000A24EA;

loc_000A1553: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO8(ecx, MEM8(eax + 0xA));
    ecx = ecx & 0x3F;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(7) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 7 (32-bit) */
    if (CMP_A(_fa, _fb)) goto loc_000A1EEC; /* ja: above (unsigned >) */

loc_000A1564: ;
    { uint32_t _jt = MEM32(ecx * 4 + 0xA2520); /* switch: 8 entries, 8 targets */
    if (_jt == 0x000A156Bu) goto loc_000A156B;
    if (_jt == 0x000A15C3u) goto loc_000A15C3;
    if (_jt == 0x000A1780u) goto loc_000A1780;
    if (_jt == 0x000A18E2u) goto loc_000A18E2;
    if (_jt == 0x000A1A3Au) goto loc_000A1A3A;
    if (_jt == 0x000A1B92u) goto loc_000A1B92;
    if (_jt == 0x000A1CB6u) goto loc_000A1CB6;
    if (_jt == 0x000A1E2Au) goto loc_000A1E2A;
    g_seh_ebp = ebp; RECOMP_ITAIL(_jt); return; }

loc_000A156B: ;
    ecx = edi + 0x18;
    edx = MEM32(ecx);
    eax = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    PUSH32(esp, 0x3F800000);
    PUSH32(esp, 0xBF800000u);
    MEM32(esp + 0x18) = edx;
    MEM32(esp + 0x1C) = eax;
    MEM32(esp + 0x20) = ecx;
    PUSH32(esp, 0x000A1591u); RECOMP_ABI_CALL_POP(0x00021B20u, sub_00021B20, 0u); /* call 0x00021B20 */

loc_000A1591: ;
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x3F800000);
    PUSH32(esp, 0xBF800000u);
    PUSH32(esp, 0x000A15A4u); RECOMP_ABI_CALL_POP(0x00021B20u, sub_00021B20, 0u); /* call 0x00021B20 */

loc_000A15A4: ;
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x3F800000);
    PUSH32(esp, 0xBF800000u);
    PUSH32(esp, 0x000A15B7u); RECOMP_ABI_CALL_POP(0x00021B20u, sub_00021B20, 0u); /* call 0x00021B20 */

loc_000A15B7: ;
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x18;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    goto loc_000A1EEC;

loc_000A15C3: ;
    edx = edi + 0x18;
    eax = MEM32(edx);
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    MEM32(esp + 0x10) = eax;
    MEM32(esp + 0x14) = ecx;
    ebx = edi + 0x24;
    PUSH32(esp, 0x358637BD);
    eax = ebx;
    ecx = esp + 0x84;
    MEM32(esp + 0x1C) = edx;
    MEM32(esp + 0x84) = 0;
    MEM32(esp + 0x88) = 0;
    MEM32(esp + 0x8C) = 0x3F800000;
    PUSH32(esp, 0x000A1611u); RECOMP_ABI_CALL_POP(0x00023E60u, sub_00023E60, 4u); /* call 0x00023E60 */

loc_000A1611: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A1652; /* je: equal / zero */

loc_000A1615: ;
    MEM32(esp + 0x110) = 0;
    ecx = MEM32(esp + 0x110);
    MEM32(esp + 0x118) = 0;
    eax = MEM32(esp + 0x118);
    MEM32(esp + 0x80) = 0x3F800000;
    MEM32(esp + 0x84) = eax;
    MEM32(esp + 0x88) = ecx;

loc_000A1652: ;
    eax = esp + 0x80;
    ecx = ebx;
    edx = esp + 0xD8;
    PUSH32(esp, 0x000A1667u); RECOMP_ABI_CALL_POP(0x00023EC0u, sub_00023EC0, 0u); /* call 0x00023EC0 */

loc_000A1667: ;
    eax = esp + 0xD8;
    ecx = ebx;
    edx = esp + 0x120;
    PUSH32(esp, 0x000A167Cu); RECOMP_ABI_CALL_POP(0x00023EC0u, sub_00023EC0, 0u); /* call 0x00023EC0 */

loc_000A167C: ;
    esi = esp + 0xD8;
    PUSH32(esp, 0x000A1688u); RECOMP_ABI_CALL_POP(0x00021780u, sub_00021780, 0u); /* call 0x00021780 */

loc_000A1688: ;
    esi = esp + 0x120;
    PUSH32(esp, 0x000A1694u); RECOMP_ABI_CALL_POP(0x00021780u, sub_00021780, 0u); /* call 0x00021780 */

loc_000A1694: ;
    edx = MEM32(edi);
    fp_push(MEMF(edx + 0xC)); /* fld float */
    PUSH32(esp, ecx);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E000)); /* fmul dword ptr [0x20e000] */
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x000A16A8u); RECOMP_ABI_CALL_POP(0x0009EFB0u, sub_0009EFB0, 0u); /* call 0x0009EFB0 */

loc_000A16A8: ;
    PUSH32(esp, 0x40490FDB);
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0xC0490FDBu);
    PUSH32(esp, 0x000A16BBu); RECOMP_ABI_CALL_POP(0x00021B20u, sub_00021B20, 0u); /* call 0x00021B20 */

loc_000A16BB: ;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = sin(fp_top()); g_fp_cc &= (uint16_t)~0x0400u; /* fsin */
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esi = esp + 0x1C;
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = cos(fp_top()); g_fp_cc &= (uint16_t)~0x0400u; /* fcos */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = sin(fp_top()); g_fp_cc &= (uint16_t)~0x0400u; /* fsin */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = cos(fp_top()); g_fp_cc &= (uint16_t)~0x0400u; /* fcos */
    fp_push(MEMF(esp + 0x120)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_push(MEMF(esp + 0xD8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2C)); /* fmul dword ptr [esp + 0x2c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx)); /* fmul dword ptr [ebx] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x28)); /* fmul dword ptr [edi + 0x28] */
    fp_push(MEMF(esp + 0x124)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0xDC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2C)); /* fmul dword ptr [esp + 0x2c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x2C)); /* fmul dword ptr [edi + 0x2c] */
    fp_push(MEMF(esp + 0x128)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0xE0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2C)); /* fmul dword ptr [esp + 0x2c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    PUSH32(esp, 0x000A1745u); RECOMP_ABI_CALL_POP(0x0006D7D0u, sub_0006D7D0, 0u); /* call 0x0006D7D0 */

loc_000A1745: ;
    eax = MEM32(edi);
    ecx = MEM32(eax + 0x10);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000A1750u); RECOMP_ABI_CALL_POP(0x0009EFB0u, sub_0009EFB0, 0u); /* call 0x0009EFB0 */

loc_000A1750: ;
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x10)); /* fadd dword ptr [esp + 0x10] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x14)); /* fadd dword ptr [esp + 0x14] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x18)); /* fadd dword ptr [esp + 0x18] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_000A1EEC;

loc_000A1780: ;
    ebx = edi + 0x24;
    PUSH32(esp, 0x358637BD);
    eax = ebx;
    ecx = esp + 0x6C;
    MEM32(esp + 0x6C) = 0;
    MEM32(esp + 0x70) = 0;
    MEM32(esp + 0x74) = 0x3F800000;
    PUSH32(esp, 0x000A17ABu); RECOMP_ABI_CALL_POP(0x00023E60u, sub_00023E60, 4u); /* call 0x00023E60 */

loc_000A17AB: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A17E3; /* je: equal / zero */

loc_000A17AF: ;
    MEM32(esp + 0x108) = 0;
    eax = MEM32(esp + 0x108);
    MEM32(esp + 0xD4) = 0;
    edx = MEM32(esp + 0xD4);
    MEM32(esp + 0x68) = 0x3F800000;
    MEM32(esp + 0x6C) = edx;
    MEM32(esp + 0x70) = eax;

loc_000A17E3: ;
    eax = esp + 0x68;
    ecx = ebx;
    edx = esp + 0xE8;
    PUSH32(esp, 0x000A17F5u); RECOMP_ABI_CALL_POP(0x00023EC0u, sub_00023EC0, 0u); /* call 0x00023EC0 */

loc_000A17F5: ;
    eax = esp + 0xE8;
    ecx = ebx;
    edx = esp + 0x144;
    PUSH32(esp, 0x000A180Au); RECOMP_ABI_CALL_POP(0x00023EC0u, sub_00023EC0, 0u); /* call 0x00023EC0 */

loc_000A180A: ;
    esi = esp + 0xE8;
    PUSH32(esp, 0x000A1816u); RECOMP_ABI_CALL_POP(0x00021780u, sub_00021780, 0u); /* call 0x00021780 */

loc_000A1816: ;
    esi = esp + 0x144;
    PUSH32(esp, 0x000A1822u); RECOMP_ABI_CALL_POP(0x00021780u, sub_00021780, 0u); /* call 0x00021780 */

loc_000A1822: ;
    PUSH32(esp, 0x40490FDB);
    PUSH32(esp, 0xC0490FDBu);
    PUSH32(esp, 0x000A1831u); RECOMP_ABI_CALL_POP(0x00021B20u, sub_00021B20, 0u); /* call 0x00021B20 */

loc_000A1831: ;
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(edi);
    fp_push(MEMF(ecx + 0xC)); /* fld float */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x30)); /* fmul dword ptr [edi + 0x30] */
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x000A1848u); RECOMP_ABI_CALL_POP(0x0009EFB0u, sub_0009EFB0, 0u); /* call 0x0009EFB0 */

loc_000A1848: ;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    edx = MEM32(edi + 0x2C);
    fp_top() = cos(fp_top()); g_fp_cc &= (uint16_t)~0x0400u; /* fcos */
    eax = MEM32(edi + 0x28);
    ecx = MEM32(ebx);
    MEM32(esp + 0x110) = edx;
    edx = eax;
    MEM32(esp + 0xE8) = eax;
    eax = MEM32(esp + 0x110);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(esp + 0x1C) = ecx;
    MEM32(esp + 0x20) = edx;
    MEM32(esp + 0x24) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = sin(fp_top()); g_fp_cc &= (uint16_t)~0x0400u; /* fsin */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_push(MEMF(esp + 0x144)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_push(MEMF(esp + 0xE8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x18)); /* fadd dword ptr [edi + 0x18] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x148)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_push(MEMF(esp + 0xEC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x1C)); /* fadd dword ptr [edi + 0x1c] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x14C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_push(MEMF(esp + 0xF0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x20)); /* fadd dword ptr [edi + 0x20] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    goto loc_000A1EEC;

loc_000A18E2: ;
    ebx = edi + 0x24;
    PUSH32(esp, 0x358637BD);
    eax = ebx;
    ecx = esp + 0x78;
    MEM32(esp + 0x78) = 0;
    MEM32(esp + 0x7C) = 0;
    MEM32(esp + 0x80) = 0x3F800000;
    PUSH32(esp, 0x000A1910u); RECOMP_ABI_CALL_POP(0x00023E60u, sub_00023E60, 4u); /* call 0x00023E60 */

loc_000A1910: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A1948; /* je: equal / zero */

loc_000A1914: ;
    MEM32(esp + 0x114) = 0;
    edx = MEM32(esp + 0x114);
    MEM32(esp + 0xF4) = 0;
    ecx = MEM32(esp + 0xF4);
    MEM32(esp + 0x74) = 0x3F800000;
    MEM32(esp + 0x78) = ecx;
    MEM32(esp + 0x7C) = edx;

loc_000A1948: ;
    eax = esp + 0x74;
    ecx = ebx;
    edx = esp + 0xF8;
    PUSH32(esp, 0x000A195Au); RECOMP_ABI_CALL_POP(0x00023EC0u, sub_00023EC0, 0u); /* call 0x00023EC0 */

loc_000A195A: ;
    eax = esp + 0xF8;
    ecx = ebx;
    edx = esp + 0x138;
    PUSH32(esp, 0x000A196Fu); RECOMP_ABI_CALL_POP(0x00023EC0u, sub_00023EC0, 0u); /* call 0x00023EC0 */

loc_000A196F: ;
    esi = esp + 0xF8;
    PUSH32(esp, 0x000A197Bu); RECOMP_ABI_CALL_POP(0x00021780u, sub_00021780, 0u); /* call 0x00021780 */

loc_000A197B: ;
    esi = esp + 0x138;
    PUSH32(esp, 0x000A1987u); RECOMP_ABI_CALL_POP(0x00021780u, sub_00021780, 0u); /* call 0x00021780 */

loc_000A1987: ;
    eax = MEM32(edi);
    fp_push(MEMF(eax + 0xC)); /* fld float */
    PUSH32(esp, 0x40490FDB);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x30)); /* fmul dword ptr [edi + 0x30] */
    PUSH32(esp, 0xC0490FDBu);
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x000A19A2u); RECOMP_ABI_CALL_POP(0x00021B20u, sub_00021B20, 0u); /* call 0x00021B20 */

loc_000A19A2: ;
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    ecx = MEM32(edi + 0x2C);
    fp_top() = cos(fp_top()); g_fp_cc &= (uint16_t)~0x0400u; /* fcos */
    edx = MEM32(edi + 0x28);
    eax = MEM32(ebx);
    MEM32(esp + 0xC0) = ecx;
    ecx = edx;
    MEM32(esp + 0xBC) = edx;
    edx = MEM32(esp + 0xC0);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(esp + 0x1C) = eax;
    MEM32(esp + 0x20) = ecx;
    MEM32(esp + 0x24) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xC)); /* fmul dword ptr [esp + 0xc] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = sin(fp_top()); g_fp_cc &= (uint16_t)~0x0400u; /* fsin */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xC)); /* fmul dword ptr [esp + 0xc] */
    fp_push(MEMF(esp + 0x138)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_push(MEMF(esp + 0xF8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x18)); /* fadd dword ptr [edi + 0x18] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x13C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_push(MEMF(esp + 0xFC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x1C)); /* fadd dword ptr [edi + 0x1c] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x140)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_push(MEMF(esp + 0x100)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x20)); /* fadd dword ptr [edi + 0x20] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    goto loc_000A1EEC;

loc_000A1A3A: ;
    esi = edi + 0x24;
    PUSH32(esp, 0x358637BD);
    eax = esi;
    ecx = esp + 0x90;
    MEM32(esp + 0x90) = 0;
    MEM32(esp + 0x94) = 0;
    MEM32(esp + 0x98) = 0x3F800000;
    PUSH32(esp, 0x000A1A71u); RECOMP_ABI_CALL_POP(0x00023E60u, sub_00023E60, 4u); /* call 0x00023E60 */

loc_000A1A71: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A1AB2; /* je: equal / zero */

loc_000A1A75: ;
    MEM32(esp + 0xC8) = 0;
    ecx = MEM32(esp + 0xC8);
    MEM32(esp + 0xC0) = 0;
    eax = MEM32(esp + 0xC0);
    MEM32(esp + 0x8C) = 0x3F800000;
    MEM32(esp + 0x90) = eax;
    MEM32(esp + 0x94) = ecx;

loc_000A1AB2: ;
    eax = esp + 0x8C;
    ecx = esi;
    edx = esp + 0x30;
    PUSH32(esp, 0x000A1AC4u); RECOMP_ABI_CALL_POP(0x00023EC0u, sub_00023EC0, 0u); /* call 0x00023EC0 */

loc_000A1AC4: ;
    esi = esp + 0x30;
    PUSH32(esp, 0x000A1ACDu); RECOMP_ABI_CALL_POP(0x00021780u, sub_00021780, 0u); /* call 0x00021780 */

loc_000A1ACD: ;
    edx = MEM32(edi);
    fp_push(MEMF(edx + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x30)); /* fmul dword ptr [edi + 0x30] */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x34)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x38)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    PUSH32(esp, 0x000A1AFAu); RECOMP_ABI_CALL_POP(0x0009EFF0u, sub_0009EFF0, 0u); /* call 0x0009EFF0 */

loc_000A1AFA: ;
    fp_push(MEMF(esp + 0x30)); /* fld float */
    PUSH32(esp, 0x40C90FDB);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x18)); /* fadd dword ptr [edi + 0x18] */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x34)); /* fmul dword ptr [esp + 0x34] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x38)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x1C)); /* fadd dword ptr [edi + 0x1c] */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x38)); /* fmul dword ptr [esp + 0x38] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x20)); /* fadd dword ptr [edi + 0x20] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x3C)); /* fmul dword ptr [esp + 0x3c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x000A1B4Fu); RECOMP_ABI_CALL_POP(0x0009EFB0u, sub_0009EFB0, 0u); /* call 0x0009EFB0 */

loc_000A1B4F: ;
    PUSH32(esp, 0x3F800000);
    fp_pop(); /* fstp st(0) */
    PUSH32(esp, 0xBF800000u);
    PUSH32(esp, 0x000A1B60u); RECOMP_ABI_CALL_POP(0x00021B20u, sub_00021B20, 0u); /* call 0x00021B20 */

loc_000A1B60: ;
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x3F800000);
    PUSH32(esp, 0xBF800000u);
    PUSH32(esp, 0x000A1B73u); RECOMP_ABI_CALL_POP(0x00021B20u, sub_00021B20, 0u); /* call 0x00021B20 */

loc_000A1B73: ;
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x3F800000);
    PUSH32(esp, 0xBF800000u);
    PUSH32(esp, 0x000A1B86u); RECOMP_ABI_CALL_POP(0x00021B20u, sub_00021B20, 0u); /* call 0x00021B20 */

loc_000A1B86: ;
    MEMF(esp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x1C;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    goto loc_000A1EEC;

loc_000A1B92: ;
    ebx = edi + 0x24;
    PUSH32(esp, 0x358637BD);
    eax = ebx;
    ecx = esp + 0xA8;
    MEM32(esp + 0xA8) = 0;
    MEM32(esp + 0xAC) = 0;
    MEM32(esp + 0xB0) = 0x3F800000;
    PUSH32(esp, 0x000A1BC9u); RECOMP_ABI_CALL_POP(0x00023E60u, sub_00023E60, 4u); /* call 0x00023E60 */

loc_000A1BC9: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A1C0A; /* je: equal / zero */

loc_000A1BCD: ;
    MEM32(esp + 0x104) = 0;
    ecx = MEM32(esp + 0x104);
    MEM32(esp + 0xD0) = 0;
    eax = MEM32(esp + 0xD0);
    MEM32(esp + 0xA4) = 0x3F800000;
    MEM32(esp + 0xA8) = eax;
    MEM32(esp + 0xAC) = ecx;

loc_000A1C0A: ;
    eax = esp + 0xA4;
    ecx = ebx;
    edx = esp + 0x3C;
    PUSH32(esp, 0x000A1C1Cu); RECOMP_ABI_CALL_POP(0x00023EC0u, sub_00023EC0, 0u); /* call 0x00023EC0 */

loc_000A1C1C: ;
    esi = esp + 0x3C;
    PUSH32(esp, 0x000A1C25u); RECOMP_ABI_CALL_POP(0x00021780u, sub_00021780, 0u); /* call 0x00021780 */

loc_000A1C25: ;
    edx = MEM32(edi);
    fp_push(MEMF(edx + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x30)); /* fmul dword ptr [edi + 0x30] */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    PUSH32(esp, 0x000A1C52u); RECOMP_ABI_CALL_POP(0x0009EFF0u, sub_0009EFF0, 0u); /* call 0x0009EFF0 */

loc_000A1C52: ;
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    eax = MEM32(ebx);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    ecx = MEM32(edi + 0x28);
    edx = MEM32(edi + 0x2C);
    MEM32(esp + 0x1C) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x18)); /* fadd dword ptr [edi + 0x18] */
    MEM32(esp + 0x20) = ecx;
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    MEM32(esp + 0x24) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x3C)); /* fmul dword ptr [esp + 0x3c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x1C)); /* fadd dword ptr [edi + 0x1c] */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x40)); /* fmul dword ptr [esp + 0x40] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x20)); /* fadd dword ptr [edi + 0x20] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x44)); /* fmul dword ptr [esp + 0x44] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_000A1EEC;

loc_000A1CB6: ;
    ebx = edi + 0x24;
    PUSH32(esp, 0x358637BD);
    eax = ebx;
    ecx = esp + 0x9C;
    MEM32(esp + 0x9C) = 0;
    MEM32(esp + 0xA0) = 0;
    MEM32(esp + 0xA4) = 0x3F800000;
    PUSH32(esp, 0x000A1CEDu); RECOMP_ABI_CALL_POP(0x00023E60u, sub_00023E60, 4u); /* call 0x00023E60 */

loc_000A1CED: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A1D2E; /* je: equal / zero */

loc_000A1CF1: ;
    MEM32(esp + 0x11C) = 0;
    ecx = MEM32(esp + 0x11C);
    MEM32(esp + 0xBC) = 0;
    eax = MEM32(esp + 0xBC);
    MEM32(esp + 0x98) = 0x3F800000;
    MEM32(esp + 0x9C) = eax;
    MEM32(esp + 0xA0) = ecx;

loc_000A1D2E: ;
    eax = esp + 0x98;
    ecx = ebx;
    edx = esp + 0x5C;
    PUSH32(esp, 0x000A1D40u); RECOMP_ABI_CALL_POP(0x00023EC0u, sub_00023EC0, 0u); /* call 0x00023EC0 */

loc_000A1D40: ;
    eax = esp + 0x5C;
    ecx = ebx;
    edx = esp + 0x12C;
    PUSH32(esp, 0x000A1D52u); RECOMP_ABI_CALL_POP(0x00023EC0u, sub_00023EC0, 0u); /* call 0x00023EC0 */

loc_000A1D52: ;
    esi = esp + 0x5C;
    PUSH32(esp, 0x000A1D5Bu); RECOMP_ABI_CALL_POP(0x00021780u, sub_00021780, 0u); /* call 0x00021780 */

loc_000A1D5B: ;
    esi = esp + 0x12C;
    PUSH32(esp, 0x000A1D67u); RECOMP_ABI_CALL_POP(0x00021780u, sub_00021780, 0u); /* call 0x00021780 */

loc_000A1D67: ;
    edx = MEM32(edi);
    fp_push(MEMF(edx + 0xC)); /* fld float */
    PUSH32(esp, 0x40490FDB);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x30)); /* fmul dword ptr [edi + 0x30] */
    PUSH32(esp, 0xC0490FDBu);
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x000A1D82u); RECOMP_ABI_CALL_POP(0x00021B20u, sub_00021B20, 0u); /* call 0x00021B20 */

loc_000A1D82: ;
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    eax = edi + 0x18;
    fp_top() = cos(fp_top()); g_fp_cc &= (uint16_t)~0x0400u; /* fcos */
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, eax);
    ecx = esp + 0x60;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = sin(fp_top()); g_fp_cc &= (uint16_t)~0x0400u; /* fsin */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    fp_push(MEMF(esp + 0x130)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_push(MEMF(esp + 0x60)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax)); /* fadd dword ptr [eax] */
    eax = esp + 0x14;
    PUSH32(esp, eax);
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x138)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_push(MEMF(esp + 0x68)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x1C)); /* fadd dword ptr [edi + 0x1c] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x13C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_push(MEMF(esp + 0x6C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x20)); /* fadd dword ptr [edi + 0x20] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    PUSH32(esp, 0x000A1DF2u); RECOMP_ABI_CALL_POP(0x0001FCE0u, sub_0001FCE0, 8u); /* call 0x0001FCE0 */

loc_000A1DF2: ;
    esi = esp + 0x5C;
    PUSH32(esp, 0x000A1DFBu); RECOMP_ABI_CALL_POP(0x0006D7D0u, sub_0006D7D0, 0u); /* call 0x0006D7D0 */

loc_000A1DFB: ;
    ecx = MEM32(edi);
    fp_push(MEMF(ecx + 0x10)); /* fld float */
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E000)); /* fmul dword ptr [0x20e000] */
    eax = ebx;
    ecx = esp + 0x64;
    edx = esp + 0x24;
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = sin(fp_top()); g_fp_cc &= (uint16_t)~0x0400u; /* fsin */
    MEMF(esp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = cos(fp_top()); g_fp_cc &= (uint16_t)~0x0400u; /* fcos */
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x000A1E25u); RECOMP_ABI_CALL_POP(0x00067760u, sub_00067760, 8u); /* call 0x00067760 */

loc_000A1E25: ;
    goto loc_000A1EEC;

loc_000A1E2A: ;
    fp_push(MEMF(eax + 0xC)); /* fld float */
    PUSH32(esp, 0x3F800000);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x30)); /* fmul dword ptr [edi + 0x30] */
    PUSH32(esp, 0xBF800000u);
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x000A1E43u); RECOMP_ABI_CALL_POP(0x00021B20u, sub_00021B20, 0u); /* call 0x00021B20 */

loc_000A1E43: ;
    PUSH32(esp, 0x3F800000);
    MEMF(esp + 0x5C) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0xBF800000u);
    PUSH32(esp, 0x000A1E56u); RECOMP_ABI_CALL_POP(0x00021B20u, sub_00021B20, 0u); /* call 0x00021B20 */

loc_000A1E56: ;
    MEMF(esp + 0x64) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x3F800000);
    PUSH32(esp, 0xBF800000u);
    PUSH32(esp, 0x000A1E69u); RECOMP_ABI_CALL_POP(0x00021B20u, sub_00021B20, 0u); /* call 0x00021B20 */

loc_000A1E69: ;
    MEMF(esp + 0x70) = (float)fp_top(); fp_pop(); /* fstp */
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x18;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = esp + 0x50;
    PUSH32(esp, 0x000A1E79u); RECOMP_ABI_CALL_POP(0x00023AD0u, sub_00023AD0, 0u); /* call 0x00023AD0 */

loc_000A1E79: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A1EB3; /* je: equal / zero */

loc_000A1E7D: ;
    MEM32(esp + 0xB0) = 0;
    eax = MEM32(esp + 0xB0);
    MEM32(esp + 0xC4) = 0x3F800000;
    edx = MEM32(esp + 0xC4);
    MEM32(esp + 0x50) = 0;
    MEM32(esp + 0x54) = edx;
    MEM32(esp + 0x58) = eax;
    goto loc_000A1EBC;

loc_000A1EB3: ;
    esi = esp + 0x50;
    PUSH32(esp, 0x000A1EBCu); RECOMP_ABI_CALL_POP(0x00021780u, sub_00021780, 0u); /* call 0x00021780 */

loc_000A1EBC: ;
    ecx = MEM32(esp + 0xC);
    PUSH32(esp, ecx);
    edx = esp + 0x54;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000A1ECBu); RECOMP_ABI_CALL_POP(0x0001FBF0u, sub_0001FBF0, 8u); /* call 0x0001FBF0 */

loc_000A1ECB: ;
    eax = esp + 0x50;
    PUSH32(esp, eax);
    esi = edi + 0x18;
    PUSH32(esp, esi);
    ecx = esp + 0x18;
    PUSH32(esp, 0x000A1EDDu); RECOMP_ABI_CALL_POP(0x0001FC70u, sub_0001FC70, 8u); /* call 0x0001FC70 */

loc_000A1EDD: ;
    PUSH32(esp, esi);
    ecx = esp + 0x14;
    PUSH32(esp, ecx);
    ecx = esp + 0x24;
    PUSH32(esp, 0x000A1EECu); RECOMP_ABI_CALL_POP(0x0001FCE0u, sub_0001FCE0, 8u); /* call 0x0001FCE0 */

loc_000A1EEC: ;
    eax = MEM32(edi);
    fp_push(MEMF(eax + 0x28)); /* fld float */
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x20DF98)); /* fadd dword ptr [0x20df98] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    MEMF(esp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(0x20DF98)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x28)); /* fsub dword ptr [eax + 0x28] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x000A1F15u); RECOMP_ABI_CALL_POP(0x00021B20u, sub_00021B20, 0u); /* call 0x00021B20 */

loc_000A1F15: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x4C)); /* fmul dword ptr [edi + 0x4c] */
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esi = esp + 0x1C;
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x000A1F28u); RECOMP_ABI_CALL_POP(0x0006D7D0u, sub_0006D7D0, 0u); /* call 0x0006D7D0 */

loc_000A1F28: ;
    edx = MEM32(esp + 0xC);
    eax = esi;
    ecx = esi;
    MEM32(esp + 0xCC) = edx;
    MEM32(esp + 0x2C) = eax;
    MEM32(esp + 0xC) = ecx;
    xmm0 = XMM_SCALAR(MEMF(esp + 0xCC)); /* movss */
    xmm0 = XMM_SHUFFLE(xmm0, xmm0, 0); /* shufps */
    edx = MEM32(esp + 0x2C);
    xmm1 = XMM_SCALAR(MEMF(edx)); /* movss */
    XMM_LOAD_HIGH(xmm1, edx + 4); /* movhps */
    xmm0 = XMM_MUL(xmm0, xmm1); /* mulps */
    eax = MEM32(esp + 0xC);
    MEMF(eax) = xmm0.f[0]; /* movss */
    XMM_STORE_HIGH(eax + 4, xmm0); /* movhps */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x150)); /* fsub dword ptr [esp + 0x150] */
    SET_LO8(eax, MEM8(edi + 0x6D));
    esi = MEM32(edi + 0xC);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 1 (8-bit) */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x15C)); /* fsub dword ptr [esp + 0x15c] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x160)); /* fsub dword ptr [esp + 0x160] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    if (CMP_NE(_fa, _fb)) goto loc_000A21C2; /* jne: not equal / not zero */

loc_000A1FA5: ;
    eax = MEM32(esp + 0x18);
    _fb = (uint32_t)(ebp) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + ebp;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edx = esi + 4;
    MEM32(edx) = eax;
    ecx = MEM32(esp + 0x1C);
    MEM32(edx + 4) = ecx;
    eax = MEM32(esp + 0x20);
    MEM32(edx + 8) = eax;
    edx = MEM32(esp + 0x24);
    ecx = esi + 0x10;
    MEM32(ecx) = edx;
    eax = MEM32(esp + 0x28);
    MEM32(ecx + 4) = eax;
    edx = MEM32(esp + 0x2C);
    MEM32(ecx + 8) = edx;
    MEM32(esi) = 0;
    eax = MEM32(edi);
    fp_push(MEMF(eax + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x20DF98)); /* fadd dword ptr [0x20df98] */
    MEMF(esp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(0x20DF98)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x30)); /* fsub dword ptr [eax + 0x30] */
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x000A1FFBu); RECOMP_ABI_CALL_POP(0x00021B20u, sub_00021B20, 0u); /* call 0x00021B20 */

loc_000A1FFB: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x50)); /* fmul dword ptr [edi + 0x50] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E1B4)); /* fmul dword ptr [0x20e1b4] */
    PUSH32(esp, 0x000A2009u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000A2009: ;
    MEM8(esi + 0x24) = LO8(eax);
    ecx = MEM32(edi);
    fp_push(MEMF(ecx + 0x3C)); /* fld float */
    edx = ZX8(LO8(eax));
    MEM32(esp + 0x14) = edx;
    fp_push((double)SMEM32(esp + 0x14)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    PUSH32(esp, 0x000A2025u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000A2025: ;
    fp_pop(); /* fstp st(0) */
    MEM8(esi + 0x25) = LO8(eax);
    eax = MEM32(edi);
    fp_push(MEMF(eax + 0x38)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x20DF98)); /* fadd dword ptr [0x20df98] */
    MEMF(esp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(0x20DF98)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x38)); /* fsub dword ptr [eax + 0x38] */
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x000A204Au); RECOMP_ABI_CALL_POP(0x00021B20u, sub_00021B20, 0u); /* call 0x00021B20 */

loc_000A204A: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E1B4)); /* fmul dword ptr [0x20e1b4] */
    PUSH32(esp, 0x000A2055u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000A2055: ;
    MEM8(esi + 0x29) = LO8(eax);
    eax = MEM32(edi);
    fp_push(MEMF(eax + 0x70)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x20DF98)); /* fadd dword ptr [0x20df98] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x6C)); /* fmul dword ptr [eax + 0x6c] */
    MEMF(esp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(0x20DF98)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x70)); /* fsub dword ptr [eax + 0x70] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x6C)); /* fmul dword ptr [eax + 0x6c] */
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x000A207Eu); RECOMP_ABI_CALL_POP(0x00021B20u, sub_00021B20, 0u); /* call 0x00021B20 */

loc_000A207E: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFE4)); /* fmul dword ptr [0x20dfe4] */
    PUSH32(esp, 0x000A2089u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000A2089: ;
    MEM8(esi + 0x21) = LO8(eax);
    eax = MEM32(edi);
    fp_push(MEMF(eax + 0x78)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x20DF98)); /* fadd dword ptr [0x20df98] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x74)); /* fmul dword ptr [eax + 0x74] */
    MEMF(esp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(0x20DF98)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x78)); /* fsub dword ptr [eax + 0x78] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x74)); /* fmul dword ptr [eax + 0x74] */
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x000A20B2u); RECOMP_ABI_CALL_POP(0x00021B20u, sub_00021B20, 0u); /* call 0x00021B20 */

loc_000A20B2: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFE4)); /* fmul dword ptr [0x20dfe4] */
    PUSH32(esp, 0x000A20BDu); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000A20BD: ;
    MEM8(esi + 0x22) = LO8(eax);
    eax = MEM32(edi);
    fp_push(MEMF(eax + 0x80)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x20DF98)); /* fadd dword ptr [0x20df98] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x7C)); /* fmul dword ptr [eax + 0x7c] */
    MEMF(esp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(0x20DF98)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x80)); /* fsub dword ptr [eax + 0x80] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x7C)); /* fmul dword ptr [eax + 0x7c] */
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x000A20ECu); RECOMP_ABI_CALL_POP(0x00021B20u, sub_00021B20, 0u); /* call 0x00021B20 */

loc_000A20EC: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFE4)); /* fmul dword ptr [0x20dfe4] */
    PUSH32(esp, 0x000A20F7u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000A20F7: ;
    MEM8(esi + 0x23) = LO8(eax);
    eax = MEM32(edi);
    fp_push(MEMF(eax + 0x88)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x20DF98)); /* fadd dword ptr [0x20df98] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x84)); /* fmul dword ptr [eax + 0x84] */
    MEMF(esp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(0x20DF98)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x88)); /* fsub dword ptr [eax + 0x88] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x84)); /* fmul dword ptr [eax + 0x84] */
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x000A212Cu); RECOMP_ABI_CALL_POP(0x00021B20u, sub_00021B20, 0u); /* call 0x00021B20 */

loc_000A212C: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E230)); /* fmul dword ptr [0x20e230] */
    PUSH32(esp, 0x000A2137u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000A2137: ;
    MEM8(esi + 0x26) = LO8(eax);
    eax = MEM32(edi);
    fp_push(MEMF(eax + 0x90)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x20DF98)); /* fadd dword ptr [0x20df98] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x8C)); /* fmul dword ptr [eax + 0x8c] */
    MEMF(esp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(0x20DF98)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x90)); /* fsub dword ptr [eax + 0x90] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x8C)); /* fmul dword ptr [eax + 0x8c] */
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x000A216Cu); RECOMP_ABI_CALL_POP(0x00021B20u, sub_00021B20, 0u); /* call 0x00021B20 */

loc_000A216C: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E230)); /* fmul dword ptr [0x20e230] */
    PUSH32(esp, 0x000A2177u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000A2177: ;
    MEM8(esi + 0x27) = LO8(eax);
    eax = MEM32(edi);
    fp_push(MEMF(eax + 0x98)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x20DF98)); /* fadd dword ptr [0x20df98] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x94)); /* fmul dword ptr [eax + 0x94] */
    MEMF(esp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(0x20DF98)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x98)); /* fsub dword ptr [eax + 0x98] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x94)); /* fmul dword ptr [eax + 0x94] */
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x000A21ACu); RECOMP_ABI_CALL_POP(0x00021B20u, sub_00021B20, 0u); /* call 0x00021B20 */

loc_000A21AC: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E230)); /* fmul dword ptr [0x20e230] */
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, 0x000A21BAu); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000A21BA: ;
    MEM8(esi + 0x28) = LO8(eax);
    goto loc_000A24D9;

loc_000A21C2: ;
    ecx = MEM32(esp + 0x18);
    _fb = (uint32_t)(MEM32(esp + 0x54)) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + MEM32(esp + 0x54);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = esi + 4;
    MEM32(eax) = ecx;
    edx = MEM32(esp + 0x1C);
    MEM32(eax + 4) = edx;
    ecx = MEM32(esp + 0x20);
    MEM32(eax + 8) = ecx;
    eax = MEM32(esp + 0x24);
    edx = esi + 0x10;
    MEM32(edx) = eax;
    ecx = MEM32(esp + 0x28);
    MEM32(edx + 4) = ecx;
    eax = MEM32(esp + 0x2C);
    MEM32(edx + 8) = eax;
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esi) = ebx;
    eax = MEM32(edi);
    fp_push(MEMF(eax + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x20DF98)); /* fadd dword ptr [0x20df98] */
    MEMF(esp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(0x20DF98)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x30)); /* fsub dword ptr [eax + 0x30] */
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x000A2218u); RECOMP_ABI_CALL_POP(0x00021B20u, sub_00021B20, 0u); /* call 0x00021B20 */

loc_000A2218: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x50)); /* fmul dword ptr [edi + 0x50] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E1B4)); /* fmul dword ptr [0x20e1b4] */
    PUSH32(esp, 0x000A2226u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000A2226: ;
    MEM8(esi + 0x24) = LO8(eax);
    ecx = MEM32(edi);
    fp_push(MEMF(ecx + 0x3C)); /* fld float */
    edx = ZX8(LO8(eax));
    MEM32(esp + 0x14) = edx;
    fp_push((double)SMEM32(esp + 0x14)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    PUSH32(esp, 0x000A2242u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000A2242: ;
    fp_pop(); /* fstp st(0) */
    MEM8(esi + 0x25) = LO8(eax);
    eax = MEM32(edi);
    fp_push(MEMF(eax + 0x38)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x20DF98)); /* fadd dword ptr [0x20df98] */
    MEMF(esp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(0x20DF98)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x38)); /* fsub dword ptr [eax + 0x38] */
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x000A2267u); RECOMP_ABI_CALL_POP(0x00021B20u, sub_00021B20, 0u); /* call 0x00021B20 */

loc_000A2267: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E1B4)); /* fmul dword ptr [0x20e1b4] */
    PUSH32(esp, 0x000A2272u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000A2272: ;
    MEM8(esi + 0x29) = LO8(eax);
    eax = MEM32(edi);
    fp_push(MEMF(eax + 0x70)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x20DF98)); /* fadd dword ptr [0x20df98] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x6C)); /* fmul dword ptr [eax + 0x6c] */
    MEMF(esp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(0x20DF98)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x70)); /* fsub dword ptr [eax + 0x70] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x6C)); /* fmul dword ptr [eax + 0x6c] */
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x000A229Bu); RECOMP_ABI_CALL_POP(0x00021B20u, sub_00021B20, 0u); /* call 0x00021B20 */

loc_000A229B: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFE4)); /* fmul dword ptr [0x20dfe4] */
    PUSH32(esp, 0x000A22A6u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000A22A6: ;
    MEM8(esi + 0x21) = LO8(eax);
    eax = MEM32(edi);
    fp_push(MEMF(eax + 0x78)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x20DF98)); /* fadd dword ptr [0x20df98] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x74)); /* fmul dword ptr [eax + 0x74] */
    MEMF(esp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(0x20DF98)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x78)); /* fsub dword ptr [eax + 0x78] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x74)); /* fmul dword ptr [eax + 0x74] */
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x000A22CFu); RECOMP_ABI_CALL_POP(0x00021B20u, sub_00021B20, 0u); /* call 0x00021B20 */

loc_000A22CF: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFE4)); /* fmul dword ptr [0x20dfe4] */
    PUSH32(esp, 0x000A22DAu); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000A22DA: ;
    MEM8(esi + 0x22) = LO8(eax);
    eax = MEM32(edi);
    fp_push(MEMF(eax + 0x80)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x20DF98)); /* fadd dword ptr [0x20df98] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x7C)); /* fmul dword ptr [eax + 0x7c] */
    MEMF(esp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(0x20DF98)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x80)); /* fsub dword ptr [eax + 0x80] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x7C)); /* fmul dword ptr [eax + 0x7c] */
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x000A2309u); RECOMP_ABI_CALL_POP(0x00021B20u, sub_00021B20, 0u); /* call 0x00021B20 */

loc_000A2309: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DFE4)); /* fmul dword ptr [0x20dfe4] */
    PUSH32(esp, 0x000A2314u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000A2314: ;
    MEM8(esi + 0x23) = LO8(eax);
    eax = MEM32(edi);
    fp_push(MEMF(eax + 0x88)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x20DF98)); /* fadd dword ptr [0x20df98] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x84)); /* fmul dword ptr [eax + 0x84] */
    MEMF(esp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(0x20DF98)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x88)); /* fsub dword ptr [eax + 0x88] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x84)); /* fmul dword ptr [eax + 0x84] */
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x000A2349u); RECOMP_ABI_CALL_POP(0x00021B20u, sub_00021B20, 0u); /* call 0x00021B20 */

loc_000A2349: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E230)); /* fmul dword ptr [0x20e230] */
    PUSH32(esp, 0x000A2354u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000A2354: ;
    MEM8(esi + 0x26) = LO8(eax);
    eax = MEM32(edi);
    fp_push(MEMF(eax + 0x90)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x20DF98)); /* fadd dword ptr [0x20df98] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x8C)); /* fmul dword ptr [eax + 0x8c] */
    MEMF(esp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(0x20DF98)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x90)); /* fsub dword ptr [eax + 0x90] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x8C)); /* fmul dword ptr [eax + 0x8c] */
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x000A2389u); RECOMP_ABI_CALL_POP(0x00021B20u, sub_00021B20, 0u); /* call 0x00021B20 */

loc_000A2389: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E230)); /* fmul dword ptr [0x20e230] */
    PUSH32(esp, 0x000A2394u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000A2394: ;
    MEM8(esi + 0x27) = LO8(eax);
    eax = MEM32(edi);
    fp_push(MEMF(eax + 0x98)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x20DF98)); /* fadd dword ptr [0x20df98] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x94)); /* fmul dword ptr [eax + 0x94] */
    MEMF(esp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(0x20DF98)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x98)); /* fsub dword ptr [eax + 0x98] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x94)); /* fmul dword ptr [eax + 0x94] */
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x000A23C9u); RECOMP_ABI_CALL_POP(0x00021B20u, sub_00021B20, 0u); /* call 0x00021B20 */

loc_000A23C9: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E230)); /* fmul dword ptr [0x20e230] */
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, 0x000A23D7u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000A23D7: ;
    MEM8(esi + 0x28) = LO8(eax);
    eax = MEM32(edi);
    SET_LO16(eax, MEM16(eax + 0x9E));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(2) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 2 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000A23FD; /* je: equal / zero */

loc_000A23E7: ;
    ebx = esi + 0x2C;
    eax = esp + 0x1C;
    ecx = 0x241788;

loc_000A23F3: ;
    RECOMP_BACKEDGE();
    PUSH32(esp, 0x000A23F8u); RECOMP_ABI_CALL_POP(0x00079AD0u, sub_00079AD0, 0u); /* call 0x00079AD0 */

loc_000A23F8: ;
    goto loc_000A249F;

loc_000A23FD: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(4) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 4 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000A244B; /* je: equal / zero */

loc_000A2401: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(8) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 8 (8-bit) */
    ecx = 0x241788;
    ebx = esi + 0x2C;
    eax = esp + 0x1C;
    if (TEST_Z(_fa, _fb)) goto loc_000A23F3; /* je: equal / zero */

loc_000A2411: ;
    PUSH32(esp, 0x000A2416u); RECOMP_ABI_CALL_POP(0x00079AD0u, sub_00079AD0, 0u); /* call 0x00079AD0 */

loc_000A2416: ;
    PUSH32(esp, 0);
    PUSH32(esp, 0x40C90FDB);
    PUSH32(esp, 0);
    PUSH32(esp, 0x000A2424u); RECOMP_ABI_CALL_POP(0x00021B20u, sub_00021B20, 0u); /* call 0x00021B20 */

loc_000A2424: ;
    MEMF(esp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, 0);
    eax = esp + 0x178;
    PUSH32(esp, 0x000A2439u); RECOMP_ABI_CALL_POP(0x000A2910u, sub_000A2910, 12u); /* call 0x000A2910 */

loc_000A2439: ;
    eax = esp + 0x16C;
    ecx = ebx;
    edx = ebx;
    PUSH32(esp, 0x000A2449u); RECOMP_ABI_CALL_POP(0x0007A110u, sub_0007A110, 0u); /* call 0x0007A110 */

loc_000A2449: ;
    goto loc_000A249F;

loc_000A244B: ;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(8) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 8 (8-bit) */
    if (TEST_Z(_fa, _fb)) goto loc_000A248F; /* je: equal / zero */

loc_000A244F: ;
    PUSH32(esp, 0x40C90FDB);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x000A245Au); RECOMP_ABI_CALL_POP(0x00021B20u, sub_00021B20, 0u); /* call 0x00021B20 */

loc_000A245A: ;
    MEMF(esp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, 0x40C90FDB);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x000A246Cu); RECOMP_ABI_CALL_POP(0x00021B20u, sub_00021B20, 0u); /* call 0x00021B20 */

loc_000A246C: ;
    MEMF(esp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, 0x40C90FDB);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x000A247Eu); RECOMP_ABI_CALL_POP(0x00021B20u, sub_00021B20, 0u); /* call 0x00021B20 */

loc_000A247E: ;
    MEMF(esp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = esi + 0x2C;
    PUSH32(esp, 0x000A248Du); RECOMP_ABI_CALL_POP(0x000A2910u, sub_000A2910, 12u); /* call 0x000A2910 */

loc_000A248D: ;
    goto loc_000A249F;

loc_000A248F: ;
    MEM32(esi + 0x34) = ebx;
    MEM32(esi + 0x30) = ebx;
    MEM32(esi + 0x2C) = ebx;
    MEM32(esi + 0x38) = 0x3F800000;

loc_000A249F: ;
    eax = MEM32(edi);
    fp_push(MEMF(eax + 0xB8)); /* fld float */
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x20DF98)); /* fadd dword ptr [0x20df98] */
    MEMF(esp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(0x20DF98)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0xB8)); /* fsub dword ptr [eax + 0xb8] */
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x000A24C8u); RECOMP_ABI_CALL_POP(0x00021B20u, sub_00021B20, 0u); /* call 0x00021B20 */

loc_000A24C8: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20E1B4)); /* fmul dword ptr [0x20e1b4] */
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, 0x000A24D6u); RECOMP_ABI_CALL_POP(0x00140E74u, sub_00140E74, 0u); /* call 0x00140E74 */

loc_000A24D6: ;
    MEM8(esi + 0x2B) = LO8(eax);

loc_000A24D9: ;
    eax = MEM32(esp + 0x48);
    ebx = MEM32(esp + 0x28);
    _fb = (uint32_t)(0xFFFF) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0xFFFF;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(esp + 0x48) = eax;

loc_000A24EA: ;
    _fb = (uint32_t)(0x3C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    MEM32(esp + 0x4C) = MEM32(esp + 0x4C) + 0x3C;
    _fa = (uint32_t)(MEM32(esp + 0x4C)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx = ZX16(MEM16(edi + 8));
    ebx++;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(0x2C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebp = ebp + 0x2C;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, ecx (32-bit) */
    MEM32(esp + 0x28) = ebx;
    if (CMP_L(_fas, _fbs)) goto loc_000A13ED; /* jl: less (signed <) */

loc_000A2503: ;
    POP32(esp, ebp);
    POP32(esp, ebx);
    POP32(esp, esi);
    _fb = (uint32_t)(0x170) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x170;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000A250D: ;
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM8(edi + 0xA) = MEM8(edi + 0xA) & 0xFE;
    _fa = (uint32_t)(MEM8(edi + 0xA)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    MEM16(edi + 4) = LO16(ecx);

loc_000A2516: ;
    POP32(esp, ebp);
    POP32(esp, ebx);

loc_000A2518: ;
    POP32(esp, esi);
    _fb = (uint32_t)(0x170) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x170;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000A2540
 * Original: 0x000A2540 - 0x000A270F (463 bytes, 164 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A2540(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000A2540: ;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0xC);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = eax;
    eax = MEM32(ebp + 0xC);
    esi = MEM32(eax);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ebp + 0xC) = eax;
    ebx = MEM32(edi);
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A257E; /* je: equal / zero */

loc_000A255B: ;
    ecx = MEM32(0x22D4C0);
    eax = ebx;
    PUSH32(esp, 0x000A2568u); RECOMP_ABI_CALL_POP(0x0001AA20u, sub_0001AA20, 0u); /* call 0x0001AA20 */

loc_000A2568: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A2571; /* je: equal / zero */

loc_000A256D: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A25B6; /* je: equal / zero */

loc_000A2571: ;
    eax = ebx;
    PUSH32(esp, 0x000A2578u); RECOMP_ABI_CALL_POP(0x000BE8D0u, sub_000BE8D0, 0u); /* call 0x000BE8D0 */

loc_000A2578: ;
    MEM32(edi) = 0;

loc_000A257E: ;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0xFFFFFFFFu (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000A2587; /* jne: not equal / not zero */

loc_000A2583: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    goto loc_000A25AD;

loc_000A2587: ;
    ecx = MEM32(0x22D4C0);
    eax = esi;
    eax = eax >> 23;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    eax = eax + eax * 2;
    eax = MEM32(ecx + eax * 8 + 0xC);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A25AD; /* je: equal / zero */

loc_000A259D: ;
    eax = MEM32(eax + 0x18);
    esi = esi & 0x7FFFFF;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    edx = esi + esi * 2;
    eax = MEM32(eax + edx * 4 + 8);

loc_000A25AD: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(edi) = eax;
    if (CMP_EQ(_fa, _fb)) goto loc_000A25B6; /* je: equal / zero */

loc_000A25B3: ;
    MEM16(eax) = MEM16(eax) + 1;
    _fa = (uint32_t)(MEM16(eax)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fb = (_fa == 0x8000u); /* inc result/SF/OF; CF unchanged */

loc_000A25B6: ;
    eax = MEM32(ebp);
    SET_LO16(ebx, MEM16(eax));
    _fb = (uint32_t)(2) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 2;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ebp) = eax;
    SET_LO16(ecx, MEM16(eax));
    _fb = (uint32_t)(2) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 2;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ebp) = eax;
    _fb = (uint32_t)(2) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 2;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM16(esp + 0x14) = LO16(ecx);
    SET_LO16(ecx, MEM16(eax + -2));
    MEM32(ebp) = eax;
    edx = MEM32(eax);
    MEM32(edi + 0x10) = edx;
    esi = MEM32(ebp);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 4;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ebp) = esi;
    eax = esi;
    esi = MEM32(eax);
    edx = edi + 0x18;
    MEM32(edx) = esi;
    esi = MEM32(eax + 4);
    MEM32(edx + 4) = esi;
    eax = MEM32(eax + 8);
    MEM32(edx + 8) = eax;
    edx = MEM32(ebp);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 0xC;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ebp) = edx;
    eax = edx;
    esi = MEM32(eax);
    edx = edi + 0x24;
    MEM32(edx) = esi;
    esi = MEM32(eax + 4);
    MEM32(edx + 4) = esi;
    eax = MEM32(eax + 8);
    MEM32(edx + 8) = eax;
    eax = MEM32(ebp);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0xC;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ebp) = eax;
    esi = MEM32(eax);
    edx = edi + 0x30;
    MEM32(edx) = esi;
    esi = MEM32(eax + 4);
    MEM32(edx + 4) = esi;
    eax = MEM32(eax + 8);
    MEM32(edx + 8) = eax;
    esi = MEM32(ebp);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0xC;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ebp) = esi;
    eax = esi;
    edx = MEM32(eax);
    MEM32(edi + 0x4C) = edx;
    edx = MEM32(ebp);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 4;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ebp) = edx;
    eax = edx;
    eax = MEM32(eax);
    MEM32(edi + 0x50) = eax;
    eax = MEM32(ebp);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ebp) = eax;
    edx = MEM32(eax);
    MEM32(edi + 0x54) = edx;
    esi = MEM32(ebp);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 4;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ebp) = esi;
    eax = esi;
    eax = MEM32(eax);
    MEM32(edi + 0x58) = eax;
    edx = MEM32(ebp);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 4;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ebp) = edx;
    eax = edx;
    edx = MEM32(eax);
    MEM32(edi + 0x5C) = edx;
    eax = MEM32(ebp);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ebp) = eax;
    SET_LO8(edx, MEM8(eax));
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(ebp) = eax;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), 0 (8-bit) */
    SET_LO8(edx, MEM8(edi + 0xA));
    SET_LO8(eax, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    SET_LO8(eax, LO8(eax) ^ LO8(edx));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    eax = eax & 1;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    MEM16(edi + 0xA) = MEM16(edi + 0xA) ^ LO16(eax);
    _fa = (uint32_t)(MEM16(edi + 0xA)) & 0xFFFFu; _fas = (int32_t)(int16_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO16(ecx)) & 0xFFFFu; _fb = (uint32_t)(MEM16(edi + 8)) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ecx), MEM16(edi + 8) (16-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_000A26D4; /* jbe: below or equal (unsigned <=) */

loc_000A26AD: ;
    esi = MEM32(edi + 0xC);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A26CF; /* je: equal / zero */

loc_000A26B4: ;
    SET_LO8(eax, MEM8(edi + 0x6D));
    PUSH32(esp, 0x000A26BCu); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_000A26BC: ;
    MEM8(edi + 0xA) = MEM8(edi + 0xA) & 0xFE;
    _fa = (uint32_t)(MEM8(edi + 0xA)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(edi + 0xC) = eax;
    MEM16(edi + 4) = LO16(eax);
    MEM32(0x24146C) = MEM32(0x24146C) - 1;
    _fa = (uint32_t)(MEM32(0x24146C)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */

loc_000A26CF: ;
    PUSH32(esp, 0x000A26D4u); RECOMP_ABI_CALL_POP(0x000A1270u, sub_000A1270, 0u); /* call 0x000A1270 */

loc_000A26D4: ;
    SET_LO16(ecx, MEM16(esp + 0x14));
    esi = 0; /* xor self */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO16(ebx)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp LO16(ebx), 0 (16-bit) */
    MEM16(edi + 4) = LO16(ebx);
    MEM16(edi + 6) = LO16(ecx);
    if (CMP_BE(_fa, _fb)) goto loc_000A2708; /* jbe: below or equal (unsigned <=) */

loc_000A26E8: ;
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    /* nop */

loc_000A26F0: ;
    RECOMP_BACKEDGE();
    ecx = MEM32(edi + 0xC);
    _fb = (uint32_t)(ebx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + ebx;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = ebp;
    PUSH32(esp, 0x000A26FCu); RECOMP_ABI_CALL_POP(0x000CC500u, sub_000CC500, 0u); /* call 0x000CC500 */

loc_000A26FC: ;
    edx = ZX16(MEM16(edi + 4));
    esi++;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(0x2C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ebx = ebx + 0x2C;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, edx (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000A26F0; /* jl: less (signed <) */

loc_000A2708: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000A2710
 * Original: 0x000A2710 - 0x000A2783 (115 bytes, 43 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A2710(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000A2710: ;
    PUSH32(esp, ebx);
    ebx = MEM32(0x241208);
    PUSH32(esp, ebp);
    ebp = MEM32(0x24120C);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = 0x231DE8;

loc_000A2725: ;
    RECOMP_BACKEDGE();
    esi = MEM32(edi);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A2744; /* je: equal / zero */

loc_000A272B: ;
    eax = esi;
    PUSH32(esp, 0x000A2732u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_000A2732: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A2744; /* je: equal / zero */

loc_000A2737: ;
    ecx = MEM32(ebp + eax * 4);
    _fb = (uint32_t)(MEM32(ebx + eax * 4)) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ecx = ecx - MEM32(ebx + eax * 4);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + esi;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_000A2744; /* je: equal / zero */

loc_000A2742: ;
    MEM32(edi) = ecx;

loc_000A2744: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 4;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0x235DE8) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0x235DE8 (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000A2725; /* jl: less (signed <) */

loc_000A274F: ;
    edi = 0x22DDE8;

loc_000A2754: ;
    RECOMP_BACKEDGE();
    esi = MEM32(edi);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A2773; /* je: equal / zero */

loc_000A275A: ;
    eax = esi;
    PUSH32(esp, 0x000A2761u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_000A2761: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A2773; /* je: equal / zero */

loc_000A2766: ;
    ecx = MEM32(ebp + eax * 4);
    _fb = (uint32_t)(MEM32(ebx + eax * 4)) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ecx = ecx - MEM32(ebx + eax * 4);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + esi;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_000A2773; /* je: equal / zero */

loc_000A2771: ;
    MEM32(edi) = ecx;

loc_000A2773: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edi = edi + 4;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0x231DE8) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0x231DE8 (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000A2754; /* jl: less (signed <) */

loc_000A277E: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_000A2790
 * Original: 0x000A2790 - 0x000A27AE (30 bytes, 13 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A2790(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000A2790: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A27AD; /* je: equal / zero */

loc_000A2796: ;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000A279Du); RECOMP_ABI_CALL_POP(0x00058980u, sub_00058980, 0u); /* call 0x00058980 */

loc_000A279D: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A27A6; /* je: equal / zero */

loc_000A27A4: ;
    MEM32(esi) = eax;

loc_000A27A6: ;
    eax = MEM32(esi);
    g_seh_ebp = ebp; sub_000BE930(); return; /* tail jmp 0x000BE930 */

loc_000A27AD: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000A27B0
 * Original: 0x000A27B0 - 0x000A27C7 (23 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A27B0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000A27B0: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A27C6; /* je: equal / zero */

loc_000A27B6: ;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000A27BDu); RECOMP_ABI_CALL_POP(0x00058980u, sub_00058980, 0u); /* call 0x00058980 */

loc_000A27BD: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A27C6; /* je: equal / zero */

loc_000A27C4: ;
    MEM32(esi) = eax;

loc_000A27C6: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000A27D0
 * Original: 0x000A27D0 - 0x000A27D7 (7 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A27D0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000A27D0: ;
    edx = ecx;
    g_seh_ebp = ebp; sub_0007A110(); return; /* tail jmp 0x0007A110 */

}

/**
 * sub_000A27E0
 * Original: 0x000A27E0 - 0x000A2904 (292 bytes, 87 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A27E0(void)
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

loc_000A27E0: ;
    _fb = (uint32_t)(0x54) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x54;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    edx = MEM32(eax);
    fp_push(MEMF(ecx + 0xC)); /* fld float */
    MEM32(esp + 0x18) = edx;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    edx = MEM32(eax + 4);
    MEM32(esp + 0x1C) = edx;
    edx = MEM32(eax + 8);
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x20) = edx;
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    edx = MEM32(ecx);
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEM32(esp + 0xC) = edx;
    edx = MEM32(ecx + 4);
    MEM32(esp + 0x10) = edx;
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(ecx + 8);
    fp_push(MEMF(esp + 0x20)); /* fld float */
    MEM32(esp + 0x14) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(eax + 0xC)); /* fld float */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    MEMF(esp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    MEMF(esp + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x1C)); /* fmul dword ptr [esp + 0x1c] */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xC)); /* fmul dword ptr [esp + 0xc] */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x18)); /* fmul dword ptr [esp + 0x18] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x18)); /* fmul dword ptr [esp + 0x18] */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xC)); /* fmul dword ptr [esp + 0xc] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    g_fp_stack[(g_fp_top + 2) & 7] = fp_top(); fp_pop(); /* fstp st(2) */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x34)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x40)); /* fadd dword ptr [esp + 0x40] */
    MEMF(esp + 0x4C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x38)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x44)); /* fadd dword ptr [esp + 0x44] */
    MEMF(esp + 0x50) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x24)); /* fadd dword ptr [esp + 0x24] */
    fp_push(MEMF(esp + 0x4C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x28)); /* fadd dword ptr [esp + 0x28] */
    fp_push(MEMF(esp + 0x50)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x2C)); /* fadd dword ptr [esp + 0x2c] */
    fp_push(MEMF(eax + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0xC)); /* fmul dword ptr [ecx + 0xc] */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x1C)); /* fmul dword ptr [esp + 0x1c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x18)); /* fmul dword ptr [esp + 0x18] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(esp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 4);
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp);
    MEMF(eax) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(eax + 4) = ecx;
    ecx = MEM32(esp + 8);
    MEM32(eax + 8) = edx;
    MEM32(eax + 0xC) = ecx;
    _fb = (uint32_t)(0x54) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x54;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000A2910
 * Original: 0x000A2910 - 0x000A2A17 (263 bytes, 76 insns)
 * CC: cdecl, 3 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A2910(void)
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

loc_000A2910: ;
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    ecx = MEM32(esp + 0x10);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    ecx = ecx ^ 0x80000000u;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esp + 0x10) = ecx;
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    edx = MEM32(esp + 0x14);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x20DF84)); /* fmul dword ptr [0x20df84] */
    edx = edx ^ 0x80000000u;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esp + 0x14) = edx;
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    ecx = MEM32(esp + 0x18);
    fp_top() = sin(fp_top()); g_fp_cc &= (uint16_t)~0x0400u; /* fsin */
    ecx = ecx ^ 0x80000000u;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esp + 0x18) = ecx;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = cos(fp_top()); g_fp_cc &= (uint16_t)~0x0400u; /* fcos */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = sin(fp_top()); g_fp_cc &= (uint16_t)~0x0400u; /* fsin */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = cos(fp_top()); g_fp_cc &= (uint16_t)~0x0400u; /* fcos */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = sin(fp_top()); g_fp_cc &= (uint16_t)~0x0400u; /* fsin */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = cos(fp_top()); g_fp_cc &= (uint16_t)~0x0400u; /* fcos */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 4) & 7]); /* fmul st(4) */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    MEMF(esp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    g_fp_stack[(g_fp_top + 2) & 7] = fp_top(); fp_pop(); /* fstp st(2) */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x14)); /* fmul dword ptr [esp + 0x14] */
    fp_push(MEMF(esp)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    fp_push(MEMF(esp)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x14)); /* fmul dword ptr [esp + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_push(MEMF(esp + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x14)); /* fmul dword ptr [esp + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 4)); /* fld float */
    edx = MEM32(esp + 0x18);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    MEM32(eax + 4) = edx;
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x14)); /* fmul dword ptr [esp + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(eax) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp);
    edx = MEM32(esp + 8);
    MEM32(eax + 8) = ecx;
    MEM32(eax + 0xC) = edx;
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
 * sub_000A2A20
 * Original: 0x000A2A20 - 0x000A2A34 (20 bytes, 8 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A2A20(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000A2A20: ;
    edx = MEM32(eax);
    _fb = (uint32_t)(0x20) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x20;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;
    eax = MEM32(eax + 8);
    MEM32(ecx + 8) = eax;
    esp += 4; return; /* ret */

}

/**
 * sub_000A2A40
 * Original: 0x000A2A40 - 0x000A2A54 (20 bytes, 8 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A2A40(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000A2A40: ;
    edx = MEM32(eax);
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x10;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;
    eax = MEM32(eax + 8);
    MEM32(ecx + 8) = eax;
    esp += 4; return; /* ret */

}

/**
 * sub_000A2A60
 * Original: 0x000A2A60 - 0x000A2AB2 (82 bytes, 26 insns)
 * Category: game_vtable
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A2A60(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000A2A60: ;
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    MEM32(esi) = 0x208E28;
    PUSH32(esp, 0x000A2A71u); RECOMP_ABI_CALL_POP(0x0012E891u, sub_0012E891, 12u); /* call 0x0012E891 */

loc_000A2A71: ;
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, 1);
    PUSH32(esp, 0);
    MEM32(esi + 0x18) = eax;
    PUSH32(esp, 0x000A2A81u); RECOMP_ABI_CALL_POP(0x0012E699u, sub_0012E699, 16u); /* call 0x0012E699 */

loc_000A2A81: ;
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    MEM32(esi + 0x1C) = eax;
    PUSH32(esp, 0);
    MEM32(esi) = 0x208E78;
    PUSH32(esp, 0x000A2A95u); RECOMP_ABI_CALL_POP(0x0012E891u, sub_0012E891, 12u); /* call 0x0012E891 */

loc_000A2A95: ;
    MEM32(esi + 0x30) = eax;
    PUSH32(esp, 0x30);
    MEM8(esi + 0x28) = 0;
    PUSH32(esp, 0x000A2AA3u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_000A2AA3: ;
    MEM32(eax) = 0;
    MEM32(esi + 0x24) = eax;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax = esi;
    esp += 4; return; /* ret */

}

/**
 * sub_000A2AC0
 * Original: 0x000A2AC0 - 0x000A2B25 (101 bytes, 32 insns)
 * Category: game_video
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A2AC0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000A2AC0: ;
    PUSH32(esp, esi);
    esi = MEM32(edi + 0x24);
    MEM32(edi) = 0x208E78;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A2ADC; /* je: equal / zero */

loc_000A2AD0: ;
    PUSH32(esp, eax);
    PUSH32(esp, 0x000A2AD6u); RECOMP_ABI_CALL_POP(0x0018AB51u, sub_0018AB51, 4u); /* call 0x0018AB51 */

loc_000A2AD6: ;
    MEM32(esi) = 0;

loc_000A2ADC: ;
    PUSH32(esp, 0x000A2AE1u); RECOMP_ABI_CALL_POP(0x00058010u, sub_00058010, 0u); /* call 0x00058010 */

loc_000A2AE1: ;
    eax = MEM32(edi + 0x30);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000A2AEAu); RECOMP_ABI_CALL_POP(0x0012E945u, sub_0012E945, 4u); /* call 0x0012E945 */

loc_000A2AEA: ;
    ecx = MEM32(edi + 0x30);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000A2AF3u); RECOMP_ABI_CALL_POP(0x0012C0BEu, sub_0012C0BE, 4u); /* call 0x0012C0BE */

loc_000A2AF3: ;
    MEM32(edi) = 0x208E28;
    edx = MEM32(edi + 0x1C);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000A2B02u); RECOMP_ABI_CALL_POP(0x0012E776u, sub_0012E776, 4u); /* call 0x0012E776 */

loc_000A2B02: ;
    eax = MEM32(edi + 0x1C);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000A2B0Bu); RECOMP_ABI_CALL_POP(0x0012C0BEu, sub_0012C0BE, 4u); /* call 0x0012C0BE */

loc_000A2B0B: ;
    ecx = MEM32(edi + 0x18);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000A2B14u); RECOMP_ABI_CALL_POP(0x0012E945u, sub_0012E945, 4u); /* call 0x0012E945 */

loc_000A2B14: ;
    edx = MEM32(edi + 0x18);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000A2B1Du); RECOMP_ABI_CALL_POP(0x0012C0BEu, sub_0012C0BE, 4u); /* call 0x0012C0BE */

loc_000A2B1D: ;
    MEM32(edi) = 0x208DD8;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000A2B30
 * Original: 0x000A2B30 - 0x000A2B3B (11 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A2B30(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000A2B30: ;
    PUSH32(esp, 0x34);
    PUSH32(esp, 0x000A2B37u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_000A2B37: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000A2B40
 * Original: 0x000A2B40 - 0x000A2B45 (5 bytes, 1 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A2B40(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000A2B40: ;
    g_seh_ebp = ebp; sub_00058010(); return; /* tail jmp 0x00058010 */

}

/**
 * sub_000A2B50
 * Original: 0x000A2B50 - 0x000A2BA2 (82 bytes, 31 insns)
 * Category: game_vtable
 * CC: thiscall, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A2B50(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000A2B50: ;
    PUSH32(esp, edi);
    edi = ecx;
    eax = MEM32(edi + -4);
    eax = eax >> 30;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test LO8(eax), 1 (8-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_000A2BA0; /* jne: not equal / not zero */

loc_000A2B5D: ;
    ecx = MEM32(edi + -4);
    ecx = ecx | 0x40000000;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    PUSH32(esp, esi);
    MEM32(edi + -4) = ecx;
    esi = MEM32(edi + 0x24);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A2B9F; /* je: equal / zero */

loc_000A2B71: ;
    eax = esi;
    PUSH32(esp, 0x000A2B78u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_000A2B78: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A2B9F; /* je: equal / zero */

loc_000A2B7D: ;
    ecx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000A2B9F; /* jne: not equal / not zero */

loc_000A2B8D: ;
    edx = MEM32(0x24120C);
    eax = MEM32(edx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_000A2B9F; /* je: equal / zero */

loc_000A2B9C: ;
    MEM32(edi + 0x24) = eax;

loc_000A2B9F: ;
    POP32(esp, esi);

loc_000A2BA0: ;
    POP32(esp, edi);
    esp += 4; return; /* ret */

}

/**
 * sub_000A2BB0
 * Original: 0x000A2BB0 - 0x000A2BC8 (24 bytes, 9 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A2BB0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000A2BB0: ;
    eax = MEM32(eax + 0x24);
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
 * sub_000A2BD0
 * Original: 0x000A2BD0 - 0x000A2BDB (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A2BD0(void)
{

loc_000A2BD0: ;
    PUSH32(esp, esi);
    esi = MEM32(edx + 0x24);
    PUSH32(esp, 0x000A2BD9u); RECOMP_ABI_CALL_POP(0x000CC6E0u, sub_000CC6E0, 0u); /* call 0x000CC6E0 */

loc_000A2BD9: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000A2BE0
 * Original: 0x000A2BE0 - 0x000A2C40 (96 bytes, 41 insns)
 * Category: game_video
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A2BE0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */

loc_000A2BE0: ;
    PUSH32(esp, esi);
    esi = MEM32(edi + 0x24);
    SET_LO8(eax, MEM8(esi + 0x2E));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (CMP_EQ(_fa, _fb)) goto loc_000A2C20; /* je: equal / zero */

loc_000A2BEB: ;
    SET_LO8(eax, MEM8(esi + 0x2C));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (CMP_EQ(_fa, _fb)) goto loc_000A2BFF; /* je: equal / zero */

loc_000A2BF2: ;
    PUSH32(esp, 0x000A2BF7u); RECOMP_ABI_CALL_POP(0x000CC800u, sub_000CC800, 0u); /* call 0x000CC800 */

loc_000A2BF7: ;
    _cf = (int)((LO8(eax)) != 0);
    SET_LO8(eax, (uint32_t)(-(int32_t)LO8(eax)));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* neg result */
    eax = _cf ? 0xFFFFFFFF : 0; /* sbb self (CF extend) */
    _fb = 0; /* sbb self: OF clear */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sbb result */
    _cf = (int)((eax) != 0);
    eax = (uint32_t)(-(int32_t)eax);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* neg result */
    goto loc_000A2C1D;

loc_000A2BFF: ;
    SET_LO8(ecx, MEM8(esi + 0x2D));
    _cf = 0; /* xor clears CF */
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ecx), 0 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (CMP_EQ(_fa, _fb)) goto loc_000A2C0D; /* je: equal / zero */

loc_000A2C08: ;
    eax = 2;

loc_000A2C0D: ;
    ecx = MEM32(esi + 0x28);
    PUSH32(esp, esi);
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000A2C18u); RECOMP_ABI_CALL_POP(0x0018A60Du, sub_0018A60D, 12u); /* call 0x0018A60D */

loc_000A2C18: ;
    _cf = (int)((eax) != 0);
    eax = (uint32_t)(-(int32_t)eax);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* neg result */
    eax = _cf ? 0xFFFFFFFF : 0; /* sbb self (CF extend) */
    _fb = 0; /* sbb self: OF clear */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sbb result */
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */

loc_000A2C1D: ;
    MEM8(esi + 0x2E) = LO8(eax);

loc_000A2C20: ;
    SET_LO8(eax, MEM8(esi + 0x2E));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    POP32(esp, esi);
    if (CMP_EQ(_fa, _fb)) goto loc_000A2C3D; /* je: equal / zero */

loc_000A2C28: ;
    edx = MEM32(edi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, 0x1000);
    PUSH32(esp, 0x400);
    ecx = edi;
    { uint32_t _icall_target = MEM32(edx); PUSH32(esp, 0x000A2C3Au); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000A2C38u); } /* indirect call */
    }

loc_000A2C3A: ;
    SET_LO8(eax, 1);
    esp += 4; return; /* ret */

loc_000A2C3D: ;
    _cf = 0; /* xor clears CF */
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    esp += 4; return; /* ret */

}

/**
 * sub_000A2C70
 * Original: 0x000A2C70 - 0x000A2C8A (26 bytes, 10 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A2C70(void)
{

loc_000A2C70: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    eax = MEM32(esi);
    ecx = esp;
    PUSH32(esp, ecx);
    ecx = esi;
    MEM32(esp + 4) = 0;
    { uint32_t _icall_target = MEM32(eax + 0xC); PUSH32(esp, 0x000A2C84u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000A2C81u); } /* indirect call */
    }

loc_000A2C84: ;
    MEM8(esi + 0x28) = 1;
    POP32(esp, ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_000A2C90
 * Original: 0x000A2C90 - 0x000A2C94 (4 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A2C90(void)
{

loc_000A2C90: ;
    SET_LO8(eax, MEM8(eax + 0x28));
    esp += 4; return; /* ret */

}

/**
 * sub_000A2CA0
 * Original: 0x000A2CA0 - 0x000A2CC3 (35 bytes, 17 insns)
 * Category: game_video
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A2CA0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000A2CA0: ;
    eax = MEM32(eax + 0x24);
    eax = MEM32(eax);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A2CC2; /* je: equal / zero */

loc_000A2CA9: ;
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(edx), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A2CBB; /* je: equal / zero */

loc_000A2CAD: ;
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000A2CBAu); RECOMP_ABI_CALL_POP(0x0018ACE9u, sub_0018ACE9, 20u); /* call 0x0018ACE9 */

loc_000A2CBA: ;
    esp += 4; return; /* ret */

loc_000A2CBB: ;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000A2CC2u); RECOMP_ABI_CALL_POP(0x0018AE68u, sub_0018AE68, 8u); /* call 0x0018AE68 */

loc_000A2CC2: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000A2CD0
 * Original: 0x000A2CD0 - 0x000A2CEA (26 bytes, 10 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A2CD0(void)
{

loc_000A2CD0: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    eax = MEM32(esi);
    ecx = esp;
    PUSH32(esp, ecx);
    ecx = esi;
    MEM32(esp + 4) = 1;
    { uint32_t _icall_target = MEM32(eax + 0xC); PUSH32(esp, 0x000A2CE4u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000A2CE1u); } /* indirect call */
    }

loc_000A2CE4: ;
    MEM8(esi + 0x28) = 0;
    POP32(esp, ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_000A2CF0
 * Original: 0x000A2CF0 - 0x000A2E63 (371 bytes, 138 insns)
 * Category: game_video
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A2CF0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000A2CF0: ;
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x18;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = ecx;
    ecx = MEM32(esi + 0x24);
    edx = MEM32(ecx);
    PUSH32(esp, edi);
    eax = esp + 0x18;
    PUSH32(esp, eax);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000A2D09u); RECOMP_ABI_CALL_POP(0x0018AC35u, sub_0018AC35, 8u); /* call 0x0018AC35 */

loc_000A2D09: ;
    ebp = 0; /* xor self */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esi + 0x2C) = ebp;
    SET_LO8(ebx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */

loc_000A2D10: ;
    RECOMP_BACKEDGE();
    eax = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 8);
    ecx = esi;
    { uint32_t _icall_target = MEM32(eax + 0x2C); PUSH32(esp, 0x000A2D19u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000A2D16u); } /* indirect call */
    }

loc_000A2D19: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000A2DB0; /* jne: not equal / not zero */

loc_000A2D21: ;
    edx = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 8); PUSH32(esp, 0x000A2D28u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000A2D25u); } /* indirect call */
    }

loc_000A2D28: ;
    _fb = (uint32_t)(ebp) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ebp;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    if ((_fa == 0)) goto loc_000A2D94; /* je: equal / zero */

loc_000A2D2C: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    if ((_fa == 0)) goto loc_000A2D7C; /* je: equal / zero */

loc_000A2D2F: ;
    _fb = (uint32_t)(3) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - 3;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    if ((_fa != 0)) goto loc_000A2DB0; /* jne: not equal / not zero */

loc_000A2D34: ;
    edi = MEM32(esi + 0x24);
    eax = MEM32(edi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebp (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A2D60; /* je: equal / zero */

loc_000A2D3D: ;
    PUSH32(esp, eax);
    PUSH32(esp, 0x000A2D43u); RECOMP_ABI_CALL_POP(0x0018AB51u, sub_0018AB51, 4u); /* call 0x0018AB51 */

loc_000A2D43: ;
    ecx = MEM32(edi + 0x1C);
    PUSH32(esp, ecx);
    MEM32(edi) = ebp;
    PUSH32(esp, 0x000A2D4Eu); RECOMP_ABI_CALL(0x0012C852u, sub_0012C852); /* call 0x0012C852 */

loc_000A2D4E: ;
    edx = MEM32(edi + 0xC);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000A2D57u); RECOMP_ABI_CALL(0x0012C852u, sub_0012C852); /* call 0x0012C852 */

loc_000A2D57: ;
    eax = MEM32(edi + 0x18);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000A2D60u); RECOMP_ABI_CALL(0x0012C852u, sub_0012C852); /* call 0x0012C852 */

loc_000A2D60: ;
    MEM8(edi + 0x2E) = 0;
    edx = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x14); PUSH32(esp, 0x000A2D6Bu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000A2D68u); } /* indirect call */
    }

loc_000A2D6B: ;
    eax = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x3C); PUSH32(esp, 0x000A2D72u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000A2D6Fu); } /* indirect call */
    }

loc_000A2D72: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    POP32(esp, ebx);
    _fb = (uint32_t)(0x18) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x18;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

loc_000A2D7C: ;
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A2DB0; /* je: equal / zero */

loc_000A2D80: ;
    eax = MEM32(esi + 0x2C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebp (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A2D90; /* je: equal / zero */

loc_000A2D87: ;
    PUSH32(esp, eax);
    PUSH32(esp, 0x000A2D8Du); RECOMP_ABI_CALL_POP(0x001B6D70u, sub_001B6D70, 4u); /* call 0x001B6D70 */

loc_000A2D8D: ;
    MEM32(esi + 0x2C) = ebp;

loc_000A2D90: ;
    SET_LO8(ebx, 0); /* xor self */
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    goto loc_000A2DB0;

loc_000A2D94: ;
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), 0 (8-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000A2DB0; /* jne: not equal / not zero */

loc_000A2D98: ;
    eax = MEM32(esp + 0x1C);
    ecx = MEM32(esp + 0x18);
    PUSH32(esp, 0x1E);
    PUSH32(esp, 1);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000A2DABu); RECOMP_ABI_CALL_POP(0x001C1CC0u, sub_001C1CC0, 16u); /* call 0x001C1CC0 */

loc_000A2DAB: ;
    MEM32(esi + 0x2C) = eax;
    SET_LO8(ebx, 1);

loc_000A2DB0: ;
    eax = MEM32(0x22D4C0);
    ecx = MEM32(eax + 0x2988);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, ebp (32-bit) */
    edi = eax + 0x2988;
    if (CMP_NE(_fa, _fb)) goto loc_000A2DD8; /* jne: not equal / not zero */

loc_000A2DC5: ;
    edx = MEM32(eax + 0x2838);
    eax = MEM32(eax + 0x2814);
    ecx = eax + edx * 2;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A2DE5; /* je: equal / zero */

loc_000A2DD8: ;
    PUSH32(esp, 1);
    PUSH32(esp, 1);
    PUSH32(esp, 0xFFFFFFFEu);
    PUSH32(esp, 0x000A2DE3u); RECOMP_ABI_CALL_POP(0x0012E965u, sub_0012E965, 12u); /* call 0x0012E965 */

loc_000A2DE3: ;
    MEM32(edi) = ebp;

loc_000A2DE5: ;
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), 0 (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A2D10; /* je: equal / zero */

loc_000A2DED: ;
    edx = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    ecx = esi;
    { uint32_t _icall_target = MEM32(edx + 0x1C); PUSH32(esp, 0x000A2DF6u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000A2DF3u); } /* indirect call */
    }

loc_000A2DF6: ;
    eax = MEM32(esi + 0x30);
    PUSH32(esp, 0xFFFFFFFFu);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000A2E01u); RECOMP_ABI_CALL_POP(0x0012EBE2u, sub_0012EBE2, 8u); /* call 0x0012EBE2 */

loc_000A2E01: ;
    edx = MEM32(esi + 0x2C);
    eax = MEM32(esi + 0x24);
    PUSH32(esp, ebp);
    ecx = esp + 0x14;
    PUSH32(esp, ecx);
    ecx = MEM32(eax);
    PUSH32(esp, edx);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000A2E16u); RECOMP_ABI_CALL_POP(0x0018B2E2u, sub_0018B2E2, 16u); /* call 0x0018B2E2 */

loc_000A2E16: ;
    edx = MEM32(esi + 0x30);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000A2E1Fu); RECOMP_ABI_CALL_POP(0x0012E945u, sub_0012E945, 4u); /* call 0x0012E945 */

loc_000A2E1F: ;
    eax = MEM32(esp + 0x10);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(1) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 1 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A2D10; /* je: equal / zero */

loc_000A2E2C: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(2) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 2 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000A2E4E; /* jne: not equal / not zero */

loc_000A2E31: ;
    eax = MEM32(esi);
    ecx = esp + 0x14;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    ecx = esi;
    MEM32(esp + 0x18) = 1;
    { uint32_t _icall_target = MEM32(eax + 0xC); PUSH32(esp, 0x000A2E45u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000A2E42u); } /* indirect call */
    }

loc_000A2E45: ;
    MEM8(esi + 0x28) = 0;
    goto loc_000A2D10;

loc_000A2E4E: ;
    edx = MEM32(esi);
    eax = esp + 0x14;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = esi;
    MEM32(esp + 0x18) = ebp;
    { uint32_t _icall_target = MEM32(edx + 0xC); PUSH32(esp, 0x000A2E5Eu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000A2E5Bu); } /* indirect call */
    }

loc_000A2E5E: ;
    goto loc_000A2D10;

}

/**
 * sub_000A2E70
 * Original: 0x000A2E70 - 0x000A34E1 (1649 bytes, 383 insns)
 * Category: game_render
 * CC: cdecl, 2 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A2E70(void)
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

loc_000A2E70: ;
    _fb = (uint32_t)(0xA0) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0xA0;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0xA8);
    PUSH32(esp, edi);
    edi = MEM32(ebp + 0x2C);
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A34D4; /* je: equal / zero */

loc_000A2E8A: ;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = esp + 0x94;
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    PUSH32(esp, 0x000A2E9Au); RECOMP_ABI_CALL_POP(0x001BA750u, sub_001BA750, 0u); /* call 0x001BA750 */

loc_000A2E9A: ;
    edi = MEM32(esp + 0xB8);
    esi = esp + 0x78;
    PUSH32(esp, 0x000A2EAAu); RECOMP_ABI_CALL_POP(0x001BA750u, sub_001BA750, 0u); /* call 0x001BA750 */

loc_000A2EAA: ;
    fp_push((double)SMEM32(esp + 0x90)); /* fild */
    eax = MEM32(ebp + 0x2C);
    ecx = MEM32(eax + 0xC);
    MEM32(0x235DF4) = ecx;
    edx = MEM32(ebp + 0x2C);
    eax = MEM32(edx + 8);
    MEM32(0x235DF0) = eax;
    ecx = MEM32(ebp + 0x2C);
    edx = MEM32(ecx + 0x10);
    MEM32(0x235DF8) = edx;
    eax = MEM32(ebp + 0x2C);
    ecx = MEM32(eax + 4);
    edx = MEM32(esp + 0x90);
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0 (32-bit) */
    MEM32(0x235DEC) = ecx;
    MEM32(0x235DE8) = 0xC0001;
    MEM32(esp + 0x18) = ebx;
    if (CMP_GE(_fas, _fbs)) goto loc_000A2EFF; /* jge: greater or equal (signed >=) */

loc_000A2EF9: ;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x20DFB4)); /* fadd dword ptr [0x20dfb4] */

loc_000A2EFF: ;
    eax = MEM32(esp + 0xAC);
    MEMF(esp + 0x1C) = (float)fp_top(); /* fst */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    fp_push((double)SMEM32(esp + 0xAC)); /* fild */
    MEM32(esp + 0x20) = 0x3F800000;
    MEM32(esp + 0x24) = 0x3F800000;
    MEM32(esp + 0x28) = 0;
    if (CMP_GE(_fas, _fbs)) goto loc_000A2F33; /* jge: greater or equal (signed >=) */

loc_000A2F2D: ;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x20DFB4)); /* fadd dword ptr [0x20dfb4] */

loc_000A2F33: ;
    ecx = MEM32(esp + 0x8C);
    MEMF(esp + 0x2C) = (float)fp_top(); /* fst */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    fp_push((double)SMEM32(esp + 0x8C)); /* fild */
    if (CMP_GE(_fas, _fbs)) goto loc_000A2F4F; /* jge: greater or equal (signed >=) */

loc_000A2F49: ;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x20DFB4)); /* fadd dword ptr [0x20dfb4] */

loc_000A2F4F: ;
    edx = MEM32(esp + 0xA8);
    MEMF(esp + 0x14) = (float)fp_top(); /* fst */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0 (32-bit) */
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    MEM32(esp + 0x38) = 0x3F800000;
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x3C) = 0x3F800000;
    fp_push((double)SMEM32(esp + 0xA8)); /* fild */
    if (CMP_GE(_fas, _fbs)) goto loc_000A2F85; /* jge: greater or equal (signed >=) */

loc_000A2F7F: ;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x20DFB4)); /* fadd dword ptr [0x20dfb4] */

loc_000A2F85: ;
    eax = MEM32(esp + 0x14);
    MEMF(esp + 0x10) = (float)fp_top(); /* fst */
    ecx = MEM32(esp + 0x10);
    MEMF(esp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x58) = ecx;
    ecx = MEM32(0x1D8618);
    MEMF(esp + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    ebp = MEM32(ecx + 0x1A04);
    esi = 0; /* xor self */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    fp_pop(); /* fstp st(0) */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, esi (32-bit) */
    MEM32(esp + 0x48) = eax;
    MEM32(esp + 0x4C) = 0;
    MEM32(esp + 0x50) = 0x3F800000;
    MEM32(esp + 0x54) = 0x3F800000;
    MEM32(esp + 0x5C) = 0;
    MEM32(esp + 0x60) = 0;
    MEM32(esp + 0x64) = 0;
    MEM32(esp + 0x68) = 0x3F800000;
    MEM32(esp + 0x6C) = 0x3F800000;
    MEM32(esp + 0x70) = 0;
    MEM32(esp + 0x74) = 0;
    if (CMP_EQ(_fa, _fb)) goto loc_000A302B; /* je: equal / zero */

loc_000A3005: ;
    eax = MEM32(ebp);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFF) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test eax, 0xFFFF (32-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_000A3028; /* jne: not equal / not zero */

loc_000A300F: ;
    eax = eax & 0x70000;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x50000) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x50000 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000A3028; /* jne: not equal / not zero */

loc_000A301B: ;
    eax = MEM32(ebp + 0x14);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A3028; /* je: equal / zero */

loc_000A3022: ;
    PUSH32(esp, eax);
    PUSH32(esp, 0x000A3028u); RECOMP_ABI_CALL_POP(0x001B6D30u, sub_001B6D30, 4u); /* call 0x001B6D30 */

loc_000A3028: ;
    MEM32(ebp) = MEM32(ebp) + 1;
    _fa = (uint32_t)(MEM32(ebp)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */

loc_000A302B: ;
    ecx = MEM32(ecx + 0x1A08);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, esi (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000A303B; /* jne: not equal / not zero */

loc_000A3035: ;
    MEM32(esp + 0x14) = esi;
    goto loc_000A3063;

loc_000A303B: ;
    eax = MEM32(ecx);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFF) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* test eax, 0xFFFF (32-bit) */
    if (TEST_NZ(_fa, _fb)) goto loc_000A305D; /* jne: not equal / not zero */

loc_000A3044: ;
    eax = eax & 0x70000;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x50000) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x50000 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000A305D; /* jne: not equal / not zero */

loc_000A3050: ;
    eax = MEM32(ecx + 0x14);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A305D; /* je: equal / zero */

loc_000A3057: ;
    PUSH32(esp, eax);
    PUSH32(esp, 0x000A305Du); RECOMP_ABI_CALL_POP(0x001B6D30u, sub_001B6D30, 4u); /* call 0x001B6D30 */

loc_000A305D: ;
    MEM32(ecx) = MEM32(ecx) + 1;
    _fa = (uint32_t)(MEM32(ecx)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(esp + 0x14) = ecx;

loc_000A3063: ;
    edx = MEM32(esp + 0xB8);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000A3071u); RECOMP_ICALL_SAFE(0x001B32E0u, _icall_esp); /* manual call 0x001B32E0 */
    }

loc_000A3071: ;
    _fa = (uint32_t)(MEM32(0x23714C)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23714C), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A30A7; /* je: equal / zero */

loc_000A3079: ;
    _fa = (uint32_t)(MEM32(0x237154)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237154), esi (32-bit) */
    MEM32(0x23714C) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000A30A7; /* jne: not equal / not zero */

loc_000A3087: ;
    edi = MEM32(0x236AE0);
    eax = 0x237148;
    MEM32(edi * 4 + 0x236AE8) = eax;
    edi++;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237154) = eax;
    MEM32(0x236AE0) = edi;
    goto loc_000A30AD;

loc_000A30A7: ;
    edi = MEM32(0x236AE0);

loc_000A30AD: ;
    _fa = (uint32_t)(MEM32(0x23715C)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23715C), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A30DB; /* je: equal / zero */

loc_000A30B5: ;
    _fa = (uint32_t)(MEM32(0x237164)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237164), esi (32-bit) */
    MEM32(0x23715C) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000A30DB; /* jne: not equal / not zero */

loc_000A30C3: ;
    eax = 0x237158;
    MEM32(edi * 4 + 0x236AE8) = eax;
    edi++;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237164) = eax;
    MEM32(0x236AE0) = edi;

loc_000A30DB: ;
    _fa = (uint32_t)(MEM32(0x23768C)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23768C), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A3109; /* je: equal / zero */

loc_000A30E3: ;
    _fa = (uint32_t)(MEM32(0x237694)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237694), esi (32-bit) */
    MEM32(0x23768C) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000A3109; /* jne: not equal / not zero */

loc_000A30F1: ;
    eax = 0x237688;
    MEM32(edi * 4 + 0x236AE8) = eax;
    edi++;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237694) = eax;
    MEM32(0x236AE0) = edi;

loc_000A3109: ;
    _fa = (uint32_t)(MEM32(0x23719C)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23719C), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A3137; /* je: equal / zero */

loc_000A3111: ;
    _fa = (uint32_t)(MEM32(0x2371A4)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2371A4), esi (32-bit) */
    MEM32(0x23719C) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000A3137; /* jne: not equal / not zero */

loc_000A311F: ;
    eax = 0x237198;
    MEM32(edi * 4 + 0x236AE8) = eax;
    edi++;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2371A4) = eax;
    MEM32(0x236AE0) = edi;

loc_000A3137: ;
    _fa = (uint32_t)(MEM32(0x23769C)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23769C), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A3165; /* je: equal / zero */

loc_000A313F: ;
    _fa = (uint32_t)(MEM32(0x2376A4)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2376A4), esi (32-bit) */
    MEM32(0x23769C) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000A3165; /* jne: not equal / not zero */

loc_000A314D: ;
    eax = 0x237698;
    MEM32(edi * 4 + 0x236AE8) = eax;
    edi++;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2376A4) = eax;
    MEM32(0x236AE0) = edi;

loc_000A3165: ;
    eax = MEM32(0x237B34);
    ebx = 2;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A31A0; /* je: equal / zero */

loc_000A3173: ;
    _fa = (uint32_t)(MEM32(0x237B3C)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237B3C), esi (32-bit) */
    MEM32(0x237B34) = ebx;
    if (CMP_NE(_fa, _fb)) goto loc_000A31A0; /* jne: not equal / not zero */

loc_000A3181: ;
    eax = MEM32(0x23784C);
    ecx = 0x237B30;
    MEM32(eax * 4 + 0x237850) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237B3C) = ecx;
    MEM32(0x23784C) = eax;
    goto loc_000A31A5;

loc_000A31A0: ;
    eax = MEM32(0x23784C);

loc_000A31A5: ;
    _fa = (uint32_t)(MEM32(0x237B44)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237B44), ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A31D3; /* je: equal / zero */

loc_000A31AD: ;
    _fa = (uint32_t)(MEM32(0x237B4C)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237B4C), esi (32-bit) */
    MEM32(0x237B44) = ebx;
    if (CMP_NE(_fa, _fb)) goto loc_000A31D3; /* jne: not equal / not zero */

loc_000A31BB: ;
    ecx = 0x237B40;
    MEM32(eax * 4 + 0x237850) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237B4C) = ecx;
    MEM32(0x23784C) = eax;

loc_000A31D3: ;
    _fa = (uint32_t)(MEM32(0x237B14)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237B14), ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A3201; /* je: equal / zero */

loc_000A31DB: ;
    _fa = (uint32_t)(MEM32(0x237B1C)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237B1C), esi (32-bit) */
    MEM32(0x237B14) = ebx;
    if (CMP_NE(_fa, _fb)) goto loc_000A3201; /* jne: not equal / not zero */

loc_000A31E9: ;
    ecx = 0x237B10;
    MEM32(eax * 4 + 0x237850) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237B1C) = ecx;
    MEM32(0x23784C) = eax;

loc_000A3201: ;
    ecx = MEM32(0x237B54);
    esi = 1;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A3238; /* je: equal / zero */

loc_000A3210: ;
    ecx = MEM32(0x237B5C);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(0x237B54) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000A3238; /* jne: not equal / not zero */

loc_000A3220: ;
    ecx = 0x237B50;
    MEM32(eax * 4 + 0x237850) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237B5C) = ecx;
    MEM32(0x23784C) = eax;

loc_000A3238: ;
    ecx = MEM32(0x237BA4);
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A326A; /* je: equal / zero */

loc_000A3244: ;
    _fa = (uint32_t)(MEM32(0x237BAC)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237BAC), edx (32-bit) */
    MEM32(0x237BA4) = edx;
    if (CMP_NE(_fa, _fb)) goto loc_000A326A; /* jne: not equal / not zero */

loc_000A3252: ;
    ecx = 0x237BA0;
    MEM32(eax * 4 + 0x237850) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237BAC) = ecx;
    MEM32(0x23784C) = eax;

loc_000A326A: ;
    _fa = (uint32_t)(MEM32(0x237C14)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237C14), edx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A3298; /* je: equal / zero */

loc_000A3272: ;
    _fa = (uint32_t)(MEM32(0x237C1C)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237C1C), edx (32-bit) */
    MEM32(0x237C14) = edx;
    if (CMP_NE(_fa, _fb)) goto loc_000A3298; /* jne: not equal / not zero */

loc_000A3280: ;
    ecx = 0x237C10;
    MEM32(eax * 4 + 0x237850) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237C1C) = ecx;
    MEM32(0x23784C) = eax;

loc_000A3298: ;
    _fa = (uint32_t)(MEM32(0x237A94)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237A94), ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A32C6; /* je: equal / zero */

loc_000A32A0: ;
    _fa = (uint32_t)(MEM32(0x237A9C)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237A9C), edx (32-bit) */
    MEM32(0x237A94) = ebx;
    if (CMP_NE(_fa, _fb)) goto loc_000A32C6; /* jne: not equal / not zero */

loc_000A32AE: ;
    ecx = 0x237A90;
    MEM32(eax * 4 + 0x237850) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237A9C) = ecx;
    MEM32(0x23784C) = eax;

loc_000A32C6: ;
    _fa = (uint32_t)(MEM32(0x237A84)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237A84), ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A32F4; /* je: equal / zero */

loc_000A32CE: ;
    _fa = (uint32_t)(MEM32(0x237A8C)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237A8C), edx (32-bit) */
    MEM32(0x237A84) = ebx;
    if (CMP_NE(_fa, _fb)) goto loc_000A32F4; /* jne: not equal / not zero */

loc_000A32DC: ;
    ecx = 0x237A80;
    MEM32(eax * 4 + 0x237850) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237A8C) = ecx;
    MEM32(0x23784C) = eax;

loc_000A32F4: ;
    ecx = MEM32(0x237A54);
    edx = 3;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A332B; /* je: equal / zero */

loc_000A3303: ;
    ecx = MEM32(0x237A5C);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(0x237A54) = edx;
    if (CMP_NE(_fa, _fb)) goto loc_000A332B; /* jne: not equal / not zero */

loc_000A3313: ;
    ecx = 0x237A50;
    MEM32(eax * 4 + 0x237850) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237A5C) = ecx;
    MEM32(0x23784C) = eax;

loc_000A332B: ;
    _fa = (uint32_t)(MEM32(0x237A64)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237A64), edx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A335B; /* je: equal / zero */

loc_000A3333: ;
    ecx = MEM32(0x237A6C);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(0x237A64) = edx;
    if (CMP_NE(_fa, _fb)) goto loc_000A335B; /* jne: not equal / not zero */

loc_000A3343: ;
    ecx = 0x237A60;
    MEM32(eax * 4 + 0x237850) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237A6C) = ecx;
    MEM32(0x23784C) = eax;

loc_000A335B: ;
    _fa = (uint32_t)(MEM32(0x237B94)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237B94), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A338B; /* je: equal / zero */

loc_000A3363: ;
    ecx = MEM32(0x237B9C);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(0x237B94) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000A338B; /* jne: not equal / not zero */

loc_000A3373: ;
    ecx = 0x237B90;
    MEM32(eax * 4 + 0x237850) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237B9C) = ecx;
    MEM32(0x23784C) = eax;

loc_000A338B: ;
    edx = MEM32(0x238794);
    ecx = 0x235DE8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A33D0; /* je: equal / zero */

loc_000A339A: ;
    MEM32(0x238794) = ecx;
    ecx = MEM32(0x23879C);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM16(0x238792) = LO16(esi);
    if (CMP_NE(_fa, _fb)) goto loc_000A33D0; /* jne: not equal / not zero */

loc_000A33B1: ;
    ecx = MEM32(0x23877C);
    edx = 0x238790;
    MEM32(ecx * 4 + 0x238780) = edx;
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x23879C) = edx;
    MEM32(0x23877C) = ecx;

loc_000A33D0: ;
    _fa = (uint32_t)(MEM32(0x237D14)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237D14), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A3400; /* je: equal / zero */

loc_000A33D8: ;
    ecx = MEM32(0x237D1C);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(0x237D14) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000A3400; /* jne: not equal / not zero */

loc_000A33E8: ;
    ecx = 0x237D10;
    MEM32(eax * 4 + 0x237850) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237D1C) = ecx;
    MEM32(0x23784C) = eax;

loc_000A3400: ;
    _fa = (uint32_t)(MEM32(0x237F14)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237F14), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A3430; /* je: equal / zero */

loc_000A3408: ;
    ecx = MEM32(0x237F1C);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(0x237F14) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000A3430; /* jne: not equal / not zero */

loc_000A3418: ;
    ecx = 0x237F10;
    MEM32(eax * 4 + 0x237850) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237F1C) = ecx;
    MEM32(0x23784C) = eax;

loc_000A3430: ;
    _fa = (uint32_t)(MEM32(0x238114)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x238114), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A3460; /* je: equal / zero */

loc_000A3438: ;
    ecx = MEM32(0x23811C);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM32(0x238114) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000A3460; /* jne: not equal / not zero */

loc_000A3448: ;
    ecx = 0x238110;
    MEM32(eax * 4 + 0x237850) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x23811C) = ecx;
    MEM32(0x23784C) = eax;

loc_000A3460: ;
    eax = MEM32(0x23735C);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A3494; /* je: equal / zero */

loc_000A3469: ;
    eax = MEM32(0x237364);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(0x23735C) = 0;
    if (CMP_NE(_fa, _fb)) goto loc_000A3494; /* jne: not equal / not zero */

loc_000A347C: ;
    eax = 0x237358;
    MEM32(edi * 4 + 0x236AE8) = eax;
    edi++;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237364) = eax;
    MEM32(0x236AE0) = edi;

loc_000A3494: ;
    ecx = 9;
    PUSH32(esp, 0x000A349Eu); RECOMP_ABI_CALL_POP(0x0008C670u, sub_0008C670, 0u); /* call 0x0008C670 */

loc_000A349E: ;
    PUSH32(esp, 0x18);
    eax = esp + 0x1C;
    PUSH32(esp, eax);
    PUSH32(esp, ebx);
    esi = 7;
    PUSH32(esp, 0x000A34B0u); RECOMP_ABI_CALL_POP(0x000832F0u, sub_000832F0, 0u); /* call 0x000832F0 */

loc_000A34B0: ;
    esi = MEM32(esp + 0x20);
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    PUSH32(esp, ebp);
    PUSH32(esp, 0x000A34BEu); RECOMP_ICALL_SAFE(0x001B32E0u, _icall_esp); /* manual call 0x001B32E0 */
    }

loc_000A34BE: ;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A34C8; /* je: equal / zero */

loc_000A34C2: ;
    PUSH32(esp, ebp);
    PUSH32(esp, 0x000A34C8u); RECOMP_ABI_CALL_POP(0x001B6D70u, sub_001B6D70, 4u); /* call 0x001B6D70 */

loc_000A34C8: ;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A34D2; /* je: equal / zero */

loc_000A34CC: ;
    PUSH32(esp, esi);
    PUSH32(esp, 0x000A34D2u); RECOMP_ABI_CALL_POP(0x001B6D70u, sub_001B6D70, 4u); /* call 0x001B6D70 */

loc_000A34D2: ;
    POP32(esp, esi);
    POP32(esp, ebx);

loc_000A34D4: ;
    POP32(esp, edi);
    SET_LO8(eax, 0); /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* xor result */
    POP32(esp, ebp);
    _fb = (uint32_t)(0xA0) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xA0;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 12; return; /* ret 8 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}

/**
 * sub_000A34F0
 * Original: 0x000A34F0 - 0x000A34FC (12 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A34F0(void)
{

loc_000A34F0: ;
    ecx = MEM32(eax + 0x30);
    PUSH32(esp, 0xFFFFFFFFu);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000A34FBu); RECOMP_ABI_CALL_POP(0x0012EBE2u, sub_0012EBE2, 8u); /* call 0x0012EBE2 */

loc_000A34FB: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000A3500
 * Original: 0x000A3500 - 0x000A350A (10 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A3500(void)
{

loc_000A3500: ;
    ecx = MEM32(eax + 0x30);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000A3509u); RECOMP_ABI_CALL_POP(0x0012E945u, sub_0012E945, 4u); /* call 0x0012E945 */

loc_000A3509: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000A3510
 * Original: 0x000A3510 - 0x000A3558 (72 bytes, 26 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A3510(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000A3510: ;
    PUSH32(esp, esi);
    esi = MEM32(0x241470);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A3556; /* je: equal / zero */

loc_000A351B: ;
    eax = esi;
    PUSH32(esp, 0x000A3522u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_000A3522: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A354E; /* je: equal / zero */

loc_000A3527: ;
    ecx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000A354E; /* jne: not equal / not zero */

loc_000A3537: ;
    edx = MEM32(0x24120C);
    eax = MEM32(edx + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_000A354E; /* je: equal / zero */

loc_000A3546: ;
    esi = eax;
    MEM32(0x241470) = esi;

loc_000A354E: ;
    eax = MEM32(esi);
    ecx = esi;
    POP32(esp, esi);
    g_seh_ebp = ebp; RECOMP_ITAIL(MEM32(eax + 4)); return; /* indirect tail jmp */

loc_000A3556: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000A3560
 * Original: 0x000A3560 - 0x000A3587 (39 bytes, 14 insns)
 * Category: game_vtable
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A3560(void)
{

loc_000A3560: ;
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    MEM32(esi) = 0x208E28;
    PUSH32(esp, 0x000A3571u); RECOMP_ABI_CALL_POP(0x0012E891u, sub_0012E891, 12u); /* call 0x0012E891 */

loc_000A3571: ;
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, 1);
    PUSH32(esp, 0);
    MEM32(esi + 0x18) = eax;
    PUSH32(esp, 0x000A3581u); RECOMP_ABI_CALL_POP(0x0012E699u, sub_0012E699, 16u); /* call 0x0012E699 */

loc_000A3581: ;
    MEM32(esi + 0x1C) = eax;
    eax = esi;
    esp += 4; return; /* ret */

}

/**
 * sub_000A3590
 * Original: 0x000A3590 - 0x000A35C1 (49 bytes, 15 insns)
 * Category: game_vtable
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A3590(void)
{

loc_000A3590: ;
    MEM32(esi) = 0x208E28;
    eax = MEM32(esi + 0x1C);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000A359Fu); RECOMP_ABI_CALL_POP(0x0012E776u, sub_0012E776, 4u); /* call 0x0012E776 */

loc_000A359F: ;
    ecx = MEM32(esi + 0x1C);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000A35A8u); RECOMP_ABI_CALL_POP(0x0012C0BEu, sub_0012C0BE, 4u); /* call 0x0012C0BE */

loc_000A35A8: ;
    edx = MEM32(esi + 0x18);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000A35B1u); RECOMP_ABI_CALL_POP(0x0012E945u, sub_0012E945, 4u); /* call 0x0012E945 */

loc_000A35B1: ;
    eax = MEM32(esi + 0x18);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000A35BAu); RECOMP_ABI_CALL_POP(0x0012C0BEu, sub_0012C0BE, 4u); /* call 0x0012C0BE */

loc_000A35BA: ;
    MEM32(esi) = 0x208DD8;
    esp += 4; return; /* ret */

}

/**
 * sub_000A35D0
 * Original: 0x000A35D0 - 0x000A35D1 (1 bytes, 1 insns)
 * Category: game_vtable
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A35D0(void)
{

loc_000A35D0: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000A35E0
 * Original: 0x000A35E0 - 0x000A35E7 (7 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A35E0(void)
{

loc_000A35E0: ;
    MEM32(eax) = 0x208DD8;
    esp += 4; return; /* ret */

}

/**
 * sub_000A35F0
 * Original: 0x000A35F0 - 0x000A35F7 (7 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A35F0(void)
{

loc_000A35F0: ;
    MEM32(eax) = 0x208DD8;
    esp += 4; return; /* ret */

}

/**
 * sub_000A3600
 * Original: 0x000A3600 - 0x000A3622 (34 bytes, 15 insns)
 * Category: game_vtable
 * CC: thiscall, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A3600(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000A3600: ;
    edx = MEM32(ecx + 4);
    eax = MEM32(ecx + 8);
    eax = MEM32(edx + eax * 4);
    edx = MEM32(ecx + 8);
    PUSH32(esp, esi);
    esi = MEM32(ecx + 0x14);
    edx++;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, esi (32-bit) */
    MEM32(ecx + 8) = edx;
    if (CMP_L(_fas, _fbs)) goto loc_000A361D; /* jl: less (signed <) */

loc_000A3618: ;
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    edx = edx - esi;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    MEM32(ecx + 8) = edx;

loc_000A361D: ;
    MEM32(ecx + 0x10) = MEM32(ecx + 0x10) - 1;
    _fa = (uint32_t)(MEM32(ecx + 0x10)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000A3630
 * Original: 0x000A3630 - 0x000A365A (42 bytes, 17 insns)
 * Category: game_vtable
 * CC: thiscall, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A3630(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000A3630: ;
    eax = MEM32(ecx + 0xC);
    edx = MEM32(ecx + 4);
    PUSH32(esp, esi);
    esi = MEM32(esp + 8);
    esi = MEM32(esi);
    MEM32(edx + eax * 4) = esi;
    eax = MEM32(ecx + 0xC);
    edx = MEM32(ecx + 0x14);
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, edx (32-bit) */
    MEM32(ecx + 0xC) = eax;
    POP32(esp, esi);
    if (CMP_L(_fas, _fbs)) goto loc_000A3654; /* jl: less (signed <) */

loc_000A364F: ;
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - edx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    MEM32(ecx + 0xC) = eax;

loc_000A3654: ;
    MEM32(ecx + 0x10) = MEM32(ecx + 0x10) + 1;
    _fa = (uint32_t)(MEM32(ecx + 0x10)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000A3660
 * Original: 0x000A3660 - 0x000A366B (11 bytes, 5 insns)
 * Category: game_vtable
 * CC: thiscall, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A3660(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000A3660: ;
    edx = MEM32(ecx + 0x10);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0 (32-bit) */
    SET_LO8(eax, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    esp += 4; return; /* ret */

}

/**
 * sub_000A3670
 * Original: 0x000A3670 - 0x000A367C (12 bytes, 5 insns)
 * Category: game_vtable
 * CC: thiscall, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A3670(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000A3670: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(ecx + 0x10) = eax;
    MEM32(ecx + 0xC) = eax;
    MEM32(ecx + 8) = eax;
    esp += 4; return; /* ret */

}

/**
 * sub_000A3680
 * Original: 0x000A3680 - 0x000A36D5 (85 bytes, 27 insns)
 * Category: game_vtable
 * CC: thiscall, 3 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A3680(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */

loc_000A3680: ;
    eax = MEM32(esp + 4);
    PUSH32(esp, esi);
    esi = ecx;
    MEM32(esi + 0x14) = eax;
    _cf = (int)(((eax) >> 30) & 1);
    eax = eax << 2;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, eax);
    MEM32(esi + 0x10) = 0;
    MEM32(esi + 0xC) = 0;
    MEM32(esi + 8) = 0;
    PUSH32(esp, 0x000A36A8u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_000A36A8: ;
    SET_LO8(ecx, MEM8(esp + 0x14));
    edx = MEM32(esp + 0x10);
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(4)) >> 32) & 1);
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _cf = (int)((LO8(ecx)) != 0);
    SET_LO8(ecx, (uint32_t)(-(int32_t)LO8(ecx)));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* neg result */
    PUSH32(esp, 0);
    MEM32(esi + 4) = eax;
    ecx = _cf ? 0xFFFFFFFF : 0; /* sbb self (CF extend) */
    _fb = 0; /* sbb self: OF clear */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sbb result */
    _cf = 0; /* logical op clears CF */
    ecx = ecx & 4;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    PUSH32(esp, ecx);
    PUSH32(esp, esi);
    PUSH32(esp, 0xA3970);
    PUSH32(esp, edx);
    PUSH32(esp, 0);
    PUSH32(esp, 0x000A36CEu); RECOMP_ABI_CALL_POP(0x0012C5D9u, sub_0012C5D9, 24u); /* call 0x0012C5D9 */

loc_000A36CE: ;
    MEM32(esi + 0x20) = eax;
    POP32(esp, esi);
    esp += 16; return; /* ret 12 */

}

/**
 * sub_000A36E0
 * Original: 0x000A36E0 - 0x000A372E (78 bytes, 34 insns)
 * Category: game_vtable
 * CC: thiscall, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A36E0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000A36E0: ;
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    esi = ecx;
    eax = MEM32(esi + 0x18);
    PUSH32(esp, 0xFFFFFFFFu);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000A36EFu); RECOMP_ABI_CALL_POP(0x0012EBE2u, sub_0012EBE2, 8u); /* call 0x0012EBE2 */

loc_000A36EF: ;
    ecx = MEM32(esi + 8);
    edx = MEM32(esi + 4);
    edi = MEM32(edx + ecx * 4);
    eax = ecx;
    ecx = MEM32(esi + 0x14);
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    MEM32(esi + 8) = eax;
    if (CMP_L(_fas, _fbs)) goto loc_000A370A; /* jl: less (signed <) */

loc_000A3705: ;
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    MEM32(esi + 8) = eax;

loc_000A370A: ;
    ecx = MEM32(esi + 0x10);
    ecx--;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    eax = ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    MEM32(esi + 0x10) = ecx;
    if (CMP_NE(_fa, _fb)) goto loc_000A3720; /* jne: not equal / not zero */

loc_000A3717: ;
    eax = MEM32(esi + 0x1C);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000A3720u); RECOMP_ABI_CALL_POP(0x0012E776u, sub_0012E776, 4u); /* call 0x0012E776 */

loc_000A3720: ;
    ecx = MEM32(esi + 0x18);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000A3729u); RECOMP_ABI_CALL_POP(0x0012E945u, sub_0012E945, 4u); /* call 0x0012E945 */

loc_000A3729: ;
    eax = edi;
    POP32(esp, edi);
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000A3730
 * Original: 0x000A3730 - 0x000A3779 (73 bytes, 27 insns)
 * Category: game_vtable
 * CC: thiscall, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A3730(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000A3730: ;
    PUSH32(esp, esi);
    esi = ecx;
    eax = MEM32(esi + 0x18);
    PUSH32(esp, 0xFFFFFFFFu);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000A373Eu); RECOMP_ABI_CALL_POP(0x0012EBE2u, sub_0012EBE2, 8u); /* call 0x0012EBE2 */

loc_000A373E: ;
    ecx = MEM32(esi + 0xC);
    eax = MEM32(esp + 8);
    eax = MEM32(eax);
    edx = MEM32(esi + 4);
    MEM32(edx + ecx * 4) = eax;
    eax = MEM32(esi + 0xC);
    ecx = MEM32(esi + 0x14);
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    MEM32(esi + 0xC) = eax;
    if (CMP_L(_fas, _fbs)) goto loc_000A3760; /* jl: less (signed <) */

loc_000A375B: ;
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    MEM32(esi + 0xC) = eax;

loc_000A3760: ;
    MEM32(esi + 0x10) = MEM32(esi + 0x10) + 1;
    _fa = (uint32_t)(MEM32(esi + 0x10)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    ecx = MEM32(esi + 0x1C);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000A376Cu); RECOMP_ABI_CALL_POP(0x0012E756u, sub_0012E756, 4u); /* call 0x0012E756 */

loc_000A376C: ;
    edx = MEM32(esi + 0x18);
    POP32(esp, esi);
    MEM32(esp + 4) = edx;
    g_seh_ebp = ebp; sub_0012E945(); return; /* tail jmp 0x0012E945 */

}

/**
 * sub_000A3780
 * Original: 0x000A3780 - 0x000A37A5 (37 bytes, 17 insns)
 * Category: game_vtable
 * CC: thiscall, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A3780(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000A3780: ;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = ecx;
    eax = MEM32(esi + 0x18);
    PUSH32(esp, 0xFFFFFFFFu);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000A378Fu); RECOMP_ABI_CALL_POP(0x0012EBE2u, sub_0012EBE2, 8u); /* call 0x0012EBE2 */

loc_000A378F: ;
    ecx = MEM32(esi + 0x10);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    ecx = MEM32(esi + 0x18);
    PUSH32(esp, ecx);
    SET_LO8(ebx, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    PUSH32(esp, 0x000A37A0u); RECOMP_ABI_CALL_POP(0x0012E945u, sub_0012E945, 4u); /* call 0x0012E945 */

loc_000A37A0: ;
    POP32(esp, esi);
    SET_LO8(eax, LO8(ebx));
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_000A37B0
 * Original: 0x000A37B0 - 0x000A37D4 (36 bytes, 15 insns)
 * Category: game_vtable
 * CC: thiscall, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A37B0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000A37B0: ;
    PUSH32(esp, esi);
    esi = ecx;
    eax = MEM32(esi + 0x18);
    PUSH32(esp, 0xFFFFFFFFu);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000A37BEu); RECOMP_ABI_CALL_POP(0x0012EBE2u, sub_0012EBE2, 8u); /* call 0x0012EBE2 */

loc_000A37BE: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esi + 0x10) = eax;
    MEM32(esi + 0xC) = eax;
    MEM32(esi + 8) = eax;
    ecx = MEM32(esi + 0x18);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000A37D2u); RECOMP_ABI_CALL_POP(0x0012E945u, sub_0012E945, 4u); /* call 0x0012E945 */

loc_000A37D2: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000A37E0
 * Original: 0x000A37E0 - 0x000A37E5 (5 bytes, 1 insns)
 * Category: game_vtable
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A37E0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000A37E0: ;
    g_seh_ebp = ebp; sub_0012EC0E(); return; /* tail jmp 0x0012EC0E */

}

/**
 * sub_000A37F0
 * Original: 0x000A37F0 - 0x000A37FD (13 bytes, 6 insns)
 * Category: game_vtable
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A37F0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */

loc_000A37F0: ;
    PUSH32(esp, 0x000A37F5u); RECOMP_ABI_CALL_POP(0x0012C339u, sub_0012C339, 0u); /* call 0x0012C339 */

loc_000A37F5: ;
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    _cf = (int)((eax) != 0);
    eax = (uint32_t)(-(int32_t)eax);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* neg result */
    SET_LO8(eax, _cf ? 0xFFFFFFFF : 0); /* sbb self (CF extend) */
    _fb = 0; /* sbb self: OF clear */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* sbb result */
    SET_LO8(eax, LO8(eax) + 1);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fb = (_fa == 0x80u); /* inc result/SF/OF; CF unchanged */
    esp += 4; return; /* ret */

}

/**
 * sub_000A3800
 * Original: 0x000A3800 - 0x000A380A (10 bytes, 4 insns)
 * Category: game_vtable
 * CC: thiscall, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A3800(void)
{

loc_000A3800: ;
    eax = MEM32(ecx + 0x20);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000A3809u); RECOMP_ABI_CALL_POP(0x0012C267u, sub_0012C267, 4u); /* call 0x0012C267 */

loc_000A3809: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000A3810
 * Original: 0x000A3810 - 0x000A381A (10 bytes, 4 insns)
 * Category: game_vtable
 * CC: thiscall, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A3810(void)
{

loc_000A3810: ;
    eax = MEM32(ecx + 0x20);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000A3819u); RECOMP_ABI_CALL_POP(0x0012C28Du, sub_0012C28D, 4u); /* call 0x0012C28D */

loc_000A3819: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000A3820
 * Original: 0x000A3820 - 0x000A3870 (80 bytes, 25 insns)
 * Category: game_vtable
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A3820(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000A3820: ;
    eax = MEM32(esp + 4);
    ecx = MEM32(ecx + 0x1C);
    PUSH32(esp, 1);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000A3830u); RECOMP_ABI_CALL_POP(0x0012E965u, sub_0012E965, 12u); /* call 0x0012E965 */

loc_000A3830: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xC0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xC0 (32-bit) */
    if (CMP_A(_fa, _fb)) goto loc_000A3859; /* ja: above (unsigned >) */

loc_000A3837: ;
    if (CMP_EQ(_fa, _fb)) goto loc_000A3851; /* je: equal / zero */

loc_000A3839: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A384C; /* je: equal / zero */

loc_000A383D: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x80) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x80 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000A3860; /* jne: not equal / not zero */

loc_000A3844: ;
    eax = 3;
    esp += 8; return; /* ret 4 */

loc_000A384C: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    esp += 8; return; /* ret 4 */

loc_000A3851: ;
    eax = 2;
    esp += 8; return; /* ret 4 */

loc_000A3859: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x102) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x102 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A3868; /* je: equal / zero */

loc_000A3860: ;
    eax = 4;
    esp += 8; return; /* ret 4 */

loc_000A3868: ;
    eax = 1;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000A3870
 * Original: 0x000A3870 - 0x000A3881 (17 bytes, 6 insns)
 * Category: game_vtable
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A3870(void)
{

loc_000A3870: ;
    eax = MEM32(esp + 4);
    ecx = MEM32(ecx + 0x20);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000A387Eu); RECOMP_ABI_CALL_POP(0x0012C13Au, sub_0012C13A, 8u); /* call 0x0012C13A */

loc_000A387E: ;
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000A3890
 * Original: 0x000A3890 - 0x000A389A (10 bytes, 4 insns)
 * Category: game_vtable
 * CC: thiscall, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A3890(void)
{

loc_000A3890: ;
    eax = MEM32(ecx + 0x20);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000A3899u); RECOMP_ABI_CALL_POP(0x0012C18Cu, sub_0012C18C, 4u); /* call 0x0012C18C */

loc_000A3899: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000A38A0
 * Original: 0x000A38A0 - 0x000A38D6 (54 bytes, 19 insns)
 * Category: game_vtable
 * CC: thiscall, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A38A0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000A38A0: ;
    _fb = (uint32_t)(0x20) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x20;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = esp + 8;
    PUSH32(esp, eax);
    edx = esp + 4;
    PUSH32(esp, edx);
    eax = esp + 0x18;
    PUSH32(esp, eax);
    eax = MEM32(ecx + 0x20);
    edx = esp + 0x24;
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000A38C0u); RECOMP_ABI_CALL_POP(0x0012C3C3u, sub_0012C3C3, 20u); /* call 0x0012C3C3 */

loc_000A38C0: ;
    eax = MEM32(esp + 0x24);
    ecx = MEM32(esp);
    edx = MEM32(esp + 4);
    MEM32(eax) = ecx;
    MEM32(eax + 4) = edx;
    _fb = (uint32_t)(0x20) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x20;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000A38E0
 * Original: 0x000A38E0 - 0x000A38EA (10 bytes, 4 insns)
 * Category: game_vtable
 * CC: thiscall, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A38E0(void)
{

loc_000A38E0: ;
    eax = MEM32(ecx + 0x20);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000A38E9u); RECOMP_ABI_CALL_POP(0x0012C0BEu, sub_0012C0BE, 4u); /* call 0x0012C0BE */

loc_000A38E9: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000A38F0
 * Original: 0x000A38F0 - 0x000A3923 (51 bytes, 27 insns)
 * Category: game_vtable
 * CC: thiscall, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A38F0(void)
{

loc_000A38F0: ;
    eax = MEM32(esp + 4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000A38FAu); RECOMP_ABI_CALL(0x0012C34Cu, sub_0012C34C); /* call 0x0012C34C */

loc_000A38FA: ;
    recomp_int3_reached(0x000A38FAU); /* int3, stepped over */
    recomp_int3_reached(0x000A38FBU); /* int3, stepped over */
    recomp_int3_reached(0x000A38FCU); /* int3, stepped over */
    recomp_int3_reached(0x000A38FDU); /* int3, stepped over */
    recomp_int3_reached(0x000A38FEU); /* int3, stepped over */
    recomp_int3_reached(0x000A38FFU); /* int3, stepped over */
    eax = MEM32(esp + 4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000A390Au); RECOMP_ABI_CALL(0x0012C34Cu, sub_0012C34C); /* call 0x0012C34C */

loc_000A390A: ;
    recomp_int3_reached(0x000A390AU); /* int3, stepped over */
    recomp_int3_reached(0x000A390BU); /* int3, stepped over */
    recomp_int3_reached(0x000A390CU); /* int3, stepped over */
    recomp_int3_reached(0x000A390DU); /* int3, stepped over */
    recomp_int3_reached(0x000A390EU); /* int3, stepped over */
    recomp_int3_reached(0x000A390FU); /* int3, stepped over */
    PUSH32(esp, ecx);
    ecx = MEM32(ecx + 0x20);
    eax = esp;
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000A391Eu); RECOMP_ABI_CALL_POP(0x0012C35Eu, sub_0012C35E, 8u); /* call 0x0012C35E */

loc_000A391E: ;
    eax = MEM32(esp);
    POP32(esp, ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_000A3900
 * Original: 0x000A3900 - 0x000A3923 (35 bytes, 18 insns)
 * Category: game_vtable
 * CC: thiscall, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A3900(void)
{

loc_000A3900: ;
    eax = MEM32(esp + 4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000A390Au); RECOMP_ABI_CALL(0x0012C34Cu, sub_0012C34C); /* call 0x0012C34C */

loc_000A390A: ;
    recomp_int3_reached(0x000A390AU); /* int3, stepped over */
    recomp_int3_reached(0x000A390BU); /* int3, stepped over */
    recomp_int3_reached(0x000A390CU); /* int3, stepped over */
    recomp_int3_reached(0x000A390DU); /* int3, stepped over */
    recomp_int3_reached(0x000A390EU); /* int3, stepped over */
    recomp_int3_reached(0x000A390FU); /* int3, stepped over */
    PUSH32(esp, ecx);
    ecx = MEM32(ecx + 0x20);
    eax = esp;
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000A391Eu); RECOMP_ABI_CALL_POP(0x0012C35Eu, sub_0012C35E, 8u); /* call 0x0012C35E */

loc_000A391E: ;
    eax = MEM32(esp);
    POP32(esp, ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_000A3910
 * Original: 0x000A3910 - 0x000A3923 (19 bytes, 9 insns)
 * Category: game_vtable
 * CC: thiscall, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A3910(void)
{

loc_000A3910: ;
    PUSH32(esp, ecx);
    ecx = MEM32(ecx + 0x20);
    eax = esp;
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000A391Eu); RECOMP_ABI_CALL_POP(0x0012C35Eu, sub_0012C35E, 8u); /* call 0x0012C35E */

loc_000A391E: ;
    eax = MEM32(esp);
    POP32(esp, ecx);
    esp += 4; return; /* ret */

}

/**
 * sub_000A3930
 * Original: 0x000A3930 - 0x000A3947 (23 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A3930(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000A3930: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A3946; /* je: equal / zero */

loc_000A3936: ;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000A393Du); RECOMP_ABI_CALL_POP(0x00058980u, sub_00058980, 0u); /* call 0x00058980 */

loc_000A393D: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A3946; /* je: equal / zero */

loc_000A3944: ;
    MEM32(esi) = eax;

loc_000A3946: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000A3950
 * Original: 0x000A3950 - 0x000A396E (30 bytes, 14 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A3950(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000A3950: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A396D; /* je: equal / zero */

loc_000A3956: ;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000A395Du); RECOMP_ABI_CALL_POP(0x00058980u, sub_00058980, 0u); /* call 0x00058980 */

loc_000A395D: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A3966; /* je: equal / zero */

loc_000A3964: ;
    MEM32(esi) = eax;

loc_000A3966: ;
    ecx = MEM32(esi);
    edx = MEM32(ecx);
    g_seh_ebp = ebp; RECOMP_ITAIL(MEM32(edx + 4)); return; /* indirect tail jmp */

loc_000A396D: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000A3970
 * Original: 0x000A3970 - 0x000A3979 (9 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A3970(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000A3970: ;
    ecx = MEM32(esp + 4);
    eax = MEM32(ecx);
    g_seh_ebp = ebp; RECOMP_ITAIL(MEM32(eax + 0x18)); return; /* indirect tail jmp */

}

/**
 * sub_000A3980
 * Original: 0x000A3980 - 0x000A398B (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A3980(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000A3980: ;
    edx = MEM32(ecx + 0xC);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0 (32-bit) */
    SET_LO8(eax, (CMP_EQ(_fa, _fb)) ? 1 : 0); /* sete */
    esp += 4; return; /* ret */

}

/**
 * sub_000A3990
 * Original: 0x000A3990 - 0x000A39AD (29 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A3990(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000A3990: ;
    MEM32(esi + 0x10) = eax;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    eax = eax << 2;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, eax);
    MEM32(esi + 0xC) = ecx;
    MEM32(esi + 8) = ecx;
    MEM32(esi + 4) = ecx;
    PUSH32(esp, 0x000A39A7u); RECOMP_ABI_CALL_POP(0x00057F60u, sub_00057F60, 0u); /* call 0x00057F60 */

loc_000A39A7: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(esi) = eax;
    esp += 4; return; /* ret */

}

/**
 * sub_000A39B0
 * Original: 0x000A39B0 - 0x000A39BC (12 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A39B0(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000A39B0: ;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(eax + 0xC) = ecx;
    MEM32(eax + 8) = ecx;
    MEM32(eax + 4) = ecx;
    esp += 4; return; /* ret */

}

/**
 * sub_000A39C0
 * Original: 0x000A39C0 - 0x000A39E9 (41 bytes, 17 insns)
 * CC: cdecl, 1 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A39C0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000A39C0: ;
    ecx = MEM32(eax + 8);
    edx = MEM32(eax);
    PUSH32(esp, esi);
    esi = MEM32(esp + 8);
    esi = MEM32(esi);
    MEM32(edx + ecx * 4) = esi;
    ecx = MEM32(eax + 8);
    edx = MEM32(eax + 0x10);
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edx (32-bit) */
    MEM32(eax + 8) = ecx;
    POP32(esp, esi);
    if (CMP_L(_fas, _fbs)) goto loc_000A39E3; /* jl: less (signed <) */

loc_000A39DE: ;
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ecx = ecx - edx;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    MEM32(eax + 8) = ecx;

loc_000A39E3: ;
    MEM32(eax + 0xC) = MEM32(eax + 0xC) + 1;
    _fa = (uint32_t)(MEM32(eax + 0xC)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    esp += 8; return; /* ret 4 */

}

/**
 * sub_000A39F0
 * Original: 0x000A39F0 - 0x000A3A07 (23 bytes, 10 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A39F0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000A39F0: ;
    ecx = MEM32(eax + 4);
    edx = MEM32(eax + 0x10);
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edx (32-bit) */
    MEM32(eax + 4) = ecx;
    if (CMP_L(_fas, _fbs)) goto loc_000A3A03; /* jl: less (signed <) */

loc_000A39FE: ;
    _fb = (uint32_t)(edx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    ecx = ecx - edx;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    MEM32(eax + 4) = ecx;

loc_000A3A03: ;
    MEM32(eax + 0xC) = MEM32(eax + 0xC) - 1;
    _fa = (uint32_t)(MEM32(eax + 0xC)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    esp += 4; return; /* ret */

}

/**
 * sub_000A3A10
 * Original: 0x000A3A10 - 0x000A3A19 (9 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A3A10(void)
{

loc_000A3A10: ;
    ecx = MEM32(eax + 4);
    edx = MEM32(eax);
    eax = edx + ecx * 4;
    esp += 4; return; /* ret */

}

/**
 * sub_000A3A20
 * Original: 0x000A3A20 - 0x000A3A26 (6 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A3A20(void)
{

loc_000A3A20: ;
    MEM32(0x1D6170) = eax;
    esp += 4; return; /* ret */

}

/**
 * sub_000A3A30
 * Original: 0x000A3A30 - 0x000A3A93 (99 bytes, 36 insns)
 * Category: game_render
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A3A30(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000A3A30: ;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x80) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0x80 (32-bit) */
    if (CMP_AE(_fa, _fb)) goto loc_000A3A54; /* jae: above or equal (unsigned >=) */

loc_000A3A38: ;
    eax = MEM32(0x1D6170);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(MEM32(0x1D6174)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, MEM32(0x1D6174) (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_000A3A92; /* jb: below (unsigned <) */

loc_000A3A45: ;
    eax = MEM32(0x1D94D0);
    PUSH32(esp, eax);
    eax = eax >> 1;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    PUSH32(esp, eax);
    PUSH32(esp, 0x000A3A53u); RECOMP_ABI_CALL_POP(0x001B7760u, sub_001B7760, 8u); /* call 0x001B7760 */

loc_000A3A53: ;
    esp += 4; return; /* ret */

loc_000A3A54: ;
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
    if (CMP_AE(_fa, _fb)) goto loc_000A3A6F; /* jae: above or equal (unsigned >=) */

loc_000A3A6C: ;
    eax = edx;
    esp += 4; return; /* ret */

loc_000A3A6F: ;
    eax = MEM32(0x1D94D0);
    edx = eax;
    eax = eax >> 1;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    ecx = ecx * 4 + 0x204;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, eax (32-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_000A3A85; /* jbe: below or equal (unsigned <=) */

loc_000A3A83: ;
    eax = ecx;

loc_000A3A85: ;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edx (32-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_000A3A8B; /* jbe: below or equal (unsigned <=) */

loc_000A3A89: ;
    edx = ecx;

loc_000A3A8B: ;
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000A3A92u); RECOMP_ABI_CALL_POP(0x001B7760u, sub_001B7760, 8u); /* call 0x001B7760 */

loc_000A3A92: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000A3AA0
 * Original: 0x000A3AA0 - 0x000A3C81 (481 bytes, 161 insns)
 * Category: game_render
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A3AA0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000A3AA0: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x5C) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x5C (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000A3AB1; /* jge: greater or equal (signed >=) */

loc_000A3AA5: ;
    ecx = MEM32(eax * 4 + 0x207E50);
    g_seh_ebp = ebp; RECOMP_ITAIL(0x001BBA80u); return; /* manual tail jmp 0x001BBA80 */

loc_000A3AB1: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x88) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x88 (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000A3ACD; /* jge: greater or equal (signed >=) */

loc_000A3AB8: ;
    ecx = MEM32(eax * 4 + 0x207C20);
    MEM32(0x1D8620) = MEM32(0x1D8620) | ecx;
    _fa = (uint32_t)(MEM32(0x1D8620)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM32(eax * 4 + 0x1D8628) = edx;
    esp += 4; return; /* ret */

loc_000A3ACD: ;
    if (CMP_NE(_fa, _fb)) goto loc_000A3AEB; /* jne: not equal / not zero */

loc_000A3ACF: ;
    eax = MEM32(0x1D8618);
    MEM32(eax + 0x790) = edx;
    MEM32(0x1D8620) = MEM32(0x1D8620) | 0x4000;
    _fa = (uint32_t)(MEM32(0x1D8620)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    MEM32(0x1D8848) = edx;
    esp += 4; return; /* ret */

loc_000A3AEB: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x89) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x89 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000A3AF9; /* jne: not equal / not zero */

loc_000A3AF2: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000A3AF8u); RECOMP_ABI_CALL_POP(0x001BBA00u, sub_001BBA00, 4u); /* call 0x001BBA00 */

loc_000A3AF8: ;
    esp += 4; return; /* ret */

loc_000A3AF9: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x8A) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x8A (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000A3B07; /* jne: not equal / not zero */

loc_000A3B00: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000A3B06u); RECOMP_ABI_CALL_POP(0x001BB120u, sub_001BB120, 4u); /* call 0x001BB120 */

loc_000A3B06: ;
    esp += 4; return; /* ret */

loc_000A3B07: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x8B) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x8B (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000A3B15; /* jne: not equal / not zero */

loc_000A3B0E: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000A3B14u); RECOMP_ABI_CALL_POP(0x001BB930u, sub_001BB930, 4u); /* call 0x001BB930 */

loc_000A3B14: ;
    esp += 4; return; /* ret */

loc_000A3B15: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x8C) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x8C (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000A3B23; /* jne: not equal / not zero */

loc_000A3B1C: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000A3B22u); RECOMP_ABI_CALL(0x001BB980u, sub_001BB980); /* call 0x001BB980 */

loc_000A3B22: ;
    esp += 4; return; /* ret */

loc_000A3B23: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x8D) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x8D (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000A3B31; /* jne: not equal / not zero */

loc_000A3B2A: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000A3B30u); RECOMP_ABI_CALL(0x001BB9A0u, sub_001BB9A0); /* call 0x001BB9A0 */

loc_000A3B30: ;
    esp += 4; return; /* ret */

loc_000A3B31: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x8E) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x8E (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000A3B3F; /* jne: not equal / not zero */

loc_000A3B38: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000A3B3Eu); RECOMP_ABI_CALL_POP(0x001BB250u, sub_001BB250, 4u); /* call 0x001BB250 */

loc_000A3B3E: ;
    esp += 4; return; /* ret */

loc_000A3B3F: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x8F) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x8F (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000A3B4D; /* jne: not equal / not zero */

loc_000A3B46: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000A3B4Cu); RECOMP_ABI_CALL_POP(0x001BB2A0u, sub_001BB2A0, 4u); /* call 0x001BB2A0 */

loc_000A3B4C: ;
    esp += 4; return; /* ret */

loc_000A3B4D: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x90) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x90 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000A3B5B; /* jne: not equal / not zero */

loc_000A3B54: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000A3B5Au); RECOMP_ABI_CALL_POP(0x001BB340u, sub_001BB340, 4u); /* call 0x001BB340 */

loc_000A3B5A: ;
    esp += 4; return; /* ret */

loc_000A3B5B: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x91) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x91 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000A3B69; /* jne: not equal / not zero */

loc_000A3B62: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000A3B68u); RECOMP_ABI_CALL_POP(0x001BB3F0u, sub_001BB3F0, 4u); /* call 0x001BB3F0 */

loc_000A3B68: ;
    esp += 4; return; /* ret */

loc_000A3B69: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x93) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x93 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000A3B77; /* jne: not equal / not zero */

loc_000A3B70: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000A3B76u); RECOMP_ABI_CALL_POP(0x001BB180u, sub_001BB180, 4u); /* call 0x001BB180 */

loc_000A3B76: ;
    esp += 4; return; /* ret */

loc_000A3B77: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x92) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x92 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000A3B85; /* jne: not equal / not zero */

loc_000A3B7E: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000A3B84u); RECOMP_ABI_CALL(0x001BB200u, sub_001BB200); /* call 0x001BB200 */

loc_000A3B84: ;
    esp += 4; return; /* ret */

loc_000A3B85: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x94) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x94 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000A3B93; /* jne: not equal / not zero */

loc_000A3B8C: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000A3B92u); RECOMP_ABI_CALL_POP(0x001BB470u, sub_001BB470, 4u); /* call 0x001BB470 */

loc_000A3B92: ;
    esp += 4; return; /* ret */

loc_000A3B93: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x95) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x95 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000A3BA1; /* jne: not equal / not zero */

loc_000A3B9A: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000A3BA0u); RECOMP_ABI_CALL_POP(0x001BB740u, sub_001BB740, 4u); /* call 0x001BB740 */

loc_000A3BA0: ;
    esp += 4; return; /* ret */

loc_000A3BA1: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x96) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x96 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000A3BAF; /* jne: not equal / not zero */

loc_000A3BA8: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000A3BAEu); RECOMP_ABI_CALL_POP(0x001BB8D0u, sub_001BB8D0, 4u); /* call 0x001BB8D0 */

loc_000A3BAE: ;
    esp += 4; return; /* ret */

loc_000A3BAF: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x97) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x97 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000A3BBD; /* jne: not equal / not zero */

loc_000A3BB6: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000A3BBCu); RECOMP_ABI_CALL_POP(0x001BB0A0u, sub_001BB0A0, 4u); /* call 0x001BB0A0 */

loc_000A3BBC: ;
    esp += 4; return; /* ret */

loc_000A3BBD: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x98) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x98 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000A3BCB; /* jne: not equal / not zero */

loc_000A3BC4: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000A3BCAu); RECOMP_ABI_CALL_POP(0x001BB850u, sub_001BB850, 4u); /* call 0x001BB850 */

loc_000A3BCA: ;
    esp += 4; return; /* ret */

loc_000A3BCB: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x99) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x99 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000A3BD9; /* jne: not equal / not zero */

loc_000A3BD2: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000A3BD8u); RECOMP_ABI_CALL_POP(0x001BB890u, sub_001BB890, 4u); /* call 0x001BB890 */

loc_000A3BD8: ;
    esp += 4; return; /* ret */

loc_000A3BD9: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x9A) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x9A (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000A3BE7; /* jne: not equal / not zero */

loc_000A3BE0: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000A3BE6u); RECOMP_ABI_CALL_POP(0x001BB7F0u, sub_001BB7F0, 4u); /* call 0x001BB7F0 */

loc_000A3BE6: ;
    esp += 4; return; /* ret */

loc_000A3BE7: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x9B) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x9B (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000A3BF5; /* jne: not equal / not zero */

loc_000A3BEE: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000A3BF4u); RECOMP_ABI_CALL_POP(0x001BB820u, sub_001BB820, 4u); /* call 0x001BB820 */

loc_000A3BF4: ;
    esp += 4; return; /* ret */

loc_000A3BF5: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x9C) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x9C (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000A3C03; /* jne: not equal / not zero */

loc_000A3BFC: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000A3C02u); RECOMP_ABI_CALL_POP(0x001BB0E0u, sub_001BB0E0, 4u); /* call 0x001BB0E0 */

loc_000A3C02: ;
    esp += 4; return; /* ret */

loc_000A3C03: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x9D) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x9D (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000A3C11; /* jne: not equal / not zero */

loc_000A3C0A: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000A3C10u); RECOMP_ABI_CALL_POP(0x001BB4D0u, sub_001BB4D0, 4u); /* call 0x001BB4D0 */

loc_000A3C10: ;
    esp += 4; return; /* ret */

loc_000A3C11: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x9E) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x9E (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000A3C1F; /* jne: not equal / not zero */

loc_000A3C18: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000A3C1Eu); RECOMP_ABI_CALL_POP(0x001BB8B0u, sub_001BB8B0, 4u); /* call 0x001BB8B0 */

loc_000A3C1E: ;
    esp += 4; return; /* ret */

loc_000A3C1F: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x9F) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x9F (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000A3C2D; /* jne: not equal / not zero */

loc_000A3C26: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000A3C2Cu); RECOMP_ABI_CALL_POP(0x001BB540u, sub_001BB540, 4u); /* call 0x001BB540 */

loc_000A3C2C: ;
    esp += 4; return; /* ret */

loc_000A3C2D: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xA0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xA0 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000A3C3B; /* jne: not equal / not zero */

loc_000A3C34: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000A3C3Au); RECOMP_ABI_CALL_POP(0x001BB5C0u, sub_001BB5C0, 4u); /* call 0x001BB5C0 */

loc_000A3C3A: ;
    esp += 4; return; /* ret */

loc_000A3C3B: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xA1) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xA1 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000A3C49; /* jne: not equal / not zero */

loc_000A3C42: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000A3C48u); RECOMP_ABI_CALL_POP(0x001BB600u, sub_001BB600, 4u); /* call 0x001BB600 */

loc_000A3C48: ;
    esp += 4; return; /* ret */

loc_000A3C49: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xA2) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xA2 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000A3C57; /* jne: not equal / not zero */

loc_000A3C50: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000A3C56u); RECOMP_ABI_CALL_POP(0x001BB670u, sub_001BB670, 4u); /* call 0x001BB670 */

loc_000A3C56: ;
    esp += 4; return; /* ret */

loc_000A3C57: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xA3) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xA3 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000A3C65; /* jne: not equal / not zero */

loc_000A3C5E: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000A3C64u); RECOMP_ABI_CALL_POP(0x001BB6E0u, sub_001BB6E0, 4u); /* call 0x001BB6E0 */

loc_000A3C64: ;
    esp += 4; return; /* ret */

loc_000A3C65: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xA4) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xA4 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000A3C73; /* jne: not equal / not zero */

loc_000A3C6C: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000A3C72u); RECOMP_ABI_CALL_POP(0x001BB700u, sub_001BB700, 4u); /* call 0x001BB700 */

loc_000A3C72: ;
    esp += 4; return; /* ret */

loc_000A3C73: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xA5) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xA5 (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000A3C80; /* jne: not equal / not zero */

loc_000A3C7A: ;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000A3C80u); RECOMP_ABI_CALL_POP(0x001BB720u, sub_001BB720, 4u); /* call 0x001BB720 */

loc_000A3C80: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000A3C90
 * Original: 0x000A3C90 - 0x000A3D21 (145 bytes, 57 insns)
 * Category: game_render
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A3C90(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000A3C90: ;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0xC) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0xC (32-bit) */
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    ebx = ecx;
    if (CMP_GE(_fas, _fbs)) goto loc_000A3CBF; /* jge: greater or equal (signed >=) */

loc_000A3C99: ;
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

loc_000A3CBF: ;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x16) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0x16 (32-bit) */
    if (CMP_GE(_fas, _fbs)) goto loc_000A3CE8; /* jge: greater or equal (signed >=) */

loc_000A3CC4: ;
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

loc_000A3CE8: ;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x1C) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0x1C (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000A3CF8; /* jne: not equal / not zero */

loc_000A3CED: ;
    PUSH32(esp, ebx);
    esi = eax;
    PUSH32(esp, 0x000A3CF5u); RECOMP_ABI_CALL_POP(0x001BBB00u, sub_001BBB00, 4u); /* call 0x001BBB00 */

loc_000A3CF5: ;
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

loc_000A3CF8: ;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x1D) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0x1D (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000A3D05; /* jne: not equal / not zero */

loc_000A3CFD: ;
    PUSH32(esp, 0x000A3D02u); RECOMP_ABI_CALL_POP(0x001BBC80u, sub_001BBC80, 0u); /* call 0x001BBC80 */

loc_000A3D02: ;
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

loc_000A3D05: ;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x1E) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0x1E (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000A3D12; /* jne: not equal / not zero */

loc_000A3D0A: ;
    PUSH32(esp, 0x000A3D0Fu); RECOMP_ABI_CALL_POP(0x001BBCD0u, sub_001BBCD0, 0u); /* call 0x001BBCD0 */

loc_000A3D0F: ;
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

loc_000A3D12: ;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x1B) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, 0x1B (32-bit) */
    if (CMP_G(_fas, _fbs)) goto loc_000A3D1E; /* jg: greater (signed >) */

loc_000A3D17: ;
    PUSH32(esp, ebx);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000A3D1Eu); RECOMP_ABI_CALL_POP(0x001BBC10u, sub_001BBC10, 8u); /* call 0x001BBC10 */

loc_000A3D1E: ;
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_000A3D30
 * Original: 0x000A3D30 - 0x000A3E2D (253 bytes, 73 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A3D30(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000A3D30: ;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ecx = 0x30;
    edi = 0x235E00;
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    { uint32_t _i; int32_t _st = RECOMP_DF_STEP(4); for (_i = 0; _i < ecx; _i++) MEM32(edi + _i*_st) = eax; edi += ecx * _st; }
    ecx = 0; /* rep stosd */
    MEM32(0x238258) = ebx;
    MEM32(0x238254) = 0xC1;
    MEM32(0x238250) = 0xFFFFFF9Fu;
    esi = 0; /* xor self */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    edx = 0x238794;
    eax = 0x237A52;
    edi = 0xFF81FF81u;
    edi = edi;

loc_000A3D70: ;
    RECOMP_BACKEDGE();
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */

loc_000A3D72: ;
    RECOMP_BACKEDGE();
    MEM16(eax) = LO16(ecx);
    MEM16(eax + -2) = LO16(esi);
    MEM32(eax + 2) = edi;
    MEM32(eax + 6) = edi;
    MEM32(eax + 0xA) = ebx;
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x10;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0x20) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0x20 (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000A3D72; /* jl: less (signed <) */

loc_000A3D8B: ;
    MEM16(edx + -4) = LO16(esi);
    MEM32(edx) = edi;
    MEM32(edx + 4) = edi;
    MEM32(edx + 8) = ebx;
    esi++;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 0x10;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x238252) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x238252 (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000A3D70; /* jl: less (signed <) */

loc_000A3DA2: ;
    MEM32(0x23784C) = ebx;
    MEM32(0x23877C) = ebx;
    MEM8(0x237848) = LO8(ebx);
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    eax = 0x236D9C;
    goto loc_000A3DC0;

    /* nop */

loc_000A3DC0: ;
    RECOMP_BACKEDGE();
    MEM32(eax + -4) = ecx;
    MEM32(eax) = edi;
    MEM32(eax + 4) = edi;
    MEM32(eax + 8) = ebx;
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x10;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x23784C) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x23784C (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000A3DC0; /* jl: less (signed <) */

loc_000A3DD6: ;
    MEM32(0x236AE0) = ebx;
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    eax = 0x2382E4;

loc_000A3DE3: ;
    RECOMP_BACKEDGE();
    MEM32(eax + -4) = ecx;
    MEM32(eax) = edi;
    MEM32(eax + 4) = edi;
    MEM32(eax + 8) = edi;
    MEM32(eax + 0xC) = edi;
    MEM32(eax + 0x10) = ebx;
    _fb = (uint32_t)(0x24) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x24;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x238764) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x238764 (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000A3DE3; /* jl: less (signed <) */

loc_000A3DFF: ;
    MEM32(0x238778) = edi;
    MEM32(0x238770) = edi;
    MEM32(0x23876C) = edi;
    MEM32(0x238764) = edi;
    MEM32(0x238768) = edi;
    MEM32(0x238760) = edi;
    POP32(esp, edi);
    POP32(esp, esi);
    MEM32(0x23825C) = ebx;
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_000A3E30
 * Original: 0x000A3E30 - 0x000A4D9F (3951 bytes, 501 insns)
 * Category: game_render
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A3E30(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000A3E30: ;
    _fb = (uint32_t)(0x674) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x674;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x2264B0);
    MEM32(esp + 0x670) = eax;
    SET_LO8(eax, MEM8(esp + 0x678));
    PUSH32(esp, ebx);
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ebx) (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A4D8B; /* je: equal / zero */

loc_000A3E54: ;
    PUSH32(esp, ebp);
    ebp = 0x20A568;
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = edi | 0xFFFFFFFFu;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    edx = 1;
    ecx = 2;
    eax = 3;
    MEM32(esp + 0x114) = 0x1B00;
    MEM32(esp + 0x118) = 0x20A598;
    MEM32(esp + 0x11C) = 0x1B01;
    MEM32(esp + 0x120) = 0x20A584;
    MEM32(esp + 0x124) = 0x1B02;
    MEM32(esp + 0x128) = 0x20A570;
    MEM32(esp + 0x12C) = edi;
    MEM32(esp + 0x130) = ebp;
    MEM32(esp + 0xFC) = 0x1D00;
    MEM32(esp + 0x100) = 0x20A554;
    MEM32(esp + 0x104) = 0x1D01;
    MEM32(esp + 0x108) = 0x20A540;
    MEM32(esp + 0x10C) = edi;
    MEM32(esp + 0x110) = ebp;
    MEM32(esp + 0x1CC) = ebx;
    MEM32(esp + 0x1D0) = 0x20A524;
    MEM32(esp + 0x1D4) = edx;
    MEM32(esp + 0x1D8) = 0x20A508;
    MEM32(esp + 0x1DC) = 0x300;
    MEM32(esp + 0x1E0) = 0x20A4EC;
    MEM32(esp + 0x1E4) = 0x301;
    MEM32(esp + 0x1E8) = 0x20A4D0;
    MEM32(esp + 0x1EC) = 0x302;
    MEM32(esp + 0x1F0) = 0x20A4B4;
    MEM32(esp + 0x1F4) = 0x303;
    MEM32(esp + 0x1F8) = 0x20A498;
    MEM32(esp + 0x1FC) = 0x304;
    MEM32(esp + 0x200) = 0x20A47C;
    MEM32(esp + 0x204) = 0x305;
    MEM32(esp + 0x208) = 0x20A460;
    MEM32(esp + 0x20C) = 0x306;
    MEM32(esp + 0x210) = 0x20A444;
    MEM32(esp + 0x214) = 0x307;
    MEM32(esp + 0x218) = 0x20A428;
    MEM32(esp + 0x21C) = 0x308;
    MEM32(esp + 0x220) = 0x20A40C;
    MEM32(esp + 0x224) = edi;
    MEM32(esp + 0x228) = ebp;
    MEM32(esp + 0x134) = ebx;
    MEM32(esp + 0x138) = 0x20A3FC;
    MEM32(esp + 0x13C) = 0x900;
    MEM32(esp + 0x140) = 0x20A3EC;
    MEM32(esp + 0x144) = 0x901;
    MEM32(esp + 0x148) = 0x20A3DC;
    MEM32(esp + 0x14C) = edi;
    MEM32(esp + 0x150) = ebp;
    MEM32(esp + 0x54) = 0x200;
    MEM32(esp + 0x58) = 0x20A3C8;
    MEM32(esp + 0x5C) = 0x201;
    MEM32(esp + 0x60) = 0x20A3B4;
    MEM32(esp + 0x64) = 0x202;
    MEM32(esp + 0x68) = 0x20A3A0;
    MEM32(esp + 0x6C) = 0x203;
    MEM32(esp + 0x70) = 0x20A38C;
    MEM32(esp + 0x74) = 0x204;
    MEM32(esp + 0x78) = 0x20A378;
    MEM32(esp + 0x7C) = 0x205;
    MEM32(esp + 0x80) = 0x20A364;
    MEM32(esp + 0x84) = 0x206;
    MEM32(esp + 0x88) = 0x20A350;
    MEM32(esp + 0x8C) = 0x207;
    MEM32(esp + 0x90) = 0x20A33C;
    MEM32(esp + 0x94) = edi;
    MEM32(esp + 0x98) = ebp;
    MEM32(esp + 0x154) = ebx;
    MEM32(esp + 0x158) = 0x20A32C;
    MEM32(esp + 0x15C) = edx;
    MEM32(esp + 0x160) = 0x20A31C;
    MEM32(esp + 0x164) = ecx;
    MEM32(esp + 0x168) = 0x20A30C;
    MEM32(esp + 0x16C) = eax;
    MEM32(esp + 0x170) = 0x20A2FC;
    MEM32(esp + 0x174) = edi;
    MEM32(esp + 0x178) = ebp;
    MEM32(esp + 0xB4) = 0x1E00;
    MEM32(esp + 0xB8) = 0x20A2E4;
    MEM32(esp + 0xBC) = ebx;
    MEM32(esp + 0xC0) = 0x20A2CC;
    MEM32(esp + 0xC4) = 0x1E01;
    MEM32(esp + 0xC8) = 0x20A2B4;
    MEM32(esp + 0xCC) = 0x1E02;
    MEM32(esp + 0xD0) = 0x20A29C;
    MEM32(esp + 0xD4) = 0x1E03;
    MEM32(esp + 0xD8) = 0x20A284;
    MEM32(esp + 0xDC) = 0x150A;
    MEM32(esp + 0xE0) = 0x20A26C;
    MEM32(esp + 0xE4) = 0x8507;
    MEM32(esp + 0xE8) = 0x20A254;
    MEM32(esp + 0xEC) = 0x8508;
    MEM32(esp + 0xF0) = 0x20A23C;
    MEM32(esp + 0xF4) = edi;
    MEM32(esp + 0xF8) = ebp;
    MEM32(esp + 0x14) = ebx;
    MEM32(esp + 0x18) = 0x20A22C;
    MEM32(esp + 0x1C) = edx;
    MEM32(esp + 0x20) = 0x20A21C;
    MEM32(esp + 0x24) = ecx;
    MEM32(esp + 0x28) = 0x20A20C;
    MEM32(esp + 0x2C) = edi;
    MEM32(esp + 0x30) = ebp;
    MEM32(esp + 0x1A4) = ebx;
    MEM32(esp + 0x1A8) = 0x20A1FC;
    MEM32(esp + 0x1AC) = edx;
    MEM32(esp + 0x1B0) = 0x20A1EC;
    MEM32(esp + 0x1B4) = eax;
    MEM32(esp + 0x1B8) = 0x20A1DC;
    MEM32(esp + 0x1BC) = 5;
    MEM32(esp + 0x1C0) = 0x20A1CC;
    MEM32(esp + 0x1C4) = edi;
    MEM32(esp + 0x1C8) = ebp;
    MEM32(esp + 0x9C) = ebx;
    MEM32(esp + 0xA0) = 0x20A1B4;
    MEM32(esp + 0xA4) = edx;
    MEM32(esp + 0xA8) = 0x20A19C;
    MEM32(esp + 0xAC) = edi;
    MEM32(esp + 0xB0) = ebp;
    MEM32(esp + 0x22C) = 0x8006;
    MEM32(esp + 0x230) = 0x20A184;
    MEM32(esp + 0x234) = 0x800A;
    MEM32(esp + 0x238) = 0x20A16C;
    MEM32(esp + 0x23C) = 0x800B;
    MEM32(esp + 0x240) = 0x20A154;
    MEM32(esp + 0x244) = 0x8007;
    MEM32(esp + 0x248) = 0x20A13C;
    MEM32(esp + 0x24C) = 0x8008;
    MEM32(esp + 0x250) = 0x20A124;
    MEM32(esp + 0x254) = edi;
    MEM32(esp + 0x258) = ebp;
    MEM32(esp + 0x17C) = 0x1000000;
    MEM32(esp + 0x180) = 0x20A108;
    MEM32(esp + 0x184) = edx;
    MEM32(esp + 0x188) = 0x20A0EC;
    MEM32(esp + 0x18C) = 0x100;
    MEM32(esp + 0x190) = 0x20A0D0;
    MEM32(esp + 0x194) = 0x10000;
    MEM32(esp + 0x198) = 0x20A0B8;
    MEM32(esp + 0x19C) = edi;
    MEM32(esp + 0x1A0) = ebp;
    MEM32(esp + 0x34) = 0x10;
    MEM32(esp + 0x38) = 0x20A0AC;
    MEM32(esp + 0x3C) = 0x1000;
    MEM32(esp + 0x40) = 0x20A0A0;
    MEM32(esp + 0x44) = 0x100000;
    MEM32(esp + 0x48) = 0x20A094;
    MEM32(esp + 0x4C) = edi;
    MEM32(esp + 0x50) = ebp;
    MEM32(esp + 0x25C) = 0x8F;
    MEM32(esp + 0x260) = 0x20A070;
    MEM32(esp + 0x264) = ecx;
    MEM32(esp + 0x268) = ebx;
    MEM32(esp + 0x26C) = 0x8B;
    MEM32(esp + 0x270) = 0x20A04C;
    MEM32(esp + 0x274) = eax;
    esi = esp + 0x114;
    MEM32(esp + 0x278) = esi;
    esi = esp + 0xFC;
    MEM32(esp + 0x288) = esi;
    esi = esp + 0x1CC;
    MEM32(esp + 0x2B8) = esi;
    MEM32(esp + 0x2C8) = esi;
    esi = esp + 0x134;
    MEM32(esp + 0x2D8) = esi;
    esi = esp + 0x54;
    MEM32(esp + 0x2E8) = esi;
    MEM32(esp + 0x308) = esi;
    esi = esp + 0x154;
    MEM32(esp + 0x27C) = 0x42;
    MEM32(esp + 0x280) = 0x20A028;
    MEM32(esp + 0x284) = eax;
    MEM32(esp + 0x28C) = 0x40;
    MEM32(esp + 0x290) = 0x20A004;
    MEM32(esp + 0x294) = ecx;
    MEM32(esp + 0x298) = ebx;
    MEM32(esp + 0x29C) = 0x3C;
    MEM32(esp + 0x2A0) = 0x209FE0;
    MEM32(esp + 0x2A4) = ecx;
    MEM32(esp + 0x2A8) = ebx;
    MEM32(esp + 0x2AC) = 0x3E;
    MEM32(esp + 0x2B0) = 0x209FBC;
    MEM32(esp + 0x2B4) = eax;
    MEM32(esp + 0x2BC) = 0x3F;
    MEM32(esp + 0x2C0) = 0x209F98;
    MEM32(esp + 0x2C4) = eax;
    MEM32(esp + 0x2CC) = 0x93;
    MEM32(esp + 0x2D0) = 0x209F74;
    MEM32(esp + 0x2D4) = eax;
    MEM32(esp + 0x2DC) = 0x39;
    MEM32(esp + 0x2E0) = 0x209F50;
    MEM32(esp + 0x2E4) = eax;
    MEM32(esp + 0x2EC) = 0x3D;
    MEM32(esp + 0x2F0) = 0x209F2C;
    MEM32(esp + 0x2F4) = edx;
    MEM32(esp + 0x2F8) = ebx;
    MEM32(esp + 0x2FC) = 0x3A;
    MEM32(esp + 0x300) = 0x209F08;
    MEM32(esp + 0x304) = eax;
    MEM32(esp + 0x30C) = 0x41;
    MEM32(esp + 0x310) = 0x209EE4;
    MEM32(esp + 0x314) = ecx;
    MEM32(esp + 0x318) = ebx;
    MEM32(esp + 0x31C) = 0x3B;
    MEM32(esp + 0x320) = 0x209EC0;
    MEM32(esp + 0x324) = ecx;
    MEM32(esp + 0x328) = ebx;
    MEM32(esp + 0x32C) = 0x5C;
    MEM32(esp + 0x330) = 0x209E9C;
    MEM32(esp + 0x334) = ecx;
    MEM32(esp + 0x338) = ebx;
    MEM32(esp + 0x33C) = 0x67;
    MEM32(esp + 0x340) = 0x209E78;
    MEM32(esp + 0x344) = ecx;
    MEM32(esp + 0x348) = ebx;
    MEM32(esp + 0x34C) = 0x8A;
    MEM32(esp + 0x350) = 0x209E54;
    MEM32(esp + 0x354) = edx;
    MEM32(esp + 0x358) = ebx;
    MEM32(esp + 0x35C) = 0x5D;
    MEM32(esp + 0x360) = 0x209E30;
    MEM32(esp + 0x364) = eax;
    MEM32(esp + 0x368) = esi;
    MEM32(esp + 0x36C) = 0x5E;
    MEM32(esp + 0x370) = 0x209E0C;
    MEM32(esp + 0x374) = ebx;
    MEM32(esp + 0x378) = ebx;
    MEM32(esp + 0x37C) = 0x5F;
    MEM32(esp + 0x380) = 0x209DE8;
    MEM32(esp + 0x384) = ebx;
    MEM32(esp + 0x388) = ebx;
    MEM32(esp + 0x38C) = 0x60;
    MEM32(esp + 0x390) = 0x209DC4;
    MEM32(esp + 0x394) = ebx;
    MEM32(esp + 0x398) = ebx;
    MEM32(esp + 0x39C) = 0x97;
    MEM32(esp + 0x3A0) = 0x209DA0;
    MEM32(esp + 0x3A4) = ecx;
    esi = esp + 0xB4;
    MEM32(esp + 0x3E8) = esi;
    MEM32(esp + 0x3F8) = esi;
    MEM32(esp + 0x408) = esi;
    esi = esp + 0x54;
    MEM32(esp + 0x418) = esi;
    esi = esp + 0x34;
    MEM32(esp + 0x3A8) = ebx;
    MEM32(esp + 0x3AC) = 0x95;
    MEM32(esp + 0x3B0) = 0x209D7C;
    MEM32(esp + 0x3B4) = edx;
    MEM32(esp + 0x3B8) = ebx;
    MEM32(esp + 0x3BC) = 0x61;
    MEM32(esp + 0x3C0) = 0x209D58;
    MEM32(esp + 0x3C4) = ecx;
    MEM32(esp + 0x3C8) = ebx;
    MEM32(esp + 0x3CC) = 0x90;
    MEM32(esp + 0x3D0) = 0x209D34;
    MEM32(esp + 0x3D4) = ecx;
    MEM32(esp + 0x3D8) = ebx;
    MEM32(esp + 0x3DC) = 0x91;
    MEM32(esp + 0x3E0) = 0x209D10;
    MEM32(esp + 0x3E4) = eax;
    MEM32(esp + 0x3EC) = 0x44;
    MEM32(esp + 0x3F0) = 0x209CEC;
    MEM32(esp + 0x3F4) = eax;
    MEM32(esp + 0x3FC) = 0x45;
    MEM32(esp + 0x400) = 0x209CC8;
    MEM32(esp + 0x404) = eax;
    MEM32(esp + 0x40C) = 0x46;
    MEM32(esp + 0x410) = 0x209CA4;
    MEM32(esp + 0x414) = eax;
    MEM32(esp + 0x41C) = 0x47;
    MEM32(esp + 0x420) = 0x209C80;
    MEM32(esp + 0x424) = edx;
    MEM32(esp + 0x428) = ebx;
    MEM32(esp + 0x42C) = 0x48;
    MEM32(esp + 0x430) = 0x209C5C;
    MEM32(esp + 0x434) = edx;
    MEM32(esp + 0x438) = ebx;
    MEM32(esp + 0x43C) = 0x49;
    MEM32(esp + 0x440) = 0x209C38;
    MEM32(esp + 0x444) = edx;
    MEM32(esp + 0x448) = ebx;
    MEM32(esp + 0x44C) = 0x94;
    MEM32(esp + 0x450) = 0x209C14;
    MEM32(esp + 0x454) = edx;
    MEM32(esp + 0x458) = ebx;
    MEM32(esp + 0x45C) = 0x62;
    MEM32(esp + 0x460) = 0x209BF0;
    MEM32(esp + 0x464) = 4;
    MEM32(esp + 0x468) = esi;
    MEM32(esp + 0x46C) = 0x63;
    MEM32(esp + 0x470) = 0x209BCC;
    MEM32(esp + 0x474) = 4;
    MEM32(esp + 0x478) = esi;
    MEM32(esp + 0x47C) = 0x64;
    MEM32(esp + 0x480) = 0x209BA8;
    MEM32(esp + 0x484) = 4;
    MEM32(esp + 0x488) = esi;
    MEM32(esp + 0x48C) = 0x65;
    MEM32(esp + 0x490) = 0x209B84;
    MEM32(esp + 0x494) = 4;
    MEM32(esp + 0x498) = esi;
    MEM32(esp + 0x49C) = 0x66;
    MEM32(esp + 0x4A0) = 0x209B60;
    MEM32(esp + 0x4A4) = ecx;
    MEM32(esp + 0x4A8) = ebx;
    MEM32(esp + 0x4AC) = 0x73;
    MEM32(esp + 0x4B0) = 0x209B3C;
    MEM32(esp + 0x4B4) = edx;
    MEM32(esp + 0x4B8) = ebx;
    MEM32(esp + 0x4BC) = 0x69;
    MEM32(esp + 0x4C0) = 0x209B18;
    MEM32(esp + 0x4C4) = ecx;
    MEM32(esp + 0x4C8) = ebx;
    MEM32(esp + 0x4CC) = 0x68;
    MEM32(esp + 0x4D0) = 0x209AF4;
    MEM32(esp + 0x4D4) = ecx;
    MEM32(esp + 0x4D8) = ebx;
    MEM32(esp + 0x4DC) = 0x8E;
    esi = esp + 0x14;
    MEM32(esp + 0x4E4) = ecx;
    MEM32(esp + 0x4F8) = esi;
    MEM32(esp + 0x508) = esi;
    MEM32(esp + 0x518) = esi;
    MEM32(esp + 0x528) = esi;
    MEM32(esp + 0x564) = ecx;
    MEM32(esp + 0x574) = ecx;
    MEM32(esp + 0x5B4) = ecx;
    MEM32(esp + 0x5C4) = edx;
    esi = esp + 0x1A4;
    ecx = esp + 0x9C;
    edx = esp + 0x17C;
    MEM32(esp + 0x4E0) = 0x209AD0;
    MEM32(esp + 0x4E8) = ebx;
    MEM32(esp + 0x4EC) = 0x6F;
    MEM32(esp + 0x4F0) = 0x209AAC;
    MEM32(esp + 0x4F4) = eax;
    MEM32(esp + 0x4FC) = 0x6E;
    MEM32(esp + 0x500) = 0x209A88;
    MEM32(esp + 0x504) = eax;
    MEM32(esp + 0x50C) = 0x70;
    MEM32(esp + 0x510) = 0x209A64;
    MEM32(esp + 0x514) = eax;
    MEM32(esp + 0x51C) = 0x71;
    MEM32(esp + 0x520) = 0x209A40;
    MEM32(esp + 0x524) = eax;
    MEM32(esp + 0x52C) = 0x89;
    MEM32(esp + 0x530) = 0x209A1C;
    MEM32(esp + 0x534) = eax;
    MEM32(esp + 0x538) = esi;
    MEM32(esp + 0x53C) = 0x74;
    MEM32(esp + 0x540) = 0x2099F8;
    MEM32(esp + 0x544) = ebx;
    MEM32(esp + 0x548) = ebx;
    MEM32(esp + 0x54C) = 0x75;
    MEM32(esp + 0x550) = 0x2099D4;
    MEM32(esp + 0x554) = ebx;
    MEM32(esp + 0x558) = ebx;
    MEM32(esp + 0x55C) = 0x76;
    MEM32(esp + 0x560) = 0x2099B0;
    MEM32(esp + 0x568) = ebx;
    MEM32(esp + 0x56C) = 0x77;
    MEM32(esp + 0x570) = 0x20998C;
    MEM32(esp + 0x578) = ebx;
    MEM32(esp + 0x57C) = 0x78;
    MEM32(esp + 0x580) = 0x209968;
    MEM32(esp + 0x584) = ebx;
    MEM32(esp + 0x588) = ebx;
    MEM32(esp + 0x58C) = 0x79;
    MEM32(esp + 0x590) = 0x209944;
    MEM32(esp + 0x594) = ebx;
    MEM32(esp + 0x598) = ebx;
    MEM32(esp + 0x59C) = 0x7A;
    MEM32(esp + 0x5A0) = 0x209920;
    MEM32(esp + 0x5A4) = ebx;
    MEM32(esp + 0x5A8) = ebx;
    MEM32(esp + 0x5AC) = 0x98;
    MEM32(esp + 0x5B0) = 0x2098FC;
    MEM32(esp + 0x5B8) = ebx;
    MEM32(esp + 0x5BC) = 0x99;
    MEM32(esp + 0x5C0) = 0x2098D8;
    MEM32(esp + 0x5C8) = ebx;
    MEM32(esp + 0x5CC) = 0x7C;
    MEM32(esp + 0x5D0) = 0x2098B4;
    MEM32(esp + 0x5D4) = eax;
    MEM32(esp + 0x5D8) = ecx;
    MEM32(esp + 0x5DC) = 0x7D;
    MEM32(esp + 0x5E0) = 0x209890;
    MEM32(esp + 0x5E4) = ebx;
    MEM32(esp + 0x5E8) = ebx;
    MEM32(esp + 0x5EC) = 0x7B;
    MEM32(esp + 0x5F0) = 0x20986C;
    MEM32(esp + 0x5F4) = ebx;
    MEM32(esp + 0x5F8) = ebx;
    MEM32(esp + 0x5FC) = 0x43;
    MEM32(esp + 0x600) = 0x209848;
    MEM32(esp + 0x604) = 4;
    MEM32(esp + 0x608) = edx;
    MEM32(esp + 0x60C) = 0x4A;
    MEM32(esp + 0x610) = 0x209824;
    MEM32(esp + 0x614) = eax;
    eax = esp + 0x22C;
    MEM32(esp + 0x618) = eax;
    esi = esp + 0x268;
    MEM32(esp + 0x10) = 0x3C;

loc_000A4CA0: ;
    RECOMP_BACKEDGE();
    eax = MEM32(esi + -4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(4) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 4 (32-bit) */
    ecx = MEM32(esi + -12);
    ecx = MEM32(ecx * 4 + 0x1D8628);
    if (CMP_A(_fa, _fb)) goto loc_000A4D5C; /* ja: above (unsigned >) */

loc_000A4CB6: ;
    { uint32_t _jt = MEM32(eax * 4 + 0xA4DA0); /* switch: 5 entries, 5 targets */
    if (_jt == 0x000A4CBDu) goto loc_000A4CBD;
    if (_jt == 0x000A4CCCu) goto loc_000A4CCC;
    if (_jt == 0x000A4CE3u) goto loc_000A4CE3;
    if (_jt == 0x000A4D05u) goto loc_000A4D05;
    if (_jt == 0x000A4D4Au) goto loc_000A4D4A;
    g_seh_ebp = ebp; RECOMP_ITAIL(_jt); return; }

loc_000A4CBD: ;
    edx = MEM32(esi + -8);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    PUSH32(esp, 0x20980C);
    goto loc_000A4D66;

loc_000A4CCC: ;
    PUSH32(esp, ecx);
    ecx = MEM32(esi + -8);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x2097F8);
    edx = esp + 0x628;
    PUSH32(esp, edx);
    goto loc_000A4D6E;

loc_000A4CE3: ;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, ebx (32-bit) */
    eax = 0x2097F0;
    if (CMP_EQ(_fa, _fb)) goto loc_000A4CF1; /* je: equal / zero */

loc_000A4CEC: ;
    eax = 0x2097E8;

loc_000A4CF1: ;
    PUSH32(esp, eax);
    eax = MEM32(esi + -8);
    PUSH32(esp, eax);
    PUSH32(esp, 0x2097D4);
    ecx = esp + 0x628;
    PUSH32(esp, ecx);
    goto loc_000A4D6E;

loc_000A4D05: ;
    ebp = MEM32(esi);
    eax = MEM32(ebp);
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A4D22; /* je: equal / zero */

loc_000A4D10: ;
    edx = ebp;

loc_000A4D12: ;
    RECOMP_BACKEDGE();
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A4D22; /* je: equal / zero */

loc_000A4D17: ;
    eax = MEM32(edx + 8);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi++;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000A4D12; /* jne: not equal / not zero */

loc_000A4D22: ;
    edx = MEM32(ebp + edi * 8 + 4);
    eax = MEM32(esi + -8);
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    ecx = esp + 0x624;
    PUSH32(esp, 0x2097D4);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000A4D3Du); RECOMP_ABI_CALL_POP(0x00134970u, sub_00134970, 0u); /* call 0x00134970 */

loc_000A4D3D: ;
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x10;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ebp = 0x20A568;
    edi = edi | 0xFFFFFFFFu;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    goto loc_000A4D76;

loc_000A4D4A: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(MEM32(eax)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax), edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A4D76; /* je: equal / zero */

loc_000A4D50: ;
    RECOMP_BACKEDGE();
    ecx = MEM32(eax + 8);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 8;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edi (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000A4D50; /* jne: not equal / not zero */

loc_000A4D5A: ;
    goto loc_000A4D76;

loc_000A4D5C: ;
    edx = MEM32(esi + -8);
    PUSH32(esp, ebp);
    PUSH32(esp, edx);
    PUSH32(esp, 0x2097D4);

loc_000A4D66: ;
    eax = esp + 0x628;
    PUSH32(esp, eax);

loc_000A4D6E: ;
    PUSH32(esp, 0x000A4D73u); RECOMP_ABI_CALL_POP(0x00134970u, sub_00134970, 0u); /* call 0x00134970 */

loc_000A4D73: ;
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x10;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000A4D76: ;
    eax = MEM32(esp + 0x10);
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x10;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM32(esp + 0x10) = eax;
    if ((_fa != 0)) goto loc_000A4CA0; /* jne: not equal / not zero */

loc_000A4D88: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);

loc_000A4D8B: ;
    ecx = MEM32(esp + 0x674);
    POP32(esp, ebx);
    PUSH32(esp, 0x000A4D98u); RECOMP_ABI_CALL_POP(0x0014257Bu, sub_0014257B, 0u); /* call 0x0014257B */

loc_000A4D98: ;
    _fb = (uint32_t)(0x674) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x674;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000A4DC0
 * Original: 0x000A4DC0 - 0x000A56F2 (2354 bytes, 341 insns)
 * Category: game_render
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A4DC0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000A4DC0: ;
    _fb = (uint32_t)(0x3C4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    esp = esp - 0x3C4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    eax = MEM32(0x2264B0);
    MEM32(esp + 0x3C0) = eax;
    SET_LO8(eax, MEM8(esp + 0x3C8));
    PUSH32(esp, ebx);
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ebx) (8-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A56DE; /* je: equal / zero */

loc_000A4DE4: ;
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    ecx = 1;
    edx = 2;
    PUSH32(esp, edi);
    eax = 3;
    edi = 5;
    esi = 0x209424;
    ebp = 0x18;
    MEM32(esp + 0xE4) = ecx;
    MEM32(esp + 0xE8) = 0x2097B0;
    MEM32(esp + 0xEC) = edx;
    MEM32(esp + 0xF0) = 0x20978C;
    MEM32(esp + 0xF4) = eax;
    MEM32(esp + 0xF8) = 0x209768;
    MEM32(esp + 0xFC) = 4;
    MEM32(esp + 0x100) = 0x209744;
    MEM32(esp + 0x104) = edi;
    MEM32(esp + 0x108) = 0x209720;
    MEM32(esp + 0x10C) = 6;
    MEM32(esp + 0x110) = 0x2096FC;
    MEM32(esp + 0x114) = 7;
    MEM32(esp + 0x118) = 0x2096D8;
    MEM32(esp + 0x11C) = 8;
    MEM32(esp + 0x120) = 0x2096B4;
    MEM32(esp + 0x124) = 9;
    MEM32(esp + 0x128) = 0x209690;
    MEM32(esp + 0x12C) = 0xA;
    MEM32(esp + 0x130) = 0x20966C;
    MEM32(esp + 0x134) = 0xB;
    MEM32(esp + 0x138) = 0x209648;
    MEM32(esp + 0x13C) = 0xC;
    MEM32(esp + 0x140) = 0x209624;
    MEM32(esp + 0x144) = 0xE;
    MEM32(esp + 0x148) = 0x209600;
    MEM32(esp + 0x14C) = 0xF;
    MEM32(esp + 0x150) = 0x2095DC;
    MEM32(esp + 0x154) = 0x10;
    MEM32(esp + 0x158) = 0x2095B8;
    MEM32(esp + 0x15C) = 0xD;
    MEM32(esp + 0x160) = 0x209594;
    MEM32(esp + 0x164) = 0x11;
    MEM32(esp + 0x168) = 0x209570;
    MEM32(esp + 0x16C) = 0x12;
    MEM32(esp + 0x170) = 0x20954C;
    MEM32(esp + 0x174) = 0x13;
    MEM32(esp + 0x178) = 0x209528;
    MEM32(esp + 0x17C) = 0x14;
    MEM32(esp + 0x180) = 0x209504;
    MEM32(esp + 0x184) = 0x15;
    MEM32(esp + 0x188) = 0x2094E0;
    MEM32(esp + 0x18C) = 0x19;
    MEM32(esp + 0x190) = 0x2094BC;
    MEM32(esp + 0x194) = 0x1A;
    MEM32(esp + 0x198) = 0x209498;
    MEM32(esp + 0x19C) = 0x16;
    MEM32(esp + 0x1A0) = 0x209474;
    MEM32(esp + 0x1A4) = 0x17;
    MEM32(esp + 0x1A8) = 0x209450;
    MEM32(esp + 0x1AC) = ebp;
    MEM32(esp + 0x1B0) = 0x20942C;
    MEM32(esp + 0x1B4) = 0xFFFFFFFFu;
    MEM32(esp + 0x1B8) = esi;
    MEM32(esp + 0x1C) = ecx;
    MEM32(esp + 0x20) = 0x209414;
    MEM32(esp + 0x24) = ebx;
    MEM32(esp + 0x28) = 0x209404;
    MEM32(esp + 0x2C) = 4;
    MEM32(esp + 0x30) = 0x2093F4;
    MEM32(esp + 0x34) = edi;
    MEM32(esp + 0x38) = 0x2093E8;
    MEM32(esp + 0x3C) = edx;
    MEM32(esp + 0x40) = 0x2093D8;
    MEM32(esp + 0x44) = eax;
    MEM32(esp + 0x48) = 0x2093C8;
    MEM32(esp + 0x4C) = 0xFFFFFFFFu;
    MEM32(esp + 0x50) = esi;
    MEM32(esp + 0x54) = ecx;
    MEM32(esp + 0x58) = 0x2093B0;
    MEM32(esp + 0x5C) = edx;
    MEM32(esp + 0x60) = 0x209398;
    MEM32(esp + 0x78) = esi;
    MEM32(esp + 0xA8) = esi;
    MEM32(esp + 0xE0) = esi;
    esi = esp + 0xE4;
    MEM32(esp + 0x1C8) = esi;
    esi = esp + 0x1C;
    MEM32(esp + 0x1D8) = esi;
    MEM32(esp + 0x1E8) = esi;
    esi = esp + 0xE4;
    MEM32(esp + 0x1F8) = esi;
    esi = esp + 0x1C;
    MEM32(esp + 0x64) = eax;
    MEM32(esp + 0x68) = 0x209380;
    MEM32(esp + 0x6C) = 4;
    MEM32(esp + 0x70) = 0x209368;
    MEM32(esp + 0x74) = 0xFFFFFFFFu;
    MEM32(esp + 0x7C) = ebx;
    MEM32(esp + 0x80) = 0x209350;
    MEM32(esp + 0x84) = ecx;
    MEM32(esp + 0x88) = 0x209338;
    MEM32(esp + 0x8C) = edx;
    MEM32(esp + 0x90) = 0x209320;
    MEM32(esp + 0x94) = eax;
    MEM32(esp + 0x98) = 0x209308;
    MEM32(esp + 0x9C) = edi;
    MEM32(esp + 0xA0) = 0x2092F0;
    MEM32(esp + 0xA4) = 0xFFFFFFFFu;
    MEM32(esp + 0xAC) = ebx;
    MEM32(esp + 0xB0) = 0x2092DC;
    MEM32(esp + 0xB4) = ecx;
    MEM32(esp + 0xB8) = 0x2092C8;
    MEM32(esp + 0xBC) = edx;
    MEM32(esp + 0xC0) = 0x2092B4;
    MEM32(esp + 0xC4) = eax;
    MEM32(esp + 0xC8) = 0x2092A0;
    MEM32(esp + 0xCC) = 4;
    MEM32(esp + 0xD0) = 0x20928C;
    MEM32(esp + 0xD4) = 0x100;
    MEM32(esp + 0xD8) = 0x209278;
    MEM32(esp + 0xDC) = 0xFFFFFFFFu;
    MEM32(esp + 0x1BC) = 0xC;
    MEM32(esp + 0x1C0) = 0x209258;
    MEM32(esp + 0x1C4) = eax;
    MEM32(esp + 0x1CC) = 0xE;
    MEM32(esp + 0x1D0) = 0x209238;
    MEM32(esp + 0x1D4) = eax;
    MEM32(esp + 0x1DC) = 0xF;
    MEM32(esp + 0x1E0) = 0x209218;
    MEM32(esp + 0x1E4) = eax;
    MEM32(esp + 0x1EC) = 0x10;
    MEM32(esp + 0x1F0) = 0x2091F8;
    MEM32(esp + 0x1F4) = eax;
    MEM32(esp + 0x1FC) = 0x12;
    MEM32(esp + 0x200) = 0x2091D8;
    MEM32(esp + 0x204) = eax;
    MEM32(esp + 0x208) = esi;
    MEM32(esp + 0x20C) = 0x13;
    MEM32(esp + 0x210) = 0x2091B8;
    MEM32(esp + 0x214) = eax;
    MEM32(esp + 0x218) = esi;
    MEM32(esp + 0x21C) = 0x16;
    MEM32(esp + 0x220) = 0x209198;
    MEM32(esp + 0x224) = ebx;
    MEM32(esp + 0x228) = ebx;
    MEM32(esp + 0x22C) = 0x17;
    MEM32(esp + 0x230) = 0x209178;
    MEM32(esp + 0x234) = ebx;
    MEM32(esp + 0x238) = ebx;
    MEM32(esp + 0x23C) = 0x19;
    MEM32(esp + 0x240) = 0x209158;
    MEM32(esp + 0x244) = ebx;
    MEM32(esp + 0x248) = ebx;
    MEM32(esp + 0x24C) = ebp;
    MEM32(esp + 0x250) = 0x209138;
    MEM32(esp + 0x254) = ebx;
    MEM32(esp + 0x258) = ebx;
    MEM32(esp + 0x25C) = 0x1C;
    MEM32(esp + 0x260) = 0x209118;
    MEM32(esp + 0x264) = ecx;
    MEM32(esp + 0x268) = ebx;
    MEM32(esp + 0x26C) = ebx;
    MEM32(esp + 0x27C) = ecx;
    MEM32(esp + 0x294) = ecx;
    MEM32(esp + 0x2D4) = ecx;
    MEM32(esp + 0x2E4) = ecx;
    MEM32(esp + 0x2F4) = ecx;
    ecx = esp + 0xAC;
    esi = esp + 0x54;
    MEM32(esp + 0x32C) = edx;
    edx = esp + 0x54;
    MEM32(esp + 0x328) = ecx;
    ecx = esp + 0x1C;
    MEM32(esp + 0x274) = eax;
    MEM32(esp + 0x278) = esi;
    MEM32(esp + 0x284) = eax;
    MEM32(esp + 0x288) = esi;
    esi = esp + 0x7C;
    MEM32(esp + 0x29C) = eax;
    MEM32(esp + 0x2A4) = eax;
    MEM32(esp + 0x2B4) = eax;
    MEM32(esp + 0x2C4) = eax;
    MEM32(esp + 0x324) = eax;
    MEM32(esp + 0x334) = eax;
    MEM32(esp + 0x338) = edx;
    MEM32(esp + 0x344) = eax;
    MEM32(esp + 0x354) = eax;
    MEM32(esp + 0x364) = eax;
    edx = ecx;
    eax = ecx;
    ebp = 0; /* xor self */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    MEM32(esp + 0x270) = 0x2090F8;
    MEM32(esp + 0x280) = 0x2090D8;
    MEM32(esp + 0x28C) = 0x1D;
    MEM32(esp + 0x290) = 0x2090B8;
    MEM32(esp + 0x298) = ebx;
    MEM32(esp + 0x2A0) = 0x209098;
    MEM32(esp + 0x2A8) = esi;
    MEM32(esp + 0x2AC) = 4;
    MEM32(esp + 0x2B0) = 0x209078;
    MEM32(esp + 0x2B8) = esi;
    MEM32(esp + 0x2BC) = edi;
    MEM32(esp + 0x2C0) = 0x209058;
    MEM32(esp + 0x2C8) = esi;
    MEM32(esp + 0x2CC) = 6;
    MEM32(esp + 0x2D0) = 0x209038;
    MEM32(esp + 0x2D8) = ebx;
    MEM32(esp + 0x2DC) = 7;
    MEM32(esp + 0x2E0) = 0x209018;
    MEM32(esp + 0x2E8) = ebx;
    MEM32(esp + 0x2EC) = 8;
    MEM32(esp + 0x2F0) = 0x208FF8;
    MEM32(esp + 0x2F8) = ebx;
    MEM32(esp + 0x2FC) = 0x1A;
    MEM32(esp + 0x300) = 0x208FD8;
    MEM32(esp + 0x304) = ebx;
    MEM32(esp + 0x308) = ebx;
    MEM32(esp + 0x30C) = 0x1B;
    MEM32(esp + 0x310) = 0x208FB8;
    MEM32(esp + 0x314) = ebx;
    MEM32(esp + 0x318) = ebx;
    MEM32(esp + 0x31C) = 0x15;
    MEM32(esp + 0x320) = 0x208F98;
    MEM32(esp + 0x330) = 0x208F78;
    MEM32(esp + 0x33C) = 0xD;
    MEM32(esp + 0x340) = 0x208F58;
    MEM32(esp + 0x348) = ecx;
    MEM32(esp + 0x34C) = 0x11;
    MEM32(esp + 0x350) = 0x208F38;
    MEM32(esp + 0x358) = edx;
    MEM32(esp + 0x35C) = 0x14;
    MEM32(esp + 0x360) = 0x208F18;
    MEM32(esp + 0x368) = eax;
    MEM32(esp + 0x14) = ebp;

loc_000A55B1: ;
    RECOMP_BACKEDGE();
    PUSH32(esp, ebp);
    ecx = esp + 0x370;
    PUSH32(esp, 0x208F0C);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000A55C4u); RECOMP_ABI_CALL_POP(0x00134970u, sub_00134970, 0u); /* call 0x00134970 */

loc_000A55C4: ;
    edi = ebp;
    _fb = (uint32_t)(0xC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0xC;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi = edi << 5;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEM32(esp + 0x18) = edi;
    esi = esp + 0x1C8;
    MEM32(esp + 0x10) = 0x1B;
    /* nop */

loc_000A55E0: ;
    RECOMP_BACKEDGE();
    edx = MEM32(esi + -12);
    eax = MEM32(esi + -4);
    _fb = (uint32_t)(edi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + edi;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(4) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 4 (32-bit) */
    ecx = MEM32(edx * 4 + 0x1D5F68);
    if (CMP_A(_fa, _fb)) goto loc_000A569D; /* ja: above (unsigned >) */

loc_000A55F8: ;
    { uint32_t _jt = MEM32(eax * 4 + 0xA56F4); /* switch: 5 entries, 5 targets */
    if (_jt == 0x000A55FFu) goto loc_000A55FF;
    if (_jt == 0x000A560Eu) goto loc_000A560E;
    if (_jt == 0x000A5625u) goto loc_000A5625;
    if (_jt == 0x000A5647u) goto loc_000A5647;
    if (_jt == 0x000A5689u) goto loc_000A5689;
    g_seh_ebp = ebp; RECOMP_ITAIL(_jt); return; }

loc_000A55FF: ;
    eax = MEM32(esi + -8);
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x208EF4);
    goto loc_000A56AB;

loc_000A560E: ;
    edx = MEM32(esi + -8);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    PUSH32(esp, 0x208EDC);
    eax = esp + 0x378;
    PUSH32(esp, eax);
    goto loc_000A56B3;

loc_000A5625: ;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, ebx (32-bit) */
    eax = 0x2097F0;
    if (CMP_EQ(_fa, _fb)) goto loc_000A5633; /* je: equal / zero */

loc_000A562E: ;
    eax = 0x2097E8;

loc_000A5633: ;
    ecx = MEM32(esi + -8);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x208EC4);
    edx = esp + 0x378;
    PUSH32(esp, edx);
    goto loc_000A56B3;

loc_000A5647: ;
    ebp = MEM32(esi);
    eax = MEM32(ebp);
    edi = 0; /* xor self */
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A5664; /* je: equal / zero */

loc_000A5652: ;
    edx = ebp;

loc_000A5654: ;
    RECOMP_BACKEDGE();
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A5664; /* je: equal / zero */

loc_000A5659: ;
    eax = MEM32(edx + 8);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    edx = edx + 8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi++;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000A5654; /* jne: not equal / not zero */

loc_000A5664: ;
    eax = MEM32(ebp + edi * 8 + 4);
    ecx = MEM32(esi + -8);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    edx = esp + 0x374;
    PUSH32(esp, 0x208EC4);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000A567Fu); RECOMP_ABI_CALL_POP(0x00134970u, sub_00134970, 0u); /* call 0x00134970 */

loc_000A567F: ;
    edi = MEM32(esp + 0x28);
    ebp = MEM32(esp + 0x24);
    goto loc_000A56B8;

loc_000A5689: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(MEM32(eax)) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax), 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A56BB; /* je: equal / zero */

loc_000A5690: ;
    RECOMP_BACKEDGE();
    ecx = MEM32(eax + 8);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 8;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0xFFFFFFFFu (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000A5690; /* jne: not equal / not zero */

loc_000A569B: ;
    goto loc_000A56BB;

loc_000A569D: ;
    eax = MEM32(esi + -8);
    PUSH32(esp, 0x20A568);
    PUSH32(esp, eax);
    PUSH32(esp, 0x208EC4);

loc_000A56AB: ;
    ecx = esp + 0x378;
    PUSH32(esp, ecx);

loc_000A56B3: ;
    PUSH32(esp, 0x000A56B8u); RECOMP_ABI_CALL_POP(0x00134970u, sub_00134970, 0u); /* call 0x00134970 */

loc_000A56B8: ;
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x10;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */

loc_000A56BB: ;
    eax = MEM32(esp + 0x10);
    _fb = (uint32_t)(0x10) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esi = esi + 0x10;
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    MEM32(esp + 0x10) = eax;
    if ((_fa != 0)) goto loc_000A55E0; /* jne: not equal / not zero */

loc_000A56CD: ;
    ebp++;
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(ebp) & 0xFFFFFFFFu; _fb = (uint32_t)(8) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebp, 8 (32-bit) */
    MEM32(esp + 0x14) = ebp;
    if (CMP_L(_fas, _fbs)) goto loc_000A55B1; /* jl: less (signed <) */

loc_000A56DB: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);

loc_000A56DE: ;
    ecx = MEM32(esp + 0x3C4);
    POP32(esp, ebx);
    PUSH32(esp, 0x000A56EBu); RECOMP_ABI_CALL_POP(0x0014257Bu, sub_0014257B, 0u); /* call 0x0014257B */

loc_000A56EB: ;
    _fb = (uint32_t)(0x3C4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 0x3C4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}

/**
 * sub_000A5710
 * Original: 0x000A5710 - 0x000A64C9 (3513 bytes, 777 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A5710(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000A5710: ;
    ecx = MEM32(0x23712C);
    PUSH32(esp, esi);
    eax = 0x203;
    esi = 0; /* xor self */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, eax (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A574E; /* je: equal / zero */

loc_000A5722: ;
    MEM32(0x23712C) = eax;
    _fa = (uint32_t)(MEM32(0x237134)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237134), esi (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000A574E; /* jne: not equal / not zero */

loc_000A572F: ;
    eax = MEM32(0x236AE0);
    ecx = 0x237128;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237134) = ecx;
    MEM32(0x236AE0) = eax;
    goto loc_000A5753;

loc_000A574E: ;
    eax = MEM32(0x236AE0);

loc_000A5753: ;
    ecx = MEM32(0x23713C);
    edx = 0x207;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A5788; /* je: equal / zero */

loc_000A5762: ;
    _fa = (uint32_t)(MEM32(0x237144)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237144), esi (32-bit) */
    MEM32(0x23713C) = edx;
    if (CMP_NE(_fa, _fb)) goto loc_000A5788; /* jne: not equal / not zero */

loc_000A5770: ;
    ecx = 0x237138;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237144) = ecx;
    MEM32(0x236AE0) = eax;

loc_000A5788: ;
    _fa = (uint32_t)(MEM32(0x23714C)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23714C), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A57B6; /* je: equal / zero */

loc_000A5790: ;
    _fa = (uint32_t)(MEM32(0x237154)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237154), esi (32-bit) */
    MEM32(0x23714C) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000A57B6; /* jne: not equal / not zero */

loc_000A579E: ;
    ecx = 0x237148;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237154) = ecx;
    MEM32(0x236AE0) = eax;

loc_000A57B6: ;
    _fa = (uint32_t)(MEM32(0x23715C)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23715C), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A57E4; /* je: equal / zero */

loc_000A57BE: ;
    _fa = (uint32_t)(MEM32(0x237164)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237164), esi (32-bit) */
    MEM32(0x23715C) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000A57E4; /* jne: not equal / not zero */

loc_000A57CC: ;
    ecx = 0x237158;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237164) = ecx;
    MEM32(0x236AE0) = eax;

loc_000A57E4: ;
    _fa = (uint32_t)(MEM32(0x23716C)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23716C), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A5812; /* je: equal / zero */

loc_000A57EC: ;
    _fa = (uint32_t)(MEM32(0x237174)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237174), esi (32-bit) */
    MEM32(0x23716C) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000A5812; /* jne: not equal / not zero */

loc_000A57FA: ;
    ecx = 0x237168;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237174) = ecx;
    MEM32(0x236AE0) = eax;

loc_000A5812: ;
    ecx = MEM32(0x23717C);
    PUSH32(esp, edi);
    edi = 1;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A5848; /* je: equal / zero */

loc_000A5822: ;
    _fa = (uint32_t)(MEM32(0x237184)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237184), esi (32-bit) */
    MEM32(0x23717C) = edi;
    if (CMP_NE(_fa, _fb)) goto loc_000A5848; /* jne: not equal / not zero */

loc_000A5830: ;
    ecx = 0x237178;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237184) = ecx;
    MEM32(0x236AE0) = eax;

loc_000A5848: ;
    _fa = (uint32_t)(MEM32(0x23718C)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23718C), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A5876; /* je: equal / zero */

loc_000A5850: ;
    _fa = (uint32_t)(MEM32(0x237194)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237194), esi (32-bit) */
    MEM32(0x23718C) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000A5876; /* jne: not equal / not zero */

loc_000A585E: ;
    ecx = 0x237188;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237194) = ecx;
    MEM32(0x236AE0) = eax;

loc_000A5876: ;
    _fa = (uint32_t)(MEM32(0x23719C)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23719C), edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A58A4; /* je: equal / zero */

loc_000A587E: ;
    _fa = (uint32_t)(MEM32(0x2371A4)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2371A4), esi (32-bit) */
    MEM32(0x23719C) = edi;
    if (CMP_NE(_fa, _fb)) goto loc_000A58A4; /* jne: not equal / not zero */

loc_000A588C: ;
    ecx = 0x237198;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2371A4) = ecx;
    MEM32(0x236AE0) = eax;

loc_000A58A4: ;
    _fa = (uint32_t)(MEM32(0x2371AC)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2371AC), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A58D2; /* je: equal / zero */

loc_000A58AC: ;
    _fa = (uint32_t)(MEM32(0x2371B4)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2371B4), esi (32-bit) */
    MEM32(0x2371AC) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000A58D2; /* jne: not equal / not zero */

loc_000A58BA: ;
    ecx = 0x2371A8;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2371B4) = ecx;
    MEM32(0x236AE0) = eax;

loc_000A58D2: ;
    PUSH32(esp, ebx);
    ebx = MEM32(0x2371BC);
    ecx = 0x1D01;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, ecx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A5908; /* je: equal / zero */

loc_000A58E2: ;
    MEM32(0x2371BC) = ecx;
    _fa = (uint32_t)(MEM32(0x2371C4)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2371C4), esi (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000A5908; /* jne: not equal / not zero */

loc_000A58F0: ;
    ecx = 0x2371B8;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2371C4) = ecx;
    MEM32(0x236AE0) = eax;

loc_000A5908: ;
    ebx = MEM32(0x2371CC);
    ecx = 0x1010101;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, ecx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A593D; /* je: equal / zero */

loc_000A5917: ;
    MEM32(0x2371CC) = ecx;
    _fa = (uint32_t)(MEM32(0x2371D4)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2371D4), esi (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000A593D; /* jne: not equal / not zero */

loc_000A5925: ;
    ecx = 0x2371C8;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2371D4) = ecx;
    MEM32(0x236AE0) = eax;

loc_000A593D: ;
    ecx = MEM32(0x2371DC);
    ebx = 0x1E00;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A5972; /* je: equal / zero */

loc_000A594C: ;
    _fa = (uint32_t)(MEM32(0x2371E4)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2371E4), esi (32-bit) */
    MEM32(0x2371DC) = ebx;
    if (CMP_NE(_fa, _fb)) goto loc_000A5972; /* jne: not equal / not zero */

loc_000A595A: ;
    ecx = 0x2371D8;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2371E4) = ecx;
    MEM32(0x236AE0) = eax;

loc_000A5972: ;
    _fa = (uint32_t)(MEM32(0x2371EC)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2371EC), ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A59A0; /* je: equal / zero */

loc_000A597A: ;
    _fa = (uint32_t)(MEM32(0x2371F4)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2371F4), esi (32-bit) */
    MEM32(0x2371EC) = ebx;
    if (CMP_NE(_fa, _fb)) goto loc_000A59A0; /* jne: not equal / not zero */

loc_000A5988: ;
    ecx = 0x2371E8;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2371F4) = ecx;
    MEM32(0x236AE0) = eax;

loc_000A59A0: ;
    _fa = (uint32_t)(MEM32(0x2371FC)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2371FC), edx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A59CE; /* je: equal / zero */

loc_000A59A8: ;
    _fa = (uint32_t)(MEM32(0x237204)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237204), esi (32-bit) */
    MEM32(0x2371FC) = edx;
    if (CMP_NE(_fa, _fb)) goto loc_000A59CE; /* jne: not equal / not zero */

loc_000A59B6: ;
    ecx = 0x2371F8;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237204) = ecx;
    MEM32(0x236AE0) = eax;

loc_000A59CE: ;
    _fa = (uint32_t)(MEM32(0x23720C)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23720C), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A59FC; /* je: equal / zero */

loc_000A59D6: ;
    _fa = (uint32_t)(MEM32(0x237214)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237214), esi (32-bit) */
    MEM32(0x23720C) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000A59FC; /* jne: not equal / not zero */

loc_000A59E4: ;
    ecx = 0x237208;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237214) = ecx;
    MEM32(0x236AE0) = eax;

loc_000A59FC: ;
    ecx = MEM32(0x23721C);
    edx = edx | 0xFFFFFFFFu;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* or result */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A5A2F; /* je: equal / zero */

loc_000A5A09: ;
    _fa = (uint32_t)(MEM32(0x237224)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237224), esi (32-bit) */
    MEM32(0x23721C) = edx;
    if (CMP_NE(_fa, _fb)) goto loc_000A5A2F; /* jne: not equal / not zero */

loc_000A5A17: ;
    ecx = 0x237218;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237224) = ecx;
    MEM32(0x236AE0) = eax;

loc_000A5A2F: ;
    _fa = (uint32_t)(MEM32(0x23722C)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23722C), edx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A5A5D; /* je: equal / zero */

loc_000A5A37: ;
    _fa = (uint32_t)(MEM32(0x237234)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237234), esi (32-bit) */
    MEM32(0x23722C) = edx;
    if (CMP_NE(_fa, _fb)) goto loc_000A5A5D; /* jne: not equal / not zero */

loc_000A5A45: ;
    ecx = 0x237228;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237234) = ecx;
    MEM32(0x236AE0) = eax;

loc_000A5A5D: ;
    edx = MEM32(0x23723C);
    ecx = 0x8006;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A5A92; /* je: equal / zero */

loc_000A5A6C: ;
    MEM32(0x23723C) = ecx;
    _fa = (uint32_t)(MEM32(0x237244)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237244), esi (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000A5A92; /* jne: not equal / not zero */

loc_000A5A7A: ;
    ecx = 0x237238;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237244) = ecx;
    MEM32(0x236AE0) = eax;

loc_000A5A92: ;
    _fa = (uint32_t)(MEM32(0x23724C)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23724C), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A5AC0; /* je: equal / zero */

loc_000A5A9A: ;
    _fa = (uint32_t)(MEM32(0x237254)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237254), esi (32-bit) */
    MEM32(0x23724C) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000A5AC0; /* jne: not equal / not zero */

loc_000A5AA8: ;
    ecx = 0x237248;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237254) = ecx;
    MEM32(0x236AE0) = eax;

loc_000A5AC0: ;
    edx = MEM32(0x23725C);
    ecx = 4;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A5AF5; /* je: equal / zero */

loc_000A5ACF: ;
    MEM32(0x23725C) = ecx;
    _fa = (uint32_t)(MEM32(0x237264)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237264), esi (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000A5AF5; /* jne: not equal / not zero */

loc_000A5ADD: ;
    ecx = 0x237258;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237264) = ecx;
    MEM32(0x236AE0) = eax;

loc_000A5AF5: ;
    _fa = (uint32_t)(MEM32(0x23726C)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23726C), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A5B23; /* je: equal / zero */

loc_000A5AFD: ;
    _fa = (uint32_t)(MEM32(0x237274)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237274), esi (32-bit) */
    MEM32(0x23726C) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000A5B23; /* jne: not equal / not zero */

loc_000A5B0B: ;
    ecx = 0x237268;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237274) = ecx;
    MEM32(0x236AE0) = eax;

loc_000A5B23: ;
    _fa = (uint32_t)(MEM32(0x23727C)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23727C), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A5B51; /* je: equal / zero */

loc_000A5B2B: ;
    _fa = (uint32_t)(MEM32(0x237284)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237284), esi (32-bit) */
    MEM32(0x23727C) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000A5B51; /* jne: not equal / not zero */

loc_000A5B39: ;
    ecx = 0x237278;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237284) = ecx;
    MEM32(0x236AE0) = eax;

loc_000A5B51: ;
    _fa = (uint32_t)(MEM32(0x23728C)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23728C), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A5B7F; /* je: equal / zero */

loc_000A5B59: ;
    _fa = (uint32_t)(MEM32(0x237294)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237294), esi (32-bit) */
    MEM32(0x23728C) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000A5B7F; /* jne: not equal / not zero */

loc_000A5B67: ;
    ecx = 0x237288;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237294) = ecx;
    MEM32(0x236AE0) = eax;

loc_000A5B7F: ;
    _fa = (uint32_t)(MEM32(0x23729C)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23729C), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A5BAD; /* je: equal / zero */

loc_000A5B87: ;
    _fa = (uint32_t)(MEM32(0x2372A4)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2372A4), esi (32-bit) */
    MEM32(0x23729C) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000A5BAD; /* jne: not equal / not zero */

loc_000A5B95: ;
    ecx = 0x237298;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2372A4) = ecx;
    MEM32(0x236AE0) = eax;

loc_000A5BAD: ;
    _fa = (uint32_t)(MEM32(0x2372AC)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2372AC), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A5BDB; /* je: equal / zero */

loc_000A5BB5: ;
    _fa = (uint32_t)(MEM32(0x2372B4)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2372B4), esi (32-bit) */
    MEM32(0x2372AC) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000A5BDB; /* jne: not equal / not zero */

loc_000A5BC3: ;
    ecx = 0x2372A8;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2372B4) = ecx;
    MEM32(0x236AE0) = eax;

loc_000A5BDB: ;
    _fa = (uint32_t)(MEM32(0x2372BC)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2372BC), edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A5C09; /* je: equal / zero */

loc_000A5BE3: ;
    _fa = (uint32_t)(MEM32(0x2372C4)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2372C4), esi (32-bit) */
    MEM32(0x2372BC) = edi;
    if (CMP_NE(_fa, _fb)) goto loc_000A5C09; /* jne: not equal / not zero */

loc_000A5BF1: ;
    ecx = 0x2372B8;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2372C4) = ecx;
    MEM32(0x236AE0) = eax;

loc_000A5C09: ;
    _fa = (uint32_t)(MEM32(0x2372CC)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2372CC), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A5C37; /* je: equal / zero */

loc_000A5C11: ;
    _fa = (uint32_t)(MEM32(0x2372D4)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2372D4), esi (32-bit) */
    MEM32(0x2372CC) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000A5C37; /* jne: not equal / not zero */

loc_000A5C1F: ;
    ecx = 0x2372C8;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2372D4) = ecx;
    MEM32(0x236AE0) = eax;

loc_000A5C37: ;
    _fa = (uint32_t)(MEM32(0x23735C)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23735C), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A5C65; /* je: equal / zero */

loc_000A5C3F: ;
    _fa = (uint32_t)(MEM32(0x237364)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237364), esi (32-bit) */
    MEM32(0x23735C) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000A5C65; /* jne: not equal / not zero */

loc_000A5C4D: ;
    ecx = 0x237358;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237364) = ecx;
    MEM32(0x236AE0) = eax;

loc_000A5C65: ;
    _fa = (uint32_t)(MEM32(0x23736C)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23736C), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A5C93; /* je: equal / zero */

loc_000A5C6D: ;
    _fa = (uint32_t)(MEM32(0x237374)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237374), esi (32-bit) */
    MEM32(0x23736C) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000A5C93; /* jne: not equal / not zero */

loc_000A5C7B: ;
    ecx = 0x237368;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237374) = ecx;
    MEM32(0x236AE0) = eax;

loc_000A5C93: ;
    _fa = (uint32_t)(MEM32(0x23737C)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23737C), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A5CC1; /* je: equal / zero */

loc_000A5C9B: ;
    _fa = (uint32_t)(MEM32(0x237384)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237384), esi (32-bit) */
    MEM32(0x23737C) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000A5CC1; /* jne: not equal / not zero */

loc_000A5CA9: ;
    ecx = 0x237378;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237384) = ecx;
    MEM32(0x236AE0) = eax;

loc_000A5CC1: ;
    _fa = (uint32_t)(MEM32(0x23738C)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23738C), edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A5CEF; /* je: equal / zero */

loc_000A5CC9: ;
    _fa = (uint32_t)(MEM32(0x237394)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237394), esi (32-bit) */
    MEM32(0x23738C) = edi;
    if (CMP_NE(_fa, _fb)) goto loc_000A5CEF; /* jne: not equal / not zero */

loc_000A5CD7: ;
    ecx = 0x237388;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237394) = ecx;
    MEM32(0x236AE0) = eax;

loc_000A5CEF: ;
    _fa = (uint32_t)(MEM32(0x23739C)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23739C), edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A5D1D; /* je: equal / zero */

loc_000A5CF7: ;
    _fa = (uint32_t)(MEM32(0x2373A4)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2373A4), esi (32-bit) */
    MEM32(0x23739C) = edi;
    if (CMP_NE(_fa, _fb)) goto loc_000A5D1D; /* jne: not equal / not zero */

loc_000A5D05: ;
    ecx = 0x237398;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2373A4) = ecx;
    MEM32(0x236AE0) = eax;

loc_000A5D1D: ;
    _fa = (uint32_t)(MEM32(0x2373AC)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2373AC), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A5D4B; /* je: equal / zero */

loc_000A5D25: ;
    _fa = (uint32_t)(MEM32(0x2373B4)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2373B4), esi (32-bit) */
    MEM32(0x2373AC) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000A5D4B; /* jne: not equal / not zero */

loc_000A5D33: ;
    ecx = 0x2373A8;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2373B4) = ecx;
    MEM32(0x236AE0) = eax;

loc_000A5D4B: ;
    _fa = (uint32_t)(MEM32(0x2373BC)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2373BC), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A5D79; /* je: equal / zero */

loc_000A5D53: ;
    _fa = (uint32_t)(MEM32(0x2373C4)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2373C4), esi (32-bit) */
    MEM32(0x2373BC) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000A5D79; /* jne: not equal / not zero */

loc_000A5D61: ;
    ecx = 0x2373B8;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2373C4) = ecx;
    MEM32(0x236AE0) = eax;

loc_000A5D79: ;
    _fa = (uint32_t)(MEM32(0x2373CC)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2373CC), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A5DA7; /* je: equal / zero */

loc_000A5D81: ;
    _fa = (uint32_t)(MEM32(0x2373D4)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2373D4), esi (32-bit) */
    MEM32(0x2373CC) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000A5DA7; /* jne: not equal / not zero */

loc_000A5D8F: ;
    ecx = 0x2373C8;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2373D4) = ecx;
    MEM32(0x236AE0) = eax;

loc_000A5DA7: ;
    _fa = (uint32_t)(MEM32(0x2373DC)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2373DC), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A5DD5; /* je: equal / zero */

loc_000A5DAF: ;
    _fa = (uint32_t)(MEM32(0x2373E4)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2373E4), esi (32-bit) */
    MEM32(0x2373DC) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000A5DD5; /* jne: not equal / not zero */

loc_000A5DBD: ;
    ecx = 0x2373D8;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2373E4) = ecx;
    MEM32(0x236AE0) = eax;

loc_000A5DD5: ;
    _fa = (uint32_t)(MEM32(0x2373EC)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2373EC), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A5E03; /* je: equal / zero */

loc_000A5DDD: ;
    _fa = (uint32_t)(MEM32(0x2373F4)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2373F4), esi (32-bit) */
    MEM32(0x2373EC) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000A5E03; /* jne: not equal / not zero */

loc_000A5DEB: ;
    ecx = 0x2373E8;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2373F4) = ecx;
    MEM32(0x236AE0) = eax;

loc_000A5E03: ;
    _fa = (uint32_t)(MEM32(0x2373FC)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2373FC), edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A5E31; /* je: equal / zero */

loc_000A5E0B: ;
    _fa = (uint32_t)(MEM32(0x237404)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237404), esi (32-bit) */
    MEM32(0x2373FC) = edi;
    if (CMP_NE(_fa, _fb)) goto loc_000A5E31; /* jne: not equal / not zero */

loc_000A5E19: ;
    ecx = 0x2373F8;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237404) = ecx;
    MEM32(0x236AE0) = eax;

loc_000A5E31: ;
    _fa = (uint32_t)(MEM32(0x23740C)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23740C), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A5E5F; /* je: equal / zero */

loc_000A5E39: ;
    _fa = (uint32_t)(MEM32(0x237414)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237414), esi (32-bit) */
    MEM32(0x23740C) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000A5E5F; /* jne: not equal / not zero */

loc_000A5E47: ;
    ecx = 0x237408;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237414) = ecx;
    MEM32(0x236AE0) = eax;

loc_000A5E5F: ;
    _fa = (uint32_t)(MEM32(0x23741C)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23741C), edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A5E8D; /* je: equal / zero */

loc_000A5E67: ;
    _fa = (uint32_t)(MEM32(0x237424)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237424), esi (32-bit) */
    MEM32(0x23741C) = edi;
    if (CMP_NE(_fa, _fb)) goto loc_000A5E8D; /* jne: not equal / not zero */

loc_000A5E75: ;
    ecx = 0x237418;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237424) = ecx;
    MEM32(0x236AE0) = eax;

loc_000A5E8D: ;
    _fa = (uint32_t)(MEM32(0x23742C)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23742C), edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A5EBB; /* je: equal / zero */

loc_000A5E95: ;
    _fa = (uint32_t)(MEM32(0x237434)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237434), esi (32-bit) */
    MEM32(0x23742C) = edi;
    if (CMP_NE(_fa, _fb)) goto loc_000A5EBB; /* jne: not equal / not zero */

loc_000A5EA3: ;
    ecx = 0x237428;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237434) = ecx;
    MEM32(0x236AE0) = eax;

loc_000A5EBB: ;
    ecx = MEM32(0x23743C);
    edx = 2;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, edx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A5EF0; /* je: equal / zero */

loc_000A5ECA: ;
    _fa = (uint32_t)(MEM32(0x237444)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237444), esi (32-bit) */
    MEM32(0x23743C) = edx;
    if (CMP_NE(_fa, _fb)) goto loc_000A5EF0; /* jne: not equal / not zero */

loc_000A5ED8: ;
    ecx = 0x237438;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237444) = ecx;
    MEM32(0x236AE0) = eax;

loc_000A5EF0: ;
    _fa = (uint32_t)(MEM32(0x23744C)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23744C), edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A5F1E; /* je: equal / zero */

loc_000A5EF8: ;
    _fa = (uint32_t)(MEM32(0x237454)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237454), esi (32-bit) */
    MEM32(0x23744C) = edi;
    if (CMP_NE(_fa, _fb)) goto loc_000A5F1E; /* jne: not equal / not zero */

loc_000A5F06: ;
    ecx = 0x237448;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237454) = ecx;
    MEM32(0x236AE0) = eax;

loc_000A5F1E: ;
    _fa = (uint32_t)(MEM32(0x23745C)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23745C), edx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A5F4C; /* je: equal / zero */

loc_000A5F26: ;
    _fa = (uint32_t)(MEM32(0x237464)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237464), esi (32-bit) */
    MEM32(0x23745C) = edx;
    if (CMP_NE(_fa, _fb)) goto loc_000A5F4C; /* jne: not equal / not zero */

loc_000A5F34: ;
    ecx = 0x237458;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237464) = ecx;
    MEM32(0x236AE0) = eax;

loc_000A5F4C: ;
    _fa = (uint32_t)(MEM32(0x23746C)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23746C), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A5F7A; /* je: equal / zero */

loc_000A5F54: ;
    _fa = (uint32_t)(MEM32(0x237474)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237474), esi (32-bit) */
    MEM32(0x23746C) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000A5F7A; /* jne: not equal / not zero */

loc_000A5F62: ;
    ecx = 0x237468;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237474) = ecx;
    MEM32(0x236AE0) = eax;

loc_000A5F7A: ;
    _fa = (uint32_t)(MEM32(0x23747C)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23747C), edx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A5FA8; /* je: equal / zero */

loc_000A5F82: ;
    _fa = (uint32_t)(MEM32(0x237484)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237484), esi (32-bit) */
    MEM32(0x23747C) = edx;
    if (CMP_NE(_fa, _fb)) goto loc_000A5FA8; /* jne: not equal / not zero */

loc_000A5F90: ;
    ecx = 0x237478;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237484) = ecx;
    MEM32(0x236AE0) = eax;

loc_000A5FA8: ;
    _fa = (uint32_t)(MEM32(0x23748C)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23748C), edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A5FD6; /* je: equal / zero */

loc_000A5FB0: ;
    _fa = (uint32_t)(MEM32(0x237494)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237494), esi (32-bit) */
    MEM32(0x23748C) = edi;
    if (CMP_NE(_fa, _fb)) goto loc_000A5FD6; /* jne: not equal / not zero */

loc_000A5FBE: ;
    ecx = 0x237488;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237494) = ecx;
    MEM32(0x236AE0) = eax;

loc_000A5FD6: ;
    _fa = (uint32_t)(MEM32(0x23749C)) & 0xFFFFFFFFu; _fb = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23749C), edx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A6004; /* je: equal / zero */

loc_000A5FDE: ;
    _fa = (uint32_t)(MEM32(0x2374A4)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2374A4), esi (32-bit) */
    MEM32(0x23749C) = edx;
    if (CMP_NE(_fa, _fb)) goto loc_000A6004; /* jne: not equal / not zero */

loc_000A5FEC: ;
    ecx = 0x237498;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2374A4) = ecx;
    MEM32(0x236AE0) = eax;

loc_000A6004: ;
    _fa = (uint32_t)(MEM32(0x2374AC)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2374AC), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A6032; /* je: equal / zero */

loc_000A600C: ;
    _fa = (uint32_t)(MEM32(0x2374B4)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2374B4), esi (32-bit) */
    MEM32(0x2374AC) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000A6032; /* jne: not equal / not zero */

loc_000A601A: ;
    ecx = 0x2374A8;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2374B4) = ecx;
    MEM32(0x236AE0) = eax;

loc_000A6032: ;
    _fa = (uint32_t)(MEM32(0x2374BC)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2374BC), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A6060; /* je: equal / zero */

loc_000A603A: ;
    _fa = (uint32_t)(MEM32(0x2374C4)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2374C4), esi (32-bit) */
    MEM32(0x2374BC) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000A6060; /* jne: not equal / not zero */

loc_000A6048: ;
    ecx = 0x2374B8;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2374C4) = ecx;
    MEM32(0x236AE0) = eax;

loc_000A6060: ;
    _fa = (uint32_t)(MEM32(0x2374CC)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2374CC), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A608E; /* je: equal / zero */

loc_000A6068: ;
    _fa = (uint32_t)(MEM32(0x2374D4)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2374D4), esi (32-bit) */
    MEM32(0x2374CC) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000A608E; /* jne: not equal / not zero */

loc_000A6076: ;
    ecx = 0x2374C8;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2374D4) = ecx;
    MEM32(0x236AE0) = eax;

loc_000A608E: ;
    _fa = (uint32_t)(MEM32(0x2374DC)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2374DC), edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A60BC; /* je: equal / zero */

loc_000A6096: ;
    _fa = (uint32_t)(MEM32(0x2374E4)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2374E4), esi (32-bit) */
    MEM32(0x2374DC) = edi;
    if (CMP_NE(_fa, _fb)) goto loc_000A60BC; /* jne: not equal / not zero */

loc_000A60A4: ;
    ecx = 0x2374D8;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2374E4) = ecx;
    MEM32(0x236AE0) = eax;

loc_000A60BC: ;
    _fa = (uint32_t)(MEM32(0x2374EC)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2374EC), edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A60EA; /* je: equal / zero */

loc_000A60C4: ;
    _fa = (uint32_t)(MEM32(0x2374F4)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2374F4), esi (32-bit) */
    MEM32(0x2374EC) = edi;
    if (CMP_NE(_fa, _fb)) goto loc_000A60EA; /* jne: not equal / not zero */

loc_000A60D2: ;
    ecx = 0x2374E8;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2374F4) = ecx;
    MEM32(0x236AE0) = eax;

loc_000A60EA: ;
    _fa = (uint32_t)(MEM32(0x2374FC)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2374FC), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A6118; /* je: equal / zero */

loc_000A60F2: ;
    _fa = (uint32_t)(MEM32(0x237504)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237504), esi (32-bit) */
    MEM32(0x2374FC) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000A6118; /* jne: not equal / not zero */

loc_000A6100: ;
    ecx = 0x2374F8;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237504) = ecx;
    MEM32(0x236AE0) = eax;

loc_000A6118: ;
    _fa = (uint32_t)(MEM32(0x23750C)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23750C), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A6146; /* je: equal / zero */

loc_000A6120: ;
    _fa = (uint32_t)(MEM32(0x237514)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237514), esi (32-bit) */
    MEM32(0x23750C) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000A6146; /* jne: not equal / not zero */

loc_000A612E: ;
    ecx = 0x237508;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237514) = ecx;
    MEM32(0x236AE0) = eax;

loc_000A6146: ;
    _fa = (uint32_t)(MEM32(0x23751C)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23751C), edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A6174; /* je: equal / zero */

loc_000A614E: ;
    _fa = (uint32_t)(MEM32(0x237524)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237524), esi (32-bit) */
    MEM32(0x23751C) = edi;
    if (CMP_NE(_fa, _fb)) goto loc_000A6174; /* jne: not equal / not zero */

loc_000A615C: ;
    ecx = 0x237518;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237524) = ecx;
    MEM32(0x236AE0) = eax;

loc_000A6174: ;
    _fa = (uint32_t)(MEM32(0x23752C)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23752C), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A61A2; /* je: equal / zero */

loc_000A617C: ;
    _fa = (uint32_t)(MEM32(0x237534)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237534), esi (32-bit) */
    MEM32(0x23752C) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000A61A2; /* jne: not equal / not zero */

loc_000A618A: ;
    ecx = 0x237528;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237534) = ecx;
    MEM32(0x236AE0) = eax;

loc_000A61A2: ;
    _fa = (uint32_t)(MEM32(0x23753C)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23753C), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A61D0; /* je: equal / zero */

loc_000A61AA: ;
    _fa = (uint32_t)(MEM32(0x237544)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237544), esi (32-bit) */
    MEM32(0x23753C) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000A61D0; /* jne: not equal / not zero */

loc_000A61B8: ;
    ecx = 0x237538;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237544) = ecx;
    MEM32(0x236AE0) = eax;

loc_000A61D0: ;
    _fa = (uint32_t)(MEM32(0x23763C)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23763C), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A61FE; /* je: equal / zero */

loc_000A61D8: ;
    _fa = (uint32_t)(MEM32(0x237644)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237644), esi (32-bit) */
    MEM32(0x23763C) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000A61FE; /* jne: not equal / not zero */

loc_000A61E6: ;
    ecx = 0x237638;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237644) = ecx;
    MEM32(0x236AE0) = eax;

loc_000A61FE: ;
    edx = MEM32(0x23764C);
    ecx = 0x1B02;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A6233; /* je: equal / zero */

loc_000A620D: ;
    MEM32(0x23764C) = ecx;
    _fa = (uint32_t)(MEM32(0x237654)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237654), esi (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000A6233; /* jne: not equal / not zero */

loc_000A621B: ;
    ecx = 0x237648;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237654) = ecx;
    MEM32(0x236AE0) = eax;

loc_000A6233: ;
    _fa = (uint32_t)(MEM32(0x23767C)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23767C), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A6261; /* je: equal / zero */

loc_000A623B: ;
    _fa = (uint32_t)(MEM32(0x237684)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237684), esi (32-bit) */
    MEM32(0x23767C) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000A6261; /* jne: not equal / not zero */

loc_000A6249: ;
    ecx = 0x237678;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237684) = ecx;
    MEM32(0x236AE0) = eax;

loc_000A6261: ;
    _fa = (uint32_t)(MEM32(0x23768C)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23768C), edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A628F; /* je: equal / zero */

loc_000A6269: ;
    _fa = (uint32_t)(MEM32(0x237694)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237694), esi (32-bit) */
    MEM32(0x23768C) = edi;
    if (CMP_NE(_fa, _fb)) goto loc_000A628F; /* jne: not equal / not zero */

loc_000A6277: ;
    ecx = 0x237688;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237694) = ecx;
    MEM32(0x236AE0) = eax;

loc_000A628F: ;
    _fa = (uint32_t)(MEM32(0x23769C)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23769C), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A62BD; /* je: equal / zero */

loc_000A6297: ;
    _fa = (uint32_t)(MEM32(0x2376A4)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2376A4), esi (32-bit) */
    MEM32(0x23769C) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000A62BD; /* jne: not equal / not zero */

loc_000A62A5: ;
    ecx = 0x237698;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2376A4) = ecx;
    MEM32(0x236AE0) = eax;

loc_000A62BD: ;
    _fa = (uint32_t)(MEM32(0x2376AC)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2376AC), ebx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A62EB; /* je: equal / zero */

loc_000A62C5: ;
    _fa = (uint32_t)(MEM32(0x2376B4)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2376B4), esi (32-bit) */
    MEM32(0x2376AC) = ebx;
    if (CMP_NE(_fa, _fb)) goto loc_000A62EB; /* jne: not equal / not zero */

loc_000A62D3: ;
    ecx = 0x2376A8;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2376B4) = ecx;
    MEM32(0x236AE0) = eax;

loc_000A62EB: ;
    edx = MEM32(0x2376CC);
    ecx = 0x901;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    POP32(esp, ebx);
    if (CMP_EQ(_fa, _fb)) goto loc_000A6321; /* je: equal / zero */

loc_000A62FB: ;
    MEM32(0x2376CC) = ecx;
    _fa = (uint32_t)(MEM32(0x2376D4)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2376D4), esi (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000A6321; /* jne: not equal / not zero */

loc_000A6309: ;
    ecx = 0x2376C8;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2376D4) = ecx;
    MEM32(0x236AE0) = eax;

loc_000A6321: ;
    _fa = (uint32_t)(MEM32(0x2376DC)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2376DC), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A634F; /* je: equal / zero */

loc_000A6329: ;
    _fa = (uint32_t)(MEM32(0x2376E4)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2376E4), esi (32-bit) */
    MEM32(0x2376DC) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000A634F; /* jne: not equal / not zero */

loc_000A6337: ;
    ecx = 0x2376D8;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2376E4) = ecx;
    MEM32(0x236AE0) = eax;

loc_000A634F: ;
    _fa = (uint32_t)(MEM32(0x2376EC)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2376EC), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A637D; /* je: equal / zero */

loc_000A6357: ;
    _fa = (uint32_t)(MEM32(0x2376F4)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2376F4), esi (32-bit) */
    MEM32(0x2376EC) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000A637D; /* jne: not equal / not zero */

loc_000A6365: ;
    ecx = 0x2376E8;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2376F4) = ecx;
    MEM32(0x236AE0) = eax;

loc_000A637D: ;
    edx = MEM32(0x23775C);
    ecx = 0x200;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A63B2; /* je: equal / zero */

loc_000A638C: ;
    MEM32(0x23775C) = ecx;
    _fa = (uint32_t)(MEM32(0x237764)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237764), esi (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000A63B2; /* jne: not equal / not zero */

loc_000A639A: ;
    ecx = 0x237758;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237764) = ecx;
    MEM32(0x236AE0) = eax;

loc_000A63B2: ;
    _fa = (uint32_t)(MEM32(0x23776C)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x23776C), edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A63E0; /* je: equal / zero */

loc_000A63BA: ;
    _fa = (uint32_t)(MEM32(0x237774)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x237774), esi (32-bit) */
    MEM32(0x23776C) = edi;
    if (CMP_NE(_fa, _fb)) goto loc_000A63E0; /* jne: not equal / not zero */

loc_000A63C8: ;
    ecx = 0x237768;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x237774) = ecx;
    MEM32(0x236AE0) = eax;

loc_000A63E0: ;
    _fa = (uint32_t)(MEM32(0x2377AC)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2377AC), edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A640E; /* je: equal / zero */

loc_000A63E8: ;
    _fa = (uint32_t)(MEM32(0x2377B4)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2377B4), esi (32-bit) */
    MEM32(0x2377AC) = edi;
    if (CMP_NE(_fa, _fb)) goto loc_000A640E; /* jne: not equal / not zero */

loc_000A63F6: ;
    ecx = 0x2377A8;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2377B4) = ecx;
    MEM32(0x236AE0) = eax;

loc_000A640E: ;
    _fa = (uint32_t)(MEM32(0x2377BC)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2377BC), edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A643C; /* je: equal / zero */

loc_000A6416: ;
    _fa = (uint32_t)(MEM32(0x2377C4)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2377C4), esi (32-bit) */
    MEM32(0x2377BC) = edi;
    if (CMP_NE(_fa, _fb)) goto loc_000A643C; /* jne: not equal / not zero */

loc_000A6424: ;
    ecx = 0x2377B8;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2377C4) = ecx;
    MEM32(0x236AE0) = eax;

loc_000A643C: ;
    _fa = (uint32_t)(MEM32(0x2377CC)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2377CC), esi (32-bit) */
    POP32(esp, edi);
    if (CMP_EQ(_fa, _fb)) goto loc_000A646B; /* je: equal / zero */

loc_000A6445: ;
    _fa = (uint32_t)(MEM32(0x2377D4)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2377D4), esi (32-bit) */
    MEM32(0x2377CC) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000A646B; /* jne: not equal / not zero */

loc_000A6453: ;
    ecx = 0x2377C8;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2377D4) = ecx;
    MEM32(0x236AE0) = eax;

loc_000A646B: ;
    _fa = (uint32_t)(MEM32(0x2377DC)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2377DC), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A6499; /* je: equal / zero */

loc_000A6473: ;
    _fa = (uint32_t)(MEM32(0x2377E4)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2377E4), esi (32-bit) */
    MEM32(0x2377DC) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000A6499; /* jne: not equal / not zero */

loc_000A6481: ;
    ecx = 0x2377D8;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2377E4) = ecx;
    MEM32(0x236AE0) = eax;

loc_000A6499: ;
    _fa = (uint32_t)(MEM32(0x2377EC)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2377EC), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A64C7; /* je: equal / zero */

loc_000A64A1: ;
    _fa = (uint32_t)(MEM32(0x2377F4)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(0x2377F4), esi (32-bit) */
    MEM32(0x2377EC) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000A64C7; /* jne: not equal / not zero */

loc_000A64AF: ;
    ecx = 0x2377E8;
    MEM32(eax * 4 + 0x236AE8) = ecx;
    eax++;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(0x2377F4) = ecx;
    MEM32(0x236AE0) = eax;

loc_000A64C7: ;
    POP32(esp, esi);
    esp += 4; return; /* ret */

}

/**
 * sub_000A64D0
 * Original: 0x000A64D0 - 0x000A69A7 (1239 bytes, 299 insns)
 * Category: game_vtable
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A64D0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000A64D0: ;
    ecx = MEM32(0x23784C);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    esi = 0; /* xor self */
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    eax = 0x237A50;
    edi = 1;
    ebp = 2;
    /* nop */

loc_000A64F0: ;
    RECOMP_BACKEDGE();
    _fa = (uint32_t)(MEM32(eax + 4)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 4), edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A6508; /* je: equal / zero */

loc_000A64F5: ;
    _fa = (uint32_t)(MEM32(eax + 0xC)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 0xC), esi (32-bit) */
    MEM32(eax + 4) = edi;
    if (CMP_NE(_fa, _fb)) goto loc_000A6508; /* jne: not equal / not zero */

loc_000A64FD: ;
    MEM32(ecx * 4 + 0x237850) = eax;
    MEM32(eax + 0xC) = eax;
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */

loc_000A6508: ;
    _fa = (uint32_t)(MEM32(eax + 0x14)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 0x14), edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A6523; /* je: equal / zero */

loc_000A650D: ;
    _fa = (uint32_t)(MEM32(eax + 0x1C)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 0x1C), esi (32-bit) */
    MEM32(eax + 0x14) = edi;
    if (CMP_NE(_fa, _fb)) goto loc_000A6523; /* jne: not equal / not zero */

loc_000A6515: ;
    edx = eax + 0x10;
    MEM32(ecx * 4 + 0x237850) = edx;
    MEM32(eax + 0x1C) = edx;
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */

loc_000A6523: ;
    _fa = (uint32_t)(MEM32(eax + 0x24)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 0x24), edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A653E; /* je: equal / zero */

loc_000A6528: ;
    _fa = (uint32_t)(MEM32(eax + 0x2C)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 0x2C), esi (32-bit) */
    MEM32(eax + 0x24) = edi;
    if (CMP_NE(_fa, _fb)) goto loc_000A653E; /* jne: not equal / not zero */

loc_000A6530: ;
    edx = eax + 0x20;
    MEM32(ecx * 4 + 0x237850) = edx;
    MEM32(eax + 0x2C) = edx;
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */

loc_000A653E: ;
    _fa = (uint32_t)(MEM32(eax + 0x34)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 0x34), edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A6559; /* je: equal / zero */

loc_000A6543: ;
    _fa = (uint32_t)(MEM32(eax + 0x3C)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 0x3C), esi (32-bit) */
    MEM32(eax + 0x34) = edi;
    if (CMP_NE(_fa, _fb)) goto loc_000A6559; /* jne: not equal / not zero */

loc_000A654B: ;
    edx = eax + 0x30;
    MEM32(ecx * 4 + 0x237850) = edx;
    MEM32(eax + 0x3C) = edx;
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */

loc_000A6559: ;
    _fa = (uint32_t)(MEM32(eax + 0x44)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 0x44), edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A6574; /* je: equal / zero */

loc_000A655E: ;
    _fa = (uint32_t)(MEM32(eax + 0x4C)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 0x4C), esi (32-bit) */
    MEM32(eax + 0x44) = edi;
    if (CMP_NE(_fa, _fb)) goto loc_000A6574; /* jne: not equal / not zero */

loc_000A6566: ;
    edx = eax + 0x40;
    MEM32(ecx * 4 + 0x237850) = edx;
    MEM32(eax + 0x4C) = edx;
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */

loc_000A6574: ;
    _fa = (uint32_t)(MEM32(eax + 0x54)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 0x54), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A658F; /* je: equal / zero */

loc_000A6579: ;
    _fa = (uint32_t)(MEM32(eax + 0x5C)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 0x5C), esi (32-bit) */
    MEM32(eax + 0x54) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000A658F; /* jne: not equal / not zero */

loc_000A6581: ;
    edx = eax + 0x50;
    MEM32(ecx * 4 + 0x237850) = edx;
    MEM32(eax + 0x5C) = edx;
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */

loc_000A658F: ;
    _fa = (uint32_t)(MEM32(eax + 0x64)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 0x64), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A65AA; /* je: equal / zero */

loc_000A6594: ;
    _fa = (uint32_t)(MEM32(eax + 0x6C)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 0x6C), esi (32-bit) */
    MEM32(eax + 0x64) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000A65AA; /* jne: not equal / not zero */

loc_000A659C: ;
    edx = eax + 0x60;
    MEM32(ecx * 4 + 0x237850) = edx;
    MEM32(eax + 0x6C) = edx;
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */

loc_000A65AA: ;
    _fa = (uint32_t)(MEM32(eax + 0x74)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 0x74), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A65C5; /* je: equal / zero */

loc_000A65AF: ;
    _fa = (uint32_t)(MEM32(eax + 0x7C)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 0x7C), esi (32-bit) */
    MEM32(eax + 0x74) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000A65C5; /* jne: not equal / not zero */

loc_000A65B7: ;
    edx = eax + 0x70;
    MEM32(ecx * 4 + 0x237850) = edx;
    MEM32(eax + 0x7C) = edx;
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */

loc_000A65C5: ;
    _fa = (uint32_t)(MEM32(eax + 0x84)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 0x84), edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A65EF; /* je: equal / zero */

loc_000A65CD: ;
    _fa = (uint32_t)(MEM32(eax + 0x8C)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 0x8C), esi (32-bit) */
    MEM32(eax + 0x84) = edi;
    if (CMP_NE(_fa, _fb)) goto loc_000A65EF; /* jne: not equal / not zero */

loc_000A65DB: ;
    edx = eax + 0x80;
    MEM32(ecx * 4 + 0x237850) = edx;
    MEM32(eax + 0x8C) = edx;
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */

loc_000A65EF: ;
    _fa = (uint32_t)(MEM32(eax + 0x94)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 0x94), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A6619; /* je: equal / zero */

loc_000A65F7: ;
    _fa = (uint32_t)(MEM32(eax + 0x9C)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 0x9C), esi (32-bit) */
    MEM32(eax + 0x94) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000A6619; /* jne: not equal / not zero */

loc_000A6605: ;
    edx = eax + 0x90;
    MEM32(ecx * 4 + 0x237850) = edx;
    MEM32(eax + 0x9C) = edx;
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */

loc_000A6619: ;
    _fa = (uint32_t)(MEM32(eax + 0xA4)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 0xA4), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A6643; /* je: equal / zero */

loc_000A6621: ;
    _fa = (uint32_t)(MEM32(eax + 0xAC)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 0xAC), esi (32-bit) */
    MEM32(eax + 0xA4) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000A6643; /* jne: not equal / not zero */

loc_000A662F: ;
    edx = eax + 0xA0;
    MEM32(ecx * 4 + 0x237850) = edx;
    MEM32(eax + 0xAC) = edx;
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */

loc_000A6643: ;
    _fa = (uint32_t)(MEM32(eax + 0xB4)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 0xB4), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A666D; /* je: equal / zero */

loc_000A664B: ;
    _fa = (uint32_t)(MEM32(eax + 0xBC)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 0xBC), esi (32-bit) */
    MEM32(eax + 0xB4) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000A666D; /* jne: not equal / not zero */

loc_000A6659: ;
    edx = eax + 0xB0;
    MEM32(ecx * 4 + 0x237850) = edx;
    MEM32(eax + 0xBC) = edx;
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */

loc_000A666D: ;
    _fa = (uint32_t)(MEM32(eax + 0xC4)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 0xC4), edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A6697; /* je: equal / zero */

loc_000A6675: ;
    _fa = (uint32_t)(MEM32(eax + 0xCC)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 0xCC), esi (32-bit) */
    MEM32(eax + 0xC4) = edi;
    if (CMP_NE(_fa, _fb)) goto loc_000A6697; /* jne: not equal / not zero */

loc_000A6683: ;
    edx = eax + 0xC0;
    MEM32(ecx * 4 + 0x237850) = edx;
    MEM32(eax + 0xCC) = edx;
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */

loc_000A6697: ;
    _fa = (uint32_t)(MEM32(eax + 0xD4)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 0xD4), edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A66C1; /* je: equal / zero */

loc_000A669F: ;
    _fa = (uint32_t)(MEM32(eax + 0xDC)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 0xDC), esi (32-bit) */
    MEM32(eax + 0xD4) = edi;
    if (CMP_NE(_fa, _fb)) goto loc_000A66C1; /* jne: not equal / not zero */

loc_000A66AD: ;
    edx = eax + 0xD0;
    MEM32(ecx * 4 + 0x237850) = edx;
    MEM32(eax + 0xDC) = edx;
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */

loc_000A66C1: ;
    _fa = (uint32_t)(MEM32(eax + 0xE4)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 0xE4), ebp (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A66EB; /* je: equal / zero */

loc_000A66C9: ;
    _fa = (uint32_t)(MEM32(eax + 0xEC)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 0xEC), esi (32-bit) */
    MEM32(eax + 0xE4) = ebp;
    if (CMP_NE(_fa, _fb)) goto loc_000A66EB; /* jne: not equal / not zero */

loc_000A66D7: ;
    edx = eax + 0xE0;
    MEM32(ecx * 4 + 0x237850) = edx;
    MEM32(eax + 0xEC) = edx;
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */

loc_000A66EB: ;
    _fa = (uint32_t)(MEM32(eax + 0xF4)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 0xF4), edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A6715; /* je: equal / zero */

loc_000A66F3: ;
    _fa = (uint32_t)(MEM32(eax + 0xFC)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 0xFC), esi (32-bit) */
    MEM32(eax + 0xF4) = edi;
    if (CMP_NE(_fa, _fb)) goto loc_000A6715; /* jne: not equal / not zero */

loc_000A6701: ;
    edx = eax + 0xF0;
    MEM32(ecx * 4 + 0x237850) = edx;
    MEM32(eax + 0xFC) = edx;
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */

loc_000A6715: ;
    _fa = (uint32_t)(MEM32(eax + 0x104)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 0x104), edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A673F; /* je: equal / zero */

loc_000A671D: ;
    _fa = (uint32_t)(MEM32(eax + 0x10C)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 0x10C), esi (32-bit) */
    MEM32(eax + 0x104) = edi;
    if (CMP_NE(_fa, _fb)) goto loc_000A673F; /* jne: not equal / not zero */

loc_000A672B: ;
    edx = eax + 0x100;
    MEM32(ecx * 4 + 0x237850) = edx;
    MEM32(eax + 0x10C) = edx;
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */

loc_000A673F: ;
    _fa = (uint32_t)(MEM32(eax + 0x114)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 0x114), edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A6769; /* je: equal / zero */

loc_000A6747: ;
    _fa = (uint32_t)(MEM32(eax + 0x11C)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 0x11C), esi (32-bit) */
    MEM32(eax + 0x114) = edi;
    if (CMP_NE(_fa, _fb)) goto loc_000A6769; /* jne: not equal / not zero */

loc_000A6755: ;
    edx = eax + 0x110;
    MEM32(ecx * 4 + 0x237850) = edx;
    MEM32(eax + 0x11C) = edx;
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */

loc_000A6769: ;
    _fa = (uint32_t)(MEM32(eax + 0x124)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 0x124), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A6793; /* je: equal / zero */

loc_000A6771: ;
    _fa = (uint32_t)(MEM32(eax + 0x12C)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 0x12C), esi (32-bit) */
    MEM32(eax + 0x124) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000A6793; /* jne: not equal / not zero */

loc_000A677F: ;
    edx = eax + 0x120;
    MEM32(ecx * 4 + 0x237850) = edx;
    MEM32(eax + 0x12C) = edx;
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */

loc_000A6793: ;
    _fa = (uint32_t)(MEM32(eax + 0x134)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 0x134), edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A67BD; /* je: equal / zero */

loc_000A679B: ;
    _fa = (uint32_t)(MEM32(eax + 0x13C)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 0x13C), esi (32-bit) */
    MEM32(eax + 0x134) = edi;
    if (CMP_NE(_fa, _fb)) goto loc_000A67BD; /* jne: not equal / not zero */

loc_000A67A9: ;
    edx = eax + 0x130;
    MEM32(ecx * 4 + 0x237850) = edx;
    MEM32(eax + 0x13C) = edx;
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */

loc_000A67BD: ;
    _fa = (uint32_t)(MEM32(eax + 0x144)) & 0xFFFFFFFFu; _fb = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 0x144), edi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A67E7; /* je: equal / zero */

loc_000A67C5: ;
    _fa = (uint32_t)(MEM32(eax + 0x14C)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 0x14C), esi (32-bit) */
    MEM32(eax + 0x144) = edi;
    if (CMP_NE(_fa, _fb)) goto loc_000A67E7; /* jne: not equal / not zero */

loc_000A67D3: ;
    edx = eax + 0x140;
    MEM32(ecx * 4 + 0x237850) = edx;
    MEM32(eax + 0x14C) = edx;
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */

loc_000A67E7: ;
    _fa = (uint32_t)(MEM32(eax + 0x154)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 0x154), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A6811; /* je: equal / zero */

loc_000A67EF: ;
    _fa = (uint32_t)(MEM32(eax + 0x15C)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 0x15C), esi (32-bit) */
    MEM32(eax + 0x154) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000A6811; /* jne: not equal / not zero */

loc_000A67FD: ;
    edx = eax + 0x150;
    MEM32(ecx * 4 + 0x237850) = edx;
    MEM32(eax + 0x15C) = edx;
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */

loc_000A6811: ;
    _fa = (uint32_t)(MEM32(eax + 0x164)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 0x164), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A683B; /* je: equal / zero */

loc_000A6819: ;
    _fa = (uint32_t)(MEM32(eax + 0x16C)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 0x16C), esi (32-bit) */
    MEM32(eax + 0x164) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000A683B; /* jne: not equal / not zero */

loc_000A6827: ;
    edx = eax + 0x160;
    MEM32(ecx * 4 + 0x237850) = edx;
    MEM32(eax + 0x16C) = edx;
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */

loc_000A683B: ;
    _fa = (uint32_t)(MEM32(eax + 0x174)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 0x174), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A6865; /* je: equal / zero */

loc_000A6843: ;
    _fa = (uint32_t)(MEM32(eax + 0x17C)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 0x17C), esi (32-bit) */
    MEM32(eax + 0x174) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000A6865; /* jne: not equal / not zero */

loc_000A6851: ;
    edx = eax + 0x170;
    MEM32(ecx * 4 + 0x237850) = edx;
    MEM32(eax + 0x17C) = edx;
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */

loc_000A6865: ;
    _fa = (uint32_t)(MEM32(eax + 0x184)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 0x184), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A688F; /* je: equal / zero */

loc_000A686D: ;
    _fa = (uint32_t)(MEM32(eax + 0x18C)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 0x18C), esi (32-bit) */
    MEM32(eax + 0x184) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000A688F; /* jne: not equal / not zero */

loc_000A687B: ;
    edx = eax + 0x180;
    MEM32(ecx * 4 + 0x237850) = edx;
    MEM32(eax + 0x18C) = edx;
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */

loc_000A688F: ;
    _fa = (uint32_t)(MEM32(eax + 0x194)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 0x194), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A68B9; /* je: equal / zero */

loc_000A6897: ;
    _fa = (uint32_t)(MEM32(eax + 0x19C)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 0x19C), esi (32-bit) */
    MEM32(eax + 0x194) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000A68B9; /* jne: not equal / not zero */

loc_000A68A5: ;
    edx = eax + 0x190;
    MEM32(ecx * 4 + 0x237850) = edx;
    MEM32(eax + 0x19C) = edx;
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */

loc_000A68B9: ;
    _fa = (uint32_t)(MEM32(eax + 0x1A4)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 0x1A4), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A68E3; /* je: equal / zero */

loc_000A68C1: ;
    _fa = (uint32_t)(MEM32(eax + 0x1AC)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 0x1AC), esi (32-bit) */
    MEM32(eax + 0x1A4) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000A68E3; /* jne: not equal / not zero */

loc_000A68CF: ;
    edx = eax + 0x1A0;
    MEM32(ecx * 4 + 0x237850) = edx;
    MEM32(eax + 0x1AC) = edx;
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */

loc_000A68E3: ;
    _fa = (uint32_t)(MEM32(eax + 0x1B4)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 0x1B4), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A690D; /* je: equal / zero */

loc_000A68EB: ;
    _fa = (uint32_t)(MEM32(eax + 0x1BC)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 0x1BC), esi (32-bit) */
    MEM32(eax + 0x1B4) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000A690D; /* jne: not equal / not zero */

loc_000A68F9: ;
    edx = eax + 0x1B0;
    MEM32(ecx * 4 + 0x237850) = edx;
    MEM32(eax + 0x1BC) = edx;
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */

loc_000A690D: ;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(MEM32(eax + 0x1C4)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, MEM32(eax + 0x1C4) (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A6937; /* je: equal / zero */

loc_000A6915: ;
    _fa = (uint32_t)(MEM32(eax + 0x1CC)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 0x1CC), esi (32-bit) */
    MEM32(eax + 0x1C4) = ebx;
    if (CMP_NE(_fa, _fb)) goto loc_000A6937; /* jne: not equal / not zero */

loc_000A6923: ;
    edx = eax + 0x1C0;
    MEM32(ecx * 4 + 0x237850) = edx;
    MEM32(eax + 0x1CC) = edx;
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */

loc_000A6937: ;
    _fa = (uint32_t)(MEM32(eax + 0x1D4)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 0x1D4), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A6961; /* je: equal / zero */

loc_000A693F: ;
    _fa = (uint32_t)(MEM32(eax + 0x1DC)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 0x1DC), esi (32-bit) */
    MEM32(eax + 0x1D4) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000A6961; /* jne: not equal / not zero */

loc_000A694D: ;
    edx = eax + 0x1D0;
    MEM32(ecx * 4 + 0x237850) = edx;
    MEM32(eax + 0x1DC) = edx;
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */

loc_000A6961: ;
    _fa = (uint32_t)(MEM32(eax + 0x1E4)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 0x1E4), esi (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A698B; /* je: equal / zero */

loc_000A6969: ;
    _fa = (uint32_t)(MEM32(eax + 0x1EC)) & 0xFFFFFFFFu; _fb = (uint32_t)(esi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(eax + 0x1EC), esi (32-bit) */
    MEM32(eax + 0x1E4) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000A698B; /* jne: not equal / not zero */

loc_000A6977: ;
    edx = eax + 0x1E0;
    MEM32(ecx * 4 + 0x237850) = edx;
    MEM32(eax + 0x1EC) = edx;
    ecx++;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */

loc_000A698B: ;
    _fb = (uint32_t)(0x200) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x200;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    ebx++;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0x238250) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0x238250 (32-bit) */
    if (CMP_L(_fas, _fbs)) goto loc_000A64F0; /* jl: less (signed <) */

loc_000A699C: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    MEM32(0x23784C) = ecx;
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_000A69B0
 * Original: 0x000A69B0 - 0x000A69ED (61 bytes, 13 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A69B0(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000A69B0: ;
    eax = eax << 4;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* shift result */
    MEM32(eax + 0x238794) = ecx;
    ecx = MEM32(eax + 0x23879C);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    MEM16(eax + 0x238792) = 1;
    if (CMP_NE(_fa, _fb)) goto loc_000A69EC; /* jne: not equal / not zero */

loc_000A69CC: ;
    edx = MEM32(0x23877C);
    ecx = eax + 0x238790;
    MEM32(edx * 4 + 0x238780) = ecx;
    edx++;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    MEM32(eax + 0x23879C) = ecx;
    MEM32(0x23877C) = edx;

loc_000A69EC: ;
    esp += 4; return; /* ret */

}

/**
 * sub_000A69F0
 * Original: 0x000A69F0 - 0x000A6B56 (358 bytes, 125 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A69F0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_000A69F0: ;
    eax = MEM32(0x23825C);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(0x24120C);
    PUSH32(esp, esi);
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    PUSH32(esp, edi);
    if (CMP_BE(_fa, _fb)) goto loc_000A6A61; /* jbe: below or equal (unsigned <=) */

loc_000A6A05: ;
    goto loc_000A6A10;

    /* nop */
    edi = edi;

loc_000A6A10: ;
    RECOMP_BACKEDGE();
    edi = MEM32(ebx * 4 + 0x238260);
    eax = MEM32(edi + 4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(MEM32(edi + 8)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, MEM32(edi + 8) (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000A6A27; /* jne: not equal / not zero */

loc_000A6A1F: ;
    ecx = MEM32(edi + 0xC);
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fb = (uint32_t)(MEM32(edi + 0x10)) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ecx, MEM32(edi + 0x10) (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A6A57; /* je: equal / zero */

loc_000A6A27: ;
    esi = MEM32(edi + 4);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A6A57; /* je: equal / zero */

loc_000A6A2E: ;
    eax = esi;
    PUSH32(esp, 0x000A6A35u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_000A6A35: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A6A57; /* je: equal / zero */

loc_000A6A3A: ;
    edx = MEM32(0x241208);
    ecx = MEM32(edx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000A6A57; /* jne: not equal / not zero */

loc_000A6A4A: ;
    eax = MEM32(ebp + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_000A6A57; /* je: equal / zero */

loc_000A6A54: ;
    MEM32(edi + 4) = eax;

loc_000A6A57: ;
    eax = MEM32(0x23825C);
    ebx++;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, eax (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_000A6A10; /* jb: below (unsigned <) */

loc_000A6A61: ;
    esi = MEM32(0x23876C);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A6A96; /* je: equal / zero */

loc_000A6A6B: ;
    eax = esi;
    PUSH32(esp, 0x000A6A72u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_000A6A72: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A6A96; /* je: equal / zero */

loc_000A6A77: ;
    ecx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000A6A96; /* jne: not equal / not zero */

loc_000A6A87: ;
    eax = MEM32(ebp + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_000A6A96; /* je: equal / zero */

loc_000A6A91: ;
    MEM32(0x23876C) = eax;

loc_000A6A96: ;
    esi = MEM32(0x238764);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A6ACB; /* je: equal / zero */

loc_000A6AA0: ;
    eax = esi;
    PUSH32(esp, 0x000A6AA7u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_000A6AA7: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A6ACB; /* je: equal / zero */

loc_000A6AAC: ;
    ecx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000A6ACB; /* jne: not equal / not zero */

loc_000A6ABC: ;
    eax = MEM32(ebp + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_000A6ACB; /* je: equal / zero */

loc_000A6AC6: ;
    MEM32(0x238764) = eax;

loc_000A6ACB: ;
    eax = MEM32(0x23877C);
    ebx = 0; /* xor self */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_BE(_fa, _fb)) goto loc_000A6B51; /* jbe: below or equal (unsigned <=) */

loc_000A6AD6: ;
    goto loc_000A6AE0;

    /* nop */
    /* nop */

loc_000A6AE0: ;
    RECOMP_BACKEDGE();
    edi = MEM32(ebx * 4 + 0x238780);
    esi = MEM32(edi + 4);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A6B17; /* je: equal / zero */

loc_000A6AEE: ;
    eax = esi;
    PUSH32(esp, 0x000A6AF5u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_000A6AF5: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A6B17; /* je: equal / zero */

loc_000A6AFA: ;
    ecx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000A6B17; /* jne: not equal / not zero */

loc_000A6B0A: ;
    eax = MEM32(ebp + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_000A6B17; /* je: equal / zero */

loc_000A6B14: ;
    MEM32(edi + 4) = eax;

loc_000A6B17: ;
    esi = MEM32(edi + 8);
    _fa = (uint32_t)(esi) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp esi, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A6B47; /* je: equal / zero */

loc_000A6B1E: ;
    eax = esi;
    PUSH32(esp, 0x000A6B25u); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910, 0u); /* call 0x00058910 */

loc_000A6B25: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xFFFFFFFFu) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xFFFFFFFFu (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A6B47; /* je: equal / zero */

loc_000A6B2A: ;
    ecx = MEM32(0x241208);
    ecx = MEM32(ecx + eax * 4);
    edx = esi + -8;
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fb = (uint32_t)(ecx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    if (CMP_NE(_fa, _fb)) goto loc_000A6B47; /* jne: not equal / not zero */

loc_000A6B3A: ;
    eax = MEM32(ebp + eax * 4);
    _fb = (uint32_t)(ecx) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* sub source, before the write */
    eax = eax - ecx;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* sub result */
    _fb = (uint32_t)(esi) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + esi;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if ((_fa == 0)) goto loc_000A6B47; /* je: equal / zero */

loc_000A6B44: ;
    MEM32(edi + 8) = eax;

loc_000A6B47: ;
    eax = MEM32(0x23877C);
    ebx++;
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    _fa = (uint32_t)(ebx) & 0xFFFFFFFFu; _fb = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp ebx, eax (32-bit) */
    if (CMP_B(_fa, _fb)) goto loc_000A6AE0; /* jb: below (unsigned <) */

loc_000A6B51: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

}

/**
 * sub_000A6B60
 * Original: 0x000A6B60 - 0x000A6B77 (23 bytes, 11 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_000A6B60(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_000A6B60: ;
    eax = MEM32(esi);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A6B76; /* je: equal / zero */

loc_000A6B66: ;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000A6B6Du); RECOMP_ABI_CALL_POP(0x00058980u, sub_00058980, 0u); /* call 0x00058980 */

loc_000A6B6D: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_000A6B76; /* je: equal / zero */

loc_000A6B74: ;
    MEM32(esi) = eax;

loc_000A6B76: ;
    esp += 4; return; /* ret */

}
