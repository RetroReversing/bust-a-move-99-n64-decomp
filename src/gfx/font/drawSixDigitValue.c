#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
extern void drawDigitGlyph(s32, s32, s32);

/* Draws a six-digit number, high (0-999) then the three digits of low (least significant first), right-aligned at x and 8 pixels per digit. Leading zeros are not drawn, but the last digit always is. */
void drawSixDigitValue(s32 high, const u8 *low, s32 x) {
    u8 highDigits[3];

    highDigits[2] = high / 100;
    highDigits[1] = (high % 100) / 10;
    highDigits[0] = (high % 100) % 10;

    drawDigitGlyph(x, 0x64, low[0]);
    x -= 8;
    if (low[2] != 0 || low[1] != 0) {
        drawDigitGlyph(x, 0x64, low[1]);
        x -= 8;
    }
    if (low[2] != 0) {
        drawDigitGlyph(x, 0x64, low[2]);
        x -= 8;
    }
    x -= 8;
    drawDigitGlyph(x, 0x64, highDigits[0]);
    x -= 8;
    if (highDigits[2] != 0 || highDigits[1] != 0) {
        drawDigitGlyph(x, 0x64, highDigits[1]);
        x -= 8;
    }
    if (highDigits[2] != 0) {
        drawDigitGlyph(x, 0x64, highDigits[2]);
    }
}
