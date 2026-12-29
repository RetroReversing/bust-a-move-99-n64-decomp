#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Zeroes the 32-bit word that wordPtr points to. */ void clearWord(s32 *wordPtr) {
    *wordPtr = 0;
}
