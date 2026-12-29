#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to func_80040A24 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80038D64 in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002DA28 (matched), with its names changed by decompdecomp */
/* Returns the next byte of a sequence track; opcode 0xFE starts a backward loop jump, with a repeat counter. */ s32 __getTrackByte(s32 seq, s32 trackIndex)
{
  unsigned char temp_v1_2;
  u8 *temp_v0;
  u8 *temp_v0_2;
  void *readPtr;
  void *trackSlot;
  void *trackState;
  void *temp_v1;
  void *temp_v1_3;
  s32 backOffset;
  trackState = seq + trackIndex;
  if ((*((u8 *) (((char *) trackState) + 0x98))) != 0)
  {
    temp_v1 = (trackIndex * 4) + seq;
    temp_v0 = *((u8 **) (((char *) temp_v1) + 0x58));
    seq = *temp_v0;
    *((u8 **) (((char *) temp_v1) + 0x58)) = (u8 *) (temp_v0 + 1);
    goto block_5;
  }
  trackSlot = (trackIndex * 4) + seq;
  readPtr = *((void **) (((char *) trackSlot) + 0x18));
  seq = *((u8 *) (((char *) readPtr) + 0));
  *((void **) (((char *) trackSlot) + 0x18)) = (void *) (readPtr + 1);
  trackIndex = seq & 0xFF;
  if (trackIndex == 0xFE)
  {
    temp_v1_2 = (*((u8 *) (((char *) readPtr) + 1))) & 0xFF;
    *((void **) (((char *) trackSlot) + 0x18)) = (void *) (readPtr + 2);
    if (temp_v1_2 != trackIndex)
    {
      seq = *((u8 *)readPtr + 2);
      *((void **) (((char *) trackSlot) + 0x18)) = (void *) (readPtr + 3);
      trackIndex = *((u8 *)readPtr + 3);do{
      backOffset = temp_v1_2 << 8;}while(0);
      do { temp_v1_3 = readPtr + 4;
      *((void **) (((char *) trackSlot) + 0x18)) = temp_v1_3; } while (0);
      *((u8 **) (((char *) trackSlot) + 0x58)) = (u8 *) (temp_v1_3 - ((seq | backOffset) + 4));
      *((u8 *) (((char *) trackState) + 0x98)) = (u8) trackIndex;
      temp_v0_2 = *((u8 **) (((char *) trackSlot) + 0x58));
      seq = *temp_v0_2;
      *((u8 **) (((char *) trackSlot) + 0x58)) = (u8 *) (temp_v0_2 + 1);
      block_5:
      *((u8 *) (((char *) trackState) + 0x98)) = (u8) ((*((u8 *) (((char *) trackState) + 0x98))) - 1);

    }
  }
  return seq;
}


