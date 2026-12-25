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

s32 __alCSeqNextDelta(s32, s32 *);                  /* extern */
M2C_UNK alEvtqPostEvent(void *, s16 *, s32);        /* extern */

void __CSPPostNextSeqEvent(void *arg0) {
    s16 sp10;
    s32 sp20;
    s32 temp_a0;

    if (M2C_FIELD(arg0, s32 *, 0x2C) == 1) {
        temp_a0 = M2C_FIELD(arg0, s32 *, 0x18);
        if ((temp_a0 != 0) && (__alCSeqNextDelta(temp_a0, &sp20) & 0xFF)) {
            sp10 = 0;
            alEvtqPostEvent(arg0 + 0x48, &sp10, sp20 * M2C_FIELD(arg0, s32 *, 0x24));
        }
    }
}
