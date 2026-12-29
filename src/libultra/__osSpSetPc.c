#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
#define SP_STATUS_REG 0xA4040010
#define SP_PC_REG 0xA4080000

/* Sets the RSP program counter (SP_PC) to pc, but only while the RSP is halted (SP_STATUS bit 0); returns 0 on success, -1 if the RSP is running. */
s32 __osSpSetPc(s32 pc) {
    s32 result;

    if (*(vu32 *)SP_STATUS_REG & 1) {
        *(vs32 *)SP_PC_REG = pc;
        result = 0;
    } else {
        result = -1;
    }
    return result;
}

