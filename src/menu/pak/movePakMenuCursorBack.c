#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
extern u16 pakMenuCursor;
extern u8 gPakMenuItemEnabled[];

/* Moves pakMenuCursor back one item at a time, wrapping from 0 to 12, until it finds an enabled item (at most 13 steps). */ void movePakMenuCursorBack(void) {
    s32 i;

    i = 0;
    do {
        pakMenuCursor = pakMenuCursor - 1;
        if ((s16)pakMenuCursor < 0) {
            pakMenuCursor = 0xC;
        }
        i++;
        if (gPakMenuItemEnabled[(s16)pakMenuCursor] != 0) {
            break;
        }
    } while (i < 13);
}

