/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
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

s32 func_80118778(s32 *, u8);                   /* extern */
extern s32 D_102690;
extern s8 D_102698[];
extern s32 D_1026B0;
extern u8 D_80028620;
extern u8 D_80028644;

s32 func_801187E0(s32 (*arg0)(s32, u8 *, s32), s32 arg1, u8 *arg2, s32 arg3) {
    s32 *__base_D_102690;
    s8 *__base_D_102698;
    S_func_80118D24_arg0 sp10;
    char sp48[0x18];
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v1;
    s32 var_s0;
    s32 var_s1_2;
    s32 var_s1_3;
    s32 var_s1_4;
    s32 var_s1_5;
    s32 var_s1_6;
    s32 var_s3;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;
    u8 *var_a1;
    u8 *var_s2;
    u8 var_s1;
    u8 var_v0_entry;

    var_s3 = arg1;
    var_a1 = arg2;
    sp10.unk_2C = 0;
for (;;)
{
    var_s1 = *var_a1;
    do { var_s2 = var_a1; } while (0);
    if (var_s1 != 0) {
loop_3:
        var_s0 = var_s2 - var_a1;
        if (var_s1 != 0x25) {
            do { var_s2 += 1; } while (0);
            var_s1 = *var_s2;
            if (var_s1 == 0) {
                goto block_5;
            }
            goto loop_3;
        }
    } else {
block_5:
        var_s0 = var_s2 - var_a1;
    }
    if (var_s0 > 0) {
        var_s3 = arg0(var_s3, var_a1, var_s0);
        if (var_s3 != 0) {
            sp10.unk_2C += var_s0;
            goto block_9;
        }
    } else {
block_9:
        do { var_s2 += 1; } while (0);
        if (var_s1 != 0) {
            var_v0_entry = 0;
            sp10.unk_30 = 0;
__base_D_102690 = &D_102690;
    for (;;)
    {
            temp_v0 = func_80118778(__base_D_102690, *var_s2);
            if (temp_v0 != 0) {
                __base_D_102698 = D_102698;
                var_s2 += 1;
                sp10.unk_30 |= *(s32 *)(((temp_v0 - (s32) __base_D_102690) * 4) + __base_D_102698);
                continue;
            }
    break;
    }
            if (*var_s2 == 0x2A) {
                temp_v0_2 = (arg3 + 3) & ~3;
                temp_a0 = *(s32 *)temp_v0_2;
                arg3 = temp_v0_2 + 4;
                sp10.unk_28 = temp_a0;
                if (temp_a0 < 0) {
do {
                    sp10.unk_28 = -temp_a0;
                    sp10.unk_30 |= 4;
} while (0);
}
                do { var_s2 += 1; } while (0);
            } else {
                sp10.unk_28 = 0;
                for (;;) {
                    if ((u32) (*var_s2 - 0x30) >= 0xAU) {
                        break;
                    }
                    do { var_s2 += 1; } while (0);
                    if (sp10.unk_28 < 0x3E7) {
                        sp10.unk_28 = ((sp10.unk_28 * 0xA) + var_s2[-1]) - 0x30;
                    }
                }
            }
            if (*var_s2 != 0x2E) {
                sp10.unk_24 = -1;
            } else {
                do { var_s2 += 1; } while (0);
                if (*var_s2 == 0x2A) {
                    do { var_s2 += 1; } while (0);
                    temp_v0_3 = (arg3 + 3) & ~3;
                    { sp10.unk_24 = *(s32 *)temp_v0_3; }
                    arg3 = temp_v0_3 + 4;
                } else {
                    sp10.unk_24 = 0;
                    while ((u32) (*var_s2 - 0x30) < 0xAU) {
                        do { var_s2 += 1; } while (0);
                        if (sp10.unk_24 < 0x3E7) {
                            sp10.unk_24 = ((sp10.unk_24 * 0xA) + var_s2[-1]) - 0x30;
                        }
                    }
                }
            }
            if (func_80118778(&D_1026B0, *var_s2) != 0) {
                do { var_s2 += 1; } while (0);
                var_v0_2 = var_s2[-1];
            }
            sp10.unk_34 = var_v0_2;
            var_v0_2 = var_v0_2 & 0xFF;
    temp_v1 = var_v0_2;
            if (temp_v1 == 0x6C) {
                if (*var_s2 == temp_v1) {
                    sp10.unk_34 = 0x4C;
                    do { var_s2 += 1; } while (0);
                }
            }
            func_80118D24(&sp10, &arg3, *var_s2, sp48);
            temp_a0_2 = sp10.unk_28 - (sp10.unk_0C + sp10.unk_10 + sp10.unk_14 + sp10.unk_18 + sp10.unk_1C + sp10.unk_20);
            sp10.unk_28 = temp_a0_2;
            if (!(sp10.unk_30 & 4) && (temp_a0_2 > 0)) {
                var_s1_2 = temp_a0_2;
                var_v0_2 = (u32) var_s1_2 < 0x21U;
loop_42:
                var_s0 = 0x20;
                if (var_v0_2 != 0) {
                    var_s0 = var_s1_2;
                }
                if (var_s0 == 0) {
                    var_s1_2 -= var_s0;
                    goto block_49;
                }
                var_s3 = arg0(var_s3, &D_80028620, var_s0);
                var_s1_2 -= var_s0;
                if (var_s3 != 0) {
                    sp10.unk_2C += var_s0;
block_49:
                    var_v0_2 = (u32) var_s1_2 < 0x21U;
                    if (var_s1_2 <= 0) {
                        goto block_50;
                    }
                    goto loop_42;
                }
            } else {
block_50:
                if (sp10.unk_0C > 0) {
                    var_s3 = arg0(var_s3, sp48, sp10.unk_0C);
                    if (var_s3 != 0) {
                        sp10.unk_2C += sp10.unk_0C;
                        goto block_53;
                    }
                } else {
block_53:
                    if (sp10.unk_10 > 0) {
                        var_s1_3 = sp10.unk_10;
                        var_v0_3 = (u32) var_s1_3 < 0x21U;
loop_55:
                        var_s0 = 0x20;
                        if (var_v0_3 != 0) {
                            var_s0 = var_s1_3;
                        }
                        if (var_s0 <= 0) {
                            var_s1_3 -= var_s0;
                            goto block_62;
                        }
                        var_s3 = arg0(var_s3, &D_80028644, var_s0);
                        var_s1_3 -= var_s0;
                        if (var_s3 != 0) {
                            sp10.unk_2C += var_s0;
block_62:
                            var_v0_3 = (u32) var_s1_3 < 0x21U;
                            if (var_s1_3 <= 0) {
                                goto block_63;
                            }
                            goto loop_55;
                        }
                    } else {
block_63:
                        if (sp10.unk_14 > 0) {
                            var_s3 = arg0(var_s3, sp10.unk_08, sp10.unk_14);
                            if (var_s3 != 0) {
                                sp10.unk_2C += sp10.unk_14;
                                goto block_66;
                            }
                        } else {
block_66:
                            if (sp10.unk_18 > 0) {
                                var_s1_4 = sp10.unk_18;
                                var_v0_4 = (u32) var_s1_4 < 0x21U;
loop_68:
                                var_s0 = 0x20;
                                if (var_v0_4 != 0) {
                                    var_s0 = var_s1_4;
                                }
                                if (var_s0 <= 0) {
                                    var_s1_4 -= var_s0;
                                    goto block_75;
                                }
                                var_s3 = arg0(var_s3, &D_80028644, var_s0);
                                var_s1_4 -= var_s0;
                                if (var_s3 != 0) {
                                    sp10.unk_2C += var_s0;
block_75:
                                    var_v0_4 = (u32) var_s1_4 < 0x21U;
                                    if (var_s1_4 <= 0) {
                                        goto block_76;
                                    }
                                    goto loop_68;
                                }
                            } else {
block_76:
                                if (sp10.unk_1C > 0) {
                                    var_s3 = arg0(var_s3, &sp10.unk_08[sp10.unk_14], sp10.unk_1C);
                                    if (var_s3 != 0) {
                                        sp10.unk_2C += sp10.unk_1C;
                                        goto block_79;
                                    }
                                } else {
block_79:
                                    if (sp10.unk_20 > 0) {
                                        s32 var_s0_a1;
                                        var_s1_5 = sp10.unk_20;
                                        var_v0_5 = (u32) var_s1_5 < 0x21U;
loop_81:
                                        var_s0_a1 = 0x20;
                                        if (var_v0_5 != 0) {
                                            var_s0_a1 = var_s1_5;
                                        }
                                        if (var_s0_a1 <= 0) {
                                            var_s1_5 -= var_s0_a1;
                                            goto block_88;
                                        }
                                        var_s3 = arg0(var_s3, &D_80028644, var_s0_a1);
                                        var_s1_5 -= var_s0_a1;
                                        if (var_s3 != 0) {
                                            sp10.unk_2C += var_s0_a1;
block_88:
                                            var_v0_5 = (u32) var_s1_5 < 0x21U;
                                            if (var_s1_5 <= 0) {
                                                goto block_89;
                                            }
                                            goto loop_81;
                                        }
                                    } else {
block_89:
                                        var_a1 = var_s2 + 1;
                                        if ((sp10.unk_30 & 4) && (var_s1_6 = sp10.unk_28, (sp10.unk_28 > 0))) {
                                            var_v0_6 = (u32) var_s1_6 < 0x21U;
loop_92:
                                            var_s0 = 0x20;
                                            if (var_v0_6 != 0) {
                                                var_s0 = var_s1_6;
                                            }
                                            if (var_s0 <= 0) {
                                                var_s1_6 -= var_s0;
                                                goto block_99;
                                            }
                                            var_s3 = arg0(var_s3, &D_80028620, var_s0);
                                            var_s1_6 -= var_s0;
                                            if (var_s3 != 0) {
                                                sp10.unk_2C += var_s0;
block_99:
                                                var_v0_6 = (u32) var_s1_6 < 0x21U;
                                                if (var_s1_6 <= 0) {
                                                    var_a1 = var_s2 + 1;
                                                    continue;
                                                }
                                                goto loop_92;
                                            }
                                        } else {
                                            continue;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
break;
}
    return sp10.unk_2C;
}
