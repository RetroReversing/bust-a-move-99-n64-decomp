#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* Reverses the byte order of a 32-bit value (big-endian to little-endian). */ s32 swapBytes32(u32 value) {
    s32 byte2ToByte1 = (value >> 8) & 0xFF00;
    s32 byte1ToByte2 = (value & 0xFF00) << 8;
    s32 byte3ToByte0 = value >> 0x18;
    s32 byte0ToByte3 = value << 0x18;
    return ((byte3ToByte0 + byte2ToByte1) + byte1ToByte2) + byte0ToByte3;
}
