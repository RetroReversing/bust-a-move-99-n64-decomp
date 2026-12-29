#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
extern u8 colourCounts[];

/* Returns how many of the 8 colour entries have a nonzero count. */
s32 countUsedColours(void) {
    s32 i = 0;
    s32 count = 0;
    do {
        if (colourCounts[i] != 0) {
            count++;
        }
        i++;
    } while (i < 8);
    return count;
}

