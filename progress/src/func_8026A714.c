extern u16 D_800756A0[][256];
extern s32 D_8002C240;

void func_8026A714(u8 *arg0, f32 arg1, f32 arg2, f32 arg3, u16 arg4) {
    f32 t, x;
    s32 i, start, end;

    t = *(f32 *)0x20E27C / arg1;
    if (*(f32 *)0x20E280 <= t) {
        t -= *(f32 *)0x20E280;
    } else {
        t = 0.0f;
    }
    x = (arg2 + t) * *(f32 *)0x20E284;
    x *= arg1;
    if (arg1 < x) {
        x = arg1;
    }
    start = x;
    x = (arg3 + t) * *(f32 *)0x20E284;
    x *= arg1;
    if (arg1 < x) {
        x = arg1;
    }
    end = x;
    for (i = start; i < end; i++) {
        D_800756A0[D_8002C240][arg0[i]] = arg4;
    }
}
