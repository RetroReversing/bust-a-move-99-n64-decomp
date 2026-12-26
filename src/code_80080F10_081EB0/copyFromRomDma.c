#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to func_8003CAE0 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to copyFromRomDma in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
u8 readRomByteAlias(u32);
u32 readRomWord(u32);
s32 osPiStartDma(void *, s32, s32, u32, void *, u32, void *);
s32 osRecvMesg(void *, void *, s32);
extern s32 driveThreadStarted;
extern u8 gRomDmaQueue[], romDmaIoMesg[];

/* Copies len bytes from ROM address src to dst, using PI DMA for 16-byte aligned blocks when the DMA path is available. */ /* Copies len bytes from ROM address src into dst, using PI DMA for 16-byte aligned blocks when available. */ void copyFromRomDma(u32 src, u8 *dst, u32 len) {
    s32 dmaStatus = 0;
    u32 word;

    if (driveThreadStarted == 0) {
        dmaStatus = -1;
    }
    while (len != 0 && (src & 3) != 0) {
        *dst++ = readRomByteAlias(src++);
        len--;
    }
    while (len >= 4) {
        if (len >= 16 && ((u32) dst & 0xF) == 0 && dmaStatus != -1) {
            dmaStatus = osPiStartDma(romDmaIoMesg, 1, 0, src, dst, len, gRomDmaQueue);
            if (dmaStatus != -1) {
                osRecvMesg(gRomDmaQueue, 0, 1);
                len = 0;
            }
        } else {
            word = readRomWord(src);
            *dst++ = word >> 24;
            *dst++ = word >> 16;
            *dst++ = word >> 8;
            *dst++ = word;
            src += 4;
            len -= 4;
        }
    }
    while (len != 0) {
        *dst++ = readRomByteAlias(src++);
        len--;
    }
}

