#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { f32 x; f32 y; f32 z; } Vec;
typedef struct { u8 pad0[0x40]; u8 unk40; u8 pad41[3]; s32 unk44; u8 pad48[0x24]; f32 unk6C; Vec unk70; } Actor;
typedef struct { u8 pad0[0x24]; Vec pos; } Camera;
typedef struct { u8 pad0[0x30]; f32 unk30; u8 pad34[0x38]; } Weapon;
extern u16 func_80273800(void);
extern void func_802776D8();
extern void func_8026FCC4(Vec, Vec, f32);
extern Weapon D_212078[];
extern Camera *D_8006A4FC;
extern Vec D_80075568[];
extern Vec D_8007AFC0;
extern Vec D_8007AFD0;
extern Actor *D_8007AFF8;
extern f32 D_8007B0A4;

s32 func_8026F9B4(s32 arg0) {
    s32 r;
    if (func_80273800() == 0) {
        return 0;
    }
    D_8007B0A4 = D_8007AFF8->unk6C;
    if (D_8007AFF8->unk6C != *(f32 *)0x213F0C) {
        D_8007AFF8->unk6C = *(f32 *)0x213F0C;
        D_8007AFF8->unk44 &= ~0x400;
    }
    if (D_8007B0A4 != 0.0f) {
        D_8007AFD0.x = D_80075568[3].x;
        D_8007AFD0.y = D_80075568[3].y + *(f32 *)0x213F10;
        D_8007AFD0.z = D_80075568[3].z;
        D_8007AFC0.x = D_8006A4FC->pos.x;
        D_8007AFC0.y = D_8006A4FC->pos.y + D_212078[D_8007AFF8->unk40].unk30 + *(f32 *)0x213F14;
        D_8007AFC0.z = D_8006A4FC->pos.z;
        func_8026FCC4(D_8007AFC0, D_8007AFD0, *(f32 *)0x213F18);
        r = 0;
    } else {
        D_8007AFF8->unk70.x = D_80075568[3].x;
        D_8007AFF8->unk70.y = D_80075568[3].y;
        D_8007AFF8->unk70.z = D_80075568[3].z;
        func_802776D8(arg0 & 0xFF);
        r = 1;
    }
    return r;
}

