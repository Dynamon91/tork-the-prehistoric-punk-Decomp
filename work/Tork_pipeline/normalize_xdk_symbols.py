"""Add the function/data kinds required by DirectXbox Recomp's HLE mapper."""

import copy
import json
import re
from pathlib import Path


ROOT = Path(__file__).resolve().parents[2]
RECOMP = ROOT / "work" / "DirectXbox-Recomp"
SOURCE = ROOT / "work" / "Tork_pipeline" / "game" / "default_xdk_symbols.json"
DEST = ROOT / "work" / "Tork_pipeline" / "game" / "default_xdk_symbols_normalized.json"
EXPORT_RE = re.compile(r"\bHLE_EXPORT\s*\(\s*([A-Za-z_]\w*)\s*\)")
IMPORT_RE = re.compile(r"\bHLE_IMPORT_VAR\s*\(\s*([A-Za-z_]\w*)\s*\)")
LTCG_RE = re.compile(r"^(.+?)_\d+__LTCG_[a-z0-9_]+$")
VARIANT_RE = re.compile(r"^(.+?)_\d+$")

# The XDK database sees these Tork LTCG entries but cannot infer their
# argument registers. The call sites and bodies were checked in the focused
# D3D listing. Decorating each known symbol in the standard LTCG form lets
# DirectXbox-Recomp use its existing register-argument thunk.
TITLE_ABI_ALIASES = [
    {
        "source_name": "D3DDevice_SetPixelShader_0__LTCG_eax_handle",
        "source_address": 0x001C72A0,
        "alias_name": "D3DDevice_SetPixelShader_0__LTCG_eax1",
        "stack_bytes": 0,
        "params": [{"type": "eax", "name": "handle"}],
        "argument": "EAX holds the shader handle at 0x001C72B4, plain ret",
    },
    {
        "source_name": "D3DDevice_Swap_0",
        "source_address": 0x001C9310,
        "alias_name": "D3DDevice_Swap_0__LTCG_eax1",
        "stack_bytes": 0,
        "params": [{"type": "eax", "name": "flags"}],
        "argument": "argument 1 in eax; no stack arguments",
    },
    {
        "source_name": "Direct3D_CreateDevice_4",
        "source_address": 0x001C95F0,
        "alias_name": "Direct3D_CreateDevice_4__LTCG_eax1_ecx3",
        "stack_bytes": 4,
        "params": [
            {"type": "eax", "name": "behavior_flags"},
            {"type": "stack", "name": "presentation_parameters"},
            {"type": "ecx", "name": "returned_device"},
        ],
        "argument": "argument 1 in eax, argument 2 on stack, argument 3 in ecx; ret 4",
    },
]


def main():
    exports, imported_vars = set(), set()
    for path in (RECOMP / "src" / "hle").rglob("*.c"):
        text = path.read_text(encoding="utf-8", errors="replace")
        exports.update(EXPORT_RE.findall(text))
        imported_vars.update(IMPORT_RE.findall(text))

    data = json.loads(SOURCE.read_text(encoding="utf-8"))
    symbols = data.get("symbols", [])
    by_name = {}
    for sym in symbols:
        by_name.setdefault(sym.get("name", ""), []).append(sym)

    function_count = variable_count = 0
    for sym in symbols:
        name = sym.get("name", "")
        base = LTCG_RE.sub(r"\1", name)
        if name in exports or base in exports:
            sym["kind"] = "function"
            function_count += 1
        elif name in imported_vars:
            sym["kind"] = "variable"
            variable_count += 1
        else:
            sym["kind"] = "unknown"

    # Title-specific argument-ABI aliases for functions the database found
    # but could not classify. Match both name and address to avoid silently
    # applying the inference to a different XBE or SDK symbol.
    function_aliases = []
    function_alias_notes = []
    for rule in TITLE_ABI_ALIASES:
        matches = [s for s in symbols
                   if s.get("name") == rule["source_name"]
                   and s.get("address") == rule["source_address"]]
        if len(matches) != 1:
            function_alias_notes.append(
                f"{rule['source_name']}: expected one symbol at "
                f"0x{rule['source_address']:08X}, found {len(matches)}")
            continue
        alias = copy.copy(matches[0])
        alias["name"] = rule["alias_name"]
        alias["kind"] = "function"
        alias["stack_bytes"] = rule["stack_bytes"]
        alias["params"] = copy.deepcopy(rule["params"])
        alias["abi_inference"] = rule["argument"]
        function_aliases.append(alias)

    # Some Xbox builds expose a function under an LTCG or numbered name while
    # the runtime imports its address under the base name for code inspection.
    aliases = []
    for wanted in sorted(imported_vars):
        if wanted in by_name:
            continue
        candidates = []
        for sym in symbols:
            name = sym.get("name", "")
            base = LTCG_RE.sub(r"\1", name)
            numeric_base = VARIANT_RE.sub(r"\1", name)
            if wanted in (base, numeric_base):
                candidates.append(sym)
        unique = {(s.get("address"), s.get("library")): s for s in candidates}
        if len(unique) == 1:
            alias = copy.copy(next(iter(unique.values())))
            alias["name"] = wanted
            alias["kind"] = "function"
            aliases.append(alias)

    data["symbols"].extend(function_aliases)
    data["symbols"].extend(aliases)
    data["normalization"] = {
        "source": str(SOURCE),
        "function_symbols": function_count,
        "variable_symbols": variable_count,
        "variable_name_aliases": [s["name"] for s in aliases],
        "function_abi_aliases": [s["name"] for s in function_aliases],
        "function_abi_alias_notes": function_alias_notes,
    }
    DEST.write_text(json.dumps(data, indent=1) + "\n", encoding="utf-8")
    print(f"wrote {DEST}")
    print(f"HLE export symbols typed as functions: {function_count}")
    print(f"HLE imported data symbols typed as variables: {variable_count}")
    print(f"title-specific register-ABI aliases: {[s['name'] for s in function_aliases]}")
    if function_alias_notes:
        print(f"register-ABI alias notes: {function_alias_notes}")
    print(f"unambiguous imported-name aliases: {[s['name'] for s in aliases]}")


if __name__ == "__main__":
    main()
