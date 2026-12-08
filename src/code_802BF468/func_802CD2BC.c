#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
extern s32 D_8002D420, D_8002D424, D_8002DBD0[];
extern f32 D_8003AD50;
extern s32 D_80075518;
typedef struct { s32 pad[6]; s32 value; } Obj;
extern Obj D_80075568;
void func_802CC680(void);
void func_80265348(void);
s32 func_802654E8(void);
void func_8023DF7C(void *, void *, s32, s32, s32, s32);

void func_802CD2BC(void) {
    f32 var_fv0;

    func_802CC680();
    D_80075568.value = 0;
    func_80265348();
    if (D_8002D420 & 1) {
        func_8023DF7C(&D_80075568, &D_80075518, 0x24, 0xA, 0x8C, 2);
        return;
    }
    if (D_8002D424 & 0x80)
        func_8023DF7C(&D_80075568, &D_80075518, 0x28, 0xA, 0x1E, 2);
    if (func_802654E8() == 0)
        func_8023DF7C(&D_80075568, &D_80075518, 0, 0xA, 0x28, 2);
    if ((D_8002D420 & 0x24) != 0x24 && !(D_8002D420 & 0x800000))
        func_8023DF7C(&D_80075568, &D_80075518, 0x23, 0xA, 0x8C, 2);
    if (D_8002DBD0[2]) {
        if (D_8002DBD0[6]) {
            D_8003AD50 = *(f32 *)0x2187D8;
            return;
        }
        var_fv0 = *(f32 *)0x2187DC;
    } else if (D_8002DBD0[6]) {
        var_fv0 = *(f32 *)0x2187DC;
    } else {
        var_fv0 = *(f32 *)0x2187E0;
    }
    D_8003AD50 = var_fv0;
}

