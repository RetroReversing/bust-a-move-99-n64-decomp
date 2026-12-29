#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* Writes one byte at addr by read-modify-writing the aligned word that holds it (big-endian lanes). Used for the unaligned edges of copyToRamDma. */
void storeEdgeByte(s32 addr, u8 value) {
    s32 shift;

    shift = (~addr & 3) * 8;
    addr &= ~3;
    storeWord(addr, (readRomWord(addr) & ~(0xFF << shift)) | (value << shift));
}
