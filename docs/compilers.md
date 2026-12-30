# Compilers

What the game was compiled with, and how that is known.

## Compilers used

The compiler and flags each function is built with today. Matched functions are the evidence: their C gives the game's exact bytes with these settings. Without a match, it is still a setting.

| Compiler | Flags | Functions | Matched |
| --- | --- | --- | --- |
| SN64 GCC 2.8.1 | `-G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64` | 457: [storeWord](../src/libultra/storeWord.c "[[storeWord]]"), [readRomWord](../src/libultra/readRomWord.c "[[readRomWord]]"), [spinDelay](../src/libultra/spinDelay.c "[[spinDelay]]"), [initTlbMemRegions](../src/mem/initTlbMemRegions.c "[[initTlbMemRegions]]"), [readRomByte](../src/cart/readRomByte.c "[[readRomByte]]"), … | 455 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O2` | 450: [disableInterrupts](../src/libultra/disableInterrupts.c "[[disableInterrupts]]"), [restoreInterrupts](../src/libultra/restoreInterrupts.c "[[restoreInterrupts]]"), [readRomBlock](../src/cart/readRomBlock.c "[[readRomBlock]]"), [copyFromRomBytes](../src/cart/copyFromRomBytes.c "[[copyFromRomBytes]]"), [storeByte](../src/mem/storeByte.c "[[storeByte]]"), … | 346 |
| SN64 GCC 2.8.1 | `-G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp32` | 48: [runHostMailboxLoop](../src/host/runHostMailboxLoop.c "[[runHostMailboxLoop]]"), [driveThreadMain](../src/drive/driveThreadMain.c "[[driveThreadMain]]"), [sendDdEndSession](../src/drive/sendDdEndSession.c "[[sendDdEndSession]]"), [selectFileEntry](../src/fs/selectFileEntry.c "[[selectFileEntry]]"), [loadImageFile](../src/gfx/loadImageFile.c "[[loadImageFile]]"), … | 48 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O1` | 2: [copyStringBounded](../src/util/copyStringBounded.c "[[copyStringBounded]]"), [copyWords](../src/mem/copyWords.c "[[copyWords]]") | 2 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O2 -fno-builtin` | 1: [copyFramebufferBlock](../src/gfx/fb/copyFramebufferBlock.c "[[copyFramebufferBlock]]") | 1 |
| SN64 GCC 2.7.2 (0006) | `-G0 -mips3 -mgp32 -mfp32 -O2` | 1: [writeSpriteVertex](../src/gfx/sprite/writeSpriteVertex.c "[[writeSpriteVertex]]") | 1 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O2 -ffast-math` | 1: [sqrtF32](../src/math/sqrtF32.c "[[sqrtF32]]") | 1 |

## Habits that rule a compiler out

What this game's code never shows where a compiler is known to have built it: code that does show it was built by something else.

| Compiler | Never seen |
| --- | --- |
| KMC GCC 2.7.2 -G0 | $gp-relative |
| SN64 GCC 2.7.2 (0006) -G0 | $gp-relative |
| SN64 GCC 2.8.1 -G0 | $gp-relative |
