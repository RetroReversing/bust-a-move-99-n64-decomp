#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
extern void queuePulsingFadeRect(s32, s32, s32, s32);
extern u8 gStatusRow0Y[];
extern u8 D_800AFB8A;
extern u8 statusItemPacked;

/* Draws the status-bar item for the current state: the low two bits pick the slot and the high bits pick the item kind, each placed at its own rectangle. */ void drawStatusItem(void) {
    u32 itemKind;
    u8 state;
    s32 slot;
    s32 baseX;
    s32 baseY;

    baseY = 0x34;
    state = statusItemPacked;
    itemKind = state >> 2;
    slot = state & 3;
    baseX = slot * 0x90 - 0x2C;
    switch (itemKind) {
    case 0:
        queuePulsingFadeRect(slot * 0x90 - 0x60, -0x50, 0x68, 0x68);
        break;
    case 1:
        queuePulsingFadeRect(baseX - 0x14, baseY, 0x28, 0x10);
        break;
    case 2:
        queuePulsingFadeRect(baseX - 0x28, baseY, 0x50, 0x10);
        break;
    case 3:
        queuePulsingFadeRect(baseX - 0x1C, baseY + 0x10, 0x38, 0x10);
        break;
    case 4:
        if (slot != 2) {
            queuePulsingFadeRect(0x20, gStatusRow0Y[slot] + 0x84, 0x78, 0x10);
        } else {
            queuePulsingFadeRect(0x70, D_800AFB8A + 0x84, 0x60, 0x10);
        }
        break;
    }
}

