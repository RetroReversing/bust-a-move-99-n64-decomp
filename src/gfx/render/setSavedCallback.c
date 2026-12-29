#include "common_local_source_197568495690.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 savedCallback;

/* Saves a callback pointer for later retrieval with getSavedCallback. */ void setSavedCallback(s32 callback) {
    savedCallback = callback;
}
