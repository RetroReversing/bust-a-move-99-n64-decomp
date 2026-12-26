#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to altRandNext (matched), with its names changed by decompdecomp */
/* Draft from identical target nextRandom, retargeted and judged independently. */
/* Draft from identical target nextSecondaryRandom, retargeted and judged independently. */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u32 randomSeed;

/* Advances randomSeed (seed * 7 + 5) and returns the new seed with its 16-bit halves swapped. */ s32 nextRandom(void) {
    u32 storedSeed;
    u32 nextSeed;

    nextSeed = (randomSeed * 7) + 5;
    storedSeed = nextSeed;
    randomSeed = storedSeed;
    return (storedSeed >> 0x10) | (nextSeed << 0x10);
}

