#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
void setTextPosXHalved(s32);
s32 measureFontString();
void drawFontString();

/* Draws a block count (0-255) as right-aligned decimal text: rightColumn picks x=0x23C instead of 0x130 and color is passed to the font drawer. */ void drawPakBlockCount(s32 blocks, s32 rightColumn, s32 color) {
    u8 text[4];
    s32 digit;
    s32 textX;
    s32 hasHundreds = 0;
    u8 *out = text;

    digit = blocks / 100;
    blocks = blocks % 100;
    if (digit != 0) {
        *out++ = digit + '0';
        hasHundreds = 1;
    }
    digit = blocks / 10;
    blocks = blocks % 10;
    if (digit != 0 || hasHundreds != 0) {
        *out++ = digit + '0';
    }
    *out = blocks + '0';
    out[1] = 0;
    digit = measureFontString(text);
    textX = 0x130;
    if (rightColumn) {
        textX = 0x23C;
    }
    setTextPosXHalved(textX - digit);
    drawFontString(text, color);
}

