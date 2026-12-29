#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u16 slotActiveMask;
extern s16 savedPlayerSlot0;
extern s16 savedPlayerSlot1;
extern u16 slotPickedMask;

/* Rebuilds slotPickedMask from the active-player flags: bit 0 adds the slot saved for player 0, bit 1 the slot saved for player 1. */ void updateSlotPickedMask(void) {
    slotPickedMask = 0;
    if (slotActiveMask & 1) {
        slotPickedMask = 1 << savedPlayerSlot0;
    }
    if (slotActiveMask & 2) {
        slotPickedMask |= 1 << savedPlayerSlot1;
    }
}

