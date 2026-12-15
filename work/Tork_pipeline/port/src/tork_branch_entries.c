/* Secondary branch targets in the US XBE. The disassembler split the
 * surrounding routines at embedded returns. Each caller has already
 * published its EBP in g_seh_ebp. These entries inherit the live frame. */
#ifndef TORK_BRANCH_TEST
#define RECOMP_GENERATED_CODE
#define RECOMP_NO_SIMD
#include "recomp_funcs.h"
#endif

static void crt_failure(uint32_t return_pc, uint32_t error)
{
    uint32_t frame = g_seh_ebp;
    PUSH32(esp, return_pc);
    RECOMP_ABI_CALL_POP(0x00135A61u, sub_00135A61, 0u);
    MEM32(eax) = error;
    eax = 0xffffffffu;
    g_seh_ebp = frame;
}

void sub_0013BA91(void)
{
    crt_failure(0x0013BA96u, 9u);
    sub_0013BA9F();
}

void sub_0013EB6C(void)
{
    crt_failure(0x0013EB71u, 9u);
    sub_0013EB7A();
}

void sub_0013F6E2(void)
{
    crt_failure(0x0013F6E7u, 22u);
    sub_0013F6F0();
}

void sub_0013F83E(void)
{
    uint32_t frame = g_seh_ebp;
    uint32_t target = edi;
    PUSH32(esp, MEM32(frame + 8u));
    uint32_t before_call = esp;
    PUSH32(esp, 0x0013F843u);
    RECOMP_ICALL_SAFE_AT(target, before_call, 0x0013F841u);
    g_seh_ebp = frame;
    sub_0013F843();  /* caller pops the cdecl argument here */
}

void sub_0013F867(void)
{
    eax = 0;
    sub_0013F869();
}

/* The two special format cases in the XDK helper at 0x001BA410. */
void sub_001BA425(void)
{
    eax = 15u;
    esp += 4u;
}
