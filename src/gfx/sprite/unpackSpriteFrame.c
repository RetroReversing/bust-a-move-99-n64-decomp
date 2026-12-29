#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
u32 readU32LE(void *p);
u16 readLittleEndianU16(void *p);
void copySpriteFrame(s32 *file, u8 *dst, s16 index);

/* Unpacks one frame of a sprite file into dst. Files with the BMA3 magic are copied raw. Otherwise an LZ-style
 * stream of flag bytes chooses a literal, a literal run or a back reference for each of the frame's ops. */
void unpackSpriteFrame(s32 *file, u8 *dst, s16 index) {
    u32 flagBits = 0;
    u8 *srcPtr;
    u8 *entryPtr;
    u8 *refPtr;
    u8 *outPtr;
    s32 distLow;
    s32 opCount;
    u32 runLen;

    if (*file == 0x42414D33) {
        copySpriteFrame(file, dst, index);
        return;
    }
    srcPtr = (u8 *)file;
    outPtr = dst;
    entryPtr = srcPtr + index * 6;
    opCount = readLittleEndianU16(entryPtr + 4);
    srcPtr += readU32LE(entryPtr);
    while (--opCount != -1) {
        flagBits >>= 1;
        if ((flagBits & 0xFF00) == 0) {
            flagBits = *srcPtr++ | 0xFF00;
        }
        if (flagBits & 1) {
            flagBits >>= 1;
            if ((flagBits & 0xFF00) == 0) {
                flagBits = *srcPtr++ | 0xFF00;
            }
            if (flagBits & 1) {
                distLow = *srcPtr++;
                runLen = *srcPtr++;
                refPtr = outPtr - (distLow + 1) - ((runLen & 0xF) << 8);
                runLen >>= 4;
                if (runLen != 0) {
                    runLen += 2;
                } else {
                    runLen = *srcPtr++ + 0x12;
                }
                while (--runLen != -1) {
                    *outPtr++ = *refPtr++;
                }
            } else {
                runLen = *srcPtr++ + 0xB;
                while (--runLen != -1) {
                    *outPtr++ = *srcPtr++;
                }
            }
        } else {
            *outPtr++ = *srcPtr++;
        }
    }
}
