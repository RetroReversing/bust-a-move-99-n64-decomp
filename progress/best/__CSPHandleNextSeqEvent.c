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

void __CSPHandleMetaMsg(void *, void *); /* matched callee */
s32 __alCSeqNextDelta(void *, u32 *); /* matched callee */
void alCSeqNextEvent(u8 *, u8 *); /* matched callee */
M2C_UNK __CSPHandleMIDIMsg(void *, u8 *);           /* extern */
M2C_UNK alEvtqPostEvent(void *, u8 *, s32);         /* extern */
M2C_UNK func_8009AC00(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK D_8007E5D0;
extern M2C_UNK D_8007E5D4;

void __CSPHandleNextSeqEvent(void *arg0) {
    u8 sp10;
    s16 sp20;
    u32 sp30;
    s16 temp_v0;
    u8 *temp_a0;
    u8 *temp_a0_2;

    temp_a0 = M2C_FIELD(arg0, u8 **, 0x18);
    if (temp_a0 != NULL) {
        alCSeqNextEvent(temp_a0, &sp10);
        temp_v0 = (u16) sp10 - 1;
        switch (temp_v0) {
        case 0:
            __CSPHandleMIDIMsg(arg0, &sp10);
        case 17:
        case 18:
        case 19:
block_6:
            if (M2C_FIELD(arg0, s32 *, 0x2C) == 1) {
                temp_a0_2 = M2C_FIELD(arg0, u8 **, 0x18);
                if ((temp_a0_2 != NULL) && (__alCSeqNextDelta(temp_a0_2, &sp30) & 0xFF)) {
                    sp20 = 0;
                    alEvtqPostEvent(arg0 + 0x48, (u8 *) &sp20, sp30 * M2C_FIELD(arg0, s32 *, 0x24));
                    return;
                }
            }
            break;
        case 2:
            __CSPHandleMetaMsg(arg0, &sp10);
            goto block_6;
        case 3:
            M2C_FIELD(arg0, s32 *, 0x2C) = 2;
            sp10 = 0x10;
            alEvtqPostEvent(arg0 + 0x48, &sp10, 0x7FFFFFFF);
            return;
        default:
            func_8009AC00(&D_8007E5D0, &D_8007E5D4, 0x190);
            break;
        }
    }
}
