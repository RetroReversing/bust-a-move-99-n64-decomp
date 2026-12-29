#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
extern u8 savePromptMode, D_800F9FCC;
extern u8 savePromptSourceSlot[];

/* Returns the slot whose save data feeds slot, or 4 when slot is its own source, or -1 when no source is filled. In mode 12 the source comes from savePromptSourceSlot; otherwise it is the paired slot (slot ^ 1). */
s32 findSavePromptSource(s32 slot) {
 if (D_800F9FCC == 12) {
  s32 source = savePromptSourceSlot[slot];
  if (source == slot) return 4;
  if ((savePromptMode >> source) & 1) return source;
  return -1;
 }
 { s32 partner = slot ^ 1; if ((savePromptMode >> partner) & 1) return partner; return -1; }
}

