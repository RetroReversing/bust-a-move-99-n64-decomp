#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */

typedef struct {
    s8 m0;
    char pad1[0x9];
    s8 mA;
    char padB[0x1];
    s8 mC;
} Rec_func_800928B4_D_800FBBE8;
extern Rec_func_800928B4_D_800FBBE8 gPakMenuItemEnabled;

/* Marks three pak menu items (at byte offsets 0x0, 0xA and 0xC of gPakMenuItemEnabled) as enabled. */ void enablePakMenuItems(void) {
    gPakMenuItemEnabled.mC = 1;
    gPakMenuItemEnabled.m0 = 1;
    gPakMenuItemEnabled.mA = 1;
}

