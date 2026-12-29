#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct {
    u32 flags;
    s16 x, y;
    u16 w, h, pal;
    u8 s, t;
    s16 x10, x12;
    u8 r, g, b, a;
    u8 pad18[0xC];
} Sprite;
typedef struct {
    u16 u, v;
    u16 w, h;
} TileDef;
void *_memset(void *p, s32 c, u32 n);
void queueSpriteCommand(Sprite *sprite, s32 a, s32 b);
void loadGlyphInfo(Sprite *sprite, s32 index);
extern s16 D_800BB460[];

/* Draws a zero-terminated text string at x, y. align: 0 centres it, 1 left-aligns, 2 right-aligns. color picks the palette pair. */
void drawGlyphText(s32 x, s32 y, u8 *text, s32 color, s32 align) {
    Sprite glyphSprite;
    s32 width;
    s32 glyph;
    u8 *cursor;

    _memset(&glyphSprite, 0, sizeof(glyphSprite));
    glyphSprite.flags = 0x8000040;
    width = 0;
    for (cursor = text; *cursor != 0; cursor++) {
        width++;
    }
    switch (align) {
    case 0:
        width *= 4;
        x -= width;
        break;
    case 1:
        break;
    case 2:
        x -= width * 8;
        break;
    }
    while (*text != 0) {
        if (*text != ' ') {
            if (*text == 0xFF) {
                *text = 0;
            }
            if (*text < 10) {
                glyph = *text;
            } else {
                glyph = *text - 0x37;
            }
            glyphSprite.x = x;
            glyphSprite.y = y;
            glyphSprite.x10 = D_800BB460[color * 2];
            glyphSprite.x12 = D_800BB460[color * 2 + 1];
            loadGlyphInfo(&glyphSprite, glyph);
            queueSpriteCommand(&glyphSprite, 0, 0x30);
        }
        text++;
        x += 8;
    }
}
