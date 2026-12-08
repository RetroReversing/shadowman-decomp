#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern float D_8005E9B0;
s32 func_80225E2C();
s32 func_80232D34();
s32 func_802327B4();
void func_80232664();
extern s32 D_8002D2B0;
extern s32 D_8005E9BC;
extern void *D_8005E9F0;

void func_80232414(s32 arg0_in, s32 arg1) {
    s32 arg0;
    s32 temp_s0;
    s32 bit;
    s32 result;
    s16 *rec;
    f32 *k;
    s32 side;
    s32 *__base_D_8002D2B0;

    __base_D_8002D2B0 = &D_8002D2B0;
    arg0 = arg0_in;

    if (arg0 < 0) {
        arg0_in = ~arg0;
        if ((*__base_D_8002D2B0) == 0) {
            bit = 1;
        } else {
            bit = *(u8 *)((*__base_D_8002D2B0) + (arg0_in >> 3)) & (1 << (arg0_in & 7));
        }
        if (bit != 0) {
            temp_s0 = *(s32 *)((s8 *)D_8005E9F0 + 8) + (arg0_in * 0x28);
            result = func_802327B4(temp_s0 + 0xC, arg1);
            if (result != -1) {
                func_80232D34(temp_s0 + 0xC);
                if (result) {
                    func_80225E2C(temp_s0, 1);
                } else {
                    func_80225E2C(temp_s0, 0);
                }
            }
        }
    } else {
        rec = (s16 *)((s8 *)*(s32 *)((s8 *)D_8005E9F0 + 4) + (arg0 * 0x22));
        result = func_802327B4((s8 *)rec + 0xE, arg1);
        if (result != -1) {
            if (result) {
                k = &D_8005E9B0;
                side = (((f32 *)((f32 *)((s8 *)D_8005E9BC + rec[0] * 0x10)))[0] * k[0] + ((f32 *)((f32 *)((s8 *)D_8005E9BC + rec[0] * 0x10)))[1] * k[1] + ((f32 *)((f32 *)((s8 *)D_8005E9BC + rec[0] * 0x10)))[2] * k[2] + ((f32 *)((f32 *)((s8 *)D_8005E9BC + rec[0] * 0x10)))[3]) < 0.0f ? 0 : 1;
                if (side) {
                    func_80232414(rec[2], result);
                    func_80232414(rec[1], result);
                } else {
                    func_80232414(rec[1], result);
                    func_80232414(rec[2], result);
                }
            } else {
                k = &D_8005E9B0;
                side = (((f32 *)((f32 *)((s8 *)D_8005E9BC + rec[0] * 0x10)))[0] * k[0] + ((f32 *)((f32 *)((s8 *)D_8005E9BC + rec[0] * 0x10)))[1] * k[1] + ((f32 *)((f32 *)((s8 *)D_8005E9BC + rec[0] * 0x10)))[2] * k[2] + ((f32 *)((f32 *)((s8 *)D_8005E9BC + rec[0] * 0x10)))[3]) < 0.0f ? 0 : 1;
                if (side) {
                    func_80232664(rec[2]);
                    func_80232664(rec[1]);
                } else {
                    func_80232664(rec[1]);
                    func_80232664(rec[2]);
                }
            }
        }
    }
}

