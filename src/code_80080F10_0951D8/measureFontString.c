#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
s32 charToGlyphIndex();
extern char fontGlyphX[];

/* Returns the pixel width of a string in the font. Each glyph advances by the gap between its
 * fontGlyphX entry and the next one; code 0x80 is a fixed 3-pixel space. */
s32 measureFontString(u8 *text) {
    char *p;
    s32 glyph;
    s32 width;
    s32 stride;
    char *table;

    p = text;
    width = 0;
    if (*(u8 *)p) {
        do {
            glyph = charToGlyphIndex(*(u8 *)p);
            if (glyph == 0x80) {
                width += 3;
            } else {
                glyph -= 0x10;
                stride = 2;
                table = fontGlyphX;
                width += *(s16 *)(((glyph + 1) * stride) + table) - *(s16 *)((glyph * 2) + table);
            }
            p++;
        } while (*(u8 *)p);
    }
    return width;
}
