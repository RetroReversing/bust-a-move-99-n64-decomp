#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
extern u8 D_800B9F58[];
extern u8 savePromptCursor0;
extern u8 savePromptCursor1;
extern u8 savePromptMode;
extern s16 savedPlayerSlot0;
extern s16 savedPlayerSlot1;

/* For each saved slot pair flagged in savePromptMode, copies that slot's table value (odd byte) into the matching output byte. */ void loadSavedSlotValues(void) {
    u8 *slotTable;
    s32 pendingFlags;

    pendingFlags = savePromptMode;
    if (pendingFlags & 1) {
        slotTable = D_800B9F58;
        savePromptCursor0 = slotTable[savedPlayerSlot0 * 2 + 1];
    }
    if (pendingFlags & 2) {
        slotTable = D_800B9F58;
        savePromptCursor1 = slotTable[savedPlayerSlot1 * 2 + 1];
    }
}

