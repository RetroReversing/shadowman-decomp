#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_80116EB0(s32, s32, s32);
s32 func_8011BA20(void *, s32, s32);
extern s32 D_8004CA1C[];

void func_80106F38(void *arg0) {
    s8 *temp_t0;
    s32 *var_a0;
    s32 *var_a3;
    s32 temp_a2;
    s32 temp_t1;
    s32 var_v0;
    u32 var_s0;
    s32 temp_v1;

    var_s0 = 0;
    temp_v1 = *(s32 *)((s8 *)arg0 + 4);
    var_v0 = temp_v1 + 0xFFF;
    if (var_v0 < 0) {
        var_v0 = temp_v1 + 0x1FFE;
    }
    temp_t1 = var_v0 >> 12;
    temp_a2 = (temp_t1 + 1) & ~1;
    temp_t0 = *(s8 **)((s8 *)arg0 + 8);
    if (*(s32 *)(temp_t0 + 8) & 1) {
        *(s8 **)(temp_t0 + 0x10) = temp_t0 + 0x18 + (temp_t1 << 2);
    } else {
        *(s8 **)(temp_t0 + 0x10) = temp_t0 + 0x18;
    }
    var_a0 = (s32 *)D_8004CA1C;
    var_a3 = NULL;
    if (var_a0 != NULL) {
        do {
            var_a3 = var_a0;
            var_a0 = *(s32 **)var_a3;
            var_s0 = *(u16 *)((s8 *)var_a3 + 4) + *(u16 *)((s8 *)var_a3 + 6);
        } while (var_a0 != NULL);
    }
    if (var_s0 & 1) {
        var_s0 += 1;
    }
    if (var_s0 < 0x800U) {
        var_s0 = 0x800;
    }
    *(u16 *)(temp_t0 + 4) = var_s0;
    *(s16 *)(temp_t0 + 6) = (s16)temp_t1;
    *(s32 *)temp_t0 = 0;
    *var_a3 = (s32)temp_t0;
    func_8011BA20(*(void **)(temp_t0 + 0x10), 0xFF, temp_a2);
    func_80116EB0(*(s32 *)((s8 *)arg0 + 0xC), var_s0 << 12, 1);
}

