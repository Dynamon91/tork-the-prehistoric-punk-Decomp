"""Refresh Tork's exact-name HLE audit from the normalized XDK symbols."""

import json
import sys
from pathlib import Path


PIPE = Path(__file__).resolve().parent
ROOT = PIPE.parents[1]
RECOMP = ROOT / "work" / "DirectXbox-Recomp"
SYMBOLS = PIPE / "game" / "default_xdk_symbols_normalized.json"
DEST = PIPE / "game" / "hle_audit.json"
sys.path.insert(0, str(RECOMP))

from tools.hle_audit.__main__ import audit, hle_names  # noqa: E402


def main() -> None:
    exports, variables = hle_names(RECOMP / "src" / "hle")
    result = audit(SYMBOLS, exports, variables)
    # Keep the existing convenience shape: a per-title `game` object plus its
    # fields at top level for simple CSV/PowerShell inspection.
    document = {"game": result, **result}
    DEST.write_text(json.dumps(document, indent=1) + "\n", encoding="utf-8")
    print(f"wrote {DEST}")
    print(f"exact or LTCG-alias HLE matches: {len(result['have'])}/"
          f"{len(exports)}; raw XDK symbols: {result['symbols']}")


if __name__ == "__main__":
    main()
