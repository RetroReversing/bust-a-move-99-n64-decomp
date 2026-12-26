#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct { s16 x; s16 y; } Pos;
extern Pos cellScreenPosTable[];
extern s16 cursorCellIndex;
extern s32 curPosStepsX;
extern s32 curPosStepsY;
extern s16 cursorLeftX;
extern s16 cursorRightX;

/* Loads the cursor's position from the table entry for its current cell, and sets the left and right edges 0x60 either side of it. */
void loadCursorCellPos(void) {
    curPosStepsX = cellScreenPosTable[cursorCellIndex].x;
    curPosStepsY = cellScreenPosTable[cursorCellIndex].y;
    cursorLeftX = curPosStepsX - 0x60;
    cursorRightX = curPosStepsX + 0x60;
}

