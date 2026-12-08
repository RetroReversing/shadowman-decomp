#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3_BAEC;
typedef struct {
    u8 pad0[0x10];
    f32 unk10;
    u8 pad14[8];
    f32 unk1C;
    u8 pad20[4];
    Vec3_BAEC pos;
    u8 pad30[4];
    f32 m[3][3];
} Rec_BAEC;
typedef struct { u8 pad0[0x1C]; f32 unk1C; } Sub_BAEC;
typedef struct { u8 pad0[8]; Sub_BAEC *unk8; u8 padC[0xC]; s32 unk18; } Obj_BAEC;
typedef struct { u8 pad0[0x78]; s32 unk78; u8 pad7C[0x10]; s32 unk8C; void *unk90; u8 pad94[4]; Obj_BAEC *unk98; } Glob_BAEC;
typedef struct { u8 pad0[0xB0]; s32 unkB0; u8 padB4[0x12]; s16 unkC6; } A_BAEC;
typedef struct { u8 pad0[8]; s32 unk8; u8 padC[0xC]; s32 unk18; } B_BAEC;
void func_8023DF7C(void *, void *, s32, s32, s32, s32);
void func_802403D4(Vec3_BAEC *, Vec3_BAEC *, f32);
f32 func_802C880C(void *);
extern A_BAEC D_80044EB0;
extern B_BAEC D_8002DBD0;
extern s32 D_80061A10;
extern Glob_BAEC D_8006A510;
extern s32 D_8006A5B4;
extern char D_80075518[];
extern s16 D_8007553A;
extern Rec_BAEC D_80075568;

void func_802BBAEC(void) {
    Vec3_BAEC v;
    Vec3_BAEC out;
    Vec3_BAEC *src;
    f32 (*m)[3];
    Rec_BAEC *rec;
    f32 k;
    f32 ky;
    f32 x;
    f32 f;

    if (D_80044EB0.unkB0 != 0 && D_80044EB0.unkC6 != 0 && (D_8002DBD0.unk18 == 0 || D_8002DBD0.unk8 == 0)) {
        rec = &D_80075568;
        v = rec->pos;
        v.y += *(f32 *)0x217FE4;
        v.z += *(f32 *)0x217FE8;
        k = *(f32 *)0x217FE8;
        v.x += k;
        func_802403D4(&rec->pos, &v, k);
        if (D_8006A510.unk78 == 0) {
            src = &v;
            ky = *(f32 *)0x217FEC;
            v.x = 0.0f;
            v.y = ky;
            v.z = *(f32 *)0x217FF0;
            m = rec->m;
            out.x = src->y * m[0][1] + src->z * m[0][2];
            out.y = src->y * m[1][1] + src->z * m[1][2];
            out.z = src->y * m[2][1] + src->z * m[2][2];
            out.x += rec->pos.x;
            out.y += rec->pos.y;
            out.z += rec->pos.z;
            x = v.x;
            v = rec->pos;
            v.y += ky;
            rec->unk10 = x;
            D_8006A5B4 = 3;
            func_802403D4(&v, &out, k);
            D_80061A10 = D_8006A510.unk8C;
            if (D_8006A510.unk90 != 0 && D_8006A510.unk78 != 0) {
                f = func_802C880C(D_8006A510.unk90);
                rec->unk1C = f;
                if (D_8006A510.unk98 != 0 && D_8006A510.unk98->unk18 == 2) {
                    rec->unk1C = f + D_8006A510.unk98->unk8->unk1C;
                }
                if (D_8002DBD0.unk8 == 0) {
                    if (D_8002DBD0.unk18 == 0) {
                        func_8023DF7C(&D_80075568, D_80075518, 0x17, 0xA, 0x28, 2);
                    } else {
                        func_8023DF7C(&D_80075568, D_80075518, 0x18, 0xA, 0x28, 2);
                    }
                } else if (D_8002DBD0.unk18 == 0) {
                    func_8023DF7C(&D_80075568, D_80075518, 0x19, 0xA, 0x28, 2);
                }
                return;
            }
        }
        D_8007553A = 0x4A;
    }
}

