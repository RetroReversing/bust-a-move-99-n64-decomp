#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct { u32 code; s16 x, y, w, h; u32 color; } RectPacket;
extern s16 gMenuMode;
extern s16 menuRecordCount;
extern s16 menuRecordLayers[];
extern RectPacket menuRecordRects[];
extern s16 menuScrollY;
extern s16 menuScrollX;
void queueRenderPacket(RectPacket *packet, s32 slot, u16 layer);

/* Queues a rectangle offset by the menu scroll position; in menu mode 1 it also keeps a copy so the menu can redraw it. */
void queueMenuRect(RectPacket *rect, s32 slot, s32 layer) {
    RectPacket moved = *rect;

    moved.x += menuScrollY;
    moved.y += menuScrollX;
    queueRenderPacket(&moved, slot, layer);
    if (gMenuMode == 1) {
        menuRecordRects[menuRecordCount] = *rect;
        menuRecordLayers[menuRecordCount] = layer;
        menuRecordCount++;
    }
}
