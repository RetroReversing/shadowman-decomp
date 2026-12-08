extern s32 func_80113AD0(void);
extern void func_80270090(s32);
extern void func_8027206C();
extern f32 func_80272260(void);
extern void func_80285564(s32);
extern char D_80075568[];
extern char *D_8007AFF8;

void func_802853B0(void) {
    char *b;
    f32 t;
    f32 v;
    s32 r;
    s32 q;
    u32 m;
    s32 var_a0;
    f32 *temp;

    t = func_80272260();
    do {
    temp = (f32 *)(D_8007AFF8 + 0x70);
    v = *(f32 *)0x214E80;
    b = D_80075568;
    *temp = *(f32 *)(b + 0x24);
    *(f32 *)(D_8007AFF8 + 0x74) = *(f32 *)(b + 0x28);
    *(f32 *)(D_8007AFF8 + 0x78) = *(f32 *)(b + 0x2C);
    } while (0);
    if (v < t) {
        if (t < *(f32 *)0x214E84) {
            r = func_80113AD0();
            q = r / 100;
            m = (u32)(r % 100);
            if (m < 0x32U) {
                func_8027206C(8, 0x4B);
                func_80270090(0x14);
                return;
            }
            if (m < 0x4BU) {
                func_8027206C(2, 0);
                *(u8 *)(D_8007AFF8 + 0x5C) = *(u8 *)(D_8007AFF8 + 0x97);
                func_80270090(0x1B);
                return;
            }
            func_8027206C(1, 0);
            *(u8 *)(D_8007AFF8 + 0x5C) = -*(u8 *)(D_8007AFF8 + 0x97);
            func_80270090(0x1B);
            return;
        }
        v = *(f32 *)0x214E88;
    }
    var_a0 = 1;
    if (t < v) {
        var_a0 = 2;
    }
    func_8027206C(var_a0, 0);
    func_80285564(0x1B);
}
