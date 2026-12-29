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
    s32 flags;
    s16 x;
    s16 y;
    u16 w;
    u16 h;
    u8 alpha;
} Fade;
extern s32 frameWidth;
extern s32 frameHeight;

/* Appends the display-list commands for one fade overlay quad. Fades with flags < 0 are inactive. */
void drawFadeOverlay(Fade *fade) {
    s32 left;
    s32 top;
    s32 invAlpha;

    if (fade->flags < 0) {
        return;
    }
    left = fade->x + frameWidth;
    top = fade->y + frameHeight;
    if (fade->h == 0xF0 || fade->h == 0x1E0) {
        top = 0;
    }
    if (fade->flags == 0x60000000 || fade->flags == 0x50000000 || fade->flags == 1) {
        invAlpha = fade->alpha;
        invAlpha = 0xFF - invAlpha;
        WORDS(gDisplayListWritePtr++, 0xB900031D, 0x55F04240);
        if (fade->flags == 0x50000000) {
            WORDS(gDisplayListWritePtr++, 0xF8000000, 0xFFFFFF00 | SHIFTL(invAlpha, 0, 8));
        } else if (fade->flags == 0x60000000) {
            WORDS(gDisplayListWritePtr++, 0xF8000000, SHIFTL(invAlpha, 0, 8));
        } else {
            WORDS(gDisplayListWritePtr++, 0xF8000000, 0x00FF0000 | SHIFTL(invAlpha, 0, 8));
        }
        WORDS(gDisplayListWritePtr++, 0xFD1001FF, 0x80300800);
        WORDS(gDisplayListWritePtr++, 0xF5101000, 0x07040100);
        WORDS(gDisplayListWritePtr++, 0xE6000000, 0);
        WORDS(gDisplayListWritePtr++, 0xF4000000, 0x0707C0FC);
        WORDS(gDisplayListWritePtr++, 0xE7000000, 0);
        WORDS(gDisplayListWritePtr++, 0xF5101000, 0x00040100);
        WORDS(gDisplayListWritePtr++, 0xF2000000, 0x0007C0FC);
        TEXRECT(gDisplayListWritePtr++, left << 2, top << 2, (fade->w + left) << 2, (fade->h + top) << 2, 0, 0, 0, 1 << 10, 1 << 10);
        WORDS(gDisplayListWritePtr++, 0xB900031D, 0x0F0A4000);
        WORDS(gDisplayListWritePtr++, 0xE7000000, 0);
    }
}

