#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to func_8009E9D4 in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80011214 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AF674 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80011174 in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B459C in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

/* Returns the byte at the sequence's read cursor (pointer at offset 8) and advances the cursor by one. */ u8 seqReadByte(void *seq) {
    u8 *cursor;

    cursor = M2C_FIELD(seq, u8 **, 8);
    M2C_FIELD(seq, u8 **, 8) = (u8 *) (cursor + 1);
    return *cursor;
}

