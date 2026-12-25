#include "common.h"

extern s8 pakMenuItemEnabled[];
extern s16 pakMenuDefaultCursor;
extern s16 pakMenuMode;
extern s16 pakMenuScreen;

void resetPakMenuState(void);

/* Leaves the Controller Pak file-select view (pakMenuMode 1) and returns to the
 * browse view: sets the default cursor and enables menu items 7 and 8. */
void closePakFileSelect(void) {
    pakMenuDefaultCursor = 5;
    pakMenuMode = 0;
    resetPakMenuState();
    pakMenuItemEnabled[8] = 1;
    pakMenuItemEnabled[7] = 1;
    pakMenuScreen = 6;
}
