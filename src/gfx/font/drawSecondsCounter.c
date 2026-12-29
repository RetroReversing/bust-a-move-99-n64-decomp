#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
s32 drawSmallMenuText();
extern s8 strTimeLabel;

/* Draws the TIME label at (labelX, labelY), then the seconds in timer (timer / 60) as one or two right-aligned digits. */ void drawSecondsCounter(s32 timer, s32 labelX, s32 labelY) {
    s32 digits;
    s8 *digitPtr;
    s32 tens;
    s32 digitX;

    digits = 0;
    digitPtr = (s8 *)&digits;
    drawSmallMenuText(&strTimeLabel, (s16)labelX, (s16)labelY, 0, 0xF);
    tens = timer / 600;
    digitX = labelX + 0xC;
    if (tens != 0) {
        *digitPtr = tens + 0x30;
        digitPtr++;
        digitX = labelX + 4;
    }
    *digitPtr = (timer / 60 - tens * 10) + 0x30;
    drawSmallMenuText((s8 *)&digits, (s16)(digitX + 8), (s16)(labelY + 0x10), 0, 0xF);
}

