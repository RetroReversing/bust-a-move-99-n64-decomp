#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct { s32 type; s16 x; s16 y; s16 w; s16 h; u8 level; } FadePacket;
void queueRenderPacket(void *, s32, s32);
extern s32 fadeLevel;
extern s32 fadeStep;

/* Queues a fade-rectangle render packet at (x, y) sized w by h, then advances fadeLevel by fadeStep and reverses the step when the level leaves the 0x20 to 0x80 range. */
void queuePulsingFadeRect(s16 x, s16 y, s16 w, s16 h) {
    FadePacket pkt;

    pkt.type = 1;
    pkt.x = x;
    pkt.y = y;
    pkt.w = w;
    pkt.h = h;
    pkt.level = fadeLevel;
    fadeLevel += fadeStep;
    if (fadeLevel < 0x20 || fadeLevel > 0x80) {
        fadeStep = -fadeStep;
    }
    queueRenderPacket(&pkt, 0, 0x32);
}

