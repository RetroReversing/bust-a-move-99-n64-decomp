#include "common_local_source_197568495873.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char nibbleSwapTable[];

/* Fills nibbleSwapTable so each entry holds its index with the two nibbles swapped. */ void initNibbleSwapTable(void) {
    s32 i;
    s8 *entry;
    s8 swapped;
    char *entryPtr;

    i = 0;
    for (; i < 256; i++) {
        { entryPtr = i + nibbleSwapTable; }
        entry = entryPtr;
        swapped = (i * 0x10) | ((s32) (i & 0xF0) >> 4);
        *entry = swapped;
    }
}
