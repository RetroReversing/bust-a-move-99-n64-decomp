#include "common_local_source_197568495784.h"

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
