#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
void queueDrawCommand(s32, s32, s32, s32);
void queueSpriteEntry(s32, s32, s32, s32);
extern volatile u8 statusPanelBusy;
extern volatile u16 D_800FA7C0;

/**
 * Name sprite command args
 */
void queueSpriteCommand(s32 spriteId, s32 param1, s32 param2) {
    D_800FA7C0 += 1;
    if (statusPanelBusy == 0) {
        queueDrawCommand(2, param2 & 0xFFFF, spriteId, spriteId);
        return;
    }
    queueSpriteEntry(spriteId, param2 & 0xFFFF, param2, spriteId);
}

