#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { float f0; float f4; float f8; unsigned char pad_C[24]; float f24; float f28; float f2C; unsigned char pad_30[28]; float f4C; unsigned char pad_50[8]; float f58; unsigned char pad_5C[16]; int f6C; unsigned char pad_70[3]; signed char f73; } Rec;
f32 func_8022EBE8(f32);
f32 func_8022EC3C(f32);
void *func_80296BC0(s32, s32, s32 *);
extern s32 D_80036BF0;

void *func_80297834(s32 arg0) {
    f32 t;
    Rec *r = func_80296BC0(arg0, 0, &D_80036BF0);
    if (r != NULL) {
        t = *(f32 *)0x215914;
        r->f4 = func_8022EC3C(t);
        r->f0 = func_8022EBE8(t);
        r->f8 = func_8022EBE8(t);
        r->f24 = func_8022EBE8(t);
        r->f28 = func_8022EBE8(t);
        r->f2C = func_8022EBE8(t);
        {
            f32 k = ((struct { f32 v; } *)0x215918)->v;
            r->f58 = t;
            r->f73 = 0;
            r->f6C = 7;
            r->f4C = k;
        }
    }
    return r;
}

