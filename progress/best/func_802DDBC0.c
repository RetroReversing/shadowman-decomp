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

s32 func_80114D60();
s32 func_80115120();
s32 func_802DE974(void *, u16 (*)[], s32, s32); /* extern */
s32 func_802DECCC();
s32 func_802DED94();

#define sp18 (*(s32 *)(sp + 0x18))
#define sp1C (*(s32 *)(sp + 0x1C))
#define sp1E (*(s32 *)(sp + 0x1E))
#define unksp1F (*(s32 *)(sp + 0x1F))
#define sp20 (*(u8 *)(sp + 0x20))
#define sp38 ((s32 *)(sp + 0x38))
#define sp138 (*(u8 *)(sp + 0x138))
#define sp13A (*(u16 *)(sp + 0x13A))
#define unksp13B (*(s32 *)(sp + 0x13B))
s32 func_802DDBC0(void *arg0, s32 arg1, u8 arg2, s32 arg3, s32 arg4, s32 *arg5) {
    u8 sp[360];
    char *var_s3;
    u16 temp_a2;
    s32 temp_v0;
    s32 temp_v0_4;
    s32 temp_v0_7;
    s32 var_a3;
    s32 var_s1;
    s32 var_s4;
    s32 var_v0;
    s32 var_v0_w1;
    s32 var_v0_w2;
    s32 var_v0_w3;
    s32 var_v0_w4;
    s32 var_v0_2;
    s32 var_v1;
    s32 var_v1_2;
    u16 temp_v0_2;
    u16 temp_v0_5;
    u8 temp_v0_3;
    u8 temp_v0_6;

    if (arg1 < (*(s32 *)((s8 *)arg0 + 0x50)))
    {
        var_v0 = 5;
        if (arg1 >= 0)
        {
            if (arg4 > 0)
            {
                var_v0_w1 = 5;
                if (!(arg4 & 0x1F))
                {
                    if (arg3 >= 0)
                    {
                        if (!(arg3 & 0x1F))
                        {
                            var_v0_w2 = 5;
                            var_v1 = 2; if ((*(s32 *)((s8 *)arg0 + 0)) & 1)
                            {
                                if (func_802DECCC(arg0) == 2)
                                {
                                    { return var_v1; }
                                }
                                if (((*(u8 *)((s8 *)arg0 + 0x65)) == 0) || ((*(u8 *)((s8 *)arg0 + 0x65)) = 0U, var_v0_w2 = func_802DED94(arg0), (var_v0_w2 == 0)))
                                {
                                    var_v0_w2 = func_80114D60((*(s32 *)((s8 *)arg0 + 4)), (*(s32 *)((s8 *)arg0 + 8)), ((*(u16 *)((s8 *)arg0 + 0x5E)) + arg1) & 0xFFFF, &sp18);
                                    if (var_v0_w2 == 0)
                                    {
                                        var_v0_w2 = 5;
                                        if (sp1C != 0)
                                        {
                                            if (sp18 == 0)
                                            {
                                                return 5;
                                            }
                                            if (((s32) sp1E < (*(s32 *)((s8 *)arg0 + 0x60))) || ((u8) sp1E >= (u8) (*(u8 *)((s8 *)arg0 + 0x64))) || (unksp1F == 0) || (unksp1F & 0x80))
                                            {
                                                if (sp1E != 1)
                                                {
                                                    return 3;
                                                }
                                                var_v0_w3 = 5;
                                                /* Duplicate return node #65. Try simplifying control flow for better match */
                                                return var_v0_w3;
                                            }
                                            if (!(arg2) && !(sp20 & 2))
                                            {
                                                return 6;
                                            }
                                            sp138 = 0xFF;
                                            var_a3 = arg3;
                                            if (var_a3 < 0)
                                            {
                                                var_a3 += 0x1F;
                                            }
                                            sp13A = sp1E;
                                            var_v0_2 = arg4;
                                            var_s1 = var_a3 >> 5;
                                            if (var_s1 >= 8)
                                            {
for (;;)
{
                                                var_s1 -= 8;
                                                if (((((*(u8 *)((s8 *)&sp13A + 0))) == sp138) || (sp138 = ((*(u8 *)((s8 *)&sp13A + 0))), temp_v0 = func_802DE974(arg0, (u16 (*)[]) &sp38[0], 0, ((*(u8 *)((s8 *)&sp13A + 0))) & 0xFF), var_v1 = temp_v0, (temp_v0 == 0))) && ((temp_v0_2 = (&sp38[0])[(*(u8 *)((s8 *)&sp13A + 1))], (*(u16 *)((s8 *)&sp13A + 0)) = temp_v0_2, (((temp_v0_2 & 0xFFFF) < (*(s32 *)((s8 *)arg0 + 0x60))) != 0)) || ((u8) (*(u8 *)((s8 *)&sp13A + 0)) >= (u8) (*(u8 *)((s8 *)arg0 + 0x64))) || (temp_v0_3 = (*(u8 *)((s8 *)&sp13A + 1)), (temp_v0_3 == 0)) || (var_v1 = 0, (temp_v0_3 & 0x80))))
                                                {
                                                    var_v1 = 3;
                                                    if ((*(u16 *)((s8 *)&sp13A + 0)) == 1)
                                                    {
                                                        var_v1 = 5;
                                                    }
                                                }
                                                if (var_v1 == 0)
                                                {
                                                    var_v0_2 = arg4;
                                                    if (var_s1 < 8)
                                                    {
                                                        goto block_38;
                                                    }
                                                    continue;
                                                }
break;
}
                                                goto block_8;
                                            }
block_38:
                                            if (var_v0_2 < 0)
                                            {
                                                do { do { do { var_v0_2 += 0x1F; } while (0); } while (0); } while (0);
                                            }
                                            do { var_s4 = var_v0_2 >> 5; } while (0);
                                            do { do { var_s3 = arg5; } while (0); } while (0);
                                            var_v1_2 = arg2;
                                            if (var_s4 > 0)
                                            {
loop_42:
                                                if (var_s1 == 8)
                                                {
                                                    if ((((u8) sp13A == sp138) || (sp138 = (u8) sp13A, temp_v0_4 = func_802DE974(arg0, (u16 (*)[]) &sp38[0], 0, (u8) sp13A & 0xFF), var_v1 = temp_v0_4, (temp_v0_4 == 0))) && ((temp_v0_5 = (&sp38[0])[(*(u8 *)((s8 *)&sp13A + 1))], (*(u16 *)((s8 *)&sp13A + 0)) = temp_v0_5, (((temp_v0_5 & 0xFFFF) < (*(s32 *)((s8 *)arg0 + 0x60))) != 0)) || ((u8) (*(u8 *)((s8 *)&sp13A + 0)) >= (u8) (*(u8 *)((s8 *)arg0 + 0x64))) || (temp_v0_6 = (*(u8 *)((s8 *)&sp13A + 1)), (temp_v0_6 == 0)) || (var_v1 = 0, (temp_v0_6 & 0x80))))
                                                    {
                                                        var_v1 = 3;
                                                        if ((*(u16 *)((s8 *)&sp13A + 0)) == 1)
                                                        {
                                                            var_v1 = 5;
                                                        }
                                                    }
                                                    var_s1 = 0;
                                                    if (var_v1 == 0)
                                                    {
                                                        goto block_52;
                                                    }
                                                    goto block_8;
                                                }
block_52:
                                                if (((*(u8 *)((s8 *)arg0 + 0x65)) == (u8) sp13A) || ((*(u8 *)((s8 *)arg0 + 0x65)) = (u8) sp13A, temp_v0_7 = func_802DED94(arg0), var_v0_w2 = temp_v0_7, (temp_v0_7 == 0)))
                                                {
                                                    temp_a2 = ((unksp13B * 8) + var_s1);
                                                    if (!(arg2))
                                                    {
                                                        var_v1 = func_80114D60((*(s32 *)((s8 *)arg0 + 4)), (*(s32 *)((s8 *)arg0 + 8)), temp_a2, var_s3);
                                                    }
                                                    else
                                                    {
                                                        var_v1 = func_80115120((*(s32 *)((s8 *)arg0 + 4)), (*(s32 *)((s8 *)arg0 + 8)), temp_a2, var_s3, 0);
                                                    }
                                                    do { var_s3 += 0x20; } while (0);
                                                    if (var_v1 == 0)
                                                    {
                                                        var_s4 -= 1;
                                                        var_s1 += 1;
                                                        if (var_s4 <= 0)
                                                        {
                                                            var_v1_2 = arg2;
                                                            goto block_60;
                                                        }
                                                        goto loop_42;
                                                    }
block_8:
                                                    return var_v1;
                                                }
                                                /* Duplicate return node #65. Try simplifying control flow for better match */
                                                return var_v0_w2;
                                            }
block_60:
                                            var_v0_w4 = 0;
                                            if (var_v1_2 == 1)
                                            {
                                                var_v0_w4 = 0;
                                                if (!(sp20 & 2))
                                                {
                                                    sp20 |= 2;
                                                    (*(u8 *)((s8 *)arg0 + 0x65)) = 0U;
                                                    var_v0_w4 = func_802DED94(arg0);
                                                    if (var_v0_w4 == 0)
                                                    {
                                                        var_v0_w4 = func_80115120((*(s32 *)((s8 *)arg0 + 4)), (*(s32 *)((s8 *)arg0 + 8)), ((*(u16 *)((s8 *)arg0 + 0x5E)) + arg1) & 0xFFFF, &sp18, 0);
                                                        if (var_v0_w4 == 0)
                                                        {
                                                            var_v0_w4 = 0;
                                                        }
                                                    }
                                                }
                                            }
                                            /* Duplicate return node #65. Try simplifying control flow for better match */
                                            return var_v0_w4;
                                        }
                                    }
                                }
                                /* Duplicate return node #65. Try simplifying control flow for better match */
                                return var_v0_w2;
                            }
                        }
                        else
                        {
                          var_v0_w2 = 5;
                        }
                        /* Duplicate return node #65. Try simplifying control flow for better match */
                        return var_v0_w2;
                    }
                    return 5;
                }
                /* Duplicate return node #65. Try simplifying control flow for better match */
                return var_v0_w1;
            }
            return 5;
        }
        return var_v0;
    }
    return 5;
}
