#include "common_local_source_197568495900.h"

extern u8 savePromptMode, D_800F9FCC;
extern u8 slotSourceIndex[];
s32 func_8008C15C(s32 arg0) {
 if (D_800F9FCC == 12) {
  s32 v = slotSourceIndex[arg0];
  if (v == arg0) return 4;
  if ((savePromptMode >> v) & 1) return v;
  return -1;
 }
 { s32 w = arg0 ^ 1; if ((savePromptMode >> w) & 1) return w; return -1; }
}
