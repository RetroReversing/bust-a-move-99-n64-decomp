#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char sinTable[];

/* Looks up a 16-bit entry in sinTable for the low 8 bits of angle (256 entries, 2 bytes each). */ s16 getSinTableValue(s32 angle) {
    char *__base_D_8007BA30;
    __base_D_8007BA30 = sinTable;
    return *(s16 *)(((angle & 0xFF) * 2) + __base_D_8007BA30);
}

