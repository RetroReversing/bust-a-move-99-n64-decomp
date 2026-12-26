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
s32 drawAllSpriteFrames();
s32 drawIconCell();
s32 heapFree();
extern char D_80001E90[];
extern char D_800ACC50[];
extern char D_800ACC68[];
extern char D_800ACC7C[];
extern char D_800AF380[];

/* Loads the menu and option-screen assets from disc into the heap and sets up their sprite and palette tables. */ void loadMenuAssets(void) {
    s16 nextI;
    s16 nextJ;
    s16 i;
    s16 spriteBase;
    s16 paletteIdx;
    s32 heap2;
    s32 heap;
    s32 menuBuf;
    void *entry;
    int temp;

    spriteBase = 0;
    menuBuf = heapAlloc(getFileSizeAligned(D_800ACC50));
    loadFileToBuffer(D_800ACC50, menuBuf);
    heap = heapAlloc(0x13880);
    { paletteIdx = 0; i = 0; }
    do {
        { { { { do { unpackSpriteFrame(menuBuf, heap, i); } while (0); } } }
        { if (i == 1) {
            spriteBase += 1;
        } }
        if (i == 8) {
            spriteBase += 1;
        }
        do { temp = paletteIdx + 0x100; loadImageFile(heap, 0x340, temp, 0, spriteBase + 0x100); } while (0);
        }
        entry = (i * 8) + D_800AF380; { }
        { { nextI = i + 1; } }
        { { i = nextI; } }
        paletteIdx += M2C_FIELD(entry, u16 *, 2);
    } while (nextI < 9);
    unpackSpriteFrame(menuBuf, heap, 9);
    loadImageFile(heap, 0x2C0, 0x100, 0x340, 0x1FF);
    loadFileToBuffer(D_800ACC68, heap);
    loadImageFile(heap + 0xC, 0xC0, 0x101, 0xC0, 0x100);
    loadFileToBuffer(D_800ACC7C, heap);
    heap2 = heap + 0x7148;
    i = 0;
    do {
        unpackSpriteFrame(heap, heap2, i);
        loadImageFile(heap2, 0x160, (i * 0x18) + 0x101, 0, 0x1F5);
        nextJ = i + 1;
        i = nextJ;
    } while (nextJ < 7);
    drawAllSpriteFrames();
    drawIconCell(D_80001E90, 0x26);
    heapFree(heap);
    heapFree(menuBuf);
}

