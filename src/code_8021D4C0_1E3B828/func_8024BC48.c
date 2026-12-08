#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_80107D8C(s32, s32, s32, s32);
s32 func_80109318(s32, s32 *, s32);
s32 func_80109918(void *, s32, s32);
s32 func_80266BA4(s32, s32, s32 *);
s32 func_8026E26C(s32);
s32 func_8026E2F4(s32);
extern s32 D_24BC14;
extern s32 D_8002DC5C;
extern void *D_80030C58;
extern s32 D_8007558C;
typedef struct { unsigned char pad_0[28]; float field_1C; unsigned char pad_20[72]; void * field_68; unsigned char pad_6C[14]; short field_7A; } __repair_record_temp_s0;
void func_8024BC48(void *arg0) {
    f32 __repair_fzero = 0.0f;

    s32 *__base_D_8002DC5C;
    f32 temp_fv0f;
    f32 temp_fv0f_2;
    f32 var_fv0;
    void *temp_s0;
    void *temp_v0;
    temp_s0 = (*(void **)((char *)(arg0) + 8));
    if (((((__repair_record_temp_s0*)temp_s0)->field_7A) == 1) || (func_8026E2F4(0xA4) != 0)) {
        func_8026E26C(0xA4);
        __base_D_8002DC5C = &D_8002DC5C;
        if ((*__base_D_8002DC5C) == 0) {
            func_80107D8C(0x1E, 0x1D, 1, 0x7F);
            func_80109318(0xF5, &D_8007558C, 0);
            func_80109918(temp_s0 + 0x24, 0x7F, 0x17C);
            (*__base_D_8002DC5C) = 1;
            func_80266BA4(((struct { u8 pad[0x10]; struct { s32 unk0; } *unk10; } *)D_80030C58)->unk10->unk0, 2, &D_24BC14);
        }
        var_fv0 = (((__repair_record_temp_s0*)temp_s0)->field_1C);
        temp_fv0f = *(f32 *)0x202E88;
        temp_v0 = (*(void **)((char *)((((__repair_record_temp_s0*)temp_s0)->field_68)) + 0x10));
        if (var_fv0 < temp_fv0f) {
            do {
                var_fv0 += *(f32 *)0x202E8C;
                (((__repair_record_temp_s0*)temp_s0)->field_1C) = var_fv0;
            } while (var_fv0 < temp_fv0f);
            var_fv0 = (((__repair_record_temp_s0*)temp_s0)->field_1C);
        }
        temp_fv0f_2 = *(f32 *)0x202E90;
        var_fv0 = (((__repair_record_temp_s0*)temp_s0)->field_1C);
        if (temp_fv0f_2 < var_fv0) {
            do {
                var_fv0 -= temp_fv0f_2;
                (((__repair_record_temp_s0*)temp_s0)->field_1C) = var_fv0;
            } while (temp_fv0f_2 < var_fv0);
        }
        if (0.0f < (((__repair_record_temp_s0*)temp_s0)->field_1C)) {
            (*(f32 *)((char *)(temp_v0) + 0x18)) = (f32) *(f32 *)0x202E94;
        } else {
            (*(f32 *)((char *)(temp_v0) + 0x18)) = 0.0f;
        }
    }
}

