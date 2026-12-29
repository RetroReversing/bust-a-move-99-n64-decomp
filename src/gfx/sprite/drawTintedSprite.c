#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

typedef struct {
    u8 texS, texT, loadTexture, x3, x4, x5;
    u16 palSel;
    s16 x8, xA, xC, xE;
} Spr5D;

extern Gfx *gDisplayListWritePtr;
void emitTintCombineGfx(void);

s32 framebufferPixelAddr(s32, s32);
void setTintCombine(s32, s32, s32);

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

/* Emits the RDP commands to draw one 8x8 sprite: an optional texture load, tint setup, then the textured rectangle. */
void drawTintedSprite(Spr5D *s) {
    s32 tlutAddr;
    s32 texAddr;
    s32 palTexX;
    s32 palTexY;

    if (s->loadTexture != 0) {
        palTexX = (s->palSel & 0xF) << 6;
        palTexY = (s->palSel & 0x10) << 4;
        tlutAddr = framebufferPixelAddr(s->xC, s->xE);
        texAddr = framebufferPixelAddr(palTexX, palTexY);
        WORDS(gDisplayListWritePtr++, 0xFD4803FF, texAddr);
        WORDS(gDisplayListWritePtr++, 0xF5482000, 0x07000000);
        WORDS(gDisplayListWritePtr++, 0xE6000000, 0);
        WORDS(gDisplayListWritePtr++, 0xF4000000, 0x071FE03C);
        WORDS(gDisplayListWritePtr++, 0xE7000000, 0);
        WORDS(gDisplayListWritePtr++, 0xF5402000, 0);
        WORDS(gDisplayListWritePtr++, 0xF2000000, 0x003FC03C);
        WORDS(gDisplayListWritePtr++, 0xFD100000, tlutAddr);
        WORDS(gDisplayListWritePtr++, 0xE8000000, 0);
        WORDS(gDisplayListWritePtr++, 0xF5000100, 0x07000000);
        WORDS(gDisplayListWritePtr++, 0xE6000000, 0);
        WORDS(gDisplayListWritePtr++, 0xF0000000, 0x0703C000);
        WORDS(gDisplayListWritePtr++, 0xE7000000, 0);
    }
    setTintCombine(s->x3, s->x4, s->x5);
    TEXRECT(gDisplayListWritePtr++, s->x8 << 2, s->xA << 2, (s->x8 + 8) << 2, (s->xA + 8) << 2, 0, s->texS << 5,
            s->texT << 5, 1 << 10, 1 << 10);
    emitTintCombineGfx();
}
