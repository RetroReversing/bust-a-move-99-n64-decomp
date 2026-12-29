#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
void queueRenderPacket(s32, s32, s32);
extern s32 renderSlotTable;
extern s32 currentRenderSlot;
extern s32 wipePacket;

/* Queues a full-screen fade rectangle (320x240 at the origin) with the given alpha into the current render slot. */ void queueScreenFade(s8 alpha) {
    s32 slotIndex;
    s8 *packet;
    s32 slot;

    packet = (s8 *)&wipePacket;
    slotIndex = currentRenderSlot;
    slot = (slotIndex * 0x14) + (s32)&renderSlotTable;
    *(s32 *)(packet + 0) = 0x60000000;
    *(s16 *)(packet + 4) = -0xA0;
    *(s16 *)(packet + 6) = -0x78;
    *(s16 *)(packet + 8) = 0x140;
    *(s16 *)(packet + 0xA) = 0xF0;
    *(s8 *)(packet + 0xC) = alpha;
    queueRenderPacket((s32)packet, slot, 0);
}

