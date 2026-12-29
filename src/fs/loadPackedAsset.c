#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
extern s32 assetPackOffsets[];
extern void *assetBufferSlots[];
extern char assetBufferBase[];
extern s32 assetHeader;
extern char assetPackBase[];
void dmaRomToRam(void *, s32 *, s32);
void decompressAsset(void *, s32, s32);

/* Points the two decompression buffers at assetBufferBase, reads the asset's 16-byte header from the pack, and decompresses the asset into dest. */ void loadPackedAsset(s32 assetIndex, s32 dest) {
    char *assetEntry;

    assetBufferSlots[0] = assetBufferBase;
    assetBufferSlots[1] = assetBufferBase + 0x800;
    assetEntry = (char *) assetPackOffsets[assetIndex] + (s32) assetPackBase;
    dmaRomToRam(assetEntry, &assetHeader, 0x10);
    decompressAsset(assetEntry + 4, dest, assetHeader);
}

