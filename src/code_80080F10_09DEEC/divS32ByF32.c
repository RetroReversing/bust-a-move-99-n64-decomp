#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to _DivS32ByF32 in CAL SPEED (local match library) (matched), with its names changed by decompdecomp */
/* identical to divS32ByF32 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to divS32ByF32 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to divS32ByF32 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001423C in Forsaken (local match library) (matched), with its names changed by decompdecomp */
/* identical to divS32ByF32 in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to divS32ByF32 in Bust A Move 2 (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK noopAssertHook(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK D_8007E760;
extern M2C_UNK D_8007E764;
extern f64 D_8007E770;

/* Divides an s32 by a float and truncates to s32, saturating at 0x7FFFFFFF when the quotient is too large. A zero divisor fails the sound-player assert. */ s32 divS32ByF32(s32 numerator, f32 divisor) {
    f64 temp_ft0;
    s32 result;

    if (divisor == 0.0f) {
        noopAssertHook(&D_8007E760, &D_8007E764, 0x11D);
    }
    temp_ft0 = (f64) ((f32) numerator / divisor);
    if (D_8007E770 < temp_ft0) {
        result = 0x7FFFFFFF;
    } else {
        result = (s32) temp_ft0;
    }
    return result;
}

