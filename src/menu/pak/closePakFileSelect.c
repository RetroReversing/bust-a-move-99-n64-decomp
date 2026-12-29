#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
extern s8 gPakMenuItemEnabled[];
extern s16 pakMenuState;
extern s16 pakMenuMode;
extern s16 pakMenuScreen;

void resetPakMenuState(void);

/* Leaves the Controller Pak file-select view (pakMenuMode 1) and returns to the
 * browse view: sets the default cursor and enables menu items 7 and 8. */
void closePakFileSelect(void) {
    pakMenuState = 5;
    pakMenuMode = 0;
    resetPakMenuState();
    gPakMenuItemEnabled[8] = 1;
    gPakMenuItemEnabled[7] = 1;
    pakMenuScreen = 6;
}

