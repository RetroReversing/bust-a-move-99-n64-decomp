#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
s32 framebufferPixelAddr(s16, s16);
extern u8 nibbleSwapTable[];

/**
 * Name the rect and source parameters.
 */
/* Draws a rect (x, y, w, h in pixels) from srcPixels into the framebuffer, mapping each byte through a lookup table; rows are 0x400 bytes apart. */ void drawRemappedRect(s16 *rect, u8 *srcPixels) {
    u8 *srcRow;
    s32 dstAddr;
    s32 y;
    s32 byteX;

    srcRow = srcPixels;
    dstAddr = framebufferPixelAddr(rect[0], rect[1]);
    for (y = 0; y < rect[3]; y++) {
        for (byteX = 0; byteX < rect[2] * 2; byteX++) {
            *(u8 *)(dstAddr + byteX) = nibbleSwapTable[srcRow[byteX]];
        }
        dstAddr += 0x400;
        srcRow += rect[2] * 2;
    }
}

