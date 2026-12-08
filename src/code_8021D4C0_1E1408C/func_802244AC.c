#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
void func_80223F4C();
void func_80224240();
void func_802245B8();
s32 func_802249B0();
extern s32 D_8002C1B0;
extern u8 *D_8005EA2C;

typedef struct {
    char pad0[0x32];
    u16 m32;
    char pad34[8];
    u32 m3C;
} Rec;
typedef struct {
    char pad0[0x64];
    Rec *m64;
} Obj;

void func_802244AC(Obj *arg0, s32 arg1) {
    Rec *r = arg0->m64;
    s16 i;

    s32 res;
    f32 *p;

    if (D_8002C1B0 != 0) {
        if (r->m3C & 0x7F) {
            func_802245B8(arg0, r);
            return;
        }
        if (*(u16 *)((u8 *)r + 0x3C) & 4) {
            func_80223F4C(arg0, arg1 & 0xFF);
            return;
        }
        for (i = 0; i < 0xC; i++) {
            p = (f32 *)(D_8005EA2C + i * 4);
            p[0xF] = p[0xF] * *(f32 *)0x200190;
        }
        res = func_802249B0(r, 0, arg0->m64->m32, arg1 & 0xFF);
        switch ((u32)res) {
        case 0:
            return;
        case 1:
            arg1 = 0;
            break;
        case 2:
            arg1 = 1;
            break;
        }
        func_80224240(arg0, arg1 & 0xFF);
    }
}

