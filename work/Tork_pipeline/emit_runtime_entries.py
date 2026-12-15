"""Assemble focused DirectXbox-Recomp lifts into a game-specific C source."""

from pathlib import Path


ROOT = Path(__file__).resolve().parents[2]
OUTPUTS = ROOT / "outputs"
DEST = ROOT / "work" / "Tork_pipeline" / "port" / "src" / "tork_runtime_entries.c"
FUNCTIONS = ("sub_0013DBDE", "sub_001FE2BC", "sub_001FECD6")
PREFIX = """/* Selected Xbox entrypoints recovered from startup call targets.
 * Bodies emitted by tools.recomp using functions_runtime_entries.json.
 */
#define RECOMP_GENERATED_CODE
#define RECOMP_NO_SIMD
#include "recomp_funcs.h"

"""


def main():
    bodies = []
    for name in FUNCTIONS:
        path = OUTPUTS / f"{name}_lift.c"
        text = path.read_text(encoding="utf-8-sig")
        if f"void {name}(void)" not in text:
            raise ValueError(f"missing generated body for {name}: {path}")
        bodies.append(text.rstrip())
    DEST.write_text(PREFIX + "\n\n".join(bodies) + "\n", encoding="utf-8")
    print(f"wrote {DEST} with {len(bodies)} lifted entrypoints")


if __name__ == "__main__":
    main()
