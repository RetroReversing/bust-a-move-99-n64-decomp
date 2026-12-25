#include "common.h"

extern s16 D_800E3204;
extern u8 D_800ECD38;
extern s16 cellMarkList[];
extern u16 D_800ECFF0;
extern s16 savePromptCount;

void loadSavePromptSlot(void);
void loadSavePromptCount(void);

/* Once the counter reaches 20, loads the save-prompt slot and appends the current value to the pending list (-1 terminated), then clears the prompt state. */ void queueSavePromptSlot(void) {
    s16 idx;

    loadSavePromptCount();
    if (D_800E3204 >= 0x14) {
        loadSavePromptSlot();
        for (idx = 0; idx < 8; idx++) {
            if (cellMarkList[idx] == -1) {
                cellMarkList[idx] = D_800ECFF0;
                cellMarkList[idx + 1] = -1;
                break;
            }
        }
    }
    D_800ECD38 = 0xFF;
    savePromptCount = -1;
}
