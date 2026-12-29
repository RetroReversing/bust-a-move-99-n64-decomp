#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
void drawFontGlyph(s32, s32, s32, s32);

/**
 * Draws option label text with the menu font.
 */
void drawOptionText(u8 *text, s32 x, s32 y) {
    s32 glyph;

    if (text != NULL) {
        for (; *text != 0; text++, x += 8) {
            glyph = *text;
            if (glyph != ' ') {
                if (glyph >= 'A' && glyph <= 'Z') {
                    glyph += 0x22F1;
                } else if (glyph >= '0' && glyph <= '9') {
                    glyph += 0x22F8;
                } else if (glyph == '-') {
                    glyph = 0x234F;
                }
                drawFontGlyph(glyph, x, y, 0x26);
            }
        }
    }
}

