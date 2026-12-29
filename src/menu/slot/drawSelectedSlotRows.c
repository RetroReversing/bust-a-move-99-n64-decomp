#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
s32 drawGlyphText(s32, s32, s32, s32, s32);
extern u8 lastStatusRowIndex;
extern s32 statusRowTable[];
extern s8 statusRedrawFlag;
extern u8 selectedSaveSlot;
extern u8 statusRowIndex;

/* Draws the three values of the current status row for the selected slot, spaced 16 pixels apart, and flags a redraw when the row index changes. */ void drawSelectedSlotRows(void) {
    s32 *row;
    s32 i;
    s32 posX;
    s32 baseX;

    if (statusRowIndex != 0x80) {
        i = 0;
        posX = -0x9C;
        baseX = (selectedSaveSlot * 0x90) - 0x2C;
        row = (s32 *)statusRowTable[statusRowIndex];
        do {
            drawGlyphText(baseX, posX, *row, 0, 0);
            row++;
            posX += 0x10;
            i++;
        } while (i < 3);
    }
    if (lastStatusRowIndex != statusRowIndex) {
        lastStatusRowIndex = statusRowIndex;
        statusRedrawFlag = 2;
    }
}
