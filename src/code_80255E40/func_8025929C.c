#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
typedef struct { s32 w[3]; } Words3;
void func_8025929C(void *arg0) {
    f32 temp_fs0;
    f32 temp_fv0;
    f32 temp_fv0_2;
    s32 temp_v1;
    void *temp_s0;
    void *temp_s1;
    temp_s1 = *(void **)((s8 *)arg0 + 8);
    temp_s0 = *(void **)((s8 *)temp_s1 + 0x6C);
    temp_v1 = *(s32 *)temp_s0;
    switch (temp_v1) {
    case 0:
        *(Words3 *)((s8 *)temp_s0 + 4) = *(Words3 *)((s8 *)temp_s1 + 0x24);
        if (*(s16 *)((s8 *)temp_s1 + 0x7A) == 0) {
            *(s32 *)temp_s0 = 1;
        } else {
            *(f32 *)((s8 *)temp_s0 + 4) = *(f32 *)((s8 *)temp_s0 + 4) - *(f32 *)0x20388C;
            *(s32 *)temp_s0 = 2;
        }
        *(f32 *)((s8 *)temp_s0 + 16) = 0.0f;
        *(s16 *)((s8 *)temp_s1 + 0x7A) = 0;
        func_80109918((s8 *)temp_s1 + 0x24, 0x7F, -1);
        return;
    case 1:
        temp_fv0 = *(f32 *)((s8 *)temp_s0 + 16) + (D_80074BC0 * *(f32 *)0x203890);
        temp_fs0 = *(f32 *)0x203894;
        *(f32 *)((s8 *)temp_s0 + 16) = temp_fv0;
        if (temp_fs0 < temp_fv0) {
            func_80109318(0x1D2, (s8 *)temp_s1 + 0x24, 0);
            *(f32 *)((s8 *)temp_s0 + 16) = temp_fs0;
            *(s32 *)temp_s0 = 2;
        }
        *(f32 *)((s8 *)temp_s1 + 0x24) = *(f32 *)((s8 *)temp_s0 + 4) + *(f32 *)((s8 *)temp_s0 + 16);
        return;
    case 2:
        temp_fv0_2 = *(f32 *)((s8 *)temp_s0 + 16) - (D_80074BC0 * *(f32 *)0x203898);
        *(f32 *)((s8 *)temp_s0 + 16) = temp_fv0_2;
        if (temp_fv0_2 < 0.0f) {
            func_80109318(0x1D2, (s8 *)temp_s1 + 0x24, 0);
            *(f32 *)((s8 *)temp_s0 + 16) = 0.0f;
            *(s32 *)temp_s0 = 1;
        }
        *(f32 *)((s8 *)temp_s1 + 0x24) = *(f32 *)((s8 *)temp_s0 + 4) + *(f32 *)((s8 *)temp_s0 + 16);
        return;
    }
}

