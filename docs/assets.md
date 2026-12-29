# Formats and assets

What the game file holds besides code.

## Recognised formats

Assets whose format was recognised in the game file. A tentative one looks right but nothing in the game's code confirms it yet.

| Format | Kind | Found | Size | Confidence | First at | Used by |
| --- | --- | --- | --- | --- | --- | --- |
| BAM3 texture bank | image | 145 | 3,847,116 bytes | validated | `0x0012A628` | 0 |
| N64 VADPCM sample | audio | 241 | 3,678,862 bytes | validated | `0x00453C10` | 1: `func_800ABF10` |
| Text candidates | strings | 12 | 99,954 bytes | tentative | `0x00001020` | 53: `func_80083AD0`, `func_80085E1C`, `func_8008FBC0`, `func_800ABB20`, `func_800ABC20`, … |
| N64 sound-bank controls | audio | 3 | 71,752 bytes | validated | `0x004504E0` | 1: `func_800ABF10` |
| Compact MIDI music bank | music sequence | 1 | 48,724 bytes | validated | `0x00580F20` | 0 |
| CI4 · runtime texture | image | 2 | 3,232 bytes | validated | `0x0007DE80` | 0 |

## What the file is made of

Every byte of the game file by what it holds, unknown parts included.

| Contents | Regions | Size | Used by |
| --- | --- | --- | --- |
| audio | 244 | 2,681,190 bytes | 0 |
| image | 147 | 2,403,194 bytes | 0 |
| unknown | 428 | 2,395,848 bytes | 14: `func_800AD1A0`, `func_800AD3C0`, `func_800AD3FC`, `func_800AD568`, `func_800AD63C`, … |
| padding | 368 | 535,353 bytes | 0 |
| code | 956 | 220,236 bytes | 666: `_DivS32ByF32`, `_Genld`, `_Ldtob`, `_Ldunscale`, `_Litob`, … |
| strings | 12 | 99,954 bytes | 53: `func_80083AD0`, `func_80085E1C`, `func_8008FBC0`, `func_800ABB20`, `func_800ABC20`, … |
| music sequence | 1 | 48,724 bytes | 0 |
| rom header | 46 | 4,096 bytes | 0 |
| data | 1 | 12 bytes | 0 |
| repeated bytes | 1 | 1 bytes | 0 |
