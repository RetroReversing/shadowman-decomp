#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V802AE960;
typedef struct { u32 count; s32 unk4; V802AE960 pts[12]; } T802AE960;
typedef struct E802AE960 E802AE960;
typedef struct { u8 pad0[0x18]; void (*done)(E802AE960 *); } I802AE960;
struct E802AE960 {
    u8 pad0[8];
    I802AE960 *info;
    T802AE960 *trail;
    u8 pad10[0x20];
    f32 timer;
    f32 unk34;
    u8 pad38[0x1C];
    V802AE960 pos;
    u8 pad60[0xC];
    V802AE960 vel;
};
typedef struct { f32 unk0; f32 delta; } G802AE960;
extern G802AE960 D_8007DB88;
f32 func_8022EC3C(f32);
void func_802A6808(E802AE960 *);
void func_8029FB2C(V802AE960 *, f32, f32, s32, s32, s32);
void func_8029B14C(V802AE960 *, V802AE960 *, f32, f32, s32);

void func_802AE960(E802AE960 *arg0) {
    T802AE960 *trail = arg0->trail;
    I802AE960 *info = arg0->info;
    V802AE960 v;
    s32 i;

    arg0->timer -= D_8007DB88.delta;
    if (arg0->timer <= 0.0f) {
        arg0->timer = 0.0f;
    }
    func_802A6808(arg0);
    func_8029FB2C(&arg0->pos, 2.0f, 500.0f, 0xFF, 0xF7, 0);
    if (*(f32 *)0x216750 < func_8022EC3C(*(f32 *)0x21674C)) {
        v = arg0->vel;
        v.x *= *(f32 *)0x216754;
        v.y *= *(f32 *)0x216754;
        v.z *= *(f32 *)0x216754;
        func_8029B14C(&arg0->pos, &v, 0.8f, 30.0f, 2);
    }
    if (trail != NULL) {
        for (i = 11; i != 0; i--) {
            trail->pts[i] = trail->pts[i - 1];
        }
        trail->pts[0].x = arg0->pos.x - arg0->vel.x;
        trail->pts[0].y = arg0->pos.y - arg0->vel.y;
        trail->pts[0].z = arg0->pos.z - arg0->vel.z;
        trail->count++;
        if (trail->count > 12) {
            trail->count = 12;
        }
    }
    arg0->unk34 += D_8007DB88.delta * *(f32 *)0x216758;
    if (arg0->timer <= 0.0f) {
        if (info->done != NULL) {
            info->done(arg0);
        }
    }
}

