#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct { s16 pad0[3]; s16 x6; s16 pad8[14]; } Rec;
extern Rec savePromptRows[];
extern s16 savePromptRowOrder[];
extern s32 savePromptSpawnTimer;
extern s32 savePromptStepTimer;
/* Resets the save prompt's row positions and order table, and sets the spawn and step timers for the prompt animation. */ void initSavePromptRows(void) {
    s16 pairIndex;
    for (pairIndex = 0; pairIndex < 8; pairIndex++) {
        savePromptRows[pairIndex * 2].x6 = pairIndex * 32 - 0x78;
        savePromptRows[pairIndex * 2 + 1].x6 = pairIndex * 32 - 0x78;
        savePromptRowOrder[pairIndex + 1] = pairIndex;
    }
    savePromptRows[40].x6 = -0x98;
    savePromptRows[41].x6 = -0x98;
    savePromptRowOrder[0] = 0x14;
    savePromptSpawnTimer = 0x20;
    savePromptStepTimer = 4;
}

