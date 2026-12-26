#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
extern s16 degreeTable[];

/**
 * Signed degree-table lookup; table contents not yet confirmed.
 */
s32 lookupDegreeValue(s32 degrees) {
    if (degrees >= 0) {
        return degreeTable[degrees % 360];
    }
    return -degreeTable[-degrees % 360];
}

