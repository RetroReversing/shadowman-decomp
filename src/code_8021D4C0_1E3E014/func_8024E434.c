#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V3_4E;
typedef struct { V3_4E pos; u8 pad0C[0x18]; V3_4E world; u8 pad30[4]; f32 m[3][3]; u8 pad58[0x22]; s16 unk7A; } P_4E;
typedef struct { u8 pad0[8]; P_4E *p; u8 padC[4]; void *func; } A_4E;
typedef struct { u8 pad0[0x24]; V3_4E pos; } Cam_4E;
void func_8024E364(A_4E *, f32);
extern V3_4E D_20308C;
extern u8 D_24E640[];
extern s32 D_8002D424;
extern f32 D_80045440;
extern s32 D_800752D0;
extern Cam_4E D_80075568;
extern s32 D_8007BE00;
extern u8 D_8007DB9B;

static __inline__ void rotate_4E(V3_4E *out, V3_4E *in, f32 (*m)[3]) {
    f32 x = in->x;
    f32 y = in->y;
    f32 z = in->z;
    out->x = x * m[0][0] + y * m[0][1] + z * m[0][2];
    out->y = x * m[1][0] + y * m[1][1] + z * m[1][2];
    out->z = x * m[2][0] + y * m[2][1] + z * m[2][2];
}

void func_8024E434(A_4E *arg0) {
    if (D_8002D424 & 0x400) {
        if (D_8007DB9B == 0 && D_800752D0 == 0) {
            V3_4E v = D_20308C;
            V3_4E r;

            if (D_80045440 == *(f32 *)0x203098) {
                P_4E *p = arg0->p;
                f32 dx = p->world.x - D_80075568.pos.x;
                f32 dy = p->world.y - D_80075568.pos.y;
                f32 dz = p->world.z - D_80075568.pos.z;
                f32 d = dx * dx + dy * dy + dz * dz;

                if (d < *(f32 *)0x20309C) {
                    rotate_4E(&r, &v, p->m);
                    v.x = p->pos.x + r.x;
                    v.y = p->pos.y + r.y;
                    v.z = p->pos.z + r.z;
                    v.x = p->pos.x + r.x - D_80075568.pos.x;
                    v.y = p->pos.y + r.y - D_80075568.pos.y;
                    v.z = p->pos.z + r.z - D_80075568.pos.z;
                    if (v.x * v.x + v.y * v.y + v.z * v.z <= *(f32 *)0x2030A0) {
                        func_8024E364(arg0, d);
                    }
                }
                D_8007BE00 = p->unk7A;
            }
        }
    }
    arg0->func = D_24E640;
}

