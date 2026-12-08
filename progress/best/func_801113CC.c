extern f64 D_801021C8;
extern f64 D_801021D0;
void func_801113CC(s16 *arg0_in) {
  s16 * arg0;
    s32 i;
    s16 v;
    f64 x;
    f64 f;
    s32 sample = arg0_in[0];
    s32 *shift = (s32 *)((u8 *)arg0_in + 0x2C);
    arg0 = arg0_in;
    do {*shift = 1;}while(0);
    v = sample >> *(volatile s32 *)shift;
    arg0[1] = 0x4000 - v;
    for (i = 7; i >= 0; i--) arg0[i + 4] = 0;
    arg0[0xC] = v;
    x = (f64)v * *(f64 *)0x1021C8;
    f = x;
    for (i = 9; i < 16; i++) {
        f = f * x;
        arg0[i + 4] = (s16)(f * *(f64 *)0x1021D0);
    }
}
