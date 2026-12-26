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

s32 queueSpriteCommand();

typedef struct {
    char pad0[0x4];
    s16 m4;
    s16 m6;
} Rec_func_800B473C_arg0;

/* Stores x and y in the sprite record (fields at +4 and +6) and queues it as a sprite command. */ void setSpritePosition(void *sprite, s16 x, s16 y, s32 unused, u16 flags) {
    (((Rec_func_800B473C_arg0 *) sprite)->m4) = x;
    (((Rec_func_800B473C_arg0 *) sprite)->m6) = y;
    queueSpriteCommand(sprite, 0, flags);
}

