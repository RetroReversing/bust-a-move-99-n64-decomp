#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* Draft from identical target nextRandom, retargeted and judged independently. */
/* Draft from identical target nextSecondaryRandom, retargeted and judged independently. */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u32 altRandState;

/* Second random generator: advances altRandState (x*7+5) and returns the state with its two 16-bit halves swapped. */ s32 altRandNext(void) {
    u32 state;
    u32 newState;

    newState = (altRandState * 7) + 5;
    state = newState;
    altRandState = state;
    return (state >> 0x10) | (newState << 0x10);
}

