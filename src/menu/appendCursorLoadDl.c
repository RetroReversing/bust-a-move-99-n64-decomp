#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
s32 framebufferPixelAddr();
extern void *volatile gDisplayListWritePtr;

typedef struct { unsigned int w0; unsigned int w1; } CursorCommand;

#define EMIT(a, b) { CursorCommand *cmd = (*(CursorCommand **)&gDisplayListWritePtr)++; cmd->w0 = (a); cmd->w1 = (b); }

/* Appends the RDP commands that load the cursor's two source images (at x and x + 16) into TMEM. */ void appendCursorLoadDl(s32 x) {
    s32 paletteAddr;
    s32 tileAddr;

    paletteAddr = framebufferPixelAddr(x, 0x100);
    tileAddr = framebufferPixelAddr(x + 0x10, 0x100);
    EMIT(0xFD100000, tileAddr)
    EMIT(0xE8000000, 0)
    EMIT(0xF5000100, 0x07000000)
    EMIT(0xE6000000, 0)
    EMIT(0xF0000000, 0x0703C000)
    EMIT(0xE7000000, 0)
    EMIT(0xFD4803FF, paletteAddr)
    EMIT(0xF5480800, 0x07018060)
    EMIT(0xE6000000, 0)
    EMIT(0xF4000000, 0x0707E0FC)
    EMIT(0xE7000000, 0)
    EMIT(0xF5400800, 0x18060)
    EMIT(0xF2000000, 0xFC0FC)
}
