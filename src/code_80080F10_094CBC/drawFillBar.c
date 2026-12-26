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

M2C_UNK beginFillDisplayList(s32);                         /* extern */
M2C_UNK endFillDisplayList(void *);                      /* extern */
extern s32 menuFillColor;
extern void *gDisplayListWritePtr;

typedef struct { unsigned int w0; unsigned int w1; } M2CCommandPair;
/* Queues a fill rectangle 8 lines high at (x, y) with the given width, in the display list, between begin and end fill calls. */ void drawFillBar(s32 x, s32 y, s32 width) {
    s32 halfX;
    s32 halfY;
    void *cmd;
    unsigned int yWord;

    halfX = x >> 1;
    halfY = y >> 1;
    beginFillDisplayList(menuFillColor);
    cmd = (*(M2CCommandPair **) &gDisplayListWritePtr)++;
    yWord = (((halfY + 8) & 0x3FF) * 4) | 0xF6000000;
    M2C_FIELD(cmd, s32 *, 0) = (s32) ((((halfX + width) & 0x3FF) << 0xE) | yWord);
    M2C_FIELD(cmd, s32 *, 4) = (s32) (((halfX & 0x3FF) << 0xE) | ((halfY & 0x3FF) * 4));
    endFillDisplayList(cmd);
}

