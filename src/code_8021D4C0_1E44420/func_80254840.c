#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
f32 func_8023B800();
s32 func_802759FC();
extern s32 D_80030C5C;

s32 func_80254840(void *arg0, f32 arg1) {
    void *temp_s2;
    s32 var_s3;
    void *var_s0;
    void *temp_s1;

    var_s0 = *(s32 *)*(s32 *)(((*(s8 *)((char *)(arg0) + 0x71)) * 4) + D_80030C5C);
    var_s3 = 0;
    if (var_s0 != NULL) {
        temp_s2 = (void *)((char *)arg0 + 0x24);
loop_2:
        if ((*(void **)((char *)var_s0 + 0)) != NULL) {
            temp_s1 = (*(void **)((char *)var_s0 + 8));
            if (func_8023B800(temp_s1 + 0x24, temp_s2) < arg1) {
                func_802759FC(temp_s1, temp_s2, (*(s16 *)((char *)arg0 + 0x7C)));
                var_s3 = 1;
            }
            var_s0 = (*(void **)((char *)var_s0 + 0));
            if (var_s0 != NULL) {
                goto loop_2;
            }
        }
    }
    return var_s3;
}

