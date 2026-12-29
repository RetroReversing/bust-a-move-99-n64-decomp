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

M2C_UNK alSeqpPlay(s32);                         /* extern */
extern s8 gSeqVolumePending;
extern s32 gSeqPlayer;
extern u8 seqStartPending;

/* If a sequence start is pending, plays gSeqPlayer, flags its volume to be applied, and clears the pending start. */ void startPendingSeq(void) {
    if (seqStartPending != 0) {
        alSeqpPlay(gSeqPlayer);
        gSeqVolumePending = 1;
        seqStartPending = 0;
    }
}

