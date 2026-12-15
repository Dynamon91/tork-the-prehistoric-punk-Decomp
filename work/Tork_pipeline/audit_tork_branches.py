"""Verify secondary entries against this US XBE and list the remaining candidates."""
import csv
import bisect
import json
import re
from pathlib import Path

ROOT = Path(__file__).resolve().parent
BLOCKS = {
    0x13BA91: "e8cb9fffffc7000900000083c8ff",
    0x13EB6C: "e8f06effffc7000900000083c8ff",
    0x13F6E2: "e87a63ffffc7001600000083c8ff",
    0x13F83E: "ff7508ffd7",
    0x13F867: "33c0",
    0x1BA425: "b80f000000c3",
}


def addresses(source):
    return {int(a, 16) for a in re.findall(r"void sub_([A-F0-9]{8})\(void\)", source.read_text())}


def generated_callers(generated, targets):
    """Record the lifted function which references each unresolved target."""
    target_re = re.compile(r"\bsub_(" + "|".join(f"{a:08X}" for a in sorted(targets)) + r")\b")
    function_re = re.compile(r"^void (sub_[0-9A-Fa-f]{8})(?:_hle_original)?\(void\)", re.M)
    callers = {address: set() for address in targets}
    for source in generated.glob("recomp_*.c"):
        if source.name == "recomp_stubs_unresolved.c":
            continue
        data = source.read_text(errors="replace")
        functions = list(function_re.finditer(data))
        starts = [match.start() for match in functions]
        for match in target_re.finditer(data):
            line_start = data.rfind("\n", 0, match.start()) + 1
            if re.match(r"\s*void\s+$", data[line_start:match.start()]):
                continue
            index = bisect.bisect_right(starts, match.start()) - 1
            if index < 0:
                continue
            function_start = functions[index].start()
            header = re.search(
                r"\* Original: (0x[0-9A-Fa-f]+) - (0x[0-9A-Fa-f]+)",
                data[max(0, function_start - 450):function_start],
            )
            extent = f"{header.group(1)}-{header.group(2)}" if header else "range unknown"
            callers[int(match.group(1), 16)].add(
                f"{source.name}:{functions[index].group(1)} [{extent}]"
            )
    return callers


def triage_note(address, section, raw, caller_rows):
    caller_names = {
        match.group(1)
        for caller in caller_rows
        if (match := re.search(r":(sub_[0-9A-F]{8}) \[", caller["text"]))
    }
    if section == "SHA_SECT":
        return "Target lies in SHA_SECT; generated cross-reference is not runtime-confirmed"
    if section == ".rdata":
        return "Target is in read-only data at the kernel thunk table address range"
    if section == "D3DX" and caller_rows and all(
        caller["end"] < address and caller["section"] == "D3DX"
        for caller in caller_rows
    ):
        return "Target follows its generated D3DX caller range inside an error-text region"
    if section == "D3D" and caller_rows and all(
        caller["end"] < address and caller["section"] == "D3D"
        for caller in caller_rows
    ):
        return "Target follows its generated D3D caller range inside a constant-table region"
    if section == "XGRPH" and caller_rows and all(
        caller["end"] < address and caller["section"] == "XGRPH"
        for caller in caller_rows
    ):
        return "Target follows its generated XGRPH caller range inside a format-string region"
    if section == "outside image":
        if "sub_0010DAC0" in caller_names:
            return (
                "Generated references come from sub_0010DAC0, whose range decodes an "
                "in-image 32-bit code-address table near 0x0010F3E0 as instructions; "
                "these out-of-image destinations are likely code/data-boundary artifacts"
            )
        if "sub_001F9A98" in caller_names:
            return (
                "Generated call return address 0x001FABB2 lies inside the XGRPH ASCII "
                "error string 'Input microcode has too many instructions'; likely "
                "code/data-boundary artifact"
            )
        if caller_rows:
            caller_sections = ", ".join(sorted({caller["section"] for caller in caller_rows}))
            return f"Out-of-image target emitted from generated {caller_sections} control flow"
        return "No generated call site found; originating instruction needs review"
    if caller_rows:
        return "Generated call site recorded; target instruction semantics still need review"
    return "No generated call site found; originating instruction needs review"


def main():
    game = ROOT / "game"
    xbe = (game / "default.xbe").read_bytes()
    sections = json.loads((game / "default_analysis.json").read_text())["sections"]
    original = addresses(ROOT / "generated_norm/recomp_stubs_unresolved.c")
    remaining = addresses(ROOT / "port/build-mingw/tork_remaining_stubs.c")
    if remaining != original - set(BLOCKS) or addresses(ROOT / "port/src/tork_branch_entries.c") != set(BLOCKS):
        raise ValueError("Build stub list differs from the recovered address list")
    callsites = generated_callers(ROOT / "generated_norm", original)
    rows = []
    for pc in sorted(original):
        name, raw = "outside image", b""
        for sec in sections:
            i = pc - int(sec["virtual_addr"], 16)
            if 0 <= i < sec["raw_size"]:
                pos = int(sec["raw_addr"], 16) + i
                raw = xbe[pos:pos + min(16, sec["raw_size"] - i)]
                name = sec["name"]
                break
        if pc in BLOCKS:
            if not raw.startswith(bytes.fromhex(BLOCKS[pc])):
                raise ValueError(f"Different branch bytes at {pc:08X}")
            status = "implemented and byte checked"
        elif not raw and any(
            name in hit for hit in callsites[pc]
            for name in ("sub_0010DAC0", "sub_001F9A98")
        ):
            status = "likely code/data-boundary artifact, target unmapped"
        elif not raw:
            status = "outside image, review originating instruction"
        elif name == "SHA_SECT":
            status = "possible embedded data, no execution confirmed"
        elif name == ".rdata":
            status = "read-only table, review originating instruction"
        else:
            status = "possible SDK data, review originating instruction"
        source_rows = []
        for hit in sorted(callsites[pc]):
            m = re.search(r":(sub_[0-9A-F]{8}) \[(0x[0-9A-Fa-f]+)-(0x[0-9A-Fa-f]+)\]$", hit)
            if not m:
                source_rows.append({"text": hit, "section": "unknown", "end": "0x0"})
                continue
            start, end = int(m.group(2), 16), int(m.group(3), 16)
            owner_section = next((s["name"] for s in sections
                if start >= int(s["virtual_addr"], 16) and
                start < int(s["virtual_addr"], 16) + int(s["virtual_size"])), "outside image")
            source_rows.append({"text": hit, "section": owner_section, "end": end})
        note = triage_note(pc, name, raw, source_rows)
        rows.append((f"0x{pc:08X}", name, raw.hex(), status,
                     " | ".join(sorted(callsites[pc])) or "none", note))
    out = ROOT.parents[1] / "outputs/Tork_branch_audit.csv"
    with out.open("w", newline="", encoding="utf-8") as f:
        writer = csv.writer(f)
        writer.writerow(["target", "section", "prefix", "assessment", "generated callers", "triage note"])
        writer.writerows(rows)
    print(f"{len(BLOCKS)} branch byte sequences verified, {len(remaining)} stubs remain.")


if __name__ == "__main__":
    main()
