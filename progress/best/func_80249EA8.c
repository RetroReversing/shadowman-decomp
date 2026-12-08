extern s32 func_80109318(s32, void *, s32);
extern f64 func_8011BDB0(f64);
extern s32 func_80239C38(void *, void *);
extern s32 func_8023B630(void *, void *, void *);
extern s32 func_8029F170(s32 *, f32, f32, f32, s32);
extern f32 D_8002DC50[];
extern s32 D_8002DC58;
extern s32 D_80052768;
extern s32 D_80074BB0;
extern s32 D_80074BF4;

typedef struct {
    s32 f0;
    f32 f4;
    s32 f8;
} S_80249EA8;

void func_80249EA8(void *arg0) {
    S_80249EA8 sp;
    u8 *temp_s0;
    u8 *temp_s1;
    s32 *var_v0;

    temp_s0 = *(u8 **)((u8 *)arg0 + 8);
    temp_s1 = *(u8 **)(temp_s0 + 0x6C);
    if (D_80074BF4 & 1) {
        if (*(s32 *)(temp_s1 + 0) == 0) {
            *(f32 *)(temp_s1 + 4) = *(f32 *)(temp_s0 + 0x18);
            *(f32 *)(temp_s1 + 8) = *(f32 *)(temp_s0 + 0x1C);
            *(f32 *)(temp_s1 + 0xC) = *(f32 *)(temp_s0 + 0x20);
            *(s32 *)(temp_s1 + 0) = 1;
        }
        if (((D_80074BB0 == 9) && (*(s8 *)(temp_s0 + 0x71) == 0xC)) || ((D_80074BB0 == 0xC) && (*(s8 *)(temp_s0 + 0x71) == 0x14))) {
            f64 temp_fs0;
            f32 temp_fs0_2;
            s32 temp_hi;
            temp_hi = (D_80052768 + *(s16 *)(temp_s0 + 0x7A)) % D_8002DC58;
            temp_fs0 = *(f32 *)(temp_s1 + 4);
            temp_fs0_2 = temp_fs0 + func_8011BDB0((f64) (((f32) temp_hi / (f32) D_8002DC58) * *(f32 *)0x202DF4)) * (f64) D_8002DC50[1];
            if (*(f32 *)(temp_s0 + 0x18) < temp_fs0_2) {
                if (*(s32 *)(temp_s1 + 0x10) == -1) {
                    func_80109318(0x1B1, temp_s0 + 0x24, 0);
                    *(s32 *)(temp_s1 + 0) = 1;
                }
                *(s32 *)(temp_s1 + 0x10) = 1;
            } else {
                if (*(s32 *)(temp_s1 + 0x10) == 1) {
                    *(s32 *)(temp_s1 + 0) = 1;
                    func_80109318(0x1B1, temp_s0 + 0x24, 0);
                }
                *(s32 *)(temp_s1 + 0x10) = -1;
            }
            *(f32 *)(temp_s0 + 0x18) = temp_fs0_2;
            func_8023B630(temp_s0 + 0x18, temp_s0 + 0x34, temp_s0 + 0x24);
            var_v0 = (s32 *)0x80070000;
        } else {
            f64 temp_fs0_3;
            f32 temp_fs0_4;
            s32 temp_hi_2;
            temp_hi_2 = (D_80052768 + *(s16 *)(temp_s0 + 0x7A)) % D_8002DC58;
            temp_fs0_3 = *(f32 *)(temp_s1 + 0xC);
            temp_fs0_4 = temp_fs0_3 + func_8011BDB0((f64) (((f32) temp_hi_2 / (f32) D_8002DC58) * *(f32 *)0x202DF8)) * (f64) D_8002DC50[1];
            if (*(f32 *)(temp_s0 + 0x20) < temp_fs0_4) {
                if (*(s32 *)(temp_s1 + 0x10) == -1) {
                    *(s32 *)(temp_s1 + 0) = 1;
                    func_80109318(0x1B1, temp_s0 + 0x24, 0);
                }
                *(s32 *)(temp_s1 + 0x10) = 1;
            } else {
                if (*(s32 *)(temp_s1 + 0x10) == 1) {
                    *(s32 *)(temp_s1 + 0) = 1;
                    func_80109318(0x1B1, temp_s0 + 0x24, 0);
                }
                *(s32 *)(temp_s1 + 0x10) = -1;
            }
            *(f32 *)(temp_s0 + 0x20) = temp_fs0_4;
            func_80239C38(temp_s0 + 0x18, temp_s0 + 0x34);
            *(f32 *)(temp_s0 + 0x58) = *(f32 *)(temp_s0 + 0x24);
            *(f32 *)(temp_s0 + 0x5C) = *(f32 *)(temp_s0 + 0x28);
            *(f32 *)(temp_s0 + 0x60) = *(f32 *)(temp_s0 + 0x2C);
            var_v0 = &D_80074BF4;
        }
    }
    if (*var_v0 & 2) {
        sp = *(S_80249EA8 *)temp_s0;
        sp.f4 -= (f32) *(u16 *)(*(u8 **)(temp_s0 + 0x64) + 0x12) - *(f32 *)0x202DFC;
        *(s32 *)(temp_s0 + 0x58) = 0;
        *(s32 *)(temp_s0 + 0x5C) = 0;
        *(s32 *)(temp_s0 + 0x60) = 0;
        func_8029F170((s32 *)&sp, 400.0f, 300.0f, 500.0f, 1);
        *(f32 *)(temp_s0 + 0x58) = *(f32 *)(temp_s0 + 0x24);
        *(f32 *)(temp_s0 + 0x5C) = *(f32 *)(temp_s0 + 0x28);
        *(f32 *)(temp_s0 + 0x60) = *(f32 *)(temp_s0 + 0x2C);
    }
}
