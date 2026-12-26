#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to osVirtualToPhysical in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to osVirtualToPhysical in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to osVirtualToPhysical in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80049450 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osVirtualToPhysical in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osVirtualToPhysical in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osVirtualToPhysical in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to osVirtualToPhysical in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osVirtualToPhysical in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 tlbLookupPhysical(s32);

/* Converts a virtual address to physical. KSEG0 and KSEG1 (0x80000000-0xBFFFFFFF) are
 * unmapped and just lose their top bits; anything else goes through the TLB lookup. */
/* Converts a virtual address to physical: KSEG0/KSEG1 addresses drop their top bits, anything else goes through tlbLookupPhysical. */ s32 osVirtualToPhysical(s32 virtualAddr)
{
  if ((u32) (virtualAddr - 0x80000000) > 0x1FFFFFFFU)
  {
    if ((u32) (virtualAddr + 0x60000000) > 0x1FFFFFFFU)
    {
      return tlbLookupPhysical(virtualAddr);
    }
    return virtualAddr & 0x1FFFFFFF;
  }
  return virtualAddr & 0x1FFFFFFF;
}

