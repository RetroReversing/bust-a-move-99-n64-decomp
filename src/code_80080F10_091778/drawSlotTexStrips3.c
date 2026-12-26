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

/* Emits the display list for one slot panel: loads a CLUT and three 96x32 texture strips stacked down from (x, y) into the display list. */ void drawSlotTexStrips3(s32 imgAddr, s32 palAddr, s32 x, s32 y) {
    s32 strip;

    WORDS(D_800F9740++, 0xFD100000, palAddr);
    WORDS(D_800F9740++, 0xE8000000, 0);
    WORDS(D_800F9740++, 0xF5000100, 0x07000000);
    WORDS(D_800F9740++, 0xE6000000, 0);
    WORDS(D_800F9740++, 0xF0000000, 0x0703C000);
    WORDS(D_800F9740++, 0xE7000000, 0);
    for (strip = 0; strip < 3; strip++, y += 0x20, imgAddr += 0x8000) {
        WORDS(D_800F9740++, 0xFD4803FF, imgAddr);
        WORDS(D_800F9740++, 0xF5480C00, 0x07000000);
        WORDS(D_800F9740++, 0xE6000000, 0);
        WORDS(D_800F9740++, 0xF4000000, 0x070BE07C);
        WORDS(D_800F9740++, 0xE7000000, 0);
        WORDS(D_800F9740++, 0xF5400C00, 0);
        WORDS(D_800F9740++, 0xF2000000, 0x0017C07C);
        TEXRECT(D_800F9740++, x << 2, y << 2, (x + 0x60) << 2, (y + 0x20) << 2, 0, 0, 0, 1 << 10, 1 << 10);
    }
}

