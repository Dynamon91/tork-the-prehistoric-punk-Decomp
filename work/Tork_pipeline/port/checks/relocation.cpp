// Compare the two hand-written entry points with the unmodified arithmetic
// of the lift. The guest array holds an artificial stack and relocation table.
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>

extern "C" {
#include "recomp_cpu.h"
RECOMP_TLS recomp_cpu g_cpu;
std::ptrdiff_t g_xbox_mem_offset;
void sub_00058910(void);
void sub_00058980(void);
void lifted_00058910(void);
void lifted_00058980(void);
}

static std::uint32_t memory[0x250000 / 4];

int main() {
    const char* mode = std::getenv("TORK_RELOCATION_MODE");
    if (mode && (std::strcmp(mode, "compare") == 0 || std::strcmp(mode, "lifted") == 0)) {
        std::fprintf(stderr, "Set TORK_RELOCATION_MODE=native for the reference comparison.\n");
        return 2;
    }
    g_xbox_mem_offset = reinterpret_cast<std::ptrdiff_t>(memory);
    memory[0x241208 / 4] = 0x10000;
    memory[0x24120c / 4] = 0x11000;
    constexpr unsigned stack = 0x20000;
    unsigned checked = 0;
    for (unsigned count = 0; count <= 32; ++count) {
        memory[0x241210 / 4] = count;
        for (unsigned i = 0; i < count; ++i) {
            memory[0x10000 / 4 + i] = 0x4000000 + i * 128;
            memory[0x11000 / 4 + i] = 0x30000 + i * 64;
            memory[0x30000 / 4 + 16 * i + 1] = 0xc0000001u | (16 + 4 * (i % 13));
        }
        for (unsigned off = 0; off < 128 * (count + 1); ++off) {
            const auto pointer = 0x3fffff8u + off;
            for (unsigned kind = 0; kind < 3; ++kind) {
                g_cpu = {};
                g_esp = stack;
                g_eax = pointer;
                g_ecx = 0x1234;
                g_edi = 0x5678;
                g_esi = 0x9abc;
                memory[stack / 4 + 1] = pointer;
                memory[stack / 4 + 2] = kind == 2 ? 0x101 : 0x100;
                const auto before = g_cpu;
                (kind ? lifted_00058980 : lifted_00058910)();
                const auto expected = g_cpu;
                g_cpu = before;
                (kind ? sub_00058980 : sub_00058910)();
                if (g_eax != expected.r_eax || g_ecx != expected.r_ecx || g_edx != expected.r_edx ||
                    g_esp != expected.r_esp || g_esi != expected.r_esi || g_edi != expected.r_edi) {
                    std::fprintf(stderr, "Mismatch count=%u pointer=%08X kind=%u\n", count, pointer, kind);
                    return 1;
                }
                ++checked;
            }
        }
    }
    std::printf("%u relocation comparisons matched the lift.\n", checked);
}
