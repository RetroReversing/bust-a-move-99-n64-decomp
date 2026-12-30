# Bust-A-Move '99 (decompilation)

<!-- decompdecomp:about:start -->
A matching decompilation of **Bust-A-Move '99** (Nintendo 64, North America): C code that the game's original
compiler turns back into exactly the original bytes. Made with [decompdecomp](https://github.com/RetroReversing/decompdecomp).

> [!IMPORTANT]
> **Bring your own copy of the game.** This repository holds no ROM, graphics, sound or other game data. The build
> reads what it needs from your copy, and checks its result against it byte for byte.
<!-- decompdecomp:about:end -->

<!-- decompdecomp:details:start -->
- **Game:** Bust-A-Move '99
- **Platform:** n64
- **Compiler:** gcc-2.7.2-kmc
<!-- decompdecomp:details:end -->

<!-- decompdecomp:progress:start -->
- **Completion:** 854 / 854 functions (100.0%) match byte for byte.
- **Left:** none.
- **Set aside:** 106 that aren't counted, such as hand-written assembly and SDK code.
<!-- decompdecomp:progress:end -->

<!-- decompdecomp:visuals:start -->
![Decompilation completion treemap](progress/decompdecomp-progress.svg)

![Decompilation completion and function map](progress/decompdecomp-function-map.svg)

![Map of the game's ROM by type of data](progress/decompdecomp-rom-map.svg)

Green: matched. Gold: attempted. Grey: open. Red: set aside.
<!-- decompdecomp:visuals:end -->

<!-- decompdecomp:port:start -->
## Porting progress

A native build of the game (Windows, Linux, macOS) needs these steps. The game's own data is never in this repository: each person's port is built from their own copy.

| Step | Status | Detail |
| :-- | :-- | :-- |
| The game's code in C | ⬜ in progress | 854 in C, 106 not in C (open or set aside) |
| Compiles for a PC | ⬜ not checked |  |
| Links for a PC | ⬜ not checked |  |
| Assets extracted | ⬜ in progress | 304 resources mapped |

**Runtimes:** WebAssembly: ready to play; libultraship: needs the game's code in c, compiles for a pc, links for a pc; N64ModernRuntime: needs the game's code in c, compiles for a pc, links for a pc
<!-- decompdecomp:port:end -->

<!-- decompdecomp:guide:start -->
## Build

You need this exact version of the game:

| File name | `baserom.z64` |
| :-- | :-- |
| Region | North America |
| Game code | `NB3E` |
| Revision | 1.0 |
| Size | 8,388,608 bytes |
| SHA-1 | `8d874677cfbfa88c5e52bc13327d518be3b756ba` |

1. Put your own copy of the game here as `baserom.z64` (it is in `.gitignore`; never commit it).
2. `python3 -m pip install -r requirements.txt` (Python 3.9 or later), unless decompdecomp is installed.
3. `python3 build.py`. With decompdecomp installed it uses decompdecomp's period compiler and assembler; without it,
   the first build downloads the same pinned compiler and binutils (checked against their SHA-256) into
   `~/.cache/decompdecomp-build` (`DECOMP_TOOLS` picks another folder). On macOS the MIPS binutils are built from
   their pinned source, as some compilers are on Apple Silicon: that needs Xcode's command line tools, and Intel
   programs run under Rosetta. Before it downloads proprietary software the build asks; `DECOMP_ACCEPT_LICENSES=1`
   answers yes. Only `python3 build.py check NAME`, which uses its matcher, needs decompdecomp.

A good build ends with a line that starts `identical: build/game.z64 matches`. Anything else is not a match.

| Command | What it does |
| :-- | :-- |
| `python3 build.py` | Rebuilds the game and compares it with your copy. |
| `python3 build.py status` | Counts the functions built from C. |
| `python3 build.py check NAME` | Checks one function (needs decompdecomp). |
| `python3 build.py targets` | Makes the targets for [objdiff](https://github.com/encounter/objdiff), to compare instructions. |

## What's in here

| Path | What it is |
| :-- | :-- |
| `src/` | The C, one file per function. |
| `include/` | Types, structs and prototypes worked out so far. `common.h` is shared by every file. |
| `docs/` | How the game works, written from the decompiled code. |
| `asm/` | Assembly of what isn't C yet. Made from your copy, never committed. |
| `progress/` | The project as decompdecomp saves it: closest attempts, names, notes and compiler settings. |
| `build.json` | How each file is built, with its compiler. `build.py` reads it. |
| `objdiff.json` | The list of functions for objdiff. |

## Documentation

- [How the game works](docs/README.md): its parts, data and formats.
- [Matching notes](MATCHING.md): how this game's compilers behave, and what worked here.
- [Working on it](AGENTS.md): the steps and rules for people and AI agents.
- [Notices](NOTICE.md): who owns what, and the tools' licences.

## How to help

- **Match a function**, if any are left (the counts are at the top).
  `progress/best/` holds the closest C so far, so start there.
  Write C that compiles to the same bytes; a near match doesn't count.
- **Make the C easier to read.** Replace `func_...` and `D_...` with real names, and offsets with structs. The build
  must stay identical.
- **Explain it.** Write down what a function, a structure or a file format is for.

The easiest way is [decompdecomp](https://github.com/RetroReversing/decompdecomp): choose **New project → Open a saved
project**, give it this repository's address or folder, and pick your own copy of the game. Any other editor works too.

## How it was made

AI agents running in decompdecomp helped write this code. Every function counted as matched was compiled and compared
with the original, byte for byte. Names, types and comments are not checked that way: they are a best reading, and some
will be wrong.

Want to start your own decompilation? Follow [RetroReversing's AI-assisted N64 decompilation guide](https://www.retroreversing.com/ai-assisted-n64-decompilation).

## Legal

This is an unofficial project, not affiliated with or endorsed by the game's publisher or developers. The game's code,
data and trademarks belong to their rights holders, and nothing here grants rights to them. Never commit a ROM, `asm/`
or extracted assets.

<!-- decompdecomp rewrites what is between its start and end comments. Write your own text outside them. -->
<!-- decompdecomp:guide:end -->
