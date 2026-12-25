#ifndef DECOMP_MIPS_DEBUG_BREAK_CODES
#define DECOMP_MIPS_DEBUG_BREAK_CODES
#define __builtin_mips_debug_break_1() __asm__ volatile("break 1" : : : "memory")
#endif
#include "common.h"

/* identical to func_80055BFC in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* Partial candidate from function #1163936138575 in project #271; rechecked locally. */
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

void storeWord(s32 *, s32); /* matched callee */
s32 readRomWord(s32 *); /* matched callee */
M2C_UNK spinDelay(M2C_UNK);                     /* extern */

/* Writes a command and three parameters to the 64DD registers, then polls until the drive is idle. */ void sendDdCommand(s32 command, s32 param0, s32 param1, s32 param2) {
    storeWord((s32 *)0xB1FFFFE4, param0);
    storeWord((s32 *)0xB1FFFFE8, param1);
    storeWord((s32 *)0xB1FFFFEC, param2);
    storeWord((s32 *)0xB1FFFFE0, command);
    do {
        spinDelay(0x3E8);
        if (readRomWord((s32 *)0xB1FFFFF0) != 0) {
            __builtin_mips_debug_break_1();
        }
    } while (readRomWord((s32 *)0xB1FFFFE0) != 0);
    readRomWord((s32 *)0xB1FFFFDC);
}
