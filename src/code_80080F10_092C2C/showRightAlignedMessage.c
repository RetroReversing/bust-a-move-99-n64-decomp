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

M2C_UNK presentMenuFrame();                            /* extern */
M2C_UNK drawCursorFrame();                            /* extern */
s32 measureFontString();                                /* extern */
M2C_UNK setTextPosition(s32, M2C_UNK);                /* extern */
M2C_UNK drawFontString(s32, M2C_UNK);                /* extern */
extern s8 pakProbeDone;

/* Shows a message right-aligned at x=320 (y=0x98) for 120 frames, drawing it once per frame between the frame begin and end calls. */ void showRightAlignedMessage(s32 arg0) {
    s32 textX;
    s32 frame;

    pakProbeDone = 5;
    textX = 0x140 - measureFontString();
    frame = 0;
    do {
        frame += 1;
        drawCursorFrame();
        setTextPosition(textX, 0x98);
        drawFontString(arg0, 1);
        presentMenuFrame();
    } while (frame < 0x78);
    pakProbeDone = 5;
}

