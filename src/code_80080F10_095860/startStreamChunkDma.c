#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct { u32 src; u32 remain; s32 buf; u32 pos; u32 len; u32 chunk; } Strm;
extern u8 *assetBufferSlots[];
extern s32 piDmaPending;

extern u8 piDmaMsg[];
extern u8 piDmaQueue[];
void osInvalDCache(void *, s32);
s32 osPiStartDma(void *, s32, s32, u32, void *, s32, void *);
/* Starts a PI DMA for the next chunk (up to 0x800 bytes) of an asset stream into the idle half of the double buffer, then advances the stream's source address and remaining count. */
void startStreamChunkDma(Strm *stream) {
    u32 chunkLen;
    s32 dmaSize;
    u32 romAddr;

    chunkLen = stream->remain;
    if (chunkLen > 0x800) {
        chunkLen = 0x800;
    }
    stream->chunk = chunkLen;
    if (chunkLen != 0) {
        dmaSize = (chunkLen + 7) & ~7;
        osInvalDCache(assetBufferSlots[1 - stream->buf], dmaSize);
        romAddr = stream->src;
        osPiStartDma(piDmaMsg, 0, 0, romAddr, assetBufferSlots[1 - stream->buf], dmaSize, piDmaQueue);
        piDmaPending++;
        stream->src += stream->chunk;
        stream->remain -= stream->chunk;
    }
}
