#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct { u32 code; s16 x, y, w, h; u8 r, g, b; } RectPacket;
typedef struct { u8 pad[0x14]; } RenderSlot;
extern RectPacket wipePacket;
extern u8 frameBufferSetFlag;
extern RenderSlot renderSlotTable[];
extern s32 currentRenderSlot;
void queueRenderPacket(RectPacket *packet, RenderSlot *slot, s32 layer);

/* Queues the full-screen rectangle of a wipe; its colour is the frame count in seconds. */
/**
 * Wipe rectangle: full-screen size depends on frame-buffer mode; red channel = frames / 60.
 */
void drawWipeFrame(s32 frames) {
    wipePacket.code = 0x60000000;
    if (frameBufferSetFlag != 0) {
        wipePacket.x = -0xA0;
        wipePacket.y = -0xF0;
        wipePacket.w = 0x280;
        wipePacket.h = 0x1E0;
    } else {
        wipePacket.x = -0xA0;
        wipePacket.y = -0x78;
        wipePacket.w = 0x140;
        wipePacket.h = 0xF0;
    }
    wipePacket.r = frames / 60;
    queueRenderPacket(&wipePacket, &renderSlotTable[currentRenderSlot], 0);
}

