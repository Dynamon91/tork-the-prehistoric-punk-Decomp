"""Describe each host draw in a v10 frame capture. No GPU or game required."""
import argparse
import csv
import struct
import sys
from pathlib import Path


def chunks(data):
    magic, version, pos, _, _, _, count = struct.unpack_from("<8s6I", data)
    if magic != b"XBRD3D8\0" or version != 10 or pos < 32:
        raise ValueError("Expected a version 10 graphics capture")
    for _ in range(count):
        kind, length = struct.unpack_from("<II", data, pos)
        pos += 8
        if pos + length > len(data):
            raise ValueError("Partial capture")
        yield kind, data[pos:pos+length]
        pos += (length + 3) & ~3


def vec(floats):
    return ",".join("%.3g" % f for f in floats)


def draws(data):
    regs, stages, tex = {}, {}, {}
    textures = {}
    vs = ps = rt = draw = 0
    for kind, p in chunks(data):
        if kind == 4:
            stage, state, value = struct.unpack("<III", p)
            stages[stage, state] = value
        elif kind == 7:
            stage, obj = struct.unpack("<II", p)
            tex[stage] = obj
        elif kind == 8:
            vs, = struct.unpack("<I", p)
        elif kind == 11:
            obj, fmt, width, height, levels, _ = struct.unpack_from("<6I", p)
            textures[obj] = f"{width}x{height} f{fmt:02X} mips={levels}"
        elif kind == 13:
            obj, = struct.unpack("<I", p)
            textures.pop(obj, None)
        elif kind == 17:
            first, count = struct.unpack_from("<II", p)
            for i in range(count):
                regs[first + i] = struct.unpack_from("<4f", p, 8 + i * 16)
        elif kind == 19:
            ps, = struct.unpack("<I", p)
        elif kind == 21:
            rt, = struct.unpack_from("<I", p)
        elif kind in (9, 10):
            header = struct.unpack_from("<4I" if kind == 9 else "<8I", p)
            stride, nbytes = header[-2:]
            ptr = 16 if kind == 9 else 32 + header[5]
            if not stride or ptr + nbytes > len(p):
                raise ValueError("Invalid vertex range")
            def attr(reg):
                if stride != 256 or nbytes < stride:
                    return ""
                return vec(struct.unpack_from("<4f", p, ptr + 16 * reg))
            yield dict(draw=draw, target=rt, vs=hex(vs), ps=hex(ps),
                       textures=','.join(str(tex.get(s, 0)) for s in range(4)),
                       ops=','.join(str(stages.get((s, 1), 0)) for s in range(4)),
                       vertices=nbytes//stride, v0=attr(0), v2=attr(2),
                       v5=attr(5), v6=attr(6), c9=vec(regs.get(9, ())),
                       c10=vec(regs.get(10, ())),
                       texture0=textures.get(tex.get(0), ""),
                       texture1=textures.get(tex.get(1), ""))
            draw += 1


if __name__ == "__main__":
    args = argparse.ArgumentParser(description=__doc__)
    args.add_argument("capture", type=Path)
    args.add_argument("--out", type=Path)
    opt = args.parse_args()
    rows = list(draws(memoryview(opt.capture.read_bytes())))
    if not rows:
        raise SystemExit("Empty frame")
    out = opt.out.open("w", newline="", encoding="utf-8") if opt.out else sys.stdout
    writer = csv.DictWriter(out, fieldnames=rows[0], delimiter="\t", lineterminator="\n")
    writer.writeheader()
    writer.writerows(rows)
    if opt.out:
        out.close()
