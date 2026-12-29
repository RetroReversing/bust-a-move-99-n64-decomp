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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK emptySlotPickHook();                            /* extern */
extern s8 pendingSlotPick;
extern s16 slotActiveMask;
extern s8 D_800ECDD4;
extern u8 savePromptMode;
extern u8 D_800ECFF4;
extern s16 slotPickState;
extern s16 slotScreenAnimFrame;
extern s8 slotPickMode;
extern s8 slotScreenDone;

/* Clears the save-slot pick state and sets slotPickMode: 0 when slot picking is off, otherwise 1 or 2 depending on the low bit of D_800ECFF4. */ void resetSlotPickState(void) {
    emptySlotPickHook();
    do {
    slotScreenDone = 0;
    slotPickState = 0;
    slotScreenAnimFrame = 0;
    pendingSlotPick = 0;
    slotActiveMask = (s16) savePromptMode;
    } while (0);
    if (D_800ECDD4 == 2 || savePromptMode != 3 || D_800ECFF4 == 0) {
        slotPickMode = 0;
        return;
    }
    if (!(D_800ECFF4 & 1)) {
        slotPickMode = 1;
        return;
    }
    slotPickMode = 2;
}

