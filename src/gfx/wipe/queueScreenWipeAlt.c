#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct { s32 a; s16 b; s16 c; s16 d; s16 e; s8 f; } Pkt;
extern Pkt wipePacket;
extern s32 currentRenderSlot;
extern u8 renderSlotTable;
void queueRenderPacket(void *, void *, s32);

/* Fills the static wipePacket with a full-screen 320x240 rect (packet type 0x50) lasting frames / 60 seconds, and queues it for the current slot with flag 0 */ void queueScreenWipeAlt(s32 frames) {
    Pkt *pkt = &wipePacket;
    pkt->a = 0x50000000;
    pkt->b = -0xA0;
    pkt->c = -0x78;
    pkt->d = 0x140;
    pkt->e = 0xF0;
    pkt->f = frames / 60;
    queueRenderPacket(pkt, (void *)((currentRenderSlot * 0x14) + &renderSlotTable), 0);
}

