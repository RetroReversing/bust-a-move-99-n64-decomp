#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
extern u8 fontFallbackText[];
void drawFontChar(u8, u16, u16);

/* Draws up to maxLen characters of text with the font. If any byte before the terminator is outside the font's code range, draws fontFallbackText instead. */
void drawFontText(u8 *text, s32 maxLen, u16 r, u16 g) {
    u8 *scan = text;
    s32 bad = 0;
    s32 i;

    for (i = maxLen - 1; i != -1; i--, scan++) {
        if (*scan == 0) {
            break;
        }
        if (*scan < 0xF || *scan > 0x41) {
            bad = 1;
        }

    }
    if (bad) {
        text = fontFallbackText;
        maxLen = 0xA;
    }
    while (--maxLen != -1) {
        if (*text == 0) {
            break;
        }
        drawFontChar(*text++, r, g);
    }
}
