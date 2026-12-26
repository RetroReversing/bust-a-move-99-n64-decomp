#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct { char pad[12]; s16 glyphX; s8 texU; s8 texV; s16 width; s16 height; } NarrowGlyphSprite;
s32 queueMenuSprite(s32 *, s16, s16, s16, s32, s32);
extern u8 gFontGlyphTable[];
extern u8 fontCharMap[];
extern s32 narrowGlyphSprite;

typedef struct {
    u16 word0;
    u16 word1;
} FontGlyph;

/* Draws a null-terminated string with the menu font, advancing 8 pixels per character; characters without a glyph (fontCharMap entry 0xFF) are skipped. */
void drawNarrowText(u8 *text, s16 x, s16 y, s16 arg3, s32 spriteParam) {
    u8 *text_copy;
    s16 x_copy;
    s8 __repair_narrow_0;
    s8 __repair_narrow_1;
    s16 __repair_narrow_2;
    s32 temp_v1;
    s16 penX;
    u16 word0;
    u16 word1;
    u8 *cursor;
    u8 glyphIndex;
    u16 ch;
    void *glyph;

    text_copy = text;
    x_copy = x;
    cursor = (void *)(text_copy);
    penX = x_copy;
    ch = *text_copy; cursor = (void *)((char *)cursor + (s32)(1));
    if (ch != 0) {
        do {
            ch -= 0x20;
            if ((u32) ch < 0x40U) {
                glyphIndex = *((s16)ch + fontCharMap);
                if (glyphIndex != 0xFF) {
                    glyph = (void *)((glyphIndex * 8)); glyph = (void *)((char *)glyph + (s32)(gFontGlyphTable));
                    word0 = (((FontGlyph *) glyph)->word0);
                    word1 = (((FontGlyph *) glyph)->word1);
                    (((NarrowGlyphSprite *) (&narrowGlyphSprite))->glyphX) = (s16) ((s16) (((s32) ((word1 & 0x100) << 0x10) >> 0x14) | ((u32) (word0 & 0x3FF) >> 6)));
                    (((NarrowGlyphSprite *) (&narrowGlyphSprite))->texV) = (s8) ((s8) word1);
                    (((NarrowGlyphSprite *) (&narrowGlyphSprite))->texU) = (s8) ((s8) ((word0 & 0x3F) * 4));
                    queueMenuSprite((s32 *)(&narrowGlyphSprite), penX, y, arg3, spriteParam, 0);
                }
            }
            penX = penX + 8;
            ch = *cursor;
            cursor += 1;
        } while (ch != 0);
    }
}

