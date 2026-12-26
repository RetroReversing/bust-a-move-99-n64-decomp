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

void playSoundEffect1A(void); /* matched callee */
extern u8 padPressedBits[];
extern M2C_UNK slotAnimFrame;

/* Steps the animation frame of one save slot: bit 9 of its slot info counts the frame down (wrapping 0 to 7), and bit 8 counts it up (wrapping 7 to 0). */ void stepSlotAnimFrame(s32 slot) {
    u8 *frameDec;
    u8 *frameInc;
    u8 decFrame;
    u8 incFrame;

    if (((u32) *(s32 *)((slot * 4) + padPressedBits) >> 9) & 1) {
        playSoundEffect1A();
        frameDec = (void *)(slot); frameDec = (void *)((char *)frameDec + (s32)(&slotAnimFrame));
        decFrame = *frameDec - 1;
        *frameDec = decFrame;
        if ((decFrame & 0xFF) == 0xFF) {
            *frameDec = 7;
        }
    }
    if (((u32) *(s32 *)((slot * 4) + padPressedBits) >> 8) & 1) {
        playSoundEffect1A();
        frameInc = (void *)(slot); frameInc = (void *)((char *)frameInc + (s32)(&slotAnimFrame));
        incFrame = *frameInc + 1;
        *frameInc = incFrame;
        if ((u32) (incFrame & 0xFF) >= 8U) {
            *frameInc = 0;
        }
    }
}

