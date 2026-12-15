#include "tork_relocation.hpp"

#include <cstddef>
#include <cstdio>
#include <cstdlib>
#include <cstring>

extern "C" {
#include "recomp_cpu.h"
extern std::ptrdiff_t g_xbox_mem_offset;
void lifted_00058910(void);
void lifted_00058980(void);
}

namespace {
using tork::Address;

Address word(Address va) {
    Address value;
    const auto host = static_cast<std::uintptr_t>(g_xbox_mem_offset) + va;
    std::memcpy(&value, reinterpret_cast<const void*>(host), sizeof value);
    return value;
}

tork::Relocations table() {
    return {word(0x241208), word(0x24120c), word(0x241210)};
}

enum class Mode { native, compare, lifted };

Mode mode() {
    static const Mode selected = [] {
        const char* setting = std::getenv("TORK_RELOCATION_MODE");
        if (setting && std::strcmp(setting, "compare") == 0) return Mode::compare;
        if (setting && std::strcmp(setting, "lifted") == 0) return Mode::lifted;
        return Mode::native;
    }();
    return selected;
}

template <Address entry>
void finish(tork::Result result, void (*reference)()) {
    if (mode() == Mode::compare) {
        // Both guest routines only read the tables. Leave the lift's actual
        // registers in place during comparison, even on a disagreement.
        const Address expectedSp = g_esp + 4;
        reference();
        static thread_local unsigned calls, mismatches;
        ++calls;
        if (g_eax != result.value || g_ecx != result.ecx || g_edx != result.edx ||
            g_esp != expectedSp) {
            if (++mismatches <= 4)
                std::fprintf(stderr, "[RELOC] %08X mismatch eax/ecx/edx/esp lifted=%08X/%08X/%08X/%08X native=%08X/%08X/%08X/%08X\n",
                             entry, g_eax, g_ecx, g_edx, g_esp, result.value, result.ecx, result.edx, expectedSp);
        }
        if ((calls & (calls - 1)) == 0)
            std::fprintf(stderr, "[RELOC] %08X checked=%u mismatches=%u\n", entry, calls, mismatches);
        return;
    }
    g_eax = result.value;
    g_ecx = result.ecx;
    g_edx = result.edx;
    g_esp += 4;
}
} // namespace

// Register argument in EAX, no stack arguments. ESI and EDI are preserved.
extern "C" void sub_00058910(void) {
    if (mode() == Mode::lifted) return lifted_00058910();
    finish<0x58910>(table().lookup(g_eax, g_ecx, word), lifted_00058910);
}

// __cdecl, two stack slots. Only the low byte of the second slot matters.
extern "C" void sub_00058980(void) {
    if (mode() == Mode::lifted) return lifted_00058980();
    const Address pointer = word(g_esp + 4);
    const bool allowInterior = (word(g_esp + 8) & 0xffu) != 0;
    finish<0x58980>(table().remap(pointer, allowInterior, word), lifted_00058980);
}
