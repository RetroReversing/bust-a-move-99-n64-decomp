#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
s32 drawGlyphString(u8 *, s32, s32);
s32 drawSixDigitValue(s32, u8 *, s32);
s32 getSlotScoreHigh(s32);
extern s16 menuScrollY;
extern u8 slotActive[];
extern u8 scoreLowByte;

/* Draws the scoreboard rows: the low three score digits, then the high value for each active slot, then a trailing label. */
void drawScoreboardRows(void) {
    u8 scoreDigits[3];
    s32 v;
    s32 labelX;
    s32 hundreds;
    s32 tens;
    s32 ones;
    s32 slot;
    s32 rowY;
    s32 row;

    labelX = 0x90;
    v = scoreLowByte;
    hundreds = v / 100;
    tens = (v % 100) / 10;
    ones = (v % 100) % 10;
    scoreDigits[2] = hundreds;
    scoreDigits[1] = tens;
    scoreDigits[0] = ones;
    slot = 0;
    if ((u8)tens != 0 || (u8)hundreds != 0) {
        labelX = ((u8)hundreds != 0) ? 0x80 : 0x88;
    }
    rowY = menuScrollY + 0x98;
    for (slot = 0; slot < 4; slot++, rowY += 0x90) {
        row = getSlotScoreHigh(slot);
        if (slotActive[slot] == 0) continue;
        drawSixDigitValue(row, scoreDigits, rowY);
    }
    scoreDigits[0] = 0x5F;
    scoreDigits[1] = 0;
    drawGlyphString(scoreDigits, labelX, 0x64);
}

