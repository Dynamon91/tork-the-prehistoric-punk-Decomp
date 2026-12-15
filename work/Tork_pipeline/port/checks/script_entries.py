"""Offline x86 comparison for script handlers in the USA build of Tork.

Run with work/toolchain/python313/python.exe -B on Windows. The test uses
Unicorn 2.1.4 in work/toolchain/tork-x86-emulator and bundled LLVM-MinGW.
It never starts the game or reads user saves.
"""
import _ctypes
import ctypes
from pathlib import Path
import re
import struct
import subprocess
import sys
import tempfile

ROOT = Path(__file__).resolve().parents[2]
GEN = ROOT / 'generated_norm'
SRC = ROOT / 'port/src'
TOOLS = ROOT.parent / 'toolchain'
sys.path.insert(0, str(TOOLS / 'tork-x86-emulator'))
from unicorn import Uc, UC_ARCH_X86, UC_MODE_32
from unicorn import x86_const as x86

VM, PC, DATA, VALUES = 0x320000, 0x322600, 0x323000, 0x324000
STOP, SP = 0x400000, 0x450000
REGS = 'EAX ECX EDX ESI EDI EBX ESP EBP'.split()
IDS = [getattr(x86, 'UC_X86_REG_' + name) for name in REGS]
MANUAL = (SRC / 'recomp_manual.c').read_text(encoding='utf-8')


def u(b, pos):
    return struct.unpack_from('<I', b, pos)[0]


def put(b, pos, *words):
    struct.pack_into('<' + 'I'*len(words), b, pos, *words)


def load_xbe():
    x = (ROOT / 'port/build-mingw/game/default.xbe').read_bytes()
    assert x[:4] == b'XBEH'
    mem = bytearray(0x500000)
    sections = u(x, 0x120) - u(x, 0x104)
    for i in range(u(x, 0x11c)):
        va, size, offset, raw = struct.unpack_from('<4I', x, sections + i*56 + 4)
        assert va + raw <= VM and offset + raw <= len(x)
        mem[va:va+raw] = x[offset:offset+raw]
    put(mem, 0x22a6c4, VM)
    put(mem, SP, STOP)
    cpu = Uc(UC_ARCH_X86, UC_MODE_32)
    cpu.mem_map(0, len(mem))
    cpu.mem_write(0, bytes(mem))
    return mem, cpu


def run(cpu, va, stop=STOP):
    cpu.reg_write(x86.UC_X86_REG_EFLAGS, 2)
    cpu.emu_start(va, stop, count=50000)
    end = cpu.reg_read(x86.UC_X86_REG_EIP)
    assert end == stop, (hex(va), hex(end))


def check_registration(cpu):
    dispatch = (GEN / 'recomp_dispatch.c').read_text(encoding='utf-8')
    auto = {int(s, 16) for s in re.findall(r'\{ 0x([0-9A-F]{8})u, \(recomp_func_t\)', dispatch)}
    manual = {int(s, 16) for s in re.findall(r'if \(xbox_va == 0x([0-9A-F]{8})u\) return', MANUAL)}
    assert len(auto) > 12000
    cpu.reg_write(x86.UC_X86_REG_ESP, SP)
    run(cpu, 0x144380)
    ops = [u(cpu.mem_read(0x241540 + i*16, 4), 0) for i in range(28)]
    assert ops[4] == ops[9] == 0x1dd10
    # Skip only the compiler's stack probe, reserving its 0x2350 bytes here.
    cpu.reg_write(x86.UC_X86_REG_ESP, SP - 0x2350)
    cpu.reg_write(x86.UC_X86_REG_EDX, VM)
    run(cpu, 0x1224a)
    funcs = struct.unpack('<2069I', cpu.mem_read(VM + 0x44, 0x815*4))
    assert funcs[0x747] == 0x540c0 and funcs[0x370] == 0x47500
    for name, table, count in [('opcode', ops, 25), ('function', funcs, 1130)]:
        live = [va for va in table if va]
        assert len(live) == count, (name, len(live))
        missing = set(live) - auto - manual
        assert not missing, [hex(va) for va in sorted(missing)]
        print(f'{name} table: {len(live)} populated slots, {len(set(live))} distinct targets, 0 missing')
    return funcs


def compile_test(tmp):
    def body(src, signature):
        start = src.index(signature + '\n{')
        return src[start:src.index('\n}', start) + 2]

    with (tmp / 'lifted.inc').open('w', encoding='utf-8') as inc:
        print(body(MANUAL, 'recomp_func_t recomp_lookup_manual(uint32_t xbox_va)'), file=inc)
        for chunk, entries in [(0, (0x1d940, 0x1d990, 0x1d9d0, 0x1dd90, 0x1e3b0, 0x1f010, 0x1f6a0, 0x1f700)),
                               (11, (0x54400, 0x54500, 0x54610, 0x54730, 0x54820, 0x54910, 0x54a30)),
                               (21, (0xbd0f0,))]:
            src = (GEN / f'recomp_{chunk:04}.c').read_text(encoding='utf-8')
            for va in entries:
                print(body(src, f'void sub_{va:08X}(void)'), file=inc)
            if chunk == 0:
                loop = src[src.index('loc_0001EF68:'):src.index('loc_0001EF8E:')]
                (tmp / 'loop.inc').write_text(loop, encoding='utf-8')
    clang = next((TOOLS / 'llvm-mingw').glob('*/bin/clang.exe'))
    target = tmp / 'check.dll'
    subprocess.run([clang, '-shared', '-O2', '-Wno-parentheses-equality', '-I', tmp,
                    '-I', GEN, '-I', SRC, '-I', ROOT.parent / 'DirectXbox-Recomp/include',
                    SRC.parent / 'checks/script_entries.c', '-o', target], check=True)
    lib = ctypes.CDLL(str(target))
    lib.evaluate.argtypes = [ctypes.c_void_p, ctypes.c_uint32, ctypes.c_void_p]
    lib.evaluate.restype = ctypes.c_uint32
    return lib


def verify(lib):
    mem, cpu = load_xbe()
    functions = check_registration(cpu)
    mem[0x241540:0x241700] = cpu.mem_read(0x241540, 28*16)
    buf = ctypes.addressof(ctypes.c_ubyte.from_buffer(mem))
    counts = {}

    def reset():
        mem[VM:VM+0x5000] = bytes(0x5000)
        put(mem, SP, STOP, 0, 0)

    def compare(va, case, calls=0):
        regs = (ctypes.c_uint32 * 8)(0x87654321, VM, 0x12345678, 0xaaff00ff,
                                     0xbaadf00d, 0xdeadbeef, SP, VM)
        for reg, value in zip(IDS, regs):
            cpu.reg_write(reg, value)
        cpu.mem_write(VM, bytes(mem[VM:VM+0x5000]))
        cpu.mem_write(SP, bytes(mem[SP:SP+12]))
        run(cpu, va, 0x1ef8e if va == 0x1ef68 else STOP)
        actual_calls = lib.evaluate(buf, va, regs)
        assert actual_calls == calls, (case, actual_calls)
        for name, reg, value in zip(REGS, IDS, regs):
            expected = cpu.reg_read(reg)
            assert expected == value, (hex(va), case, name, hex(expected), hex(value))
        for start, n in [(VM, 0x5000), (SP, 12)]:
            expected = cpu.mem_read(start, n)
            actual = mem[start:start+n]
            if expected != actual:
                i = next(i for i in range(n) if expected[i] != actual[i])
                raise AssertionError((hex(va), case, hex(start+i), expected[i], actual[i]))
        counts[va] = counts.get(va, 0) + 1

    def init_vm():
        reset()
        put(mem, VM + 8, VALUES)
        put(mem, VM + 0x34, VM + 0x2800)
        put(mem, VM + 0x3c, PC)
        put(mem, VM + 0x2814, DATA)
        mem[DATA:DATA+0x1000] = bytes(range(255, -1, -1)) * 16
        mem[VALUES:VALUES+64] = b'\xcc'*64

    for opcode in (4, 9, 0x44, 0x89):
        for kind in (range(34) if opcode == 4 else [3]):
            for offset in (0, 3, 0x8001, 0x12345):
                for flag, stride in [(0, 3), (1, 0), (1, 12)]:
                    init_vm()
                    ext = offset > 0xffff
                    put(mem, VM + 0x2814, DATA - (offset & ~0xff))
                    struct.pack_into('<BBHI', mem, PC, kind, opcode, 0x7fff if ext else offset, offset)
                    struct.pack_into('<BBH', mem, VM + 0x2298, flag, stride, 5)
                    compare(0x1dd10, (opcode, kind, offset, flag, stride))
                    assert u(mem, VM+0x3c) == PC + (8 if ext else 4) and mem[VM+0x2298] == 0

    # Execute both operand forms and a yield in the real interpreter loop.
    for reps in (1, 2, 32):
        init_vm()
        code = struct.pack('<BBHBBHI', 3, 4, 1, 3, 9, 0x7fff, 0x104) * reps
        mem[PC:PC+len(code)] = code
        put(mem, PC+len(code), 25 << 8)
        if reps == 1:
            regs = (ctypes.c_uint32 * 8)(0, VM, 0, 0, 0, 0, SP, VM)
            assert lib.evaluate(buf, 0, regs) == 32
            assert u(mem, VM + 0x3c) == PC and u(mem, VM + 8) == VALUES
            assert mem[VM + 0x229c] == 0
            print('Negative control: hiding 0x1DD10 repeats the same instruction for all 32 iterations')
        compare(0x1ef68, reps, 2*reps + 1)
        assert u(mem, VM + 0x3c) == PC + len(code)
        assert u(mem, VM + 8) == VALUES + 8*reps
        assert mem[VALUES:VALUES+8*reps] == struct.pack('<II', 254, DATA + 0x104)*reps
        assert mem[VM + 0x229c] == 1

    # Synthetic scripts exercise the first reported call site at 0x1E3E3.
    # Assign the sum of two typed fields through a third field's address.
    for left, right in [(0, 0), (3, 5), (0x7fffffff, 2), (0xffffffff, 7)]:
        init_vm()
        put(mem, DATA, left, right)
        put(mem, PC, 0x06060c01, 0x00080906, 0x06060e01, 0x00000406, 0x00040406, 25 << 8)
        compare(0x1ef68, ('assign sum', left, right), 6)
        assert u(mem, DATA + 8) == (left + right) & 0xffffffff
        assert u(mem, VM + 8) == VALUES and u(mem, VM + 0x3c) == PC + 20

    # Branch on the result of a registered, one-argument script function.
    # The argument is a nested sum that computes the guest array pointer.
    for kind in range(8):
        init_vm()
        put(mem, VM + 0x20, VM + 0x2800)
        put(mem, VM + 0x44 + 4*0x747, functions[0x747])
        put(mem, DATA, DATA, 0x100)
        struct.pack_into('<HHH', mem, DATA + 0x100, 2, 2, kind)
        put(mem, PC, 0x00051700, 0xe7470fdc, 0x06060e01, 0x00000406, 0x00040406, 25 << 8)
        compare(0x1ef68, ('branch on last', kind), 7)
        assert u(mem, VM + 8) == VALUES and u(mem, VM + 0x3c) == PC + 20

    reset()
    compare(0x540c0, 'null')
    for kind in (*range(9), 0xffff):
        for length in (0, 1, 7):
            reset()
            put(mem, SP+4, DATA)
            struct.pack_into('<HHH', mem, DATA, length, length, kind)
            mem[DATA+6:DATA+102] = bytes(range(0x90, 0xf0))
            compare(0x540c0, (kind, length))

    for rows in (0, 1, 3):
        for cols in (0, 2):
            for size in (0, 3):
                for old, new in [(DATA, DATA+8), (0, DATA), (DATA, 0), (DATA, DATA), (0, 0)]:
                    reset()
                    put(mem, SP+4, old, new)
                    put(mem, VM+0x14, VM+0x100)
                    put(mem, VM+0x114, VM+0x200)
                    put(mem, VM+0x204, VM+0x300)
                    mem[VM+0x302] = cols
                    mem[VM+0x30e] = rows
                    put(mem, DATA, 40, 0, 1)
                    for n in range(max(1, rows)*cols):
                        group = VM + 0x400 + 0x100*n
                        put(mem, VM + 0x310 + 4*n, group)
                        mem[group+2] = size
                        for i in range(size):
                            put(mem, group + 0x4c + 24*i, old if i != 1 else DATA+16)
                    compare(0x47500, (rows, cols, size, old, new))

    for va, n in counts.items():
        print(f'0x{va:08X}: {n} matching cases')
    print(f'PASS: {sum(counts.values())} x86 vs compiled C comparisons')


if __name__ == '__main__':
    if not __debug__:
        raise SystemExit('Run without -O so validation checks are enabled.')
    with tempfile.TemporaryDirectory() as tmp:
        lib = compile_test(Path(tmp))
        try:
            verify(lib)
        finally:
            _ctypes.FreeLibrary(lib._handle)
