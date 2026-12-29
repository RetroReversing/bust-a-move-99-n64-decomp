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

/* Writes value (0-99) as digit glyph codes into out: the tens digit only when nonzero, then the ones digit (0 becomes the blank glyph 0xFF), terminated by a 0 byte. */ void formatTwoDigits(s32 value, s8 *out) {
  char *cursor;
  s32 ones;
  cursor = out;
  ones = value % 10;
  if ((value / 10) != 0)
  {
    *(s8 *)cursor = (value / 10);
    cursor += 1;
  }
  if (ones != 0)
  {
    M2C_FIELD(cursor, s8 *, 0) = ones;
  }
  else
  {
    M2C_FIELD(cursor, u8 *, 0) = 0xFF;
  }
  M2C_FIELD(cursor, s8 *, 1) = 0;
}


