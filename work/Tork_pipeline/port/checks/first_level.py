"""Smoke test for a 640x480 HLE dump of the idle first-level spawn camera."""
import argparse
from pathlib import Path
import struct


def check(path):
    data = path.read_bytes()
    offset, = struct.unpack_from("<I", data, 10)
    width, height, planes, bits, compression = struct.unpack_from("<iiHHI", data, 18)
    if (data[:2] != b"BM" or width != 640 or abs(height) != 480 or
            (planes, bits, compression) != (1, 24, 0) or
            len(data) < offset + width * abs(height) * 3):
        raise ValueError(f"{path} is not a 640x480, 24-bit HLE BMP")

    def region(left, top, right, bottom):
        for y in range(top, bottom):
            row = y if height < 0 else height - 1 - y
            for x in range(left, right):
                pos = offset + 3 * (row * width + x)
                b, g, r = data[pos:pos+3]
                yield r, g, b

    # Keep the samples away from the player, particles and camera edges.
    # The first two regressions were a solid black floor and a black or
    # fully transparent portrait next to the still-visible health hearts.
    ground = list(region(200, 436, 440, 470))
    ground_lit = sum(max(rgb) > 20 for rgb in ground) / len(ground)
    portrait = sum(r > 75 and r > b + 25 for r, g, b in region(75, 58, 132, 109))
    lives = sum(r > 100 and r > b + 30 for r, g, b in region(58, 89, 77, 116))
    hearts = sum(r > 125 and r > g + 55 for r, g, b in region(141, 35, 177, 68))
    passed = ground_lit > 0.85 and portrait >= 100 and lives >= 30 and hearts >= 50
    print(f"{path.name}  ground above threshold {ground_lit:.1%}  "
          f"colored pixels in portrait {portrait}, lives {lives}, hearts {hearts}  "
          f"{'PASS' if passed else 'FAIL'}")
    return passed


if __name__ == "__main__":
    args = argparse.ArgumentParser(description=__doc__)
    args.add_argument("frames", nargs="+", type=Path)
    results = [check(path) for path in args.parse_args().frames]
    raise SystemExit(0 if all(results) else 1)
