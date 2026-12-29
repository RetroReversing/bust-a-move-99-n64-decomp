#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to osViBlack in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B2E90 in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViBlack in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViBlack in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 saveAndDisableInterrupts(s32 a0);
void restoreSavedInterrupts(s32 a0);
extern u16 *viCurrControl;

/* Turns the VI blank bit (0x20 in the VI control word at viCurrControl) on when
 * active is non-zero, off otherwise. Interrupts are disabled around the update. */
/**
 * comment only
 */
void osViBlack(s32 active)
{
    s32 saved_int;
    u16 *ctrl;

    saved_int = saveAndDisableInterrupts(active);
    if (active & 0xFF) {
        ctrl = viCurrControl;
        *ctrl = *ctrl | 0x20;
    } else {
        ctrl = viCurrControl;
        *ctrl = *ctrl & 0xFFDF;
    }
    restoreSavedInterrupts(saved_int);
}

