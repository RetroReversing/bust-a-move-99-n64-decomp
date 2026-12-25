# Bust A Move '99 (decompilation)

<!-- decompdecomp:details:start -->
- **Game:** Bust A Move '99
- **Platform:** n64
- **Compiler:** gcc-2.7.2-kmc
<!-- decompdecomp:details:end -->
<!-- decompdecomp:progress:start -->
- **Progress:** 854 matching function(s), 29 best attempt(s)
- **Completion:** 854 / 854 functions (100.0%). 106 set aside, excluded from completion.
<!-- decompdecomp:progress:end -->
<!-- decompdecomp:visuals:start -->
![Decompilation completion treemap](progress/decompdecomp-progress.svg)

![Decompilation completion and function map](progress/decompdecomp-function-map.svg)

Green: matched. Gold: attempted. Grey: open. Red: set aside.
<!-- decompdecomp:visuals:end -->
<!-- decompdecomp:port:start -->
## Porting progress

A native build of the game (Windows, Linux, macOS) needs these steps. The game's own data is never in this repository: each person's port is built from their own copy.

| Step | Status | Detail |
| :-- | :-- | :-- |
| The game's code in C | ⬜ in progress | 854 of 960 functions in C |
| Compiles for a PC | ⬜ in progress | not checked yet |
| Links for a PC | ⬜ in progress | not checked yet |
| Assets extracted | ⬜ in progress | 304 resources mapped |

**Runtimes:** WebAssembly: ready to play; libultraship: needs the game's code in c, compiles for a pc, links for a pc; N64ModernRuntime: needs the game's code in c, compiles for a pc, links for a pc
<!-- decompdecomp:port:end -->

A matching decompilation of Bust A Move '99 for the Nintendo 64, started with [decompdecomp](https://github.com/RetroReversing/decompdecomp).
854 of 988 functions are C that compiles to exactly the original code; the rest are still assembly.
`build.py` rebuilds the game from this tree and checks it against your original, byte for byte.

Want to start your own decompilation? Follow [RetroReversing's AI-assisted N64 decompilation guide](https://www.retroreversing.com/ai-assisted-n64-decompilation).

## Build

1. Put your own copy of the game here as `baserom.z64` (it is in `.gitignore`; never commit it).
2. `python3 -m pip install -r requirements.txt` (Python 3.9 or later), unless decompdecomp is installed.
3. `python3 build.py`. With decompdecomp installed it uses decompdecomp's period compiler and assembler; without it,
   the first build downloads the same pinned compiler and binutils (checked against their SHA-256) into
   `~/.cache/decompdecomp-build` (`DECOMP_TOOLS` picks another folder). On macOS the MIPS binutils are built from
   their pinned source, as some compilers are on Apple Silicon: that needs Xcode's command line tools, and Intel
   programs run under Rosetta. Before it downloads proprietary software the build asks; `DECOMP_ACCEPT_LICENSES=1`
   answers yes. Only `python3 build.py check NAME`, which uses its matcher, needs decompdecomp.

## Layout

| Path | What it is |
| :-- | :-- |
| `src/<segment>/<function>.c` | Decompiled functions, one per file, each matching the original. |
| `asm/nonmatchings/` | Assembly of every function (the target for the decompiled ones). |
| `asm/data/`, `asm/*.s`, `assets/` | Data, start-up code and binary parts, still as assembly or binary. |
| `include/common.h` | Types, structs and prototypes worked out so far. |
| `game.ld` | Places every function and data block at its original address. |
| `build.json`, `build.py` | How each file is built, and the build. |
| `objdiff.json` | Per-function units for [objdiff](https://github.com/encounter/objdiff) (`python3 build.py targets` makes their targets). |

Keep going with any tool: write a function in C under `src/`, add it to `build.json` (see the existing entries),
run `build.py`. When it says *identical*, the function matches. This is the base for ports and mods: once
everything is C, the game can be rebuilt, changed and moved to other platforms.

The game's code and data belong to their rights holder: keep this tree to yourself unless you have the right to
share it.

## Open in decompdecomp

Open this repository with **New project → Open a saved project** and supply your own game copy. The `progress/` folder retains matches, drafts, names, notes, headers and compiler settings. Build files and sources live at the repository root; ROMs and extracted files are excluded by `.gitignore`.
