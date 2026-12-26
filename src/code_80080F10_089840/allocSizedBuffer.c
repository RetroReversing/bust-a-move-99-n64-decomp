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

s32 heapAlloc(s32);                             /* extern */

/* Allocates a buffer of size bytes and stores the pointer at offset 0x28 and the size at offset 0x2C of the object. */ void allocSizedBuffer(void *arg0_in, s32 size) {
  void * arg0;
  arg0 = arg0_in;
    M2C_FIELD(arg0, s32 *, 0x28) = heapAlloc(size);
  arg0_in = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = size;
}

