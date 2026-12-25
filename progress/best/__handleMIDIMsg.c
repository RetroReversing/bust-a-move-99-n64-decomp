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

void *__lookupSoundQuick();
void *__lookupVoice();
void *__mapVoice();
s32 __seqpReleaseVoice();
s32 __setInstChanState();
s32 __vsPan();
s16 __vsVol();
s32 alEvtqPostEvent();
s32 alSynSetPitch();
s32 alSynStartVoiceParams();
s32 func_8009AC00();
s32 func_8009C0B8();
s32 func_800A1030();
s32 func_800A14C0();
s32 func_800A1580();
s32 func_800A1610();
f32 func_800A1750();
extern char D_8007E690[];
extern char D_8007E694[];

void __handleMIDIMsg(void *arg0, void *arg1) {
    s16 sp20;
    void *sp24;
    s32 sp28;
    u8 sp2C;
    s16 sp30;
    s16 sp32;
    s8 sp34;
    s32 sp38;
    f32 sp3C;
    f32 temp_fs0;
    f32 temp_fv0;
    s16 *temp_a0;
    s16 temp_s0_5;
    s16 temp_s0_6;
    s16 temp_s0_7;
    s32 temp_a2_3;
    s32 temp_a2_4;
    s32 temp_a2_5;
    s32 temp_a2_6;
    s32 temp_s0_2;
    s32 temp_s0_8;
    s32 temp_s1;
    s32 temp_s1_2;
    s32 temp_s4;
    s32 temp_s4_2;
    s32 temp_s4_3;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_v0;
    s32 var_v1;
    u8 temp_a2;
    u8 temp_a2_2;
    u8 temp_s0;
    u8 temp_s0_4;
    u8 temp_s3;
    u8 temp_s5;
    u8 temp_v0;
    u8 temp_v0_10;
    void *temp_s0_3;
    void *temp_s7;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_7;
    void *temp_v0_8;
    void *temp_v0_9;
    void *var_s1;
    void *var_s1_2;
    void *var_s1_3;
    void *var_s1_4;
    void *var_s1_5;
    void *var_s1_6;

    if ((u32) (M2C_FIELD(arg1, u16 *, 0) - 1) >= 2U) {
        func_8009AC00(D_8007E690, D_8007E694, 0x1B4);
    }
    temp_v0 = M2C_FIELD(arg1, u8 *, 8);
    temp_s3 = M2C_FIELD(arg1, u8 *, 9);
    temp_s0 = M2C_FIELD(arg1, u8 *, 0xA);
    temp_s5 = temp_v0 & 0xF;
    temp_v1 = temp_v0 & 0xF0;
    switch (temp_v1) {                              /* switch 1; irregular */
    case 0x90:                                      /* switch 1 */
        temp_s1 = temp_s0 & 0xFF;
        if (temp_s1 != 0) {
            if (M2C_FIELD(arg0, s32 *, 0x2C) == 1) {
                temp_s4 = temp_s3 & 0xFF;
                temp_s0_2 = temp_s5 & 0xFF;
                temp_v0_2 = __lookupSoundQuick(arg0, temp_s4, temp_s1, temp_s0_2);
                if (temp_v0_2 != NULL) {
                    temp_s4_2 = temp_s0_2 * 0x10;
                    sp32 = 0;
                    sp34 = 0;
                    sp30 = (s16) M2C_FIELD((temp_s4_2 + M2C_FIELD(arg0, s32 *, 0x60)), u8 *, 8);
                    temp_v0_3 = __mapVoice(arg0, temp_s4, temp_s1, temp_s0_2);
                    temp_s7 = temp_v0_3 + 4;
                    if (temp_v0_3 != NULL) {
                        func_800A1030(M2C_FIELD(arg0, s32 *, 0x14), temp_s7, &sp30);
                        M2C_FIELD(temp_v0_3, void **, 0x20) = temp_v0_2;
                        M2C_FIELD(temp_v0_3, s8 *, 0x34) = 0;
                        if ((u8) M2C_FIELD((temp_s4_2 + M2C_FIELD(arg0, s32 *, 0x60)), u8 *, 0xB) < 0x40U) {
                            M2C_FIELD(temp_v0_3, s8 *, 0x35) = 0;
                        } else {
                            M2C_FIELD(temp_v0_3, s8 *, 0x35) = 2;
                        }
                        temp_v0_4 = M2C_FIELD(temp_v0_2, void **, 4);
                        M2C_FIELD(temp_v0_3, f32 *, 0x28) = func_800A1750((s16) ((s8) M2C_FIELD(temp_v0_4, u8 *, 5) + ((temp_s3 - M2C_FIELD(temp_v0_4, u8 *, 4)) * 0x64)));
                        M2C_FIELD(temp_v0_3, u8 *, 0x30) = (u8) M2C_FIELD(M2C_FIELD(temp_v0_2, void **, 0), u8 *, 0xC);
                        M2C_FIELD(temp_v0_3, u8 *, 0x37) = 0U;
                        M2C_FIELD(temp_v0_3, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + M2C_FIELD(M2C_FIELD(temp_v0_2, void **, 0), s32 *, 0));
                        temp_s0_3 = *(s32 *)((temp_s5 * 0x10) + M2C_FIELD(arg0, s32 *, 0x60));
                        sp3C = 127.0f;
                        temp_a2 = M2C_FIELD(temp_s0_3, u8 *, 4);
                        if ((temp_a2 != 0) && (M2C_FIELD(arg0, s32 (**)(s32 *, f32 *, u8, u8, s32, s32), 0x70) != NULL)) {
                            temp_v0_5 = M2C_FIELD(arg0, s32 (**)(s32 *, f32 *, u8, u8, s32, s32), 0x70)(&sp38, &sp3C, temp_a2, M2C_FIELD(temp_s0_3, u8 *, 5), (s32) M2C_FIELD(temp_s0_3, u8 *, 6), (s32) M2C_FIELD(temp_s0_3, u8 *, 7));
                            if (temp_v0_5 != 0) {
                                sp20 = 0x16;
                                sp24 = temp_v0_3;
                                sp28 = sp38;
                                alEvtqPostEvent(arg0 + 0x48, &sp20, temp_v0_5);
                                M2C_FIELD(temp_v0_3, u8 *, 0x37) |= 1;
                            }
                        }
                        if (sp3C >= 2.1474836e9f) {
                            var_v1 = (s32) (sp3C - 2.1474836e9f) | 0x80000000;
                        } else {
                            var_v1 = (s32) sp3C;
                        }
                        M2C_FIELD(temp_v0_3, s8 *, 0x36) = (s8) var_v1;
                        sp3C = 1.0f;
                        temp_a2_2 = M2C_FIELD(temp_s0_3, u8 *, 8);
                        if ((temp_a2_2 != 0) && (M2C_FIELD(arg0, s32 (**)(s32 *, f32 *, u8, u8, s32, s32), 0x70) != NULL)) {
                            temp_v0_6 = M2C_FIELD(arg0, s32 (**)(s32 *, f32 *, u8, u8, s32, s32), 0x70)(&sp38, &sp3C, temp_a2_2, M2C_FIELD(temp_s0_3, u8 *, 9), (s32) M2C_FIELD(temp_s0_3, u8 *, 0xA), (s32) M2C_FIELD(temp_s0_3, u8 *, 0xB));
                            if (temp_v0_6 != 0) {
                                sp20 = 0x17;
                                sp24 = temp_v0_3;
                                sp2C = temp_s5;
                                sp28 = sp38;
                                alEvtqPostEvent(arg0 + 0x48, &sp20, temp_v0_6);
                                M2C_FIELD(temp_v0_3, u8 *, 0x37) |= 2;
                            }
                        }
                        M2C_FIELD(temp_v0_3, f32 *, 0x2C) = sp3C;
                        temp_v0_7 = (temp_s5 * 0x10) + M2C_FIELD(arg0, s32 *, 0x60);
                        temp_s0_4 = M2C_FIELD(temp_v0_7, u8 *, 0xA);
                        temp_fs0 = M2C_FIELD(temp_v0_3, f32 *, 0x28) * M2C_FIELD(temp_v0_7, f32 *, 0xC) * sp3C;
                        temp_s1_2 = __vsPan(temp_v0_3, arg0);
                        alSynStartVoiceParams(M2C_FIELD(arg0, s32 *, 0x14), temp_s7, M2C_FIELD(temp_v0_2, s32 *, 8), temp_fs0, (s32) __vsVol(temp_v0_3, arg0), temp_s1_2 & 0xFF, (s32) temp_s0_4, M2C_FIELD(M2C_FIELD(temp_v0_2, void **, 0), s32 *, 0));
                        sp20 = 6;
                        sp24 = temp_s7;
                        sp2C = M2C_FIELD(M2C_FIELD(temp_v0_2, void **, 0), u8 *, 0xD);
                        sp28 = M2C_FIELD(M2C_FIELD(temp_v0_2, void **, 0), s32 *, 4);
                        alEvtqPostEvent(arg0 + 0x48, &sp20, M2C_FIELD(M2C_FIELD(temp_v0_2, void **, 0), s32 *, 0));
                        return;
                    }
                }
            }
        } else {
        case 0x80:                                  /* switch 1 */
            temp_v0_8 = __lookupVoice(arg0, temp_s3, temp_s5);
            if (temp_v0_8 != NULL) {
                if (M2C_FIELD(temp_v0_8, u8 *, 0x35) == 2) {
                    M2C_FIELD(temp_v0_8, u8 *, 0x35) = 4U;
                    return;
                }
                M2C_FIELD(temp_v0_8, u8 *, 0x35) = 3U;
                __seqpReleaseVoice(arg0, temp_v0_8 + 4, M2C_FIELD(*M2C_FIELD(temp_v0_8, void ***, 0x20), s32 *, 8));
                return;
            }
            return;
        }
        break;
    case 0xA0:                                      /* switch 1 */
        temp_v0_9 = __lookupVoice(arg0, temp_s3, temp_s5);
        if (temp_v0_9 != NULL) {
            M2C_FIELD(temp_v0_9, u8 *, 0x33) = temp_s0;
            temp_s0_5 = __vsVol(temp_v0_9, arg0);
            func_800A14C0(M2C_FIELD(arg0, s32 *, 0x14), temp_v0_9 + 4, temp_s0_5, func_8009C0B8(temp_v0_9, M2C_FIELD(arg0, s32 *, 0x1C)));
            return;
        }
        break;
    case 0xD0:                                      /* switch 1 */
        var_s1 = M2C_FIELD(arg0, void **, 0x64);
        if (var_s1 != NULL) {
loop_46:
            if (M2C_FIELD(var_s1, u8 *, 0x31) == (temp_s5 & 0xFF)) {
                M2C_FIELD(var_s1, u8 *, 0x33) = temp_s3;
                temp_s0_6 = __vsVol(var_s1, arg0);
                func_800A14C0(M2C_FIELD(arg0, s32 *, 0x14), var_s1 + 4, temp_s0_6, func_8009C0B8(var_s1, M2C_FIELD(arg0, s32 *, 0x1C)));
            }
            var_s1 = M2C_FIELD(var_s1, void **, 0);
            if (var_s1 != NULL) {
                goto loop_46;
            }
        }
        break;
    case 0xB0:                                      /* switch 1 */
        temp_v1_2 = temp_s3 & 0xFF;
        if (temp_v1_2 < 0x1C) {
            switch (temp_v1_2) {                    /* switch 2; irregular */
            default:                                /* switch 2 */
                temp_a2_3 = temp_s5 & 0xFF;
                if (temp_v1_2 != 7) {
                    return;
                }
                M2C_FIELD(((temp_a2_3 * 0x10) + M2C_FIELD(arg0, s32 *, 0x60)), u8 *, 9) = temp_s0;
                var_s1_2 = M2C_FIELD(arg0, void **, 0x64);
                if (var_s1_2 != NULL) {
loop_69:
                    if ((M2C_FIELD(var_s1_2, u8 *, 0x31) == temp_a2_3) && (M2C_FIELD(var_s1_2, u8 *, 0x34) != 3)) {
                        temp_s0_7 = __vsVol(var_s1_2, arg0);
                        func_800A14C0(M2C_FIELD(arg0, s32 *, 0x14), var_s1_2 + 4, temp_s0_7, func_8009C0B8(var_s1_2, M2C_FIELD(arg0, s32 *, 0x1C)));
                    }
                    var_s1_2 = M2C_FIELD(var_s1_2, void **, 0);
                    if (var_s1_2 != NULL) {
                        goto loop_69;
                    }
                }
                break;
            case 10:                                /* switch 2 */
                temp_a2_4 = temp_s5 & 0xFF;
                M2C_FIELD(((temp_a2_4 * 0x10) + M2C_FIELD(arg0, s32 *, 0x60)), u8 *, 7) = temp_s0;
                var_s1_3 = M2C_FIELD(arg0, void **, 0x64);
                if (var_s1_3 != NULL) {
loop_63:
                    if (M2C_FIELD(var_s1_3, u8 *, 0x31) == temp_a2_4) {
                        func_800A1610(M2C_FIELD(arg0, s32 *, 0x14), var_s1_3 + 4, __vsPan(var_s1_3, arg0) & 0xFF);
                    }
                    var_s1_3 = M2C_FIELD(var_s1_3, void **, 0);
                    if (var_s1_3 != NULL) {
                        goto loop_63;
                    }
                }
                break;
            case 16:                                /* switch 2 */
                M2C_FIELD(((temp_s5 * 0x10) + M2C_FIELD(arg0, s32 *, 0x60)), u8 *, 8) = temp_s0;
                return;
            }
        } else if (temp_v1_2 != 0x5B) {
            if (temp_v1_2 < 0x5C) {
                temp_a2_5 = temp_s5 & 0xFF;
                if (temp_v1_2 != 0x40) {
                    return;
                }
                M2C_FIELD(((temp_a2_5 * 0x10) + M2C_FIELD(arg0, s32 *, 0x60)), u8 *, 0xB) = temp_s0;
                var_s1_4 = M2C_FIELD(arg0, void **, 0x64);
                if (var_s1_4 != NULL) {
loop_77:
                    if (M2C_FIELD(var_s1_4, u8 *, 0x31) == temp_a2_5) {
                        temp_v0_10 = M2C_FIELD(var_s1_4, u8 *, 0x35);
                        if (temp_v0_10 != 3) {
                            if (temp_s0 >= 0x40U) {
                                if (temp_v0_10 == 0) {
                                    M2C_FIELD(var_s1_4, u8 *, 0x35) = 2U;
                                }
                            } else if (temp_v0_10 == 2) {
                                M2C_FIELD(var_s1_4, u8 *, 0x35) = 0U;
                            } else if (temp_v0_10 == 4) {
                                M2C_FIELD(var_s1_4, u8 *, 0x35) = 3U;
                                __seqpReleaseVoice(arg0, var_s1_4 + 4, M2C_FIELD(*M2C_FIELD(var_s1_4, void ***, 0x20), s32 *, 8));
                            }
                        }
                    }
                    var_s1_4 = M2C_FIELD(var_s1_4, void **, 0);
                    if (var_s1_4 != NULL) {
                        goto loop_77;
                    }
                }
            }
        } else {
            temp_a2_6 = temp_s5 & 0xFF;
            M2C_FIELD(((temp_a2_6 * 0x10) + M2C_FIELD(arg0, s32 *, 0x60)), u8 *, 0xA) = temp_s0;
            var_s1_5 = M2C_FIELD(arg0, void **, 0x64);
            if (var_s1_5 != NULL) {
loop_91:
                if (M2C_FIELD(var_s1_5, u8 *, 0x31) == temp_a2_6) {
                    func_800A1580(M2C_FIELD(arg0, s32 *, 0x14), var_s1_5 + 4, temp_s0 & 0xFF);
                }
                var_s1_5 = M2C_FIELD(var_s1_5, void **, 0);
                if (var_s1_5 != NULL) {
                    goto loop_91;
                }
            }
        }
        break;
    case 0xC0:                                      /* switch 1 */
        if (M2C_FIELD(arg0, s16 **, 0x20) == NULL) {
            func_8009AC00(D_8007E690, D_8007E694, 0x2CA);
        }
        temp_a0 = M2C_FIELD(arg0, s16 **, 0x20);
        temp_v1_3 = temp_s3 & 0xFF;
        if (temp_v1_3 < *temp_a0) {
            __setInstChanState(arg0, M2C_FIELD(((temp_v1_3 * 4) + temp_a0), s32 *, 0xC), temp_s5);
            return;
        }
        break;
    case 0xE0:                                      /* switch 1 */
        temp_s4_3 = temp_s5 & 0xFF;
        temp_s0_8 = temp_s4_3 * 0x10;
        var_v0 = M2C_FIELD((temp_s0_8 + M2C_FIELD(arg0, s32 *, 0x60)), s16 *, 4) * ((temp_s3 + (temp_s0 << 7)) - 0x2000);
        if (var_v0 < 0) {
            var_v0 += 0x1FFF;
        }
        temp_fv0 = func_800A1750((s16) (var_v0 >> 0xD));
        M2C_FIELD((temp_s0_8 + M2C_FIELD(arg0, s32 *, 0x60)), f32 *, 0xC) = temp_fv0;
        var_s1_6 = M2C_FIELD(arg0, void **, 0x64);
        if (var_s1_6 != NULL) {
            do {
                if (M2C_FIELD(var_s1_6, u8 *, 0x31) == temp_s4_3) {
                    alSynSetPitch(M2C_FIELD(arg0, s32 *, 0x14), var_s1_6 + 4, M2C_FIELD(var_s1_6, f32 *, 0x28) * temp_fv0 * M2C_FIELD(var_s1_6, f32 *, 0x2C));
                }
                var_s1_6 = M2C_FIELD(var_s1_6, void **, 0);
            } while (var_s1_6 != NULL);
        }
        break;
    }
}
