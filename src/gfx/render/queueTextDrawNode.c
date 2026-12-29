#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
s32 queueDrawCommand(s32, s32, void *);
extern u16 spriteOffsetX;
extern u16 spriteOffsetY;

typedef struct {
    u8 b[6];
    u16 s[5];
} Buf;

/* Builds a text draw node from a packed text record, offsetting its position by the global sprite offsets, and adds it to the draw list. */ /* Builds a text draw node from a packed text record, offsetting its position by the global sprite offsets, and adds it to the draw list. */ void queueTextDrawNode(char *textRecord, s32 drawLayer, u8 colorIndex) {
    Buf drawNode;

    drawNode.b[0] = *(u8 *)(textRecord + 0xE);
    drawNode.b[1] = *(u8 *)(textRecord + 0xF);
    drawNode.b[3] = *(u8 *)(textRecord + 0x14);
    drawNode.b[4] = *(u8 *)(textRecord + 0x15);
    drawNode.b[5] = *(u8 *)(textRecord + 0x16);
    drawNode.s[1] = *(u16 *)(textRecord + 4) + spriteOffsetX;
    drawNode.s[2] = *(u16 *)(textRecord + 6) + spriteOffsetY;
    drawNode.s[0] = *(u16 *)(textRecord + 0xC);
    drawNode.b[2] = colorIndex;
    drawNode.s[3] = *(u16 *)(textRecord + 0x10);
    drawNode.s[4] = *(u16 *)(textRecord + 0x12);
    queueDrawCommand(6, drawLayer, &drawNode);
}

