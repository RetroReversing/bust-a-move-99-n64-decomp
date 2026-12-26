#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
s32 resetPakMenuState();
s32 enablePakMenuItems();
extern s16 pakSavedSlot;
extern s16 pakReportSlot;
extern u16 pakSelectedPort;
extern s16 pakMenuCursor;
extern s8 pakMountWaitActive;
extern s8 pakMenuDone;

/* Resets the controller pak menu to its first state and selects slot 0, or the saved slot or reported slot when they are set. */ void pakMenuInit(void) {
    resetPakMenuState();
    enablePakMenuItems();
    pakMenuCursor = 0;
    pakMenuDone = 0;
    pakSelectedPort = 0;
    pakMountWaitActive = 0;
    if (pakSavedSlot != -1) {
        pakSelectedPort = (u16) pakSavedSlot;
    }
    if (pakReportSlot != -1) {
        pakSelectedPort = (u16) pakReportSlot;
    }
}

