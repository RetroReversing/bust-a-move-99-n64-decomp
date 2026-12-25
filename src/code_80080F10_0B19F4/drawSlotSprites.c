#include "common_local_source_197568496442.h"

void drawSlotSpriteRow(s16, s32, s32);
extern s16 slotFlags;
extern u8 slotDrawState;
extern s16 slotPair[];
extern s16 slotPairAlt;

/* Draws the slot sprites for the current slotFlags at y 0x8C, unless slotDrawState is 1 or 3 (hidden). */ void drawSlotSprites(void) {
    s32 slotX;
    s32 slotId;

    if (slotDrawState == 1 || slotDrawState == 3) {
        return;
    }
    if (slotFlags == 3) {
        drawSlotSpriteRow(slotPair[0], 0x18, 0x8C);
        slotId = slotPair[1];
        slotX = 0xB8;
    } else if (slotFlags == 1) {
        slotId = slotPair[0];
        slotX = 0x68;
    } else {
        slotId = slotPairAlt;
        slotX = 0x68;
    }
    drawSlotSpriteRow(slotId, slotX, 0x8C);
}
