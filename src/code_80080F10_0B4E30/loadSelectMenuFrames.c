#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct { s16 a; s16 b; s16 w; s16 h; } SpriteDef;
s32 loadImageFile();
s32 heapAlloc();
s32 unpackSpriteFrame();
s32 heapFree();
extern SpriteDef frameTileDefs[];
extern s32 selectMenuState;

/**
 * Loads all select-menu sprite frames through one heap buffer.
 */
void loadSelectMenuFrames(void) {
    s16 frameIndex;
    s32 frameBuf;

    frameBuf = heapAlloc(0x12C0);
    for (frameIndex = 0; frameIndex < 0x96; frameIndex++) {
        unpackSpriteFrame(selectMenuState, frameBuf, frameIndex);
        loadImageFile(frameBuf, frameTileDefs[frameIndex].a, frameTileDefs[frameIndex].b, 0x140, 0);
    }
    heapFree(frameBuf);
}

