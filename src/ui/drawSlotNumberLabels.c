#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
void drawDigitGlyph(s32, s32, s32);
extern s16 menuScrollY;
extern u8 slotActive[];

/* Draws the slot number (1 to 4) above each active slot column, spaced 0x90 apart from the scroll origin. */
void drawSlotNumberLabels(void) {
    s32 slot;
    s32 labelX;
    s32 labelY;
    s32 offsetX;

    labelY = 0x40;
    offsetX = 0;
    labelX = menuScrollY + 0x98;
    for (slot = 1; slot < 5; slot++, offsetX += 0x90) {
        if (slotActive[slot - 1] == 0) continue;
        drawDigitGlyph(labelX + offsetX, labelY, slot);
    }
}

