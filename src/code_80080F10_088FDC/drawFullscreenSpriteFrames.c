#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
s32 getFileSizeAligned();
s32 loadFileToBuffer();
s32 loadImageFile();
s32 heapAlloc();
s32 unpackSpriteFrame();
s32 heapFree();
extern char D_80003160[];
extern char D_8007B46C[];
/* Loads the fullscreen sprite file, unpacks each of its 153 frames in turn, and draws each 320x256 frame at its position from the table at D_80003160. */
void drawFullscreenSpriteFrames(void) {
    s16 nextFrame;
    s16 frame;
    s32 frameBuf;
    s32 fileBuf;
    void *entry;

    fileBuf = heapAlloc(getFileSizeAligned(D_8007B46C));
    loadFileToBuffer(D_8007B46C, fileBuf);
    frameBuf = heapAlloc(0x1000);
    frame = 0;
    do {
        unpackSpriteFrame(fileBuf, frameBuf, frame);
        entry = (frame * 8) + D_80003160;
        loadImageFile(frameBuf, M2C_FIELD(entry, s16 *, 0), M2C_FIELD(entry, s16 *, 2), 0x140, 0x100);
        nextFrame = frame + 1;
        frame = nextFrame;
    } while (nextFrame < 0x99);
    heapFree(frameBuf);
    heapFree(fileBuf);
}
