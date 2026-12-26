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

void requestSeqStop(); /* matched callee */
M2C_UNK stopSoundChannel(s32);                         /* extern */
M2C_UNK emptyStopAllHook();                            /* extern */
M2C_UNK emptyStopAllHookB(M2C_UNK);                     /* extern */
M2C_UNK noopSoundStopChannelHook();                         /* extern */
M2C_UNK emptyStopAllHookC();                            /* extern */

/* Stops the sequence and all three sound channels, running the stop hooks before and after. */ void stopAllSounds(void) {
    s32 channelArg;
    s32 channel;

    requestSeqStop(0);
    channel = 0;
    emptyStopAllHook();
    emptyStopAllHookB(0);
    do {
        channelArg = channel << 0x10;
        stopSoundChannel(channelArg >> 0x10);
        channel += 1;
    } while (channel < 3);
    noopSoundStopChannelHook();
    emptyStopAllHookC();
}

