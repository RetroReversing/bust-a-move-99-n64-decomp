#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to func_80055184 in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003CF74 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to copyToRamDma in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
void storeEdgeByte(u32, u8);
void storeWord(u32, u32);
s32 func_800A8760(void *, s32, s32, u32, void *, u32, void *);
s32 osRecvMesg(void *, void *, s32);
extern s32 driveThreadStarted;
extern u8 gRomDmaQueue[], romDmaIoMesg[];

/* Copies len bytes from src to RAM address dst. Leading and trailing bytes go
 * through storeEdgeByte, whole words through storeWord, and aligned blocks of 16
 * or more bytes are DMA'd with func_800A8760 when DMA is available. */
/* Copies len bytes from src to RAM address dst. Leading and trailing bytes go through storeEdgeByte, whole words through storeWord, and aligned blocks of 16 or more bytes are DMA'd with func_800A8760 when DMA is available. */ void copyToRamDma(u32 dst, u8 *src, u32 len) {
    s32 dmaStatus = 0;

    if (driveThreadStarted == 0) {
        dmaStatus = -1;
    }
    while (len != 0 && (dst & 3) != 0) {
        storeEdgeByte(dst++, *src++);
        len--;
    }
    while (len >= 4) {
        if (len >= 16 && ((u32) src & 0xF) == 0 && dmaStatus != -1) {
            dmaStatus = func_800A8760(romDmaIoMesg, 1, 1, dst, src, len, gRomDmaQueue);
            if (dmaStatus != -1) {
                osRecvMesg(gRomDmaQueue, 0, 1);
                len = 0;
            }
        } else {
            storeWord(dst, (src[0] << 24) | (src[1] << 16) | (src[2] << 8) | src[3]);
            dst += 4;
            src += 4;
            len -= 4;
        }
    }
    while (len != 0) {
        storeEdgeByte(dst++, *src++);
        len--;
    }
}
