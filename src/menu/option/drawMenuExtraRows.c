#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
void drawMenuString(s16, s32, s16, s32);

/* When the menu is in state 4, draws the two extra label rows (indices 8 and 9) and then the closing row 7. */ void drawMenuExtraRows(s16 menuState) {
    s16 rowIndex;

    if (menuState == 4) {
        rowIndex = 8;
        do {
            drawMenuString(rowIndex, 0x178, (s16) (rowIndex - 7), 0x80);
            rowIndex++;
        } while (rowIndex < 10);
        drawMenuString(7, 0x178, 3, 0x80);
    }
}

