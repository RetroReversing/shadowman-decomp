#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { s32 a, b, c; } V3;
typedef struct {
    u8 pad0[0x16];
    s16 x16;
    s16 x18;
    s16 x1A;
    u8 pad1C[6];
    s16 x22;
    u8 pad24[0x18];
    u8 x3C;
    u8 pad3D[7];
    u32 flags;
    u8 pad48[7];
    u8 x4F;
    u8 pad50[0x40];
    u16 x90;
    u16 x92;
    u16 x94;
    u8 pad96[0x22];
    s32 xB8;
    s32 xBC;
} Obj;
s32 func_80273868(void);
s32 func_80273BCC(void);
extern u8 *D_8006A4FC;
extern Obj *D_8007AFF8;
extern V3 D_8007B220;
void func_8028C208(void) {
    u32 k1 = 0x22088, k2 = 0xFFFEFFFF, k3 = 0x02000002;
    Obj *p = D_8007AFF8;
    p->x90 = 0;
    p->x22 = -1;
    p->x16 = -1;
    p->x1A = -1;
    p->x18 = -1;
    p->x4F = 0;
    p->x92 = 0;
    p->x94 = 0;
    p->xBC = 0;
    p->xB8 = 0;
    D_8007AFF8->x3C = 2;
    D_8007AFF8->flags = ((((D_8007AFF8->flags | k1) & k2 & ~0x10) | k3 | 0x08000000) & 0xFEFFFFFF) | 4;
    D_8007B220 = *(V3 *)(D_8006A4FC + 0x24);
    func_80273BCC();
    func_80273868();
}

