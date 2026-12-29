#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to __osContAddressCrc in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContAddressCrc in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContAddressCrc in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContAddressCrc in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* Computes the 5-bit CRC (polynomial 0x15) of a 10-bit Controller Pak address, as libultra sends with pak commands. */ u8 __osContAddressCrc(u16 address)
{
    u8 crc = 0;
    u8 feedback;
    int i;

    for (i = 0; i < 16; i++) {
        feedback = (crc & 0x10) ? 0x15 : 0;
        crc <<= 1;
        crc |= (u8)((address & 0x400) ? 1 : 0);
        address <<= 1;
        crc ^= feedback;
    }
    return crc & 0x1f;
}

