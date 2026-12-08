#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
u32 func_80113AD0(void);
void func_8023A0DC(f32, f32, f32, f32 *, void *);
void func_802A1A98(f32 *, f32 *, f32 *, s32, f32, f32, s32);
void func_802A5EC4(f32 *, f32 *, void *, s32, s32, s32);
extern u8 D_217AAC[];
extern u8 *D_8006A4FC;
extern u8 *D_8007AFF8;

typedef struct { f32 x, y, z; } V287EC0;

void func_80287EC0(void)
{
    V287EC0 pos;
    V287EC0 vel;
    V287EC0 off;
    V287EC0 dir;
    f32 zero;
    f32 len;

    off.x = 0.0f;
    zero = off.x;
    len = *(f32 *)0x215064;
    off.y = *(f32 *)(D_8006A4FC + 0x1C) - *(f32 *)0x215068;
    *(s32 *)&off.z = 0;
    func_8023A0DC(zero, zero, len, &pos.x, D_8006A4FC + 0x34);
    pos.x += *(f32 *)(D_8006A4FC + 0x24);
    pos.y += *(f32 *)(D_8006A4FC + 0x28) + *(f32 *)0x21506C;
    pos.z += *(f32 *)(D_8006A4FC + 0x2C);
    vel.x = zero;
    vel.y = zero;
    vel.z = zero;
    func_802A1A98(&pos.x, &vel.x, &off.x, 0x14, *(f32 *)0x215070, *(f32 *)0x215070, 0);
    func_80113AD0();
    func_80113AD0();
    func_8023A0DC(zero, zero, len, &dir.x, D_8006A4FC + 0x34);
    func_802A5EC4(&pos.x, &dir.x, D_217AAC, 0, 1, D_8007AFF8[0x40]);
}

