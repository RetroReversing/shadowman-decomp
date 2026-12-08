#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
extern u8 D_8007DB78[];
extern s32 D_800305B8, D_80045C08, D_21A15C[], D_218F8C[];
extern f32 D_219B90[];
extern s32 func_802D2E34(s32);
void func_802D2EA4(u8 *arg0) {
    s32 count=0, *p;
    f32 *p0, *p1;
    f32 a,b,c,d,e,f;
    if ((u32)(D_8007DB78[0x8C]-4)<2) { struct Row_ { s32 pad[4]; s32 value; } *t = (struct Row_ *)D_21A15C; count = t[D_800305B8].value; }
    else if (D_8007DB78[0x8D]==0) count=D_80045C08;
    else {
        while (D_218F8C[count*3] != 0) {
            if (func_802D2E34(D_218F8C[count*3])) break;
            count++;
        }
    }
    {
        u8 *base = (u8 *)D_219B90;
        s32 i = count * 2;
        p0 = (f32 *)(base + (i + count) * 8);
        i++;
        p1 = (f32 *)(base + (i * 2 + i) * 4);
    }
    a=p0[0]; b=p0[1]; c=p0[2];
    d=p1[0]; e=p1[1]; f=p1[2];
    *(f32 *)(arg0+0x24)=a; *(f32 *)(arg0+0x28)=b; *(f32 *)(arg0+0x2c)=c;
    *(f32 *)(arg0+0x18)=d; *(f32 *)(arg0+0x1c)=e; *(f32 *)(arg0+0x20)=f;
}

