#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to clearStageBuffersAlt (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK _memset(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK D_800DFB08;
extern M2C_UNK D_800E0310;
extern M2C_UNK D_800E2148;
extern M2C_UNK D_800E2948;
extern M2C_UNK D_800E3148;
extern M2C_UNK D_800E3278;
extern M2C_UNK D_800E3488;
extern M2C_UNK D_800E4748;
extern M2C_UNK D_800E5B78;
extern M2C_UNK D_800E5BD0;
extern M2C_UNK D_800E9418;
extern M2C_UNK D_800ECDD8;
extern M2C_UNK D_800ECEC8;
extern M2C_UNK D_800ED030;

/* Identical to clearStageBuffers: the buffer clear that resetStageState runs before it resets the stage counters. */ void clearStageBuffersForReset(void) {
    _memset(&D_800ECDD8, 0, 0xEC);
    _memset(&D_800ECEC8, 0, 0xEC);
    _memset(&D_800E3488, 0, 0x12C0);
    _memset(&D_800E4748, 0, 0x12C0);
    _memset(&D_800E5BD0, 0, 0x3840);
    _memset(&D_800E9418, 0, 0x3840);
    _memset(&D_800E5B78, 0, 0x40);
    _memset(&D_800E3148, 0, 0x60);
    _memset(&D_800ED030, 0, 0x100);
    _memset(&D_800E3278, 0, 0x200);
    _memset(&D_800DFB08, 0, 0x800);
    _memset(&D_800E2148, 0, 0x800);
    _memset(&D_800E0310, 0, 0x800);
    _memset(&D_800E2948, 0, 0x800);
}

