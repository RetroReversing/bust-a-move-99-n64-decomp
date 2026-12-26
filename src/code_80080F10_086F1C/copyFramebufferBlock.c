#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 framebufferPixelAddr();
s32 memcpy();

/* Copies one 32-byte framebuffer block (16 pixels) from the source pixel position to the destination position. */ void copyFramebufferBlock(s32 srcX, s32 srcY, s32 dstX, s32 dstY) {
    s32 srcAddr;

    srcAddr = framebufferPixelAddr();
    memcpy(framebufferPixelAddr(dstX, dstY), srcAddr, 0x20);
}

