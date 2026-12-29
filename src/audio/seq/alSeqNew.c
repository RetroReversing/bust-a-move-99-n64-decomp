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
s16 readSeqS16();
s32 readBigEndianU32();
extern f64 D_8007E700;
/* Sets up a sequence from a standard MIDI file in dataStart: checks the MThd header, reads the division (ticks per quarter note) and converts it to microseconds per tick, then checks the first MTrk chunk. */
void alSeqNew(void *seq, s32 dataStart, s32 dataLen) {
    s16 division;

    M2C_FIELD(seq, s32 *, 0) = dataStart;
    M2C_FIELD(seq, s32 *, 0x10) = dataLen;
    M2C_FIELD(seq, s16 *, 0x1A) = 0;
    M2C_FIELD(seq, s32 *, 0xC) = 0;
    M2C_FIELD(seq, s32 *, 8) = dataStart;
    if (readBigEndianU32() == 0x4D546864) {
        readBigEndianU32(seq);
        if (((readSeqS16(seq) << 0x10) == 0) && (readSeqS16(seq) == 1)) {
            division = readSeqS16(seq);
            M2C_FIELD(seq, s16 *, 0x18) = division;
            if (!(division & 0x8000)) {
                M2C_FIELD(seq, f32 *, 0x14) = (f32) (D_8007E700 / (f64) (f32) division);
                if (readBigEndianU32(seq) == 0x4D54726B) {
                    readBigEndianU32(seq);
                    M2C_FIELD(seq, s32 *, 4) = (s32) M2C_FIELD(seq, s32 *, 8);
                }
            }
        }
    }
}
