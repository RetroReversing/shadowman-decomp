#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct {
    s32 unk0;
    s32 unk4;
    f32 unk8;
    f32 unkC;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
} EvtRec;

s32 func_80104C50(s32 *, s32);
void func_80104DE0(s32);
void func_802322A4(f32 *);
s16 func_8023648C(s32);
s32 func_802364D0(s32);
f32 func_80236544(s32);
void func_80239398();
s32 *func_80261408();
extern char D_2D2A50[];
extern EvtRec D_8007C448[];

s32 func_802D2C6C(s32 *arg0, s16 arg1)
{
    s32 file;
    s32 result;
    s32 i;
    s32 count;
    s32 id;

    result = 0;
    file = func_80104C50(arg0, arg1);
    if (file != 0) {
        if ((func_802364D0(file) == 0x45657674) && (func_802364D0(file) == 0x76303032)) {
            count = func_8023648C(file);
            for (i = 0; i < count; i++) {
                id = func_8023648C(file);
                func_802364D0(file);
                func_8023648C(file);
                func_8023648C(file);
                func_8023648C(file);
                D_8007C448[i].unk0 = func_802364D0(file);
                D_8007C448[i].unk4 = func_802364D0(file);
                func_802364D0(file);
                func_802364D0(file);
                func_802364D0(file);
                func_802364D0(file);
                D_8007C448[i].unk8 = func_80236544(file);
                D_8007C448[i].unk10 = func_80236544(file);
                D_8007C448[i].unk18 = func_80236544(file);
                D_8007C448[i].unkC = func_80236544(file);
                D_8007C448[i].unk14 = func_80236544(file);
                D_8007C448[i].unk1C = func_80236544(file);
                func_802322A4(&D_8007C448[i].unk8);
                func_80239398(func_80261408()[id], &D_8007C448[i], 0, D_2D2A50, 0x800);
            }
        }
        func_80104DE0(file);
    }
    return result;
}

