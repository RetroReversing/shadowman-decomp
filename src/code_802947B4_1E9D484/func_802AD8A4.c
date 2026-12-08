#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3_802AD8A4;
typedef struct {
    u8 pad0[0x18];
    Vec3_802AD8A4 rot;
    Vec3_802AD8A4 pos;
    f32 scale;
    f32 mtx[3][3];
    u8 pad58[0xC];
    s32 tex;
    s32 unk68;
    s32 unk6C;
    u8 unk70;
    u8 pad71[0xF];
    s32 ent;
    u8 pad84[0xC];
} Draw_802AD8A4;
typedef struct {
    u8 pad0[0x2C];
    f32 duration;
    f32 timer;
    u8 pad34[0x1D];
    s8 state;
    u8 pad52[2];
    Vec3_802AD8A4 pos;
    u8 pad60[0x24];
    Vec3_802AD8A4 rot;
} Obj_802AD8A4;
void func_8021E990(f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32);
void func_8025DAB8(void *, void *);
void func_8025DCDC(s32, s32, s32, s32);
void func_8025DD7C(void *, s32, s32, s32);
s32 func_80296738(s32);
s32 func_802968C0(s32, f32);
extern s32 D_8002C1B0;
extern s32 D_8002C754;
extern u8 D_800619F0[];

void func_802AD8A4(Obj_802AD8A4 *arg0) {
    Draw_802AD8A4 draw;
    s32 ent;
    s32 alpha;

    switch (arg0->state) {
        case 0:
            ent = func_80296738(0x26);
            D_8002C1B0 = ent;
            if (ent != 0) {
                func_8021E990(arg0->pos.x, arg0->pos.y, arg0->pos.z, 48.0f, *(f32 *)0x216694, *(f32 *)0x216698, D_800619F0[0], D_800619F0[1], D_800619F0[2], D_800619F0[3], ent);
            }
            break;
        case 1:
        case 2:
            draw.ent = func_80296738(D_8002C754);
            if (draw.ent != 0) {
                alpha = (s32)((arg0->timer / arg0->duration) * *(f32 *)0x21669C);
                if (alpha > 0) {
                    if (alpha >= 0x100) {
                        alpha = 0xFF;
                    }
                    draw.pos = arg0->pos;
                    draw.rot = arg0->rot;
                    draw.tex = func_802968C0(0x11, 0.0f);
                    draw.unk6C = 0;
                    draw.unk68 = 0;
                    draw.unk70 = 0xFF;
                    draw.scale = *(f32 *)0x2166A0 - ((arg0->timer / arg0->duration) * *(f32 *)0x2166A0);
                    func_8025DAB8(&draw.rot, draw.mtx);
                    func_8025DCDC(alpha & 0xFF, alpha & 0xFF, alpha & 0xFF, alpha & 0xFF);
                    func_8025DD7C(&draw, 6, 0x46, -1);
                }
            }
            break;
    }
}

