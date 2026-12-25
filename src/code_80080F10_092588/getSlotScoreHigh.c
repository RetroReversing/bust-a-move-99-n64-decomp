#include "common_local_source_197568495981.h"

s32 func_80139F34(); extern u8 gUseAltStatusValue; extern char D_80158A10[]; s32 getSlotScoreHigh(s32 arg0) { if (gUseAltStatusValue != 0) return func_80139F34(); return *(s16 *)((arg0 * 2) + D_80158A10); }
