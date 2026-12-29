#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
void playSoundEffect(s32);
void resetFileLoadState(void);
void playSoundFromTable(s16);
extern u32 padPressedBits[];
extern s16 gSelectedStage;

/* Moves the selected stage (1-20, wrapping) left or right from this slot's input bits, plays the cursor sound, and handles the other two button bits. */ s32 handleStageSelectInput(s32 slot) {
    s32 slotIdx;
    s32 result;
    u32 inputBits;

    result = 0;
    inputBits = padPressedBits[(s16)slot];
    slotIdx = slot;
    if ((inputBits >> 8) & 1) {
        if (gSelectedStage >= 0x14) {
            gSelectedStage = 1;
        } else {
            gSelectedStage = gSelectedStage + 1;
        }
        playSoundEffect(0x1A);
        result = 3;
    }
    inputBits = padPressedBits[(s16)slotIdx];
    if ((inputBits >> 9) & 1) {
        if (gSelectedStage >= 2) {
            gSelectedStage = gSelectedStage - 1;
        } else {
            gSelectedStage = 0x14;
        }
        playSoundEffect(0x1A);
        result = 4;
    }
    inputBits = padPressedBits[(s16)slotIdx];
    if ((inputBits >> 14) & 1) {
        resetFileLoadState();
    }
    inputBits = padPressedBits[(s16)slotIdx];
    if ((inputBits >> 15) & 1) {
        resetFileLoadState();
        if (gSelectedStage != 0) {
            playSoundFromTable(gSelectedStage + 0x3E7);
        }
    }
    return result;
}

