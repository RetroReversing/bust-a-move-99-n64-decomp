#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u8 selectedSaveSlot;
extern u8 statusItemPacked;
extern u8 statusRowIndex;

/**
 * Name unpack locals
 */
void updateStatusRowIndex(void) {
    s32 slotIdx;
    u32 rowField;

    rowField = (u8) statusItemPacked >> 2;
    slotIdx = statusItemPacked & 3;
    if ((s32) rowField < 4) {
        statusRowIndex = (u8) rowField;
    } else {
        statusRowIndex = slotIdx + 4;
    }
    if ((statusRowIndex == 2) && (slotIdx == selectedSaveSlot)) {
        statusRowIndex = 0x80;
    }
}

