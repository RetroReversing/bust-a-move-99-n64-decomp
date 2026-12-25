#include "common_local_source_197568496056.h"

void startAssetLoad(void *, s32, s32);
void huffInitTree(void);
extern s16 gLzBitBuf, lzMatchLen, lzMatchIndex, lzRingPos;
extern s8 gLzBitCount;
extern void *gLzStream;
extern s8 lzRingBuf[];
extern s32 D_800FEDE0;
void func_80095B1C(s32 arg0) {
    s32 i;
    s8 *p;
    gLzStream = &D_800FEDE0;
    startAssetLoad(&D_800FEDE0, arg0, -1);
    huffInitTree();
    i = 0xFC3;
    p = lzRingBuf + i;
    gLzBitBuf = 0;
    gLzBitCount = 0;
    do {
        *p = 0;
        i--;
        p--;
    } while (i >= 0);
    lzRingPos = 0xFC4;
    lzMatchLen = 0;
    lzMatchIndex = 0;
}
