#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to func_8003D458 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to loadCartBlockToRam in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
void storeWord(s32 *arg0, s32 arg1);
s32 readRomWord(s32);
void spinDelay(s32);

/* Copies a block from the cart into RAM: reads the source address and size from the mailbox, waits for the cart to be ready, copies it word by word, then clears the mailbox. */ /* Copies a block from the cart into RAM: reads the source address and size from the mailbox, waits for the cart to be ready, copies it word by word, then clears the mailbox. */ void loadCartBlockToRam(void) {
    u32 cartSrcAddr;
    u32 sizeBytes;
    u32 wordNum;

    cartSrcAddr = readRomWord(0xB1FFFFF4) & 0xB1FFFFFC;
    sizeBytes = readRomWord(0xB1FFFFF8) & 0x01FFFFFC;
    storeWord((s32 *)0xB1FFFFFC, 0);
    while (readRomWord(0xB0000010) == 0) {
        spinDelay(0x1F4);
    }
    for (wordNum = 0; wordNum < sizeBytes >> 2; wordNum++) {
        storeWord((s32 *)((cartSrcAddr & 0xB07FFFFF) + wordNum * 4), readRomWord(cartSrcAddr + wordNum * 4));
    }
    spinDelay(0x7D0);
    storeWord((s32 *)0xB1FFFFF4, 0);
}

