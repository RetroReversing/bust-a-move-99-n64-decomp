#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

typedef struct Node {
    s16 x;
    s16 y;
    s16 w;
    s16 h;
    union {
        struct {
            u8 texS;
            u8 texT;
            u16 clutSel;
        } f;
        s32 key;
    } u;
    s32 tlut;
    struct Node *next;
    struct Node *group;
} Node;

extern Node *spriteListHead;
extern Gfx *gDisplayListWritePtr;

s32 framebufferPixelAddr(s32, s32);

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

/* Draws every sprite in spriteListHead as a 16x16 textured rectangle, emitting a texture
 * load and tile setup only when the palette or sprite sheet changes from the last one. */
void drawSpriteList(void) {
    Node *group;
    Node *node;
    s32 lastKey;
    s32 lastTlut;
    s32 sheetAddr;
    s32 texS;
    s32 texT;

    lastKey = -1;
    lastTlut = -1;
    for (group = spriteListHead; group != NULL; group = group->group) {
    for (node = group; node != NULL; node = node->next) {
        if (lastTlut != node->tlut) {
            WORDS(gDisplayListWritePtr++, 0xFD100000, node->tlut);
            WORDS(gDisplayListWritePtr++, 0xE8000000, 0);
            WORDS(gDisplayListWritePtr++, 0xF5000100, 0x07000000);
            WORDS(gDisplayListWritePtr++, 0xE6000000, 0);
            WORDS(gDisplayListWritePtr++, 0xF0000000, 0x0703C000);
            WORDS(gDisplayListWritePtr++, 0xE7000000, 0);
            lastTlut = node->tlut;
        }
        if (lastKey != node->u.key) {
            sheetAddr = framebufferPixelAddr((node->u.f.clutSel & 0xF) << 6, (node->u.f.clutSel & 0x10) << 4);
            texS = node->u.f.texS;
            texT = node->u.f.texT;
            WORDS(gDisplayListWritePtr++, 0xFD4803FF, sheetAddr);
            WORDS(gDisplayListWritePtr++, 0xF5480000 | SHIFTL((((((texS + node->w - 1) - texS + 1) >> 1) + 7) >> 3), 9, 9), 0x07000000);
            WORDS(gDisplayListWritePtr++, 0xE6000000, 0);
            WORDS(gDisplayListWritePtr++, 0xF4000000 | SHIFTL(texS << 1, 12, 12) | SHIFTL(texT << 2, 0, 12),
                  0x07000000 | SHIFTL((texS + node->w - 1) << 1, 12, 12) | SHIFTL((texT + node->h - 1) << 2, 0, 12));
            WORDS(gDisplayListWritePtr++, 0xE7000000, 0);
            WORDS(gDisplayListWritePtr++, 0xF5400000 | SHIFTL((((((texS + node->w - 1) - texS + 1) >> 1) + 7) >> 3), 9, 9), 0);
            WORDS(gDisplayListWritePtr++, 0xF2000000 | SHIFTL(texS << 2, 12, 12) | SHIFTL(texT << 2, 0, 12),
                  SHIFTL((texS + node->w - 1) << 2, 12, 12) | SHIFTL((texT + node->h - 1) << 2, 0, 12));
            lastKey = node->u.key;
        }
        TEXRECT(gDisplayListWritePtr++, node->x << 2, node->y << 2, (node->x + node->w) << 2, (node->y + node->h) << 2, 0, texS << 5,
                texT << 5, 1 << 10, 1 << 10);
    }
    }
}
