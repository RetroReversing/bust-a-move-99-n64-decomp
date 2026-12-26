#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u8 selectedSaveSlot;
extern u8 statusItemPacked;
extern char slotAnimFrame[];
extern char saveSlotState[];

/* Marks a save slot active (state 2) and resets its animation frame; if the status item points at this slot, it follows the selected slot. */ void setSlotActive(s32 slot) {
    u8 *statePtr;

    statePtr = slot + saveSlotState;
    if (*statePtr != 2) {
        *statePtr = 2;
        *(slot + slotAnimFrame) = slot * 2;
        if (((u8) statusItemPacked < 0x10U) && ((statusItemPacked & 3) == slot)) {
            statusItemPacked = selectedSaveSlot | (statusItemPacked & 0xFC);
        }
    }
}

