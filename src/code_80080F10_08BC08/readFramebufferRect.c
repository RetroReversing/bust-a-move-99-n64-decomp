#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
u8 *framebufferPixelAddr(s16, s16);

/* Copies a rect of 16-bit framebuffer pixels (rect = x, y, w, h) into buf, one row at a time; rows are 0x400 bytes apart in the framebuffer. */ void readFramebufferRect(s16 *rect, u8 *buf) {
    u8 *src;
    u8 *dst;
    s32 row;
    s32 byte;

    src = framebufferPixelAddr(rect[0], rect[1]);
    dst = buf;
    for (row = 0; row < rect[3]; row++) {
        for (byte = 0; byte < rect[2] * 2; byte++) {
            dst[byte] = src[byte];
        }
        src += 0x400;
        dst += rect[2] * 2;
    }
}
