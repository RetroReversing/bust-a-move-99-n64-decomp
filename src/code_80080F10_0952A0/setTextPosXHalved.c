#include "common_local_source_197568496042.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 textPosX;

/* Sets the text X position to half of x (arithmetic shift, so negative values round down). */ void setTextPosXHalved(s32 x) {
    textPosX = x >> 1;
}
