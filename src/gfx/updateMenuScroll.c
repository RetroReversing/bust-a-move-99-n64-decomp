#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u32 padButtons;
extern s32 menuScrollLocked;
extern s16 menuScrollY;
extern s16 menuScrollX;

/* Nudges the menu scroll offsets with the pad's up/down/left/right bits, clamped to -39..40, unless scrolling is locked. */ void updateMenuScroll(void) {
    if (menuScrollLocked == 0) {
        if (((u32) padButtons >> 0xA) & 1) {
            if (menuScrollX >= -0x27) {
                menuScrollX = (u16) menuScrollX - 1;
            }
        }
        if ((((u32) padButtons >> 0xB) & 1) && (menuScrollX < 0x28)) {
            menuScrollX = (u16) menuScrollX + 1;
        }
        if (((u32) padButtons >> 8) & 1) {
            if (menuScrollY >= -0x27) {
                menuScrollY = (u16) menuScrollY - 1;
            }
        }
        if ((((u32) padButtons >> 9) & 1) && (menuScrollY < 0x28)) {
            menuScrollY = (u16) menuScrollY + 1;
        }
    }
}

