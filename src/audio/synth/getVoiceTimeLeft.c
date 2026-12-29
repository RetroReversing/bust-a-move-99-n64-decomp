#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to func_800623D8 in Monaco Grand Prix (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009DF38 in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800072C8 in CAL SPEED (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80144BA4 in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80006398 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800ACC88 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802B17B8 in Turok: Rage Wars (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800062F8 in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802982A8 in Armorines Project S. (local match library) (matched), with its names changed by decompdecomp */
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

/* Returns voice's time-until-deadline (field at 0x24) minus now, or 1000 if that is already past. */ s32 getVoiceTimeLeft(void *voice, s32 now) {
    s32 diff;
    s32 timeLeft;

    diff = M2C_FIELD(voice, s32 *, 0x24) - now;
    timeLeft = diff;
    if (diff >= 0) {
        return timeLeft;
    }
    return 0x3E8;
}

