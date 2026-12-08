s32 func_80113AD0();
s32 func_80270090(s32);
s32 func_8027206C();
f32 func_80272260();
s32 func_80280FB4(s32);
extern struct { char pad[0x24]; f32 a; f32 b; f32 c; } D_80075568;
extern void *D_8007AFF8;

void func_80280E18(void) {
    s32 temp_ret;
    f32 temp_fv1;
    f32 var_fv0;
    u32 temp_s0;

    temp_fv1 = func_80272260();
    do {
        f32 *dst = &((f32 *)D_8007AFF8)[0x70/4];
        var_fv0 = *(f32 *)0x214AC8;
        *dst = D_80075568.a;
    ((f32 *)D_8007AFF8)[0x74/4] = D_80075568.b;
    ((f32 *)D_8007AFF8)[0x78/4] = D_80075568.c;
    } while (0);
    if (var_fv0 < temp_fv1) {
        if (temp_fv1 < *(f32 *)0x214ACC) {
            temp_ret = func_80113AD0();
            temp_s0 = temp_ret % 100;
            if (temp_s0 < 0x32U) {
                func_8027206C(0xB, 0x1E);
                if (temp_s0 < 0x19U) {
                    func_8027206C(0xD, 0x1E);
                }
                func_80270090(0x15);
                return;
            }
            func_8027206C(6, 0x1E);
            if (temp_s0 < 0x4BU) {
                func_8027206C(7, 0x1E);
                func_80280FB4(0x17);
            }
            func_80280FB4(0x17);
            return;
        }
        var_fv0 = *(f32 *)0x214AD0;
    }
    if (temp_fv1 < var_fv0) {
        func_8027206C(6, 0x1E);
    } else {
        func_8027206C(7, 0x1E);
    }
    func_80280FB4(0x17);
}
