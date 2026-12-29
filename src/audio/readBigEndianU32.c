#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
typedef struct SeqCursor { u8 pad[8]; u8 *p; } SeqCursor;

/* Reads the next four bytes at the cursor as a big-endian 32-bit value and advances the cursor. */
s32 readBigEndianU32(SeqCursor *cursor) {
    u8 b0, b1, b2, b3;
    b0 = *cursor->p++;
    b1 = *cursor->p++;
    b2 = *cursor->p++;
    b3 = *cursor->p++;
    return (b0 << 24) | (b1 << 16) | (b2 << 8) | b3;
}
