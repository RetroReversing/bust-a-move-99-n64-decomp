#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct { s16 x; s16 y; s16 w; s16 h; } Rect16;
s16 *framebufferPixelAddr();

/* Swaps the red and blue fields of each 5551 framebuffer pixel in a rectangle, keeping green and
 * setting the alpha bit on every non-zero pixel. Rows are 0x200 pixels apart. */
void swapFramebufferRedBlue(Rect16 *rect) {
    s16 *row;
    s32 x;
    s32 y;
    s32 pixel;
    s32 red;
    s32 green;
    s32 blue;
    s32 alpha;

    row = framebufferPixelAddr(rect->x, rect->y);
    for (y = 0; y < rect->h; y++) {
        for (x = 0; x < rect->w; x++) {
            pixel = row[x];
            alpha = pixel != 0;
            blue = pixel & 0x1F;
            green = pixel & 0x3E0;
            red = pixel & 0x7C00;
            pixel = (blue << 11) + (green << 1) + (red >> 9) + alpha;
            row[x] = pixel;
        }
        row += 0x200;
    }
}
