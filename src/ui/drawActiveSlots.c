#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
s32 framebufferPixelAddr(s32 arg0, s32 arg1);
void drawSlotTexStrips6(s32 a, s32 b, s32 c, s32 d);
void drawSlotTexStrips3(s32 a, s32 b, s32 c, s32 d);
extern u8 slotActive[];
extern u8 slotAnimFrame[];
extern s16 D_80079994[];
extern s16 menuScrollY[];

/* Draws a panel for each active slot (flags in slotActive), positioned from the position table and offset from a fixed origin. */ void drawActiveSlots(void) {
    s32 i;
    s32 a;
    s32 b;
    s32 posIdx;
    s32 originX;
    s32 originY;
    s32 slotOffset;

    originX = framebufferPixelAddr(0x50, 0x140);
    originY = framebufferPixelAddr(0, 0x1F0);
    for (i = 0; i < 4; i++) {
        if (slotActive[i] != 0) {
            posIdx = slotAnimFrame[i];
            a = framebufferPixelAddr(D_80079994[posIdx * 4], D_80079994[posIdx * 4 + 1]);
            b = framebufferPixelAddr(D_80079994[posIdx * 4 + 2], D_80079994[posIdx * 4 + 3]);
            slotOffset = 0x18 + i * 0x90;
            drawSlotTexStrips3(a, b, menuScrollY[0] + slotOffset, 0x164);
            drawSlotTexStrips6(originX, originY, menuScrollY[0] + slotOffset, 0x164);
        }
    }
}

