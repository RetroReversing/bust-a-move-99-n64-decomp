#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
extern u8 D_800ECC68;
extern s32 menuFrameCounter;
extern s32 D_800E2068;
u32 nextRandom(void);

/* Mixes a new random value with the menu frame counter and a stored offset, then stores a new value in D_800E2068 as the next seed for the random generator. */ void reseedRandomState(void) {
    u32 seed = nextRandom();

    seed = ((seed & 0xFFFF0000) >> 16) | (seed << 16);
    seed = (seed & 0xFFFF0000) | ((seed + D_800ECC68) & 0xFFFF);
    seed = (seed >> 5) | (seed << 28);
    seed = (seed & 0xFFFF0000) | ((seed + menuFrameCounter) & 0xFFFF);
    seed += D_800E2068;
    D_800E2068 = -(seed * 7 + 5);
}

