#include "common.h"

/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */

typedef struct {
    s8 m0;
    char pad1[0x9];
    s8 mA;
    char padB[0x1];
    s8 mC;
} Rec_func_800928B4_D_800FBBE8;
extern Rec_func_800928B4_D_800FBBE8 pakMenuItemEnabled;

/* Marks three pak menu items (at byte offsets 0x0, 0xA and 0xC of pakMenuItemEnabled) as enabled. */ void enablePakMenuItems(void) {
    pakMenuItemEnabled.mC = 1;
    pakMenuItemEnabled.m0 = 1;
    pakMenuItemEnabled.mA = 1;
}
