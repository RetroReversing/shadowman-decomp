#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec80274F0C;

typedef struct {
    u8 pad0[0x20];
    s16 unk20;
    u8 pad22[0x1A];
    u8 unk3C;
    u8 pad3D[3];
    u8 unk40;
    u8 pad41[3];
    s32 unk44;
    u8 pad48[7];
    s8 unk4F;
    u8 pad50[0x1C];
    f32 unk6C;
    Vec80274F0C unk70;
} Actor80274F0C;

typedef struct {
    u8 pad0[0x24];
    Vec80274F0C pos;
} Camera80274F0C;

typedef struct {
    u8 pad0[0x30];
    f32 unk30;
    u8 pad34[0x38];
} Weapon80274F0C;

extern void func_802776D8();
extern void func_802753F0(void);
extern void func_8026FCC4(Vec80274F0C, Vec80274F0C, f32);
extern Weapon80274F0C D_212078[];
extern Camera80274F0C *D_8006A4FC;
extern Vec80274F0C D_80075568[];
extern Vec80274F0C D_8007AFC0;
extern Vec80274F0C D_8007AFD0;
extern Actor80274F0C *D_8007AFF8;
extern f32 D_8007B0A4;

s32 func_80274F0C(s32 arg0, f32 arg1) {
    f32 y;

    if (D_8007AFF8->unk20 == -1 && D_8007AFF8->unk4F < 2) {
        if (arg1 == 0.0f) {
            D_8007AFF8->unk4F = 0;
            D_8007AFF8->unk70.x = D_80075568[3].x;
            D_8007AFF8->unk70.y = D_80075568[3].y;
            D_8007AFF8->unk70.z = D_80075568[3].z;
            D_8007AFF8->unk44 |= 0x40;
            D_8007AFF8->unk3C = 2;
            func_802776D8(arg0 & 0xFF);
            func_802753F0();
            return 1;
        }
        D_8007B0A4 = D_8007AFF8->unk6C;
        if (D_8007AFF8->unk6C != *(f32 *)0x214240) {
            D_8007AFF8->unk6C = *(f32 *)0x214240;
            D_8007AFF8->unk44 &= ~0x400;
        }
        D_8007AFD0.x = D_80075568[3].x;
        D_8007AFD0.y = D_80075568[3].y + *(f32 *)0x214244;
        D_8007AFD0.z = D_80075568[3].z;
        D_8007AFC0.x = D_8006A4FC->pos.x;
        D_8007AFC0.y = D_8006A4FC->pos.y + D_212078[D_8007AFF8->unk40].unk30 + *(f32 *)0x214248;
        D_8007AFC0.z = D_8006A4FC->pos.z;
        func_8026FCC4(D_8007AFC0, D_8007AFD0, *(f32 *)0x21424C);
    }
    return 0;
}

