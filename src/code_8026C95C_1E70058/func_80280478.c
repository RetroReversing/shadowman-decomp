#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { u8 pad0[0x3B]; u8 unk3B; u8 pad3C[0x38]; f32 unk74; u8 pad78[0x2A]; s16 timer; u8 padA4[0x18]; f32 speed; } P80;
typedef struct { u8 pad0[0x10]; f32 unk10; u8 pad14[0x14]; f32 unk28; } C80;
extern C80 *D_8006A4FC;
extern P80 *D_8007AFF8;
extern s32 D_8007B120;
extern f32 D_8007B124;
s32 func_80113AD0();
f32 func_80271E98(f32, u8);

void func_80280478(void) {
    f32 y = D_8006A4FC->unk28;

    D_8007B124 = y;
    if (D_8007B120 != 0 && *(f64 *)0x214A08 < __builtin_fabs(D_8007AFF8->unk74 - y)) {
        D_8007AFF8->speed = *(f32 *)0x214A10;
        if (y < D_8007AFF8->unk74) {
            D_8007AFF8->speed = *(f32 *)0x214A28;
        }
    } else if (D_8007AFF8->timer-- < 0) {
        if (D_8007B120 == 0) {
            f32 base = *(f32 *)0x214A14;
            f32 lim;
            f32 v;
            D_8007AFF8->speed = base;
            if (func_80113AD0() % 100 < 50) {
                D_8007AFF8->speed = *(f32 *)0x214A18;
            }
            lim = *(f32 *)0x214A1C;
            v = func_80271E98(lim, D_8007AFF8->unk3B);
            if (v != base) {
                D_8007AFF8->timer = func_80113AD0() % 25 + 0x37;
                if (v > 0.0f && v < lim) {
                    D_8007AFF8->speed = *(f32 *)0x214A20;
                }
            }
        } else {
            s32 r = func_80113AD0();
            D_8007AFF8->speed = *(f32 *)0x214A24;
            D_8007AFF8->timer = r % 30 + 0x32;
            if (func_80113AD0() % 100 < 60) {
                D_8007AFF8->speed = *(f32 *)0x214A28;
            }
        }
    }
    D_8006A4FC->unk10 = D_8007AFF8->speed;
}

