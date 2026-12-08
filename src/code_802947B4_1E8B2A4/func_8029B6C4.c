#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
f32 func_8022EBE8(f32);
f32 func_8022EC3C(f32);
s32 func_80239AEC(f32 *, f32 *);
void *func_80296BC0(void *, s32, s32 *);
extern s32 D_80036DA8;

typedef struct { f32 f0; f32 f4; f32 f8; f32 fC; u8 pad_10[0x8]; f32 f18; f32 f1C; f32 f20; u8 pad_24[0x28]; f32 f4C; f32 f50; f32 f54; f32 f58; f32 f5C; u8 pad_60[0xC]; s32 f6C; } Rec;

void *func_8029B6C4(void *arg0, f32 *arg1) {
    f32 in[3];
    f32 m[11];
    f32 fs, fv, fv1, c;
    Rec *r;
    f32 *q;
    f32 t18;
    f32 x, y, z;

    r = func_80296BC0(arg0, 0, &D_80036DA8);
    if (r != 0) {
        fs = *(f32 *)0x215B8C;
        r->f0 = r->f0 + func_8022EBE8(fs);
        r->f4 = r->f4 + func_8022EBE8(fs);
        r->f8 = r->f8 + func_8022EBE8(fs);
        fs = *(f32 *)0x215B90;
        in[0] = func_8022EBE8(fs);
        in[1] = func_8022EBE8(fs);
        in[2] = 0;
        func_80239AEC(in, m);
        x = arg1[0];
        y = arg1[1];
        z = arg1[2];
        r->f18 = x * m[0] + y * m[1] + z * m[2];
        q = &r->f18;
        q[1] = x * m[3] + y * m[4] + z * m[5];
        q[2] = x * m[6] + y * m[7] + z * m[8];
        fv = func_8022EC3C(*(f32 *)0x215B94) + *(f32 *)0x215B98;
        t18 = r->f18 * fv;
        fv1 = *(f32 *)0x215B9C;
        r->f6C = 7;
        r->f54 = fv1;
        r->f5C = *(f32 *)0x215BA0;
        r->f50 = fv1;
        r->f58 = *(f32 *)0x215BA4;
        c = *(f32 *)0x215BA8;
        r->f4C = c;
        r->fC = c;
        r->f18 = t18;
        r->f1C = r->f1C * fv;
        r->f20 = r->f20 * fv;
    }
    return r;
}

