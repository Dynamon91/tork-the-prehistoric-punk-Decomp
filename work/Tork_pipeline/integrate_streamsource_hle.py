"""Integrate Tork's recovered SetStreamSource_4 HLE into the active lift.

The full recompile output uses a newer chunk layout. This script transfers
only the reviewed thunk, declarations, and renamed original body into the
existing generated_norm tree, preserving its established code and chunks.
"""

from pathlib import Path


PIPE = Path(__file__).resolve().parent
BASE = PIPE / "generated_norm"
CANDIDATE = PIPE / "generated_streamfix_final"
TARGET = "sub_001BE6C0"
ORIGINAL = "sub_001BE6C0_hle_original"


def get_function(text: str, name: str) -> str:
    marker = f"void {name}(void)"
    start = text.index(marker)
    opening = text.index("{", start)
    depth = 0
    for pos in range(opening, len(text)):
        if text[pos] == "{":
            depth += 1
        elif text[pos] == "}":
            depth -= 1
            if depth == 0:
                return text[start : pos + 1]
    raise ValueError(f"unterminated function: {name}")


def replace_once(text: str, old: str, new: str, label: str) -> str:
    count = text.count(old)
    if count != 1:
        raise ValueError(f"expected one {label}, found {count}")
    return text.replace(old, new, 1)


def main() -> None:
    chunk_path = BASE / "recomp_0043.c"
    header_path = BASE / "recomp_funcs.h"
    hle_path = BASE / "recomp_hle.c"

    old_chunk = chunk_path.read_text(encoding="utf-8")
    fresh_chunk = (CANDIDATE / "recomp_0044.c").read_text(encoding="utf-8")
    lifted_fresh = get_function(fresh_chunk, ORIGINAL)
    if f"void {TARGET}(void)" in old_chunk:
        lifted_old = get_function(old_chunk, TARGET)
        if lifted_old.replace(f"void {TARGET}(void)", f"void {ORIGINAL}(void)", 1) != lifted_fresh:
            raise ValueError("candidate original body differs from the active lift")
        old_chunk = replace_once(
            old_chunk,
            f" * {TARGET}\n",
            f" * {ORIGINAL}\n",
            "target function comment",
        )
        old_chunk = replace_once(old_chunk, lifted_old, lifted_fresh, "target function body")
    elif f"void {ORIGINAL}(void)" in old_chunk:
        if get_function(old_chunk, ORIGINAL) != lifted_fresh:
            raise ValueError("already-integrated original body differs from candidate")
    else:
        raise ValueError("active generated chunk has neither target nor retained body")

    old_hle = hle_path.read_text(encoding="utf-8")
    fresh_hle = (CANDIDATE / "recomp_hle.c").read_text(encoding="utf-8")
    expected_hle = old_hle
    if old_hle != fresh_hle:
        expected_hle = replace_once(
            expected_hle,
            "void hle_D3DDevice_SetRenderState_Simple(void);\n",
            "void hle_D3DDevice_SetRenderState_Simple(void);\n"
            "void hle_D3DDevice_SetStreamSource_4(void);\n",
            "HLE declaration insertion",
        )
        expected_hle = replace_once(
            expected_hle,
            "void sub_001BBA80(void) { hle_D3DDevice_SetRenderState_Simple(); g_esp += 4; }  /* D3DDevice_SetRenderState_Simple, ret 0 */\n",
            "void sub_001BBA80(void) { hle_D3DDevice_SetRenderState_Simple(); g_esp += 4; }  /* D3DDevice_SetRenderState_Simple, ret 0 */\n"
            "void sub_001BE6C0(void) { hle_D3DDevice_SetStreamSource_4(); g_esp += 8; }  /* D3DDevice_SetStreamSource_4, ret 4 */\n",
            "HLE thunk insertion",
        )
        expected_hle = replace_once(
            expected_hle,
            "void (*const hle_original_D3DDevice_SetStreamSource)(void) = 0;\n",
            "void (*const hle_original_D3DDevice_SetStreamSource)(void) = 0;\n"
            f"void {ORIGINAL}(void);\n"
            "void (*const hle_original_D3DDevice_SetStreamSource_4)(void) = "
            f"{ORIGINAL};\n",
            "original-body pointer insertion",
        )
    if fresh_hle != expected_hle:
        raise ValueError("candidate HLE file contains unexpected changes")

    old_header = header_path.read_text(encoding="utf-8")
    fresh_header = (CANDIDATE / "recomp_funcs.h").read_text(encoding="utf-8")
    expected_header = old_header
    if old_header != fresh_header:
        expected_header = expected_header.replace(
            "Tork: Prehistoric Punk - Recompiled Function Declarations",
            "Tork - Recompiled Function Declarations",
            1,
        )
        expected_header = replace_once(
            expected_header,
            f"void {TARGET}(void);\n",
            f"void {ORIGINAL}(void);\n",
            "original-body prototype replacement",
        )
        expected_header = replace_once(
            expected_header,
            "void sub_001BBA80(void);  /* 0x001BBA80 */\n",
            "void sub_001BBA80(void);  /* 0x001BBA80 */\n"
            f"void {TARGET}(void);  /* 0x001BE6C0 */\n",
            "replacement prototype insertion",
        )
    if fresh_header != expected_header:
        raise ValueError("candidate function header contains unexpected changes")

    chunk_path.write_text(old_chunk, encoding="utf-8", newline="")
    hle_path.write_text(fresh_hle, encoding="utf-8", newline="")
    header_path.write_text(fresh_header, encoding="utf-8", newline="")
    print("Integrated D3DDevice_SetStreamSource_4 at 0x001BE6C0.")
    print("Preserved the existing generated code chunks and original XDK body.")


if __name__ == "__main__":
    main()
