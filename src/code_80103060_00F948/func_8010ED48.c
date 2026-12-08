#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
s32 func_8010ECEC(void *arg0, void *arg1, f32 arg2);

s32 func_8010ED48(void *arg0, void *arg1, f32 arg2) {
    f32 sum;
    s32 total_1;
    s32 total_2;
    s32 total_3;

    sum = M2C_FIELD(arg1, f32 *, 0) * M2C_FIELD(arg0, f32 *, 0x54);
    sum = sum + M2C_FIELD(arg1, f32 *, 4) * M2C_FIELD(arg0, f32 *, 0x58);
    sum = sum + M2C_FIELD(arg1, f32 *, 8) * M2C_FIELD(arg0, f32 *, 0x5C);
    sum = sum - M2C_FIELD(arg0, f32 *, 0x60);
    if ((f64)arg2 < fabs((f64)sum)) {
        return 0;
    }
    total_1 = func_8010ECEC((u8 *)arg0 + 0x24, arg1, arg2);
    total_2 = total_1 + func_8010ECEC((u8 *)arg0 + 0x34, arg1, arg2);
    total_3 = total_2 + func_8010ECEC((u8 *)arg0 + 0x44, arg1, arg2);
    return (s8)total_3 == 3;
}

