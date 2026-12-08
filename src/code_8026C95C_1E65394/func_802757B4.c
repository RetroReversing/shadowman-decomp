#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec802757B4;

typedef struct {
    u8 pad0[0x14];
    s8 unk14;
    u8 pad15[0xB];
    s16 unk20;
    u8 pad22[0x1E];
    u8 unk40;
    u8 pad41[3];
    s32 unk44;
    u8 pad48[7];
    s8 unk4F;
    u8 pad50[0x1C];
    f32 unk6C;
    Vec802757B4 unk70;
    u8 pad7C[4];
    f32 unk80;
} Actor802757B4;

typedef struct {
    u8 pad0[0x24];
    Vec802757B4 pos;
} Camera802757B4;

typedef struct {
    u8 pad0[0x14];
    f32 unk14;
    f32 unk18;
    u8 pad1C[0x14];
    f32 unk30;
    u8 pad34[0x38];
} Weapon802757B4;

extern void func_802776D8();
extern void func_802753F0(void);
extern void func_8026FCC4(Vec802757B4, Vec802757B4, f32);
extern Weapon802757B4 D_212078[];
extern Camera802757B4 *D_8006A4FC;
extern Vec802757B4 D_80075568[];
extern Vec802757B4 D_8007AFC0;
extern Vec802757B4 D_8007AFD0;
extern Actor802757B4 *D_8007AFF8;
extern f32 D_8007B0A4;

s32 func_802757B4(s32 arg0, f32 arg1) {
    if (D_8007AFF8->unk20 == -1 && D_8007AFF8->unk14 <= 0 && D_8007AFF8->unk4F < 2) {
        if (D_212078[D_8007AFF8->unk40].unk14 * D_212078[D_8007AFF8->unk40].unk14 < D_8007AFF8->unk80
            && D_8007AFF8->unk80 < D_212078[D_8007AFF8->unk40].unk18 * D_212078[D_8007AFF8->unk40].unk18) {
            if (arg1 == 0.0f) {
                D_8007AFF8->unk4F = 0;
                D_8007AFF8->unk70.x = D_80075568[3].x;
                D_8007AFF8->unk70.y = D_80075568[3].y;
                D_8007AFF8->unk70.z = D_80075568[3].z;
                D_8007AFF8->unk44 |= 0x40;
                func_802776D8(arg0 & 0xFF);
                func_802753F0();
                return 1;
            }
            D_8007B0A4 = D_8007AFF8->unk6C;
            if (D_8007AFF8->unk6C != *(f32 *)0x214278) {
                D_8007AFF8->unk6C = *(f32 *)0x214278;
                D_8007AFF8->unk44 &= ~0x400;
            }
            D_8007AFD0.x = D_80075568[3].x;
            D_8007AFD0.y = D_80075568[3].y + *(f32 *)0x21427C;
            D_8007AFD0.z = D_80075568[3].z;
            D_8007AFC0.x = D_8006A4FC->pos.x;
            D_8007AFC0.y = D_8006A4FC->pos.y + D_212078[D_8007AFF8->unk40].unk30 + *(f32 *)0x214280;
            D_8007AFC0.z = D_8006A4FC->pos.z;
            func_8026FCC4(D_8007AFC0, D_8007AFD0, *(f32 *)0x214284);
        }
    }
    return 0;
}

