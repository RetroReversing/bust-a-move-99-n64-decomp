#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* Stores an instrument's data pointer, key/velocity range bytes and pitch bend value
 * into the player's channel table entry for chan. */
void setInstChanState(void *player, u8 *inst, s32 chan) {
    u8 *p = (u8 *)player;
    s32 off = chan * 16;
    *(u32 *)(off + *(s32 *)(p + 0x60)) = (u32)inst;
    *(u8 *)(off + *(s32 *)(p + 0x60) + 0x7) = inst[0x1];
    *(u8 *)(off + *(s32 *)(p + 0x60) + 0x9) = inst[0x0];
    *(u8 *)(off + *(s32 *)(p + 0x60) + 0x8) = inst[0x2];
    *(u16 *)(off + *(s32 *)(p + 0x60) + 0x4) = *(u16 *)(inst + 0xC);
}
