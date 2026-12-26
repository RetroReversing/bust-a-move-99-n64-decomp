#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8006F374 in Army Men Sarge (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80078C94 in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8000C004 in ARMYMENAIRCOMBAT (matched), with its names changed by decompdecomp */
/* identical to piReadBlock in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
u32 readRomWord(u32);
u8 readRomByte(u32);

/* Copies len bytes from cartridge ROM at romAddr into dst through the PI bus, one byte at a time until word-aligned, then whole words, then the tail. */ void readRomBlock(u32 romAddr, u8 *dst, u32 len) {
    u32 word;

    /* Copies len bytes from cartridge ROM at romAddr into dest, reading through the PI bus. */
    while (len != 0 && (romAddr & 3)) {
        *dst++ = readRomByte(romAddr++);
        len--;
    }
    while (len >= 4) {
        word = readRomWord(romAddr);
        *dst++ = word >> 24;
        *dst++ = word >> 16;
        *dst++ = word >> 8;
        *dst++ = word;
        romAddr += 4;
        len -= 4;
    }
    while (len != 0) {
        *dst++ = readRomByte(romAddr++);
        len--;
    }
}
