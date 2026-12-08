#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V8028D;
typedef struct { u8 pad0[0x1C]; f32 unk1C; u8 pad20[4]; V8028D pos; u8 pad30[4]; u8 mtx[4]; } O8028D;
typedef struct { u8 pad0[0xC]; V8028D vel; u8 pad18[0xC]; V8028D pos; } G8028D;
typedef struct { u8 pad0[0x40]; u8 unk40; u8 pad41[0x57]; u16 unk98; } P8028D;
extern O8028D *D_8006A4FC;
extern G8028D D_80075568;
extern P8028D *D_8007AFF8;
extern u8 D_217BEC[];
extern u8 D_217C4C[];
void func_8023A0DC(f32, f32, f32, V8028D *, void *);
void func_802A5EC4(V8028D *, V8028D *, void *, s32, s32, s32);

void func_8028D27C(void) {
    V8028D p;
    V8028D in;
    V8028D d;
    f32 shift = *(f32 *)0x215418;
    f32 scale;
    f32 z;

    in.x = 0.0f;
    in.y = D_8006A4FC->unk1C - shift;
    in.z = 0.0f;
    z = in.x;
    func_8023A0DC(z, z, 250.0f, &p, D_8006A4FC->mtx);
    p.x += D_8006A4FC->pos.x;
    p.y += D_8006A4FC->pos.y;
    p.z += D_8006A4FC->pos.z;
    scale = *(f32 *)0x21541C;
    d.x = D_80075568.pos.x - D_8006A4FC->pos.x;
    d.y = D_80075568.pos.y - (D_8006A4FC->pos.y + shift);
    d.z = D_80075568.pos.z - D_8006A4FC->pos.z;
    d.x += D_80075568.vel.x * scale;
    d.y += D_80075568.vel.y * scale;
    d.z += D_80075568.vel.z * scale;
    if (D_8007AFF8->unk98 == 0) {
        func_802A5EC4(&p, &d, D_217BEC, 0, 1, D_8007AFF8->unk40);
    } else {
        func_802A5EC4(&p, &d, D_217C4C, 0, 1, D_8007AFF8->unk40);
    }
}


