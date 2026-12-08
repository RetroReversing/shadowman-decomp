#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
void *func_80103878(s32, s32, s32, s32);
s32 func_80113AD0();
f32 func_8022EBE8(f32);
f32 func_8022EC3C(f32);
void *func_80296BC0(void *, f32 *, s32 *);
extern s32 D_80036CB8;
extern s32 D_8007DB88;

void func_802A2C6C(void *arg0) {
    f32 sp10[3];
    f32 temp_fs0f;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    s32 temp_ret;
    void *temp_v0;
    void *temp_v1;

    temp_fv0 = *((f32 *)((char *)arg0 + 0x54)) - *((f32 *)((char *)&D_8007DB88 + 4));
    *((f32 *)((char *)arg0 + 0x54)) = temp_fv0;
    if (temp_fv0 <= 0.0f) {
        *((f32 *)((char *)arg0 + 0x54)) = 0.0f;
    }
    temp_fs0f = *((f32 *)0x21606C);
    temp_fv0_2 = func_8022EBE8(temp_fs0f);
    sp10[0] = temp_fv0_2;
    if (temp_fv0_2 < 0.0f) {
        sp10[0] = temp_fv0_2 - *((f32 *)0x216070);
    }
    if (sp10[0] > 0.0f) {
        sp10[0] += *((f32 *)0x216074);
    }
    temp_fv0_3 = func_8022EC3C(temp_fs0f);
    sp10[1] = temp_fv0_3;
    if (temp_fv0_3 < 0.0f) {
        sp10[1] = temp_fv0_3 - *((f32 *)0x216078);
    }
    if (sp10[1] > 0.0f) {
        sp10[1] += *((f32 *)0x21607C);
    }
    temp_fv0_4 = func_8022EBE8(temp_fs0f);
    sp10[2] = temp_fv0_4;
    if (temp_fv0_4 < 0.0f) {
        sp10[2] = temp_fv0_4 - *((f32 *)0x216080);
    }
    if (sp10[2] > 0.0f) {
        sp10[2] += *((f32 *)0x216084);
    }
    temp_v0 = func_80296BC0(arg0, sp10, &D_80036CB8);
    if (temp_v0 != NULL) {
        temp_fv0_5 = *((f32 *)0x216088);
        *((f32 *)((char *)temp_v0 + 0x50)) = temp_fv0_5;
        *((f32 *)((char *)temp_v0 + 0x54)) = temp_fv0_5;
        temp_ret = func_80113AD0();
        *((s32 *)((char *)temp_v0 + 0x6C)) = temp_ret % 22;
        *((void **)((char *)temp_v0 + 0x44)) = func_80103878(0xBC, 2, 0, temp_ret / 22);
        *((u8 *)((char *)temp_v0 + 0x72)) = *((u8 *)((char *)temp_v0 + 0x72)) | 8;
        temp_v1 = *((void **)((char *)temp_v0 + 0x44));
        if (temp_v1 != NULL) {
            *((s32 *)((char *)temp_v1 + 4)) = 0;
            *((s32 *)((char *)temp_v1 + 0)) = 0;
        }
    }
}

