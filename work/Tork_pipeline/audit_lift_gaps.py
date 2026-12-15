"""Export the main-code unsupported sites and unresolved call targets."""

import bisect
import csv
import json
import re
from collections import Counter
from pathlib import Path


ROOT = Path(__file__).resolve().parents[2]
PIPE = ROOT / "work" / "Tork_pipeline"
SUMMARY = PIPE / "stages" / "recomp_norm" / "summary.json"
ANALYSIS = PIPE / "game" / "default_analysis.json"
FUNCTIONS = PIPE / "stages" / "disasm" / "functions.json"
STUBS = PIPE / "generated_norm" / "recomp_stubs_unresolved.c"
OUTPUT = ROOT / "outputs" / "Tork_gap_audit.csv"


def number(value):
    return int(value, 16) if isinstance(value, str) and value.startswith("0x") else int(value)


def hx(value):
    return f"0x{value:08X}"


def main():
    analysis = json.loads(ANALYSIS.read_text(encoding="utf-8"))
    summary = json.loads(SUMMARY.read_text(encoding="utf-8"))
    funcs = json.loads(FUNCTIONS.read_text(encoding="utf-8"))
    sections = []
    for sec in analysis["sections"]:
        start = number(sec["virtual_addr"])
        sections.append((start, start + int(sec["virtual_size"]), sec["name"]))

    ordered = []
    for f in funcs:
        ordered.append((number(f["start"]), number(f["end"]), f))
    ordered.sort(key=lambda item: item[0])
    starts = [item[0] for item in ordered]

    def section_at(addr):
        for start, end, name in sections:
            if start <= addr < end:
                return name
        image_start = number(analysis["base_address"])
        image_end = image_start + int(analysis["image_size"])
        return "outside image" if not image_start <= addr < image_end else "unmapped image"

    def function_at(addr):
        i = bisect.bisect_right(starts, addr) - 1
        if i >= 0 and addr < ordered[i][1]:
            return ordered[i][2]
        return None

    unsupported = Counter()
    for mnemonic, addresses in summary["unimplemented"].items():
        for addr in addresses:
            addr = number(addr)
            if section_at(addr) == ".text":
                unsupported[(mnemonic, addr)] += 1

    target_re = re.compile(r"void sub_([0-9A-F]{8})\(void\) \{ recomp_stub_missing")
    targets = [int(m, 16) for m in target_re.findall(STUBS.read_text(encoding="utf-8"))]
    target_set = set(targets)
    callers = {target: [] for target in target_set}
    for start, _end, f in ordered:
        for target in f.get("calls_to", []):
            target = number(target)
            if target in callers:
                callers[target].append(f"{f.get('name', hx(start))}@{hx(start)} [{f.get('section', '?')}]")

    # The disassembler's calls_to index omits some tail calls and indirect
    # targets. Recover callers from the emitted function bodies as well.
    definition_re = re.compile(r"^\s*void sub_([0-9A-F]{8})(?:_hle_original)?\(void\)\s*\{")
    call_re = re.compile(r"\bsub_([0-9A-F]{8})\s*\(")
    func_by_start = {start: f for start, _end, f in ordered}
    for path in sorted((PIPE / "generated_norm").glob("recomp_[0-9][0-9][0-9][0-9].c")):
        current = None
        for line in path.read_text(encoding="utf-8", errors="replace").splitlines():
            definition = definition_re.match(line)
            if definition:
                current = int(definition.group(1), 16)
            if current is None:
                continue
            for match in call_re.finditer(line):
                target = int(match.group(1), 16)
                if target not in callers or target == current:
                    continue
                f = func_by_start.get(current)
                sec = f.get("section", "?") if f else section_at(current)
                callers[target].append(f"{hx(current)} [{sec}]")

    rows = []
    for (mnemonic, addr), occurrences in sorted(unsupported.items(), key=lambda item: item[0][1]):
        f = function_at(addr)
        rows.append({
            "type": "unsupported .text instruction",
            "address": hx(addr),
            "section": ".text",
            "detail": mnemonic,
            "occurrences": occurrences,
            "function": f.get("name", "") if f else "",
            "function_start": f.get("start", "") if f else "",
            "detection_method": f.get("detection_method", "") if f else "",
            "caller_functions": "",
        })

    for target in sorted(target_set):
        rows.append({
            "type": "unresolved call target",
            "address": hx(target),
            "section": section_at(target),
            "detail": "not detected as a function",
            "occurrences": 1,
            "function": "",
            "function_start": "",
            "detection_method": "",
            "caller_functions": "; ".join(sorted(set(callers[target]))),
        })

    fields = [
        "type", "address", "section", "detail", "occurrences",
        "function", "function_start", "detection_method", "caller_functions",
    ]
    with OUTPUT.open("w", newline="", encoding="utf-8") as fh:
        writer = csv.DictWriter(fh, fieldnames=fields)
        writer.writeheader()
        writer.writerows(rows)

    print(f"wrote {OUTPUT}")
    print(f"unsupported .text instruction occurrences: {sum(unsupported.values())}")
    print(f"distinct unsupported .text sites: {len(unsupported)}")
    print(f"unresolved targets: {len(target_set)}")
    print(f"targets outside the XBE image: {sum(section_at(t) == 'outside image' for t in target_set)}")
    print(f"targets with caller references in the function index: {sum(bool(callers[t]) for t in target_set)}")


if __name__ == "__main__":
    main()
