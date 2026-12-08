#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
typedef struct {
    f32 x, y, z;
} Vec3f;

typedef struct {
    u8 pad0[4];
    f32 unk04;
    u8 pad08[8];
    f32 unk10;
    u8 pad14[0x10];
    Vec3f pos;
} WaterObject;

extern s32 D_80030E54, D_80030ED8, D_80044FB8;
extern f32 D_8005E6E8;
extern s32 D_8005E9D8, D_8005E9F4, D_80072BD0, D_80072C18;
extern f32 D_800754F0, D_80075590;
extern u8 D_80075518[];
extern u16 D_80075534;
extern WaterObject D_80075568;
extern Vec3f D_8007558C;
extern s32 D_800755F8;

s32 func_80109318(s16, s32, s32);
u32 func_80113AD0(void);
void func_8023E724(void *, s32, void *, void *);
s32 func_802654E8(void);
void func_80267F78(f32, void *, s32, s32);
void *func_80297AF4(s32);
void func_80297EB4(s32);
void func_802A52E4(s32, s32);

void func_80267600(void) {
    Vec3f origin;
    Vec3f hit;
    Vec3f pos;
    f32 depth;
    s32 r;

    if (D_8005E9F4 != 0) {
        if (D_80044FB8 == 0) {
            D_800754F0 = (D_8005E6E8 - D_80075590) + (*(const f32 *)0x20DF30);
        } else {
            D_800754F0 = (D_8005E6E8 - D_80075568.unk04) + (*(const f32 *)0x20DF34);
        }
        origin.x = origin.y = origin.z = 0.0f;
        func_8023E724(D_80075518, D_80072BD0, &origin, &hit);
        if (hit.y < D_8005E6E8) {
            if (D_80030ED8 == 0) {
                if (D_80075568.unk10 < (*(const f32 *)0x20DF38)) {
                    pos = D_80075568.pos;
                    pos.y = D_8005E6E8;
                    func_80297EB4((s32)&pos);
                    func_80109318(0x10F, (s32)&D_80075568.pos, 0);
                }
                D_80030ED8 = 1;
            }
        } else {
            D_80030ED8 = 0;
        }
        func_8023E724(D_80075518, D_80072C18, &origin, &hit);
        if (hit.y == 0.0f && hit.x == 0.0f && hit.z == 0.0f) {
            D_800755F8 = 0;
        } else if (hit.y < D_8005E6E8 - (*(const f32 *)0x20DF3C)) {
            if (D_800755F8 == 0 && D_80075568.unk10 < (*(const f32 *)0x20DF40)) {
                func_80109318(0x142, (s32)&D_80075568.pos, 0);
            }
            D_800755F8 = 1;
        } else {
            if (D_800755F8 != 0) {
                func_80109318(0xBE, (s32)&D_8007558C, 0);
            }
            D_800755F8 = 0;
        }
        if (func_802654E8() == 1 && (s32)func_80113AD0() % 20 >= 19 && D_800755F8 == 0) {
            pos.x = D_80075568.pos.x + (f32)((s32)func_80113AD0() % 50 - 25);
            pos.y = D_8005E6E8;
            pos.z = D_80075568.pos.z + (f32)((s32)func_80113AD0() % 50 - 25);
            func_80297AF4((s32)&pos);
        }
    } else {
        D_80030ED8 = 0;
        D_800754F0 = (*(const f32 *)0x20DF44);
        if (D_800755F8 != 0) {
            func_80109318(0xBE, (s32)&D_8007558C, 0);
        }
        D_800755F8 = 0;
    }
    if (D_8005E9D8 != 0) {
        if (!(D_80030E54 & 4)) {
            if (!(D_80075534 & 4)) {
                func_80267F78((*(const f32 *)0x20DF48), &D_8007558C, 9, 0);
                func_80109318(0xC2, (s32)&D_8007558C, 0);
            }
        } else if (D_80075534 & 0x100) {
            func_802A52E4(4, 9);
            func_802A52E4(4, 0xD);
            func_802A52E4(4, 0xF);
            func_802A52E4(4, 0x13);
        }
    }
}

