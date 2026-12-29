#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to sprintf in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004A130 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to sprintf in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to sprintf in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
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

s32 _Printf();
extern s32 proutSprintf;

/* Formats into buf via _Printf, NUL-terminates it, and returns the character count (or a negative error). */ s32 sprintf(s32 buf, s32 fmt, ...) {
    char *__repair_ap;
    s32 len;

    __repair_ap = (char *) __builtin_next_arg(fmt);
    len = _Printf(&proutSprintf, buf, fmt, __repair_ap);
    if (len >= 0) {
        *(s8 *)(buf + len) = 0;
    }
    return len;
}

