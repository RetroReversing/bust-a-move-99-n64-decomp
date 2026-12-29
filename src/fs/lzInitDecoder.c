#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
void startAssetLoad(void *, s32, s32);
void huffInitTree(void);
extern s16 gLzBitBuf, lzMatchLen, lzMatchIndex, lzRingPos;
extern s8 gLzBitCount;
extern void *gLzStream;
extern s8 lzRingBuf[];
extern s32 lzStreamState;
/* Starts an LZ-compressed asset stream from romAddr and resets the decoder: Huffman tree, bit buffer, and the 4 KB ring buffer, which is cleared to zero. */ void lzInitDecoder(s32 romAddr) {
    s32 ringIdx;
    s8 *ringPtr;
    gLzStream = &lzStreamState;
    startAssetLoad(&lzStreamState, romAddr, -1);
    huffInitTree();
    ringIdx = 0xFC3;
    ringPtr = lzRingBuf + ringIdx;
    gLzBitBuf = 0;
    gLzBitCount = 0;
    do {
        *ringPtr = 0;
        ringIdx--;
        ringPtr--;
    } while (ringIdx >= 0);
    lzRingPos = 0xFC4;
    lzMatchLen = 0;
    lzMatchIndex = 0;
}
