#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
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

s32 func_8022F8B4();
s32 func_802300F8();
extern void *D_80059870;
extern u16 *D_80059874;
extern u16 D_80059880;

void func_8023033C(void) {
    char *var_v1;
    s32 temp_v0;
    u32 var_a0;
    u32 var_s0;
    void *var_s1;
    void *var_v1_2;
    u16 cnt;
    u32 limit;
    u32 sentinel;

    var_s1 = D_80059870;
    var_s0 = 0;
    cnt = D_80059880;
    if (cnt != 0) {
        sentinel = 0xFFFF;
        limit = cnt;
        var_v1 = D_80059874;
        do {
            temp_v0 = *(u16 *)var_v1;
            if ((temp_v0 != sentinel) && ((temp_v0 & 0x8000) != 0)) {
                do {*(u16 *)var_v1 = sentinel;}while(0);
            }
            var_s0 += 1;
            var_v1 += 8;
        } while (var_s0 < limit);
        var_s0 = 0;
    }
    do {
        if ((M2C_FIELD(var_s1, s32 *, 4) & 3) == 2) {
            func_8022F8B4(var_s1);
            func_802300F8();
            var_a0 = 0;
            var_v1_2 = var_s1;
            do {
                M2C_FIELD(var_v1_2, s32 *, 8) = 0;
                var_a0 += 1;
                var_v1_2 += 4;
            } while (var_a0 < 4U);
        }
        var_s0 += 1;
        var_s1 += 0x20;
    } while (var_s0 < 0x76CU);
}

