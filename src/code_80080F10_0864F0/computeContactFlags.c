#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* Builds the 8-bit contact flag mask for one slot into outFlags. stateA and stateB are the two
 * 32-bit state words; mode selects which bits of each word feed which flag (0-3, default case). */
void computeContactFlags(u32 *stateA, u32 *stateB, u8 *outFlags, s16 mode) {
    u32 stateAWord;
    u32 bitA;
    u32 bitB;

    *outFlags = 0;
    switch (mode) {
    case 0:
    {
        u32 bitB;
        bitA = ((u32) *stateA >> 0xB) & 1;
        if (bitA) {
            *outFlags = 1;
        }
        if (((u32) *stateA >> 0xA) & 1) {
            *outFlags |= 2;
        }
        if (((u32) *stateA >> 9) & 1) {
            *outFlags |= 4;
        }
        if (((u32) *stateA >> 8) & 1) {
            *outFlags |= 8;
        }
        if (((u32) *stateB >> 0xF) & 1) {
            *outFlags |= 0x10;
        }
        if (((u32) *stateA >> 0xC) & 1) {
            *outFlags |= 0x80;
        }
        if (*stateB & 0x2020) {
            *outFlags |= 4;
        }
        bitB = (u32) *stateB >> 4;
        if (bitB & 1) {
            *outFlags |= 8;
        }
        return;
    }

    case 1:
        if (((u32) *stateA >> 0xB) & 1) {
            *outFlags = 1;
        }
        if (((u32) *stateA >> 0xA) & 1) {
            *outFlags |= 2;
        }
        if (((u32) *stateA >> 9) & 1) {
            *outFlags |= 4;
        }
        if (((u32) *stateA >> 8) & 1) {
            *outFlags |= 8;
        }
        if (((u32) *stateB >> 1) & 1) {
            *outFlags |= 0x10;
        }
        if (((u32) *stateA >> 0xC) & 1) {
            *outFlags |= 0x80;
            return;
        }
        break;

    case 2:
    {
        u32 bitB;
        if (((u32) *stateB >> 1) & 1) {
            *outFlags = 0x10;
        }
        if (((u32) *stateB >> 0xF) & 1) {
            *outFlags |= 0x10;
        }
        if (((u32) *stateB >> 3) & 1) {
            *outFlags |= 0x10;
        }
        if (((u32) *stateA >> 0xC) & 1) {
            *outFlags |= 0x80;
        }
        if (*stateB & 1) {
            *outFlags |= 4;
        }
        if (((u32) *stateB >> 2) & 1) {
            *outFlags |= 8;
        }
        stateAWord = *stateA;
        if ((stateAWord & 0x30) == 0x30) {
            *outFlags |= 1;
            return;
        }
        if ((stateAWord >> 5) & 1) {
            *outFlags |= 4;
            return;
        }
        bitB = stateAWord >> 4;
        if (bitB & 1) {
            *outFlags |= 8;
        }
        return;
    }

    case 3:
        if (((u32) *stateA >> 0xB) & 1) {
            *outFlags = 1;
        }
        if (((u32) *stateA >> 0xA) & 1) {
            *outFlags |= 2;
        }
        if (((u32) *stateA >> 9) & 1) {
            *outFlags |= 4;
        }
        if (((u32) *stateA >> 8) & 1) {
            *outFlags |= 8;
        }
        if (((u32) *stateA >> 0xC) & 1) {
            *outFlags |= 0x80;
        }
        if (((u32) *stateB >> 5) & 1) {
            *outFlags |= 0x10;
        }
        if (((u32) *stateB >> 4) & 1) {
            *outFlags |= 0x10;
            return;
        }
        break;

    default:
    {
        u32 bitB;
        if (((u32) *stateA >> 0xB) & 1) {
            *outFlags |= 1;
        }
        if (((u32) *stateA >> 0xA) & 1) {
            *outFlags |= 2;
        }
        if (((u32) *stateA >> 9) & 1) {
            *outFlags |= 4;
        }
        if (((u32) *stateA >> 8) & 1) {
            *outFlags |= 8;
        }
        if (((u32) *stateA >> 1) & 1) {
            *outFlags |= 0x10;
        }
        if (((u32) *stateA >> 0xF) & 1) {
            *outFlags |= 0x10;
        }
        if (((u32) *stateA >> 3) & 1) {
            *outFlags |= 0x10;
        }
        if (((u32) *stateA >> 0xC) & 1) {
            *outFlags |= 0x80;
        }
        if (((u32) *stateB >> 5) & 1) {
            *outFlags |= 4;
        }
        if (*stateB & 1) {
            *outFlags |= 4;
        }
        if (((u32) *stateB >> 4) & 1) {
            *outFlags |= 8;
        }
        bitB = (u32) *stateB >> 2;
        if (bitB & 1) {
            *outFlags |= 8;
        }
        return;
    }

    }
}
