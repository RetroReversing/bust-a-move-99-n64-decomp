#include "common.h"

typedef struct { s16 x; s16 y; s16 w; s16 h; } Rect16;
s16 *framebufferPixelAddr();

void func_8008AC94(Rect16 *rect) {
    s16 *p;
    s32 x;
    s32 y;
    s32 c;
    s32 r;
    s32 g;
    s32 b;
    s32 a;

    p = framebufferPixelAddr(rect->x, rect->y);
    for (y = 0; y < rect->h; y++) {
        for (x = 0; x < rect->w; x++) {
            c = p[x];
            a = c != 0;
            b = c & 0x1F;
            g = c & 0x3E0;
            r = c & 0x7C00;
            c = (b << 11) + (g << 1) + (r >> 9) + a;p[x] = c;
        }
        p += 0x200;
    }
}
