#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s16 slotActiveMask;
extern s8 D_800ECDD4;

/* Sets slotActiveMask to 3 when the slot mode global equals 2; otherwise leaves it unchanged. */ void setSlotFlagsForMode2(void) {
    if (D_800ECDD4 == 2) {
        slotActiveMask = 3;
    }
}

