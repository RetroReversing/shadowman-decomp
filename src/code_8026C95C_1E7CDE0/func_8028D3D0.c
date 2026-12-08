#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V3;
void func_8023A0DC(f32, f32, f32, V3 *, void *);
s32 func_802A5EC4();
extern s32 D_217C2C;
extern char *D_8006A4FC;
extern char D_80075568[];
extern char *D_8007AFF8;
void func_8028D3D0(void)
{
    V3 out;
    V3 off;
    V3 delta;
    f32 k = *(f32 *)0x215420;
    f32 z;
    char *base;

    off.x = 0.0f;
    off.y = *(f32 *)(D_8006A4FC + 0x1C) - k;
    off.z = 0.0f;
    z = off.x;
    func_8023A0DC(z, z, 250.0f, &out, D_8006A4FC + 0x34);
    out.x += *(f32 *)(D_8006A4FC + 0x24);
    out.y += *(f32 *)(D_8006A4FC + 0x28);
    out.z += *(f32 *)(D_8006A4FC + 0x2C);
    base = D_80075568;
    delta.x = *(f32 *)(base + 0x24) - *(f32 *)(D_8006A4FC + 0x24);
    delta.y = *(f32 *)(base + 0x28) - (*(f32 *)(D_8006A4FC + 0x28) - k);
    delta.z = *(f32 *)(base + 0x2C) - *(f32 *)(D_8006A4FC + 0x2C);
    func_802A5EC4(&out, &delta, &D_217C2C, 0, 1, *(u8 *)(D_8007AFF8 + 0x40));
}

