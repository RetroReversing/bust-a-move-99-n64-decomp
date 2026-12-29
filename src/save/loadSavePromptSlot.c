#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct { u8 a; u8 b; } Pair;
extern Pair savePromptSlotTable[];
extern u16 savePromptCellTable[];
extern s16 savePromptCounter;
extern u8 savePromptMode;
extern u8 savePromptSlot;
extern u16 cursorCellIndex;

/* Sets the save prompt slot from the table entry for the current prompt mode, and the cursor cell from the entry after the prompt counter. */
void loadSavePromptSlot(void) {
    savePromptSlot = savePromptSlotTable[savePromptMode].b;
    cursorCellIndex = savePromptCellTable[savePromptCounter + 1];
}

