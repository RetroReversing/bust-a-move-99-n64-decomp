#include "common.h"

void drawDigitGlyph(s32, s32, s32);
extern s16 menuScrollY;
extern u8 slotActive[];

void func_80091B08(void) {
    s32 i;
    s32 x;
    s32 y;
    s32 off;

    y = 0x40;
    off = 0;
    x = menuScrollY + 0x98;
    for (i = 1; i < 5; i++, off += 0x90) {
        if (slotActive[i - 1] == 0) continue;
        drawDigitGlyph(x + off, y, i);
    }
}
