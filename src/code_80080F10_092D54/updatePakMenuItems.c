#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
void scanPakSlots(void);
extern void *pakMenuItemLabels[];
extern u8 D_80079A80[];
extern u8 D_80079AAC[];
extern u8 D_80079ACC[];
extern u8 D_80079AE4[];
extern u8 D_80079B00[];
extern u8 D_80079B28[];
extern s32 pakFreeSpace[];
extern u8 pakScanCount;
extern s16 pakSelectedPort;
extern s16 pakMenuScreen;
extern u8 gPakMenuItemEnabled[];
extern u8 pakScanFound;

/* Resets the pak menu to its first screen and sets the labels and enable flag for the menu's three extra options, depending on whether the pak is full or nearly full. */ void updatePakMenuItems(void) {
    u8 *enabled = gPakMenuItemEnabled;

    enabled[2] = 0;
    pakMenuItemLabels[2] = pakMenuItemLabels[3] = pakMenuItemLabels[4] = NULL;
    pakMenuScreen = 0;
    scanPakSlots();
    if (pakScanFound == 0) {
        if (pakScanCount == 0x10) {
            pakMenuItemLabels[2] = D_80079A80;
            pakMenuItemLabels[3] = D_80079AAC;
            pakMenuItemLabels[4] = D_80079ACC;
            return;
        }
        if ((pakFreeSpace[pakSelectedPort] >> 8) < 0x40) {
            pakMenuItemLabels[2] = D_80079AE4;
            pakMenuItemLabels[3] = D_80079B00;
            pakMenuItemLabels[4] = D_80079B28;
            return;
        }
    }
    enabled[2] = 1;
}

