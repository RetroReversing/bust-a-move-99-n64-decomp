#include "common.h"

void drawFontGlyph(s16, s16, s16, s32);
extern s16 gMenuSelectedPlayer;
extern s16 D_80003660[];

void func_800867B4(void) {
    s16 *p;
    s32 y;
    s32 x;

    y = 0x34;
    x = 0x90;
    if (gMenuSelectedPlayer == 3) {
        x = 0x80;
    }
    for (p = D_80003660; *p != 0; p++, y += 8) {
        if (*p != -1) {
            drawFontGlyph(*p, y, x, 0x26);
        }
    }
}
