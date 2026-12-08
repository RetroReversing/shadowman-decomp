#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_802244AC(void *, s32);             /* extern */
s32 func_802397D0(s32);                         /* extern */
s32 func_8023981C(s32);                         /* extern */
s32 func_802398C8(s32 *, s32 *, s32 *); /* extern */
s32 func_8023AFD0(void *);                      /* extern */
s32 func_8023B094(void *);                      /* extern */
extern s32 D_8002C1B0;
extern f32 D_80045440;
extern s32 D_8005EA2C;
extern s32 D_80072BE4;
extern s32 D_80074BF4;
extern s32 D_800752D0;
extern s32 D_80075518;
extern u8 D_8007BDF8;
extern s32 D_8007BEA8;

void func_802BF78C(void *arg0) {
    s32 *__base_D_80075518;
    void * __repair_hoisted;

    s32 *__base_D_8005EA2C;
    char sp10[0x30];
    s32 *temp_a0;
    f32 temp_fv0;
    f32 temp_fv0f;
    f32 temp_fv1f;
    void *temp_s1;
    void *temp_v0;

    if ((D_80074BF4 & 2) && ((*(s16 *)((s8 *)(__base_D_80075518 = &D_80075518) + 4)) != 0xB0) && (D_8007BDF8 != 0) && (D_800752D0 == 0) && ((temp_s1 = (__repair_hoisted = (*(void **)((s8 *)arg0 + 8))), !(D_80045440 > 0.0f)) || (temp_v0 = (D_80072BE4 << 6) + (*(s32 *)((s8 *)__base_D_80075518 + 0x40)), temp_fv0f = (*(f32 *)((s8 *)temp_v0 + 0x24)) - (*(f32 *)((s8 *)&D_8007BEA8 + 0)), temp_fv1f = (*(f32 *)((s8 *)temp_v0 + 0x28)) - (*(f32 *)((s8 *)&D_8007BEA8 + 4)), temp_fv0 = (*(f32 *)((s8 *)temp_v0 + 0x2C)) - (*(f32 *)((s8 *)&D_8007BEA8 + 8)), !(((temp_fv0f * temp_fv0f) + (temp_fv1f * temp_fv1f) + (temp_fv0 * temp_fv0)) < D_80045440)))) {
        __base_D_8005EA2C = &D_8005EA2C;
        func_802397D0((*__base_D_8005EA2C) + 0x3C);
        func_8023AFD0(temp_s1);
        func_8023B094(temp_s1);
        func_802398C8((*(s32 *)((s8 *)__base_D_80075518 + 0x40)) + (D_80072BE4 << 6), temp_s1 + 0x34, sp10);
        temp_a0 = (*__base_D_8005EA2C) + 0x3C;
        func_802398C8(temp_a0, sp10, temp_a0);
        D_8002C1B0 = (*(s32 *)((s8 *)temp_s1 + 0x80));
        func_802244AC(temp_s1, 1);
        do { func_8023981C((*__base_D_8005EA2C) + 0x3C); } while (0);
    }
}

