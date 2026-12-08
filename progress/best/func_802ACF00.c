f32 sqrtf();
s32 func_80113AD0();
f32 func_8022EBE8(f32);
f32 func_8022EC3C(f32);
s32 func_80296A04(s32);
void func_8029B9F8(void *, f32 *, f32, f32, f32, s32, f32, s32);
void func_8029CCB0(void *, f32 *);
void func_802A64B0(void *, s32);
void func_802A6588(void *, void *);
void func_802BA1E4(s32, void *, void *);
extern f32 D_80036B1C[];

typedef struct { f32 x, y, z; } F32x3;
void func_802ACF00(void *arg0, s32 arg1, void *arg2) {
    f32 sp20[3];
    f32 f;
    f32 g;
    f32 h;
    f32 k;
    f32 fs;
    f32 fa;
    u32 i;
    f32 c0;
    f32 c1;
    f32 c3;
    c0 = *(f32 *)0x216644;
    i = 0;
    
    f = c0;
    c1 = *(f32 *)0x216648;
    c3 = *(f32 *)0x216650;
    for (; i < 32U; i++) {
        sp20[0] = func_8022EBE8(f);
        sp20[1] = func_8022EBE8(f);
        sp20[2] = func_8022EBE8(f);
        fs = func_8022EC3C(c1) + c1;
        func_8029B9F8((u8 *)arg0 + 0x54, sp20, 0.98f, fs, (*(f32 *)0x21664C), 4, (f32)((func_80113AD0() % 7) + 1), 0);
    }
    i = 0;
    g = *(f32 *)0x216654;
    for (; i < 5U; i++) {
        sp20[0] = *(f32 *)((u8 *)arg0 + 0x6C) * (func_8022EC3C(c3) + g);
        sp20[1] = *(f32 *)((u8 *)arg0 + 0x70) * (func_8022EC3C(c3) + g);
        sp20[2] = *(f32 *)((u8 *)arg0 + 0x74) * (func_8022EC3C(c3) + g);
        func_8029CCB0((u8 *)arg0 + 0x54, sp20);
    }
    if (arg1 == 3) {
        *((u8 *)arg0 + 0x51) = 2;
        *(f32 *)((u8 *)arg0 + 0x30) = 0.0f;
        return;
    }
    if (arg1 == 1) {
        void *t = *(void **)((u8 *)arg2 + 8);
        func_802BA1E4(*(s32 *)((u8 *)t + 0x6C), t, arg0);
        *((u8 *)arg0 + 0x51) = 2;
        *(f32 *)((u8 *)arg0 + 0x30) = 0.0f;
        func_802A64B0(arg0, 2);
        return;
    }
    if (arg1 == 2) {
        func_802A6588(arg0, arg2);
        *((u8 *)arg0 + 0x51) = arg1;
        *(f32 *)((u8 *)arg0 + 0x30) = 0.0f;
        func_802A64B0(arg0, 2);
        return;
    }
    if (arg1 == 0) {
        u8 *s0 = *(u8 **)((u8 *)(*(void **)arg2) + 0x1C) + *(u16 *)((u8 *)(*(void **)((u8 *)arg2 + 4)) + 8) * 0x10;
        f32 fa0 = *(f32 *)s0;
        f32 fv0 = *(f32 *)(s0 + 8);
        *(f32 *)((u8 *)arg0 + 0x84) = sqrtf(sqrtf(fa0 * fa0 + fv0 * fv0), -*(f32 *)(s0 + 4));
        *(f32 *)((u8 *)arg0 + 0x88) = sqrtf(-*(f32 *)s0, -*(f32 *)(s0 + 8));
        *(s32 *)((u8 *)arg0 + 0x8C) = 0;
        *((u8 *)arg0 + 0x50) |= 4;
        fa = (f32)(func_80296A04(0) - 2);
        *(f32 *)((u8 *)arg0 + 0x2C) = fa;
        *(f32 *)((u8 *)arg0 + 0x30) = fa;
        *(F32x3 *)((char *)(arg0) + 0x6C) = *(F32x3 *)&D_80036B1C[0];
        func_802A64B0(arg0, 2);
    }
}
