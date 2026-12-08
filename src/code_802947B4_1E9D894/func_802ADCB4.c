#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V_ADCB4;
typedef struct { u8 pad0[0x44]; s32 flags; u8 pad48[0x38]; f32 unk80; } I_ADCB4;
typedef struct { V_ADCB4 pos; u8 padC[0x60]; I_ADCB4 *info; } A_ADCB4;
typedef struct { u8 pad0[0x54]; V_ADCB4 pos; } P_ADCB4;
typedef struct { u8 pad0[0x98]; s32 owner; } Q_ADCB4;
typedef struct { u8 pad0[0xC]; Q_ADCB4 *unkC; } R_ADCB4;
f32 func_8022EBE8(f32);
s32 func_80240418(V_ADCB4 *, V_ADCB4 *, f32, s32);
R_ADCB4 *func_802A5EC4(V_ADCB4 *, V_ADCB4 *, u8 *, s32, s32, s32);
extern u8 D_00217A0C[];
extern s32 D_8006A5B4;
extern I_ADCB4 *D_8007AFF8;
extern P_ADCB4 *D_8007BD4C;
extern u32 D_8007BD68;

void func_802ADCB4(s32 arg0, A_ADCB4 *arg1) {
    V_ADCB4 vel;
    V_ADCB4 start;
    V_ADCB4 end;
    R_ADCB4 *obj;
    f32 height;
    f32 range;

    if (D_8007BD68 < 5) {
        D_8007AFF8 = arg1->info;
        if ((D_8007AFF8->flags & 0x08000000) && D_8007AFF8->unk80 < *(f32 *)0x2166B0) {
            height = *(f32 *)0x2166B4;
            start = D_8007BD4C->pos;
            start.y += height;
            D_8006A5B4 = 3;
            end = arg1->pos;
            if (func_80240418(&start, &end, 1.0f, 3) == 0) {
                range = *(f32 *)0x2166B8;
                vel.x = func_8022EBE8(range);
                vel.z = func_8022EBE8(range);
                vel.y = height;
                obj = func_802A5EC4(&D_8007BD4C->pos, &vel, D_00217A0C, 0, 0, 0);
                if (obj != NULL) {
                    if (obj->unkC != NULL) {
                        obj->unkC->owner = arg0;
                    }
                    D_8007BD68++;
                }
            }
        }
    }
}

