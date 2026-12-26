#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
void emptyControllerResetHook();
void emptyControllerStateHook();
void clearPadAndSlotState(void);
extern u8 D_800D11D0[];
extern u8 D_800D1200[];

/* Resets the pad and save-slot state, and makes two 0x22-byte table calls before it. */
void resetControllerState(void) {
    emptyControllerResetHook(D_800D11D0, 0x22, D_800D1200, 0x22);
    emptyControllerStateHook();
    clearPadAndSlotState();
}

