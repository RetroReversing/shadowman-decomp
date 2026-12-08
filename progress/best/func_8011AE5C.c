extern s16 D_80028830;
extern f32 D_800506D0[];
extern f32 D_800508D0[];
extern f32 D_80050AD0[];
extern f32 D_80050CD0[];
extern f32 D_80050ED0[];
extern s32 *D_800510D0;
extern f32 D_102878;
extern f32 D_10287C;
extern f32 D_102880;
extern f32 D_102884;
void *func_8011AA2C(s32);
void func_8011A8C4(void);
void func_8011ABB4(f32 *, s32);
void func_8011ACD8(f32 *, s32, s32, s32, s32, s32);

#define CLAMP16(x) \
do { \
    if (0.0f <= (x)) { \
        (x) += k7c; \
        if (k80 < (x)) { \
            (x) = k80; \
        } \
    } else { \
        (x) -= k7c; \
        if ((x) < k84) { \
            (x) = k84; \
        } \
    } \
} while (0)

void func_8011AE5C(s32 arg0, s32 arg1) {
    s16 __repair_narrow_0;
    s16 i;
    f32 sp418[256];
    f32 sp18[256];
    f32 fs0;
    s16 *out;
    s16 *init;
    s16 *init_b1;
    f32 *p;
    f32 x, y, a, b, c, v;
    f32 k7c, k80, k84;

    out = (s16 *)arg0;
    p = sp418;
    init = &D_80028830;
    if (*init == 0) {
        func_8011A8C4();
        D_800510D0 = func_8011AA2C(0x80);
        *init_b1 = 1;
    }
    fs0 = D_102878;
    func_8011ABB4(p, arg1 + 0x18);
    {
        s16 i_1;
        for (i_1 = 0; i_1 < 0x80; i_1++) {
            sp18[i_1 * 2] = p[i_1 * 2];
            sp18[i_1 * 2 + 1] = p[0xFF - i_1 * 2];
        }
    }
    p = sp18;
    for (i = 0; i < 0x80; i++) {
        x = p[i * 2];
        y = p[i * 2 + 1];
        a = D_800506D0[i];
        b = D_800508D0[i];
        p[i * 2] = x * a - y * b;
        p[i * 2 + 1] = x * b + y * a;
    }
    func_8011ACD8(p, D_800510D0[3], -1, D_800510D0[0], D_800510D0[1], D_800510D0[2]);
    for (i = 0; i < 0x80; i++) {
        x = p[i * 2];
        y = p[i * 2 + 1];
        a = D_80050AD0[i];
        b = D_80050CD0[i];
        p[i * 2] = x * a - y * b;
        p[i * 2 + 1] = x * b + y * a;
    }
    k7c = D_10287C;
    k80 = D_102880;
    k84 = D_102884;
    for (i = 0; i < 0x80; i++) {
        x = p[i * 2];
        y = p[i * 2 + 1];
        a = D_80050ED0[i];
        b = D_800506D0[i];
        c = D_800508D0[i];
        v = fs0 * (a * b + y * c);
        CLAMP16(v);
        out[i * 2] = (s16) v;
        D_80050ED0[i] = x;
        v = fs0 * (a * c - y * b);
        CLAMP16(v);
        __repair_narrow_0 = (s16) v;
        out[255 - i * 2] = __repair_narrow_0;
    }
}
