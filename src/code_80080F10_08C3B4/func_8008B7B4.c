#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
extern s16 stickSpeedX[];

/* Sets every stickSpeedX entry to the maximum speed, 0x7FFF. */
void func_8008B7B4(void) {
    s32 i;
    s32 maxSpeed = 0x7fff;

    for (i = 3; i >= 0; i--) {
        stickSpeedX[i] = maxSpeed;
    }
}

