#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
void resetFileLoadState(void);
s32 endFrame();
s32 setOverlayShade(s32);
s32 drawMenuPanel();
s32 drawResultsScreen(s16);
s32 drawMenuExtraRows(s16);
s32 drawSaveMenuCursor(s16);
s32 onSaveSlotDraw(s16);
s16 stepSaveSlotCursor(s16, s16, s32);
extern s16 (*saveMenuHandlers[])(s32);
extern u32 padPressedBits[];
extern u8 D_800DE16B, D_800E31E0, D_800E5A09, D_800ECD81, D_800ECDCA;
extern s16 D_800E5BCA, saveMenuCursorCol, saveMenuRow, D_801367BA, saveMenuScreen, D_801367C2, D_801367C4, D_801367C8, saveMenuItem;
typedef struct { s8 m0; s8 m1; } BytePair;
extern BytePair D_800E5BBE;

/* Runs the save menu input loop until a handler ends it (returns -1) or the chosen slot is confirmed. Each frame
 * redraws the menu, if D_801367C8 is clear, then dispatches input to the handler for the current menu item. */
void runSaveMenuLoop(void) {
    s16 cursor;
    s32 lastSlot;
    s16 result;

    cursor = 0;
    saveMenuScreen = 0;
    D_801367BA = 0;
    saveMenuRow = 0;
    saveMenuCursorCol = 0;
    D_801367C2 = 0;
    D_801367C4 = 0;
    lastSlot = D_800ECDCA - 1;
    while (1) {
        if (D_801367C8 == 0) {
            drawSaveMenuCursor(cursor);
            drawMenuPanel();
            drawResultsScreen(saveMenuItem);
            drawMenuExtraRows(saveMenuItem);
            onSaveSlotDraw(saveMenuItem);
        }
        setOverlayShade(0x40);
        endFrame();
        result = saveMenuHandlers[saveMenuItem](lastSlot);
        if (result != 0) {
            if (result == -1) {
                break;
            }
            continue;
        }
        if (saveMenuScreen != 0) {
            continue;
        }
        if ((padPressedBits[lastSlot] >> 14) & 1) {
            break;
        }
        cursor = stepSaveSlotCursor(cursor, 5, lastSlot);
        saveMenuItem = cursor;
    }
    D_800E31E0 = D_800ECD81;
    D_800E5A09 = D_800DE16B;
    if (D_800E5BCA != 1) {
        D_800E5BBE.m1 = 2;
        D_800E5BBE.m0 = 2;
    }
    resetFileLoadState();
}
