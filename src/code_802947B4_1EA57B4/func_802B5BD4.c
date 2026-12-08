#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_80113AD0();
s32 func_802A7CD4();
typedef struct { s32 w[3]; } __repair_words3;
typedef struct { unsigned char pad_0[56]; float field_38; unsigned char pad_3C[12]; signed char field_48; unsigned char field_49; unsigned char field_4A; unsigned char pad_4B[5]; unsigned char field_50; signed char field_51; unsigned char pad_52[38]; float field_78; int field_7C; unsigned char pad_80[12]; float field_8C; } __repair_record_arg0;
void func_802B5BD4(void *arg0) {
    unsigned char flags;
    float f;
    func_802A7CD4();
    (((__repair_record_arg0*)arg0)->field_49) = 0xB4;
    (((__repair_record_arg0*)arg0)->field_4A) = 0xFF;
    flags = ((__repair_record_arg0*)arg0)->field_50;
    f = *(f32 *)0x216AF8;
    (((__repair_record_arg0*)arg0)->field_48) = 0;
    (((__repair_record_arg0*)arg0)->field_51) = 0;
    ((__repair_record_arg0*)arg0)->field_50 = flags | 1;
    (((__repair_record_arg0*)arg0)->field_38) = f;
    (((__repair_record_arg0*)arg0)->field_8C) = (f32)(func_80113AD0() % 360);
    (*(__repair_words3 *)((char *)(arg0) + 0x60)) = *(__repair_words3 *)((s8 *)arg0 + 0x54);
    (((__repair_record_arg0*)arg0)->field_78) = *(f32 *)0x216AFC;
    (((__repair_record_arg0*)arg0)->field_7C) = 0;
}

