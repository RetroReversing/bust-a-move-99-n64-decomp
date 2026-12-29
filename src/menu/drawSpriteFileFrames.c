#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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
extern char menuPanelPieces[];
extern char D_8007B444[];

/* Loads the sprite file, then unpacks and draws its six frames at the offsets from the frame table, relative to (x, y). */ void drawSpriteFileFrames(s16 x, s16 y) {
    s16 nextFrame;
    s16 entryX;
    s16 frame;
    s32 frameBuf;
    s32 fileBuf;
    void *offsetEntry;
    int temp;
    int entryY;

    fileBuf = heapAlloc(getFileSizeAligned(D_8007B444));
    loadFileToBuffer(D_8007B444, fileBuf);
    frameBuf = heapAlloc(0x2000);
    frame = 0;
    do {
        unpackSpriteFrame(fileBuf, frameBuf, frame);
        offsetEntry = (frame * 0xC) + menuPanelPieces;
        entryX = (M2C_FIELD(offsetEntry, s16 *, 0)) / 4;
        entryY = frame + 0xE8;
        loadImageFile(frameBuf, (entryX) + x, M2C_FIELD(offsetEntry, s16 *, 2) + y, x, y + entryY);
        nextFrame = frame + 1;
        frame = nextFrame;
    } while (nextFrame < 6);
    heapFree(frameBuf);
    heapFree(fileBuf);
}

