#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Fills a 21-entry table with values -2..18 (entry i = i - 2) and returns the entry count. */ s32 initFileEntryTable(s32 *table) {
    char *entry;
    s32 i;

    entry = table;
    i = 0;
    do {
        *(s32 *)entry = i - 2;
        i += 1;
        entry += 4;
    } while (i < 0x15);
    return 0x15;
}

