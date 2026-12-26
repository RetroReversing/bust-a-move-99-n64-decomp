#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
s16 blendPixel16(s16, s16, s32);
void swapFramebufferRedBlue(s16 *);
void blitRectToFramebuffer(s16 *, s16 *);
void emptyFlushHook(s32);
extern s16 iconRowBuffer[];

/* Blends a 16-pixel row of two sources by weight (0..0xFFFF) into iconRowBuffer,
 * then blits it to framebuffer slot `slot`, the same way blitPixelEntries uploads rows. */
void blendRowToSlot(s16 *from, s16 *to, s32 weight, s16 slot) {
    s16 rect[4];
    s16 i;

    i = 0;
    do {
        iconRowBuffer[i] = blendPixel16(from[i], to[i], weight);
        i = i + 1;
    } while (i < 0x10);
    iconRowBuffer[0] = 0;
    rect[0] = (slot % 4) * 16 + 0x3C0;
    rect[1] = (slot / 4) + 0x80;
    rect[2] = 0x10;
    rect[3] = 1;
    blitRectToFramebuffer(rect, iconRowBuffer);
    swapFramebufferRedBlue(rect);
    emptyFlushHook(0);
}

