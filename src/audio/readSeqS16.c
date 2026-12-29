#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* Reads a big-endian signed 16-bit value from a sequence stream and advances its read pointer (stream + 8) by two bytes. */
inline static s16 inline_fn(int value)
{
  return (s16) value;
}

s16 readSeqS16(void *stream)
{
  u8 *cursor;
  u8 hi;
  u8 lo;
  cursor = *((u8 **) (((char *) stream) + 8));
  *((u8 **) (((char *) stream) + 8)) = cursor + 1;
  hi = cursor[0];
  do
  {
    *((u8 **) (((char *) stream) + 8)) = cursor + 2; lo = cursor[1];
    return inline_fn((hi << 8) | lo);
  }
  while (0);
}

