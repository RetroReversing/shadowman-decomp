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

void func_8011AE5C(s16 *out_in, u8 *in)
{
  s16 * out;
    s32 carry;
    f32 buf[256];
    f32 tmp[256];
    f32 gain;
    f32 *q;
    f32 x;
f32 __repair_phase_x;
    f32 y;
f32 __repair_phase_y;
    f32 a;
    f32 b;
    f32 c;
    f32 v;
    f32 w;
    f32 bias;
    f32 hi;
    f32 lo;
    s16 i;
    s16 i_b;

    s16 *init = &D_80028830;
  do { do { do { out = out_in; } while (0); } while (0); } while (0);

    if (*init == 0) {
        func_8011A8C4();
        D_800510D0 = func_8011AA2C(0x80);
        *init = 1;
    }
    gain = *(f32 *)0x102878;
    func_8011ABB4(buf, (s16 *)(in + 0x18));
    for (i_b = 0; i_b < 0x80; i_b++) {
        f32 temp;
        temp = buf[i_b * 2];
        q = &tmp[i_b * 2];
        q[0] = temp;
        q[1] = buf[0xFF - i_b * 2];
    }
    for (i_b = 0; i_b < 0x80; i_b++) {
        q = &tmp[i_b * 2];
        x = q[0];
        a = D_800506D0[i_b];
        y = q[1];
        b = D_800508D0[i_b];
        q[0] = x * a - y * b;
        q[1] = ((x * b)) + ((y * a));
    }
    func_8011ACD8(tmp, D_800510D0->n, -1, D_800510D0->w1, D_800510D0->w2, D_800510D0->perm);
    for (i_b = 0; i_b < 0x80; i_b++) {
        q = &tmp[i_b * 2];
        __repair_phase_x = q[0];
        a = D_80050AD0[i_b];
        y = q[1];
        b = D_80050CD0[i_b];
        q[0] = __repair_phase_x * a - y * b;
        q[1] = __repair_phase_x * b + y * a;
    }
    bias = *(f32 *)0x10287C;
    hi = *(f32 *)0x102880;
    lo = *(f32 *)0x102884;
    for (i = 0; i < 0x80; i++) {
        a = D_80050ED0[i];
        b = D_800506D0[i];
        __repair_phase_y = tmp[i * 2 + 1];
        c = D_800508D0[i];
        v = gain * (a * b + __repair_phase_y * c);
        w = a * c - __repair_phase_y * b;
        do { f32 *t = D_80050ED0; t[i] = tmp[i * 2]; } while (0);
        out[i * 2] = ({ clip_8011AE5C(v, bias, hi, lo); });
        do
        {
          carry = clip_8011AE5C((gain * w), bias, hi, lo);
        }
        while (0);
        out[0xFF - i * 2] = carry;
    }
}
