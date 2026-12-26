#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80058E50 in Bust A Move 2 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80078BD0 in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8000BF40 in ARMYMENAIRCOMBAT (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Waits until the PI DMA controller is idle, then reads one word from the ROM address. */ /* Waits until the PI DMA controller is idle, then reads one word from the ROM address. */ s32 readRomWord(s32 *romAddr) {
    if (*(volatile s32 *)0xA4600010 & 3) {
        do {

        } while (*(volatile s32 *)0xA4600010 & 3);
    }
    return *romAddr;
}

