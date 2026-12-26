#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to ai_dma_start in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in startAudioDma in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* Audio DMA registers (AI) and the "buffer flip" flag shared with the audio code. */
#define AI_DRAM_ADDR (*(vs32 *)0xA4500000)
#define AI_LEN       (*(vs32 *)0xA4500004)

extern u8 audioBufferFlip;
extern s32 osVirtualToPhysical(s32);
extern s32 aiFifoIsFull(void);

/* Starts an audio DMA from virtual address vaddr for len bytes. Alternates between two
 * halves of the buffer (0x2000 apart) so the DMA does not overlap the previous one.
 * Returns 0 if the transfer started, -1 if the AI FIFO is full. */
/* Starts an audio DMA from vaddr for len bytes, alternating between the two halves of the buffer so transfers don't overlap; returns 0 if started, -1 if the AI FIFO is full */ s32 startAudioDma(s32 vaddr, s32 len)
{
  s32 dramAddr = vaddr;
  s32 status;
  if (audioBufferFlip != 0)
  {
    dramAddr -= 0x2000;
  }
  if (((vaddr + len) & 0x1FFF) == 0)
  {
    audioBufferFlip = 1; }
  else
  {
    audioBufferFlip = 0;
  }
  if (aiFifoIsFull() == 0)
  {
    status = osVirtualToPhysical(dramAddr);
    AI_DRAM_ADDR = status;
    status = 0;
    AI_LEN = len;
    return status;
  }
  return -1;
}

