#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
extern u16 huffFreq[];
extern s16 huffParent[];
extern s16 huffSon[];
void memMove(void *, void *, s32);

/* Rebuilds the LZHUF Huffman tree: compacts the live leaves, rebuilds the internal
   nodes by sorted insertion of their combined frequencies, then refreshes the
   leaf-to-node lookup table. */
void huffRebuildTree(void) {
    s16 srcIdx;
    s16 nodeIdx;
    s16 insertPos;
    u16 freqSum;
    u16 shiftBytes;

    nodeIdx = 0;
    for (srcIdx = 0; srcIdx < 0x273; srcIdx++) {
        if (huffSon[srcIdx] >= 0x273) {
            huffFreq[nodeIdx] = (huffFreq[srcIdx] + 1) >> 1;
            huffSon[nodeIdx] = huffSon[srcIdx];
            nodeIdx++;
        }
    }
    for (srcIdx = 0, nodeIdx = 0x13A; nodeIdx < 0x273; srcIdx += 2, nodeIdx++) {
        insertPos = srcIdx + 1;
        freqSum = huffFreq[nodeIdx] = huffFreq[srcIdx] + huffFreq[insertPos];
        for (insertPos = nodeIdx - 1; freqSum < huffFreq[insertPos]; insertPos--);
        insertPos++;
        shiftBytes = (nodeIdx - insertPos) * 2;
        memMove(&huffFreq[insertPos + 1], &huffFreq[insertPos], shiftBytes);
        huffFreq[insertPos] = freqSum;
        memMove(&huffSon[insertPos + 1], &huffSon[insertPos], shiftBytes);
        huffSon[insertPos] = srcIdx;
    }
    for (srcIdx = 0; srcIdx < 0x273; srcIdx++) {
        if ((insertPos = huffSon[srcIdx]) >= 0x273) {
            huffParent[insertPos] = srcIdx;
        } else {
            huffParent[insertPos] = huffParent[insertPos + 1] = srcIdx;
        }
    }
}

