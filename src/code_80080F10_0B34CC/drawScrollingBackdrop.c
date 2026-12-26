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

s32 queueSpriteDraw();
s32 setSpriteScreenPos();
extern char D_800B9F90[];
extern char D_800BA11C[];
extern s32 D_800BA86C;
extern s32 D_800BA870;
extern s16 D_8013685C;
extern s16 D_80136860;

/* Draws the scrolling backdrop: two rows of three sprites placed against the camera, and advances the two scroll offsets. */ void drawScrollingBackdrop(void *backdrop) {
    s32 *lowerRowBase;
    s16 upperRowY;
    s16 lowerRowY;
    s32 camX;
    s32 camY;
    u16 initCount;

    initCount = M2C_FIELD(backdrop, u16 *, 2);
    if (initCount == 0) {
        M2C_FIELD(backdrop, u16 *, 2) = (u16) (initCount + 1);
        D_800BA86C = 0;
        M2C_FIELD(backdrop, s16 *, 6) = 0;
        D_800BA870 = 0;
    }
    queueSpriteDraw(D_800B9F90, 0, 0x20, 0);
    camX = D_8013685C;
    camY = D_80136860;
    upperRowY = 0x130 - camY;
    D_800BA86C = (D_800BA86C + 0x8000) & 0x3FFFFF;
    D_800BA870 = (D_800BA870 + 0x8000) & 0x3FFFFF;
    setSpriteScreenPos(D_800BA11C, (s16) (0x18 - camX), upperRowY, 0, 0x1F, 0);
    setSpriteScreenPos(D_800BA11C, (s16) (0x78 - camX), upperRowY, 0, 0x1F, 0);
    setSpriteScreenPos(D_800BA11C, (s16) (0xD8 - camX), upperRowY, 0, 0x1F, 0);
    lowerRowBase = D_800BA11C - 0xD8;
    lowerRowY = 0x40 - camY;
    setSpriteScreenPos(lowerRowBase, (s16) (0x10 - camX), lowerRowY, 0, 0x1F, 0);
    setSpriteScreenPos(lowerRowBase, (s16) (0x70 - camX), lowerRowY, 0, 0x1F, 0);
    setSpriteScreenPos(lowerRowBase, (s16) (0xD0 - camX), lowerRowY, 0, 0x1F, 0);
}

