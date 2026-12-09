#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V3;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    u8 padC[0x10];
    f32 rotY;
    f32 pad20;
    V3 pos;
    f32 pad30;
    f32 mtx[3][3];
    u8 pad58[0x26];
    u16 flags;
} Obj802C1034;

typedef struct {
    u8 pad0[8];
    Obj802C1034 *obj;
    u8 padC[8];
    s16 id;
} Arg802C1034;

extern f32 sqrtf(f32, f32);
extern f32 fabsf(f32);
extern f64 func_8011B670(f64, f64);
extern void func_8022B090(void);
extern s32 func_8022B588(void *);
extern void func_8023B094(void *);
extern void func_8023CEE0(void *, void *);
extern void func_80262ED8(void);
extern s32 D_80030C74;
extern s32 D_80030E34;
extern s32 D_80030E3C;
extern f32 D_80044E9C;
extern s32 D_80045678;
extern s32 D_8004567C;
extern V3 D_80045680;
extern s8 D_80072D0C;
extern u8 D_80075518[];
extern Obj802C1034 D_80075568;
extern f32 D_8007BDA0;
extern void *D_8007BE78;
extern u8 D_8007DC30[];

static inline void mtxmul(V3 *out, f32 (*m)[3], V3 *v) {
    out->x = v->x * m[0][0] + v->y * m[0][1] + v->z * m[0][2];
    out->y = v->x * m[1][0] + v->y * m[1][1] + v->z * m[1][2];
    out->z = v->x * m[2][0] + v->y * m[2][1] + v->z * m[2][2];
}

void func_802C1034(Arg802C1034 *arg0) {
    V3 *__base_D_80045680;
    V3 d;
    V3 r;
    V3 off;
    Obj802C1034 *o;
    Obj802C1034 *cam;
    f32 diff;
    f32 lim;
    s32 t;
    s16 id;

    id = arg0->id;
    if (id != D_8004567C) return;
    if (D_80030E34 >= 3) return;
    o = arg0->obj;
    if (id == 0x27 && (o->flags & 0x1000)) return;
    __base_D_80045680 = &D_80045680;
    mtxmul(&off, o->mtx, __base_D_80045680);
    cam = &D_80075568;
    d.x = o->pos.x + off.x - cam->pos.x;
    d.y = o->pos.y + off.y - cam->pos.y;
    d.z = o->pos.z + off.z - cam->pos.z;
    if (!(d.x * d.x + d.y * d.y + d.z * d.z <= *(f32 *)0x218288)) return;
    d.x = o->x - cam->pos.x;
    d.z = o->z - cam->pos.z;
    r.y = sqrtf(d.x, d.z) * *(f32 *)0x21828C;
    diff = fabsf(cam->rotY - r.y);
    lim = *(f32 *)0x218290;
    if (lim < diff) diff -= lim;
    if (diff < D_80044E9C || lim - D_80044E9C < diff) {
        D_80045678 = 1;
        D_8007BE78 = arg0;
        func_8022B588(D_8007DC30);
        func_8022B090();
        if (D_8004567C == 0x220) {
            cam->rotY = o->rotY - *(f32 *)0x218294;
            cam->pos.x = o->pos.x + off.x;
            cam->pos.y = o->pos.y + off.y;
            D_80072D0C = 0;
            cam->pos.z = o->pos.z + off.z;
            return;
        }
        t = D_80030E34;
        D_80030C74 = 1;
        D_80030E34 = 5;
        D_80030E3C = t;
        if (D_8004567C == 0x221) {
            cam->pos.x = o->pos.x + off.x;
            cam->pos.z = o->pos.z + off.z;
            func_8023B094(cam);
            func_8023CEE0(cam, D_80075518);
            D_80030E34 = 8;
        } else {
            if (D_8004567C != 0x206) {
                cam->pos.x = o->pos.x + off.x;
                cam->pos.z = o->pos.z + off.z;
            }
            d.x = o->x - cam->pos.x;
            d.z = o->z - cam->pos.z;
            cam->rotY = func_8011B670(d.x, d.z) * *(f64 *)0x218298;
            cam->rotY = cam->rotY + D_8007BDA0;
            func_8023B094(cam);
            func_8023CEE0(cam, D_80075518);
        }
        func_80262ED8();
    }
}
