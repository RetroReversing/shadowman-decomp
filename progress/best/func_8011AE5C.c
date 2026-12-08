extern s16 D_80028830;
extern f32 D_800506D0[];
extern f32 D_800508D0[];
extern f32 D_80050AD0[];
extern f32 D_80050CD0[];
extern f32 D_80050ED0[];
extern s32 *D_800510D0;
void *func_8011AA2C(s32);
void func_8011A8C4(void);
void func_8011ABB4(f32 *, s32);
void func_8011ACD8(f32 *, s32, s32, s32, s32, s32);

void func_8011AE5C(s32 arg0, s32 arg1) {
    s16 i;
    f32 sp418[256];
    f32 sp18[256];
    f32 fs0;
    s16 *out = (s16 *)arg0;

    if (D_80028830 == 0) {
        func_8011A8C4();
        D_800510D0 = func_8011AA2C(0x80);
        D_80028830 = 1;
    }
    fs0 = *(f32 *)0x102878;
    func_8011ABB4(sp418, arg1 + 0x18);
    for (i = 0; i < 0x80; i++) {
        sp18[i * 2] = sp418[i * 2];
        sp18[i * 2 + 1] = sp418[0xFF - i * 2];
    }
    func_8011ACD8(sp18, D_800510D0[3], -1, D_800510D0[0], D_800510D0[1], D_800510D0[2]);
    for (i = 0; i < 0x80; i++) {
        f32 x = sp18[i * 2];
        f32 y = sp18[i * 2 + 1];
        sp18[i * 2] = x * D_80050AD0[i] - y * D_80050CD0[i];
        sp18[i * 2 + 1] = x * D_80050CD0[i] + y * D_80050AD0[i];
    }
    for (i = 0; i < 0x80; i++) {
        f32 x = sp18[i * 2];
        f32 y = sp18[i * 2 + 1];
        f32 a = D_80050ED0[i];
        f32 b = D_800506D0[i];
        f32 c = D_800508D0[i];
        out[i * 2] = (s16)(fs0 * (a * b + y * c));
        D_80050ED0[i] = x;
        out[255 - i * 2] = (s16)(fs0 * (a * c - y * b));
    }
}
