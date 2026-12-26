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

s32 drawPakNumberLabel();
s32 drawPakBlockCount();
s32 drawPakFileList();
s32 setMenuFillColor();
s32 drawFillBar();
s32 setTextPosition();
s32 advanceTextPosX();
s32 drawFontChar();
s32 drawFontText();
extern char D_800FA386[];
extern u8 pakFileIndex;

/* Draws the highlight for the current menu option: the low 3 bits of pakFileIndex pick the row, and bit 3 selects the 320-wide layout instead of 64. */ void drawMenuHighlight(void) {
    s32 width;
    s32 rowY;
    s32 x;
    s32 baseX;
    void *entryTable;

    drawPakFileList();
    baseX = 0x40;
    if (pakFileIndex & 8) {
        baseX = 0x140;
    }
    rowY = ((pakFileIndex & 7) * 0x11) + 0xF8;
    setMenuFillColor(-1);
    if ((u8) pakFileIndex >= 8U) {
        x = baseX - 4;
        width = 0x84;
      drawFillBar(x, rowY, width);
    } else {
        x = baseX;
        width = 0x7C;
      drawFillBar(x, rowY, width);
    }
    drawPakNumberLabel(baseX, rowY, pakFileIndex);
    setTextPosition(baseX | 0x10, rowY);
    drawFontText((pakFileIndex << 5) + D_800FA386, 0x10, 0x7C0, 0);
    entryTable = D_800FA386 - 0xE;
    advanceTextPosX();
    drawFontChar(M2C_FIELD(((pakFileIndex << 5) + entryTable), u8 *, 0xA), 0, 0);
    drawPakBlockCount((u32) *(u32 *)((pakFileIndex << 5) + entryTable) >> 8, (u8) pakFileIndex >= 8U, 0);
}

