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
void storeWord(u8 *, u32);
void storeByte(u8 *, u8);

/* Fills count bytes at dst with value. Unaligned head and tail bytes go through
 * storeByte; the aligned middle is written a word at a time with storeWord. */
void fillBytes(u8 *dst, u8 value, u32 count) {
    u32 word;

    while (count != 0 && ((u32) dst & 3) != 0) {
        storeByte(dst++, value & 0xFF);
        count--;
    }
    if (count >= 4) {
        {u32 byte = value & 0xFF;
        word = (byte << 24) | (byte << 16) | (byte << 8) | byte;}
        do {
            storeWord(dst, word);
            count -= 4;
            dst += 4;
        } while (count >= 4);
    }
    while (count != 0) {
        storeByte(dst++, value & 0xFF);
        count--;
    }
}

