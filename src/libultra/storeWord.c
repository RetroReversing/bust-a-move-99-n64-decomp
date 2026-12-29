#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80078B98 in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Waits for the Peripheral Interface (PI_STATUS at 0xA4600010) to go idle, then stores value at dest. */ void storeWord(s32 *dest, s32 value) {
    if (*(volatile s32 *)0xA4600010 & 3) {
        do {

        } while (*(volatile s32 *)0xA4600010 & 3);
    }
    *dest = value;
}

