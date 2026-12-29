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

extern s32 D_800FB800;
extern s32 D_800FB804;
void emitTintCombineGfx(void);
extern s32 D_800FA758;
extern s32 D_800FA75C;
extern u8 tintPending;
extern u8 tintEnvAlpha;
extern s16 D_800FA7D4;
extern s32 D_800FA7D0;
extern s32 D_800FBBC4;
extern s16 D_800FB7F8;

s32 framebufferPixelAddr(s32, s32);
void setTintCombine(s32, s32, s32);
void drawIndexedSprite(s32, s32, s32, s32, Img5D *);
void drawFramedPanel(s32, s32, s32, s32, Img5D *);
void emitSpriteStripGfx(Img5D *, s32, s32);
void func_8008FA04(Img5D *, s32, s32);

/* Draws one sprite image as N64 display-list commands: clips it to the screen, picks the texture and palette, then emits either a tiled texture rectangle or a strip of rectangles. */ /* Draws one sprite image as N64 display-list commands: clips it to the screen, picks the texture and palette, then emits either a tiled texture rectangle or a strip of rectangles. */ void emitSpriteImageGfx(Img5D *img) {
    s32 tlut;
    u16 pal;
    s32 tx;
    s32 ty;
    s32 tex;
    s32 x;
    s32 y;
    s32 y0;
    u32 flags;
    s32 flips;
    s32 flipt;
    s32 done;
    s32 rows;
    s32 n;
    s32 off;
    s32 rem;
    s32 s;
    s32 t;
    s32 dsdx;
    s32 dtdy;
    s32 m;
    s32 done1;
    s32 done2;
    s32 off1;
    s32 off2;
    s32 rem1;
    s32 rem2;
    s32 n1;
    s32 n2;
    s32 rows1;
    s32 rows2;
    s32 term;


    if (img->w == 0 || img->h == 0) {
        return;
    }
    if ((s32)img->flags < 0) {
        return;
    }
    x = img->x + D_800FB800;
    y0 = y = img->y + D_800FB804;
    if (img->flags & 0x40000000) {
        tintEnvAlpha = (img->flags >> 22) & 0xC0;
        if (tintEnvAlpha != 0) {
            tintPending = 1;
        }
    }
    flips = img->flags & 0x800000;
    if (x > D_800FA758 || y > D_800FA75C || x + img->w < 0 || y + img->h < 0) {
        return;
    }
    if (!flips && (img->w > 0x60 || img->h > 0x60) && img->w != 0xA0) {
        if (x < 0) {
            img->s -= x;
            img->w += x;
            m = img->s & 0xF;
            x = -m;
            img->s -= m;
            img->w += m;
        }
        if (y < 0) {
            img->t -= y;
            img->h += y;
            y = 0;
        }
        m = x + img->w;
        if (m > D_800FA758 - 1) {
            m -= D_800FA758;
            img->w -= m;
        }
        m = y + img->h;
        if (m > D_800FA75C - 1) {
            m -= D_800FA75C;
            img->h -= m;
        }
        if (img->w == 0 || img->h == 0) {
            return;
        }
    }
    pal = img->pal;
    ty = (pal & 0x10) << 4;
    tx = (pal & 0xF) << 6;
    if (pal & 0x20) {
        ty = 0x100;
    }
    tlut = framebufferPixelAddr(img->x10, img->x12);
    tex = framebufferPixelAddr(tx, ty);
    if (!(img->flags & 0x40)) {
        setTintCombine(img->r, img->g, img->b);
    }
    flags = img->flags;
    if (flags & 0x02000000) {
        emitSpriteStripGfx(img, tex, 0);
        return;
    }
    flipt = flags & 0x400000;
    if (flags & 0x01000000) {
        done = 0;
        if (img->w == 0x100) {
            D_800FA7D0 = tex;
            D_800FBBC4 = tlut;
            D_800FB7F8 = -y0;
            D_800FA7D4 = 1;
        }
        rem = img->h;
        rows = 0x780 / ((((img->s + img->w - 1) - img->s + 1) + 16) & ~15);
        WORDS(D_800F9740++, 0xFD100000, tlut);
        WORDS(D_800F9740++, 0xE8000000, 0);
        WORDS(D_800F9740++, 0xF5000100, 0x07000000);
        WORDS(D_800F9740++, 0xE6000000, 0);
        WORDS(D_800F9740++, 0xF0000000, 0x073FC000);
        WORDS(D_800F9740++, 0xE7000000, 0);
        off = 0;
        do {
            if (rows < rem) {
                n = rows;
            } else {
                n = rem;
                done = 1;
            }
            WORDS(D_800F9740++, 0xFD4803FF, tex);
            WORDS(D_800F9740++, 0xF5480000 | SHIFTL(((((img->s + img->w - 1) - img->s + 1) + 7) >> 3), 9, 9), 0x07000000);
            WORDS(D_800F9740++, 0xE6000000, 0);
            WORDS(D_800F9740++, 0xF4000000 | SHIFTL(img->s << 2, 12, 12) | SHIFTL((img->t + off) << 2, 0, 12),
                  0x07000000 | SHIFTL((img->s + img->w - 1) << 2, 12, 12) | SHIFTL((img->t + n + off - 1) << 2, 0, 12));
            WORDS(D_800F9740++, 0xE7000000, 0);
            WORDS(D_800F9740++, 0xF5480000 | SHIFTL(((img->w + 7) >> 3), 9, 9), 0);
            WORDS(D_800F9740++, 0xF2000000 | SHIFTL(img->s << 2, 12, 12) | SHIFTL((img->t + off) << 2, 0, 12),
                  SHIFTL((img->s + img->w - 1) << 2, 12, 12) | SHIFTL((img->t + n + off - 1) << 2, 0, 12));
            TEXRECT(D_800F9740++, x << 2, (y + off) << 2, (x + img->w) << 2, (y + n + off) << 2, 0, img->s << 5,
                    (img->t + off) << 5, 1 << 10, 1 << 10);
            off += rows;
            rem -= n;
        } while (!done);
    } else {
        done2 = 0;
        WORDS(D_800F9740++, 0xFD100000, tlut);
        WORDS(D_800F9740++, 0xE8000000, 0);
        WORDS(D_800F9740++, 0xF5000100, 0x07000000);
        WORDS(D_800F9740++, 0xE6000000, 0);
        WORDS(D_800F9740++, 0xF0000000, 0x0703C000);
        WORDS(D_800F9740++, 0xE7000000, 0);
        off2 = 0;
        rem2 = img->h;
        rows2 = 0x7A0 / (((img->w >> 1) + 16) & ~15);
        do {
            if (rows2 < rem2) {
                n2 = rows2;
            } else {
                n2 = rem2;
                done2 = 1;
            }
            if (flips) {
                dsdx = -1;
                s = img->s + img->w + dsdx;
            } else {
                s = img->s;
                dsdx = 1;
            }
            dtdy = -1;
            if (flipt) {
                term = img->t + off2 + dtdy;
                t = img->h + term;
            } else {
                dtdy = 1;
                t = img->t + off2;
            }
            WORDS(D_800F9740++, 0xFD4803FF, tex);
            WORDS(D_800F9740++, 0xF5480000 | SHIFTL((((((img->s + img->w - 1) - img->s + 1) >> 1) + 7) >> 3), 9, 9), 0x07000000);
            WORDS(D_800F9740++, 0xE6000000, 0);
            WORDS(D_800F9740++, 0xF4000000 | SHIFTL(img->s << 1, 12, 12) | SHIFTL((img->t + off2) << 2, 0, 12),
                  0x07000000 | SHIFTL((img->s + img->w - 1) << 1, 12, 12) | SHIFTL((img->t + n2 + off2 - 1) << 2, 0, 12));
            WORDS(D_800F9740++, 0xE7000000, 0);
            WORDS(D_800F9740++, 0xF5400000 | SHIFTL((((((img->s + img->w - 1) - img->s + 1) >> 1) + 7) >> 3), 9, 9), 0);
            WORDS(D_800F9740++, 0xF2000000 | SHIFTL(img->s << 2, 12, 12) | SHIFTL((img->t + off2) << 2, 0, 12),
                  SHIFTL((img->s + img->w - 1) << 2, 12, 12) | SHIFTL((img->t + n2 + off2 - 1) << 2, 0, 12));
            TEXRECT(D_800F9740++, x << 2, (y + off2) << 2, (x + img->w) << 2, (y + n2 + off2) << 2, 0, s << 5,
                    t << 5, dsdx << 10, dtdy << 10);
            off2 += rows2;
            rem2 -= n2;
        } while (!done2);
    }
    emitTintCombineGfx();
}

