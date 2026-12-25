#include "common_local_source_197568495953.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u8 frameBufferSetFlag;
extern s32 frameWidth;
extern s32 frameHeight;

/* Stores the frame size; when the frame-buffer flag is set, the height is offset by 120 lines. */ void setScreenSize(s32 width, s32 height) {
    frameWidth = width;
    frameHeight = height;
    if (frameBufferSetFlag != 0) {
        frameHeight = height + 0x78;
    }
}
