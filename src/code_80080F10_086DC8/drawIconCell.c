#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
void swapFramebufferRedBlue(s16 *arg0);
void blitRectToFramebuffer(void *arg0, u16 *arg1);
void emptyFlushHook();
extern u16 iconRowBuffer[];

/* Draws a 16-pixel icon strip into a cell of the 4-column icon grid: the pixels are copied to
 * iconRowBuffer with the first one cleared, then blitted to the framebuffer at the cell's position. */
void drawIconCell(u16 *pixels, s16 cell) {
    s16 rect[4];
    s16 i;

    i = 0;
    do {
        iconRowBuffer[i] = pixels[i];
        i = i + 1;
    } while (i < 16);
    iconRowBuffer[0] = 0;
    rect[0] = ((s32)((cell % 4) << 0x10) >> 0xC) + 0x3C0;
    rect[1] = (cell / 4) + 0x80;
    rect[2] = 0x10;
    rect[3] = 1;
    blitRectToFramebuffer(rect, iconRowBuffer);
    swapFramebufferRedBlue(rect);
    emptyFlushHook(0);
}

