#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec;
typedef struct { u8 pad0[0x3B]; u8 flag; u8 pad3C[0x9C - 0x3C]; s16 timer; } Obj;
extern Obj *D_8007AFF8;
extern s32 func_80113AD0(void);
extern void func_80239A3C(f32 arg0);

void func_80279730(void) {
    Vec a;
    Vec b;

    if (D_8007AFF8->flag != 0) {
        if (--D_8007AFF8->timer <= 0) {
            D_8007AFF8->timer = (func_80113AD0() % 255) + 0x7F;
            b.x = 0.0f;
            b.y = *(f32 *)0x2143D0;
            b.z = 0.0f;
            a.x = *(f32 *)0x2143D4;
            a.y = *(f32 *)0x2143D8;
            a.z = 0.0f;
            func_80239A3C(*(f32 *)0x2143DC);
        }
    }
}

