/* Test-only host for script_entries.py. Run the actual manual lookup and
 * the generated interpreter loop with a hard stop on unexpected calls. */
#include <stdlib.h>
#define RECOMP_GENERATED_CODE
#include "tork_script_entries.c"

RECOMP_TLS struct recomp_cpu g_cpu;
ptrdiff_t g_xbox_mem_offset;
volatile uint32_t g_icall_trace[ICALL_TRACE_SIZE], g_icall_trace_idx;
volatile uint64_t g_icall_count;
uint32_t g_xbox_code_lo = 0x11000, g_xbox_code_hi = 0x1446e8;
static unsigned remaining;
static int simulate_missing;

void recomp_icall_fail_log(uint32_t va)
{
    if (!simulate_missing || va != 0x1DD10) abort();
}
void recomp_icall_not_code_log(uint32_t va, uint32_t saved) { abort(); }
recomp_func_t recomp_lookup_kernel(uint32_t va) { return NULL; }
recomp_func_t recomp_lookup(uint32_t va)
{
    switch (va) {
    case 0x1DD90: return sub_0001DD90;
    case 0x1E3B0: return sub_0001E3B0;
    case 0x1F010: return sub_0001F010;
    case 0x1F6A0: return sub_0001F6A0;
    case 0x1F700: return sub_0001F700;
    default: return NULL;
    }
}
#define tork_callback_0005A450 abort
#define sub_0013DBDE abort
#define sub_001FE2BC abort
#define sub_001FECD6 abort
#define sub_00135000 abort
#undef RECOMP_ITAIL
#define RECOMP_ITAIL(addr) abort()
#undef RECOMP_BACKEDGE
#define RECOMP_BACKEDGE() do { if (!remaining--) abort(); } while(0)
/* The callbacks above use the real release routine. Nested destruction
 * of an object that reaches zero references is outside these fixtures. */
#undef RECOMP_ABI_CALL_POP
#define RECOMP_ABI_CALL_POP(va, fn, pop) do { \
    if ((va) == 0x1D940u) sub_0001D940(); \
    else if ((va) == 0x1D990u) sub_0001D990(); \
    else abort(); \
} while (0)
#include "lifted.inc"

/* Negative control. Omit only the operand lookup and bound the old spin.
 * The safe indirect-call macro itself is the one used in the port. */
#undef RECOMP_BACKEDGE
#define RECOMP_BACKEDGE() do { if (!remaining--) return (unsigned)g_icall_count; } while(0)
#define recomp_lookup_manual(va) ((simulate_missing && (va) == 0x1DD10) ? NULL : (recomp_lookup_manual)(va))
__declspec(dllexport) unsigned evaluate(uint8_t *memory, uint32_t va, uint32_t *r)
{
    g_xbox_mem_offset = (ptrdiff_t)memory;
    eax = r[0]; ecx = r[1]; edx = r[2]; esi = r[3]; edi = r[4];
    ebx = r[5]; esp = r[6]; g_ebp = g_seh_ebp = r[7];
    simulate_missing = (va == 0);
    remaining = simulate_missing ? 32 : 100;
    g_icall_count = 0;
    if (simulate_missing || va == 0x1EF68) {
        uint32_t ebp = g_ebp, _fa, _fb;
        int32_t _fas, _fbs;
        #include "loop.inc"
    } else {
        recomp_func_t handler = recomp_lookup_manual(va);
        if (!handler) abort();
        handler();
    }
    r[0] = eax; r[1] = ecx; r[2] = edx; r[3] = esi; r[4] = edi;
    r[5] = ebx; r[6] = esp; r[7] = g_ebp;
    return (unsigned)g_icall_count;
}
