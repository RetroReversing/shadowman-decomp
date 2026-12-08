#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_80240918(void *);
u16 func_80240BC4(u16, u16);
extern void *D_8005E9F0;
extern void *D_80061A10;
extern u8 D_8006A510;
void func_80240A80(s32 arg0) {
    u8 *temp_s0;
    u8 *temp_s0_2;
    u8 *temp_v1;
    u8 *s1;
    f32 dot;
/* Inferred frame reservation; original purpose unknown. */
char __repair_stack_padding[8];
    s1 = &D_8006A510;
    if (*(s32 *)(s1 + 0x78) == 0) {
        if (arg0 < 0) {
            temp_s0 = *(u8 **)((u8 *)D_8005E9F0 + 8) + (~arg0 * 0x28);
            if (func_80240918(temp_s0 + 0xC) != 0) {
                func_80240BC4(*(s16 *)temp_s0, *(s16 *)(temp_s0 + 2));
            }
        } else {
            temp_s0_2 = *(u8 **)((u8 *)D_8005E9F0 + 4) + (arg0 * 0x22);
            if (func_80240918(temp_s0_2 + 0xE) != 0) {
                temp_v1 = *(u8 **)((u8 *)D_80061A10 + 0x1C) + (*(s16 *)temp_s0_2 * 0x10);
                dot = (*(f32 *)(s1 + 0) * *(f32 *)temp_v1) + (*(f32 *)(s1 + 4) * *(f32 *)(temp_v1 + 4)) + (*(f32 *)(s1 + 8) * *(f32 *)(temp_v1 + 8)) + *(f32 *)(temp_v1 + 0xC);
                *(f32 *)((u8 *)__builtin_frame_address(0) + 0x10) = dot;
                if (dot < 0.0f) {
                    func_80240A80(*(s16 *)(temp_s0_2 + 4));
                    func_80240A80(*(s16 *)(temp_s0_2 + 2));
                } else {
                    func_80240A80(*(s16 *)(temp_s0_2 + 2));
                    func_80240A80(*(s16 *)(temp_s0_2 + 4));
                }
            }
        }
    }
}

