#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to initTlbMemRegions in South Park: Chef's L (matched), with its names changed by decompdecomp */
/* identical to initTlbMemRegions in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
typedef struct { u32 start; u32 end; s32 flags; } MemRegion;
u32 func_80082D3C(void);
extern u32 D_80000EF8[];
extern MemRegion memRegionTable[];
extern u32 D_800BE7D0[];

/* Fills memory regions 16-47 from the TLB entry table, one per mapped page pair. Write bits are dropped for entries owned by another ASID. */
/* Fills memory regions 16-47 from the TLB entry table, one per mapped page pair; write bits are dropped for entries owned by another ASID. */ void initTlbMemRegions(void) {
    u32 *tlbEntry;
    u32 currentAsid;
    u32 pageMask;
    u32 entryHi;
    u32 entryLo0;
    u32 entryLo1;
    u32 size;
    u32 *sizeTableEntry;
    u32 start;
    u32 i;

    currentAsid = func_80082D3C() & 0xFF;
    tlbEntry = D_800BE7D0;
    for (i = 16; i < 48; i++) {
        memRegionTable[i].start = -1;
        memRegionTable[i].flags = 0;
        pageMask = *tlbEntry++;
        entryHi = *tlbEntry++;
        entryLo0 = *tlbEntry++;
        entryLo1 = *tlbEntry++;
        if ((entryLo0 | entryLo1) & 2) {
            pageMask &= 0x1FFE000;
            sizeTableEntry = D_80000EF8;
            size = 0x1000;
            for (;;) {
                u32 tableMask = *sizeTableEntry;
                if (tableMask == pageMask) {
                    break;
                }
                sizeTableEntry++;
                if (tableMask & 0x80000000) {
                    size = 0;
                    break;
                }
                size <<= 2;
            }
            if (size != 0) {
                if ((entryLo0 & entryLo1 & 3) != 3) {
                    if ((entryLo0 & 3) == 2) {
                        if ((entryHi & 0xFF) != currentAsid) {
                            entryLo0 &= ~2;
                        }
                    }
                    if ((entryLo1 & 3) == 2) {
                        if ((entryHi & 0xFF) != currentAsid) {
                            entryLo1 &= ~2;
                        }
                    }
                }
                start = entryHi & ~0x1FFF;
                if (entryLo0 & entryLo1 & 2) {
                    size *= 2;
                } else if (entryLo1 & 2) {
                    start += size;
                }
                memRegionTable[i].start = start;
                memRegionTable[i].end = start + size - 1;
                memRegionTable[i].flags = 3;
            }
        }
    }
}
