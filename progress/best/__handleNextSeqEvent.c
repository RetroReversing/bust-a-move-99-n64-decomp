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

s32 __alSeqNextDelta(s32, s32 *);                   /* extern */
M2C_UNK __handleMIDIMsg(void *, s16 *);             /* extern */
M2C_UNK __handleMetaMsg(void *, s16 *);             /* extern */
M2C_UNK alEvtqPostEvent(void *, s16 *, s32);        /* extern */
M2C_UNK alSeqNextEvent(s32, s16 *);                 /* extern */
M2C_UNK func_8009AC00(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
s32 func_8009CB14(s32);                             /* extern */
M2C_UNK func_8009CB1C(s32, s32);                    /* extern */
extern M2C_UNK D_8007E690;
extern M2C_UNK D_8007E694;

void __handleNextSeqEvent(void *arg0) {
    s16 sp10;
    s16 sp20;
    s32 sp30;
    s32 temp_a0;
    s32 temp_s1;
    s32 temp_v1;

    temp_a0 = M2C_FIELD(arg0, s32 *, 0x18);
    if (temp_a0 != 0) {
        alSeqNextEvent(temp_a0, &sp10);
        switch (sp10) {                             /* irregular */
        case 1:
            __handleMIDIMsg(arg0, &sp10);
block_9:
            temp_s1 = M2C_FIELD(arg0, s32 *, 0x18);
            if ((((M2C_FIELD(arg0, s32 *, 0x2C) != 1) | (temp_s1 == 0)) == 0) && (__alSeqNextDelta(temp_s1, &sp30) & 0xFF)) {
                if ((M2C_FIELD(arg0, s32 *, 0x84) != 0) && ((func_8009CB14(temp_s1) + sp30) >= M2C_FIELD(M2C_FIELD(arg0, void **, 0x80), s32 *, 8))) {
                    func_8009CB1C(temp_s1, M2C_FIELD(arg0, s32 *, 0x7C));
                    temp_v1 = M2C_FIELD(arg0, s32 *, 0x84);
                    if (temp_v1 != -1) {
                        M2C_FIELD(arg0, s32 *, 0x84) = (s32) (temp_v1 - 1);
                    }
                }
                sp20 = 0;
                alEvtqPostEvent(arg0 + 0x48, &sp20, sp30 * M2C_FIELD(arg0, s32 *, 0x24));
                return;
            }
            break;
        case 3:
            __handleMetaMsg(arg0, &sp10);
            goto block_9;
        case 4:
            M2C_FIELD(arg0, s32 *, 0x2C) = 2;
            sp10 = 0x10;
            alEvtqPostEvent(arg0 + 0x48, &sp10, 0x7FFFFFFF);
            return;
        default:
            func_8009AC00(&D_8007E690, &D_8007E694, 0x19C);
            break;
        }
    }
}
