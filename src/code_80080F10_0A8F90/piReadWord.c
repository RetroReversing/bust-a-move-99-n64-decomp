#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to pi_read_word in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
typedef struct {
    u8 pad00[5];
    u8 b5;
    u8 b6;
    u8 b7;
    u8 b8;
    u8 slot;
    u8 pad0a[2];
    s32 addr;
} PiDev;

extern PiDev *D_8007B280[];
extern u8 D_8007EA40;
extern u8 D_8007EA44;
void noopAssertHook(void *, void *, s32);

/* Reads one 32-bit word from a cartridge device at dev->addr + offset, first reprogramming the PI timing registers if a different device was last used. */ s32 piReadWord(PiDev *dev, s32 offset, s32 *outWord) {
    PiDev *prevDev;
    s32 slot;

    if (outWord == NULL) {
        noopAssertHook(&D_8007EA40, &D_8007EA44, 0x2B);
    }
    if (*(volatile u32 *)0xA4600010 & 3) {
        do {
        } while (*(volatile u32 *)0xA4600010 & 3);
    }
    slot = dev->slot;
    prevDev = D_8007B280[slot];
    if (prevDev != dev) {
        if (slot == 0) {
            if (prevDev->b5 != dev->b5) {
                *(volatile u32 *)0xA4600014 = dev->b5;
            }
            if (prevDev->b6 != dev->b6) {
                *(volatile u32 *)0xA460001C = dev->b6;
            }
            if (prevDev->b7 != dev->b7) {
                *(volatile u32 *)0xA4600020 = dev->b7;
            }
            if (prevDev->b8 != dev->b8) {
                *(volatile u32 *)0xA4600018 = dev->b8;
            }
        } else {
            if (prevDev->b5 != dev->b5) {
                *(volatile u32 *)0xA4600024 = dev->b5;
            }
            if (prevDev->b6 != dev->b6) {
                *(volatile u32 *)0xA460002C = dev->b6;
            }
            if (prevDev->b7 != dev->b7) {
                *(volatile u32 *)0xA4600030 = dev->b7;
            }
            if (prevDev->b8 != dev->b8) {
                *(volatile u32 *)0xA4600028 = dev->b8;
            }
        }
        D_8007B280[slot] = dev;
    }
    *outWord = *(volatile s32 *)((dev->addr | offset) | 0xA0000000);
    return 0;
}

