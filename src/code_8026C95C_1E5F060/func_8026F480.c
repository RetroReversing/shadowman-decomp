#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { f32 x; f32 y; f32 z; } Vec;
typedef struct { u8 pad0[0x3C]; s8 unk3C; u8 pad3D[3]; u8 unk40; u8 pad41[3]; s32 unk44; s32 unk48; u8 pad4C[8]; s8 unk54; u8 pad55[0x17]; f32 unk6C; Vec unk70; u8 pad7C[4]; f32 unk80; } Actor;
typedef struct { u8 pad0[0x24]; Vec pos; } Camera;
typedef struct { u8 pad0[0x14]; f32 unk14; f32 unk18; u8 pad1C[0x14]; f32 unk30; u8 pad34[0x38]; } Weapon;
extern f32 func_80272260(void);
extern void func_802776D8(s32);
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

s32 func_8026F480(u8 arg0, f32 arg1) {
    f32 d, b;
    if (D_8007AFF8->unk48 & 0x1000) return 0;
    D_8007B0A4 = D_8007AFF8->unk6C;
    D_8007AFF8->unk44 |= 0x80000000;
    if (D_8007B0A4 == 0.0f) {
        D_8007AFF8->unk44 &= ~0x400;
        D_8007AFF8->unk6C = *(f32 *)0x213EE8;
        return 0;
    }
    b = D_8007AFF8->unk80;
    d = func_80272260();
    if (arg1 * arg1 < b) D_8007B0A4 = *(f32 *)0x213EEC;
    if (D_8007B0A4 > 0.0f || d < D_8007B008[1] || D_8007B010 < d) {
        { func_802776D8(arg0); }
        D_8007AFF8->unk6C = *(f32 *)0x213EF0;
        D_8007AFF8->unk44 &= ~0x400;
        D_8007AFF8->unk3C = 2;
        D_8007AFF8->unk44 &= 0x7FFFFFFF;
        D_8007AFF8->unk54 = 0xA;
        return 1;
    }
    D_8007AFD0.x = D_80075568[3].x;
    D_8007AFD0.y = D_80075568[3].y + *(f32 *)0x213EF4;
    D_8007AFD0.z = D_80075568[3].z;
    D_8007AFC0.x = D_8006A4FC->pos.x;
    D_8007AFC0.y = D_8006A4FC->pos.y + D_212078[D_8007AFF8->unk40].unk30 + *(f32 *)0x213EF8;
    D_8007AFC0.z = D_8006A4FC->pos.z;
    func_8026FCC4(D_8007AFC0, D_8007AFD0, *(f32 *)0x213EFC);
    return 0;
}

