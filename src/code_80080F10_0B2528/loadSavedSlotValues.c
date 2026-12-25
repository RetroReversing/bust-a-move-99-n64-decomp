#include "common_local_source_197568496449.h"

extern u8 D_800B9F58[];
extern u8 savePromptCursorSlot0;
extern u8 savePromptCursorSlot1;
extern u8 savePromptMode;
extern s16 savedPlayerSlot0;
extern s16 savedPlayerSlot1;

/* For each saved slot pair flagged in savePromptMode, copies that slot's table value (odd byte) into the matching output byte. */ void loadSavedSlotValues(void) {
    u8 *slotTable;
    s32 pendingFlags;

    pendingFlags = savePromptMode;
    if (pendingFlags & 1) {
        slotTable = D_800B9F58;
        savePromptCursorSlot0 = slotTable[savedPlayerSlot0 * 2 + 1];
    }
    if (pendingFlags & 2) {
        slotTable = D_800B9F58;
        savePromptCursorSlot1 = slotTable[savedPlayerSlot1 * 2 + 1];
    }
}
