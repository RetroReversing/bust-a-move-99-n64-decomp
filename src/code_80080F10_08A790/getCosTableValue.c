#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char sinTable[];

/* Looks up a 256-entry sine table at angle + a quarter turn (0x40), giving the cosine for a 0-255 angle. */ s16 getCosTableValue(s32 angle) {
    char *__base_D_8007BA30;
    __base_D_8007BA30 = sinTable;
    return *(s16 *)((((angle + 0x40) & 0xFF) * 2) + __base_D_8007BA30);
}

