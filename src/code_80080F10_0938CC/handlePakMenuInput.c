#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
extern s16 pakMenuMode;
extern s16 pakSelectedPort;
extern s16 padButtonsPressed;
extern s16 pakMenuCursor;
extern u8 pakFileIndex;
extern s8 pakInitialized[];
extern s32 slotSkipFlags[];
extern s8 gPakMenuItemEnabled[];
extern s16 pakMenuPendingScreen;
extern u16 pakSavedSlot;
extern s32 pakPollTimer;
extern s8 pakMenuDone;
extern char D_80079BD0[];
extern char D_80079BE4[];
extern char D_80079BF4[];
extern char D_80079C04[];
extern char D_80079C14[];

s32 repairPfsSlot(s32);
s32 deletePfsFile(s32, s32);
void showRightAlignedMessage(char *);
void resetPakMenuState(void);
void enablePakMenuItems(void);
void returnToPakMenu(void);
void movePakMenuCursorBack(void);
void advancePakMenuCursor(void);
void pakProbeWithMessage(void);
void selectFirstFreePakSlot(void);
void closePakFileSelect(void);
void resetPakMenuDefaults(void);
void remountPakSlot(void);

/* Handles one frame of controller-pak menu input: cursor and slot moves, menu actions in mode 0, and file selection in mode 1. */
void handlePakMenuInput(void) {
    s32 prevSlot = pakSelectedPort;
    s32 ret;

    switch (pakMenuMode) {
    case 0:
        if (padButtonsPressed & 0x800) {
            movePakMenuCursorBack();
        }
        if (padButtonsPressed & 0x400) {
            advancePakMenuCursor();
        }
        if (padButtonsPressed & 0x8000) {
            switch (pakMenuCursor) {
            case 0:
                break;
            case 1:
                selectFirstFreePakSlot();
                break;
            case 2:
                pakSavedSlot = pakSelectedPort;
                break;
            case 5:
                pakProbeWithMessage();
                break;
            case 6:
                resetPakMenuState();
                gPakMenuItemEnabled[8] = 1;
                gPakMenuItemEnabled[11] = 1;
                pakMenuPendingScreen = 7;
                pakMenuCursor = 8;
                break;
            case 11:
                if (repairPfsSlot(pakSelectedPort) == 0) {
                    showRightAlignedMessage(D_80079BD0);
                } else {
                    showRightAlignedMessage(D_80079BE4);
                }
                pakInitialized[pakSelectedPort] = 0;
                remountPakSlot();
                resetPakMenuDefaults();
                returnToPakMenu();
                break;
            case 7:
                ret = deletePfsFile(pakFileIndex, pakSelectedPort);
                pakInitialized[pakSelectedPort] = 0;
                if (ret == 0) {
                    showRightAlignedMessage(D_80079BF4);
                } else {
                    showRightAlignedMessage(D_80079C04);
                }
                remountPakSlot();
                resetPakMenuDefaults();
                break;
            case 8:
                remountPakSlot();
                resetPakMenuDefaults();
                returnToPakMenu();
                break;
            case 10:
                showRightAlignedMessage(D_80079C14);
                pakPollTimer = 0;
                remountPakSlot();
                break;
            case 12:
                pakMenuDone = 1;
                break;
            }
        }
        if (padButtonsPressed & 0x200) {
            if (pakMenuCursor == 0) {
                pakSelectedPort--;
                if (pakSelectedPort < 0) {
                    pakSelectedPort = 3;
                }
                resetPakMenuDefaults();
                resetPakMenuState();
                enablePakMenuItems();
            }
        }
        if (padButtonsPressed & 0x100) {
            if (pakMenuCursor == 0) {
                pakSelectedPort++;
                if (pakSelectedPort >= 4) {
                    pakSelectedPort = 0;
                }
                resetPakMenuDefaults();
                resetPakMenuState();
                enablePakMenuItems();
            }
        }
        break;
    case 1:
        if (padButtonsPressed & 0x8000) {
            closePakFileSelect();
            return;
        }
        if (padButtonsPressed & 0x4000) {
            resetPakMenuDefaults();
            return;
        }
        if (padButtonsPressed & 0xF00) {
            u8 old;
            s32 step;
            s32 dir;
            s32 i;

            old = pakFileIndex;
            if (padButtonsPressed & 0x300) {
                step = (padButtonsPressed & 0x100) ? 8 : -8;
                pakFileIndex = (old + step) & 0xF;
                if (slotSkipFlags[pakFileIndex] != 0) {
                    pakFileIndex = old;
                }
            }
            if (padButtonsPressed & 0xC00) {
                dir = (padButtonsPressed & 0x800) ? -1 : 1;
                for (i = 0; i < 0x10; i++) {
                    pakFileIndex = (pakFileIndex + dir) & 0xF;
                    if (slotSkipFlags[pakFileIndex] == 0) {
                        break;
                    }
                }
            }
        }
        break;
    }
    if (prevSlot != pakSelectedPort) {
        remountPakSlot();
    }
}
