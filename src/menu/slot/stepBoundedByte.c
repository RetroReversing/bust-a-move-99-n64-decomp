#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Steps a byte down (0x200) or up (0x100) in buttons, keeping it in [minValue, maxValue); down wraps to minValue on underflow, up clamps to maxValue-1. */ void stepBoundedByte(u8 *value, s32 minValue, s32 maxValue, s32 buttons) {
    u8 temp_v0;
    u8 temp_v0_2;

    if (buttons & 0x200) {
        temp_v0 = *value - 1;
        *value = temp_v0;
        if ((temp_v0 & 0xFF) < minValue) {
            *value = (u8) minValue;
        }
        if (*value == 0xFF) {
            *value = (u8) minValue;
        }
    } else if (buttons & 0x100) {
        temp_v0_2 = *value + 1;
        *value = temp_v0_2;
        if ((temp_v0_2 & 0xFF) >= maxValue) {
            *value = maxValue - 1;
        }
    }
}

