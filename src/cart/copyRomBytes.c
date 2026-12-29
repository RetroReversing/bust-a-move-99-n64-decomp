#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
s32 readRomByte(s32);
void storeByte(s32, s32);
/* Copies length bytes from ROM at romAddr to dstAddr, one byte at a time through storeByte. */
void copyRomBytes(s32 dstAddr, s32 romAddr, s32 length) {
    s32 remaining = length - 1;

    if (length != 0) {
        do {
            storeByte(dstAddr++, readRomByte(romAddr++) & 0xFF);
            do { remaining--; } while (0);
        } while (remaining != -1);
    }
}

