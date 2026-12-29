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
    s16 x10;
    s16 x12;
    u8 r;
    u8 g;
    u8 b;
    u8 pad17;
    s16 x18;
    s16 x1A;
    u8 pad1C[4];
    s32 x20;
} Img5D;

extern s32 frameWidth;
extern s32 frameHeight;
void emitTintCombineGfx(void);
extern u8 tintPending;
extern u8 tintEnvAlpha;

s32 framebufferPixelAddr(s32, s32);
void setTintCombine(s32, s32, s32);
void drawIndexedSprite(s32, s32, s32, s32, Img5D *);
void drawFramedPanel(s32, s32, s32, s32, Img5D *);
void emitSpriteStripGfx(Img5D *, s32, s32);
void noopSpriteFallbackHook(Img5D *, s32, s32);

/* Draws one sprite image as N64 display-list commands: sets its palette and tint, then
   emits texture-rectangle strips, cutting the image into pieces that fit the texture memory. */
void drawSpriteImage(Img5D *image) {
    s32 flippedRowStart;
    s32 clutAddr;
    u16 palette;
    s32 palTexX;
    s32 palTexY;
    s32 texAddr;
    s32 screenX;
    s32 screenY;
    u32 flags;
    s32 flipS;
    s32 flipT;
    s32 lastAltStripFlag;
    s32 lastStripFlag;
    s32 altRowsPerStrip;
    s32 stripRows;
    s32 rowOffset;
    s32 rowsLeft;
    s32 texS;
    s32 texT;
    s32 dsdx;
    s32 dtdy;
    s32 altRowsLeft;
    s32 altRowOffset;
    s32 altStripRows;
    s32 rowsPerStrip;

    if (image->w == 0 || image->h == 0) {
        return;
    }
    if ((s32)image->flags < 0) {
        return;
    }
    if (image->flags & 0x40000000) {
        tintEnvAlpha = (image->flags >> 22) & 0xC0;
        if (tintEnvAlpha != 0) {
            tintPending = 1;
        }
    }
    palette = image->pal;
    palTexX = (palette & 0xF) << 6;
    palTexY = (palette & 0x10) << 4;
    clutAddr = framebufferPixelAddr(image->x10, image->x12);
    texAddr = framebufferPixelAddr(palTexX, palTexY);
    if (image->flags & 0x02000000) {
        emitSpriteStripGfx(image, texAddr, 1);
        return;
    }
    if (!(image->flags & 0x40)) {
        setTintCombine(image->r, image->g, image->b);
    }
    screenX = image->x + frameWidth - image->x18;
    screenY = image->y + frameHeight - image->x1A;
    flags = image->flags;
    flipS = flags & 0x800000;
    flipT = flags & 0x400000;
    if (flags & 0x01000000) {
        lastAltStripFlag = 0;
        altRowsLeft = image->h;
        altRowsPerStrip = 0x780 / ((((image->s + image->w - 1) - image->s + 1) + 16) & ~15);
        WORDS(gDisplayListWritePtr++, 0xFD100000, clutAddr);
        WORDS(gDisplayListWritePtr++, 0xE8000000, 0);
        WORDS(gDisplayListWritePtr++, 0xF5000100, 0x07000000);
        WORDS(gDisplayListWritePtr++, 0xE6000000, 0);
        WORDS(gDisplayListWritePtr++, 0xF0000000, 0x073FC000);
        WORDS(gDisplayListWritePtr++, 0xE7000000, 0);
        altRowOffset = 0;
        do {
            if (altRowsPerStrip < altRowsLeft) {
                altStripRows = altRowsPerStrip;
            } else {
                altStripRows = altRowsLeft;
                lastAltStripFlag = 1;
            }
            WORDS(gDisplayListWritePtr++, 0xFD4803FF, texAddr);
            WORDS(gDisplayListWritePtr++, 0xF5480000 | SHIFTL(((image->w + 7) >> 3), 9, 9), 0x07000000);
            WORDS(gDisplayListWritePtr++, 0xE6000000, 0);
            WORDS(gDisplayListWritePtr++, 0xF4000000 | SHIFTL(image->s << 2, 12, 12) | SHIFTL((image->t + altRowOffset) << 2, 0, 12),
                  0x07000000 | SHIFTL((image->s + image->w - 1) << 2, 12, 12) | SHIFTL((image->t + altStripRows + altRowOffset - 1) << 2, 0, 12));
            WORDS(gDisplayListWritePtr++, 0xE7000000, 0);
            WORDS(gDisplayListWritePtr++, 0xF5480000 | SHIFTL(((image->w + 7) >> 3), 9, 9), 0);
            WORDS(gDisplayListWritePtr++, 0xF2000000 | SHIFTL(image->s << 2, 12, 12) | SHIFTL((image->t + altRowOffset) << 2, 0, 12),
                  SHIFTL((image->s + image->w - 1) << 2, 12, 12) | SHIFTL((image->t + altStripRows + altRowOffset - 1) << 2, 0, 12));
            TEXRECT(gDisplayListWritePtr++, screenX << 2, (screenY + altRowOffset) << 2, (screenX + image->w) << 2, (screenY + altStripRows + altRowOffset) << 2, 0, image->s << 5,
                    (image->t + altRowOffset) << 5, 1 << 10, 1 << 10);
            altRowOffset += altRowsPerStrip;
            altRowsLeft -= altStripRows;
        } while (!lastAltStripFlag);
    } else {
        lastStripFlag = 0;
        if (image->x20 != 0) {
            noopSpriteFallbackHook(image, texAddr, clutAddr);
            return;
        }
        WORDS(gDisplayListWritePtr++, 0xFD100000, clutAddr);
        WORDS(gDisplayListWritePtr++, 0xE8000000, 0);
        WORDS(gDisplayListWritePtr++, 0xF5000100, 0x07000000);
        WORDS(gDisplayListWritePtr++, 0xE6000000, 0);
        WORDS(gDisplayListWritePtr++, 0xF0000000, 0x0703C000);
        WORDS(gDisplayListWritePtr++, 0xE7000000, 0);
        rowsLeft = image->h;
        rowsPerStrip = 0x7A0 / (((((u16)((image->s + image->w - 1) - image->s + 1)) >> 1) + 16) & ~15);
        rowOffset = 0;
        while (!lastStripFlag) {
            if (rowsPerStrip < rowsLeft) {
                stripRows = rowsPerStrip;
            } else {
                stripRows = rowsLeft;
                lastStripFlag = 1;
            }
            WORDS(gDisplayListWritePtr++, 0xFD4803FF, texAddr);
            WORDS(gDisplayListWritePtr++, 0xF5480000 | SHIFTL((((((image->s + image->w - 1) - image->s + 1) >> 1) + 7) >> 3), 9, 9), 0x07000000);
            WORDS(gDisplayListWritePtr++, 0xE6000000, 0);
            WORDS(gDisplayListWritePtr++, 0xF4000000 | SHIFTL(image->s << 1, 12, 12) | SHIFTL((image->t + rowOffset) << 2, 0, 12),
                  0x07000000 | SHIFTL((image->s + image->w - 1) << 1, 12, 12) | SHIFTL((image->t + stripRows + rowOffset - 1) << 2, 0, 12));
            WORDS(gDisplayListWritePtr++, 0xE7000000, 0);
            WORDS(gDisplayListWritePtr++, 0xF5400000 | SHIFTL((((((image->s + image->w - 1) - image->s + 1) >> 1) + 7) >> 3), 9, 9), 0);
            WORDS(gDisplayListWritePtr++, 0xF2000000 | SHIFTL(image->s << 2, 12, 12) | SHIFTL((image->t + rowOffset) << 2, 0, 12),
                  SHIFTL((image->s + image->w - 1) << 2, 12, 12) | SHIFTL((image->t + stripRows + rowOffset - 1) << 2, 0, 12));
            if (flipS) {
                dsdx = -1;
                texS = image->s + image->w + dsdx;
            } else {
                texS = image->s;
                dsdx = 1;
            }
            dtdy = -1;
            if (flipT) {
                flippedRowStart = image->t + rowOffset + dtdy;
                texT = image->h + flippedRowStart;
            } else {
                dtdy = 1;
                texT = image->t + rowOffset;
            }
            TEXRECT(gDisplayListWritePtr++, screenX << 2, (screenY + rowOffset) << 2, (screenX + image->w) << 2, (screenY + stripRows + rowOffset) << 2, 0, texS << 5,
                    texT << 5, dsdx << 10, dtdy << 10);
            rowOffset += rowsPerStrip;
            rowsLeft -= stripRows;
        }
    }
    emitTintCombineGfx();
}

