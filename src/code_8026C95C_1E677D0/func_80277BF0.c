#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { s32 x, y, z; } Vec3;
typedef struct {
    u8 pad0[0x18];
    Vec3 f18;
    Vec3 f24;
    u8 pad30[0x7A - 0x30];
    s16 f7A;
} Child;
typedef struct {
    u8 pad0[0xC];
    s16 fC;
    s16 fE;
    s16 f10;
} Obj64;
typedef struct {
    Vec3 f0;
    u8 padC[0xC];
    Vec3 f18;
    Vec3 f24;
    u8 pad30[0x64 - 0x30];
    Obj64 *f64;
    u8 pad68[0x71 - 0x68];
    s8 f71;
    u8 pad72[0x88 - 0x72];
    void *f88;
} Dst;
typedef struct {
    s16 f0;
    s16 f2;
    s16 f4;
    u8 pad6[0x1C - 0x6];
    u16 f1C;
    u8 pad1E[0x34 - 0x1E];
    s32 *f34;
} Sub10C;
typedef struct {
    u8 pad0[0x90];
    s16 f90;
    u8 pad92[0x9A - 0x92];
    s16 f9A;
    u8 pad9C[0xA6 - 0x9C];
    s16 fA6;
    u8 padA8[0x10C - 0xA8];
    Sub10C *f10C;
} Base;
typedef struct {
    u8 pad0[0x8];
    Child *f8;
} Arg0;

s32 func_8026E2F4(s32);
void func_8023B094(void *);
void func_8023DF7C(void *, void *, s32, s32, s32, s32);
void func_8027363C(void *, s32);
void func_80273BCC(void);

extern Vec3 D_2142E8;
extern Vec3 D_2142F4;
extern s32 D_8002D4B4;
extern s32 D_800312D0;
extern void *D_8006A4FC;
extern void *D_8007AFF8;
extern Base *D_8007B0B0;
extern Dst *D_8007B0B4;

void func_80277BF0(Arg0 *arg0) {
    Child *child;
    Base *b_0;
    Base *b_1;
    Dst *d;
    s32 mode;
    Vec3 pos;
    Vec3 rot;

    if (func_8026E2F4(0x8A) != 0) {
        return;
    }
    child = arg0->f8;
    if (child->f7A != 3) {
        return;
    }
    mode = D_8002D4B4;
    switch (mode) {
    case 0:
        b_0 = D_8007B0B0;
        b_0->f10C->f34 = &D_800312D0;
        b_0->f10C->f4 = -1;
        b_0->f10C->f2 = -1;
        b_0->f10C->f0 = -1;
        func_8023DF7C(D_8007B0B4, b_0->f10C, 0, 10, 10, 2);
        D_8007B0B0->f90 = 0;
        D_8007B0B0->f10C->f1C &= 0xFFFD;
        child = arg0->f8;
        D_8007B0B4->f24 = child->f24;
        D_8007B0B4->f0 = child->f24;
        D_8007B0B4->f18 = child->f18;
        func_8023B094(D_8007B0B4);
        D_8006A4FC = D_8007B0B4;
        D_8007AFF8 = D_8007B0B0;
        func_80273BCC();
        d = D_8007B0B4;
        d->f64->fC = 0;
        d->f64->fE = 0;
        d->f64->f10 = 0;
        func_8023B094(d);
        D_8007B0B0->fA6 = 0x8C;
        D_8007B0B0->f9A = 1;
        break;
    case 1:
        b_1 = D_8007B0B0;
        b_1->f10C->f34 = &D_800312D0;
        b_1->f10C->f4 = -1;
        b_1->f10C->f2 = -1;
        b_1->f10C->f0 = -1;
        func_8023DF7C(D_8007B0B4, b_1->f10C, 1, 10, 10, 2);
        D_8007B0B0->f90 = mode;
        D_8007B0B0->f10C->f1C &= 0xFFFD;
        pos = D_2142E8;
        rot = D_2142F4;
        D_8007B0B4->f24 = pos;
        D_8007B0B4->f0 = pos;
        D_8007B0B4->f18 = rot;
        func_8023B094(D_8007B0B4);
        d = D_8007B0B4;
        d->f64->fC = 0;
        D_8006A4FC = d;
        d->f64->fE = 0;
        D_8007AFF8 = D_8007B0B0;
        d->f64->f10 = 0;
        func_8023B094(d);
        D_8007B0B0->fA6 = 0x8C;
        D_8007B0B0->f9A = 2;
        if (D_8007B0B4->f71 != 8) {
            func_8027363C(D_8007B0B4->f88, 8);
        }
        break;
    }
    child->f7A = 0;
}

