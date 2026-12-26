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

M2C_UNK osCreateViManager(M2C_UNK);                     /* extern */
M2C_UNK osCreatePiManager(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osCreateThread(M2C_UNK *, M2C_UNK, M2C_UNK *, s32, M2C_UNK *, s32); /* extern */
M2C_UNK osSetThreadPri(M2C_UNK, M2C_UNK);           /* extern */
M2C_UNK osStartThread(M2C_UNK *);                   /* extern */
extern M2C_UNK gameThread;
extern M2C_UNK D_800F61E0;
extern M2C_UNK D_800F62A0;
extern M2C_UNK vsyncMsgQueue;
extern M2C_UNK gameThreadEntry;

/* Boot code run from main: starts the VI and PI managers, creates and starts the game thread at priority 3 with threadArg, then drops the main thread to priority 0 so it never runs again. */ void bootMainThread(s32 threadArg) {
    osCreateViManager(0xFE);
    osCreatePiManager(0x96, &D_800F62A0, &D_800F61E0, 0x30);
    osCreateThread(&gameThread, 3, &gameThreadEntry, threadArg, &vsyncMsgQueue, 0xA);
    osStartThread(&gameThread);
    osSetThreadPri(0, 0);
loop_1:
    goto loop_1;
}

