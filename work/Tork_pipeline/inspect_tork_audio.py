"""Compare Tork's DirectSound underruns and XAudio2 meter samples before timed shutdown."""
import argparse
import re
from pathlib import Path


DROP = re.compile(
    r"buffer (\w+) \(slot \d+, (\d+) bytes\), last \d+ ms: "
    r"longest gap between pumps (\d+) ms, (\d+) ms discarded in (\d+) gaps, "
    r"ran dry (\d+) times"
)
METER = re.compile(r"master peak (-?[\d.]+) dBFS; (\d+) of (\d+) readings")
INPUT = re.compile(
    r"input peak (-?[\d.]+) dBFS, over (\d+)/(\d+), "
    r"nonzero submissions (\d+), invalid levels (\d+), "
    r"drained (\d+)/(\d+), cut (\d+)"
)
PLAY = re.compile(r"Play buffer=(\w+) format=(\w+) bytes=(\d+) rate=(\d+) flags=(\d+) output")
DRY_REPORT = re.compile(r"\[audio-output\] ran dry: (.*?) \(in the last 5 s\)")
DRY_SLOT = re.compile(r"slot (\d+) x(\d+)")


def report(path):
    rings = set()
    peaks = []
    post_limiter = False
    backend_warnings = 0
    clips = samples = 0
    input_peaks = []
    input_clips = input_samples = nonzero = invalid = 0
    drained = drain_started = drain_cut = 0
    dry_events = dry_reports = 0
    largest_gap = 0
    counts = {key: [0, 0, 0] for key in ("Stereo PCM loops", "64-byte voices", "Other")}
    stop = "end of file"
    with path.open(encoding="utf-8", errors="replace") as log:
        for line in log:
            if "[WATCHDOG]" in line:
                stop = line[line.index("[WATCHDOG]"):].strip()
                break
            if "[audio-output] ran dry:" in line:
                backend_warnings += 1
            dry_report = DRY_REPORT.search(line)
            if dry_report:
                dry_reports += 1
                dry_events += sum(int(count) for _, count in DRY_SLOT.findall(dry_report[1]))
            play = PLAY.search(line)
            if play:
                addr, fmt, size, rate, flags = play.groups()
                if fmt == "10020001" and rate == "44100" and int(flags) & 1:
                    rings.add((addr, size))
                else:
                    rings.discard((addr, size))
            meter = METER.search(line)
            if meter:
                post_limiter |= "post-limiter master peak" in line
                peaks.append(float(meter[1]))
                clips += int(meter[2])
                samples += int(meter[3])
            input_meter = INPUT.search(line)
            if input_meter:
                peak, over, total, submitted, bad, done, started, cut = input_meter.groups()
                input_peaks.append(float(peak))
                input_clips += int(over)
                input_samples += int(total)
                nonzero += int(submitted)
                invalid += int(bad)
                # These three fields are cumulative snapshots, unlike the
                # five-second submission counts above.
                drained = int(done)
                drain_started = int(started)
                drain_cut = int(cut)
            drop = DROP.search(line)
            if drop:
                addr, size, gap, ms, gaps, dry = drop.groups()
                largest_gap = max(largest_gap, int(gap))
                key = "Stereo PCM loops" if (addr, size) in rings else (
                    "64-byte voices" if size == "64" else "Other")
                row = counts[key]
                row[0] += int(dry)
                row[1] += int(gaps)
                row[2] += int(ms)
    print(path.name, stop)
    if not rings:
        print("No stereo loops identified. Enable RECOMP_DSOUND_PLAY_LOG=1.")
    if peaks:
        point = "After limiter" if post_limiter else "Before limiter"
        print(f"{point} peak {max(peaks):.1f} dBFS, {clips}/{samples} readings at or above full scale, "
              f"{sum(x > -60 for x in peaks)}/{len(peaks)} windows above -60 dBFS")
        first = next((i for i, x in enumerate(peaks) if x > -60), len(peaks))
        quiet = [i + 1 for i in range(first, len(peaks)) if peaks[i] <= -60]
        if quiet:
            print("Quiet 5 s windows after onset (1-based):", *quiet)
    else:
        print("No meter data. Enable RECOMP_AUDIO_METER=1.")
    print(f"XAudio2 dry-queue warnings (all voices): {backend_warnings}")
    if input_peaks:
        print(f"Pre-limiter peak {max(input_peaks):.1f} dBFS, "
              f"{input_clips}/{input_samples} readings at or above full scale; "
              f"{nonzero} nonzero submissions, {invalid} invalid levels")
        print(f"Stopped voices drained {drained}/{drain_started}, cut {drain_cut}")
    if dry_reports:
        print(f"Timed dry-queue reports {dry_reports}, voice underruns reported {dry_events}")
    if largest_gap:
        print(f"Longest reported pump gap {largest_gap} ms")
    else:
        print("No DirectSound gap reports")
    print(f"{'Buffer type':<18} {'Dry':>6} {'Gaps':>6} {'Discarded voice-ms':>20}")
    for key, (dry, gaps, ms) in counts.items():
        print(f"{key:<18} {dry:6} {gaps:6} {ms:20}")
    print()


if __name__ == "__main__":
    args = argparse.ArgumentParser(description=__doc__)
    args.add_argument("logs", nargs="+", type=Path)
    for filename in args.parse_args().logs:
        report(filename)
