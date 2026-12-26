#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to __osLeoAbnormalResume in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
extern s32 leoIntrFlags;
extern u8 D_800FB64C[];
extern void __osLeoResume(void);

/* Abnormal resume of the 64DD LEO ASIC. Waits for the PI DMA to go idle (PI_STATUS at
 * 0xA4600010), writes the saved command word with bit 28 set to the LEO command register
 * (0xA5000510), waits again, writes the saved word back, resumes LEO, resets PI and
 * sets the event bits in leoIntrFlags. */
/* Abnormal resume of the 64DD LEO ASIC: waits for PI DMA to go idle, rewrites the saved command word with bit 28 set, resumes LEO, resets the PI and sets the event bits in leoIntrFlags. */ void __osLeoAbnormalResume(void)
{
  void *leoCmdReg;
  u32 status;
  u32 *savedRegs = (u32 *)(*(u8 **)(D_800FB64C + 0x72A8) + 0x14);

  status = *(volatile u32 *)0xA4600010;
  if (status & 3)
    do
    {
      status = *(volatile u32 *)0xA4600010;
    }
    while (status & 3);
  leoCmdReg = (void *)0xA5000510;
  *(volatile u32 *)leoCmdReg = savedRegs[4] | 0x10000000;
  status = *(volatile u32 *)0xA4600010;
  if (status & 3)
    do
    {
      status = *(volatile u32 *)0xA4600010;
    }
    while (status & 3);
  status = savedRegs[4];
  *(volatile u32 *)0xA5000510 = status;
  __osLeoResume();
  *(volatile u32 *)0xA4600010 = 2;
  leoIntrFlags |= 0x100401;
}

