#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
extern s16 pakMenuState;
extern s32 slotSkipFlags[];
extern s16 pakMenuMode;
extern s8 pakFileIndex;

/* Switches the pak menu to file select, puts the cursor on item 4, and picks the first of the 16 slots that is not skipped. */
void selectFirstFreePakSlot(void) {
    s32 i;
    pakMenuMode = 1;
    pakMenuState = 4;
    for (i = 0; i < 16; i++) {
        if (slotSkipFlags[i] == 0) {
            pakFileIndex = i;
            return;
        }
    }
}

