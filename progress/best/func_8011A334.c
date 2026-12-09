/* machine draft (m2c) for gcc-2.8.1-pm -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

s32 func_8011A160();
extern u16 D_8002882A;
extern u16 D_8002882C;

struct __rows_temp_a1_2_4 { char pad[0xa0]; struct { char p0[0x2]; u16 m2; } e[1]; };
s32 func_8011A334(void *arg0, s32 arg1, s16 arg2, u16 *arg3, s32 arg4) {
    s16 sp18;
    u16 *sp20;
    s32 sp24;
    void *sp28;
    s16 temp_a0_3;
    s16 temp_a0_4;
    s16 temp_v0_2;
    s16 temp_v1;
    s16 temp_v1_2;
    s16 temp_v1_3;
    s16 var_a2;
    s16 var_s1;
    s16 var_s2;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_v0;
    s32 temp_v0_5;
    s32 temp_v1_4;
    s32 var_a0_2;
    s32 var_s4;
    s16 var_v0_2;
    
    s32 var_v1;
    s32 var_v1_2;
    u16 *var_t0;
    u16 temp_s0;
    u16 temp_s0_2;
    u16 var_a0;
    u16 var_s5;
    void *temp_a1;
    void *temp_a1_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_6;
    void *var_s3;
    u16 *__base_D_8002882A;

    __base_D_8002882A = &D_8002882A;

    var_s2 = var_s5 = 0;
    
    *arg3 = 0;
    var_s3 = (*(void **)((s8 *)arg0 + 0x10));
    var_s4 = (*(s32 *)((s8 *)var_s3 + 0x20));
    var_s1 = 0;
    if (arg2 > 0)
    {
        sp18 = arg2;
        for (;;)
        {
            u16 *remaining = &D_8002882C;
            if (*remaining != 0)
            {
                u16 bits = *__base_D_8002882A;
                *remaining -= 1;
                *__base_D_8002882A = bits << 1;
                if (bits & 0x8000)
                {
do
{
                    var_a0 = (*(u16 *)((s8 *)(((s32) (var_s5 << 0x10) >> 0xE) + var_s4) + 2));
                    temp_a1 = (void *)(((var_a0 << 0x10) >> 0xE));
} while (0);
}
else
{
                    var_a0 = *(u16 *)(((s32) (var_s5 << 0x10) >> 0xE) + var_s4);
                    temp_a1 = (void *)(((var_a0 << 0x10) >> 0xE));
                } temp_a1 = (void *)((char *)temp_a1 + (s32)(var_s4));
                if ((*(u16 *)((s8 *)temp_a1 + 0)) == 0x800)
                {
                    temp_s0 = (*(u16 *)((s8 *)temp_a1 + 2));
                    temp_a0 = temp_s0 & 0xF00;
                    var_s5 = 0;
                    if ((temp_a0 == 0) || (temp_a0 == 0xF00))
                    {
                        *(u16 *)(((s32) (var_s1 << 0x10) >> 0xF) + arg1) = temp_s0;
                        var_s1 += 1;
                        goto block_27;
                    }
                    if ((s16) temp_s0 == 0x900)
                    {
                        temp_a0 = (u16)((*__base_D_8002882A));
                        sp20 = arg3;
                        sp24 = arg1;
                        sp28 = arg0;
                        temp_a0_2 = var_s1 << 0x10;
                        if (func_8011A160(__base_D_8002882A, (*(u16 *)((s8 *)var_s3 + 0xE)), 1, 0, arg4) & 0xFFFF)
                        {
                            var_s1 += 1;
                            temp_v1 = temp_a0 | ((s32) (*__base_D_8002882A) >> D_8002882C);
                            (*__base_D_8002882A) <<= 0x10 - D_8002882C;
                            *(s16 *)((temp_a0_2 >> 0xF) + arg1) = temp_v1;
                            goto block_27;
                        }
                        goto block_31;
                    }
                    var_a2 = 0; if (temp_a0 == 0xA00)
                    {
                        temp_a1_2 = ((temp_s0 & 0xFF) * 0x1B8) + (*(s32 *)((s8 *)var_s3 + 0x1C));
                        if ((*(s32 *)((s8 *)temp_a1_2 + 0x1A0)) > 0)
                        {
                            do { var_v0_2 = 0; } while (0);
                            do
                            {
                                temp_v1_2 = var_a2 + 1;
                                var_a2 = temp_v1_2;
                                temp_v0 = var_v0_2;
                                *(s16 *)((temp_v0 * 2) + (((s32) (var_s1 << 0x10) >> 0xF) + arg1)) = ((((struct __rows_temp_a1_2_4 *)temp_a1_2)->e[temp_v0].m2));
                                do { var_v0_2 = var_a2; } while (0);
                            } while (temp_v1_2 < (*(s32 *)((s8 *)temp_a1_2 + 0x1A0)));
                        }
                        var_s1 += var_a2;
block_27:
                        var_a0_2 = var_s1 << 0x10;
                        goto block_28;
                    }
                    var_a0_2 = var_s1 << 0x10;
                    if (temp_a0 == 0xB00)
                    {
                        if (var_s1 < arg2)
                        {
                            do
                            {
                                temp_v0_2 = var_s1;
                                temp_v1_3 = temp_v0_2 + 1;
                                var_s1 = temp_v1_3;
                                *(s16 *)(((s32) (temp_v0_2 << 0x10) >> 0xF) + arg1) = 0;
                            } while (temp_v1_3 < (sp18));
                        }
                        var_v1 = var_s2 << 0x10;
                        temp_v0_3 = (void *) ((((var_v1 >> 0x10) * 0x14)) + (s32) arg0);
                        var_v1_2 = (*(s32 *)((s8 *)temp_v0_3 + 4)) + (*(s32 *)((s8 *)temp_v0_3 + 8));
loop_25:
                        temp_a0_3 = var_s2 + 1;
                        if (arg2 >= var_v1_2)
                        {
                            *arg3 += 1;
                            temp_v0_4 = (void *) (((temp_a0_3 * 0x14)) + (s32) arg0);
                            temp_v1_4 = (*(s32 *)((s8 *)temp_v0_4 + 4));
                            temp_v0_5 = (*(s32 *)((s8 *)temp_v0_4 + 8));
                            var_s2 = temp_a0_3;
                            var_v1_2 = temp_v1_4 + temp_v0_5;
                            goto loop_25;
                        }
                        return sp18;
                    }
block_28:
                    temp_v0_6 = (void *) (((var_s2 * 0x14)) + (s32) arg0);
                    temp_v0_5 = var_s1 << 0x10;
                    if ((var_a0_2 >> 0x10) >= ((*(s32 *)((s8 *)temp_v0_6 + 4)) + (*(s32 *)((s8 *)temp_v0_6 + 8))))
                    {
                        temp_a0_4 = var_s2 + 1;
                        *arg3 += 1;
                        var_s3 = (*(void **)((s8 *)((temp_a0_4 * 0x14) + arg0) + 0x10));
                        var_s4 = (*(s32 *)((s8 *)var_s3 + 0x20));
                        var_s2 = temp_a0_4;
                        goto block_33;
                    }
                    goto block_34;
                }
                else
                {
                  var_s5 = var_a0;
                }
                goto block_33;
            }
            sp20 = arg3;
            sp24 = arg1;
            sp28 = arg0;
            if (!(func_8011A160(__base_D_8002882A, 0x10U, 1, 0, arg4) & 0xFFFF))
            {
block_31:
                return -1;
            }
            D_8002882C += 0x10;
block_33:
            temp_v0_5 = var_s1 << 0x10;
block_34:
            if ((temp_v0_5 >> 0x10) >= arg2)
            {
                {
return (s32) var_s1;
}
            }
            continue;
            break;
        }
    }

    return (s32) var_s1;
}

