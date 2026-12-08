#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_80113AD0(void);
f32 func_8022EBE8(f32);
f32 func_8022EC3C(f32);
s32 func_80296698(s32);
void *func_80296BC0(s32, void *, void *);
extern s32 D_80036BAC;
extern s32 D_80036C98;

typedef struct {
    char pad0[0xC];
    f32 mC;
    char pad10[0x1C];
    f32 m2C;
    char pad30[0x8];
    f32 m38;
    char pad3C[0x10];
    f32 m4C;
    f32 m50;
    f32 m54;
    s32 m58;
    f32 m5C;
} Rec;

void *func_802A0D54(s32 arg0) {
    Rec *r;
    f32 f;
    f32 g;

    r = func_80296BC0(arg0, &D_80036BAC, &D_80036C98);
    if (r != NULL) {
        r->m58 = 0;
        f = (f32) func_80296698(0x2D);
        r->m54 = f;
        r->m50 = f;
        g = func_8022EC3C(*(f32 *)0x215F1C) + *(f32 *)0x215F20;
        r->m5C = *(f32 *)0x215F24;
        r->m4C = g;
        r->mC = g;
        r->m2C = (f32) (func_80113AD0() % 360);
        r->m38 = func_8022EBE8(*(f32 *)0x215F28);
    }
    return r;
}

