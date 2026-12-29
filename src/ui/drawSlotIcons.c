#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
s32 framebufferPixelAddr();
void drawSlotIconPair();
extern s16 menuScrollY;
extern u8 D_800FA7F6;
extern u8 slotActive[];
extern u8 slotFadeFrames[];
extern u8 savePromptSourceSlot[];

/* Draws the icon for each active slot that is visible or still fading, then counts its fade down by one frame. */ void drawSlotIcons(void) {
    s32 dstAddr;
    s32 slot;
    s32 yPos;
    s32 srcSlot;

    dstAddr = framebufferPixelAddr(0, 0x1F0);
    for (slot = 0; slot < 4; slot++) {
        yPos = 0x18 + slot * 0x90;
        if (slotActive[slot] != 0) {
            if (D_800FA7F6 != 0 || slotFadeFrames[slot] != 0) {
                srcSlot = savePromptSourceSlot[slot];
                if (srcSlot == slot) {
                    srcSlot = 4;
                }
                drawSlotIconPair(framebufferPixelAddr(srcSlot * 0x10, 0x140), dstAddr, menuScrollY + yPos + 0x60, 0x164);
                slotFadeFrames[slot] -= 1;
            }
        }
    }
}

