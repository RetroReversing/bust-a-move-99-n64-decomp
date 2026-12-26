#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to func_8003B710 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to siWriteWordChecked in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to siWriteWordChecked in Armorines Project S. (local match library) (matched), with its names changed by decompdecomp */
/* identical to siWriteWordChecked in All Star Baseball 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to siWriteWordChecked in Shadowman (local match library) (matched), with its names changed by decompdecomp */
/* identical to siWriteWordChecked in PENNY RACERS (matched), with its names changed by decompdecomp */
void noopAssertHook(char *, char *, s32);
s32 siIsBusy(void);

/* Writes one word to a PIF/SI address through the uncached segment, after checking the address is 4-byte aligned and the serial interface is idle. Returns -1 if busy, else 0. */ s32 siWriteWordChecked(s32 pifAddr, s32 value) {
    if (pifAddr & 3) {
        noopAssertHook("EX", "sirawwrite.c", 0x34);
    }
    if (siIsBusy() != 0) {
        return -1;
    }
    *(vs32 *)(pifAddr | 0xA0000000) = value;
    return 0;
}

