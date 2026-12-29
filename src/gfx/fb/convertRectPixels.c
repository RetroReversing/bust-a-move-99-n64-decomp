#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct { s16 x; s16 y; s16 w; s16 h; } Rect16;
s16 *framebufferPixelAddr();
s16 swapHalfwordBytes(s16);
/* Converts each 16-bit pixel in a rectangle of the framebuffer by swapping its red and blue 5-bit fields and setting the low bit to 1 for any non-zero pixel. */ void convertRectPixels(Rect16 *rect) {
    s16 *p;
    s32 x;
    s32 y;
    s32 pixel;
    s32 r;
    s32 g;
    s32 b;
    s32 alpha;

    p = framebufferPixelAddr(rect->x, rect->y);
    for (y = 0; y < rect->h; y++) {
        for (x = 0; x < rect->w; x++) {
            pixel = swapHalfwordBytes(p[x]);
            alpha = pixel != 0;
            b = pixel & 0x1F;
            g = pixel & 0x3E0;
            r = pixel & 0x7C00;
            pixel = (b << 11) + (g << 1) + (r >> 9) + alpha;p[x] = pixel;
        }
        p += 0x200;
    }
}

