#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to tickAndDrawTasks (matched), with its names changed by decompdecomp */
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

void tickTaskPool(void); /* matched callee */
M2C_UNK drawTaskRecords(M2C_UNK *, s32);              /* extern */
extern M2C_UNK taskPool;

/* Ticks the task pool, then draws each live task's records into the given layer. */ /* Ticks the task pool, then draws each live task's records into the given layer. */ void tickAndDrawTaskPool(s32 layer) {
    M2C_UNK *taskSlot;
    s32 slotIndex;

    tickTaskPool();
    slotIndex = 0;
    taskSlot = &taskPool;
    do {
        if ((M2C_FIELD(taskSlot, u16 *, 0) != 0) && (M2C_FIELD(taskSlot, u16 *, 6) != 0)) {
            drawTaskRecords(taskSlot, layer);
        }
        slotIndex += 1;
        taskSlot += 12;
    } while (slotIndex < 0x14);
}

