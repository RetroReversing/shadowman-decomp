#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { u8 pad[0x14]; f32 dt; } Timer_8029D040;
typedef struct {
    f32 x, y, z;
    f32 size;
    u8 pad_10[8];
    f32 vx, vy, vz;
    u8 pad_24[0x28];
    f32 unk_4C;
    f32 unk_50;
    f32 unk_54;
    f32 unk_58;
    u8 pad_5C[0x10];
    s32 unk_6C;
    u8 pad_70[3];
    s8 unk_73;
} Obj_8029D040;
extern Timer_8029D040 D_8007DB78;
extern s32 D_8002C1B0;
extern u8 D_8007BAB0[];
s32 func_80296738(s32);
void func_8021E990(f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32);

void func_8029D040(Obj_8029D040 *obj) {
    u32 alpha;

    if (obj->unk_73 == 0) {
        f32 life = obj->unk_50;
        f32 k = *(f32 *)0x215C88;
        f32 t = life - k;
        if (t < obj->unk_54) {
            obj->unk_4C = (k - (obj->unk_54 - t)) * obj->size * *(f32 *)0x215C8C;
        } else {
            obj->unk_4C = obj->size;
            obj->unk_73++;
        }
    }
    obj->unk_54 -= D_8007DB78.dt;
    if (obj->unk_54 <= 0.0f) {
        obj->unk_54 = 0.0f;
    }
    obj->x += obj->vx * D_8007DB78.dt;
    obj->y += obj->vy * D_8007DB78.dt;
    obj->z += obj->vz * D_8007DB78.dt;
    obj->vy -= D_8007DB78.dt * *(f32 *)0x215C90;
    obj->unk_4C += *(f32 *)0x215C94;
    D_8002C1B0 = func_80296738(obj->unk_6C);
    if (D_8002C1B0 != 0) {
        {
            f32 x = obj->unk_54 / obj->unk_50 * *(f32 *)0x215C98;
            f32 limit = *(f32 *)0x215C9C;
            u32 t;
            if (!(limit <= x)) {
                t = (s32)x;
            } else {
                t = (s32)(x - limit) | 0x80000000;
            }
            alpha = t;
        }
        D_8007BAB0[3] = ((u8 *)&alpha)[3];
        if (D_8002C1B0 != 0) {
            func_8021E990(obj->x, obj->y, obj->z, obj->unk_4C * *(f32 *)0x215CA8,
                          obj->unk_4C * *(f32 *)0x215CA8, *(f32 *)0x215CA0,
                          D_8007BAB0[0], D_8007BAB0[1], D_8007BAB0[2], D_8007BAB0[3],
                          D_8002C1B0 + ({
                              f32 y = obj->unk_58;
                              f32 lim = *(f32 *)0x215CA4;
                              u32 u;
                              if (!(lim <= y)) {
                                  u = (s32)y;
                              } else {
                                  u = (s32)(y - lim) | 0x80000000;
                              }
                              u;
                          }) * 16);
        }
    }
}

