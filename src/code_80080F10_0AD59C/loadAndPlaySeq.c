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
s32 alCSeqNew();
s32 alSeqpPlay();
s32 alSeqpSetSeq();
s32 osInvalDCache();
s32 osRecvMesg();
s32 osWritebackDCacheAll();
extern char sequenceTable[];
extern s8 gSeqVolumePending;
extern s32 gSeqPlayer[];
extern s32 D_800AB7D8;
extern u8 seqLoop;
extern char D_80103950[];
extern char D_80103A60[];
extern s32 D_801360D4;
extern s32 D_80136104;
extern u8 D_80136114;
extern char D_B0580F20[];
/* Loads sequence seqId from the cart into the sequence buffer, then starts it on the sequence player. */
void loadAndPlaySeq(s32 seqId) {
    s32 romOffset;
    s32 dmaSize;
    void *entry;

    { u8 *bp = sequenceTable; entry = bp + seqId * 8; }
    romOffset = M2C_FIELD(entry, s32 *, 0);
    dmaSize = (M2C_FIELD(entry, s32 *, 4) + 7) & ~7;
    osWritebackDCacheAll(entry);
    osInvalDCache(0x80000000, 0x400000);
    osPiStartDma(D_80103A60, 0, 0, romOffset + D_B0580F20, D_801360D4, dmaSize, D_80103950);
    osRecvMesg(D_80103950, 0, 1);
    alCSeqNew(D_800AB7D8, D_80136104);
    alSeqpSetSeq(gSeqPlayer[0], D_800AB7D8);
    alSeqpPlay(gSeqPlayer[0]);
    gSeqVolumePending = 1;
    seqLoop = D_80136114;
}
