typedef struct {
    f32 *w1;
    f32 *w2;
    s32 *perm;
    s32 n;
} FftTables_8011AE5C;

extern s16 D_80028830;
extern f32 D_800506D0[];
extern f32 D_800508D0[];
extern f32 D_80050AD0[];
extern f32 D_80050CD0[];
extern f32 D_80050ED0[];
extern FftTables_8011AE5C *D_800510D0;
void func_8011A8C4(void);
FftTables_8011AE5C *func_8011AA2C(s32);
s32 func_8011ABB4(f32 *out, s16 *arg1);
void func_8011ACD8(f32 *d, s32 n, s32 scale, f32 *w1, f32 *w2, s32 *perm);

static inline f32 clip_8011AE5C(f32 v, f32 bias, f32 hi, f32 lo)
{
    f32 r;

    if (0.0f <= v) {
        r = v + bias;
        if (hi < r) {
            r = hi;
        }
    } else {
        r = v - bias;
        if (r < lo) {
            r = lo;
        }
    }
    return r;
}

void func_8011AE5C(s16 *out, u8 *in)
{
    f32 tmp[256];
    f32 buf[256];
    f32 gain;
    f32 *q;
    f32 x, y, a, b, c, v, w;
    f32 bias, hi, lo;
    s16 i;

    s16 *init = &D_80028830;

    if (*init == 0) {
        func_8011A8C4();
        D_800510D0 = func_8011AA2C(0x80);
        *init = 1;
    }
    gain = *(f32 *)0x102878;
    func_8011ABB4(buf, (s16 *)(in + 0x18));
    for (i = 0; i < 0x80; i++) {
        q = &tmp[i * 2];
        q[0] = buf[i * 2];
        q[1] = buf[0xFF - i * 2];
    }
    for (i = 0; i < 0x80; i++) {
        q = &tmp[i * 2];
        x = q[0];
        a = D_800506D0[i];
        y = q[1];
        b = D_800508D0[i];
        q[0] = x * a - y * b;
        q[1] = x * b + y * a;
    }
    func_8011ACD8(tmp, D_800510D0->n, -1, D_800510D0->w1, D_800510D0->w2, D_800510D0->perm);
    for (i = 0; i < 0x80; i++) {
        q = &tmp[i * 2];
        x = q[0];
        a = D_80050AD0[i];
        y = q[1];
        b = D_80050CD0[i];
        q[0] = x * a - y * b;
        q[1] = x * b + y * a;
    }
    bias = *(f32 *)0x10287C;
    hi = *(f32 *)0x102880;
    lo = *(f32 *)0x102884;
    for (i = 0; i < 0x80; i++) {
        a = D_80050ED0[i];
        b = D_800506D0[i];
        y = tmp[i * 2 + 1];
        c = D_800508D0[i];
        v = gain * (a * b + y * c);
        w = a * c - y * b;
        D_80050ED0[i] = tmp[i * 2];
        out[i * 2] = clip_8011AE5C(v, bias, hi, lo);
        out[0xFF - i * 2] = clip_8011AE5C(gain * w, bias, hi, lo);
    }
}
