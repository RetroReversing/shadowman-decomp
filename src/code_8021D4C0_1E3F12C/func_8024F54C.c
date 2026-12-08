#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern s32 D_80074BF4;
extern s32 D_80075F20;
extern s32 D_8002C2A0;
void func_8024F54C(void *arg0) {
    f32 temp_fv0;
    f32 temp_fv0f;
    s32 var_s0;
    void *temp_s1;
    void *var_a0;
    s32 *flags;
    s16 *tbl;

    if (D_80074BF4 & 1) {
        temp_s1 = ((void **)((s8 *)arg0 + 8))[0];
        if ((*(s16 *)((s8 *)temp_s1 + 0x7A) == 1) && (*(f32 *)((s8 *)temp_s1 + 0x14) != *(f32 *)0x203104)) {
            temp_fv0 = *(f32 *)((s8 *)temp_s1 + 0xC);
            temp_fv0f = *(f32 *)0x203108;
            if (temp_fv0f <= temp_fv0) goto neg_path;
            var_s0 = (s32)temp_fv0;
            goto joined;
neg_path:
            var_s0 = (s32)(temp_fv0 - temp_fv0f);
            var_s0 = var_s0 | 0x80000000U;
joined:
            var_a0 = (s8 *)temp_s1 + 0x24;
            *(s16 *)((s8 *)temp_s1 + 0x7A) = 0;
            func_8026E4E8(var_a0, 0);
            flags = (s32 *)&D_80075F20;
            flags[11] = flags[11] | (1 << var_s0);
            func_80109318(8, 0, 0);
            func_802A0170();
            tbl = (s16 *)&D_8002C2A0;
            func_80230A3C(tbl[0xD1]);
            tbl[0xD1] = 0x37;
            *(f32 *)((s8 *)temp_s1 + 0x14) = *(f32 *)0x20310C;
        }
    }
}

