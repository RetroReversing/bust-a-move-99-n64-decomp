#include "common_local_source_197568495888.h"

extern s16 stickSpeedX[];

/* Sets every stickSpeedX entry to the maximum speed, 0x7FFF. */
void resetStickSpeedX(void) {
    s32 i;
    s32 maxSpeed = 0x7fff;

    for (i = 3; i >= 0; i--) {
        stickSpeedX[i] = maxSpeed;
    }
}
