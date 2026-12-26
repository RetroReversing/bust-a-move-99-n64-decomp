#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char gFramebuffer[];

/* Returns the address of pixel (x, y) in gFramebuffer. Rows are 1024 bytes; x values with bit 9 set go to the second 0x80000-byte bank. */ void *framebufferPixelAddr(s32 x, s32 y) {
    s32 pixelX;
    s32 bankOffset;

    pixelX = x;
    bankOffset = 0;
    if (pixelX & 0x200) {
        pixelX &= 0x1FF;
        bankOffset = 0x80000;
    }
    return ((bankOffset + gFramebuffer) + (pixelX * 2)) + (y << 0xA);
}

