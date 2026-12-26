#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* Swaps the two bytes of a 16-bit value and returns the result. */ s16 swapHalfwordBytes(s32 value) {
    s32 highByte = value & 0xFF00;
    highByte = (u32) highByte >> 8;
    value = value << 8;
    value = value + highByte;
    return (s16) value;
}
