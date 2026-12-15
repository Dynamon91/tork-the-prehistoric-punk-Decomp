/* Exercise the guest stack and calls at each recovered branch entry. */
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#define TORK_BRANCH_TEST
static uint32_t mem[256], esp, eax, edi, g_seh_ebp, last, callback;
#define MEM32(p) mem[(p) / 4u]
#define PUSH32(s, v) do { (s) -= 4; MEM32(s) = (v); } while (0)
#define CHECK(expr) do { if (!(expr)) { fprintf(stderr, "failed: %s\n", #expr); exit(1); } } while (0)
static void sub_00135A61(void) {
    last = MEM32(esp);
    esp += 4;
    eax = 0x40;
    g_seh_ebp = 0;
}
#define RECOMP_ABI_CALL_POP(pc, fn, pop) fn()
static void check_callback(uint32_t target, uint32_t before, uint32_t site) {
    CHECK(site == 0x13F841 && target == 0x12000 && esp + 4 == before);
    CHECK(MEM32(esp) == 0x13F843);
    esp += 4;
    callback = MEM32(esp);
    g_seh_ebp = 0;
}
#define RECOMP_ICALL_SAFE_AT(target, before, pc) check_callback(target, before, pc)
static void check_exit(uint32_t pc) {
    CHECK(esp == 0x300u && g_seh_ebp == 0x100u);
    last = pc;
}
static void sub_0013BA9F(void) { CHECK(last == 0x13BA96); check_exit(1); }
static void sub_0013EB7A(void) { CHECK(last == 0x13EB71); check_exit(2); }
static void sub_0013F6F0(void) { CHECK(last == 0x13F6E7); check_exit(3); }
static void sub_0013F843(void) { esp += 4; check_exit(4); }
static void sub_0013F869(void) { check_exit(5); }
#include "../src/tork_branch_entries.c"
int main(void) {
    esp = 0x300; g_seh_ebp = 0x100;
    sub_0013BA91(); CHECK(last == 1 && eax == UINT32_MAX && MEM32(0x40) == 9);
    MEM32(0x40) = 0;
    sub_0013EB6C(); CHECK(last == 2 && eax == UINT32_MAX && MEM32(0x40) == 9);
    sub_0013F6E2(); CHECK(last == 3 && eax == UINT32_MAX && MEM32(0x40) == 22);
    MEM32(0x108) = 11; edi = 0x12000;
    sub_0013F83E(); CHECK(last == 4 && callback == 11);
    sub_0013F867(); CHECK(last == 5 && eax == 0);
    sub_001BA425(); CHECK(esp == 0x304 && eax == 15);
    puts("6 branch entry contracts passed.");
    return 0;
}
