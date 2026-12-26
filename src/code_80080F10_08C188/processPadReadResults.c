#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct { u16 button; s8 stick_x; s8 stick_y; u8 errno; } OSContPad;
void updateControllerSlots(void);
void osContGetReadData(void *);
s32 osRecvMesg(void *, void *, s32);
extern u16 connectedPadCount;
extern u16 stickCurveTable[];
extern s32 gContMsgQueue;
extern s32 contMsgBuf;
extern u16 connectedPadMask;
extern u16 rawPadButtons[];
extern u8 padReadStarted;
extern u16 stickSpeedX[];
extern u8 pakConnected[];
extern OSContPad contPads[];

/* Processes one controller read: copies button state for each connected pad, counts connected pads and their mask, and turns analog stick movement into direction button bits and horizontal speed. */ void processPadReadResults(void) {
    s32 i;
    s32 clampedX;
    s32 signedX;
    s8 stickY;
    s8 rawStickX;

    if (padReadStarted == 0) {
        return;
    }
    padReadStarted--;
    osRecvMesg(&gContMsgQueue, &contMsgBuf, 1);
    osContGetReadData(contPads);
    updateControllerSlots();
    connectedPadCount = 0;
    connectedPadMask = 0;
    for (i = 0; i < 4; i++) {
        rawPadButtons[i] = 0;
        if (contPads[i].errno == 0) {
            rawPadButtons[i] = contPads[i].button;
        }
    }
    for (i = 0; i < 4; i++) {
        stickSpeedX[i] = 0x7FFF;
        if (contPads[i].errno != 0) {
            pakConnected[i] = 0;
            continue;
        }
        pakConnected[i] = 1;
        connectedPadCount += 1;
        connectedPadMask |= 1 << i;
        if (rawPadButtons[i] & 0xF00) {
            continue;
        }
        rawStickX = contPads[i].stick_x;
        if (rawStickX < -8 || rawStickX > 8) {
            clampedX = rawStickX;
            signedX = clampedX;
            if (clampedX >= 0x40) {
                clampedX = 0x3F;
            }
            if (signedX < -0x3F) {
                clampedX = -0x3F;
            }
            stickSpeedX[i] = stickCurveTable[(clampedX >> 3) + 8];
            if (rawStickX < -8) {
                rawPadButtons[i] |= 0x200;
            }
            if (rawStickX >= 9) {
                rawPadButtons[i] |= 0x100;
            }
        }
        stickY = contPads[i].stick_y;
        if (stickY < -0x28) {
            rawPadButtons[i] |= 0x400;
        }
        if (stickY >= 0x29) {
            rawPadButtons[i] |= 0x800;
        }
    }
}

