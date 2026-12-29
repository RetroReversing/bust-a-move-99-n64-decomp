#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
s32 osVirtualToPhysical();
s32 noopAssertHook();
s32 spDmaBusy();
extern char D_8007E9B0[];
extern char D_8007E9B4[];
/* Starts an RSP DMA transfer by writing the SP registers directly. Returns -1 if a DMA is already busy. */
s32 __osSpRawStartDma(s32 direction, s32 devAddr, s32 dramAddr, s32 size) {
    if (devAddr & 7) {
        noopAssertHook(D_8007E9B0, D_8007E9B4, 0x3A);
    }
    if (dramAddr & 7) {
        noopAssertHook(D_8007E9B0, D_8007E9B4, 0x3B);
    }
    if (size & 7) {
        noopAssertHook(D_8007E9B0, D_8007E9B4, 0x3C);
    }
    if (spDmaBusy() != 0) {
        return -1;
    }
    *(vs32 *)0xA4040000 = devAddr;
    *(vs32 *)0xA4040004 = osVirtualToPhysical(dramAddr);
    if (direction == 0) {
        *(vs32 *)0xA404000C = size - 1;
    } else {
        *(vs32 *)0xA4040008 = size - 1;
    }
    return 0;
}
