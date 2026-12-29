#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
s32 queueFrameSprite();
typedef struct { s16 x; u16 y; } CellPos;
extern CellPos cellScreenPosTable[];

/* Queues the 28 save-prompt cell sprites, placing each at its table position (y is lifted by 0x18). */
void drawSavePromptCellSprites(void) {
    s16 i = 0;
    do {
        CellPos *cell = &cellScreenPosTable[i];
        s16 y = (s16)(cell->y - 0x18);
        queueFrameSprite(0, cell->x, y, 0, 0, 0xB6, 0x3FC);
        i++;
    } while (i < 0x1C);
}

