#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct {
    s32 f0;
    s32 f4;
    f32 f8;
    s32 fC;
    s8 f10;
} Rec670;

extern s32 D_80059670;
extern u16 D_8002C112;
extern s32 D_8002D18C;
extern s32 D_8004AE18;
extern s8 D_8007DB7E;

s32 func_80103878(s32, s32, s32);
s32 func_80104980(s16, s32, s32, s32 *);
s32 func_80104BC0(s32, s16);
s32 func_80221E98(s32, u16);
void func_802D5B40(void);

void func_80228ED0(s32 arg0, s16 arg1)
{
    s32 temp_v0;
    Rec670 *base;
    s32 val;

    func_802D5B40();
    temp_v0 = func_80103878(func_80104BC0(arg0, arg1) + 1, 2, 0);
    base = (Rec670 *)&D_80059670;
    base->f4 = temp_v0;
    func_80104980(arg1, temp_v0, arg0, &D_8004AE18);
    base->f0 = temp_v0;
    base->f10 = 0;
    base->f4 = temp_v0;
    base->fC = 0;
    val = D_8002C112;
    D_8007DB7E = 1;
    base->f8 = (f32)val;
    D_8002D18C = func_80221E98(0x35, val);
}

