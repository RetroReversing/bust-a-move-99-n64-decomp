#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/**
 * RGB5551 pixel blend by 16-bit fraction.
 */
s16 blendPixel16(s32 srcPixel, s32 dstPixel, s32 blendFrac) {
s32 srcVal; s32 dstVal; s32 srcShifted;
    if (blendFrac <= 0) {
        return srcPixel & 0x7FFF;
    }
    if (blendFrac > 0xFFFF) {
        return dstPixel & 0x7FFF;
    }
srcVal = (s16)srcPixel; dstVal = (s16)dstPixel; srcShifted = srcVal << 16; dstPixel = ((srcShifted & 0x1F0000) + ((dstVal & 0x1F) - (srcVal & 0x1F)) * blendFrac) & 0x1F0000; dstPixel |= ((srcShifted & 0x3E00000) + ((dstVal & 0x3E0) - (srcVal & 0x3E0)) * blendFrac) & 0x3E00000; dstPixel |= ((srcShifted & 0x7C000000) + ((dstVal & 0x7C00) - (srcVal & 0x7C00)) * blendFrac) & 0x7C000000; return (dstPixel >> 16) | 0x8000;}

