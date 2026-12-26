#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Rotates the point (*x, *y) by an angle given as 4.12 fixed-point sin and cos
 * (4096 = 1.0). The result is written back through x and y. */
void rotateVec2Fixed(s32 *x, s32 *y, s32 sin, s32 cos) {
    s32 xv;
    s32 yv;

    xv = *x;
    yv = *y;
    *x = (s32) ((xv * cos) - (yv * sin)) >> 0xC;
    *y = (s32) ((xv * sin) + (yv * cos)) >> 0xC;
}

