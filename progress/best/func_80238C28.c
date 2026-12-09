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

void *func_8021E320(s32);                       /* extern */
typedef struct { u8 r, g, b; } Rgb;
extern f32 D_8002D2C8;
extern f32 D_8002D2CC;
extern f32 D_8002D2D0;
extern Rgb D_8005E9E4;
extern Rgb D_80069730;
extern u32 D_8006973C;
extern void *D_80069750;
extern s32 D_80069838;
extern s16 *D_800698A0;

void func_80238C28(void *arg0_in) {
    __typeof__(D_8006973C) mode;
  void * arg0;
    f32 sp10[3];
    f32 sp20[3];
    f32 k80;
    f32 k84;
    f32 k88;
    f32 temp_ft0;
    f32 temp_ft0f;
    f32 temp_ft1;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_5;
    f32 temp_fv0_6;
    f32 temp_fv0f;
    f32 temp_fv0f_2;
    f32 temp_fv1;
    f32 temp_fv1f;
    f32 var_fv1;
    s16 *var_a0;
    s16 *var_a3;
    s32 temp_v0_4;
    s32 var_v0_3;
    s8 *var_a2;
    s8 var_v0;
    u8 byte0;
    u8 byte1;
    u8 byte2;
    void **p9750;
    u32 var_a1;
    void *temp_a0;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
  arg0 = arg0_in;

    p9750 = &D_80069750;
    D_80069838 = 0;
    temp_v0 = func_8021E320(0x68);
    *p9750 = temp_v0;
    if (temp_v0 != NULL) {
        byte0 = D_80069730.r;
        (*(u8 *)((s8 *)temp_v0 + 4)) = byte0;
        (*(u8 *)((s8 *)temp_v0 + 0)) = byte0;
        byte1 = D_80069730.g;
        (*(u8 *)((s8 *)temp_v0 + 5)) = byte1;
        (*(u8 *)((s8 *)temp_v0 + 1)) = byte1;
        byte2 = D_80069730.b;
        (*(u8 *)((s8 *)temp_v0 + 6)) = byte2;
        (*(u8 *)((s8 *)temp_v0 + 2)) = byte2;
        var_a2 = temp_v0 + 8;
        if ((*(u16 *)((s8 *)arg0 + 0x7E)) & 8) {
            byte0 = D_8005E9E4.r;
            (*(u8 *)((s8 *)var_a2 + 4)) = byte0;
            (*(u8 *)((s8 *)temp_v0 + 8)) = byte0;
            byte1 = D_8005E9E4.g;
            (*(u8 *)((s8 *)var_a2 + 5)) = byte1;
            (*(u8 *)((s8 *)var_a2 + 1)) = byte1;
            byte2 = D_8005E9E4.b;
            (*(u8 *)((s8 *)var_a2 + 6)) = byte2;
            (*(u8 *)((s8 *)var_a2 + 2)) = byte2;
            temp_fv0f = *(f32 *)0x20247C;
            (*(s8 *)((s8 *)var_a2 + 8)) = (s8) (s32) (-D_8002D2C8 * temp_fv0f);
            (*(s8 *)((s8 *)var_a2 + 9)) = (s8) (s32) (-D_8002D2CC * temp_fv0f);
            (*(s8 *)((s8 *)var_a2 + 0xA)) = (s8) (s32) (-D_8002D2D0 * temp_fv0f);
            var_a2 = temp_v0 + 0x18;
            D_80069838 += 1;
        }
        if ((*(u16 *)((s8 *)arg0 + 0x7E)) & 4) {
            temp_v0_2 = (*(s32 **)((s8 *)arg0 + 0x64));
            temp_a0 = temp_v0_2 + 0xC;
            do { } while (0);
            temp_fv1f = (f32) (*(s16 *)((s8 *)temp_v0_2 + 0xC));
            temp_v0_3 = arg0 + 0x34;
            temp_ft1 = (f32) (*(s16 *)((s8 *)temp_a0 + 2));
            temp_ft0f = (f32) (*(s16 *)((s8 *)temp_a0 + 4));
            sp20[1] = (temp_fv1f * (*(f32 *)((s8 *)temp_v0_3 + 0xC))) + (temp_ft1 * (*(f32 *)((s8 *)temp_v0_3 + 0x10))) + (temp_ft0f * (*(f32 *)((s8 *)temp_v0_3 + 0x14))) + (*(f32 *)((s8 *)temp_v0_3 + 0x28));
            var_a3 = D_800698A0;
            var_a1 = 0;
            do { f32 *t = sp20; t[2] = (temp_fv1f * (*(f32 *)((s8 *)temp_v0_3 + 0x18))) + (temp_ft1 * (*(f32 *)((s8 *)temp_v0_3 + 0x1C))) + (temp_ft0f * (*(f32 *)((s8 *)temp_v0_3 + 0x20))) + (*(f32 *)((s8 *)temp_v0_3 + 0x2C)); } while (0);
            sp20[0] = (temp_fv1f * (*(f32 *)((s8 *)arg0 + 0x34))) + (temp_ft1 * (*(f32 *)((s8 *)temp_v0_3 + 4))) + (temp_ft0f * (*(f32 *)((s8 *)temp_v0_3 + 8))) + (*(f32 *)((s8 *)temp_v0_3 + 0x24));
            do { do { mode = D_8006973C; } while (0); } while (0);
            if (mode != 0) {
                void *temp_v0_2_a1;
                var_a0 = (s8 *) var_a3 + 0x1E;
                temp_v0_2_a1 = var_a2 + 0xA;
                k80 = *(f32 *)0x202480;
                k84 = *(f32 *)0x202484;
                temp_ft0 = k84;
                k88 = *(f32 *)0x202488;
loop_6:
                if ((*var_a3 != -1) && (temp_fv0 = sp20[0] - (*(f32 *)((s8 *)var_a0 + (-0x1A))), sp10[0] = temp_fv0, temp_fv0_2 = sp20[1] - (*(f32 *)((s8 *)var_a0 + (-0x16))), sp10[1] = temp_fv0_2, temp_fv0f_2 = sp20[2] - (*(f32 *)((s8 *)var_a0 + (-0x12))), sp10[2] = temp_fv0f_2, temp_fv1 = (temp_fv0 * temp_fv0) + (temp_fv0_2 * temp_fv0_2) + (temp_fv0f_2 * temp_fv0f_2), temp_fv0_3 = (*(f32 *)((s8 *)var_a0 + (-0xA))), (temp_fv1 < temp_fv0_3))) {
                    temp_fv0f_2 = k80;
                    temp_fv0f_2 -= ((temp_fv1 / temp_fv0_3));
                    k80 = (f32) (*(u8 *)((s8 *)var_a0 + (-2))) * temp_fv0f_2;
                    if (temp_ft0 <= k80) {
                      s8 var_v0_1;
                        var_v0_1 = (s32) (k80 - temp_ft0) | 0x80000000;
                        (*(s8 *)((s8 *)temp_v0_2_a1 + (-6))) = var_v0_1;
                      *var_a2 = var_v0_1;
                    } else {
                      s8 var_v0_2_;
                        var_v0_2_ = (s32) k80;
                        (*(s8 *)((s8 *)temp_v0_2_a1 + (-6))) = var_v0_2_;
                      *var_a2 = var_v0_2_;
                    }
                    
                    k80 = (f32) (*(u8 *)((s8 *)var_a0 + (-1))) * temp_fv0f_2;
                    if (temp_ft0 <= k80) {
                        s8 var_v0_2_a1;
                        var_v0_2_a1 = (s32) (k80 - temp_ft0) | 0x80000000;
                        (*(s8 *)((s8 *)temp_v0_2_a1 + (-5))) = var_v0_2_a1;
                        (*(s8 *)((s8 *)temp_v0_2_a1 + (-9))) = var_v0_2_a1;
                    } else {
                        s8 var_v0_2_a2;
                        var_v0_2_a2 = (s32) k80;
                        (*(s8 *)((s8 *)temp_v0_2_a1 + (-5))) = var_v0_2_a2;
                        (*(s8 *)((s8 *)temp_v0_2_a1 + (-9))) = var_v0_2_a2;
                    }
                    temp_fv0_6 = (f32) (*(u8 *)((s8 *)var_a0 + 0)) * temp_fv0f_2;
                    var_v0_3 = (u32) temp_fv0_6;
                    (*(s8 *)((s8 *)temp_v0_2_a1 + (-4))) = (s8) var_v0_3;
                    (*(s8 *)((s8 *)temp_v0_2_a1 + (-8))) = (s8) var_v0_3;
                    if (temp_fv1 != 0.0f) {
                        var_fv1 = k88 / temp_fv1;
                    } else {
                        var_fv1 = *(f32 *)0x20248C;
                    }
                    (*(s8 *)((s8 *)temp_v0_2_a1 + (-2))) = (s8) (s32) (sp10[0] * var_fv1);
                    (*(s8 *)((s8 *)temp_v0_2_a1 + (-1))) = (s8) (s32) (sp10[1] * var_fv1);
                    var_a2 += 0x10;
                    (*(s8 *)((s8 *)temp_v0_2_a1 + 0)) = (s8) (s32) (sp10[2] * var_fv1);
                    temp_v0_4 = D_80069838 + 1;
                    D_80069838 = temp_v0_4;
                    temp_v0_2_a1 += 0x10;
                    if (temp_v0_4 < 6) {
                        goto block_27;
                    }
                } else {
block_27:
                    var_a1 += 1;
                    var_a0 += 46;
                    var_a3 += 46;
                    if (var_a1 < (u32) D_8006973C) {
                        goto loop_6;
                    }
                }
            }
        }
    }
}
