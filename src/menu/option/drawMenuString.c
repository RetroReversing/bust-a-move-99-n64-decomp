#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct {
    u32 flags;
    s16 x, y;
    u16 w, h, pal;
    u8 s, t;
    s16 x10, x12;
    u8 r, g, b, a;
} SpriteRec;
void *getCurrentRenderSlot(void);
void queueSpriteDraw(void *a, void *b, s32 c, s32 d);
extern u16 saveMenuRowY[];
extern u16 saveMenuScreen;
extern SpriteRec menuGlyphSprite;
extern u8 *menuStringTable[];

/* Draws string idx from menuStringTable on menu row. Glyphs come from the font sheet: digits, A-Z, '.' and ':'
 * map to sprite cells, and any other character draws cell 0. Each glyph is queued with the given brightness. */
void drawMenuString(s16 idx, s32 x, s16 row, u8 bright) {
    s16 penX;
    s16 i = 0;
    u8 c;

    { s16 sc = saveMenuScreen + 0xA0; penX = x - sc; }
    while (menuStringTable[idx][i] != 0) {
        c = menuStringTable[idx][i];
        if (c != ' ') {
            menuGlyphSprite.x10 = 0x340;
            menuGlyphSprite.x12 = 0x1F7;
            menuGlyphSprite.x = penX;
            menuGlyphSprite.y = saveMenuRowY[row] - 0x78;
            if (c >= '0' && c <= '9') {
                c = c - 0x2F;
            } else if (c >= 'A' && c <= 'Z') {
                c = c - 0x36;
            } else if (c == '.') {
                c = 0x25;
            } else if (c == ':') {
                c = 0x26;
            } else {
                c = 0;
            }
            {
                u32 glyphIndex = c;
                menuGlyphSprite.pal = 0x1D;
                menuGlyphSprite.w = 8;
                menuGlyphSprite.h = 8;
                menuGlyphSprite.s = (glyphIndex & 0x1F) * 8;
                if (glyphIndex < 0x20) {
                    menuGlyphSprite.t = 0xB0;
                } else {
                    menuGlyphSprite.t = 0xB8;
                }
            }
            menuGlyphSprite.r = menuGlyphSprite.g = menuGlyphSprite.b = bright;
            queueSpriteDraw(&menuGlyphSprite, getCurrentRenderSlot(), 0, 0);
        }
        penX += 8;
        i++;
    }
}
