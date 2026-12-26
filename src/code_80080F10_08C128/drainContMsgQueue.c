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

M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK *, M2C_UNK);  /* extern */
extern M2C_UNK gContMsgQueue;
extern M2C_UNK contMsgBuf;
extern s8 padReadStarted;

/* Receives every pending controller message without blocking, then clears padReadStarted. */ void drainContMsgQueue(void) {
    M2C_UNK * queue;
    queue = &gContMsgQueue; do { } while (0);
    if (M2C_FIELD(queue, s32 *, 8) != 0) {
        {
        M2C_UNK * queueCursor = queue;
        do {
            osRecvMesg(queueCursor, &contMsgBuf, 1);
        } while (M2C_FIELD(queueCursor, s32 *, 8) != 0);
        }
    }
    padReadStarted = 0;
}

