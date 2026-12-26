#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
extern u32 padPressedBits[];
extern u8 pendingSlotPick;
extern u16 savedPlayerSlot0;
extern u16 savedPlayerSlot1;
extern s16 slotPickMask;
extern u16 playerSlotPick;
extern u16 slotPairAlt;

void playSoundEffect(s32);

/* If slot is still pending in slotPickMask and its save info is ready, saves its slot pair, clears the pending bit, plays a sound and marks it as the pending pick; returns 1 while the slot is pending but not ready. */ s32 commitSlotPick(s16 slot) {
    if ((slotPickMask >> slot) & 1) {
        if ((padPressedBits[slot] >> 15) & 1) {
            if (slot != 0) {
                savedPlayerSlot1 = slotPairAlt;
            } else {
                savedPlayerSlot0 = playerSlotPick;
            }
            slotPickMask = slotPickMask & ~(1 << slot);
            playSoundEffect(0x15);
            if (pendingSlotPick == 0) {
                pendingSlotPick = slot + 1;
            }
            return 0;
        }
        return 1;
    }
    return 0;
}
