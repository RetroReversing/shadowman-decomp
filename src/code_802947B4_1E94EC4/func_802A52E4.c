#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
void func_8023E724(void *, s32, void *, void *);
void *func_80296BC0();
extern char D_80036B1C[];
extern char D_80036C50[];
extern char D_80036C48[];
extern char D_80036C40[];
extern char D_80036C58[];
extern char D_80075518[];
extern char D_8007BB30[];

void *func_802A52E4(u32 arg0, s32 arg1) {
    u8 *temp_v1;
    void *var_s0;
    f32 f;

    temp_v1 = arg1 + D_8007BB30;
    var_s0 = NULL;
    if (*temp_v1 != 1) {
        *temp_v1 = 1;
        switch (arg0) {
            case 2:
                var_s0 = func_80296BC0(D_80036B1C, 0, D_80036C58);
                if (var_s0 != NULL) {
                    f = *(f32 *)0x216228;
                    *(f32 *)((char *)var_s0 + 0x54) = f;
                    *(f32 *)((char *)var_s0 + 0x50) = f;
                }
                break;
            case 1:
                var_s0 = func_80296BC0(D_80036B1C, 0, D_80036C50);
                if (var_s0 != NULL) {
                    f = *(f32 *)0x21622C;
                    *(f32 *)((char *)var_s0 + 0x54) = f;
                    *(f32 *)((char *)var_s0 + 0x50) = f;
                }
                break;
            case 8:
                var_s0 = func_80296BC0(D_80036B1C, 0, D_80036C40);
                if (var_s0 != NULL) {
                    f = *(f32 *)0x21622C;
                    *(f32 *)((char *)var_s0 + 0x54) = f;
                    *(f32 *)((char *)var_s0 + 0x50) = f;
                }
                break;
            case 4:
                var_s0 = func_80296BC0(D_80036B1C, 0, D_80036C48);
                break;
        }
        if (var_s0 != NULL) {
            *((s8 *)var_s0 + 0x73) = 0;
            *(s32 *)((char *)var_s0 + 0x6C) = arg1;
            func_8023E724(D_80075518, arg1, D_80036B1C, var_s0);
        }
    }
    return var_s0;
}

