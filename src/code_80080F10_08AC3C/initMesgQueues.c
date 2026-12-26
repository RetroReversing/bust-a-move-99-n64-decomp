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

M2C_UNK osViSetEvent(M2C_UNK *, s32, M2C_UNK);     /* extern */
M2C_UNK osCreateMesgQueue(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK vsyncMsgQueue;
extern M2C_UNK piDmaQueue;
extern M2C_UNK D_800F9748;
extern s32 piDmaDoneMsg;
extern M2C_UNK D_800F9754;

/* Creates the PI DMA and vsync message queues and registers the vsync queue with the VI. */ void initMesgQueues(void) {
    osCreateMesgQueue(&piDmaQueue, &D_800F9754, 1);
    osCreateMesgQueue(&vsyncMsgQueue, &D_800F9748, 1);
    osViSetEvent(&vsyncMsgQueue, piDmaDoneMsg, 1);
}

