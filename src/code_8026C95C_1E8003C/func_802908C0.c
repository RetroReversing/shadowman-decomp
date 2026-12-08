#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
void func_8023A0DC(f32, f32, f32, f32 *, void *);
void func_80270E0C(f32);
void func_80276EC0(f32, f32, f32, s32);
extern void *D_8006A4FC;
extern void *D_8007AFF8;
typedef struct {
    u8 pad[12];
    f32 x, y, z;
} Position908C0;
void func_802908C0(f32 arg0)
{
    f32 out[3];
    Position908C0 *p;

    func_8023A0DC(0.0f, 0.0f, arg0, out, (char *)D_8006A4FC + 0x34);
    p = D_8006A4FC;
    p->x = out[0];
    func_80276EC0(p->x, p->y, p->z = out[2], 0x10);
    if (*(u8 *)((char *)D_8007AFF8 + 0x39)) {
        func_80270E0C(*(f32 *)0x2156B0);
    }
}

