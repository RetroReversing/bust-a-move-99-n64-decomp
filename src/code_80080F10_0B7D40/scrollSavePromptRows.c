#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct { s16 pad0[3]; s16 x6; s16 pad8[14]; } Rec;
extern Rec savePromptRows[];
extern s16 savePromptRowOrder[];
extern s32 savePromptSpawnTimer;
extern s32 savePromptStepTimer;
void *func_800846F4(void);
void queueSpriteDraw(Rec *, void *, s32, s32);
/* Scrolls the save prompt's row ring: every few frames rows shift down the order table and a new row enters at the top, then all rows are queued as sprites. */ void scrollSavePromptRows(void) {
    s16 row;
    if (--savePromptStepTimer == 0) {
        savePromptStepTimer = 4;
        if (savePromptSpawnTimer == 0) {
            savePromptSpawnTimer = 0x20;
            for (row = 7; row >= 0; row--) {
                savePromptRowOrder[row + 1] = savePromptRowOrder[row];
            }
            savePromptRowOrder[0] = (savePromptRowOrder[0] == 0) ? 0x14 : savePromptRowOrder[0] - 1;
            savePromptRows[savePromptRowOrder[0] * 2].x6 = -0x98;
            savePromptRows[savePromptRowOrder[0] * 2 + 1].x6 = -0x98;
        }
        savePromptSpawnTimer--;
        for (row = 0; row < 9; row++) {
            savePromptRows[savePromptRowOrder[row] * 2].x6++;
            savePromptRows[savePromptRowOrder[row] * 2 + 1].x6++;
        }
    }
    for (row = 0; row < 9; row++) {
        queueSpriteDraw(&savePromptRows[savePromptRowOrder[row] * 2], func_800846F4(), 0x3FF, 0);
        queueSpriteDraw(&savePromptRows[savePromptRowOrder[row] * 2 + 1], func_800846F4(), 0x3FF, 0);
    }
}

