#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3_6554C;
typedef struct { u8 pad0[4]; u16 flags; u8 pad6[0x32]; } Ent_6554C;
typedef struct { u8 pad0[4]; s16 idx; u8 pad6[0x2A]; Ent_6554C *ents; } Obj_6554C;
typedef struct { u8 pad0[4]; f32 m[3][3]; } Mtx_6554C;
typedef struct { u8 pad0[0x78]; s32 active; u8 pad7C[4]; Vec3_6554C pos; } Ovr_6554C;
void func_8023E724(void *, s32, void *, void *);
void func_802401D0(void *, void *, f32);
void func_802645F0(s32, void *, void *);
void func_80265E80(f32 *, s32);
void func_8026B618(s32, s8);
void func_8026B718(s32, s8);
void func_802A5EC4(void *, void *, void *, s32, s32, s32);
extern u8 D_0021790C[];
extern f32 D_0020DEC0;
extern u8 D_80030E8C[];
extern u8 D_80030E98[];
extern s32 D_800458F0;
extern Vec3_6554C *D_8005EA2C;
extern Ovr_6554C D_8006A510;
extern s32 D_8006A5B4;
extern s32 D_800752D0;
extern Obj_6554C D_80075518;
extern u8 D_80075568[];
extern u8 D_8007558C[];
extern Mtx_6554C D_80075598;
extern Vec3_6554C D_8007BB10;
extern s32 D_8007BDE8[];

static inline void rot_6554C(Vec3_6554C *out, Vec3_6554C *in, f32 (*m)[3]) {
    f32 x = in->y * m[0][1] + in->z * m[0][2];
    f32 y = in->y * m[1][1] + in->z * m[1][2];
    f32 z = in->y * m[2][1] + in->z * m[2][2];
    out->x = x;
    out->y = y;
    out->z = z;
}

void func_8026554C(s32 arg0) {
    Vec3_6554C vel;
    Vec3_6554C pos;
    Vec3_6554C dir;
    f32 speed;

    switch (arg0) {
    case 0:
        func_8023E724(&D_80075518, 9, D_80030E8C, &pos);
        break;
    case 1:
        func_8023E724(&D_80075518, 0xD, D_80030E98, &pos);
        break;
    }
    speed = *(f32 *)0x20DEC0;
    vel.x = 0.0f;
    vel.y = 0.0f;
    vel.z = speed;
    if (D_800752D0 != 0) {
        pos = *D_8005EA2C;
        func_80265E80(&pos.x, arg0);
        dir.x = D_8007BB10.x - pos.x;
        dir.y = D_8007BB10.y - pos.y;
        dir.z = D_8007BB10.z - pos.z;
    } else if (D_8007BDE8[arg0] != 0) {
        func_802645F0(arg0, &dir, &pos);
        dir.x *= speed;
        dir.y *= speed;
        dir.z *= speed;
    } else {
        {
            f32 (*m)[3] = D_80075598.m;
            Vec3_6554C *in = &vel;
            f32 x = in->y * m[0][1] + in->z * m[0][2];
            f32 y = in->y * m[1][1] + in->z * m[1][2];
            f32 z = in->y * m[2][1] + in->z * m[2][2];
            dir.x = x;
            dir.y = y;
            dir.z = z;
        }
    }
    if (!(D_80075518.ents[D_80075518.idx].flags & 0x20)) {
        D_8006A5B4 = 3;
        if (D_800458F0 != 0) {
            func_802401D0(D_80075568, &pos, 1.0f);
        } else {
            func_802401D0(D_8007558C, &pos, 1.0f);
        }
        if (D_8006A510.active != 0) {
            pos.x = D_8006A510.pos.x;
            pos.y = D_8006A510.pos.y;
            pos.z = D_8006A510.pos.z;
        }
    }
    func_802A5EC4(&pos, &dir, D_0021790C, 0, 0, 0);
    func_802A5EC4(&pos, &dir, D_0021790C + 0x120, 0, 0, 0);
    func_8026B618(arg0, 1);
    func_8026B718(arg0, 0);
}

