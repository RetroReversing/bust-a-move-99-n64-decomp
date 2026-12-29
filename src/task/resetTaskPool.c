#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 resetTaskSlot();
extern char taskPool[];
extern s32 *currentTaskSlot;

/* Clears all 20 task slots in taskPool (0x30 bytes each) and points the pool cursor at the start of the pool. */ void resetTaskPool(void) {
    s16 temp_v0;
    s16 slot;

    currentTaskSlot = taskPool;
    slot = 0;
    do {
        resetTaskSlot((slot * 0x30) + taskPool, 0, 0);
        temp_v0 = slot + 1;
        slot = temp_v0;
    } while (temp_v0 < 0x14);
}

