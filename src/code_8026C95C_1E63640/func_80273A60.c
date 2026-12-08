#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V3_73A60;
typedef struct { u8 pad0[0x24]; V3_73A60 pos; } P_73A60;
typedef struct { u8 pad0[0x40]; u8 type; u8 pad41[0x97]; f32 floorY; s32 surf; s16 kind; } G_73A60;
typedef struct { u8 pad0[0x30]; f32 f30; u8 pad34[4]; f32 f38; u8 pad3C[0x30]; } E_73A60;
typedef struct { u8 pad0[2]; u8 kind; u8 pad3[5]; u16 idx; } T_73A60;
typedef struct { u8 pad0[0x1C]; s32 base; } M_73A60;
typedef struct { u8 pad0[0x78]; s32 hit; u8 pad7C[8]; f32 y; u8 pad88[4]; M_73A60 *mesh; T_73A60 *tri; } H_73A60;
extern P_73A60 *D_8006A4FC;
extern G_73A60 *D_8007AFF8;
extern E_73A60 D_212078[];
extern H_73A60 D_8006A510;
extern void func_802403D4(V3_73A60 *, V3_73A60 *, f32);
extern void func_80273868(void);
f32 func_80273A60(V3_73A60 pos) {
    V3_73A60 start;
    V3_73A60 end;
    f32 y;
    start = D_8006A4FC->pos;
    start.y += D_212078[D_8007AFF8->type].f38;
    end.x = start.x;
    end.y = pos.y - *(f32 *)0x214138;
    end.z = start.z;
    func_802403D4(&start, &end, 1.0f);
    if (D_8006A510.hit != 0) {
        s32 t = D_8007AFF8->type;
        f32 hy = D_8006A510.y;
        D_8007AFF8->surf = D_8006A510.mesh->base + D_8006A510.tri->idx * 16;
        D_8007AFF8->floorY = D_8006A510.y;
        y = hy - D_212078[t].f30;
        D_8007AFF8->kind = D_8006A510.tri->kind;
        D_8006A4FC->pos.y = y;
        func_80273868();
    } else {
        D_8007AFF8->surf = 0;
        y = *(f32 *)0x21413C;
        D_8007AFF8->floorY = y;
    }
    return y;
}

