#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 measureFontString();
s32 setTextPosition();
s32 drawFontText();
s32 drawFontString();
extern char pakMenuItemLabels[];
extern s16 pakMenuPendingScreen;
extern char D_800FA386[];
extern s16 pakMenuScreen;
extern u8 pakFileIndex;
extern s8 pakProbeDone;

/* Draws the five rows of the selected high-score table, right-aligned with the row's name text, and draws the cursor arrow when the last menu item is selected. */ void drawHighScoreTable(void) {
    int tableIndex ;
    s32 *entry;
    s32 nameStr;
    s32 row;
    s32 var_s2;
    s32 var_s3;

    if (pakMenuPendingScreen == -1) {
        tableIndex = pakMenuScreen;
    } else {
        tableIndex = pakMenuPendingScreen;
    }
    pakProbeDone = 0;
    row = 0;
    do {
        entry = (tableIndex * 0x14 + row * 4) + pakMenuItemLabels;
        nameStr = *entry;
        if (nameStr != 0) {
            setTextPosition(0x140 - measureFontString(nameStr), (0x98 + row * 0x12));
            drawFontString(*entry, 1);
            pakProbeDone = row + 1;
        }
        row += 1;
    } while (row < 5);
    if (pakMenuScreen == 6) {
        setTextPosition(0x150, 0x98);
        drawFontText((pakFileIndex << 5) + D_800FA386, 0x10, 0xFFFF, 1);
    }
}

