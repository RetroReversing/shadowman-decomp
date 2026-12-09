extern double __sqrt(double);
#define __builtin_sqrt __sqrt
void func_8010B470(f32);
extern void *D_8006A4FC;

s32 func_8010C5E8(void *arg0, void *arg1, f32 arg2) {
    f32 sp14[3];
    f32 sp20[3];
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f5;
    f32 temp_f8;
                f32 var_f12;

    { __typeof__(*(f32 *)((u8 *)D_8006A4FC + 0x24)) __load_first = *(f32 *)((u8 *)D_8006A4FC + 0x24); temp_f5 = *(f32 *)((u8 *)arg1 + 0) - __load_first; }
    temp_f0 = *(f32 *)((u8 *)arg1 + 4) - *(f32 *)((u8 *)D_8006A4FC + 0x28);
    sp14[1] = temp_f0;
    temp_f4 = *(f32 *)((u8 *)arg1 + 8) - *(f32 *)((u8 *)D_8006A4FC + 0x2C);
    temp_f8 = (temp_f5 * temp_f5) + (temp_f4 * temp_f4);
    sp14[2] = temp_f4;
    if ((temp_f8 + (temp_f0 * temp_f0)) <= (arg2 * arg2)) {
        return 1;
    }
    temp_f8 = (f32)(*(f64 *)0x101FB0 / __builtin_sqrt((f64)temp_f8));
    temp_f0_2 = temp_f5 * temp_f8;
    temp_f2 = temp_f4 * temp_f8;
    sp14[1] = 0.0f;
    sp20[0] = temp_f0_2;
    sp20[1] = 0;
    sp20[2] = temp_f2;
    temp_f8 = (*(f32 *)((u8 *)arg0 + 4) * temp_f0_2) + (*(f32 *)((u8 *)arg0 + 0xC) * temp_f2);
    temp_f4_2 = *(f32 *)0x101FB8;
    temp_f3 = *(f32 *)0x101FBC;
    temp_f2_2 = *(f32 *)0x101FC0;
    var_f12 = temp_f2_2 - ((temp_f8 + temp_f4_2) * temp_f3);
    if (temp_f2_2 < var_f12) {
        var_f12 = temp_f2_2;
    }
    if (var_f12 < temp_f4_2) {
        var_f12 = sp14[1];
    } else if (var_f12 < temp_f3) {
        var_f12 = temp_f3;
    }
    temp_f0_3 = (temp_f8 + *(f32 *)0x101FC4) * *(f32 *)0x101FC8;
    temp_f8 = *(f32 *)0x101FCC;
    *(f32 *)((u8 *)arg0 + 0x20) = temp_f0_3;
    if (temp_f8 < temp_f0_3) {
        *(f32 *)((u8 *)arg0 + 0x20) = temp_f8;
    }
    temp_f8 = (*(f32 *)((u8 *)arg0 + 0x10) * sp20[0]) + (*(f32 *)((u8 *)arg0 + 0x18) * sp20[2]);
    if (!(*(f32 *)0x101FD0 < temp_f8)) {
        if (temp_f8 < *(f32 *)0x101FD4) {
            var_f12 = -var_f12;
            func_8010B470(var_f12);
        }
    } else {
        func_8010B470(var_f12);
    }
    return 0;
}
