#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct { s16 x; s16 y; } CellPos;
s32 queueFrameSprite(s32, s16, s16, s32, s32, s32, s32);
extern s16 cellBoardStateTable[][28];
extern CellPos cellScreenPosTable[];
extern s16 cellBoardPage;
extern s16 cellMarkList[];

/* Queues a marker frame above each cell in cellMarkList (up to eight, ended by -1): frame 0x48 for cells in state 0 or 1, 0x47 otherwise. */
void drawCellMarkers(void) {
    s16 i;
    s16 x;
    s16 y;

    for (i = 0; i < 8; i++) {
        if (cellMarkList[i] == -1) {
            break;
        }
        x = cellScreenPosTable[cellMarkList[i]].x;
        y = cellScreenPosTable[cellMarkList[i]].y - 0x18;
        if (cellBoardStateTable[cellBoardPage][cellMarkList[i]] < 2) {
            queueFrameSprite(0x48, x, y, 0, 0, 0xB6, 0x3FB);
        } else {
            queueFrameSprite(0x47, x, y, 0, 0, 0xB6, 0x3FB);
        }
    }
}

