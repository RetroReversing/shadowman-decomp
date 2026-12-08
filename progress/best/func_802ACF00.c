f32 sqrtf(f32, f32);
s32 func_80113AD0(void);
f32 func_8022EBE8(f32);
f32 func_8022EC3C(f32);
s32 func_80296A04(s32);
void func_8029B9F8(void *, f32 *, f32, f32, f32, s32, f32, s32);
void func_8029CCB0(void *, f32 *);
void func_802A64B0(void *, s32);
void func_802A6588(void *, void *);
void func_802BA1E4(s32, void *, void *);
typedef struct { f32 x, y, z; } F32x3;
extern F32x3 D_80036B1C;

void func_802ACF00(u8 *arg0, s32 arg1, void **arg2) {
    f32 sp20[3];
    f32 fs;
    f32 fa;
    u32 i;
    f32 c0;
    f32 c1;
    f32 c2;
    f32 c3;
    f32 g;

    c0 = *(f32 *)0x216644;
    c1 = *(f32 *)0x216648;
    c2 = *(f32 *)0x21664C;
    for (i = 0; i < 32U; i++) {
        sp20[0] = func_8022EBE8(c0);
        sp20[1] = func_8022EBE8(c0);
        sp20[2] = func_8022EBE8(c0);
        fs = func_8022EC3C(c1) + c1;
        func_8029B9F8(arg0 + 0x54, sp20, 0.98f, fs, c2, 4, (f32)((func_80113AD0() % 7) + 1), 0);
    }
    c3 = *(f32 *)0x216650;
    g = *(f32 *)0x216654;
    for (i = 0; i < 5U; i++) {
        sp20[0] = *(f32 *)(arg0 + 0x6C) * (func_8022EC3C(c3) + g);
        sp20[1] = *(f32 *)(arg0 + 0x70) * (func_8022EC3C(c3) + g);
        sp20[2] = *(f32 *)(arg0 + 0x74) * (func_8022EC3C(c3) + g);
        func_8029CCB0(arg0 + 0x54, sp20);
    }
    if (arg1 == 3) {
        arg0[0x51] = 2;
        *(f32 *)(arg0 + 0x30) = 0.0f;
        return;
    }
    if (arg1 == 1) {
        u8 *t = arg2[2];
        func_802BA1E4(*(s32 *)(t + 0x6C), t, arg0);
        arg0[0x51] = 2;
        *(f32 *)(arg0 + 0x30) = 0.0f;
        func_802A64B0(arg0, 2);
        return;
    } else if (arg1 == 2) {
        func_802A6588(arg0, arg2);
        arg0[0x51] = arg1;
        *(f32 *)(arg0 + 0x30) = 0.0f;
        func_802A64B0(arg0, 2);
        return;
    } else if (arg1 == 0) {
        f32 *s0 = (f32 *)(*(u8 **)((u8 *)arg2[0] + 0x1C) + *(u16 *)((u8 *)arg2[1] + 8) * 0x10);
        *(f32 *)(arg0 + 0x84) = sqrtf(__builtin_fabsf(s0[0] * s0[0] + s0[2] * s0[2]), -s0[1]);
        *(f32 *)(arg0 + 0x88) = sqrtf(-s0[0], -s0[2]);
        *(s32 *)(arg0 + 0x8C) = 0;
        arg0[0x50] |= 4;
        fa = (f32)(func_80296A04(0) - 2);
        *(f32 *)(arg0 + 0x2C) = fa;
        *(f32 *)(arg0 + 0x30) = fa;
        *(F32x3 *)(arg0 + 0x6C) = D_80036B1C;
    } else {
        return;
    }
    func_802A64B0(arg0, 2);
}
