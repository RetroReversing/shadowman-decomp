#include "decompdecomp_sync_2b4ba722e1cf89bcab66.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
s32 func_80104C50();
s32 func_80104DE0();
s16 func_8023646C();
s16 func_8023648C();
s32 func_8026DC18();
s32 func_8026DE6C();
s32 func_8026DF44();
s32 func_8026DFDC();

void func_8026E0BC(s32 arg0, s16 arg1, s32 arg2, s16 arg3, s32 arg4) {
    s16 temp_v0_2;
    s16 temp_v0_3;
    s16 var_s1;
    s16 var_s3;
    s16 var_v0;
    s32 temp_v0;
    s32 temp_v0_4;

    if ((arg0 != 0) && (arg1 != -1)) {
        var_s3 = 0;
        temp_v0 = func_80104C50(arg0, arg1);
        temp_v0_2 = func_8023648C(temp_v0);
        if (temp_v0_2 > 0) {
            do {
                (void)&temp_v0_3;
                temp_v0_3 = func_8023648C(temp_v0);
                var_s1 = 1;
                if (temp_v0_3 & 0x8000) {
                    var_s1 = func_8023646C(temp_v0);
                }
                temp_v0_4 = func_8026DC18(temp_v0_3 & 0x7FFF, arg2, arg3, arg4);
                if (temp_v0_4 == 0) {
                    func_8026DE6C(temp_v0, var_s1);
                    var_v0 = var_s3 + 1;
                } else {
                    func_8026DF44(temp_v0, var_s1, temp_v0_4);
                    func_8026DFDC(temp_v0_4);
                    var_v0 = var_s3 + 1;
                }
                var_s3 = var_v0;
            } while (var_v0 < temp_v0_2);
        }
        func_80104DE0(temp_v0);
    }
}

