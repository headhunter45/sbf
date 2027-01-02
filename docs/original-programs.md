# The original programs

`dos/old-sbf/sbf.exe` and `dos/old-sbf/cgfd10.exe` are the only remains of the original. Tom wrote both. This page describes them and how their source was rebuilt in `dos/recovered`.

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

## List their code

```bash
python3 dos/tools/qbdis.py build/cgfd10-unpacked.exe dos/qb45/LIB/BCOM45.LIB build/cgfd10.lst
```

This needs `ndisasm` (part of [NASM](https://www.nasm.us)) and your own copy of QuickBASIC 4.5 in `dos/qb45`, which Git ignores because it is Microsoft's. The tool compares the program with the modules of `BCOM45.LIB`, so each call in the listing has its runtime name, and shows the text of each string.

| | `sbf.exe` | `cgfd10.exe` |
| --- | --- | --- |
| Program code | `0x30` to `0xfd96` | `0x30` to `0x8796` |
| Data segment | `0x19ae0` | `0x11880` |
| Procedures, besides the main program | 8 | 1 |

Common runtime routines: `B$PSSD`, `B$PESD` and `B$PCSD` print a string followed by `;`, a new line or `,`. `B$PSR4`, `B$PER4` and `B$PCR4` do the same for a number. `B$INPP` starts an `INPUT`, `B$SASS` and `B_ASSN` assign strings, `B$FCMP` compares numbers and `B$SCMP` compares strings.

## The rebuilt source

`dos/recovered/sbf.bas` and `dos/recovered/cgfd10.bas` were translated from those listings. Every statement and text comes from the original. The names of variables and procedures do not, because the program does not contain them; they were chosen from the prompts and labels. The layout is new too. Where the compiler produces the same code for two ways of writing something, such as `WHILE` and `DO WHILE`, the source uses one of them.

The files use code page 437 and DOS line endings. To read one on another system: `iconv -f CP437 -t UTF-8 dos/recovered/sbf.bas`.

### How close it is

Both files compile with QuickBASIC 4.5 without errors or warnings. Comparing the result with the originals:

| | `cgfd10` | `sbf` |
| --- | --- | --- |
| Instructions in the original | 11,085 | 20,988 |
| Differences | none | padding, and the end of procedures |
| Strings, numbers and variables | all match | all match |
| Jump targets | all match | all match |

"Match" allows for variables and constants being at other addresses. In `sbf`, the compiler frees the strings and arrays of a procedure in another order, and two procedures reserve 4 bytes less stack. Neither changes what the program does. The programs were not played side by side.

### Compile it

With `BC.EXE`, `LINK.EXE` and `BCOM45.LIB` from QuickBASIC 4.5, in DOS or DOSBox-X:

```
BC SBF.BAS /O,SBF.OBJ;
LINK /EX SBF.OBJ,SBF.EXE,,BCOM45.LIB;
```

## How the menu of sbf.exe works

| Item | Procedure |
| --- | --- |
| 1 Character Generator | `CharacterGenerator` |
| 2 Character Generator for Dummies | `GeneratorForDummies`, which only runs `cgfd10.exe` |
| 3 Combat Computer | `CombatComputer` |
| 4 Dice Roller | `DiceRoller` |
| 5 Random Character Generator | `RandomCharacter` |
| 6 (blank) | An empty `CASE`: nothing is left of it |
| 7 Vehicle Generator | `VehicleGenerator` |

## Mistakes in the originals

The rebuilt source keeps these on purpose.

- Both programs: the menu lists clan 3 as Baali and 4 as Brujah, but choosing them gives the other one.
- Dice Roller: rolls are 0 to 9 instead of 1 to 10, so a specialized character never rolls again on a 10.
- Combat Computer: a roll must be higher than the difficulty to succeed, but the Dice Roller also accepts an equal roll.
- Combat Computer: when the second character wins by more than 3, it says they cleaned the floor with themselves.
- Random Character Generator: asks for a derangement instead of choosing one. `RandomDerangement` does that, but nothing calls it, and it can never choose Regression, the tenth.
- Random Character Generator: picks one of the first 15 clans out of 18, and the first 23 disciplines out of 24.
- Random Character Generator: when it saves a character, the end of the name line goes to the screen instead of the file, so the file has the clan on the same line as the name.
