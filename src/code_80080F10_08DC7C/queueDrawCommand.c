#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct DrawNode {
    s32 kind;
    s32 pri;
    s32 data;
    struct DrawNode *next;
} DrawNode;

extern s32 drawPayloadCursor;
extern DrawNode *drawNodeCursor;
void func_8008CC88(s32, s32, s32);
void func_8008D004(DrawNode *);

/**
 * Draw-list command queue: fills the next node and copies its payload.
 */
void queueDrawCommand(s32 kind, s32 pri, s32 payload) {
    drawNodeCursor->kind = kind;
    drawNodeCursor->pri = pri;
    drawNodeCursor->next = NULL;
    switch (kind) {
    case 8:
        drawNodeCursor->kind = 2;
    case 1:
    case 2:
    case 3:
        func_8008CC88(drawPayloadCursor, payload, 0x24);
        payload = drawPayloadCursor;
        drawPayloadCursor += 0x24;
        break;
    case 6:
    case 9:
        func_8008CC88(drawPayloadCursor, payload, 0x10);
        payload = drawPayloadCursor;
        drawPayloadCursor += 0x10;
        break;
    }
    drawNodeCursor->data = payload;
    func_8008D004(drawNodeCursor);
    drawNodeCursor++;
}

