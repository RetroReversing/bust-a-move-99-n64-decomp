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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 heapCoalesceFree();
extern s32 heapSize;
extern char heapArena[];

/* Frees a heap block: clears its in-use bit and merges it with the following block when that block is also free, then calls heapCoalesceFree. */ void heapFree(void *ptr) {
    s32 *nextHeader;
    s32 header;
    s32 nextWord;
    s32 blockSize;

    if (ptr != NULL) {
        do { blockSize = M2C_FIELD(ptr, s32 *, -4) & 0xF7FFFFFF;
        header = ptr - 4;
        nextHeader = header + blockSize;
        if (header >= (s32) (heapSize + heapArena)) {
            M2C_FIELD(ptr, s32 *, -4) = blockSize;
            return;
        }
        nextWord = *nextHeader;
        if (!(nextWord & 0x08000000)) {
            M2C_FIELD(ptr, s32 *, -4) = (s32) (blockSize + (nextWord & 0xF7FFFFFF));
        } else {
            M2C_FIELD(ptr, s32 *, -4) = blockSize;
        }
        heapCoalesceFree(nextWord, blockSize, ptr, nextHeader); } while (0);
    }
}

