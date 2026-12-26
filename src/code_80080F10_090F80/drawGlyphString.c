#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

extern Gfx *gDisplayListWritePtr;

#define SHIFTL(v, s, w) ((u32)(((u32)(v) & ((1 << (w)) - 1)) << (s)))
#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define WORDS(pkt, a, b)            \
    {                               \
        Gfx *_g = (Gfx *)(pkt);     \
        _g->w0 = (a);               \
        _g->w1 = (b);               \
    }
#define TEXRECT(pkt, xl, yl, xh, yh, tile, s, t, dsdx, dtdy)                                          \
    {                                                                                                 \
        Gfx *_g = (Gfx *)(pkt);                                                                       \
        _g->w0 = (SHIFTL(0xE4, 24, 8) | SHIFTL(MAX((s16)(xh), 0), 12, 12) |                           \
                  SHIFTL(MAX((s16)(yh), 0), 0, 12));                                                  \
        _g->w1 = (SHIFTL((tile), 24, 3) | SHIFTL(MAX((s16)(xl), 0), 12, 12) |                         \
                  SHIFTL(MAX((s16)(yl), 0), 0, 12));                                                  \
    }                                                                                                 \
    WORDS(pkt, 0xB4000000,                                                                            \
          (SHIFTL(((s) - (((s16)(xl) < 0)                                                             \
                              ? (((s16)(dsdx) < 0) ? (MAX((((s16)(xl) * (s16)(dsdx)) >> 7), 0))       \
                                                   : (MIN((((s16)(xl) * (s16)(dsdx)) >> 7), 0)))      \
                              : 0)),                                                                  \
                  16, 16) |                                                                           \
           SHIFTL(((t) - (((yl) < 0) ? (((s16)(dtdy) < 0) ? (MAX((((s16)(yl) * (s16)(dtdy)) >> 7), 0)) \
                                                          : (MIN((((s16)(yl) * (s16)(dtdy)) >> 7), 0))) \
                                     : 0)),                                                           \
                  0, 16)));                                                                           \
    WORDS(pkt, 0xB3000000, (SHIFTL((dsdx), 16, 16) | SHIFTL((dtdy), 0, 16)))

typedef struct {
    s16 x;
    s16 y;
    s16 pad4;
    s16 pad6;
} Cell;
extern Cell gFontGlyphTable[];
extern u8 slotActive[];
extern s16 menuScrollY;
s32 framebufferPixelAddr(s32, s32);

/* Appends display-list commands that draw a string of uppercase glyphs, one 8-pixel step per character, in four offset passes for each active slot. */
void drawGlyphString(u8 *str, s32 x, s32 y) {
    s32 glyphAddr;
    s32 i;

    x += menuScrollY;
    for (; *str != 0; str++, x += 8) {
        glyphAddr = framebufferPixelAddr(gFontGlyphTable[*str - 'A' + 10].x, gFontGlyphTable[*str - 'A' + 10].y);
        WORDS(gDisplayListWritePtr++, 0xFD4803FF, glyphAddr);
        WORDS(gDisplayListWritePtr++, 0xF5480200, 0x07018060);
        WORDS(gDisplayListWritePtr++, 0xE6000000, 0);
        WORDS(gDisplayListWritePtr++, 0xF4000000, 0x0700E03C);
        WORDS(gDisplayListWritePtr++, 0xE7000000, 0);
        WORDS(gDisplayListWritePtr++, 0xF5400200, 0x00018060);
        WORDS(gDisplayListWritePtr++, 0xF2000000, 0x0001C03C);
        for (i = 0; i < 4; i++) {
            if (slotActive[i] != 0) {
                TEXRECT(gDisplayListWritePtr++, (x + i * 0x90) << 2, y << 2, (x + i * 0x90 + 8) << 2, (y + 16) << 2, 0, 0, 0, 1 << 10, 1 << 10);
            }
        }
    }
}

