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
void __initFromBank(void *, void *); /* matched callee */
void __n_setUsptFromTempo(void *, f32); /* matched callee */
void __seqpStopOsc(u8 *, u8 *); /* matched callee */
void __unmapVoice(u8 *, s32); /* matched callee */
s32 __voiceNeedsNoteKill(void *, s32, s32); /* matched callee */
s32 __vsVol(void *, void *); /* matched callee */
s32 func_8009C0B8(void *, s32); /* matched callee */
void func_800A1210(void *, void *); /* matched callee */
void func_800A14C0(void *, void *, s32, s32); /* matched callee */
M2C_UNK __CSPHandleMIDIMsg(u8 *, u8 *);             /* extern */
M2C_UNK __CSPHandleNextSeqEvent(u8 *);              /* extern */
M2C_UNK __CSPPostNextSeqEvent(u8 *);                /* extern */
M2C_UNK __seqpReleaseVoice(u8 *, s32, M2C_UNK);     /* extern */
M2C_UNK alEvtqFlushType(s32, M2C_UNK);              /* extern */
s32 alEvtqNextEvent(u8 *, u8 *);                    /* extern */
M2C_UNK alEvtqPostEvent(u8 *, s16 *, s32);          /* extern */
M2C_UNK alSynFreeVoice(void *, void *);             /* extern */
M2C_UNK alSynSetPitch(void *, void *, f32);         /* extern */
M2C_UNK func_8009AC00(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
extern u8 D_8007E5D0[];
extern M2C_UNK D_8007E5D4;

s32 __CSPVoiceHandler(u8 *arg0) {
    s16 sp10;
    void *sp14;
    s32 sp18;
    u8 sp1C;
    f32 sp20;
    s16 temp_s0_3;
    s16 temp_s0_5;
    s16 temp_v1;
    s32 temp_s3;
    s32 temp_s3_2;
    s32 temp_s4;
    s32 temp_s4_2;
    s32 temp_s6;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_v1;
    u8 *temp_s1;
    u8 *temp_s1_2;
    u8 *var_a0;
    u8 *var_a0_2;
    u8 *var_a0_3;
    u8 *var_s1;
    u8 *var_s1_2;
    u8 temp_s0_4;
    void *temp_a1;
    void *temp_a1_2;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s0_6;
    void *temp_s0_7;
    void *temp_s1_3;
    void *temp_s1_4;

    temp_s6 = arg0 + 0x48;
    do {
        temp_v1 = M2C_FIELD(arg0, s16 *, 0x38);
        switch (temp_v1) {
        case 0:
            __CSPHandleNextSeqEvent(arg0);
            var_a0 = arg0 + 0x48;
            break;
        case 9:
            sp10 = 9;
            alEvtqPostEvent(arg0 + 0x48, &sp10, M2C_FIELD(arg0, s32 *, 0x5C));
            var_a0 = arg0 + 0x48;
            break;
        case 5:
            temp_s0 = M2C_FIELD(arg0, M2C_UNK **, 0x3C);
            func_800A1210(M2C_FIELD(arg0, M2C_UNK **, 0x14), temp_s0);
            alSynFreeVoice(M2C_FIELD(arg0, M2C_UNK **, 0x14), temp_s0);
            temp_s1 = M2C_FIELD(temp_s0, u8 **, 0x10);
            if (M2C_FIELD(temp_s1, u8 *, 0x37) != 0) {
                __seqpStopOsc(arg0, temp_s1);
            }
            __unmapVoice(arg0, (s32) temp_s0);
            var_a0 = arg0 + 0x48;
            break;
        case 6:
            temp_s0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x3C);
            temp_s1_2 = M2C_FIELD(temp_s0_2, u8 **, 0x10);
            if (M2C_FIELD(temp_s1_2, u8 *, 0x34) == 0) {
                M2C_FIELD(temp_s1_2, u8 *, 0x34) = 1U;
            }
            temp_s3 = M2C_FIELD(arg0, s32 *, 0x40);
            M2C_FIELD(temp_s1_2, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + temp_s3);
            M2C_FIELD(temp_s1_2, u8 *, 0x30) = (u8) M2C_FIELD(arg0, u8 *, 0x44);
            func_800A14C0(M2C_FIELD(arg0, M2C_UNK **, 0x14), temp_s0_2, (s32) __vsVol(temp_s1_2, arg0), temp_s3);
            var_a0 = arg0 + 0x48;
            break;
        case 22:
            temp_s1_3 = M2C_FIELD(arg0, M2C_UNK **, 0x3C);
            temp_s4 = M2C_FIELD(arg0, s32 *, 0x40);
            temp_s3_2 = M2C_FIELD(arg0, s32 (**)(s32, f32 *), 0x74)(temp_s4, &sp20);
            if (!(sp20 >= 2.1474836e9f)) {
                var_v1 = (s32) sp20;
            } else {
                var_v1 = (s32) (sp20 - 2.1474836e9f) | 0x80000000;
            }
            M2C_FIELD(temp_s1_3, s8 *, 0x36) = (s8) var_v1;
            temp_s0_3 = __vsVol(temp_s1_3, arg0);
            func_800A14C0(M2C_FIELD(arg0, M2C_UNK **, 0x14), temp_s1_3 + 4, (s32) temp_s0_3, func_8009C0B8(temp_s1_3, M2C_FIELD(arg0, s32 *, 0x1C)));
            sp10 = 0x16;
            sp14 = temp_s1_3;
            sp18 = temp_s4;
            alEvtqPostEvent(arg0 + 0x48, &sp10, temp_s3_2);
            var_a0 = arg0 + 0x48;
            break;
        case 23:
            temp_s1_4 = M2C_FIELD(arg0, M2C_UNK **, 0x3C);
            temp_s4_2 = M2C_FIELD(arg0, s32 *, 0x40);
            temp_s0_4 = M2C_FIELD(arg0, u8 *, 0x44);
            temp_v0_2 = M2C_FIELD(arg0, s32 (**)(s32, f32 *), 0x74)(temp_s4_2, &sp20);
            M2C_FIELD(temp_s1_4, f32 *, 0x2C) = sp20;
            alSynSetPitch(M2C_FIELD(arg0, M2C_UNK **, 0x14), temp_s1_4 + 4, M2C_FIELD(temp_s1_4, f32 *, 0x28) * sp20 * M2C_FIELD(((temp_s0_4 * 0x10) + M2C_FIELD(arg0, s32 *, 0x60)), f32 *, 0xC));
            sp10 = 0x17;
            sp14 = temp_s1_4;
            sp18 = temp_s4_2;
            sp1C = temp_s0_4;
            alEvtqPostEvent(arg0 + 0x48, &sp10, temp_v0_2);
            var_a0 = arg0 + 0x48;
            break;
        case 2:
        case 21:
            __CSPHandleMIDIMsg(arg0, arg0 + 0x38);
            var_a0 = arg0 + 0x48;
            break;
        case 7:
            __CSPHandleMetaMsg(arg0, arg0 + 0x38);
            var_a0 = arg0 + 0x48;
            break;
        case 10:
            var_s1 = M2C_FIELD(arg0, u8 **, 0x64);
            M2C_FIELD(arg0, u16 *, 0x32) = (u16) M2C_FIELD(arg0, M2C_UNK **, 0x3C);
            if (var_s1 != NULL) {
                var_a0_2 = var_s1;
                do {
                    temp_s0_5 = __vsVol(var_a0_2, arg0);
                    func_800A14C0(M2C_FIELD(arg0, M2C_UNK **, 0x14), var_s1 + 4, (s32) temp_s0_5, func_8009C0B8(var_s1, M2C_FIELD(arg0, s32 *, 0x1C)));
                    var_s1 = *var_s1;
                    var_a0_2 = var_s1;
                } while (var_s1 != NULL);
                var_a0 = arg0 + 0x48;
            } else {
            default:
block_49:
                var_a0 = arg0 + 0x48;
            }
            break;
        case 15:
            var_a0 = arg0 + 0x48;
            if (M2C_FIELD(arg0, s32 *, 0x2C) != 1) {
                M2C_FIELD(arg0, s32 *, 0x2C) = 1;
                __CSPPostNextSeqEvent(arg0);
                var_a0 = arg0 + 0x48;
            }
            break;
        case 16:
            var_a0 = arg0 + 0x48;
            if (M2C_FIELD(arg0, s32 *, 0x2C) == 2) {
                if (M2C_FIELD(arg0, u8 **, 0x64) == NULL) {
                    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
                } else {
                    do {
                        temp_s0_6 = M2C_FIELD(arg0, u8 **, 0x64) + 4;
                        func_800A1210(M2C_FIELD(arg0, M2C_UNK **, 0x14), temp_s0_6);
                        alSynFreeVoice(M2C_FIELD(arg0, M2C_UNK **, 0x14), temp_s0_6);
                        if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x64), u8 *, 0x37) != 0) {
                            __seqpStopOsc(arg0, M2C_FIELD(arg0, u8 **, 0x64));
                        }
                        __unmapVoice(arg0, (s32) temp_s0_6);
                    } while (M2C_FIELD(arg0, u8 **, 0x64) != NULL);
                    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
                    goto block_49;
                }
            }
            break;
        case 17:
            var_a0 = arg0 + 0x48;
            if (M2C_FIELD(arg0, s32 *, 0x2C) == 1) {
                alEvtqFlushType((arg0 + 0x48), 0);
                alEvtqFlushType((arg0 + 0x48), 0x15);
                alEvtqFlushType((arg0 + 0x48), 2);
                var_s1_2 = M2C_FIELD(arg0, u8 **, 0x64);
                var_a0_3 = arg0 + 0x48;
                if (var_s1_2 != NULL) {
                    do {
                        temp_s0_7 = var_s1_2 + 4;
                        if (__voiceNeedsNoteKill(arg0, (s32) temp_s0_7, 0xC350) & 0xFF) {
                            __seqpReleaseVoice(arg0, (s32) temp_s0_7, 0xC350);
                        }
                        var_s1_2 = *var_s1_2;
                    } while (var_s1_2 != NULL);
                    var_a0_3 = arg0 + 0x48;
                }
                M2C_FIELD(arg0, s32 *, 0x2C) = 2;
                sp10 = 0x10;
                alEvtqPostEvent(var_a0_3, &sp10, 0x7FFFFFFF);
                var_a0 = arg0 + 0x48;
            }
            break;
        case 12:
            M2C_FIELD((((u8) M2C_FIELD(arg0, M2C_UNK **, 0x3C) * 0x10) + M2C_FIELD(arg0, s32 *, 0x60)), u8 *, 8) = (u8) M2C_FIELD(arg0, u8 *, 0x3D);
            goto block_49;
        case 13:
            if (M2C_FIELD(arg0, s32 *, 0x2C) == 1) {
                func_8009AC00(D_8007E5D0, &D_8007E5D4, 0x127);
            }
            M2C_FIELD(arg0, M2C_UNK **, 0x18) = (void *) M2C_FIELD(arg0, M2C_UNK **, 0x3C);
            __n_setUsptFromTempo(arg0, 500000.0f);
            temp_a1 = M2C_FIELD(arg0, M2C_UNK **, 0x20);
            var_a0 = arg0 + 0x48;
            if (temp_a1 != NULL) {
                __initFromBank(arg0, temp_a1);
                var_a0 = arg0 + 0x48;
            }
            break;
        case 14:
            if (M2C_FIELD(arg0, s32 *, 0x2C) != 0) {
                func_8009AC00(D_8007E5D0, &D_8007E5D4, 0x130);
            }
            temp_a1_2 = M2C_FIELD(arg0, M2C_UNK **, 0x3C);
            M2C_FIELD(arg0, M2C_UNK **, 0x20) = temp_a1_2;
            __initFromBank(arg0, temp_a1_2);
            var_a0 = arg0 + 0x48;
            break;
        case 1:
        case 3:
        case 4:
            func_8009AC00(D_8007E5D0, &D_8007E5D4, 0x13A);
            goto block_49;
        }
        temp_v0 = alEvtqNextEvent(var_a0, arg0 + 0x38);
        M2C_FIELD(arg0, s32 *, 0x28) = temp_v0;
    } while (temp_v0 == 0);
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + temp_v0);
    return M2C_FIELD(arg0, s32 *, 0x28);
}
