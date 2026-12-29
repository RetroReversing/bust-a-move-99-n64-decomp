#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to func_8003D340 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003CF70 in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008CFF0 in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
extern u32 osRomBase;
extern char D_8007EA10[];
extern char D_8007EA14[];
s32 noopAssertHook(void *, void *, s32);

/* Reads one 32-bit word from the cartridge (ROM) at romOffset, relative to osRomBase,
 * through the uncached cart window, into *dst. Waits until the PI DMA/IO is idle first.
 * Asserts when dst is NULL. Always returns 0. */
/* Reads one 32-bit word from cartridge ROM at romOffset (relative to osRomBase) into *dst, after waiting for PI to go idle. */ s32 osPiRawReadIo(s32 romOffsetIn, s32 *dstIn)
{
  s32 *dst;
  s32 romOffset;
  romOffset = romOffsetIn;
  dst = dstIn;
  if (dst == NULL)
  {
    noopAssertHook(D_8007EA10, D_8007EA14, 0x3D);
  }
  while ((*((vu32 *) 0xA4600010)) & 3)
  {
  }

  *dst = *((s32 *) (((*((u32 *) &osRomBase)) | romOffset) | 0xA0000000));
  do { } while (0);
  return 0;
}

