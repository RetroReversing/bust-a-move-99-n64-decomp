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

M2C_UNK playSoundEffect(M2C_UNK);                     /* extern */
extern M2C_UNK padPressedBits;
extern s16 cursorFacing;
extern u8 savePromptSlot[];

/* Plays sound 0x1A and updates a flag when the save slot's bit 8 or bit 9 is set (the flag is set for bit 8, cleared for bit 9). */ void updateSaveSlotSound(void) {
    if (((u32) *(s32 *)((savePromptSlot[0] * 4) + (u8 *)&padPressedBits) >> 8) & 1) {
        playSoundEffect(0x1A);
        cursorFacing = 1;
    }
    if (((u32) *(s32 *)((savePromptSlot[0] * 4) + (u8 *)&padPressedBits) >> 9) & 1) {
        playSoundEffect(0x1A);
        cursorFacing = 0;
    }
}

