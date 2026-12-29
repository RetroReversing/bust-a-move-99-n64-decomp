#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 waitForVsync();
s32 osPfsRepairId();
extern char pfsHandles[];

/* Runs eight rounds of waitForVsync on the slot, then repairs the slot's controller pak file handle in pfsHandles. */ void repairPfsSlot(s32 slot) {
    s32 slotIdx;
    s32 argVal;
    s32 count;

    argVal = slot;
    slotIdx = argVal;
    count = 0;
    do {
        count += 1;
        waitForVsync(argVal);
        argVal = slotIdx * 2;
    } while (count < 8);
    osPfsRepairId((slotIdx * 0x68) + pfsHandles);
}

