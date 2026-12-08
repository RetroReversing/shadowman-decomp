#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
extern s32 func_802398C8(void *, void *, void *);
extern void func_80239A3C(f32);
extern void func_8023B094(void *);
extern void func_802685F4(void);
extern u8 D_8002D390[];
extern f32 D_80044E94;
extern u8 D_800453D8[];
extern u8 D_80075568[];
extern s32 D_800755F8;

void func_802BAB68(void) {
    u8 *src;
    u8 *dst;
    void *temp_a0;
    f32 a, b, c, d, e, g;

    func_802685F4();
    src = D_800453D8;
    dst = D_80075568;
    a = *(f32 *)(src + 0x54);
    b = *(f32 *)(src + 0x58);
    c = *(f32 *)(src + 0x5C);
    d = *(f32 *)(src + 0x48);
    e = *(f32 *)(src + 0x4C);
    g = *(f32 *)(src + 0x50);
    *(f32 *)(dst + 0xC) = a;
    *(f32 *)(dst + 0x14) = c;
    *(f32 *)(dst + 0x10) = b;
    *(f32 *)(dst + 0x24) = d;
    *(f32 *)(dst + 0x28) = e;
    *(f32 *)(dst + 0x2C) = g;
    func_8023B094(dst);
    if ((D_800755F8 != 0) && (D_80044E94 != 0.0f)) {
        func_80239A3C(D_80044E94);
        temp_a0 = dst + 0x34;
        func_802398C8(temp_a0, D_8002D390, temp_a0);
        return;
    }
    D_80044E94 = 0.0f;
}

