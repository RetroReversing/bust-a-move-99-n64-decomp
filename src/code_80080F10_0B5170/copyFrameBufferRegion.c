#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 *framebufferPixelAddr();

/* Copies a 232-row strip of the framebuffer from x=320 to x=0, starting at y=256, 80 words (320 bytes) per row. */ void copyFrameBufferRegion(void) {
    char *dstPtr;
    char *dstRow;
    char *srcRow;
    char *srcPtr;
    s32 word;
    s32 col;
    s32 row;

    srcRow = framebufferPixelAddr(0x140, 0x100);
    dstRow = framebufferPixelAddr(0, 0x100);
    row = 0;
    do {
        col = 0;
        dstPtr = dstRow;
        srcPtr = srcRow;
loop_2:
        word = *(s32 *)srcPtr;
        srcPtr += 4;
        col += 1;
        *(s32 *)dstPtr = word;
        dstPtr += 4;
        if (col < 0x50) {
            goto loop_2;
        }
        dstRow += 0x400;
        row += 1;
        srcRow += 0x400;
    } while (row < 0xE8);
}

