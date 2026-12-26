#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
extern double D_8007E8B0,D_8007E8B8,D_8007E8C0,D_8007E8C8,D_8007E8D0,D_8007E8D8,D_8007E8E0,D_8007E8E8,D_8007E8F0,D_8007E8F8;
extern double D_8007E870[8];
#define FREXP(v, eptr) ({ double value = (v); double absvalue; *(eptr) = 0; if (value != 0.0) { absvalue = (value > 0.0) ? value : -value; for (; absvalue >= D_8007E8C0; absvalue *= D_8007E8C8) ++*(eptr); for (; absvalue < D_8007E8D0; absvalue += absvalue) --*(eptr); value = (value > 0.0) ? absvalue : -absvalue; } value; })
/* Gives the per-frame multiplier that takes a volume from startVal to endVal
 * over `frames` frames: the ratio end/start is raised to 1/frames with a
 * table-based log/exp approximation. The fractional part of the result is
 * written to *fracOut. With no frames, the rate is either the maximum
 * (start <= end) or zero. */
s32 computeRampRate(double startVal, double endVal, s32 frames, u16 *fracOut)
{
    double tab[8], mant, y, z, rateSteps;
    s32 exp2;
    s32 power;
    s16 whole;

    rateSteps = D_8007E8B0 / (double)frames;
    if (!frames) {
        if (startVal <= endVal) {
            *fracOut = -1;
            return 32767;
        }
        *fracOut = 0;
        return 0;
    }
    if (endVal < D_8007E8B0)
        endVal = D_8007E8B0;
    if (startVal <= 0.0)
        startVal = D_8007E8B0;
    __builtin_memcpy(tab, D_8007E870, 64);
    power = (s32)(rateSteps * D_8007E8B8);
    mant = FREXP(endVal / startVal, &exp2);
    y = (tab[(s32)(mant * D_8007E8D8) - 8] + (double)exp2) * D_8007E8E0 / D_8007E8E8;
    z = D_8007E8F0;
    y += z;
    while (power) {
        if (power & 1)
            z *= y;
        power >>= 1;
        y *= y;
    }
    z *= z;
    z *= z;
    z *= z;
    whole = (s16)(s32)z;
    *fracOut = (s16)(s32)((z - (double)(float)whole) * D_8007E8F8);
    return whole;
}
