#include "common.h"

extern s16 pakMenuDefaultCursor;
extern s32 slotSkipFlags[];
extern s16 pakMenuMode;
extern s8 pakFileIndex;
void func_80092C1C(void) {
    s32 i;
    pakMenuMode = 1;
    pakMenuDefaultCursor = 4;
    for (i = 0; i < 16; i++) {
        if (slotSkipFlags[i] == 0) {
            pakFileIndex = i;
            return;
        }
    }
}
