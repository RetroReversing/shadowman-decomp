#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct {
    s16 angle;
    f32 phaseX;
    f32 phaseY;
    u8 mode[4];
} State_421A4;
typedef struct {
    u8 pad0[4];
    u8 ampX;
    u8 ampY;
} Param_421A4;
f32 func_80113BE0(f32);
extern State_421A4 D_8006A710;
extern s32 D_80052774;
extern s16 D_8002C290, D_8002C292;
extern f32 D_80074BC0;

void func_802421A4(u8 arg0, Param_421A4 *arg1) {
    switch (D_8006A710.mode[arg0]) {
    case 0:
        D_8002C290 = func_80113BE0(D_8006A710.phaseX) * (arg1->ampX << 6);
        D_8002C292 = func_80113BE0(D_8006A710.phaseY) * (arg1->ampY << 6);
        break;
    case 1:
        D_8002C290 = 0;
        D_8002C292 = D_8006A710.angle * *(f32 *)0x2027B8 * arg1->ampY;
        break;
    }
    D_8006A710.angle -= D_80052774 * 8;
    if (D_8006A710.angle < 0) {
        D_8006A710.angle += 0x1000;
    }
    D_8006A710.phaseX += D_80074BC0 * *(f32 *)0x2027BC;
    D_8006A710.phaseY += D_80074BC0 * *(f32 *)0x2027C0;
}

