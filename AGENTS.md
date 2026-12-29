<!-- Written by decompdecomp: delete this line to keep your own edits. -->
# Working on this decompilation of Bust A Move '99 (Nintendo 64)

The goal is C that the original compiler turns into exactly the original bytes. `python3 build.py` must end with
"identical". A near-miss is not a match.

## Compilers

- Default: `gcc-2.7.2-kmc` with `-G0 -mips3 -mgp32 -mfp32 -O2`
- 510 function(s) have a compiler profile of their own (`function_compilers` in `build.json`).

Read `MATCHING.md` before writing any C: it says how these compilers behave.

## One function at a time

1. Pick a function in `asm/nonmatchings/`. Small ones near functions already in C teach the types soonest.
   - 3 open function(s) have a close attempt in `nonmatching/` (`progress/best/` in a published repository). Start from it: it is usually most of the way there.
2. Write it as `src/<segment>/<name>.c`: one function, `#include "common.h"` first.
3. Add `{"kind": "c", "src": ..., "obj": ...}` to `objects` in `build.json` and point the function's line in
   `game.ld` at the new object (copy an existing entry).
4. Run `python3 build.py`. To compare instructions, run `python3 build.py targets` and open the folder in
   [objdiff](https://github.com/encounter/objdiff). `python3 build.py status` counts the functions in C.

## Rules

- Never edit `baserom*`, `asm/` or the addresses in `game.ld` to force a match.
- Fix types, prototypes and structs in `include/common.h` first; many register differences come from a wrong one.
- Prefer plain C. Where a line is there only to steer the compiler, mark it `/* FAKE: why */` so it can be revisited.
- Never commit the game, its assembly or its assets.
