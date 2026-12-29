#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
extern u16 rawPadButtons;
extern s16 padButtonsPressed;
extern u16 padButtonsHeld;
extern u16 padButtonsPrev;

/* Merges the four controller button words into padButtonsHeld, keeps the previous frame, and sets the buttons newly pressed this frame. */ void updatePadButtons(void) {
    u16 *pads;
    u16 prevHeld;
    u16 held;

    prevHeld = padButtonsHeld;
    padButtonsPrev = prevHeld;
    pads = &rawPadButtons;
    held = (pads[2] | (pads[0] | pads[1]) | pads[3]) & 0xCF00;
    padButtonsHeld = held;
    padButtonsPressed = held & ~prevHeld;
}

