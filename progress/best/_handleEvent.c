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

s32 _DivS32ByF32(s32, f32); /* matched callee */
void _removeEvents(void *, s32); /* matched callee */
s32 func_800A1030(void *, void *, void *); /* matched callee */
void func_800A1210(void *, void *); /* matched callee */
void func_800A1290(void *, void *, s32); /* matched callee */
void func_800A14C0(void *, void *, s32, s32); /* matched callee */
void func_800A1580(void *, void *, s32); /* matched callee */
void func_800A1610(void *, void *, s32); /* matched callee */
M2C_UNK alEvtqPostEvent(void *, s16 *, s32);        /* extern */
M2C_UNK alSynFreeVoice(void *, void *);             /* extern */
M2C_UNK alSynSetPitch(void *, void *, f32);         /* extern */
extern f64 D_8007E758;

void _handleEvent(void *arg0, void *arg1) {
    u16 sp10[2];
    s8 sp14;
    s16 sp18;
    void *sp1C;
    f32 temp_fs0;
    f32 temp_ft0;
    s16 temp_s1;
    s16 temp_s5;
    s16 temp_v1;
    s16 temp_v1_2;
    s16 temp_v1_3;
    s16 var_v1;
    s16 var_v1_2;
    s32 temp_a0;
    s32 temp_s2;
    s32 temp_v0;
    s32 temp_v0_2;
    u16 temp_a1_2;
    u8 temp_a1;
    u8 temp_a2;
    void *temp_a3;
    void *temp_s0;
    void *temp_s4;
    void *temp_v1_4;

    temp_s0 = M2C_FIELD(arg1, M2C_UNK **, 4);
    temp_v1 = M2C_FIELD(arg1, s16 *, 0);
    temp_s4 = M2C_FIELD(temp_s0, M2C_UNK **, 0x1C);
    switch (temp_v1) {
    case 0:
        if (((M2C_FIELD(temp_s0, s32 *, 0x28) != 0) | (temp_s4 == NULL)) == 0) {
            sp10[1] = 0;
            sp14 = 0;
            sp10[0] = M2C_FIELD(temp_s0, u16 *, 0x20);
            func_800A1030(M2C_FIELD(arg0, M2C_UNK **, 0x38), temp_s0, sp10);
            temp_a3 = M2C_FIELD(temp_s4, M2C_UNK **, 0);
            temp_v1_2 = M2C_FIELD(temp_s4, u8 *, 0xC) + (M2C_FIELD(temp_s0, u8 *, 0x2E) + 0xFFC0);
            var_v1 = temp_v1_2 & ((s32) ~temp_v1_2 >> 0x1F);
            temp_s5 = (M2C_FIELD(temp_a3, u8 *, 0xC) * M2C_FIELD(temp_s0, s16 *, 0x2C)) / 127;
            if (var_v1 >= 0x80) {
                var_v1 = 0x7F;
            }
            temp_s2 = M2C_FIELD(temp_a3, s32 *, 0);
            temp_fs0 = M2C_FIELD(temp_s0, f32 *, 0x24);
            func_800A1290(M2C_FIELD(arg0, M2C_UNK **, 0x38), temp_s0, M2C_FIELD(temp_s4, s32 *, 8));
            M2C_FIELD(temp_s0, s32 *, 0x28) = 1;
            func_800A1610(M2C_FIELD(arg0, M2C_UNK **, 0x38), temp_s0, var_v1 & 0xFF);
            func_800A14C0(M2C_FIELD(arg0, M2C_UNK **, 0x38), temp_s0, (s32) temp_s5, temp_s2);
            alSynSetPitch(M2C_FIELD(arg0, M2C_UNK **, 0x38), temp_s0, temp_fs0);
            func_800A1580(M2C_FIELD(arg0, M2C_UNK **, 0x38), temp_s0, (s32) M2C_FIELD(temp_s0, u8 *, 0x2F));
            sp18 = 6;
            sp1C = temp_s0;
            alEvtqPostEvent(arg0 + 0x14, &sp18, _DivS32ByF32(M2C_FIELD(M2C_FIELD(temp_s4, M2C_UNK **, 0), s32 *, 0), M2C_FIELD(temp_s0, f32 *, 0x24)));
            return;
        }
    default:
        return;
    case 1:
        if (((M2C_FIELD(temp_s0, s32 *, 0x28) != 1) | (temp_s4 == NULL)) == 0) {
            temp_v0 = _DivS32ByF32(M2C_FIELD(M2C_FIELD(temp_s4, M2C_UNK **, 0), s32 *, 8), M2C_FIELD(temp_s0, f32 *, 0x24));
            func_800A14C0(M2C_FIELD(arg0, M2C_UNK **, 0x38), temp_s0, 0, temp_v0);
            if (temp_v0 != 0) {
                sp18 = 7;
                sp1C = temp_s0;
                alEvtqPostEvent(arg0 + 0x14, &sp18, temp_v0);
                M2C_FIELD(temp_s0, s32 *, 0x28) = 2;
                return;
            }
        case 7:
            func_800A1210(M2C_FIELD(arg0, M2C_UNK **, 0x38), temp_s0);
            alSynFreeVoice(M2C_FIELD(arg0, M2C_UNK **, 0x38), temp_s0);
            _removeEvents(arg0 + 0x14, (s32) temp_s0);
            M2C_FIELD(temp_s0, s32 *, 0x28) = 0;
        }
        break;
    case 2:
        temp_a1 = M2C_FIELD(arg1, u8 *, 8);
        M2C_FIELD(temp_s0, u8 *, 0x2E) = temp_a1;
        if ((M2C_FIELD(temp_s0, s32 *, 0x28) == 1) & (temp_s4 != NULL)) {
            temp_v1_3 = M2C_FIELD(temp_s4, u8 *, 0xC) + (temp_a1 + 0xFFC0);
            var_v1_2 = temp_v1_3 & ((s32) ~temp_v1_3 >> 0x1F);
            if (var_v1_2 >= 0x80) {
                var_v1_2 = 0x7F;
            }
            func_800A1610(M2C_FIELD(arg0, M2C_UNK **, 0x38), temp_s0, var_v1_2 & 0xFF);
            return;
        }
        break;
    case 4:
        temp_ft0 = M2C_BITWISE(f32, M2C_FIELD(arg1, u8 *, 8));
        M2C_FIELD(temp_s0, f32 *, 0x24) = temp_ft0;
        if ((f64) temp_ft0 < D_8007E758) {
            M2C_FIELD(temp_s0, f32 *, 0x24) = 0.0001f;
        }
        if (M2C_FIELD(temp_s0, s32 *, 0x28) == 1) {
            alSynSetPitch(M2C_FIELD(arg0, M2C_UNK **, 0x38), temp_s0, M2C_FIELD(temp_s0, f32 *, 0x24));
            return;
        }
        break;
    case 8:
        temp_a2 = M2C_FIELD(arg1, u8 *, 8);
        M2C_FIELD(temp_s0, u8 *, 0x2F) = temp_a2;
        if (M2C_FIELD(temp_s0, s32 *, 0x28) == 1) {
            func_800A1580(M2C_FIELD(arg0, M2C_UNK **, 0x38), temp_s0, (s32) temp_a2);
            return;
        }
        break;
    case 3:
        temp_a1_2 = (u16) M2C_FIELD(arg1, u8 *, 8);
        M2C_FIELD(temp_s0, s16 *, 0x2C) = (s16) temp_a1_2;
        if ((M2C_FIELD(temp_s0, s32 *, 0x28) == 1) & (temp_s4 != NULL)) {
            func_800A14C0(M2C_FIELD(arg0, M2C_UNK **, 0x38), temp_s0, (s32) (s16) ((M2C_FIELD(M2C_FIELD(temp_s4, M2C_UNK **, 0), u8 *, 0xD) * (s16) temp_a1_2) / 127), 0x3E8);
            return;
        }
        break;
    case 6:
        temp_v1_4 = M2C_FIELD(temp_s4, M2C_UNK **, 0);
        temp_a0 = M2C_FIELD(temp_v1_4, s32 *, 4);
        if (temp_a0 != -1) {
            temp_s1 = (M2C_FIELD(temp_v1_4, u8 *, 0xD) * M2C_FIELD(temp_s0, s16 *, 0x2C)) / 127;
            temp_v0_2 = _DivS32ByF32(temp_a0, M2C_FIELD(temp_s0, f32 *, 0x24));
            func_800A14C0(M2C_FIELD(arg0, M2C_UNK **, 0x38), temp_s0, (s32) temp_s1, temp_v0_2);
            sp18 = 1;
            sp1C = temp_s0;
            alEvtqPostEvent(arg0 + 0x14, &sp18, temp_v0_2);
            return;
        }
        break;
    }
}
