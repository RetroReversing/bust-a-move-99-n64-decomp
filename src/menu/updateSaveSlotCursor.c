#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
s16 stepSaveSlotIndex(s16, s16, s16);                   /* extern */
extern u16 slotActiveMask;
extern s16 D_8013684C;
extern s16 indicatorSlot;

/* Steps the save-slot cursor (indicatorSlot, limit D_8013684C) for the slot at slotActiveMask - 1. */
void updateSaveSlotCursor(void) {
    indicatorSlot = stepSaveSlotIndex((s16) (slotActiveMask - 1), indicatorSlot, D_8013684C);
}
