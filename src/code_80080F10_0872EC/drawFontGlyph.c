#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
extern s32 D_8000363C;
extern u8 frameBufferSetFlag;

s32 getCurrentRenderSlot(void);
void loadGlyphInfo(void *, s32, s32);
void queueSpriteDraw(void *, s32, s32, s32);

/* Fills a sprite entry for one font glyph at (x, y) and queues it for drawing; glyph codes from 0x2328 also draw through loadGlyphInfo. */ void drawFontGlyph(s16 glyph, s32 x, s32 y, s16 fontTile) {
    s16 *entry = (s16 *)&D_8000363C;
    s32 xOffset;

    entry[8] = (s16)((((fontTile % 4) << 16) >> 12) + 0x3C0);
    entry[9] = (s16)((fontTile / 4) + 0x80);
    xOffset = ((frameBufferSetFlag * 5) << 5) - 0xA0;
    entry[2] = (s16)(x + xOffset);
    entry[3] = (s16)(y - 0x78);
    if (glyph >= 0x2328) {
        loadGlyphInfo(entry, (s16)(glyph - 0x2328), y);
    }
    queueSpriteDraw(entry, getCurrentRenderSlot(), 0, 0);
}

