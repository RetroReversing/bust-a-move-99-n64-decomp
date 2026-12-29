# Layout

How the game's code is divided and where it goes in memory.

## Code segments

The parts of the game file that hold code, and where each is loaded in memory. Segments that share an overlay slot take turns at the same addresses.

| Segment | In the file | In memory | Size | Overlay slot | Functions | Matched |
| --- | --- | --- | --- | --- | --- | --- |
| `entry` | `0x00001000` | `0x80000400` | 20 bytes |  | 0 | 0 |
| `main` | `0x00001014` | `0x80000414` | 12 bytes |  | 0 | 0 |
| `code_80080F10` | `0x00081B10` | `0x80080F10` | 226,480 bytes |  | 960: [disableInterrupts](../src/code_80080F10/disableInterrupts.c "[[disableInterrupts]]"), [restoreInterrupts](../src/code_80080F10_081B44/restoreInterrupts.c "[[restoreInterrupts]]"), [storeWord](../src/code_80080F10_081B70/storeWord.c "[[storeWord]]"), [readRomWord](../src/code_80080F10_081BA4/readRomWord.c "[[readRomWord]]"), [spinDelay](../src/code_80080F10_081BDC/spinDelay.c "[[spinDelay]]"), … | 854 |
