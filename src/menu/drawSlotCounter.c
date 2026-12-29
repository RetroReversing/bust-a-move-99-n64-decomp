#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
void drawSecondsCounter(s16, s32, s16);
extern s16 slotActiveMask;
extern u8 slotScreenMode;
extern s32 D_80136828;

/* Draws the slot timer's seconds counter, placed according to the current slot layout (slotActiveMask) and draw state. */ void drawSlotCounter(s16 timer) {
    s32 labelX;
    s32 labelY;

    if (slotActiveMask != 1) {
        labelX = 0xE8;
        if (slotActiveMask == 3) {
            labelX = 0x90;
        }
        labelY = 0x94;
    } else {
        labelX = 0x38;
        labelY = 0x94;
    }
    if ((slotScreenMode == 1 || slotScreenMode == 3) && D_80136828 == 0) {
        labelY -= 0x10;
    }
    drawSecondsCounter(timer, labelX, labelY);
}

