#include "common.h"

/* identical to __osClearPage in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osClearPage in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osClearPage in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80009B9C in Resident Evil II (local match library) (matched), with its names changed by decompdecomp */
s32 __osContRamWrite(s32, s32, s32, void *, s32);
s32 __osPfsSelectBank(u8 *);

s32 func_80009C68(u16 *arg0, u16 *arg1, u16 *arg2) {
    u16 *end = arg0 + 14;
    u16 v;

    *arg2 = 0;
    *arg1 = 0;
    do {
        v = *arg0;
        *arg1 += v;
        *arg2 += ~v;
        arg0++;
    } while (arg0 < end);
    return 0;
}

s32 func_80009C30(u8 *arg0, s32 arg1) {
    s32 i = 0;
    u16 sum = 0;

    if (arg1 > 0) {
        do {
            sum += *arg0;
            arg0++;
            i++;
        } while (i < arg1);
    }
    return sum;
}

/* Clears one controller pak page: sets the bank flag, selects the bank, writes eight blocks for the page through __osContRamWrite, then clears the flag and reselects the bank */ void __osClearPage(u8 *p, s32 arg1, s32 arg2, u8 bankFlag) {
    s32 i;

    p[0x65] = bankFlag;
    if (__osPfsSelectBank(p) == 0) {
        for (i = 0; i < 8; i++) {
            if (__osContRamWrite(*(s32 *)(p + 4), *(s32 *)(p + 8),
                              ((arg1 * 8) + i) & 0xFFFF, (void *)arg2, 0) != 0) {
                break;
            }
        }
        p[0x65] = 0;
        __osPfsSelectBank(p);
    }
}

s32 __osPfsSelectBank(u8 *arg0) {
    u8 buf[32];
    s32 i;

    for (i = 0; i < 32; i++) {
        buf[i] = arg0[0x65];
    }
    return __osContRamWrite(*(s32 *)(arg0 + 4), *(s32 *)(arg0 + 8), 0x400, buf, 0);
}
