# BIG type `0x69EE` decoder notes

## Evidence

The handler is registered at `0x00121760` in the gameplay resource table. The focused decompilation is in [Tork_Ghidra_targets.c](../work/Tork_pipeline/Tork_Ghidra_targets.c#L8051).

## Output shape

`0x00121760` allocates and returns a 0x40-byte object. The field meanings are not established, so this is an offset map rather than a named C++ struct.

| Offset | Observed use |
| --- | --- |
| `+0x00` | Initialized 16-bit value `0` |
| `+0x02` | 16-bit serialized flag word |
| `+0x04`, `+0x05` | Initialized to zero, later replaced by two serialized bytes |
| `+0x06` | Defaults to `0xFF`, later replaced by a serialized control byte |
| `+0x07` | Set to `0xFF`; if `+0x06 & 1`, replaced by one more serialized byte |
| `+0x08..+0x3F` | Conditional 32-bit values; several groups are copied to a second field group |

## Conditional reads

The handler reads the flag word first. It then processes these independent tests in order; a record can set more than one flag group, so later groups may overwrite earlier fields.

| Flag test | Data read | Stored result |
| --- | --- | --- |
| `flags & 1` | Four 32-bit values | Writes a four-value group at `+0x08..+0x17` and repeats it at `+0x24..+0x33` |
| `flags & 0x0600` | Six 32-bit values | Writes six values at `+0x08..+0x1F` and repeats them at `+0x24..+0x3B` |
| `flags & 0x0800` | Seven 32-bit values | Writes seven values at `+0x08..+0x23` and repeats them at `+0x24..+0x3F` |
| `flags & 0x1000` | Six 32-bit values and one float | Writes mirrored six-value groups; the float is clamped to at least the constant at `0x0020E128` and copied to `+0x20` and `+0x3C` |

When `(flags & 1) != 0` and `(flags & 0xFF00) == 0x1000`, the handler first clears a subset of the 32-bit fields before processing the regular flag groups. After the optional value groups, it reads the three bytes for `+0x04..+0x06`, then reads `+0x07` only when the low bit of `+0x06` is set.

This establishes a compact flags-conditioned value record, but not whether its repeated groups encode bounds, paired vectors, or another game concept.

## Context references

The `0x6832` decoder at `0x00121E40` creates a count-sized array of child references and a trailing flag. The [corrected scan](Tork_0536_slot1_contract.md) no longer assigns these vectors to lookup slots.
