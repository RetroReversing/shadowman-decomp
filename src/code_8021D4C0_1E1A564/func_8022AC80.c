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

M2C_UNK func_8022FE7C(s32);                         /* extern */

void func_8022AC80(void *arg0) {
    s32 var_a0;
    u16 temp_v1;
    void *temp_s0;
    void *var_s1;

    var_s1 = arg0;
    if (var_s1 != NULL) {
        do {
            temp_s0 = M2C_FIELD(var_s1, void **, 0xC);
            var_a0 = M2C_FIELD(temp_s0, s32 *, 0x10);
            if (var_a0 != 0) {
                temp_v1 = M2C_FIELD(temp_s0, u16 *, 0xE);
                if (!(temp_v1 & 6)) {
                    if (temp_v1 & 1) {
                        var_a0 = M2C_FIELD(temp_s0, s32 *, 0x14);
                    }
                    func_8022FE7C(var_a0);
                }
                if (!(M2C_FIELD(temp_s0, u16 *, 0xE) & 8)) {
                    M2C_FIELD(temp_s0, s32 *, 0x14) = 0;
                    M2C_FIELD(temp_s0, s32 *, 0x10) = 0;
                }
            }
            var_s1 = M2C_FIELD(var_s1, void **, 0x10);
        } while (var_s1 != NULL);
    }
}

