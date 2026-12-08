#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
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

M2C_UNK func_80104980(s16, s32, s32, M2C_UNK *);    /* extern */
s32 func_80104BC0(s32, s16);                        /* extern */
s32 func_802304E0(s32);                             /* extern */
extern s32 D_8002C11C;
extern M2C_UNK D_8004AE18;

void func_8022AB88(void *arg0) {
    s32 var_a1;
    s32 var_s0;
    u16 temp_v1;
    void *temp_s1;
    void *var_s2;
    int temp;

    var_s2 = arg0;
    if (var_s2 != NULL) {
        do {
            temp_s1 = M2C_FIELD(var_s2, void **, 0xC);
            if (M2C_FIELD(temp_s1, s32 *, 0x10) == 0) {
                temp_v1 = M2C_FIELD(temp_s1, u16 *, 0xE);
                temp = temp_v1 & 4;
                if (temp) {
                    var_s0 = D_8002C11C;
                    var_a1 = var_s0;
                } else if (temp_v1 & 8) {
                    var_s0 = 0;
                    if (!(temp_v1 & 1)) {
                        var_a1 = var_s0;
                    } else {
                        var_s0 = M2C_FIELD(temp_s1, s32 *, 0x14);
                        var_a1 = var_s0;
                    }
                } else {
                    var_s0 = func_802304E0(func_80104BC0(M2C_FIELD(temp_s1, s32 *, 0), M2C_FIELD(temp_s1, s16 *, 4)));
                    var_a1 = var_s0;
                }
                func_80104980(M2C_FIELD(temp_s1, s16 *, 4), var_a1, M2C_FIELD(temp_s1, s32 *, 0), &D_8004AE18);
                if (M2C_FIELD(temp_s1, u16 *, 0xE) & 1) {
                    M2C_FIELD(temp_s1, s32 *, 0x14) = var_s0;
                    if (M2C_FIELD(temp_s1, s16 *, 0xC) == 1) {
                        M2C_FIELD(temp_s1, s32 *, 0x10) = (s32) (var_s0 + 0x200);
                    } else {
                        M2C_FIELD(temp_s1, s32 *, 0x10) = (s32) (var_s0 + 0x20);
                    }
                } else {
                    M2C_FIELD(temp_s1, s32 *, 0x10) = var_s0;
                }
            }
            var_s2 = M2C_FIELD(var_s2, void **, 0x10);
        } while (var_s2 != NULL);
    }
}

