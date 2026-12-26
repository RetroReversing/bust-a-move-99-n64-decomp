#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 lcgSeed();
s32 lcgRand();
s32 updateElapsedTicks();
extern f64 D_8007B3B0;
extern f64 randomWeightTable;

/* Seeds the LCG, then fills randomWeightTable with 97 random doubles scaled by a constant. */ /* Reseeds the LCG from the elapsed counter, then fills randomWeightTable with 97 random doubles in [0, scale). */ void initRandomWeightTable(void) {
    char *entry;
    f64 scale;
    s32 count;

    lcgSeed(updateElapsedTicks(-1));
    count = 0;
    entry = &randomWeightTable;
    scale = D_8007B3B0;
    do {
        count += 1;
        *(f64 *)entry = (f64) lcgRand() * scale;
        entry += 8;
    } while (count < 0x61);
}

