#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to getSavedCallback (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 currentRenderSlot;

/* Returns the index of the currently selected save/menu slot. */ s32 getCurrentSlotIndex(void) {
    return currentRenderSlot;
}

