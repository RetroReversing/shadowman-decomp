#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { f32 x; f32 y; f32 z; } V45;
typedef struct {
    u8 pad0[0x2C]; f32 unk2C; f32 unk30; u8 pad34[0x1C]; u8 unk50; u8 unk51; u8 pad52[2];
    V45 unk54; V45 unk60; V45 unk6C;
} Part45;
typedef struct { V45 pos; u8 padC[0xC]; V45 vel; } Obj45;
typedef struct { V45 pos; u8 padC[0x48]; f32 timer; } Self45;
s32 func_80113AD0(void);
f32 func_8022EBE8(f32);
Obj45 *func_802A16D4(void *, void *, f32, void *);
Part45 *func_802AAD2C(void *, void *, s32, void *, s32);
extern s32 D_21782C;
extern s32 D_80036B1C;
extern f32 D_8007DB88[];
extern V45 D_2158D0;

void func_802A45B4(Self45 *arg0) {
    u8 sp18[0x10];
    f32 range;
    f32 range2;
    f32 yval;
    Part45 *part;
    Obj45 *obj;


    arg0->timer -= D_8007DB88[1];
    if (arg0->timer <= 0.0f) {
        arg0->timer = 0.0f;
    }
    if ((func_80113AD0() % 10) >= 7) {
        part = func_802AAD2C(arg0, &D_80036B1C, 0, &D_21782C, 0);
        if (part != NULL) {
            range = *(f32 *)0x216158;
            yval = *(f32 *)0x21615C;
            part->unk51 = 0;
            part->unk6C.z = 0.0f;
            part->unk6C.x = 0.0f;
            part->unk6C.y = yval;
            part->unk54.x += func_8022EBE8(range);
            range2 = *(f32 *)0x216160;
            part->unk54.z += func_8022EBE8(range);
            part->unk50 |= 4;
            part->unk60.x = D_2158D0.x + func_8022EBE8(range2);
            yval = func_8022EBE8(range2);
            part->unk60.y = D_2158D0.y;
            part->unk60.z = D_2158D0.z + yval;
            part->unk30 = part->unk2C = *(f32 *)0x216164;
        }
        if ((func_80113AD0() % 10) >= 5) {
            range = *(f32 *)0x216168;
            obj = func_802A16D4(&D_80036B1C, &D_80036B1C, range, sp18);
            if (obj != NULL) {
                obj->pos.x = arg0->pos.x + func_8022EBE8(range);
                obj->pos.z = arg0->pos.z + func_8022EBE8(range);
                obj->pos.y = arg0->pos.y;
                obj->vel.z = 0.0f;
                obj->vel.x = 0.0f;
                obj->vel.y = *(f32 *)0x21616C;
            }
        }
    }
}
