#include "common.h"

void drawSecondsCounter(s16, s32, s16);
extern s16 slotFlags;
extern u8 slotDrawState;
extern s32 D_80136828;

void drawSlotCounter(s16 arg0) {
    s32 x;
    s32 y;

    if (slotFlags != 1) {
        x = 0xE8;
        if (slotFlags == 3) {
            x = 0x90;
        }
        y = 0x94;
    } else {
        x = 0x38;
        y = 0x94;
    }
    if ((slotDrawState == 1 || slotDrawState == 3) && D_80136828 == 0) {
        y -= 0x10;
    }
    drawSecondsCounter(arg0, x, y);
}
