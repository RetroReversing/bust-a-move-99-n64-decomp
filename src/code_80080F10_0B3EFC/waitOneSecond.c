#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* Runs 60 frames (one second at 60 Hz), redrawing the TIME counter at 0 on each frame. */
void waitOneSecond(void) {
    s32 frame;

    frame = 0;
    do {
        frame += 1;
        waitFrame();
        drawSecondsCounter(0, 0x90, 0xC0);
        drawPhaseSprites(1);
        drawGameSelectScreen();
        endFrame();
    } while (frame < 0x3C);
}
