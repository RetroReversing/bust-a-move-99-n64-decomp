#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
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

extern u8 gStatusLabelOffset;
extern u8 D_800F9FCC;
extern u8 slotTimers[];
extern u16 padSlotCounter[];
extern u8 padSlotState[];
extern u8 pakInitPending[];
extern u8 slotActive[];

/* Adds timerStep to the slot's timer while the slot is busy, or counterStep to its counter when the slot is idle (state 0 or 5). */
void updateSlotTimers(s32 slot, s32 timerStep, s32 counterStep) {
    s32 countEnabled;
    u8 state;

    countEnabled = 1;
    if (pakInitPending[slot] != 0) {
        if (D_800F9FCC == 0xC) {
            if (slotActive[slot] != 0) {
                countEnabled = (u8) gStatusLabelOffset < 1U;
                goto block_4;
            }
        } else {
block_4:
            state = padSlotState[slot];
            do { if ((state == 0) || (state == 5)) {
                if (countEnabled != 0) {
                    *(u16 *)(&padSlotCounter[slot]) += counterStep;
                }
            } else {
                slotTimers[slot] += timerStep;
            } } while (0);
        }
    }
}

