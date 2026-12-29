#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Stores value into field only when mode is 1 (the audio FX setup mode); always returns 0. */ s32 setFxFieldIfMode1(s32 *field, s32 mode, s32 value) {
    if (mode == 1) {
        *field = value;
    }
    return 0;
}
