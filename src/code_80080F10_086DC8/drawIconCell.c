#include "common.h"

void func_8008AC94(s16 *arg0);
void blitRectToFramebuffer(void *arg0, u16 *arg1);
void emptyFlushHook();
extern u16 iconPixels[];

/* Draws a 16-pixel icon strip into a cell of the 4-column icon grid: the pixels are copied to
 * iconPixels with the first one cleared, then blitted to the framebuffer at the cell's position. */
void drawIconCell(u16 *pixels, s16 cell) {
    s16 rect[4];
    s16 i;

    i = 0;
    do {
        iconPixels[i] = pixels[i];
        i = i + 1;
    } while (i < 16);
    iconPixels[0] = 0;
    rect[0] = ((s32)((cell % 4) << 0x10) >> 0xC) + 0x3C0;
    rect[1] = (cell / 4) + 0x80;
    rect[2] = 0x10;
    rect[3] = 1;
    blitRectToFramebuffer(rect, iconPixels);
    func_8008AC94(rect);
    emptyFlushHook(0);
}
