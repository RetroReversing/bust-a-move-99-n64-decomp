#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void runPakMenu();
extern u16 pakReportSlot;
extern char pakFreeSpace[];
extern u8 pakSlotActive[];
extern char pakStatusCodes[];
extern u8 pakScanCount;
extern u16 pakSelectedPort;
extern u8 pakScanFound;

/* If no pak has been found and this slot has failed (status 0xA), the scan hit its limit, or the slot is active with low free space, sets pakReportSlot to the current slot and shows the pak error screen */ void showPakSlotError(s32 slot) {
    s32 zero;
    zero = 0;
    if ((pakScanFound == zero) && ((*(s16 *)((slot * 2) + pakStatusCodes) == 0xA) || (pakScanCount == 0x10) || ((pakSlotActive[slot] != 0) && (((s32) *(s32 *)((slot * 4) + pakFreeSpace) >> 8) < 0x40)))) {
        pakReportSlot = pakSelectedPort;
        runPakMenu();
    }
}

