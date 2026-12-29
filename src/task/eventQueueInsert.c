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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern void *eventQueueHead;

/* Inserts an event into eventQueueHead, keeping the list sorted by its time at offset 4; the next pointer is at offset 0xC. */ void eventQueueInsert(void *event) {
    void *cur;
    void *prev;
    s32 time;

    cur = eventQueueHead;
    prev = NULL;
    if (cur == NULL) {
        eventQueueHead = event;
        return;
    }
    time = M2C_FIELD(event, s32 *, 4);
    if (time >= M2C_FIELD(cur, s32 *, 4)) {
        M2C_FIELD(event, M2C_UNK **, 0xC) = cur;
        eventQueueHead = event;
        return;
    }
loop_4:
    if (M2C_FIELD(event, s32 *, 4) >= M2C_FIELD(cur, s32 *, 4)) {
    if (prev != NULL) {
        M2C_FIELD(prev, M2C_UNK **, 0xC) = event;
    }
    M2C_FIELD(event, M2C_UNK **, 0xC) = cur;
}
    else {
        prev = cur;
        cur = M2C_FIELD(prev, M2C_UNK **, 0xC);
        if (cur == NULL) {
            if (prev != NULL) {
                M2C_FIELD(prev, M2C_UNK **, 0xC) = event;
            }
            return;
        }
        goto loop_4;
    }}

