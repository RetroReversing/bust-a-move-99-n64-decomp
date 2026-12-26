#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
s32 queueSpriteDraw();
extern char overlaySprite[];

/* Sets the three shade bytes of the overlay sprite to shade and queues the sprite for drawing. */ void setOverlayShade(s8 shade) {
    s8 value;
    char *sprite;

    value = shade;
    sprite = overlaySprite;
    sprite[0x14] = value;
    sprite[0x15] = value;
    sprite[0x16] = value;
    queueSpriteDraw(overlaySprite, 0, 0x100, 0);
}

