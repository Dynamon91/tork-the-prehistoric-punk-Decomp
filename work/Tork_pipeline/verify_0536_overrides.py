"""Replay USA 0x0536 bindings against the actual lifted C functions, offline.

Run with the bundled Python on Windows after inspect_1c2f_context_headers.py.
Requires the supplied original game, generated_norm and bundled LLVM-MinGW.
"""
import collections
import csv
import ctypes
import functools
from pathlib import Path
import struct
import subprocess
import tempfile

ROOT = Path(__file__).resolve().parent
PORT = ROOT / 'port'
GAME = PORT / 'build-mingw/game'
OUT = ROOT.parents[1] / 'outputs'
GEN = ROOT / 'generated_norm'
CTX, BODY = 0x10000, 0x50000
SENTINEL = 0xffffffff


def compile_replay(tmp):
    source = (GEN / 'recomp_0000.c').read_text(encoding='utf-8')
    with (tmp / 'lifted.inc').open('w', encoding='utf-8') as inc:
        for entry in ['1C320', '1C820', '1C850', '1D120', '1D380']:
            start = source.index(f'void sub_000{entry}(void)\n' + '{')
            end = source.index('\n}', start) + 2
            print(source[start:end], file=inc)
    clang = next((ROOT.parent / 'toolchain/llvm-mingw').glob('*/bin/clang.exe'))
    target = tmp / 'replay.dll'
    subprocess.run([clang, '-shared', '-O2', '-Wno-parentheses-equality', '-I', tmp,
                    '-I', GEN, '-I', PORT / 'src', '-I', ROOT.parent / 'DirectXbox-Recomp/include',
                    PORT / 'checks/overrides.c', '-o', target], check=True)
    lib = ctypes.CDLL(str(target))
    lib.replay.argtypes = [ctypes.c_void_p, ctypes.c_uint32, ctypes.c_int]
    lib.reject_bad_ranges.argtypes = [ctypes.c_void_p]
    return lib


def u(data, offset=0):
    return struct.unpack_from('<I', data, offset)[0]


def split(data):
    boundary = 4 + 4 * u(data)
    assert boundary <= len(data)
    return data[4:boundary], data[boundary:]


def verify(lib):
    from contextlib import ExitStack
    archives = {}
    counts = collections.Counter()
    misses = []

    def row(selector, expected):
        file, directory = archives[selector >> 23]
        offset, tag = struct.unpack_from('<II', directory, 16 * (selector & 0x7fffff))
        assert tag & 65535 == expected, (hex(selector), hex(tag), hex(expected))
        file.seek(128 + len(directory) + offset)
        size = u(file.read(4))
        data = file.read(size)
        assert len(data) == size
        return data

    @functools.cache
    def schema(selector):
        refs, tail = split(row(selector, 0x5925))
        entries = []
        packed = bytearray(struct.pack('<II', u(tail), 0))
        offset, used = 4, 0
        for index in range(u(tail)):
            key, width, dest, flags = struct.unpack_from('<IIII', tail, offset)
            entries.append((key, width, dest))
            packed.extend(struct.pack('<5I', key, width, dest, flags, 0))
            offset += 16
            if flags & 1:
                if width <= 4 and flags & 128:
                    used += 4
                else:
                    offset += max(4, width)
        assert offset == len(tail) and used == len(refs)
        return entries, packed

    def write(address, value):
        struct.pack_into('<I', mem, address, value)

    mem = bytearray(0x300000)
    address = ctypes.addressof(ctypes.c_ubyte.from_buffer(mem))
    assert lib.reject_bad_ranges(address) == 0
    # In the XBE, the 1/2/3/4-byte dispatch uses these guest code addresses.
    struct.pack_into('<4I', mem, 0x1d440, 0x1d3ef, 0x1d3df, 0x1d3f6, 0x1d3e8)

    with ExitStack() as stack:
        for path in GAME.glob('TORK_*.big'):
            file = stack.enter_context(path.open('rb'))
            header = file.read(128)
            archives[u(header, 12)] = file, file.read(16 * u(header, 4))
        rows = stack.enter_context((OUT / 'Tork_1c2f_context_headers.csv').open(newline=''))
        for info in csv.DictReader(rows):
            if not info['request_selector']:
                continue
            parent = (info['archive'], info['ordinal'])
            request = int(info['request_selector'], 16)
            absent = request == SENTINEL
            counts['sentinels' if absent else 'requests'] += 1
            body = bytes(4) if absent else row(request, 0x0536)
            assert len(body) < 0x8000
            mem[BODY:BODY + len(body)] = body
            selectors, tail = split(body)
            used = offset = 0
            ns = int(info['slot_count'])
            assert 0 < ns <= 6
            mem[CTX + 1] = ns
            mask = int(info['table_mask'], 16)
            tables = iter(info['table_selectors'].split(','))
            expected = []
            for slot, raw in enumerate(info['associated_selectors'].split(',')):
                base = 0x11000 + 0x40 * slot
                write(CTX + 8 + 4 * slot, base)
                write(CTX + 0x20 + 4 * slot, 0)
                write(CTX + 0x38 + 4 * slot, 0)
                if not mask & (1 << slot):
                    continue
                table = int(next(tables), 16)
                fields, packed = schema(table)
                base_refs, base_tail = split(row(int(raw, 16), 0x3485))
                assert u(base_refs, 4) == table, (parent, hex(table))
                capacity = u(base_tail, 4)
                table_addr = 0x80000 + 0x10000 * slot
                dest = 0x100000 + 0x10000 * slot
                assert len(packed) < 0x10000 and capacity + 4 < 0x10000
                mem[table_addr:table_addr + len(packed)] = packed
                mem[dest:dest + capacity + 4] = b'\xCC' * (capacity + 4)
                write(CTX + 0x20 + 4 * slot, dest)
                write(CTX + 0x38 + 4 * slot, table_addr)
                write(base + 8, capacity)
                write(base + 0x1C, table_addr)
                result = bytearray(capacity)
                indices = []
                expected.append((slot, dest, result, indices))
                counts['bindings'] += 1
                counts['large_schemas'] += len(fields) > 256
                if absent:
                    continue
                counts['groups'] += 1
                count = u(tail, offset)
                offset += 4
                cursor = 0
                for pos in range(count):
                    key, flags = struct.unpack_from('<II', tail, offset)
                    offset += 8
                    idx = next((ix for step in range(1, len(fields) + 1)
                                if fields[ix := (cursor + step) % len(fields)][0] == key), None)
                    if idx is None:
                        assert (flags, key, u(tail, offset)) in {
                            (1, 0xCCDED10B, 5), (1, 0x36E39AFB, 1)}, parent
                        misses.append((*parent, hex(request), hex(table), pos, hex(key), u(tail, offset)))
                        offset += 4
                        continue
                    cursor = idx
                    indices.append(idx)
                    counts['fields'] += 1
                    _, width, dst = fields[idx]
                    assert width and dst + width <= capacity, parent
                    if flags & 0x80:
                        assert width <= 4 or width % 4 == 0
                        data = bytearray()
                        for _ in range(max(1, width // 4)):
                            ref = u(selectors, used)
                            used += 4
                            data.extend(struct.pack('<I', 0 if ref == SENTINEL else ref))
                    else:
                        data = tail[offset:offset + max(4, width)]
                        offset += max(4, width)
                    result[dst:dst + width] = data[:width]
            assert offset == len(tail) and used == len(selectors), parent
            rc = lib.replay(address, len(body), absent)
            assert rc == 0, (parent, rc)
            for slot, dst, result, indices in expected:
                group = u(mem, CTX + 0x38 + slot * 4)
                if absent:
                    assert group == 0, parent
                else:
                    assert group and u(mem, group) == len(indices), (parent, slot, indices)
                    actual = [u(mem, group + 4 + i * 8) & 65535 for i in range(len(indices))]
                    assert actual == indices, (parent, slot, actual, indices)
                assert mem[dst:dst + len(result)] == result, (parent, slot, 'destination mismatch')
                assert u(mem, dst + len(result)) == 0xCCCCCCCC, parent
    assert counts['requests'] and counts['large_schemas']
    print(dict(counts), 'omitted', len(misses))
    with (OUT / 'Tork_0536_absent_fields.csv').open('w', newline='') as file:
        writer = csv.writer(file)
        writer.writerow(['archive', 'ordinal', 'request', 'schema', 'record_index', 'key', 'inline_word'])
        writer.writerows(misses)


if __name__ == '__main__':
    import _ctypes
    if not __debug__:
        raise SystemExit('Run without -O so validation checks are enabled.')
    with tempfile.TemporaryDirectory() as t:
        replay = compile_replay(Path(t))
        try:
            verify(replay)
        finally:
            _ctypes.FreeLibrary(replay._handle)
