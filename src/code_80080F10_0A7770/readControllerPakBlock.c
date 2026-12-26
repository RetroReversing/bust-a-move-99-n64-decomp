#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to func_800378C0 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003C8E0 in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
extern s32 D_8007B160[];
extern u8 D_801013F0[];
extern u8 __osContPifRamQuery[];
extern u8 pifReadCmdQueued;
extern u8 D_801014F0[];
void osRecvMesg(s32, s32, s32);
u8 __osContDataCrc(void *);
void piAccessWait(void);
void postContWakeup(void);
void __osSiRawStartDma(s32, void *);
void *memcpy(void *, const void *, u32);

/* Reads one 32-byte block from a controller pak through the PIF: returns 5 if no pak is on the channel, 4 on a CRC error, else 0. */ u32 readControllerPakBlock(s32 *req)
{
  u8 pifBuf[0x28];
  u8 *chanBuf = __osContPifRamQuery;
  s32 idx;
  u32 result;

  if (D_8007B160[req[2]] == 0)
    return 5;
  piAccessWait();
  pifReadCmdQueued = 3;
  __osSiRawStartDma(1, D_801013F0 + (req[2] << 6));
  osRecvMesg(req[1], 0, 1);
  __osSiRawStartDma(0, chanBuf);
  osRecvMesg(req[1], 0, 1);
  if (req[2] != 0)
  {
    for (idx = 0; idx < req[2]; idx++)
      chanBuf++;
  }
  memcpy(pifBuf, chanBuf, 0x28);
  result = (pifBuf[2] & 0xC0) >> 4;
  if (result == 0 && __osContDataCrc(D_801014F0) != pifBuf[0x26])
    result = 4;
  postContWakeup();
  return result;
}

