#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern u16 slotValueTable[];
extern u16 slotActiveMask;
extern u8 savePromptCursor0;
extern u8 savePromptCursor1;
extern u8 D_800ECD0A;
extern u16 slotPickMask;
extern s16 slotDelay;
extern M2C_UNK playerSlotPick;
extern s32 D_80136828;
extern u8 slotPickMode;

/* Loads the default slot parameters: looks up each slot's value from slotValueTable unless its override bit is set, and clears the slot-mask bits that the skip flags request. */ void initSlotParams(void) {
    u16 slotBValue;
    u16 slotAValue;

    slotDelay = 7;
    slotPickMask = slotActiveMask;
    if (D_80136828 != 0) {
        slotDelay = 0xC;
    }
    slotAValue = 0;
    if (slotActiveMask & 1) {
        if (!(slotPickMode & 1)) {
            slotAValue = slotValueTable[savePromptCursor0];
        }
    }
    if (D_800ECD0A & 1) {
        slotPickMask &= 0xFFFE;
    }
    slotBValue = 7;
    if (slotActiveMask & 2) {
        if (!(slotPickMode & 2)) {
            slotBValue = slotValueTable[savePromptCursor1];
        }
    }
    if (D_800ECD0A & 2) {
        slotPickMask &= 0xFFFD;
    }
    M2C_FIELD(&playerSlotPick, u16 *, 0) = slotAValue;
    M2C_FIELD(&playerSlotPick, u16 *, 2) = slotBValue;
}

