#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
s32 drawDigitGlyph(s32, s32, u8);

/* Draws value as hex digits starting at x, after a leading zero glyph, skipping leading zero digits; each glyph advances x by 8. */ void drawHexValue(s32 value, s32 x) {
    char digits[8];
    s32 i;
    s32 firstNonZero;
    s32 rest;

    rest = value;
    i = 7;
    do {
        digits[i] = rest & 0xF;
        i -= 1;
        rest = rest >> 4;
    } while (i >= 0);
    firstNonZero = -1;
    i = 0;
    while (i < 8) {
        if (digits[i] != 0) {
            firstNonZero = i;
            break;
        }
        i += 1;
    }
    drawDigitGlyph(x, 0x52, 0);
    x -= 8;
    if (firstNonZero != -1) {
        for (i = 7; i >= firstNonZero; i -= 1) {
            drawDigitGlyph(x, 0x52, digits[i]);
            x -= 8;
        }
    }
}

