#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

extern Gfx *D_800F9740;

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
    u8 pad[4];
    s16 x;
    s16 y;
    u16 w;
    u16 h;
    u8 padC[2];
    u8 s;
    u8 t;
} Img5F;

extern s32 D_800FB800;
extern s32 D_800FB804;
void emitTintCombineGfx(void);

/* Emits display-list commands that draw a sprite as texture-rect strips, each strip no taller than the TMEM budget allows. */ /* Emits display-list commands that draw a sprite as texture-rect strips, each strip no taller than the TMEM budget allows. */ void emitSpriteStripGfx(Img5F *sprite, s32 texImage) {
    s32 lastStrip;
    s32 maxStripRows;
    s32 stripHeight;
    s32 yOffset;
    s32 remainingRows;
    s32 x;
    s32 y;
    s32 unused[2];

    lastStrip = 0;
    WORDS(D_800F9740++, 0xBA000E02, 0);
    yOffset = 0;
    remainingRows = sprite->h;
    x = sprite->x + D_800FB800;
    y = sprite->y + D_800FB804;
    maxStripRows = 0xF00 / ((sprite->w * 2 + 16) & ~15);
    do {
        if (maxStripRows < remainingRows) {
            stripHeight = maxStripRows;
        } else {
            stripHeight = remainingRows;
            lastStrip = 1;
        }
        WORDS(D_800F9740++, 0xFD1001FF, texImage);
        WORDS(D_800F9740++, 0xF5100000 | SHIFTL((((sprite->w * 2) + 7) >> 3), 9, 9), 0x07000000);
        WORDS(D_800F9740++, 0xE6000000, 0);
        WORDS(D_800F9740++, 0xF4000000 | SHIFTL(sprite->s << 2, 12, 12) | SHIFTL((sprite->t + yOffset) << 2, 0, 12),
              0x07000000 | SHIFTL((sprite->s + sprite->w - 1) << 2, 12, 12) | SHIFTL((sprite->t + stripHeight + yOffset - 1) << 2, 0, 12));
        WORDS(D_800F9740++, 0xE7000000, 0);
        WORDS(D_800F9740++, 0xF5100000 | SHIFTL((((sprite->w * 2) + 7) >> 3), 9, 9), 0);
        WORDS(D_800F9740++, 0xF2000000 | SHIFTL(sprite->s << 2, 12, 12) | SHIFTL((sprite->t + yOffset) << 2, 0, 12),
              SHIFTL((sprite->s + sprite->w - 1) << 2, 12, 12) | SHIFTL((sprite->t + stripHeight + yOffset - 1) << 2, 0, 12));
        TEXRECT(D_800F9740++, x << 2, (y + yOffset) << 2, (x + sprite->w) << 2, (y + stripHeight + yOffset) << 2, 0, sprite->s << 5,
                (sprite->t + yOffset) << 5, 1 << 10, 1 << 10);
        yOffset += maxStripRows;
        remainingRows -= stripHeight;
    } while (!lastStrip);
    WORDS(D_800F9740++, 0xBA000E02, 0x8000);
    emitTintCombineGfx();
}

