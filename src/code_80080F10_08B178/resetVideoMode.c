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

void func_800A2520(void *); /* matched callee */
void func_800A2570(u32); /* matched callee */
extern s32 osTvType;
extern u8 frameBufferSetFlag;
extern M2C_UNK viModeNtscLowRes;
extern M2C_UNK viModeMpalLowRes;
extern s32 screenWidth;
extern s32 screenHeight;

/* Undoes initVideoMode once the frame buffer is set: picks the 320x240 VI mode for the TV type, applies it with the 0x82 special features, and clears frameBufferSetFlag. */ void resetVideoMode(void) {

    if (frameBufferSetFlag != 0) {
      M2C_UNK *viMode;
        if (osTvType == 0) {
            for (;;) {
                continue;
                break;
            }
        }
        if (osTvType == 1) {
            viMode = &viModeNtscLowRes;
        
        func_800A2520(viMode);} else {
            viMode = &viModeMpalLowRes;
        
        func_800A2520(viMode);}
        func_800A2570(0x82U);
        screenWidth = 0x140;
        screenHeight = 0xF0;
        frameBufferSetFlag = 0;
    }
}

