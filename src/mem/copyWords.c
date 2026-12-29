#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Copies size bytes from src to dst one 32-bit word at a time; size is rounded down to whole words. */ void copyWords(s32 *dst, s32 *src, s32 size) {
    char *dstPtr;
    char *srcPtr;
    s32 word;
    s32 wordCount;

    dstPtr = dst;
    srcPtr = src;
    wordCount = size >> 2;
    if (wordCount != 0) {
        do {
            wordCount -= 1;
            word = *(s32 *)srcPtr;
            srcPtr += 4;
            *(s32 *)dstPtr = word;
            dstPtr += 4;
        } while (wordCount != 0);
    }
}

