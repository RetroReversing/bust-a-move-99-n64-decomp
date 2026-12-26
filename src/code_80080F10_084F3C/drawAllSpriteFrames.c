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
extern char gFontGlyphTable[];
extern char D_8007B3C8[];
/* Loads the sprite file, unpacks each of its 195 frames in turn, and draws each at its position from the table at gFontGlyphTable. */
void drawAllSpriteFrames(void) {
    s16 nextFrame;
    s16 frame;
    s32 frameBuf;
    s32 fileBuf;
    void *entry;

    fileBuf = heapAlloc(getFileSizeAligned(D_8007B3C8));
    loadFileToBuffer(D_8007B3C8, fileBuf);
    frameBuf = heapAlloc(0x400);
    frame = 0;
    do {
        unpackSpriteFrame(fileBuf, frameBuf, frame);
        entry = (frame * 8) + gFontGlyphTable;
        loadImageFile(frameBuf, M2C_FIELD(entry, s16 *, 0), M2C_FIELD(entry, s16 *, 2), 0x3C0, 0xFF);
        nextFrame = frame + 1;
        frame = nextFrame;
    } while (nextFrame < 0xC3);
    heapFree(frameBuf);
    heapFree(fileBuf);
}
