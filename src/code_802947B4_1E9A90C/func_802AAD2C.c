#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { f32 x; f32 y; f32 z; } Vec;
typedef struct { u8 pad0[0x24]; Vec pos; } Src;
typedef struct {
    u8 pad0[0x10]; Src *unk10; u8 pad14[0x24]; f32 unk38; u8 pad3C[0xC]; u8 unk48; u8 unk49; u8 unk4A; u8 pad4B[3];
    s16 unk4E; u8 unk50; u8 pad51[3]; Vec unk54; Vec unk60;
} Part;
extern u32 D_8007BD44;
Part *func_802A5EC4(s32, Vec *, s32, s32, s32, s32);

Part *func_802AAD2C(s32 arg0, Vec *arg1, Src *arg2, s32 arg3, s32 arg4) {
    Part *p;
    u8 flags;

    if (D_8007BD44 >= 5) {
        return NULL;
    }
    p = func_802A5EC4(arg0, arg1, arg3, arg4, 0, 0);
    if (p != NULL) {
        p->unk4E = 0;
        p->unk10 = arg2;
        if (arg2 != NULL) {
            p->unk60 = arg2->pos;
        } else {
            p->unk60 = p->unk54;
            p->unk60.x += arg1->x * *(f32 *)0x2164E0;
            p->unk60.y += arg1->y * *(f32 *)0x2164E0;
            p->unk60.z += arg1->z * *(f32 *)0x2164E0;
        }
        flags = p->unk50;
        p->unk38 = *(f32 *)0x2164E4;
        p->unk48 = 0xFF;
        p->unk49 = 0xFF;
        p->unk4A = 0xFF;
        p->unk50 = flags | 1;
        D_8007BD44++;
    }
    return p;
}

