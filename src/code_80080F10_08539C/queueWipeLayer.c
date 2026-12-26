#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
extern void queueRenderPacket(s32, s32, s32);
extern s32 renderSlotTable;
extern s32 currentRenderSlot;
extern s32 wipePacket;

/* Queues a full-screen (320x240, centred) wipe rectangle for the current render slot, with level stored in the packet's last byte. */ void queueWipeLayer(s8 level) {
    s32 slot;
    *(s32 *)((s8 *)&wipePacket + 0) = 0x50000000;
    *(s16 *)((s8 *)&wipePacket + 4) = -0xA0;
    *(s16 *)((s8 *)&wipePacket + 6) = -0x78;
    *(s16 *)((s8 *)&wipePacket + 8) = 0x140;
    slot = currentRenderSlot;
    *(s16 *)((s8 *)&wipePacket + 0xA) = 0xF0;
    *(s8 *)((s8 *)&wipePacket + 0xC) = level;
    queueRenderPacket((s32)&wipePacket, (s32)(((slot << 2) + slot) << 2) + (s32)&renderSlotTable, 0);
}
