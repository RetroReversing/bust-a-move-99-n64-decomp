#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to memcpy in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004A0FC in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to memcpy in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to memcpy in Shadowman (local match library) (matched), with its names changed by decompdecomp */
/* identical to memcpy in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to memcpy in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
/* Copies n bytes from src to dst, one byte at a time. Returns dst. */
/* Copies n bytes from src to dst one byte at a time; returns dst. */ u8 *memcpy(u8 *dst, u8 *src, s32 n) {
    s32 count;
    u8 *srcPtr;
    u8 *dstPtr;
    u8 value;

    srcPtr = src;
    count = n;
    dstPtr = dst;
    if (count != 0) {
        do {
            value = *srcPtr;
            srcPtr += 1;
            count -= 1;
            *dstPtr = value;
            dstPtr += 1;
        } while (count != 0);
    }
    return dst;
}

