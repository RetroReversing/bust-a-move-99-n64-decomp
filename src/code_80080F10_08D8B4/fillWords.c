#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Fills a buffer with a 32-bit word value; byteCount is rounded down to whole words. */ void fillWords(s32 *dest, s32 value, s32 byteCount) {
    char *cursor;
    s32 wordsLeft;

    cursor = dest;
    wordsLeft = byteCount >> 2;
    if (wordsLeft != 0) {
        do {
            *(s32 *)cursor = value;
            wordsLeft -= 1;
            cursor += 4;
        } while (wordsLeft != 0);
    }
}

