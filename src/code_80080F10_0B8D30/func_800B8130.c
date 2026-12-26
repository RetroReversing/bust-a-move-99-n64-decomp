#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
extern s16 cellMarkList[];
extern u16 cursorCellIndex;
/* Adds the value in cursorCellIndex to the first free slot of cellMarkList (-1 terminated, up to 8 entries), keeping the list terminated. */ void func_800B8130(void) {
 s16 slot;
 for (slot = 0; slot < 8; slot++) {
  if (cellMarkList[slot] == -1) {
   cellMarkList[slot] = cursorCellIndex;
   cellMarkList[slot + 1] = -1;
   break;
  }
 }
}
