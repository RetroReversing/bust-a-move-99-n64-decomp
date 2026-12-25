#include "common.h"

extern s16 cellMarkList[];
extern u16 D_800ECFF0;
void func_800B8130(void) {
 s16 idx;
 for (idx = 0; idx < 8; idx++) {
  if (cellMarkList[idx] == -1) {
   cellMarkList[idx] = D_800ECFF0;
   cellMarkList[idx + 1] = -1;
   break;
  }
 }
}
