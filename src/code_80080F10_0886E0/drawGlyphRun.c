#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
s32 drawFontGlyph();

/* Draws a zero-terminated run of u16 font glyphs at (x, y), advancing 8 pixels per glyph. Returns the x after the last glyph. */
s16 drawGlyphRun(u16 *glyphs, s16 x, s16 y) {
    s16 penX;
    char *cursor;
    u16 glyph;

    cursor = glyphs;
    do { do { do { do { glyph = *(u16 *)cursor; } while (0); } while (0); } while (0); } while (0);
    penX = x;
    if (glyph != 0) {
        do {
            drawFontGlyph((s16) glyph, penX, y, 0x26);
            cursor += 2;
            glyph = *(u16 *)cursor;
            penX += 8;
        } while (glyph != 0);
    }
    return penX;
}
