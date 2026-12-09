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
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */

s32 func_8021E744();
extern s16 D_800569F0;
extern s16 D_800569F2;
extern u8 D_80056A00[];
extern s32 D_80058E08;
extern s32 D_80058E0C;
extern s32 D_80058E20;
extern void *D_8005EA2C;

void func_8021E990(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, s32 arg6, s32 arg7, f32 unused_parameter, s32 arg8, s32 arg9_in, u32 *arg10) {
  s32 arg9;
    void *p8005EA2C;
    s32 sp10[2];
    f32 temp_ft0f;
    f32 temp_ft1;
    f32 temp_ft1f;
    f32 temp_ft1f_2;
    f32 temp_ft2;
    f32 temp_fv1f;
    s16 temp_s1;
    s16 temp_s2;
    s32 temp_a1;
    s32 temp_ft3f;
    s32 temp_ft3f_2;
    s32 temp_ft3f_3;
    s32 temp_s0;
    u32 temp_v0;
    void *temp_v0_2;
  arg9 = arg9_in;
  arg9_in = 0;

    sp10[1] = arg8;
    sp10[0] = arg7;
    if ((arg9 & 0xFF) && (D_80058E08 < 0x180)) {
        temp_ft1f = ((*(f32 *)((s8 *)D_80058E20 + 8)) * arg0) + ((*(f32 *)((s8 *)D_80058E20 + 0x18)) * arg1) + ((*(f32 *)((s8 *)D_80058E20 + 0x28)) * arg2) + (*(f32 *)((s8 *)D_80058E20 + 0x38));
        if (!(temp_ft1f <= *(f32 *)0x200070)) {
            temp_ft2 = ((*(f32 *)((s8 *)D_80058E20 + 0xC)) * arg0) + ((*(f32 *)((s8 *)D_80058E20 + 0x1C)) * arg1) + ((*(f32 *)((s8 *)D_80058E20 + 0x2C)) * arg2) + (*(f32 *)((s8 *)D_80058E20 + 0x3C));
            if (temp_ft2 != 0.0f) {
                do {
                    p8005EA2C = D_8005EA2C;
                    temp_fv1f = (*(f32 *)((s8 *)p8005EA2C + 0xCC));
                } while (0);
                temp_ft1 = *(f32 *)0x200074;
                temp_ft0f = *(f32 *)0x200078;
                temp_ft1f_2 = temp_ft0f / temp_ft1f;
                p8005EA2C = D_8005EA2C;
                temp_ft3f = (s32) (((((((*(f32 *)((s8 *)D_80058E20 + 4)) * arg0) + ((*(f32 *)((s8 *)D_80058E20 + 0x14)) * arg1) + ((*(f32 *)((s8 *)D_80058E20 + 0x24)) * arg2) + (*(f32 *)((s8 *)D_80058E20 + 0x34))) / temp_ft2) * (*(f32 *)((s8 *)p8005EA2C + 0xD4))) + (*(f32 *)((s8 *)p8005EA2C + 0xE4))) * temp_ft1);
                temp_ft3f_2 = (s32) (arg3 * temp_fv1f * temp_ft1f_2 * arg5 * temp_ft1);
                p8005EA2C = D_8005EA2C;
                temp_ft3f_3 = (s32) (arg4 * (*(f32 *)((s8 *)p8005EA2C + 0xD0)) * temp_ft1f_2 * arg5 * temp_ft1);
                temp_a1 = temp_ft3f_2 << 0x10;
                if (((s16) temp_ft3f_2 >= 4) && ((s16) temp_ft3f_3 >= 4)) {
                    f32 temp_ft0;
                    temp_ft0 = temp_ft1f / temp_ft2;
                    p8005EA2C = D_8005EA2C;
                    temp_s2 = (s32) (((((((*(f32 *)((s8 *)D_80058E20 + 0)) * arg0) + ((*(f32 *)((s8 *)D_80058E20 + 0x10)) * arg1) + ((*(f32 *)((s8 *)D_80058E20 + 0x20)) * arg2) + (*(f32 *)((s8 *)D_80058E20 + 0x30))) / temp_ft2) * temp_fv1f) + (*(f32 *)((s8 *)p8005EA2C + 0xE0))) * temp_ft1) - (temp_a1 >> 0x11);
                    temp_s1 = temp_ft3f - ((s32) (temp_ft3f_3 << 0x10) >> 0x11);
                    if ((temp_s2 < D_800569F2) && (temp_s1 < D_800569F0) && ((temp_s2 + (s16) temp_ft3f_2) >= 4) && ((temp_s1 + (s16) temp_ft3f_3) >= 4) && !(temp_ft0f < fabsf(temp_ft0))) {
                        temp_s0 = (s32) (temp_ft0 * *(f32 *)0x20007C);
                        func_8021E744(arg10, temp_a1, temp_ft3f, (s16) temp_ft3f_3);
                        temp_v0 = *arg10;
                        *arg10 = (temp_v0 & 0xFF80FFFF) | ((((temp_v0 >> 0x10) & 0x7F) | 2) << 0x10);
                        { u8 *bp = D_80056A00; temp_v0_2 = bp + D_80058E08 * 0x18; }
                        (*(s8 *)((s8 *)temp_v0_2 + 0)) = 0;
                        (*(s16 *)((s8 *)temp_v0_2 + 4)) = temp_s2;
                        (*(s16 *)((s8 *)temp_v0_2 + 6)) = temp_s1;
                        (*(s16 *)((s8 *)temp_v0_2 + 8)) = (s16) temp_s0;
                        (*(s16 *)((s8 *)temp_v0_2 + 0xA)) = (s16) temp_ft3f_2;
                        (*(s16 *)((s8 *)temp_v0_2 + 0xC)) = (s16) temp_ft3f_3;
                        (*(s8 *)((s8 *)temp_v0_2 + 0xE)) = (s8) arg6;
                        (*(u8 *)((s8 *)temp_v0_2 + 0xF)) = (u8) sp10[0];
                        (*(s8 *)((s8 *)temp_v0_2 + 0x11)) = (s8) arg9;
                        (*(u8 *)((s8 *)temp_v0_2 + 0x10)) = arg6;
                        D_80058E0C += 6;
                        D_80058E08 += 1;
                    }
                }
            }
        }
    }
}
