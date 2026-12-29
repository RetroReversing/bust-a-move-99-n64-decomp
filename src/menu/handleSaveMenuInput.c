#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
void playSoundEffect(s32 id);
void onSaveToggleOn(void);
void emptySaveToggleOff(void);
void applyVolumeLevels(void);
s32 handleVolumeInput(s16 slot);
s32 adjustSfxVolume(s16 slot);
s32 handleStageSelectInput(s16 slot);
s32 handleSaveCursorInput(s16 slot);
void updateSaveSlotPanel(s16 slot);
s16 stepSaveSlotCursor(s16 cursor, s16 lastIndex, s16 slot);
void updateSavePromptSounds(s16 left, s16 right);
extern s16 saveMenuScreen;
extern s16 gSaveMenuStep;
extern s16 saveMenuCursorCol;
extern s16 saveMenuRow;
extern s16 D_801367BA;
extern s16 D_801367C2;
extern s16 D_801367C4;
extern s16 D_801367C8;
extern s16 D_800ECD34;
extern s16 gSelectedStage;
extern u8 savePromptMode;
extern u32 padPressedBits[];

/* Handles one frame of input for a save slot: dispatches on the current save-menu step while the save menu is open, otherwise resets the menu to its first step. */ s32 handleSaveMenuInput(s16 slot) {
    s32 result = 0;
    s16 track;

    if (saveMenuScreen == 0x140) {
        switch (gSaveMenuStep) {
        case 0:
            if (((padPressedBits[slot] >> 8) & 1) || ((padPressedBits[slot] >> 9) & 1)) {
                D_800ECD34 = D_800ECD34 == 0;
                playSoundEffect(0x1A);
                if (D_800ECD34 != 0) {
                    onSaveToggleOn();
                } else {
                    emptySaveToggleOff();
                }
                applyVolumeLevels();
            }
            break;
        case 1:
            handleVolumeInput(slot);
            break;
        case 2:
            adjustSfxVolume(slot);
            break;
        case 3:
            handleStageSelectInput(slot);
            break;
        case 4:
            if ((padPressedBits[slot] >> 8) & 1) {
                saveMenuRow++;
                playSoundEffect(0x1A);
            } else if ((padPressedBits[slot] >> 9) & 1) {
                saveMenuRow--;
                playSoundEffect(0x1A);
            }
            if (D_801367BA == saveMenuRow) {
                D_801367C4 = 0;
            } else {
                D_801367C4 = 1;
            }
            if (saveMenuRow < -1) {
                saveMenuRow = 0xE;
            }
            if (saveMenuRow > 0xE) {
                saveMenuRow = -1;
            } else if (((padPressedBits[slot] >> 15) & 1) && D_801367BA != saveMenuRow) {
                playSoundEffect(0x16);

if (saveMenuRow == -1 || saveMenuRow == 0) { updateSavePromptSounds(-1, -1);
} else if (saveMenuRow == 1 || saveMenuRow == 2) { savePromptMode = 2; updateSavePromptSounds(0, 0);
} else if (saveMenuRow == 0xE) { updateSavePromptSounds(0xD, 0xD);
} else { updateSavePromptSounds(saveMenuRow - 2, saveMenuRow - 2); }
                saveMenuCursorCol = 0;
                D_801367C4 = 0;
                D_801367BA = saveMenuRow;
            }
            D_801367C2 = 4;
            break;
        case 5:
            if (D_801367BA == saveMenuRow) {
                handleSaveCursorInput(slot);
            } else if (D_801367C2 == 4) {
                gSaveMenuStep++;
            } else if (D_801367C2 == 6) {
                gSaveMenuStep--;
            }
            break;
        case 6:
            if (D_801367C8 == 0) {
                D_801367C2 = 6;
                updateSaveSlotPanel(slot);
            }
            break;
        }
        gSaveMenuStep = stepSaveSlotCursor(gSaveMenuStep, 6, slot);
        result = 1;
    } else {
        updateSaveSlotPanel(slot);
        gSaveMenuStep = 0;
        gSelectedStage = 1;
        saveMenuCursorCol = 0;
        if (saveMenuScreen != 0 && saveMenuRow != -1) {
            D_801367C4 = 0;
            D_801367BA = saveMenuRow = -1;
            updateSavePromptSounds(-1, -1);
        }
    }
    return result;
}

