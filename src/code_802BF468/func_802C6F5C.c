#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
extern f32 D_8002D410[];
extern s32 D_8002D420;
extern char D_8002DBD0[];
extern f32 D_80074BC0;
extern char D_80075518[];
extern char D_80075568[];
s32 func_8023DF7C();
s32 func_802C3274();
s32 func_802C43C0();
s32 func_802C6FA8();
s32 func_802CC190();

void func_802C6F5C(void) {
    char *q;
    char *s;
    if (!(D_8002D420 & 0x40)) {
        if (func_802C43C0() == 0) {
            func_8023DF7C(D_80075568, D_80075518, 0xD, 0xA, 0, 2);
        } else {
            func_8023DF7C(D_80075568, D_80075518, 0xE, 0xA, 0, 2);
        }
    }
    if (D_8002D420 & 4) {
        s = D_80075568;
        *(f32 *)(s + 0x1C) = *(f32 *)(s + 0x1C) - D_80074BC0 * D_8002D410[0];
    } else if (D_8002D420 & 8) {
        s = D_80075568;
        *(f32 *)(s + 0x1C) = *(f32 *)(s + 0x1C) + D_80074BC0 * D_8002D410[1];
    }
    q = D_8002DBD0;
    if (*(s32 *)(q + 0xC) != 0 || *(s32 *)(q + 0x1C) != 0) {
        func_8023DF7C(D_80075568, D_80075518, 0x61, 0xA, 0x28, 2);
    }
    func_802C3274();
    func_802CC190();
}

