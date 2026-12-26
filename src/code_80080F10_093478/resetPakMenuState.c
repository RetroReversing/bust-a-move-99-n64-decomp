#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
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
extern s32 D_80079D94;
extern s32 savedPakMenuStrings;
extern M2C_UNK gPakMenuItemEnabled;

/* Clears the pak menu item-enabled flags, and when a pending value is set, copies it into D_80079D94 first. */
void resetPakMenuState(void) {
    if (savedPakMenuStrings != 0) {
        D_80079D94 = savedPakMenuStrings;
    }
    _memset(&gPakMenuItemEnabled, 0, 0xD);
}

