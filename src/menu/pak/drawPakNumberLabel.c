#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
void setTextPosition(s32, s32);
void drawFontText(u8 *, s32, u16, u16);

/* Draws a pak file number label at (x, y) with a selection mark; numbers 8 and up use a two-character label. */ void drawPakNumberLabel(s32 x, s32 y, s32 number) {
    u8 label[4];
    u8 markText[2] = {0x3E, 0};
    s32 twoDigit = number >= 8;
    *(s32 *)label = 0;
    if (!twoDigit) {
        setTextPosition(x, y);
        label[0] = number + 0x11;
        drawFontText(label, 1, 0, 0);
        setTextPosition(0x4C, number * 16 + 0xF8);
        drawFontText((u8 *)markText, 1, 0, 0);
    } else {
        setTextPosition(x - 4, y);
        if (number == 8) {
            label[0] = 0x19;
            drawFontText(label, 1, 0, 0);
        } else {
            label[0] = 0x11;
            label[1] = number + 7;
            drawFontText(label, 2, 0, 0);
        }
        setTextPosition(x + 0xC, y);
        drawFontText((u8 *)markText, 2, 0, 0);
        setTextPosition(0x150, number * 16 + 0x78);
    }
}

