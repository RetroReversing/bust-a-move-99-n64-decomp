#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 playSlotSound();
s32 setSlotActive();
s32 deactivateSlot();
s32 stepSlotAnimFrame();
extern u32 padPressedBits;
extern u8 selectedSaveSlot;
extern u8 saveSlotState;

/* Walks the four save slots (except the selected one): applies the pending activate/deactivate flags and steps the animation frame of inactive slots. */ void updateSaveSlots(void) {
    s32 slot;
    char *unusedPtrA;
    char *unusedPtrB;

    slot = 0;
    do {
        if (slot != selectedSaveSlot) {
            if (((u32) *(u32 *)((char *) (&padPressedBits) + slot * 4) >> 0xC) & 1) {
                playSlotSound();
                setSlotActive(slot);
            }
            if ((((u32) *(u32 *)((char *) (&padPressedBits) + slot * 4) >> 0xE) & 1) && (*(u8 *)((char *) (&saveSlotState) + slot * 1) == 2)) {
                playSlotSound();
                deactivateSlot(slot);
            }
            if ((slot != selectedSaveSlot) && (*(u8 *)((char *) (&saveSlotState) + slot * 1) == 2)) {
                stepSlotAnimFrame(slot);
            }
        }
        slot += 1;
    } while (slot < 4);
}

