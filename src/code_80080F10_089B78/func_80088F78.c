#include "common_local_source_197568495766.h"

extern u8 D_800ECC68;
extern s32 menuFrameCounter;
extern s32 D_800E2068;
u32 nextRandom(void);

void func_80088F78(void) {
    u32 v = nextRandom();

    v = ((v & 0xFFFF0000) >> 16) | (v << 16);
    v = (v & 0xFFFF0000) | ((v + D_800ECC68) & 0xFFFF);
    v = (v >> 5) | (v << 28);
    v = (v & 0xFFFF0000) | ((v + menuFrameCounter) & 0xFFFF);
    v += D_800E2068;
    D_800E2068 = -(v * 7 + 5);
}
