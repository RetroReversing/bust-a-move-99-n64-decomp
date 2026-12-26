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
    u32 flags;
    s16 x;
    s16 y;
    u16 w;
    u16 h;
    u16 pal;
    u8 s;
    u8 t;
    s16 clutX;
    s16 clutY;
    u8 r;
    u8 g;
    u8 b;
    u8 pad17;
    s16 x18;
    s16 x1A;
    u8 pad1C[4];
    s32 x20;
} Img5D;

extern s32 D_800FB800;
extern s32 D_800FB804;
void emitTintCombineGfx(void);

s32 framebufferPixelAddr(s32, s32);
void setTintCombine(s32, s32, s32);
void drawIndexedSprite(s32, s32, s32, s32, Img5D *);
void drawFramedPanel(s32, s32, s32, s32, Img5D *);
void emitSpriteStripGfx(Img5D *, s32, s32);
void func_8008FA04(Img5D *, s32, s32);

extern s16 D_800DDC76;

/* Draws an image as strips of textured rects. Its CLUT sits at (clutX, clutY) in the framebuffer, and its texture is the framebuffer region chosen by the palette bits. */
void drawClutSprite(Img5D *image) {
    s32 clutAddr;
    s32 texAddr;
    s32 palTexX;
    s32 palTexY;
    s32 screenX;
    s32 screenY;
    s32 done;
    s32 stripRows;
    s32 stripH;
    s32 yOffset;
    s32 remRows;
    s32 i;
    s32 xl, xh, ss, tt, yl, yh;
    u16 palette;

    done = 0;
    screenX = image->x + D_800FB800 + D_800DDC76;
    screenY = image->y + D_800FB804;
    palette = image->pal;
    palTexX = (palette & 0xF) << 6;
    palTexY = (palette & 0x10) << 4;
    clutAddr = framebufferPixelAddr(image->clutX, image->clutY);
    texAddr = framebufferPixelAddr(palTexX, palTexY);
    remRows = image->h;
    stripRows = 0x780 / ((((image->s + image->w - 1) - image->s + 1) + 16) & ~15);
    WORDS(gDisplayListWritePtr++, 0xFD100000, clutAddr);
    WORDS(gDisplayListWritePtr++, 0xE8000000, 0);
    WORDS(gDisplayListWritePtr++, 0xF5000100, 0x07000000);
    WORDS(gDisplayListWritePtr++, 0xE6000000, 0);
    WORDS(gDisplayListWritePtr++, 0xF0000000, 0x073FC000);
    WORDS(gDisplayListWritePtr++, 0xE7000000, 0);
    yOffset = 0;
    do {
        if (stripRows < remRows) {
            stripH = stripRows;
        } else {
            stripH = remRows;
            done = 1;
        }
        WORDS(gDisplayListWritePtr++, 0xFD4803FF, texAddr);
        WORDS(gDisplayListWritePtr++, 0xF5480000 | SHIFTL(((((image->s + image->w - 1) - image->s + 1) + 7) >> 3), 9, 9), 0x07000000);
        WORDS(gDisplayListWritePtr++, 0xE6000000, 0);
        WORDS(gDisplayListWritePtr++, 0xF4000000 | SHIFTL(image->s << 2, 12, 12) | SHIFTL((image->t + yOffset) << 2, 0, 12),
              0x07000000 | SHIFTL((image->s + image->w - 1) << 2, 12, 12) | SHIFTL((image->t + stripH + yOffset - 1) << 2, 0, 12));
        WORDS(gDisplayListWritePtr++, 0xE7000000, 0);
        WORDS(gDisplayListWritePtr++, 0xF5480000 | SHIFTL(((((image->s + image->w - 1) - image->s + 1) + 7) >> 3), 9, 9), 0);
        WORDS(gDisplayListWritePtr++, 0xF2000000 | SHIFTL(image->s << 2, 12, 12) | SHIFTL((image->t + yOffset) << 2, 0, 12),
              SHIFTL((image->s + image->w - 1) << 2, 12, 12) | SHIFTL((image->t + stripH + yOffset - 1) << 2, 0, 12));
        xl = screenX << 2;
        yl = (screenY + yOffset) << 2;
        xh = (screenX + image->w) << 2;
        yh = (screenY + stripH + yOffset) << 2;
        ss = image->s << 5;
        tt = (image->t + yOffset) << 5;
        for (i = 0; i < 4; i++, xl += 0x240, xh += 0x240) {
            TEXRECT(gDisplayListWritePtr++, xl, yl, xh, yh, 0, ss, tt, 1 << 10, 1 << 10);
        }
        yOffset += stripRows;
        remRows -= stripH;
    } while (!done);
}
