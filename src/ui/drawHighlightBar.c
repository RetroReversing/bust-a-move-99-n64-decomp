#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
s32 drawFadeOverlay(s32 *);

/* Draws a fixed translucent highlight bar (82x14, alpha 0xC0) through drawFadeOverlay. */
void drawHighlightBar(void) {
    struct {
        s32 mode;
        s16 x;
        s16 y;
        u16 w;
        u16 h;
        u8 alpha;
    } rect;

    rect.mode = 0x60000000;
    rect.x = -0x34;
    rect.y = 0x53;
    rect.w = 0x52;
    rect.h = 0xE;
    rect.alpha = 0xC0;
    drawFadeOverlay(&rect.mode);
}
