#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
void drawSlotSpriteRow(s16, s32, s32);
extern s16 slotActiveMask;
extern u8 slotScreenMode;
extern s16 playerSlotPick[];
extern s16 slotPairAlt;

/* Draws the slot sprites for the current slotActiveMask at y 0x8C, unless slotScreenMode is 1 or 3 (hidden). */ void drawSlotSprites(void) {
    s32 slotX;
    s32 slotId;

    if (slotScreenMode == 1 || slotScreenMode == 3) {
        return;
    }
    if (slotActiveMask == 3) {
        drawSlotSpriteRow(playerSlotPick[0], 0x18, 0x8C);
        slotId = playerSlotPick[1];
        slotX = 0xB8;
    } else if (slotActiveMask == 1) {
        slotId = playerSlotPick[0];
        slotX = 0x68;
    } else {
        slotId = slotPairAlt;
        slotX = 0x68;
    }
    drawSlotSpriteRow(slotId, slotX, 0x8C);
}

