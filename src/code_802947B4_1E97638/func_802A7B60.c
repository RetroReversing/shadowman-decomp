#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3f;
typedef struct { char pad0[0x24]; f32 x, y, z; } Src;
typedef struct { char pad0[0x24]; f32 r; char pad28[0x2C]; Vec3f pos; } Ply;
typedef struct { u8 used; char pad1[0xB]; Vec3f pos; s32 arg; char pad1c[8]; } Ent;
extern u32 D_80036E08;
extern Ent D_8007BBD0[];
extern Ply *D_8007BD6C;

void func_802A7B60(s32 arg0, Src *arg1) {
    Ply *pl = D_8007BD6C;
    f32 dx = arg1->x - pl->pos.x;
    f32 dy = arg1->y - pl->pos.y;
    f32 dz = arg1->z - pl->pos.z;
    if (dx * dx + dy * dy + dz * dz < pl->r * pl->r && D_80036E08 < 10) {
        D_8007BBD0[D_80036E08].used = 1;
        D_8007BBD0[D_80036E08].pos = pl->pos;
        D_8007BBD0[D_80036E08].arg = arg0;
        D_80036E08++;
    }
}

