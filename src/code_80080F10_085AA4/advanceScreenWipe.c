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

M2C_UNK queueScreenWipeAlt(s16);                         /* extern */
extern s16 screenWipeFrames;

/* Queues a full-screen wipe for the current frame count, then advances the count by frameDelta, capped at 0x3BC4. */ void advanceScreenWipe(s32 frameDelta) {
    s16 newFrames;

    queueScreenWipeAlt(screenWipeFrames);
    newFrames = (u16) screenWipeFrames + frameDelta;
    screenWipeFrames = newFrames;
    if (newFrames >= 0x3BC5) {
        screenWipeFrames = 0x3BC4;
    }
}

