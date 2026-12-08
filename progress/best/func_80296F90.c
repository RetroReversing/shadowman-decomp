extern int D_80036B1C;
extern int D_80036B20;
extern int D_80036B24;
f32 func_8011B7E0(f32, f32);
s32 func_80296A04();
extern char D_8006A510[];
f32 sqrtf(f32);

void func_80296F90(void *arg0) {
    f32 temp_fa0;
    f32 temp_fv0;
    f32 temp_fv0_2;
    s8 *base;
    void *temp_s0;

    base = D_8006A510;
    temp_s0 = (void *)(*(s32 *)(*(s8 **)(base + 0x8C) + 0x1C) + (*(u16 *)(*(s8 **)(base + 0x90) + 8) * 0x10));
    temp_fa0 = *(f32 *)((s8 *)temp_s0 + 0);
    temp_fv0 = *(f32 *)((s8 *)temp_s0 + 8);
    *(f32 *)((s8 *)arg0 + 0x24) = func_8011B7E0(sqrtf((temp_fa0 * temp_fa0) + (temp_fv0 * temp_fv0)), -*(f32 *)((s8 *)temp_s0 + 4));
    *(f32 *)((s8 *)arg0 + 0x28) = func_8011B7E0(-*(f32 *)((s8 *)temp_s0 + 0), -*(f32 *)((s8 *)temp_s0 + 8));
    *(s32 *)((s8 *)arg0 + 0x2C) = 0;
    do { { s32 *vals = &D_80036B1C; s32 a = vals[0]; s32 b = vals[1]; s32 c = vals[2];
    do { *(s32 *)((s8 *)arg0 + 0x18) = a;
    *(s32 *)((s8 *)arg0 + 0x1C) = b;
    *(s32 *)((s8 *)arg0 + 0x20) = c; } while (0);
    temp_fv0_2 = (f32)(func_80296A04(0, a, b, c) - 2); } } while (0);
    *(f32 *)((s8 *)arg0 + 0x50) = temp_fv0_2;
    *(f32 *)((s8 *)arg0 + 0x54) = temp_fv0_2;
    *(f32 *)((s8 *)arg0 + 0x58) = *(f32 *)0x2158F4;
    *(s8 *)((s8 *)arg0 + 0x73) = 1;
}
