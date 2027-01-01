# The original programs

`dos/old-sbf/sbf.exe` and `dos/old-sbf/cgfd10.exe` are the only remains of the original. Tom wrote both. This page collects what is known about them while their source is recovered.

## What they are

Both are 16-bit DOS programs made with QuickBASIC 4.5, as stand-alone files: the QuickBASIC runtime (`BCOM45.LIB`) is linked in, so they need no `BRUN45.EXE`. Both are compressed with Microsoft's EXEPACK.

| | `sbf.exe` | `cgfd10.exe` |
| --- | --- | --- |
| Size when unpacked | 124,640 bytes | 88,672 bytes |
| Relocations | 3,706 | 2,140 |
| Entry point | `162d:00c8` | `0e07:00c8` |

Most of that is the runtime. The program's own text starts around offset `0x1d744` of the unpacked `sbf.exe`: the splash screen, menus, character sheet, prompts for saving, combat and dice prompts, and derangements.

## Unpack them

```bash
python3 dos/tools/unexepack.py dos/old-sbf/sbf.exe build/sbf-unpacked.exe
python3 dos/tools/unexepack.py dos/old-sbf/cgfd10.exe build/cgfd10-unpacked.exe
```

[Ghidra](https://ghidra-sre.org) opens the unpacked files as 16-bit real mode x86 programs.

## What can be recovered

QuickBASIC compiles to machine code and keeps no names, comments or line layout, so those are gone. What remains is everything the program does: each string, screen position, color, calculation and branch. The goal is readable BASIC that compiles with QuickBASIC 4.5 and behaves the same, using names from `dos/sbf` where the code matches.

The result goes in `dos/recovered`. To check it, compile it with QuickBASIC 4.5 in DOSBox-X and compare it with the original. QuickBASIC itself is not in this repository, because it is Microsoft's: put your own copy in `dos/qb45`, which Git ignores.
