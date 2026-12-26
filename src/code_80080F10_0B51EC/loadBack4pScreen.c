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

s32 getFileSizeAligned(M2C_UNK *);                       /* extern */
M2C_UNK loadFileToBuffer(M2C_UNK *, s32);              /* extern */
M2C_UNK loadImageFile(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
s32 heapAlloc(s32);                             /* extern */
M2C_UNK unpackSpriteFrame(s32, s32, M2C_UNK);           /* extern */
M2C_UNK drawAllSpriteFrames();                            /* extern */
M2C_UNK blitScreenIcons();                            /* extern */
M2C_UNK formatStageLabel(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK heapFree(s32);                         /* extern */
M2C_UNK loadSelectMenuAssets();                            /* extern */
M2C_UNK freeScreenBuffers();                            /* extern */
M2C_UNK loadSelectMenuSprites();                            /* extern */
M2C_UNK drawBack4pImages();                            /* extern */
M2C_UNK copyFrameBufferRegion();                            /* extern */
extern M2C_UNK D_80003FB4;
extern M2C_UNK gBack4pBinPath;
extern M2C_UNK gWaku02BinPath;
extern M2C_UNK slotAnimTiles;
extern s8 D_80136894;

/* Loads the BACK4P and WAKU02 screen graphics into heap buffers, copies and draws the screen, then frees the buffers and sets two layout fields. */ void loadBack4pScreen(void) {
    s32 itemTable;
    s32 pageBuf;
    s32 workBuf;

    formatStageLabel(&D_80003FB4, 0x1B);
    pageBuf = heapAlloc(getFileSizeAligned(&D_80003FB4));
    workBuf = heapAlloc(0x9C40);
    loadFileToBuffer(&D_80003FB4, pageBuf);
    
    loadImageFile((s32) pageBuf + 0xC, 0x140, 0x100, 0, 0);
    loadFileToBuffer(&gBack4pBinPath, pageBuf);
    loadImageFile((s32) pageBuf + 0xC, 0, 0x100, 0x10, 0x100);
    loadFileToBuffer(&gWaku02BinPath, pageBuf);
    unpackSpriteFrame(pageBuf, workBuf, 0);
    loadImageFile(workBuf, 0x380, 0x100, 0xF0, 0);
    drawBack4pImages();
    heapFree(workBuf);
    heapFree(pageBuf);
    copyFrameBufferRegion();
    loadSelectMenuAssets();
    D_80136894 = 1;
    loadSelectMenuSprites();
    D_80136894 = 0;
    freeScreenBuffers();
    drawAllSpriteFrames();
    blitScreenIcons();
    do { itemTable = (s32) &slotAnimTiles; } while (0);
    M2C_FIELD(itemTable, s16 *, 0x15C) = 0x3D0;
    M2C_FIELD(itemTable, s16 *, 0x15E) = 0x8C;
}

