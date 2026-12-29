#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((u8 *)(expr) + (offset)))

typedef struct Pkt {
    s32 w0;
    s16 x;
    s16 y;
    s16 w;
    s16 h;
    s8 n;
} Pkt;

void queueRenderPacket(s32, s32, s32);
extern u8 renderSlotTable;
extern s32 currentRenderSlot;
extern u8 wipePacket;

/* Fills the shared wipe packet with a full 320x240 screen rectangle and queues it on the current render slot. */ void queueWipePacket(s32 frames) {
    Pkt *pkt = (Pkt *)&wipePacket;
    pkt->w0 = 0x50000000;
    pkt->x = -0xA0;
    pkt->y = -0x78;
    pkt->w = 0x140;
    pkt->h = 0xF0;
    pkt->n = (s8) (frames / 60);
    queueRenderPacket((s32) pkt, (s32) (&renderSlotTable + currentRenderSlot * 20), 2);
}

