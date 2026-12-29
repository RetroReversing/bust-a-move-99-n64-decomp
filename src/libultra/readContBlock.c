#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to func_800378C0 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003C8E0 in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
extern s32 D_8007B160[];
extern u8 D_80101510[];
extern u8 __osContPifRamQuery[];
extern u8 pifReadCmdQueued;
extern u8 D_80101610[];
void osRecvMesg(s32, s32, s32);
u8 __osContDataCrc(void *);
void piAccessWait(void);
void postContWakeup(void);
void __osSiRawStartDma(s32, void *);
void *memcpy(void *, const void *, u32);

/* Reads one 0x28-byte controller block over SI DMA into a reply buffer, checks its CRC, and returns the status (0 ok, 4 bad CRC, 5 channel not present). */ u32 readContBlock(s32 *req)
{
  u8 reply[0x28];
  u8 *replyPtr = __osContPifRamQuery;
  s32 idx;
  u32 status;

  if (D_8007B160[req[2]] == 0)
    return 5;
  piAccessWait();
  pifReadCmdQueued = 3;
  __osSiRawStartDma(1, D_80101510 + (req[2] << 6));
  osRecvMesg(req[1], 0, 1);
  __osSiRawStartDma(0, replyPtr);
  osRecvMesg(req[1], 0, 1);
  if (req[2] != 0)
  {
    for (idx = 0; idx < req[2]; idx++)
      replyPtr++;
  }
  memcpy(reply, replyPtr, 0x28);
  status = (reply[2] & 0xC0) >> 4;
  if (status == 0 && __osContDataCrc(D_80101610) != reply[0x26])
    status = 4;
  postContWakeup();
  return status;
}

