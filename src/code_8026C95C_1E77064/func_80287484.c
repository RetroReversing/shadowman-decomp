#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec7484;
typedef struct {
    u8 pad00[0x140];
    Vec7484 pos;
    Vec7484 dir;
    Vec7484 prevPos;
    Vec7484 prevDir;
} Cam7484;
typedef struct { f32 m[3][3]; u8 pad24[0x1C]; } Mtx7484;
typedef struct { u8 pad00[0x40]; Mtx7484 *mtx; } Model7484;
typedef struct { u8 pad00[0x10C]; Model7484 *model; } State7484;
typedef struct { Vec7484 unk00; Vec7484 offset; s32 joint; } Data7484;
void func_8023E724(Model7484 *, s32, Data7484 *, Vec7484 *);
extern Data7484 D_80034B78;
extern State7484 *D_8007AFF8;
extern Cam7484 *D_8007B1E0;

static __inline__ void rotate7484(Vec7484 *out, Vec7484 *v, Mtx7484 *mtx) {
    f32 x = v->x;
    f32 y = v->y;
    f32 z = v->z;
    out->x = x * mtx->m[0][0] + y * mtx->m[0][1] + z * mtx->m[0][2];
    out->y = x * mtx->m[1][0] + y * mtx->m[1][1] + z * mtx->m[1][2];
    out->z = x * mtx->m[2][0] + y * mtx->m[2][1] + z * mtx->m[2][2];
}

void func_80287484(void) {
    f32 scale;

    D_8007B1E0->prevDir = D_8007B1E0->dir;
    D_8007B1E0->prevPos = D_8007B1E0->pos;
    func_8023E724(D_8007AFF8->model, D_80034B78.joint, &D_80034B78, &D_8007B1E0->pos);
    rotate7484(&D_8007B1E0->dir, &D_80034B78.offset, &D_8007AFF8->model->mtx[D_80034B78.joint]);
    scale = *(f32 *)0x214FF8;
    D_8007B1E0->dir.x *= scale;
    D_8007B1E0->dir.y *= scale;
    D_8007B1E0->dir.z *= scale;
    D_8007B1E0->dir.x += D_8007B1E0->pos.x;
    D_8007B1E0->dir.y += D_8007B1E0->pos.y;
    D_8007B1E0->dir.z += D_8007B1E0->pos.z;
}

