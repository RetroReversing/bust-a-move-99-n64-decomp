#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
s16 swapHalfwordBytes(s16);
s32 swapBytes32(s32);

/* Unpacks one object record: a header word, four 16-bit values, and an optional second block of four values when the header's type bits are 0 or 1. Stores pointers to the raw data in dst. */ void parseObjectRecord(s32 *record, s8 *dst) {
    s8 *cursor;
    s32 hasExtra;
    s32 typeBits;

    cursor = (s8 *)record + 4;
    typeBits = record[0] & 0x03000000;
    if (typeBits == 0 || typeBits == 0x01000000) {
        hasExtra = 1;
    } else {
        hasExtra = 0;
    }
    *(s32 *)dst = swapBytes32(record[0]);
    if (hasExtra != 0) {
        *(s16 *)(dst + 0x10) = swapHalfwordBytes(*(s16 *)(cursor + 4));
        *(s16 *)(dst + 0x12) = swapHalfwordBytes(*(s16 *)(cursor + 6));
        *(s16 *)(dst + 0x14) = swapHalfwordBytes(*(s16 *)(cursor + 8));
        *(s16 *)(dst + 0x16) = swapHalfwordBytes(*(s16 *)(cursor + 0xA));
        *(s8 **)(dst + 0x18) = cursor + 0xC;
        cursor += swapBytes32(*(s32 *)cursor);
    } else {
        *(s8 **)(dst + 0x18) = 0;
    }
    *(s16 *)(dst + 4) = swapHalfwordBytes(*(s16 *)(cursor + 4));
    *(s16 *)(dst + 6) = swapHalfwordBytes(*(s16 *)(cursor + 6));
    *(s16 *)(dst + 8) = swapHalfwordBytes(*(s16 *)(cursor + 8));
    *(s16 *)(dst + 0xA) = swapHalfwordBytes(*(s16 *)(cursor + 0xA));
    *(s8 **)(dst + 0xC) = cursor + 0xC;
}

