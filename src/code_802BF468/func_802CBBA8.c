#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
#define V (*(f32 *)(D_8007BDA8 + 4))
s32 func_80109318();
s32 func_8023DF7C();
s32 func_80268390();
s32 func_80268AF8();
extern char D_209890[];
extern s32 D_8002D420;
extern s32 D_80074BB0;
extern char D_80075518[];
extern char D_80075568[];
extern char D_8007558C[];
extern char D_8007BDA8[];

void func_802CBBA8(void) {
    char *__base_D_209890;
    s32 var_a0;
    s32 var_a2;
    f32 *var_v0;
    f32 temp_fv0f;

    if (V < *(f32 *)0x2186CC) {
        var_v0 = D_8007BDA8 + 4;
        __base_D_209890 = D_209890;
        if ((*(s16 *)((s8 *)((D_80074BB0 * 0x34) + __base_D_209890) + 8)) == 0) {
            func_80268390((s32) (fabsf(V + *(f32 *)0x2186D0) * *(f32 *)0x2186D4));
            func_80109318(0x112, D_8007558C, 0);
            func_80109318(-1, D_8007558C, 0);
            if (func_80268AF8(1) <= 0) {
                var_a2 = 0x4E;
                func_8023DF7C(D_8007558C - 0x24, D_80075518, var_a2, 0xA, 0, 2);
            } else {
                var_a2 = 0x4D;
                func_8023DF7C(D_8007558C - 0x24, D_80075518, var_a2, 0xA, 0, 2);
            }
            return;
        }
    }
    var_v0 = D_8007BDA8 + 4;
    temp_fv0f = *var_v0;
    var_a0 = -1;
    if ((temp_fv0f < *(f32 *)0x2186D8) || (var_a0 = 0xC5, (temp_fv0f < *(f32 *)0x2186DC))) {
        func_80109318(var_a0, D_8007558C, 0);
    }
    if (D_8002D420 & 1) {
        func_8023DF7C(D_80075568, D_80075518, 0x1E, 0xA, 0, 2);
    } else {
        func_8023DF7C(D_80075568, D_80075518, 0x13, 0xA, 0, 2);
    }
    if (V < *(f32 *)0x2186E0) {
        func_80109318(0x112, D_8007558C, 0);
    }
}

