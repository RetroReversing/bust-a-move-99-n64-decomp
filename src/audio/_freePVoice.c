#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to _freePVoice in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to _freePVoice in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to _freePVoice in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80045174 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to _freePVoice in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _freePVoice in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B2304 in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _freePVoice in Shadowman (local match library) (matched), with its names changed by decompdecomp */
/* identical to _freePVoice in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK alLink(M2C_UNK, s32);                /* extern */
M2C_UNK alUnlink(M2C_UNK);                     /* extern */

/* Unlinks a voice from its current list and puts it on the synth's free voice list. */ void _freePVoice(s32 synth, M2C_UNK voice) {
    alUnlink(voice);
    alLink(voice, synth + 0x14);
}

