typedef struct { u8 pad[0x6C]; } X;
extern s32 func_80109318(s32, void *, s32);
extern f64 func_8011BDB0(f64);
extern s32 func_80239C38(void *, void *);
extern s32 func_8023B630(void *, void *, void *);
extern s32 func_8029F170(s32 *, s32, s32, s32, s32);
extern f32 D_8002DC50[];
extern s32 D_8002DC58;
extern s32 D_80052768;
extern s32 D_80074BB0;
extern s32 D_80074BF4;

void func_80249EA8(void *arg0) {
    struct {
        s32 f18;
        f32 f1C;
        s32 f20;
    } __repair_frame;
    f32 temp_fs0_2;
    f32 temp_fs0_4;
    f64 temp_fs0;
    f64 temp_fs0_3;
    s32 *var_v0;
    s32 temp_hi;
    s32 temp_hi_2;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_v0_3;
    u8 *temp_s0;
    u8 *temp_s1;

    temp_s0 = *(u8 **)((u8 *)arg0 + 8);
    temp_s1 = *(u8 **)(temp_s0 + 0x6C);
    var_v0 = &D_80074BF4;
    if (D_80074BF4 & 1) {
        if (*(s32 *)(temp_s1 + 0) == 0) {
            *(f32 *)(temp_s1 + 4) = *(f32 *)(temp_s0 + 0x18);
            *(f32 *)(temp_s1 + 8) = *(f32 *)(temp_s0 + 0x1C);
            *(f32 *)(temp_s1 + 0xC) = *(f32 *)(temp_s0 + 0x20);
            *(s32 *)(temp_s1 + 0) = 1;
        }
        if (((D_80074BB0 == 9) && (*(s8 *)(temp_s0 + 0x71) == 0xC)) || ((D_80074BB0 == 0xC) && (*(s8 *)(temp_s0 + 0x71) == 0x14))) {
            temp_hi = (D_80052768 + *(s16 *)(temp_s0 + 0x7A)) % D_8002DC58;
            temp_fs0 = *(f32 *)(temp_s1 + 4);
            func_8011BDB0((f64) (((f32) temp_hi / (f32) D_8002DC58) * *(f32 *)0x202DF4));
            temp_fs0_2 = temp_fs0 + (f64) D_8002DC50[1];
            if (*(f32 *)(temp_s0 + 0x18) < temp_fs0_2) {
                s32 var_v0_2_a1;
                if (*(s32 *)(temp_s1 + 0x10) != -1) {
                    var_v0_2_a1 = 1;
                } else {
                    func_80109318(0x1B1, temp_s0 + 0x24, 0);
                    var_v0_2_a1 = 1;
                    *(s32 *)(temp_s1 + 0) = 1;
                }
                *(s32 *)(temp_s1 + 0x10) = var_v0_2_a1;
            } else {
                s32 var_v0_2_a2;
                temp_v1 = *(s32 *)(temp_s1 + 0x10);
                var_v0_2_a2 = -1;
                if (temp_v1 == 1) {
                    *(s32 *)(temp_s1 + 0) = temp_v1;
                    func_80109318(0x1B1, temp_s0 + 0x24, 0);
                    var_v0_2_a2 = -1;
                }
                *(s32 *)(temp_s1 + 0x10) = var_v0_2_a2;
            }
            *(f32 *)(temp_s0 + 0x18) = temp_fs0_2;
            func_8023B630(temp_s0 + 0x18, temp_s0 + 0x34, temp_s0 + 0x24);
            var_v0 = (s32 *)0x80070000;
        } else {
            temp_hi_2 = (D_80052768 + *(s16 *)(temp_s0 + 0x7A)) % D_8002DC58;
            temp_fs0_3 = *(f32 *)(temp_s1 + 0xC);
            func_8011BDB0((f64) (((f32) temp_hi_2 / (f32) D_8002DC58) * *(f32 *)0x202DF8));
            temp_fs0_4 = temp_fs0_3 + (f64) D_8002DC50[1];
            if (*(f32 *)(temp_s0 + 0x20) < temp_fs0_4) {
              s32 var_v0_3_1;
                if (*(s32 *)(temp_s1 + 0x10) == -1) {
                    *(s32 *)(temp_s1 + 0) = 1;
                    func_80109318(0x1B1, temp_s0 + 0x24, 0);
                }
                var_v0_3_1 = 1;
              *(s32 *)(temp_s1 + 0x10) = var_v0_3_1;
            } else {
              s32 var_v0_3_2;
                temp_v1_2 = *(s32 *)(temp_s1 + 0x10);
                var_v0_3_2 = -1;
                if (temp_v1_2 == 1) {
                    *(s32 *)(temp_s1 + 0) = temp_v1_2;
                    func_80109318(0x1B1, temp_s0 + 0x24, 0);
                    var_v0_3_2 = -1;
                }
              *(s32 *)(temp_s1 + 0x10) = var_v0_3_2;
            }
            
            *(f32 *)(temp_s0 + 0x20) = temp_fs0_4;
            func_80239C38(temp_s0 + 0x18, temp_s0 + 0x34);
            *(s32 *)(temp_s0 + 0x58) = *(s32 *)(temp_s0 + 0x24);
            *(s32 *)(temp_s0 + 0x5C) = *(s32 *)(temp_s0 + 0x28);
            *(s32 *)(temp_s0 + 0x60) = *(s32 *)(temp_s0 + 0x2C);
            var_v0 = &D_80074BF4;
        }
    }
    if (*var_v0 & 2) {
        __repair_frame.f18 = *(s32 *)(temp_s0 + 0);
        __repair_frame.f1C = *(f32 *)(temp_s0 + 4);
        __repair_frame.f20 = *(s32 *)(temp_s0 + 8);
        __repair_frame.f1C -= (f32) *(u16 *)(*(u8 **)(temp_s0 + 0x64) + 0x12) - *(f32 *)0x202DFC;
        *(s32 *)(temp_s0 + 0x58) = 0;
        *(s32 *)(temp_s0 + 0x5C) = 0;
        *(s32 *)(temp_s0 + 0x60) = 0;
        func_8029F170(&__repair_frame, 0x43C80000, 0x43960000, 0x43FA0000, 1);
        *(s32 *)(temp_s0 + 0x58) = *(s32 *)(temp_s0 + 0x24);
        *(s32 *)(temp_s0 + 0x5C) = *(s32 *)(temp_s0 + 0x28);
        *(s32 *)(temp_s0 + 0x60) = *(s32 *)(temp_s0 + 0x2C);
    }
}
