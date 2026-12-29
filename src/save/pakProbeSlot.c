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

M2C_UNK waitForVsync();                            /* extern */
M2C_UNK readContBlock(void *);                      /* extern */
M2C_UNK readControllerPakBlock(void *);                      /* extern */
M2C_UNK osMotorInit(M2C_UNK *, void *, s32);        /* extern */
extern M2C_UNK gContMsgQueue;
extern M2C_UNK pfsStates;

/* Probes controller pak slot `slot`: reads 0x78 blocks from the slot's first 26-byte record with a vsync wait after each, then reads three blocks from its 104-byte record. */
void pakProbeSlot(s32 slot) {
    s32 temp_s0;
    s32 var_s2;
    void *temp_s0_2;

    osMotorInit(&gContMsgQueue, (temp_s0 = slot * 26) + &pfsStates, slot);
    var_s2 = 0;
    do {
        readControllerPakBlock(temp_s0 + &pfsStates);
        var_s2 += 1;
        waitForVsync();
    } while (var_s2 < 0x78);
    { waitForVsync(); }
    temp_s0_2 = (void *)((slot * 0x68)); temp_s0_2 = (void *)((char *)temp_s0_2 + (s32)(&pfsStates));
    osMotorInit(&gContMsgQueue, temp_s0_2, slot);
    readContBlock(temp_s0_2);
    osMotorInit(&gContMsgQueue, temp_s0_2, slot);
    readContBlock(temp_s0_2);
    readContBlock(temp_s0_2);
}
