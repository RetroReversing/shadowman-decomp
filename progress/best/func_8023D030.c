/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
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

s32 func_8022F9D8();
s32 func_802398C8();
s32 func_80239C38();
s32 func_8023E928();
s32 func_8023EE74();
s32 func_8023EF3C();
s32 func_8023F364(f32 *, f32 *, f32 *, f32);    /* extern */
s32 func_8023F678(f32 *, f32 *, f32);           /* extern */
typedef struct { s32 indices[3]; } ChannelOrder;
extern ChannelOrder D_2025F0;
extern char D_8002D444[];
extern s32 D_8006A504;
extern f32 D_80074BC0;

typedef struct {
    f32 matrixA[12];
    ChannelOrder order;
    u32 pad4C;
    f32 quat[4];
    s32 rotationFrom;
    s32 rotationTo;
    void *positionFrom;
    s32 positionTo;
    s16 keyStart;
    s16 keyEnd;
    u32 pad74;
    f32 matrixB[9];
    f32 position[3];
    f32 quatA[4];
    f32 quatB[4];
    f32 quatResult[4];
    s32 duration;
} AnimScratch;

#define sp10 (scratch.matrixA[0])
#define sp50 (scratch.quat[0])
#define sp54 (scratch.quat[1])
#define sp58 (scratch.quat[2])
#define sp5C (scratch.quat[3])
#define sp60 (scratch.rotationFrom)
#define sp64 (scratch.rotationTo)
#define sp68 (scratch.positionFrom)
#define sp6C (scratch.positionTo)
#define sp70 (scratch.keyStart)
#define sp72 (scratch.keyEnd)
#define sp78 (scratch.matrixB[0])
#define sp9C (scratch.position[0])
#define spA0 (scratch.position[1])
#define spA4 (scratch.position[2])
#define spA8 (scratch.quatA[0])
#define spAC (scratch.quatA[1])
#define spB0 (scratch.quatA[2])
#define spB4 (scratch.quatA[3])
#define spB8 (scratch.quatB[0])
#define spBC (scratch.quatB[1])
#define spC0 (scratch.quatB[2])
#define spC4 (scratch.quatB[3])
#define spC8 (scratch.quatResult[0])
#define spD8 (scratch.duration)
void func_8023D030(s32 arg0, void *arg1, f32 *arg2, void *arg3, f32 *arg4, void *arg5) {
  f32 lit_0p0;
    AnimScratch scratch;
    char *var_s0;
    f32 temp_fs0;
    f32 temp_fv0f;
    f32 temp_fv0f_2;
    f32 temp_fv0f_3;
    f32 temp_fv1;
    f32 var_fv0f;
    f32 var_fv0f_2;
    f32 var_fv1f;
    f32 var_fv1f_2;
    s32 temp_a3;
    s32 temp_a3_2;
    s32 temp_a3_3;
    s32 temp_a3_4;
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_v1_5;
    s32 temp_v1_6;
    s32 temp_v1_7;
    s32 var_a0_2;
    s32 var_a0_5;
    s32 var_s5;
    s32 var_s7;
    s32 var_v0_4;
    s32 *temp_a1;
    s32 *temp_a1_2;
    char *var_a1_2;
    char *var_a1_4;
    s32 *var_a2;
    s32 *var_a2_4;
    char *var_t0;
    char *var_t0_3;
    char *var_v1;
    char *var_v1_5;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_ft0;
    s32 temp_v0_10;
s32 __repair_phase_temp_v0_10;
    s32 temp_v0_11;
    s32 temp_v0_12;
    
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v0_7;
    s32 temp_v0_8;
    s32 temp_v0_9;
    s32 temp_v1_2;
    s32 temp_v1_4;
    s32 var_a0;
    s32 var_a0_3;
    s32 var_a0_4;
    s32 var_a0_6;
    s32 var_a1;
    s32 var_a1_3;
    s32 var_a2_2;
    s32 var_a2_3;
    s32 var_a2_5;
    s32 var_a2_6;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s1_3;
    s32 var_t0_2;
    s32 var_t0_4;
    s32 var_t1;
    s32 var_t1_2;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_6;
    s32 var_v1_2;
    s32 var_v1_3;
    s32 var_v1_4;
    s32 var_v1_6;
    
    s32 temp_s4;
    void *temp_s0;
    void *temp_v1_3;
    void *temp_v1_8;
    void *var_s2;

    var_s5 = 0;
    var_s7 = 0;
    var_s2 = NULL;
    /*__repair_loop_weight*/__repair_rows_: {do {do { var_s1 = 0; } while (0);} while (0);}
if (0) goto __repair_rows_;
    spD8 = 0;
    scratch.order = D_2025F0;
for (;;)
{
    if (*(arg0 + D_8002D444) != 0) {
        var_v0 = scratch.order.indices[var_s1] * 2;
    } else {
        var_v0 = var_s1 * 2;
    }
    temp_s0 = arg1 + var_v0;
    temp_v1 = M2C_FIELD(temp_s0, s16 *, 0);
    if ((temp_v1 == -1) || (temp_v0 = M2C_FIELD(((temp_v1 * 0x38) + M2C_FIELD(arg1, s32 *, 0x30)), s16 *, 0x2C), (temp_v0 == -1)) || (var_s7 = M2C_FIELD(temp_s0, s16 *, 6), spD8 = (s32) M2C_FIELD(temp_s0, s16 *, 0xC), var_s5 = M2C_FIELD(temp_s0, s16 *, 0x12), func_8022F9D8(M2C_FIELD(arg1, s32 *, 0x34) + (temp_v0 * 0xC)), var_s2 = M2C_FIELD(((M2C_FIELD(((M2C_FIELD(temp_s0, s16 *, 0) * 0x38) + M2C_FIELD(arg1, s32 *, 0x30)), s16 *, 0x2C) * 0xC) + M2C_FIELD(arg1, s32 *, 0x34)), void **, 8), (*(s32 *)((arg0 * 4) + M2C_FIELD(var_s2, s32 *, 0x10)) == 0))) {
        var_s1 += 1;
        if (var_s1 < 3) {
            continue;
        }
    }
break;
}
    temp_a1 = M2C_FIELD(var_s2, s32 **, 0x10);
    temp_v1_2 = *((arg0 * 4) + temp_a1);
    if (temp_v1_2 != 0) {
        var_a2 = M2C_FIELD(var_s2, s32 **, 8);
        var_s1_2 = 0;
        temp_v0_10 = temp_v1_2 & ~1;
        if (arg0 > 0) {
            var_v1 = temp_a1;
            __repair_rows: {
                temp_v0_2 = *(s32 *)var_v1;
                var_s1_2 += 1;
                if ((temp_v0_2 != 0) && !(temp_v0_2 & 1)) {
                    var_a2 += M2C_FIELD(var_s2, u16 *, 6);
                }
                var_v1 += 4;
            }
if (var_s1_2 < arg0) goto __repair_rows;
        }
        if (var_s7 == 0) {
            sp60 = 0;
        } else {
            sp60 = arg2 + 0x30;
        }
        sp64 = 0;
        if ((*((arg0 * 4) + M2C_FIELD(var_s2, s32 **, 0x10)) & 1) || (var_s5 < 0xB)) {
            if (sp60 != 0) {
                sp64 = temp_v0_10;
            } else {
                sp60 = temp_v0_10;
            }
        } else if (var_s5 == M2C_FIELD(var_s2, s16 *, 0)) {
            var_a0 = arg0 + 1;
            if (sp60 == 0) {
                do { {
                    temp_v0_4 = *(((var_a0 & 0xFF) * 4) + M2C_FIELD(var_s2, s32 **, 0x10));
                    var_a0 += 1;
                    temp_v0_3 = temp_v0_4 & ~1;
                    sp60 = temp_v0_3;
                }
} while (temp_v0_3 == 0);
                sp60 = temp_v0_3 - 8;
            } else {
                do {
                    temp_v0_6 = *(((var_a0 & 0xFF) * 4) + M2C_FIELD(var_s2, s32 **, 0x10));
                    var_a0 += 1;
                    temp_v0_5 = temp_v0_6 & ~1;
                    sp64 = temp_v0_5;
                } while (temp_v0_5 == 0);
                sp64 = temp_v0_5 - 8;
            }
        } else if (sp60 == 0) {
            var_a1 = temp_v0_10;
            var_v1_2 = 1;
            var_t0 = var_a2 + 4;
            var_a0_2 = 0xA;
            temp_a3 = M2C_FIELD(var_s2, s16 *, 2);
            var_a2_2 = *var_a2;
            var_t1 = 0;
            if (temp_a3 >= 0xA) {
for (;;)
{
                temp_v0_7 = var_a2_2 & var_v1_2;
                if (var_t1 == 0) {
                    if (temp_v0_7 != 0) {
                        sp60 = var_a1;
                        var_a1 += 8;
                        sp70 = var_a0_2;
                    }
                    if (var_a0_2 >= var_s5) {
                        if (sp60 != 0) {
                            var_t1 = 1;
                            goto block_46;
                        }
                        var_v1_2 *= 2;
                    } else {
                        goto block_46;
                    }
                    goto block_47;
                }
                if (temp_v0_7 != 0) {
                    sp72 = var_a0_2;
                    sp64 = var_a1;
                } else {
block_46:
                    var_v1_2 *= 2;
block_47:
                    var_a0_2 += 0xA;
                    if (var_v1_2 == 0) {
                        var_v1_2 = 1;
                        var_a2_2 = *(s32 *)var_t0;
                        var_t0 += 4;
                    }
                    if (temp_a3 < var_a0_2) {

                    } else {
                        continue;
                    }
                }
break;
}
            }
        } else {
            var_v1_3 = 1;
            var_a2_3 = temp_v0_10;
            var_t0_2 = *var_a2;
            temp_a3 = M2C_FIELD(var_s2, s16 *, 2);
            var_a1_2 = var_a2 + 4;
            var_a0_3 = 0xA;
            if (temp_a3 >= 0xA) {
                var_v0_2 = var_t0_2 & 1;
loop_54:
                if (var_v0_2 != 0) {
                    sp64 = var_a2_3;
                    var_a2_3 += 8;
                }
                if (var_a0_3 < var_s5) {
                    var_v1_3 *= 2;
                    var_a0_3 += 0xA;
                    if (var_v1_3 == 0) {
                        var_v1_3 = 1;
                        var_t0_2 = *(s32 *)var_a1_2;
                        var_a1_2 += 4;
                    }
                    var_v0_2 = var_t0_2 & var_v1_3;
                    if (temp_a3 >= var_a0_3) {
                        goto loop_54;
                    }
                }
            }
        }
        if (sp64 == 0) {
            var_v1_4 = sp60;
            var_fv0f = *(f32 *)0x2025FC;
            sp50 = (f32) M2C_FIELD(var_v1_4, s16 *, 0) * var_fv0f;
            goto block_72;
        }
        if (var_s7 == 0) {
            var_fv1f = (f32) (var_s5 - sp70) / (f32) (sp72 - sp70);
        } else {
            var_fv1f = (f32) (spD8 - var_s7) / (f32) spD8;
        }
        temp_fv0f = *(f32 *)0x202600;
        spA8 = (f32) M2C_FIELD(sp60, s16 *, 0) * temp_fv0f;
        spAC = (f32) M2C_FIELD(sp60, s16 *, 2) * temp_fv0f;
        spB0 = (f32) M2C_FIELD(sp60, s16 *, 4) * temp_fv0f;
        spB4 = (f32) M2C_FIELD(sp60, s16 *, 6) * temp_fv0f;
        spB8 = (f32) M2C_FIELD(sp64, s16 *, 0) * temp_fv0f;
        spBC = (f32) M2C_FIELD(sp64, s16 *, 2) * temp_fv0f;
        spC0 = (f32) M2C_FIELD(sp64, s16 *, 4) * temp_fv0f;
        spC4 = (f32) M2C_FIELD(sp64, s16 *, 6) * temp_fv0f;
        func_8023F364(&spA8, &spB8, &sp50, var_fv1f);
        if ((var_s1 == 2) && (arg3 != NULL)) {
            temp_a3 = M2C_FIELD(arg3, s32 *, 0);
            if (temp_a3 > 0) {
                temp_ft0 = (s32) ((f32) temp_a3 - (D_80074BC0 * (f32) (D_8006A504 + 5)));
                M2C_FIELD(arg3, s32 *, 0) = temp_ft0;
                if (temp_ft0 > 0) {
                    func_8023F364(&sp50, arg3 + 4, &sp50, (f32) temp_ft0 * *(f32 *)0x202604);
                } else {
                    M2C_FIELD(arg3, s32 *, 0) = 0;
                }
            }
        }
    } else {
        var_fv0f = *(f32 *)0x202608;
        var_v1_4 = (s32) (arg2 + 0x30);
        sp50 = (f32) M2C_FIELD(arg2, s16 *, 0x30) * var_fv0f;
block_72:
        sp54 = (f32) M2C_FIELD(var_v1_4, s16 *, 2) * var_fv0f;
        sp58 = (f32) M2C_FIELD(var_v1_4, s16 *, 4) * var_fv0f;
        sp5C = (f32) M2C_FIELD(var_v1_4, s16 *, 6) * var_fv0f;
    }
    if (var_s7 == 0) {
        temp_fv0f_2 = *(f32 *)0x20260C;
        M2C_FIELD(arg2, s16 *, 0x30) = (s16) (s32) (sp50 * temp_fv0f_2);
        temp_v1_3 = arg2 + 0x30;
        M2C_FIELD(temp_v1_3, s16 *, 2) = (s16) (s32) (sp54 * temp_fv0f_2);
        M2C_FIELD(temp_v1_3, s16 *, 4) = (s16) (s32) (sp58 * temp_fv0f_2);
        M2C_FIELD(temp_v1_3, s16 *, 6) = (s16) (s32) (sp5C * temp_fv0f_2);
    }
    func_8023EE74(&sp50, &sp78);
    lit_0p0 = 0.0f;
    spA4 = lit_0p0;
    spA0 = lit_0p0;
    sp9C = lit_0p0;
    if (arg3 != NULL) {
        if (var_s1 != 2) {
            M2C_FIELD(arg3, f32 *, 4) = sp50;
            M2C_FIELD(arg3, f32 *, 8) = sp54;
            M2C_FIELD(arg3, f32 *, 0xC) = sp58;
            M2C_FIELD(arg3, f32 *, 0x10) = sp5C;
            M2C_FIELD(arg3, s32 *, 0) = 0x50;
        }
        if ((M2C_FIELD(arg3, f32 *, 0x14) != 0.0f) || (M2C_FIELD(arg3, f32 *, 0x18) != 0.0f) || (M2C_FIELD(arg3, f32 *, 0x1C) != 0.0f)) {
            func_80239C38(arg3 + 0x14, &sp10);
            func_802398C8(&sp10, &sp78, &sp10);
            sp10 = sp78;
        }
    }
    temp_a1_2 = M2C_FIELD(var_s2, s32 **, 0x14);
    temp_v1_4 = *((arg0 * 4) + temp_a1_2);
    var_s1_3 = 0;
    if (temp_v1_4 != 0) {
        var_a2_4 = M2C_FIELD(var_s2, s32 **, 0xC);
        temp_a0_3 = temp_v1_4 & ~1;
        if (arg0 > 0) {
            var_v1_5 = temp_a1_2;
            do {
                temp_v0_8 = *(s32 *)var_v1_5;
                var_s1_3 += 1;
                if ((temp_v0_8 != 0) && !(temp_v0_8 & 1)) {
                    var_a2_4 += M2C_FIELD(var_s2, u16 *, 6);
                }
                var_v1_5 += 4;
            } while (var_s1_3 < arg0);
        }
        if (var_s7 == 0) {
            sp68 = NULL;
        } else {
            sp68 = arg2 + 0x38;
        }
        sp6C = 0;
        if ((*((arg0 * 4) + M2C_FIELD(var_s2, s32 **, 0x14)) & 1) || (var_s5 < 0xB)) {
            if (sp68 != 0) {
                sp6C = temp_a0_3;
            } else {
                sp68 = (void *)temp_a0_3;
            }
        } else if (var_s5 == M2C_FIELD(var_s2, s16 *, 0)) {
            var_a0_4 = arg0 + 1;
            if (sp68 == NULL) {
                do {
                    __repair_phase_temp_v0_10 = *(((var_a0_4 & 0xFF) * 4) + M2C_FIELD(var_s2, s32 **, 0x14));
                    var_a0_4 += 1;
                    temp_v0_9 = __repair_phase_temp_v0_10 & ~1;
                    sp68 = temp_v0_9;
                } while (temp_v0_9 == 0);
                sp68 = temp_v0_9 - 6;
            } else {
                do {
                    temp_v0_12 = *(((var_a0_4 & 0xFF) * 4) + M2C_FIELD(var_s2, s32 **, 0x14));
                    var_a0_4 += 1;
                    temp_v0_11 = temp_v0_12 & ~1;
                    sp6C = temp_v0_11;
                } while (temp_v0_11 == 0);
                sp6C = sp68 - 6;
            }
        } else if (sp68 == NULL) {
            var_a1_3 = temp_a0_3;
            var_v1_6 = 1;
            var_t0_3 = var_a2_4 + 4;
            var_a0_5 = 0xA;
            temp_a3_3 = M2C_FIELD(var_s2, s16 *, 2);
            var_a2_5 = *var_a2_4;
            var_t1_2 = 0;
            if (temp_a3_3 >= 0xA) {
loop_109:
                temp_v0_10 = var_a2_5 & var_v1_6;
                if (var_t1_2 == 0) {
                    if (temp_v0_10 != 0) {
                        sp68 = var_a1_3;
                        var_a1_3 += 6;
                        sp70 = var_a0_5;
                    }
                    if (var_a0_5 >= var_s5) {
                        if (sp68 != 0) {
                            var_t1_2 = 1;
                            goto block_120;
                        }
                        var_v1_6 *= 2;
                    } else {
                        goto block_120;
                    }
                    goto block_121;
                }
                if (temp_v0_10 != 0) {
                    sp72 = var_a0_5;
                    sp6C = var_a1_3;
                } else {
block_120:
                    var_v1_6 *= 2;
block_121:
                    var_a0_5 += 0xA;
                    if (var_v1_6 == 0) {
                        var_v1_6 = 1;
                        var_a2_5 = *(s32 *)var_t0_3;
                        var_t0_3 += 4;
                    }
                    if (temp_a3_3 < var_a0_5) {

                    } else {
                        goto loop_109;
                    }
                }
            }
        } else {
            var_a2_6 = temp_a0_3;
            temp_a0_3 = 1;
            var_t0_4 = *var_a2_4;
            temp_a3_4 = M2C_FIELD(var_s2, s16 *, 2);
            var_a0_6 = 0xA;
            var_a1_4 = var_a2_4 + 4;
            if (temp_a3_4 >= 0xA) {
                var_v0_3 = var_t0_4 & 1;
loop_128:
                if (var_v0_3 != 0) {
                    sp6C = var_a2_6;
                    var_a2_6 += 6;
                }
                if (var_a0_6 < var_s5) {
                    temp_a0_3 *= 2;
                    var_a0_6 += 0xA;
                    if (temp_a0_3 == 0) {
                        temp_a0_3 = 1;
                        var_t0_4 = *(s32 *)var_a1_4;
                        var_a1_4 += 4;
                    }
                    var_v0_3 = var_t0_4 & temp_a0_3;
                    if (temp_a3_4 >= var_a0_6) {
                        goto loop_128;
                    }
                }
            }
        }
        if (sp6C == 0) {
            var_fv0f_2 = *(f32 *)0x202610;
            sp9C = (f32) M2C_FIELD(sp68, s16 *, 0) * var_fv0f_2;
            spA0 = (f32) M2C_FIELD(sp68, s16 *, 2) * var_fv0f_2;
            var_v0_4 = M2C_FIELD(sp68, s16 *, 4);
            goto block_141;
        }
        if (var_s7 == 0) {
            var_fv1f_2 = (f32) (var_s5 - sp70) / (f32) (sp72 - sp70);
        } else {
            var_fv1f_2 = (f32) (spD8 - var_s7) / (f32) spD8;
        }
        temp_v1_5 = M2C_FIELD(sp68, s16 *, 0);
        temp_fv1 = *(f32 *)0x202614;
        sp9C = ((f32) temp_v1_5 + ((f32) (M2C_FIELD(sp6C, s16 *, 0) - temp_v1_5) * var_fv1f_2)) * temp_fv1;
        temp_v1_6 = M2C_FIELD(sp68, s16 *, 2);
        spA0 = ((f32) temp_v1_6 + ((f32) (M2C_FIELD(sp6C, s16 *, 2) - temp_v1_6) * var_fv1f_2)) * temp_fv1;
        temp_v1_7 = M2C_FIELD(sp68, s16 *, 4);
        spA4 = ((f32) temp_v1_7 + ((f32) (M2C_FIELD(sp6C, s16 *, 4) - temp_v1_7) * var_fv1f_2)) * temp_fv1;
    } else {
        var_fv0f_2 = *(f32 *)0x202618;
        sp9C = (f32) M2C_FIELD(arg2, s16 *, 0x38) * var_fv0f_2;
        spA0 = (f32) M2C_FIELD(arg2, s16 *, 0x3A) * var_fv0f_2;
        var_v0_4 = M2C_FIELD(arg2, s16 *, 0x3C);
block_141:
        spA4 = (f32) var_v0_4 * var_fv0f_2;
    }
    if (var_s7 == 0) {
        temp_fv0f_3 = *(f32 *)0x20261C;
        M2C_FIELD(arg2, s16 *, 0x38) = (s16) (s32) (sp9C * temp_fv0f_3);
        M2C_FIELD(arg2, s16 *, 0x3A) = (s16) (s32) (spA0 * temp_fv0f_3);
        M2C_FIELD(arg2, s16 *, 0x3C) = (s16) (s32) (spA4 * temp_fv0f_3);
    }
    if (arg0 == 0) {
        sp9C += M2C_FIELD(var_s2, f32 *, 0x18);
        spA0 += M2C_FIELD(var_s2, f32 *, 0x1C);
        spA4 += M2C_FIELD(var_s2, f32 *, 0x20);
    }
    func_802398C8(arg4, &sp78, arg2);
    if (arg3 != NULL) {
        var_v0_6 = arg0 * 3;
        if (M2C_FIELD(arg3, f32 *, 0x2C) != 0.0f) {
            func_8023EF3C(arg2, &spA8);
            func_8023E928(&spB8, arg3 + 0x20);
            func_8023F364(&spA8, &spB8, &spC8, M2C_FIELD(arg3, f32 *, 0x2C));
            func_8023EE74(&spC8, arg2);
            goto block_149;
        }
    } else {
block_149:
        var_v0_6 = (arg0 * 2) + arg0;
    }
    var_s1_3 = 0;
    temp_v1_8 = M2C_FIELD(arg5, s32 *, 8) + (var_v0_6 * 4);
    temp_s4 = M2C_FIELD(temp_v1_8, u16 *, 6);
    if (temp_s4 != 0) {
        temp_fs0 = *(f32 *)0x202620;
        var_s0 = M2C_FIELD(arg5, s32 *, 0xC) + (M2C_FIELD(temp_v1_8, u16 *, 0xA) * 0x3C) + 0xC;
        do {
            var_s1_3 += 1;
            func_8023F678(&sp50, &spA8, (f32) M2C_FIELD(var_s0, u16 *, -8) * temp_fs0);
            func_8023EE74(&spA8, &sp78);
            func_802398C8(arg4, &sp78, var_s0);
            var_s0 += 0x3C;
        } while (var_s1_3 < (s32) temp_s4);
    }
}
