#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
void storeWord(s32 *, s32);
void storeByte(s32, u8);
/* Copies count bytes from bytes to addr, storing single bytes up to a word boundary and then whole words. */
void storeBytes(u32 addr, u8 *bytes, u32 count) {
    while (count != 0 && (addr & 3) != 0) {
        storeByte(addr++, *bytes++);
        count--;
    }
    while (count >= 4) {
        storeWord((s32 *) addr, (bytes[0] << 24) | (bytes[1] << 16) | (bytes[2] << 8) | bytes[3]);
        addr += 4;
        bytes += 4;
        count -= 4;
    }
    while (count != 0) {
        storeByte(addr++, *bytes++);
        count--;
    }
}
