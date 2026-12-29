#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
extern void func_80146398(s32 *);
extern void drawHexValue(s32, s32);
extern s16 menuScrollY;
extern u8 slotActive[];

/* Draws the four scoreboard values, one per row, skipping any row whose slot is inactive. */
void drawScoreboardValues(void) {
    s32 scores[4];
    s32 scrollY;

    func_80146398(scores);
    scrollY = menuScrollY;
    {
        s32 rowY = scrollY + 0x98;
        if (slotActive[0]) drawHexValue(scores[0], rowY);
    }
    {
        s32 rowY = scrollY + 0x128;
        if (slotActive[1]) drawHexValue(scores[1], rowY);
    }
    {
        s32 rowY = scrollY + 0x1B8;
        if (slotActive[2]) drawHexValue(scores[2], rowY);
    }
    {
        s32 rowY = scrollY + 0x248;
        if (slotActive[3]) drawHexValue(scores[3], rowY);
    }
}

