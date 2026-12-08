#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V3;
typedef struct { s32 a, b; } Buf;
typedef struct { V3 pos; V3 vel; u8 pad18[0x2C]; Buf *unk44; s32 unk48; f32 unk4C; f32 unk50; f32 unk54; } Obj;
s32 func_80103878(s32, s32, s32);
f32 func_8022EBE8(f32);
Obj *func_80296BC0(V3 *, V3 *, s32 *);
void *func_8029B6C4(void *, f32 *);
extern s32 D_80036CC8;

void func_80298994(V3 *arg0, V3 *arg1) {
    Obj *obj;
    Buf *buf;
    V3 p;
    V3 v;
    u32 i;
    f32 a;
    f32 b;
    f32 c;

    obj = func_80296BC0(arg0, NULL, &D_80036CC8);
    if (obj != NULL) {
        obj->unk4C = *(f32 *)0x2159DC;
        buf = (Buf *)func_80103878(0x84, 2, 0);
        obj->unk44 = buf;
        if (buf != NULL) {
            i = 0;
            a = *(f32 *)0x2159E0;
            b = *(f32 *)0x2159E4;
            c = *(f32 *)0x2159E8;
            obj->vel = *arg1;
            obj->unk50 = c;
            obj->unk54 = c;
            buf->a = 0;
            buf->b = 0;
            do {
                v.x = func_8022EBE8(a);
                v.y = func_8022EBE8(a);
                v.z = func_8022EBE8(a);
                p = obj->pos;
                p.x += func_8022EBE8(b);
                p.y += func_8022EBE8(b);
                i++;
                p.z += func_8022EBE8(b);
                func_8029B6C4(&p, &v.x);
            } while (i < 0x20);
        }
    }
}

