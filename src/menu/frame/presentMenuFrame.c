#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to func_80020964 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8023DF14 in BATMAN BEYOND RETURN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800426E0 in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8028DDBC in Armorines Project S. (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80047A34 in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80087C60 in AIDYN_CHRONICLES (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000DB60 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK finishVideoFrame();                            /* extern */
M2C_UNK drawMenuScreenFrames();                            /* extern */

/* Draws the menu screen's frames and then finishes the video frame so it is shown. */ void presentMenuFrame(void) {
    drawMenuScreenFrames();
    finishVideoFrame();
}

