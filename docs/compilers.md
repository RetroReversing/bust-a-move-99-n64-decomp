# Compilers

What the game was compiled with, and how that is known.

## Compilers used

The compiler and flags each function is built with today. Matched functions are the evidence: their C gives the game's exact bytes with these settings. Without a match, it is still a setting.

| Compiler | Flags | Functions | Matched |
| --- | --- | --- | --- |
| SN64 GCC 2.8.1 | `-G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64` | 457: [storeWord](../src/code_80080F10_081B70/storeWord.c "[[storeWord]]"), [readRomWord](../src/code_80080F10_081BA4/readRomWord.c "[[readRomWord]]"), [spinDelay](../src/code_80080F10_081BDC/spinDelay.c "[[spinDelay]]"), [initTlbMemRegions](../src/code_80080F10_081C10/initTlbMemRegions.c "[[initTlbMemRegions]]"), [readRomByte](../src/code_80080F10_081D60/readRomByte.c "[[readRomByte]]"), … | 455 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O2` | 450: [disableInterrupts](../src/code_80080F10/disableInterrupts.c "[[disableInterrupts]]"), [restoreInterrupts](../src/code_80080F10_081B44/restoreInterrupts.c "[[restoreInterrupts]]"), [readRomBlock](../src/code_80080F10_081DD8/readRomBlock.c "[[readRomBlock]]"), [copyFromRomBytes](../src/code_80080F10_082064/copyFromRomBytes.c "[[copyFromRomBytes]]"), [storeByte](../src/code_80080F10_082174/storeByte.c "[[storeByte]]"), … | 346 |
| SN64 GCC 2.8.1 | `-G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp32` | 48: [runHostMailboxLoop](../src/code_80080F10_082A84/runHostMailboxLoop.c "[[runHostMailboxLoop]]"), [driveThreadMain](../src/code_80080F10_082E70/driveThreadMain.c "[[driveThreadMain]]"), [sendDdEndSession](../progress/src/sendDdEndSession.c "[[sendDdEndSession]]"), [selectFileEntry](../src/code_80080F10_084504/selectFileEntry.c "[[selectFileEntry]]"), [loadImageFile](../src/code_80080F10_084790/loadImageFile.c "[[loadImageFile]]"), … | 48 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O1` | 2: [copyStringBounded](../src/code_80080F10_08D784/copyStringBounded.c "[[copyStringBounded]]"), [copyWords](../src/code_80080F10_08D888/copyWords.c "[[copyWords]]") | 2 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O2 -fno-builtin` | 1: [copyFramebufferBlock](../src/code_80080F10_086F1C/copyFramebufferBlock.c "[[copyFramebufferBlock]]") | 1 |
| SN64 GCC 2.7.2 (0006) | `-G0 -mips3 -mgp32 -mfp32 -O2` | 1: [writeSpriteVertex](../src/code_80080F10_090558/writeSpriteVertex.c "[[writeSpriteVertex]]") | 1 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O2 -ffast-math` | 1: [sqrtF32](../src/code_80080F10_097880/sqrtF32.c "[[sqrtF32]]") | 1 |

## Habits that rule a compiler out

What this game's code never shows where a compiler is known to have built it: code that does show it was built by something else.

| Compiler | Never seen |
| --- | --- |
| KMC GCC 2.7.2 -G0 | $gp-relative |
| SN64 GCC 2.7.2 (0006) -G0 | $gp-relative |
| SN64 GCC 2.8.1 -G0 | $gp-relative |
