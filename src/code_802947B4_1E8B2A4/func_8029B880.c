#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct {
    f32 x, y, z;
    f32 unkC;
    u8 pad10[8];
    f32 vx, vy, vz;
    u8 pad24[0x28];
    f32 size;
    f32 unk50;
    f32 unk54;
    f32 frame;
    s32 unk5C;
    u8 pad60[0xC];
    s32 type;
} Obj8029B880;
typedef struct { u8 pad[0x14]; f32 dt; } Time8029B880;
typedef struct { u8 r, g, b, a; } Rgba8029B880;
extern Time8029B880 D_8007DB78;
extern Rgba8029B880 D_800619F0;
extern s32 D_8002C1B0;
void func_8021E990(f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32);
s32 func_80296698(s32);
s32 func_80296738(s32);
void func_80297174(void *, s32);

void func_8029B880(Obj8029B880 *obj) {
    f32 zero;
    s32 frame;

    obj->x += obj->vx * D_8007DB78.dt;
    obj->y += obj->vy * D_8007DB78.dt;
    obj->z += obj->vz * D_8007DB78.dt;
    func_80297174(obj, obj->unk5C);
    obj->size = obj->unk54 / obj->unk50 * obj->unkC;
    obj->unk54 -= D_8007DB78.dt;
    (void)&zero;
    zero = 0.0f;
    if (obj->unk54 <= zero) {
        obj->unk54 = zero;
    }
    D_8002C1B0 = func_80296738(obj->type);
    if (D_8002C1B0 != 0) {
        s32 n;
        s32 i;
        (void)&frame;
        frame = obj->frame;
        n = func_80296698(obj->type);
        i = frame;
        i = i < n;
        if (!i) {
            obj->unk54 = zero;
            return;
        }
        if (D_8002C1B0 != 0) {
            func_8021E990(obj->x, obj->y, obj->z, obj->size, obj->size, *(f32 *)0x215BAC, D_800619F0.r, D_800619F0.g, D_800619F0.b, D_800619F0.a, D_8002C1B0 + frame * 0x10);
        }
    }
}

