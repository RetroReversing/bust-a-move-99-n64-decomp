#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
extern void (*slotStateHandlers[])(void);
extern s16 slotPickState;
extern u16 slotScreenAnimFrame;
extern u8 slotScreenDone;

/* Each frame while the slot select screen is running: advances the 2-bit frame counter and calls the handler for the current pick state. */
void tickSlotPickState(void) {
    if (slotScreenDone == 0) {
        slotScreenAnimFrame = (slotScreenAnimFrame + 1) & 3;
        if (slotStateHandlers[slotPickState] != NULL) {
            slotStateHandlers[slotPickState]();
        }
    }
}

