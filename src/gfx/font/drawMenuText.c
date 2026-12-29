#include "decompdecomp_sync_ed1670180e8d7bb14238.h"
#line 1 "func.c"
extern u8 gFontGlyphTable[], fontCharMap[];
extern s32 menuTextSprite;
s32 queueMenuSprite(s32 *, s16, s16, s16, s32, s32);
/* Draws a null-terminated string with the menu font, advancing 0x10 pixels per character; characters without a glyph (fontCharMap entry 0xFF) are skipped. */
void drawMenuText(u8 *text, s16 x, s16 y, s16 arg3, s32 spriteParam) {
    u8 *text_copy; s16 x_copy; u8 *cursor; s16 penX; u8 glyphIndex; u16 ch; void *glyph; u16 word0, word1;
    text_copy = text; x_copy = x; cursor = text_copy; penX = x_copy;
    ch = *text_copy; cursor = (void*)((char*)cursor + 1);
    if (ch != 0) do {
        ch -= 0x20;
        if ((u32)ch < 0x40U) {
            glyphIndex = *((s16)ch + fontCharMap);
            if (glyphIndex != 0xFF) {
                glyph = (void*)((glyphIndex + 0x52) * 8); glyph = (void*)((char*)glyph + (s32)gFontGlyphTable);
                word0 = ((FontGlyph*)glyph)->word0; word1 = ((FontGlyph*)glyph)->word1;
                ((MenuTextSprite*)&menuTextSprite)->glyphX = (s16)(((s32)((word1 & 0x100) << 16) >> 20) | ((u32)(word0 & 0x3FF) >> 6));
                ((MenuTextSprite*)&menuTextSprite)->width = 0x3C0;
                ((MenuTextSprite*)&menuTextSprite)->height = 0x8C;
                ((MenuTextSprite*)&menuTextSprite)->texV = (s8)word1;
                ((MenuTextSprite*)&menuTextSprite)->texU = (s8)((word0 & 0x3F) * 4);
                queueMenuSprite((s32 *)&menuTextSprite, penX, y, arg3, spriteParam, 0);
            }
        }
        penX = penX + 0x10; ch = *cursor; cursor += 1;
    } while (ch != 0);
}

