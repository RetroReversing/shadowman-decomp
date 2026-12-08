#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct {
    f32 x, y, z;
} Vec_80234CE8;

typedef struct {
    f32 x, y, z;
    s32 unk_0C;
} Pos_80234CE8;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Row_80234CE8;

typedef struct {
    u8 pad_00[0x3E];
    u8 unk_3E;
} Ctx_80234CE8;

typedef struct {
    u8 pad_00[0x64];
    Ctx_80234CE8 *unk_64;
} Obj_80234CE8;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Info_80234CE8;

extern Obj_80234CE8 *D_8005E9EC;
extern Info_80234CE8 *D_8005E9F0;
extern Ctx_80234CE8 *D_80061A10;
extern s32 D_80061988;
extern s32 D_80061978;
extern s32 D_8006196C;
extern Pos_80234CE8 D_8005EA70;
extern Vec_80234CE8 D_8005EA30;
extern Row_80234CE8 D_8005EA80[];
void func_80234DC8(s32);

s32 func_80234CE8(Vec_80234CE8 *arg0, s32 arg1) {
    D_80061A10 = D_8005E9EC->unk_64;
    D_80061988 = D_8005E9F0->unk_04;
    D_80061978 = D_8005E9F0->unk_08;
    D_8005EA70.x = arg0->x;
    D_8005EA70.y = arg0->y;
    D_8005EA70.z = arg0->z;
    D_8005EA70.unk_0C = arg1;
    if (D_80061A10->unk_3E == 2) {
        D_8005EA70.x -= D_8005EA30.x;
        D_8005EA70.y -= D_8005EA30.y;
        D_8005EA70.z -= D_8005EA30.z;
        func_80234DC8(0);
        D_8005EA80[D_8006196C].unk_00 = -1;
    }
    return D_8006196C;
}

