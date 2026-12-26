#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
void patchInstSounds(s32, s32, s32);
/* Relocates a sound bank's pointers by adding offset: the instrument pointer at +8 (once, guarded by the flag at +2) and each entry from word 3 on. */
void _bnkfPatchBank(void *bank, s32 offset, s32 arg2)
{
  s32 instPtr;
  s32 entryPtr;
  s32 entryIndex;
  volatile long long pad;
  s32 *entry;
  if ((*(((u8 *) bank) + 2)) == 0)
  {
do { instPtr = *((s32 *) (((u8 *) bank) + 8)); *(((u8 *) bank) + 2) = 1; if (instPtr != 0) { instPtr += offset; *((s32 *) (((u8 *) bank) + 8)) = instPtr; patchInstSounds(instPtr, offset, arg2); } entryIndex = 0; } while (0);
    if ((*((s16 *) bank)) > 0)
    {
      do
      {
        entry = bank;
        __repair_rows:
        {
          entryPtr = entry[3] + offset; entry[3] = entryPtr;
          if (entryPtr != 0)
          {
            patchInstSounds(entryPtr, offset, arg2);
          }
          entryIndex += 1; entry += 1;
        }

        if (entryIndex < (*((s16 *) bank)))
        {
          goto __repair_rows;
        }
      }
      while (0);
    }
  }
}

