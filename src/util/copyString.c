#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Copies a NUL-terminated string from src to dst, including the terminator. */ void copyString(u8 *dst, u8 *src) {
    u8 *out;
    u8 *in;
    u8 ch;

    out = dst;
    in = src;
    ch = *in;
    if (ch != 0) {
        do {
            in += 1;
            *out = ch;
            ch = *in;
            out += 1;
        } while (ch != 0);
    }
    *out = 0;
}

