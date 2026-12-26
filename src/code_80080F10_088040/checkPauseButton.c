#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
extern u8 padBitToPlayer[];
extern s16 gMenuMode;
extern s16 gMenuReturnMode;
extern s16 gMenuSelectedPlayer;
extern s16 gPauseButtonMask;
extern u16 gPadButtonsPressed;

/* Opens the pause panel (state 20) for the controller whose masked button was pressed, keeping the state to return to. */
/* Opens the pause panel (menu state 20) when a pause button is pressed, saving the state to return to and the player who pressed it. */ void checkPauseButton(void) {
    s16 pressedBits;

    if (gPauseButtonMask != 0 && (pressedBits = gPadButtonsPressed & gPauseButtonMask) != 0) {
        switch (gMenuMode) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 5:
            break;
        case 20:
            gMenuSelectedPlayer = pressedBits;
            gMenuSelectedPlayer = padBitToPlayer[pressedBits];
            break;
        default:
            gMenuSelectedPlayer = gPadButtonsPressed & gPauseButtonMask;
            gMenuSelectedPlayer = padBitToPlayer[gMenuSelectedPlayer];
            gMenuReturnMode = gMenuMode;
            gMenuMode = 20;
            break;
        }
    }
}

