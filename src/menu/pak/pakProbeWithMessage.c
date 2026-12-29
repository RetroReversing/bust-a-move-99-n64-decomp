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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void presentMenuFrame(void); /* matched callee */
void drawCursorFrame(void); /* matched callee */
void setTextPosition(s32, s32); /* matched callee */
M2C_UNK pakProbeSlot(s16);                         /* extern */
M2C_UNK drawFontString(M2C_UNK *, M2C_UNK);          /* extern */
extern M2C_UNK D_8007CE44;
extern s16 pakSelectedPort;
extern s8 pakProbeDone;

/* Shows the checking message for two frames, then probes the selected controller pak slot and sets pakProbeDone. */ void pakProbeWithMessage(void) {
    s32 frame;

    frame = 0;
    do {
        frame += 1;
        drawCursorFrame();
        setTextPosition(0xD4, 0x98);
        drawFontString(&D_8007CE44, 1);
        presentMenuFrame();
    } while (frame < 2);
    pakProbeSlot(pakSelectedPort);
    pakProbeDone = 1;
}

