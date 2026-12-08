#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { f32 x; f32 y; f32 z; } Vec;
typedef struct { u8 pad0[0xC]; s32 unkC; u8 pad10[0x30]; u8 unk40; u8 pad41[3]; s32 unk44; u8 pad48[0xC]; s8 unk54; u8 pad55[0x17]; f32 unk6C; Vec unk70; u8 pad7C[4]; f32 unk80; } Actor;
typedef struct { u8 pad0[0x24]; Vec pos; } Camera;
typedef struct { u8 pad0[0x30]; f32 unk30; u8 pad34[0x38]; } Weapon;
extern f32 func_80272260(Actor *);
extern void func_80270090(s32);
extern void func_802776D8();
extern void func_8026FCC4(Vec, Vec, f32);
extern Weapon D_212078[];
extern Camera *D_8006A4FC;
extern Vec D_80075568[];
extern Vec D_8007AFC0;
extern Vec D_8007AFD0;
extern Actor *D_8007AFF8;
extern f32 D_8007B008[];
extern f32 D_8007B010;
extern f32 D_8007B0A4;

s32 func_8026FDD8(f32 arg0, s32 arg1) {
    f32 d;
    f32 k;
    if (!(D_8007AFF8->unk44 & 0x10000000)) {
        if (D_8007AFF8->unkC != 0) {
            func_80270090(4);
            return 1;
        }
        d = func_80272260(D_8007AFF8);
        D_8007B0A4 = D_8007AFF8->unk6C;
        k = *(f32 *)0x213F30;
        if (D_8007AFF8->unk6C != k) {
            D_8007AFF8->unk6C = k;
            D_8007AFF8->unk44 &= ~0x400;
        }
        if (D_8007AFF8->unk54 == 0) {
            if (arg0 * arg0 < D_8007AFF8->unk80) {
                if (d < D_8007B008[1] || D_8007B010 < d) {
                    return 0;
                }
            }
            D_8007AFD0.x = D_80075568[3].x;
            D_8007AFD0.y = D_80075568[3].y + *(f32 *)0x213F34;
            D_8007AFD0.z = D_80075568[3].z;
            D_8007AFC0.x = D_8006A4FC->pos.x;
            D_8007AFC0.y = D_8006A4FC->pos.y + D_212078[D_8007AFF8->unk40].unk30 + *(f32 *)0x213F38;
            D_8007AFC0.z = D_8006A4FC->pos.z;
            func_8026FCC4(D_8007AFC0, D_8007AFD0, *(f32 *)0x213F3C);
            if (D_8007B0A4 == 0.0f) {
                D_8007AFF8->unk54 = 1;
            }
        } else {
            if ((D_8007AFF8->unk54 -= 1) <= 0) {
                D_8007AFF8->unk70.x = D_80075568[3].x;
                D_8007AFF8->unk70.y = D_80075568[3].y;
                D_8007AFF8->unk70.z = D_80075568[3].z;
                func_802776D8(arg1 & 0xFF);
                D_8007AFF8->unk6C = k;
                D_8007AFF8->unk44 &= ~0x400;
                return 1;
            }
        }
    }
    return 0;
}

