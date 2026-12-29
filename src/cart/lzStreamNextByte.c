#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct { u32 src; u32 remain; s32 buf; u32 pos; u32 len; u32 chunk; } Strm;
extern u8 *assetBufferSlots[];
extern s32 piDmaPending;

extern u8 piDmaQueue[];
s32 osRecvMesg(void *, void *, s32);
void startStreamChunkDma(Strm *);
/* Returns the next byte of an asset stream, waiting for the pending chunk DMA when the current buffer half is used up and starting the next chunk; returns -1 at end of stream. */ s32 lzStreamNextByte(Strm *stream) {
    s32 dmaMsg;

    if (stream->chunk == 0) {
        return -1;
    }
    if (piDmaPending != 0) {
        osRecvMesg(piDmaQueue, &dmaMsg, 1);
        piDmaPending--;
    }
    stream->pos = 0;
    stream->buf = 1 - stream->buf;
    stream->len = stream->chunk;
    if (stream->remain == 0) {
        stream->chunk = 0;
    } else {
        startStreamChunkDma(stream);
    }
    return assetBufferSlots[stream->buf][stream->pos++];
}

