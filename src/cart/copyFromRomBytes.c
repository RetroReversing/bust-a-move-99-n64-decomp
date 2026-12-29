#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80078DAC in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8000C11C in ARMYMENAIRCOMBAT (matched), with its names changed by decompdecomp */
/* identical to dmaCopyBytes in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
u32 readRomWord(u32);
s32 readRomByte(u32);
void writeRamByte(u32, u8);

/* Copies size bytes from ROM at romAddr to RAM at ramAddr: byte-wise for unaligned edges, whole words in between. */ /* Copies size bytes from ROM at romAddr to RAM at ramAddr: byte-wise for unaligned edges, whole words in between. */ void copyFromRomBytes(u32 romAddr, u32 ramAddr, u32 size) {
    u32 word;

    while (size != 0 && (romAddr & 3) != 0) {
        writeRamByte(ramAddr++, readRomByte(romAddr++));
        size--;
    }
    while (size >= 4) {
        word = readRomWord(romAddr);
        writeRamByte(ramAddr++, word >> 24);
        writeRamByte(ramAddr++, word >> 16);
        writeRamByte(ramAddr++, word >> 8);
        writeRamByte(ramAddr++, word);
        romAddr += 4;
        size -= 4;
    }
    while (size != 0) {
        writeRamByte(ramAddr++, readRomByte(romAddr++));
        size--;
    }
}

