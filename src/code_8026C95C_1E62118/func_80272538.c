#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
f32 func_802701A4(f32, f32, s32, s32, f32, f32, f32);
s32 func_8029224C(void);
extern s32 D_80036944;
extern void *D_8006A4FC;

s32 func_80272538(s32 arg0) {
    s32 op;
    s8 *t, *state;
    void **base;
    u32 idx = (u8)arg0;
    u32 offset;
    func_8029224C();
    op = D_80036944;
    offset = idx * 0x34;
    t = (s8 *)(offset + op);
    state = *(base = &D_8006A4FC);
    {
    f32 y = *(f32 *)(state + 0x28);
    f32 w = *(f32 *)(t + 0x10);
    return func_802701A4(*(f32 *)(t + 4), *(f32 *)(t + 8), *(s32 *)(t + 0xC), *(s32 *)(state + 0x24), y, *(f32 *)(state + 0x2C), w) != 0.0f;
    }
}

