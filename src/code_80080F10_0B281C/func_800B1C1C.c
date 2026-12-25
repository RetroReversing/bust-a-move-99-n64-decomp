#include "common.h"

extern void (*D_800B9F74[])(void);
extern s16 slotPickState;
extern u16 D_80136806;
extern u8 slotScreenDone;

void func_800B1C1C(void) {
    if (slotScreenDone == 0) {
        D_80136806 = (D_80136806 + 1) & 3;
        if (D_800B9F74[slotPickState] != NULL) {
            D_800B9F74[slotPickState]();
        }
    }
}
