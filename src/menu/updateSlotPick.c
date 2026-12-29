#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
void drawSlotPickScreen(void);
void playSoundEffect(s32);
extern u8 pendingSlotPick;
extern u16 savedPlayerSlot0[];
extern u16 slotPickState;
extern s16 slotPickMask;
extern u16 slotPickTimer;
extern u16 playerSlotPick[];

/* Counts down the pending slot pick each frame; when it expires, saves playerSlotPick into savedSlotPair, plays sound 0x15 and flags pendingSlotPick */ void updateSlotPick(void) {
    s16 timer;

    drawSlotPickScreen();
    if (slotPickMask != 0) {
        timer = slotPickTimer - 1;
        slotPickTimer = timer;
        if (timer < 0) {
            slotPickMask = 0;
            savedPlayerSlot0[0] = playerSlotPick[0];
            savedPlayerSlot0[1] = playerSlotPick[1];
            playSoundEffect(0x15);
            if (pendingSlotPick == 0) {
                pendingSlotPick = 1;
            }
            slotPickState++;
        }
    } else {
        slotPickState++;
    }
}

