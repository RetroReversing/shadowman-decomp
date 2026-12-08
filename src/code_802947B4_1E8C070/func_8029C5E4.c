#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { u8 pad[0x14]; f32 dt; } Timer_8029C5E4;
typedef struct {
    f32 x, y, z;
    u8 pad_0C[0xC];
    f32 vx, vy, vz;
    u8 pad_24[0x28];
    f32 unk_4C;
    f32 unk_50;
    f32 unk_54;
    f32 unk_58;
} Obj_8029C5E4;
extern Timer_8029C5E4 D_8007DB78;
extern s32 D_8002C1B0;
extern u8 D_8007BAB4[];
s32 func_80296738(s32);
void func_80297174(void *, f32);
void func_8021E990(f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32);

void func_8029C5E4(Obj_8029C5E4 *obj) {
    u32 alpha;

    obj->x += obj->vx * D_8007DB78.dt;
    obj->y += obj->vy * D_8007DB78.dt;
    obj->z += obj->vz * D_8007DB78.dt;
    obj->vy -= D_8007DB78.dt * *(f32 *)0x215C34;
    func_80297174(obj, 0.89f);
    obj->unk_54 -= D_8007DB78.dt;
    if (obj->unk_54 <= 0.0f) {
        obj->unk_54 = 0.0f;
    }
    D_8002C1B0 = func_80296738(7);
    {
        f32 x = obj->unk_54 / obj->unk_50 * *(f32 *)0x215C38;
        f32 limit = *(f32 *)0x215C3C;
        u32 t;
        if (!(limit <= x)) {
            t = (s32)x;
        } else {
            t = (s32)(x - limit) | 0x80000000;
        }
        alpha = t;
    }
    D_8007BAB4[3] = ((u8 *)&alpha)[3];
    if (D_8002C1B0 != 0) {
        func_8021E990(obj->x, obj->y, obj->z, obj->unk_4C * *(f32 *)0x215C4C,
                      obj->unk_4C * *(f32 *)0x215C48, *(f32 *)0x215C40,
                      D_8007BAB4[0], D_8007BAB4[1], D_8007BAB4[2], D_8007BAB4[3],
                      D_8002C1B0 + ({
                          f32 y = obj->unk_58;
                          f32 lim = *(f32 *)0x215C44;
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

