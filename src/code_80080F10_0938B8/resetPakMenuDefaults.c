#include "common_local_source_197568496010.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s16 pakMenuDefaultCursor;
extern s16 pakMenuMode;

/* Resets the Controller Pak menu's default cursor and mode to the first entry. */ void resetPakMenuDefaults(void) {
    pakMenuDefaultCursor = 0;
    pakMenuMode = 0;
}
