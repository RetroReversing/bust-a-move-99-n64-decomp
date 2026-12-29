#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
extern u8 D_800ECDCE;
typedef struct { u8 pad[0xC]; s16 x; s16 y; } PosRec;

/* Converts a sprite's x/y position into a board cell: row is 14 px tall, columns are 16 px wide with every other row offset by 8 or 16 px, and a flag in D_800ECDCE flips which rows are shifted. */ void posToGridCell(s16 *col, s16 *row, PosRec *rec) {
    s16 rowNum; s16 colNum;
    s16 offset;
    s16 leftEdge;

    rowNum = 0;
    offset = rec->y + 7;
    while (1) {
        if (offset < 14) break;
        offset -= 14;
        rowNum++;
    }
    *row = rowNum;
    if (!(D_800ECDCE & 2)) {
        if (rowNum & 1) {
            leftEdge = 0x10;
        } else {
            leftEdge = 0x18;
        }
    } else {
        if (rowNum & 1) {
            leftEdge = 0x18;
        } else {
            leftEdge = 0x10;
        }
    }
    colNum = 0;
    offset = rec->x + 8;
    if (offset >= leftEdge) {
        offset -= leftEdge;
        colNum = 1;
    }
    while (1) {
        if (offset < 16) break;
        offset -= 16;
        colNum++;
    }
    *col = colNum;
}

