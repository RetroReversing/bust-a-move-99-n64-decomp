#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 resetFileLoadState();
s32 playSoundEffect();
extern char padPressedBits[];

/* Returns -1 and plays error sound 0x16 if save slot is flagged bad (bit 15 of its info word); otherwise returns 0. */ s16 validateSaveSlot(s32 slot) {
    u8 *__base_D_800D1228;
    s32 __index_D_800D1228;
    s16 result;
    u32 *slotInfo;
    char *slotBase;

    __base_D_800D1228 = 0;

    __base_D_800D1228 = padPressedBits;
    __index_D_800D1228 = (s32) (slot << 0x10) >> 0xE;
    slotBase = __base_D_800D1228 + __index_D_800D1228;
    slotInfo = slotBase;
    result = 0;
    if (((u32) *slotInfo >> 0xF) & 1) {
        resetFileLoadState(slotInfo);
        playSoundEffect(0x16);
        result = -1;
    }
    return result;
}

