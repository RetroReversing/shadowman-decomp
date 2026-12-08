#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec65858;
typedef struct { u8 p0[4]; u16 flags; u8 p6[0x32]; } Ent65858;
typedef struct { u8 p0[4]; s16 idx; u8 p6[0x2A]; Ent65858 *table; } Hdr65858;
typedef struct { u8 p0[0x78]; s32 active; u8 p7C[4]; f32 x, y, z; } Cam65858;
void func_8023E724(void *, s32, void *, void *);
void func_802401D0(void *, void *, f32);
void func_802645F0(s32, void *, void *);
void func_80265E80(f32 *, s32);
void func_8026B618(s32, s8);
s32 func_802A5EC4(Vec65858 *, Vec65858 *, void *, s32, s32, s32);
void func_802A6548(Vec65858 *, s32);
extern char D_21784C[];
extern u8 D_80030EA4[];
extern Vec65858 D_80036B84;
extern Vec65858 D_80036B90;
extern s32 D_800458F0;
extern Vec65858 *D_8005EA2C;
extern Cam65858 D_8006A510;
extern s32 D_8006A5B4;
extern s32 D_800752D0;
extern Hdr65858 D_80075518;
extern char D_80075568[];
extern char D_8007558C[];
extern f32 D_8007559C[3][3];
extern Vec65858 D_8007BB10;
extern s32 D_8007BDE8[];

static inline void rot65858(Vec65858 *out, f32 (*m)[3], Vec65858 *in) {
    f32 x = in->y * m[0][1] + in->z * m[0][2];
    f32 y = in->y * m[1][1] + in->z * m[1][2];
    f32 z = in->y * m[2][1] + in->z * m[2][2];
    out->x = x;
    out->y = y;
    out->z = z;
}

void func_80265858(s32 arg0) {
    Vec65858 dir;
    Vec65858 pos;
    Vec65858 vel;
    f32 speed;

    switch (arg0) {
    case 0:
        dir = D_80036B84;
        func_8023E724(&D_80075518, 9, &dir, &pos);
        break;
    case 1:
        dir = D_80036B90;
        func_8023E724(&D_80075518, 0xD, &dir, &pos);
        break;
    }
    speed = *(f32 *)0x20DEC4;
    dir.x = 0.0f;
    dir.y = 0.0f;
    dir.z = speed;
    if (D_800752D0 != 0) {
        pos = *D_8005EA2C;
        func_80265E80(&pos.x, arg0);
        vel.x = D_8007BB10.x - pos.x;
        vel.y = D_8007BB10.y - pos.y;
        vel.z = D_8007BB10.z - pos.z;
    } else if (D_8007BDE8[arg0] != 0) {
        func_802645F0(arg0, &vel, &pos);
        vel.x *= speed;
        vel.y *= speed;
        vel.z *= speed;
    } else {
        rot65858(&vel, D_8007559C, &dir);
    }
    if (!(D_80075518.table[D_80075518.idx].flags & 0x20)) {
        D_8006A5B4 = 3;
        if (D_800458F0 != 0) {
            func_802401D0(D_80075568, &pos, 1.0f);
        } else {
            func_802401D0(D_8007558C, &pos, 1.0f);
        }
        if (D_8006A510.active != 0) {
            pos.x = D_8006A510.x;
            pos.y = D_8006A510.y;
            pos.z = D_8006A510.z;
        }
    }
    if (func_802A5EC4(&pos, &vel, D_21784C, 0, 0, 0) == 0) {
        func_802A6548(&pos, 0x48);
        D_80030EA4[arg0] = 0;
    } else {
        D_80030EA4[arg0] = 1;
    }
    func_8026B618(arg0, 1);
}

