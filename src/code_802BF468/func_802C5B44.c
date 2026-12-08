#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3_5B44;
typedef struct {
    u8 pad0[0xC];
    f32 unkC, unk10, unk14;
    u8 pad18[4];
    f32 unk1C;
    u8 pad20[4];
    Vec3_5B44 pos;
    u8 pad30[4];
    f32 m[3][3];
} Rec_5B44;
typedef struct { u8 pad0; u8 unk1; } Obj_5B44;
typedef struct { u8 pad0[0x78]; s32 unk78; u8 pad7C[0x14]; Obj_5B44 *unk90; } Glob_5B44;
void func_8023DF7C(void *, void *, s32, s32, s32, s32);
s32 func_802C4308(void);
void func_802C651C(void);
void func_802C5290(void);
void func_802BAAF8(Vec3_5B44 *, Vec3_5B44 *, f32);
f32 func_802C880C(Obj_5B44 *);
extern s32 D_8002D420;
extern Glob_5B44 D_8006A510;
extern char D_80075518[];
extern Rec_5B44 D_80075568;

void func_802C5B44(void) {
    Vec3_5B44 v;
    Vec3_5B44 out;
    Vec3_5B44 *src;
    f32 (*m)[3];
    Rec_5B44 *rec;
    Obj_5B44 *obj;
    f32 k;
    f32 x;

    if (func_802C4308() != 0 && !(D_8002D420 & 1)) {
    func_8023DF7C(&D_80075568, D_80075518, 0x35, 0xA, 0x1E, 2);return;}
    {
        func_802C651C();
        func_802C5290();
        src = &v;
        k = *(f32 *)0x2184C4;
        v.x = 0.0f;
        v.y = k;
        v.z = *(f32 *)0x2184C8;
        m = D_80075568.m;
        out.x = src->y * m[0][1] + src->z * m[0][2];
        out.y = src->y * m[1][1] + src->z * m[1][2];
        out.z = src->y * m[2][1] + src->z * m[2][2];
        rec = &D_80075568;
        out.x += rec->pos.x;
        out.y += rec->pos.y;
        out.z += rec->pos.z;
        x = v.x;
        v = rec->pos;
        v.y += k;
        func_802BAAF8(&v, &out, 5.0f);
        obj = D_8006A510.unk90;
        if (obj == 0 || D_8006A510.unk78 == 0) {
            rec->unkC = x;
            rec->unk10 = x;
            rec->unk14 = x;
            func_8023DF7C(rec, D_80075518, 0x36, 0xA, 0x1E, 2);
            return;
        } else if (obj->unk1 & 8) {
            goto angle;
        }
    }
normal:
    func_8023DF7C(&D_80075568, D_80075518, 0x35, 0xA, 0x1E, 2);
    return;
angle:
    rec->unk1C = func_802C880C(obj);
}


