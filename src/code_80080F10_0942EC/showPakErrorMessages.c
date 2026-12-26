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

M2C_UNK pakMenuSetup();                            /* extern */
M2C_UNK showRightAlignedMessage(M2C_UNK *);                   /* extern */
M2C_UNK remountPakSlot();                            /* extern */
M2C_UNK pakMenuLoop();                            /* extern */
extern M2C_UNK D_80079B44;
extern M2C_UNK D_80079BA4;

/* Remounts the pak, resets the pak menu, and shows the pak error message (a second one when errorFlags bit 1 is set), then runs the pak menu loop. */ /* Resets the pak menu state, redraws the frame, shows the pak error message (plus a second one when errorFlags bit 1 is set), then finishes the frame. */ void showPakErrorMessages(s32 errorFlags) {
    remountPakSlot();
    pakMenuSetup();
    if (errorFlags & 2) {
        showRightAlignedMessage(&D_80079BA4);
    }
    showRightAlignedMessage(&D_80079B44);
    pakMenuLoop();
}

