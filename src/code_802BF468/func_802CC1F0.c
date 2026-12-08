#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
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

s32 func_80108AAC();
s32 func_80108B30();
s32 func_80113AD0();
s32 func_80267B80();
s32 func_80268AF8();
s32 func_80268E6C();
extern char D_209890[];
extern s32 D_80074BB0;
extern f32 D_80074BC0;
extern s16 D_8007551C;
extern u16 D_80075534;
extern char D_8007558C[];
extern s32 D_800755F8;
extern u8 D_8007DB7F;

void func_802CC1F0(void) {
    char *__base_D_209890;
    s32 var_a0;
    s32 temp_ret;
    s32 temp_s0;
    s32 temp_v1;
    s32 temp;

    if (!(D_80075534 & 4)) {
        if (D_800755F8 != 0) {
            __base_D_209890 = D_209890;
            if (M2C_FIELD(((D_80074BB0 * 0x34) + __base_D_209890), s16 *, 8) == 0) {
                temp_s0 = func_80268E6C(2, (s32) -(D_80074BC0 * *(f32 *)0x2186F0));
                if ((func_80108B30() == 0) && (func_80268AF8(2) < 0x1388) && (func_80268AF8(2) >= 0xFA1)) {
                    temp_ret = func_80113AD0();
                    temp_v1 = temp_ret % 3;
                    if (temp_v1 != 1) {
                        if (temp_v1 < 2) {
                            var_a0 = 0x29;
                            if (temp_v1 != 0) {

                            } else {
                                goto block_15;
                            }
                        } else {
                            var_a0 = 0x2B;
                            if (temp_v1 != 2) {

                            } else {
                                goto block_15;
                            }
                        }
                    } else {
                        temp_ret = temp_ret / 3;
                        var_a0 = 0x2A;
block_15:
                        func_80108AAC(var_a0, 0x3F, 0x7FFF);
                    }
                }
                if ((temp_s0 == 0) && (D_8007DB7F == 0) && (D_8007551C != 0x66)) {
                    func_80267B80(D_8007558C, 0xA, -1);
                }
            }
        } else {
            func_80268E6C(2, (s32) (D_80074BC0 * *(f32 *)0x2186F4));
        }
    }
}

