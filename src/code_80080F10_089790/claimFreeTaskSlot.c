#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
s32 resetTaskSlot();
extern char taskPool[];
extern u16 *currentTaskSlot;
/* Finds the first free task slot from startIndex up to maxSlots (capped at 20), resets it and makes it the current task. Returns the slot index, or 0 if none is free. */
s16 claimFreeTaskSlot(s32 startIndex, s16 maxSlots) {
    u32 index;
    int inRange;
    short limit;
    s32 slotIndex;
    u16 *slot;

    limit = maxSlots;
    if (maxSlots >= 0x15) {
        limit = 0x14;
    }
    index = startIndex;
    slotIndex = index & 0xFFFF;
    inRange = slotIndex < limit;
    if (inRange != 0) {
        for (;;) {
            slot = (slotIndex * 0x30) + taskPool;
            if (*slot == 0) {
                resetTaskSlot(slot, 1);
                currentTaskSlot = slot;
                return index;
            } else {
                index += 1;
                slotIndex = index & 0xFFFF;
                inRange = slotIndex < limit;
                if (inRange == 0) {
                    return inRange;
                }
                continue;
            }
            break;
        }
    }
    return inRange;
}
