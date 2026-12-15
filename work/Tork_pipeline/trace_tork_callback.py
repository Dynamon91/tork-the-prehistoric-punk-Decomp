#!/usr/bin/env python3
"""Install an opt-in trace around Tork's 0x25C9 async selector callback."""

from pathlib import Path


ROOT = Path(__file__).resolve().parent
GEN = ROOT / "generated_norm" / "recomp_0024.c"
GEN_WAIT = ROOT / "generated_norm" / "recomp_0000.c"
GEN_ARCHIVE = ROOT / "generated_norm" / "recomp_0012.c"
MANUAL = ROOT / "port" / "src" / "recomp_manual.c"

PROTOTYPE = (
    "extern void recomp_tork_callback_trace(uint32_t phase, uint32_t token, "
    "uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f);\n"
)

HELPER = r'''

/* Opt-in trace for Tork's callback/resource selector path. Enable with
 * TORK_CALLBACK_TRACE=1; wait-loop records are sampled and phases 8-11 are
 * restricted to the startup archive selector chain. */
void recomp_tork_callback_trace(uint32_t phase, uint32_t token,
                                uint32_t a, uint32_t b, uint32_t c,
                                uint32_t d, uint32_t e, uint32_t f)
{
    static uint32_t emitted;
    static uint32_t callback_depth;
    static uint32_t wait_samples[2];
    static const uint32_t startup_selectors[] = {
        0x13000001u, 0x13000005u, 0x13000006u,
        0x13000021u, 0x13000022u, 0x13000023u,
        0x13000024u, 0x13000025u, 0x00000208u, 0x000005C0u
    };
    int sample_wait = 1;
    if (!getenv("TORK_CALLBACK_TRACE"))
        return;

    RECOMP_DIAG_LOCK();
    if (phase >= 8u && phase <= 11u) {
        size_t i;
        for (i = 0; i < sizeof(startup_selectors) / sizeof(startup_selectors[0]); ++i)
            if (token == startup_selectors[i])
                break;
        if (i == sizeof(startup_selectors) / sizeof(startup_selectors[0])) {
            RECOMP_DIAG_UNLOCK();
            return;
        }
    }
    if (phase == 6u || phase == 7u)
        sample_wait = ((++wait_samples[phase - 6u] & 0x7Fu) == 0u);
    if (phase == 0u)
        ++callback_depth;
    if ((phase < 6u || callback_depth != 0u) &&
            ((phase != 6u && phase != 7u) || sample_wait) &&
            emitted < 2048u) {
        ++emitted;
        fprintf(stderr,
            "[TORK-CB] #%u phase=%u token=%08X kind=%u index=%u "
            "a=%08X b=%08X c=%08X d=%08X e=%08X f=%08X\n",
            emitted, phase, token, token >> 23, token & 0x7FFFFFu,
            a, b, c, d, e, f);
        fflush(stderr);
    }
    if (phase == 5u && callback_depth != 0u)
        --callback_depth;
    RECOMP_DIAG_UNLOCK();
}
'''

gen = GEN.read_text(encoding="utf-8")
wait_gen = GEN_WAIT.read_text(encoding="utf-8")
archive_gen = GEN_ARCHIVE.read_text(encoding="utf-8")
manual = MANUAL.read_text(encoding="utf-8")

helper_start = manual.find("/* Opt-in trace for Tork's callback/resource selector path.")
if helper_start >= 0:
    helper_end = manual.find("\n}", helper_start)
    if helper_end < 0:
        raise SystemExit(f"callback trace helper end not found in {MANUAL}")
    manual = manual[:helper_start] + HELPER.lstrip() + manual[helper_end + 2:]
else:
    manual = manual.rstrip() + HELPER + "\n"
MANUAL.write_text(manual, encoding="utf-8", newline="")

if PROTOTYPE.strip() not in gen:
    anchor = '#include <math.h>\n'
    if anchor not in gen:
        raise SystemExit(f"prototype anchor not found in {GEN}")
    gen = gen.replace(anchor, anchor + PROTOTYPE, 1)

if PROTOTYPE.strip() not in wait_gen:
    anchor = '#include <math.h>\n'
    if anchor not in wait_gen:
        raise SystemExit(f"prototype anchor not found in {GEN_WAIT}")
    wait_gen = wait_gen.replace(anchor, anchor + PROTOTYPE, 1)

patches = {
    "loc_000D7810: ;\n": (
        "    recomp_tork_callback_trace(0u, MEM32(esp + 4), "
        "MEM32(0x22D4C0), 0, 0, 0, 0, 0);\n"
    ),
    "    PUSH32(esp, 0x000D793Bu); RECOMP_ABI_CALL_POP(0x000112C0u, sub_000112C0, 12u); /* call 0x000112C0 */\n": (
        "    recomp_tork_callback_trace(1u, MEM32(esp + 28), MEM32(esp), "
        "MEM32(esp + 4), MEM32(esp + 8), eax, ecx, "
        "MEM32(MEM32(0x22D4C0) + 0x2838));\n"
    ),
    "    PUSH32(esp, 0x000D797Fu); RECOMP_ABI_CALL_POP(0x000112C0u, sub_000112C0, 12u); /* call 0x000112C0 */\n": (
        "    recomp_tork_callback_trace(2u, MEM32(esp + 28), MEM32(esp), "
        "MEM32(esp + 4), MEM32(esp + 8), eax, ecx, "
        "MEM32(MEM32(0x22D4C0) + 0x2838));\n"
    ),
    "loc_000D7986: ;\n": (
        "    recomp_tork_callback_trace(4u, MEM32(esp + 16), "
        "MEM32(0x22D4C0), MEM32(MEM32(0x22D4C0) + 0x2838), "
        "MEM32(MEM32(0x2414B0)), MEM32(MEM32(0x2414B0) + 4), "
        "MEM32(MEM32(0x2414B0) + 8), 0);\n"
    ),
    "    PUSH32(esp, 0x000D79AAu); RECOMP_ABI_CALL_POP(0x000112C0u, sub_000112C0, 12u); /* call 0x000112C0 */\n": (
        "    recomp_tork_callback_trace(3u, MEM32(esp + 28), MEM32(esp), "
        "MEM32(esp + 4), MEM32(esp + 8), eax, ecx, "
        "MEM32(MEM32(0x22D4C0) + 0x2838));\n"
    ),
    "loc_000D79B1: ;\n": (
        "    recomp_tork_callback_trace(5u, MEM32(esp + 16), "
        "MEM32(0x22D4C0), MEM32(MEM32(0x22D4C0) + 0x2838), "
        "MEM32(MEM32(0x2414B0)), MEM32(MEM32(0x2414B0) + 4), "
        "MEM32(MEM32(0x2414B0) + 8), 0);\n"
    ),
}

for anchor, insertion in patches.items():
    if insertion.strip() in gen:
        continue
    if anchor not in gen:
        raise SystemExit(f"trace insertion anchor not found in {GEN}: {anchor[:90]!r}")
    gen = gen.replace(anchor, insertion + anchor, 1)

wait_patches = {
    "    PUSH32(esp, 0x00011239u); RECOMP_ABI_CALL_POP(0x0012E965u, sub_0012E965, 12u); /* call 0x0012E965 */\n": (
        "    recomp_tork_callback_trace(6u, 0, MEM32(esp), MEM32(esp + 4), "
        "MEM32(esp + 8), MEM32(MEM32(0x22D4C0) + 0x2838), "
        "MEM32(MEM32(0x22D4C0) + 0x2988), "
        "MEM32(MEM32(0x22D4C0) + 0x2814));\n"
    ),
    "loc_00011239: ;\n": (
        "    recomp_tork_callback_trace(7u, 0, eax, "
        "MEM32(MEM32(0x22D4C0) + 0x2838), "
        "MEM32(MEM32(0x22D4C0) + 0x2988), "
        "MEM32(MEM32(0x22D4C0) + 0x2814), 0, 0);\n"
    ),
}
for anchor, insertion in wait_patches.items():
    if insertion.strip() in wait_gen:
        continue
    if anchor not in wait_gen:
        raise SystemExit(f"wait trace insertion anchor not found in {GEN_WAIT}: {anchor[:90]!r}")
    wait_gen = wait_gen.replace(anchor, insertion + anchor, 1)
GEN_WAIT.write_text(wait_gen, encoding="utf-8", newline="")

ARCHIVE_PROTOTYPE = (
    "extern void recomp_tork_callback_trace(uint32_t phase, uint32_t token,\n"
    "                                       uint32_t a, uint32_t b, uint32_t c,\n"
    "                                       uint32_t d, uint32_t e, uint32_t f);\n"
)
if ARCHIVE_PROTOTYPE.strip() not in archive_gen:
    anchor = '#include <math.h>\n'
    if anchor not in archive_gen:
        raise SystemExit(f"prototype anchor not found in {GEN_ARCHIVE}")
    archive_gen = archive_gen.replace(anchor, anchor + "\n" + ARCHIVE_PROTOTYPE, 1)

archive_patches = {
    "    eax = ZX16(MEM16(eax + ecx * 4 + 6));\n": (
        "    recomp_tork_callback_trace(10u, MEM32(ebx), MEM32(ebx + 4),\n"
        "                               MEM32(ebx + 8), MEM32(ebx + 0xC), eax,\n"
        "                               MEM32(MEM32(0x22D4C0) + 0x2838),\n"
        "                               MEM32(ebx + 0x10));\n"
    ),
    "loc_0005EF17: ;\n": (
        "    recomp_tork_callback_trace(11u, MEM32(ebx), eax, ecx,\n"
        "                               MEM32(ebx + 8), MEM32(ebx + 0xC),\n"
        "                               MEM32(MEM32(0x22D4C0) + 0x2838),\n"
        "                               MEM32(ebx + 0x10));\n"
    ),
    "    edi = MEM32(esp + 0x18);\n    eax = MEM32(edi);\n": (
        "    recomp_tork_callback_trace(8u, eax, edi, MEM32(edi + 4),\n"
        "                               MEM32(edi + 8), MEM32(edi + 0xC),\n"
        "                               MEM32(edi + 0x10),\n"
        "                               MEM32(MEM32(0x22D4C0) + 0x2838));\n"
    ),
    "loc_0005F030: ;\n    esi = eax;\n": (
        "    recomp_tork_callback_trace(9u, MEM32(edi), esi, edi,\n"
        "                               MEM32(edi + 4), MEM32(edi + 8),\n"
        "                               MEM32(edi + 0x10),\n"
        "                               MEM32(MEM32(0x22D4C0) + 0x2838));\n"
    ),
}
for anchor, insertion in archive_patches.items():
    if insertion.strip() in archive_gen:
        continue
    if anchor not in archive_gen:
        raise SystemExit(f"archive trace anchor not found in {GEN_ARCHIVE}: {anchor[:90]!r}")
    archive_gen = archive_gen.replace(anchor, anchor + insertion, 1)
GEN_ARCHIVE.write_text(archive_gen, encoding="utf-8", newline="")

GEN.write_text(gen, encoding="utf-8", newline="")
print("Installed opt-in Tork callback, selector-dispatch, decoder-return, and completion trace; set TORK_CALLBACK_TRACE=1 to emit it.")
