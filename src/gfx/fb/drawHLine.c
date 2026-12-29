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

extern void *gDisplayListWritePtr;

typedef struct { unsigned int w0; unsigned int w1; } M2CCommandPair;
/* Appends a G_FILLRECT display-list command that draws a horizontal line of the given width at (x, y) to the display list. */ void drawHLine(s32 x, s32 y, s32 width) {
    s32 halfX;
    u16 temp_a1;
    void *cmd;

    halfX = x >> 1;
    
    cmd = (*(M2CCommandPair **) &gDisplayListWritePtr)++;
    (*(s32 *)((s8 *)cmd + 0)) = (s32) (0xF6000000 | ((halfX + (width >> 1)) & 0x3FF) << 0xE | (u16)((y * 2) & 0xFFC));
    (*(s32 *)((s8 *)cmd + 4)) = (s32) (((halfX & 0x3FF) << 0xE) | ((u16)((y * 2) & 0xFFC)));
}

