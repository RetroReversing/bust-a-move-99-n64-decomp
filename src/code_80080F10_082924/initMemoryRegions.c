#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to initMemoryRegions in BRUNSWICKBOWLING (matched), with its names changed by decompdecomp */
/* identical to func_8003D554 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to initMemoryRegions in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
typedef struct {
    u32 start;
    u32 end;
    u32 attr;
} Region;

s32 disableInterrupts();
void restoreInterrupts();
void storeWord();
void func_80082C40();
extern u32 D_8007B320[];
extern Region memRegionTable[];
extern u8 D_800BE7B0;
extern u8 D_800BE7B2;

/* Rebuilds memRegionTable from the RDRAM map table, trimming the top entries for expansion-pak sizes, with interrupts masked. */
/* Rebuilds memRegionTable from the RDRAM map table, trimming the top entries for expansion-pak sizes, with interrupts masked. */ void initMemoryRegions(void) {
    u32 *mapEntry;
    u32 regionStart;
    u32 regionIndex;
    s32 savedInt;

    savedInt = disableInterrupts();
    func_80082C40();
    storeWord(0xB1FFFFF0, 0);
    storeWord(0xB1FFFFFC, 0);
    D_800BE7B0 = 1;
    D_800BE7B2 = 0xFF;
    regionIndex = *(u32 *)0x80000318;
    if (regionIndex > 0x3FFFFF && !(regionIndex & 0x1FFFF) && regionIndex <= 0x2000000) {
        regionIndex--;
        D_8007B320[2] = regionIndex + 0x80000000;
        D_8007B320[6] = regionIndex + 0xA0000000;
    }
    mapEntry = D_8007B320;
    regionStart = 0x80000000;
    while (*mapEntry < regionStart) {
        mapEntry += 2;
    }
    regionIndex = 0;
    do {
        memRegionTable[regionIndex].start = regionStart;
        memRegionTable[regionIndex].end = *mapEntry++;
        memRegionTable[regionIndex].attr = *mapEntry++;
        regionStart = memRegionTable[regionIndex].end + 1;
        regionIndex++;
    } while (regionStart != 0);
    for (; regionIndex < 0x10; regionIndex++) {
        memRegionTable[regionIndex].start = -1;
        memRegionTable[regionIndex].attr = 0;
    }
    restoreInterrupts(savedInt);
}
