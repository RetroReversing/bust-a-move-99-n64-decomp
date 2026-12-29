#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
extern s16 savePromptCounter;
extern u8 D_800ECD38;
extern s16 cellMarkList[];
extern u16 cursorCellIndex;
extern s16 savePromptStep;

void loadSavePromptSlot(void);
void loadSavePromptCount(void);

/* Once the counter reaches 20, loads the save-prompt slot and appends the current value to the pending list (-1 terminated), then clears the prompt state. */ void queueSavePromptSlot(void) {
    s16 idx;

    loadSavePromptCount();
    if (savePromptCounter >= 0x14) {
        loadSavePromptSlot();
        for (idx = 0; idx < 8; idx++) {
            if (cellMarkList[idx] == -1) {
                cellMarkList[idx] = cursorCellIndex;
                cellMarkList[idx + 1] = -1;
                break;
            }
        }
    }
    D_800ECD38 = 0xFF;
    savePromptStep = -1;
}

