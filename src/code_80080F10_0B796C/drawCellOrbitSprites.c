#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct { u16 x, y; } Pos;
extern s32 menuFrameCounter;
extern u8 D_800D0F6B;
s32 queueFrameSprite();
extern Pos orbitOffsets[];
extern u16 *cellFrameSeq[];
extern s16 cellFrameCount[];
extern s16 cellPal[];
extern s16 cellKindTable[][28];
extern Pos cellScreenPosTable[];
extern s16 cellBoardPage;

/* Draws the animated cell icons for the current page: each occupied cell gets eight sprites orbiting its centre, with the orbit phase driven by the frame counter. */ void drawCellOrbitSprites(void) {
    s16 i;
    s16 j;
    s16 kind;
    u8 phase;
    u16 cellX;
    u16 cellY;
    s16 pal;
    s16 frame;
    s16 x;
    s32 flag;
    s16 y;

    for (i = 0; i < 27; i++) {
        kind = cellKindTable[cellBoardPage][i];
        if (kind != -1) {
            phase = menuFrameCounter / 4;
            frame = cellFrameSeq[kind][(phase) % cellFrameCount[kind]];
            cellX = cellScreenPosTable[i].x;
            cellY = cellScreenPosTable[i].y;
            pal = cellPal[kind];
            phase = -((u8 *)&menuFrameCounter)[3];
            for (j = 0; j < 8; j++) {
                x = orbitOffsets[phase].x + cellX;
                flag = phase & 0x80;
                y = orbitOffsets[phase].y + cellY;
                queueFrameSprite(frame, x, y, 0, flag == 0, pal, (s16)(y + 0x1F4));
                phase += 0x20;
            }
        }
    }
}

