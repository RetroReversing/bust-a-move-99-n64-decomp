#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
void dmaRomToRam(void *, s32 *, s32);
void _memset(s8 *, s32, s32);
void decompressAsset(void *, void *, s32);
void osInvalDCache(void *, s32);
void osInvalICache(void *, s32);
void osWritebackDCache(void *, s32);
extern u8 D_80079554[];
extern u32 D_80079564[];
extern u32 D_8007958C[];
extern u8 D_800F9FCC;
extern u32 assetBufferSlots[];
extern u8 assetBufferBase[];
extern s32 assetHeader;
extern u8 gAssetBuffer[];
extern u32 D_B06EAF20[];

/* Loads the data for a game mode: reads its asset header, DMAs the asset into the shared buffer, clears its work area, and writes back the caches. */ void loadModeAssets(s32 mode) {
    u8 *assetEntry;
    s32 assetLen;
    s32 assetIndex;

    assetIndex = mode;
    if (assetIndex != 0xC) {
        D_800F9FCC = assetIndex;
    }
    assetIndex = D_80079554[assetIndex];
    assetBufferSlots[0] = (u32) assetBufferBase;
    assetBufferSlots[1] = (u32) (assetBufferBase + 0x800);
    assetEntry = (u8 *) D_B06EAF20[assetIndex] + (u32) ((u8 *) D_B06EAF20 + 0x28);
    dmaRomToRam(assetEntry, &assetHeader, 0x10);
    assetLen = assetHeader;
    decompressAsset(assetEntry + 4, gAssetBuffer, assetLen);
    if (assetIndex != 8) {
        _memset((s8 *) D_80079564[assetIndex], 0, D_8007958C[assetIndex]);
    }
    osWritebackDCache(gAssetBuffer, assetLen);
    osInvalDCache(gAssetBuffer, assetLen);
    osInvalICache(gAssetBuffer, assetLen);
}
