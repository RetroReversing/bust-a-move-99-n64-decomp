#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } GfxW;
typedef union { GfxW words; long long force_structure_alignment; } Gfx;
#define _SHIFTL(v, s, w) ((u32)(((u32)(v) & ((0x01 << (w)) - 1)) << (s)))
#define MAX(a, b) (((a) > (b)) ? (a) : (b))
#define MIN(a, b) (((a) < (b)) ? (a) : (b))
#define gImmp1(pkt, c, p0) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL((c), 24, 8); _g->words.w1 = (u32)(p0); }
#define gSPScisTextureRectangle(pkt, xl, yl, xh, yh, tile, s, t, dsdx, dtdy) \
{ Gfx *_g = (Gfx *)(pkt); \
 _g->words.w0 = (_SHIFTL(0xE4, 24, 8) | _SHIFTL(MAX((s16)(xh),0), 12, 12) | _SHIFTL(MAX((s16)(yh),0), 0, 12)); \
 _g->words.w1 = (_SHIFTL((tile), 24, 3) | _SHIFTL(MAX((s16)(xl),0), 12, 12) | _SHIFTL(MAX((s16)(yl),0), 0, 12)); \
 gImmp1(pkt, 0xB4, (_SHIFTL(((s) - (((s16)(xl) < 0) ? (((s16)(dsdx) < 0) ? (MAX((((s16)(xl)*(s16)(dsdx))>>7),0)) : (MIN((((s16)(xl)*(s16)(dsdx))>>7),0))) : 0)), 16, 16) \
 | _SHIFTL(((t) - (((yl) < 0) ? (((s16)(dtdy) < 0) ? (MAX((((s16)(yl)*(s16)(dtdy))>>7),0)) : (MIN((((s16)(yl)*(s16)(dtdy))>>7),0))) : 0)), 0, 16))); \
 gImmp1(pkt, 0xB3, (_SHIFTL((dsdx), 16, 16) | _SHIFTL((dtdy), 0, 16))); }
extern Gfx *gDisplayListWritePtr;
extern s32 textPosX;
extern s32 textCursorY;
extern s16 fontGlyphX[];

/* Draws one font glyph at the text cursor and advances the cursor. Codes 0x0F and 0x80 are a 3-pixel space. */
void drawFontChar(s32 ch) {
    s32 glyphStart;
    s32 glyphWidth;

    if (ch == 0x80 || ch == 0xF) {
        textPosX += 3;
        return;
    }
    ch -= 0x10;
    if (ch < 0) {
        return;
    }
    glyphStart = fontGlyphX[ch];
    glyphWidth = fontGlyphX[ch + 1] - glyphStart;
    gSPScisTextureRectangle(gDisplayListWritePtr++, textPosX << 2, textCursorY << 2, (textPosX + glyphWidth) << 2, (textCursorY + 8) << 2, 0, glyphStart << 5, 0, 1 << 10, 1 << 10);
    textPosX += glyphWidth;
}
