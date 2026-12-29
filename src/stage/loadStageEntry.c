#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
extern s8 D_800ECDD4;
extern u16 D_800BA934[];
extern u16 D_800E347C;
extern u16 D_800ECC70;
void resetStageState(void);

/* Loads the two 16-bit values for the current stage entry from the stage table, then resets the stage state. */ void loadStageEntry(void) {
    D_800ECC70 = D_800BA934[D_800ECDD4 * 2];
    resetStageState();
    D_800E347C = D_800BA934[D_800ECDD4 * 2 + 1];
}
