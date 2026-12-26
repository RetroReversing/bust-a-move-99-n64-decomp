#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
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

M2C_UNK osCreateMesgQueue(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osSendMesg(M2C_UNK *, M2C_UNK, M2C_UNK);    /* extern */
extern s32 contQueueReady;
extern M2C_UNK contMesgBuf;
extern M2C_UNK contMesgQueue;

/* Marks the controller message queue ready and primes it with one message, used by osContInit. */
void initContMesgQueue(void) {
    contQueueReady = 1;
    osCreateMesgQueue(&contMesgQueue, &contMesgBuf, 1);
    osSendMesg(&contMesgQueue, 0, 0);
}
