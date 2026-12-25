#include "common_local_source_197568496474.h"

s16 stepSaveSlotIndex(s16, s16, s16);                   /* extern */
extern u16 slotFlags;
extern s16 D_8013684C;
extern s16 indicatorSlot;

/* Steps the save-slot cursor (indicatorSlot, limit D_8013684C) for the slot at slotFlags - 1. */
void updateSaveSlotCursor(void) {
    indicatorSlot = stepSaveSlotIndex((s16) (slotFlags - 1), indicatorSlot, D_8013684C);
}
