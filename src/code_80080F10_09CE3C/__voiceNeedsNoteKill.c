#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to func_8004382C in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __voiceNeedsNoteKill in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
typedef struct Voice Voice;
struct Voice
{
  Voice *next;
  u8 pad04[4];
  s32 field08;
  s16 field0C;
  s16 pad0E;
  s32 field10;
};
void alUnlink(Voice *node);
void alLink(Voice *node, Voice **list);
/* Walks the active voice list at synth+0x50 looking for a voice on key. If that voice is within limit it is moved to the free list at synth+0x48 and the function returns 1; a blocking match returns 0. */ s32 __voiceNeedsNoteKill(void *synth, s32 key, s32 limit)
{
  Voice *voice = *((Voice **) (((u8 *) synth) + 0x50));
  s32 total = 0;
  s32 result = 1;
  s32 delta;
  while (voice != NULL)
  {
    Voice *next;
    next = (*voice).next;
    delta = voice->field08;
    total += delta;
    if ((voice->field0C == 5) && ((*voice).field10 == key))
    {
      if (limit < total)
      {
        if (next != NULL)
        {
          if (synth)
          {
            next->field08 += delta;
          }
          else
          {
            next->field08 += delta;
          }
        }
        alUnlink(voice);
        alLink(voice, (Voice **) (((u8 *) synth) + 0x48));
        return result;
      }
      result = 0;
      break;
    }
    voice = next;
  }

  if ((*voice).field10 || total)
  {
    return result;
  }
  else
  {
    return result;
  }
}


