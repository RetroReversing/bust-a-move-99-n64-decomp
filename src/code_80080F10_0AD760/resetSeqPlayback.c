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

M2C_UNK initPadSlots();                            /* extern */
M2C_UNK seqResetState();                            /* extern */
M2C_UNK clearBufferTable();                            /* extern */
extern s16 seqResetPhase;
extern s8 seqStopRequested;
extern u8 seqState;

/* Requests a sequence stop, stops the active sequence if one is playing, clears the buffers, sets the reset phase to 3 and rescans the pads. */
void resetSeqPlayback(void) {
    seqStopRequested = 1;
    if (seqState == 2) {
        seqResetState();
    }
    clearBufferTable();
    seqResetPhase = 3;
    initPadSlots();
}
