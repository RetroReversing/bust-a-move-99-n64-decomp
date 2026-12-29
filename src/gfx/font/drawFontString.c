#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
extern u8 D_8007D720[];
extern u8 D_8007D740[];
extern s32 charToGlyphIndex(u8);
s32 drawFontChar(s32, s32, s32);
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#ifndef gRawWords
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#endif
extern Gfx *gDisplayListWritePtr;

/* Draws a zero-terminated string glyph by glyph; when useFontTexture is set, the font texture is loaded before and the pipe is synced after. */ void drawFontString(u8 *text, s32 useFontTexture) {
    if (useFontTexture != 0) {
        gRawWords(gDisplayListWritePtr++, 0xFD100000, (unsigned int)D_8007D740);
        gRawWords(gDisplayListWritePtr++, 0xE8000000, 0);
        gRawWords(gDisplayListWritePtr++, 0xF5000100, 0x7000000);
        gRawWords(gDisplayListWritePtr++, 0xE6000000, 0);
        gRawWords(gDisplayListWritePtr++, 0xF0000000, 0x703C000);
        gRawWords(gDisplayListWritePtr++, 0xE7000000, 0);
    }
    while (*text != 0) {
        drawFontChar(charToGlyphIndex(*text++), 0, 0);
    }
    if (useFontTexture != 0) {
        gRawWords(gDisplayListWritePtr++, 0xFD100000, (unsigned int)D_8007D720);
        gRawWords(gDisplayListWritePtr++, 0xE8000000, 0);
        gRawWords(gDisplayListWritePtr++, 0xF5000100, 0x7000000);
        gRawWords(gDisplayListWritePtr++, 0xE6000000, 0);
        gRawWords(gDisplayListWritePtr++, 0xF0000000, 0x703C000);
        gRawWords(gDisplayListWritePtr++, 0xE7000000, 0);
    }
}
