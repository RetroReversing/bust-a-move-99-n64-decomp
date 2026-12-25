#include "common.h"

typedef struct { s32 type; s16 x; s16 y; s16 w; s16 h; u8 level; } FadePacket;
void queueRenderPacket(void *, s32, s32);
extern s32 D_800BB474;
extern s32 D_800BB478;

void func_800B55C4(s16 arg0, s16 arg1, s16 arg2, s16 arg3) {
    FadePacket pkt;

    pkt.type = 1;
    pkt.x = arg0;
    pkt.y = arg1;
    pkt.w = arg2;
    pkt.h = arg3;
    pkt.level = D_800BB474;
    D_800BB474 += D_800BB478;
    if (D_800BB474 < 0x20 || D_800BB474 > 0x80) {
        D_800BB478 = -D_800BB478;
    }
    queueRenderPacket(&pkt, 0, 0x32);
}
