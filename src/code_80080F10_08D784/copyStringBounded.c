#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Copies a NUL-terminated string into dst, writing at most maxLen bytes before the terminating NUL. */ void copyStringBounded(u8 *dst, u8 *src, s32 maxLen) {
    s32 remaining;
    u8 *out;
    u8 *in;
    u8 c;

    out = dst;
    in = src;
    remaining = maxLen;
    c = *in;
    if (c != 0) {
loop_1:
        in += 1;
        if (remaining != 0) {
            *out = c;
            out += 1;
            c = *in;
            remaining -= 1;
            if (c != 0) {
                goto loop_1;
            }
        }
    }
    *out = 0;
}

