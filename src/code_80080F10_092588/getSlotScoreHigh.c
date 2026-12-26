#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* Returns the high score value for a slot: the alternate status routine when enabled, otherwise the slot's entry in slotScoreHighTable. */ s32 func_80139F34(); extern u8 gUseAltStatusValue; extern char slotScoreHighTable[]; s32 getSlotScoreHigh(s32 slot) { if (gUseAltStatusValue != 0) return func_80139F34(); return *(s16 *)((slot * 2) + slotScoreHighTable); }
