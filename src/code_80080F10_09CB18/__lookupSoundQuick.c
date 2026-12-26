#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* adapted from similar verified C in func_800319F4 in PENNY RACERS (matched), with its names changed by decompdecomp */
extern char D_8007E690[];
extern char D_8007E694[];
extern void noopAssertHook();
inline static char *inline_fn(char *arg0, s32 arg1)
{
  return arg0 + (arg1 * 4);
}

/* Binary-searches a bank's key table for the sound whose key ranges contain (arg1, arg2) and returns its entry, or NULL if none matches. */ void *__lookupSoundQuick(char *arg0, unsigned char arg1, unsigned char arg2, unsigned char arg3)
{
  char *tableSlot;
  char *table;
  char *elem;
  unsigned char *range;
  s32 lo;
  s32 hi;
  s32 mid;
  u32 key1;
  u32 key2;
  tableSlot = (*((char **) (arg0 + 0x60))) + (arg3 * 16);
  table = *((char **) ((*((char **) (arg0 + 0x60))) + (arg3 * 16)));
  hi = *((s16 *) (table + 0xE));
  lo = 1;
  if (table == NULL)
  {
    noopAssertHook(D_8007E690, D_8007E694, 886, (*((char **) (arg0 + 0x60))) + (arg3 * 16));
  }
  if (hi > 0)
  {
    key1 = arg1 & 0xFF;
    key2 = arg2 & 0xFF;
    do
    {
      mid = (lo + hi) / 2;
      elem = *((char **) (inline_fn(table, mid) + 0xC));
      range = *((unsigned char **) (elem + 4));
      if ((((key1 >= range[2]) && (key1 <= range[3])) && (key2 >= range[0])) && (key2 <= range[1]))
      {
        return elem;
      }
      if ((key1 < range[2]) || ((key2 < range[0]) && (key1 <= range[3])))
      {
        hi = mid - 1;
      }
      else
      {
        lo = mid + 1;
      }
    }
    while (lo <= hi);
  }
  return NULL;
}


