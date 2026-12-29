#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
extern u8 D_800B83F4[];
extern u8 D_800B8538[];
extern u8 D_800B85A4[];
extern s32 D_800B9BD4;
extern s32 D_800B9BD8;
extern s16 slotActiveMask;
extern u8 slotScreenMode;
extern s16 D_80136820;
extern s16 D_80136824;
extern s32 D_80136828;

void queueMenuSprite(void *, s16, s16, s16, s16, s16);
void queueSpriteDraw(void *, s32, s32, s32);

/* Draws the scrolling backdrop: advances two wrapping scroll offsets each frame, queues the background sprite, then draws the foreground layers offset by the camera position. */ void drawScrollBackdropLayers(u16 *state) {
    u16 frameCount;
    s32 camX;
    s32 camY;
    s32 layerY;

    frameCount = state[1];
    if (frameCount == 0) {
        state[1] = frameCount + 1;
        D_800B9BD4 = 0;
        state[3] = 0;
        D_800B9BD8 = 0;
    }
    queueSpriteDraw(D_800B83F4, 0, 0x20, 0);
    D_800B9BD4 = (D_800B9BD4 + 0x8000) & 0x3FFFFF;
    D_800B9BD8 = (D_800B9BD8 + 0x8000) & 0x3FFFFF;
    camX = D_80136820;
    camY = D_80136824;
    if (slotScreenMode == 1 || slotScreenMode == 3) {
        if (D_80136828 != 0) {
            queueMenuSprite(D_800B85A4, 0x50 - camX, 0x30 - camY, 0xB7, 0x1E, 0);
        } else {
            queueMenuSprite(D_800B85A4, 0x50 - camX, 0x20 - camY, 0xB7, 0x1E, 0);
        }
    } else if (slotActiveMask == 3) {
        layerY = 0x20 - camY;
        queueMenuSprite(D_800B8538, -camX, layerY, 0xB7, 0x1E, 0);
        queueMenuSprite(D_800B8538, 0xA0 - camX, layerY, 0xB7, 0x1E, 0);
    } else {
        queueMenuSprite(D_800B8538, 0x50 - camX, 0x20 - camY, 0xB7, 0x1E, 0);
    }
}
