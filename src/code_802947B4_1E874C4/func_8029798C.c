#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct {
    f32 x, y, z;
    u8 padC[0x18 - 0xC];
    f32 vx, vy, vz;
    u8 pad24[0x34 - 0x24];
    f32 floor;
    u8 pad38[0x4C - 0x38];
    f32 size;
    f32 unk50;
    f32 unk54;
    u8 pad58[4];
    f32 unk5C;
} Obj8029798C;
typedef struct { u8 pad[0x14]; f32 dt; } Time8029798C;
typedef struct { u8 r, g, b; } Rgb8029798C;
extern Time8029798C D_8007DB78;
extern Rgb8029798C D_80036B28;
extern s32 D_8002C1B0;
void func_8021E990(f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32);
s32 func_80296738(s32);
void func_80297748(void *, f32);
void func_80297AF4(void *);

void func_8029798C(Obj8029798C *obj) {
    f32 max;
    f32 s;

    obj->x += obj->vx * D_8007DB78.dt;
    obj->y += obj->vy * D_8007DB78.dt;
    obj->z += obj->vz * D_8007DB78.dt;
    obj->size += D_8007DB78.dt * *(f32 *)0x215924;
    obj->vy += D_8007DB78.dt * *(f32 *)0x215928;
    max = *(f32 *)0x21592C;
    if (obj->size > max) {
        obj->size = max;
    }
    func_80297748(obj, obj->unk5C);
    if (obj->y > obj->floor) {
        f32 zero = 0.0f;
        obj->unk50 = zero;
        obj->unk54 = zero;
        func_80297AF4(obj);
    }
    D_8002C1B0 = func_80296738(0x1B);
    if (D_8002C1B0 != 0) {
        s = *(f32 *)0x215930;
        func_8021E990(obj->x, obj->y, obj->z, s, s, obj->size, D_80036B28.r, D_80036B28.g, D_80036B28.b, 0xFF, D_8002C1B0);
    }
}

