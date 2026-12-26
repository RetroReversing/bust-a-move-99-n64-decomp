#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* Computes the 8-bit CRC of a controller pak data block (32 data bytes, plus one flush round). */
s32 __osContDataCrc(u8 *data)
{
  u8 crc = 0;
  s32 byteIdx, bitIdx;
  u8 poly;
  for (byteIdx = 0; byteIdx < 33; byteIdx++)
  {
    for (bitIdx = 7; bitIdx >= 0; bitIdx--)
    {
      poly = (crc & 0x80) ? 0x85 : 0;
      crc <<= 1;
      if (byteIdx != 32)
      {
        crc |= (*data >> bitIdx) & 1;
      }
      crc ^= poly;
    }
    data++;
  }
  return crc & 0xFF;
}
