#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
void drawFontGlyph(s16, s16, s16, s32);
extern s16 gMenuSelectedPlayer;
extern s16 D_80003660[];

/* Draws a zero-terminated list of font glyphs down the screen, 8 px apart from y=0x34, skipping entries of -1; the column is at x=0x80 for player 3 and x=0x90 otherwise. */ void drawGlyphColumn(void) {
    s16 *glyph;
    s32 posY;
    s32 posX;

    posY = 0x34;
    posX = 0x90;
    if (gMenuSelectedPlayer == 3) {
        posX = 0x80;
    }
    for (glyph = D_80003660; *glyph != 0; glyph++, posY += 8) {
        if (*glyph != -1) {
            drawFontGlyph(*glyph, posY, posX, 0x26);
        }
    }
}

