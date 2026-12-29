#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to __osPfsRequestOneChannel in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in __osPfsRequestOneChannel in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern s32 D_801013EC;
extern s8 pifReadCmdQueued;

typedef struct {
    s8 a;
    s8 b;
    s8 c;
    s8 d;
    s8 e;
    s8 f;
} Pack6;

/* Writes one controller-pak request into the PIF RAM buffer: zeroes zero_count
 * bytes, then the 6-byte command header (1, 3, 0, 0xFF, 0xFF, 0xFF), then the
 * 0xFE terminator. The word at PIF offset 0x3C is set to 1 as the request flag. */
/* Writes one controller-pak request into the PIF RAM: zeroCount zero bytes, the 6-byte command header (1, 3, 0, 0xFF, 0xFF, 0xFF), then the 0xFE terminator; sets the request flag at PIF offset 0x3C. */ void __osPfsRequestOneChannel(s32 zeroCount) {
    s32 i;
    Pack6 header;
    Pack6 *pifRam;
    s32 *requestFlag;
    u8 fillByte;
    s8 pad[8];

    requestFlag = &D_801013EC;
    pifRam = (Pack6 *)((s8 *)requestFlag - 0x3C);
    i = 0;
    *requestFlag = 1;
    header.a = 1;
    header.b = 3;
    pifReadCmdQueued = 0;
    header.c = 0;
    fillByte = 0xFF;
    header.d = fillByte;
    header.e = fillByte;
    header.f = fillByte;
    if (zeroCount > 0) {
        do {
            *(s8 *)pifRam = 0;
            i++;
            pifRam = (Pack6 *)((s8 *)pifRam + 1);
        } while (i < zeroCount);
    }
    *pifRam = header;
    ((u8 *)pifRam)[6] = 0xFE;
}

