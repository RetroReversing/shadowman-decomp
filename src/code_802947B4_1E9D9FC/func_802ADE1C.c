#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { unsigned char pad_0[12]; void * field_C; unsigned char pad_10[16]; float field_20; unsigned char pad_24[8]; float field_2C; float field_30; int field_34; unsigned char pad_38[25]; signed char field_51; } __repair_record_arg0;
void *func_80103878(int, int, int);
void func_802A7CD4(void);
void func_802ADE1C(void *arg0) {
    void *temp_v0;

    func_802A7CD4();
    ((__repair_record_arg0*)arg0)->field_34 = 0;
    ((__repair_record_arg0*)arg0)->field_20 = *(f32 *)0x2166BC;
    ((__repair_record_arg0*)arg0)->field_2C = *(f32 *)0x2166C0;
    ((__repair_record_arg0*)arg0)->field_30 = *(f32 *)0x2166C0;
    ((__repair_record_arg0*)arg0)->field_51 = 0;
    temp_v0 = func_80103878(0x9C, 2, 0);
    ((__repair_record_arg0*)arg0)->field_C = temp_v0;
    if (temp_v0 != NULL) {
        *(s32 *)((s8 *)temp_v0 + 0) = 0;
        *(s32 *)((s8 *)temp_v0 + 0x98) = 0;
    }
}

