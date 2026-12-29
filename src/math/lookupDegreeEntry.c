#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
extern s16 degreeTable[];

/* Returns the degreeTable entry for an angle in degrees, mirroring negative angles around -90. */ int lookupDegreeEntry(s32 angle) {
    if (angle >= -0x5A) {
        return degreeTable[(angle + 0x5A) % 360];
    }
    return degreeTable[(0x5A - angle) % 360];
}

