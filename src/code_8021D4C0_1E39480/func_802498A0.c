#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_80109318();
s32 func_80237428();
s32 func_8026E4CC();
extern s32 D_8002D2B4;
extern void *D_8005E9F0;
extern s32 D_80069738;
extern s32 D_800698A0;

typedef struct { s16 f0; u8 pad_2[0x2]; f32 f4; f32 f8; f32 fC; f32 f10; f32 f14; f32 f18; s8 f1C; u8 f1D; u8 f1E; u8 pad_1F[0x1]; f32 f20; f32 f24; f32 f28; u8 pad_2C[0x4]; s32 f30; u8 pad_34[0x14]; f32 f48; } PtrRec_var_v1;
void func_802498A0(void *arg0) {
    f32 temp_fv0;
    s16 temp_v1;
    s32 temp_v0;
    void **temp_s1;
    void *temp_s0;
    void *var_v1;
    f32 temp_copy;

    temp_s0 = (*(void **)((s8 *)arg0 + 8));
    temp_v1 = (*(s16 *)((s8 *)temp_s0 + 0x7A));
    if ((temp_v1 == 1) || (temp_v1 == 0x7F)) {
        if (temp_v1 != 0x7F) {
            func_8026E4CC(temp_s0, 0x7F);
            (*(s16 *)((s8 *)temp_s0 + 0x7A)) = 0x7F;
            func_80109318(-1, temp_s0 + 0x24, 0);
        }
        temp_s1 = (*(void ***)((s8 *)temp_s0 + 0x6C));
        if (((*(s8 *)((s8 *)temp_s0 + 0x71)) == D_8002D2B4) && (D_800698A0 == (*(s32 *)((s8 *)D_8005E9F0 + 0x10)))) {
            var_v1 = *temp_s1;
            if ((var_v1 == NULL) || ((*(s32 *)((s8 *)var_v1 + 0x2C)) != arg0)) {
                temp_v0 = func_80237428();
                if (temp_v0 != -1) {
                    temp_fv0 = *(f32 *)0x202D80;
                    var_v1 = D_800698A0 + (temp_v0 * 0x5C);
                    *temp_s1 = var_v1;
                    (*(void **)((s8 *)var_v1 + 0x2C)) = arg0;
                    ((PtrRec_var_v1 *) var_v1)->f18 = temp_fv0;
                    ((PtrRec_var_v1 *) var_v1)->f48 = temp_fv0;
                    ((PtrRec_var_v1 *) var_v1)->f20 = (f32) ((PtrRec_var_v1 *) var_v1)->f4;
                    ((PtrRec_var_v1 *) var_v1)->f24 = (f32) ((PtrRec_var_v1 *) var_v1)->f8;
                    ((PtrRec_var_v1 *) var_v1)->f28 = (f32) ((PtrRec_var_v1 *) var_v1)->fC;
                    ((PtrRec_var_v1 *) var_v1)->f4 = *(f32 *)((s8 *)temp_s0 + 0x24);
                    ((PtrRec_var_v1 *) var_v1)->f8 = *(f32 *)((s8 *)temp_s0 + 0x28) - *(f32 *)0x202D84;
                    temp_copy = *(f32 *)((s8 *)temp_s0 + 0x2C);
                    ((PtrRec_var_v1 *) var_v1)->f14 = *(f32 *)0x202D88;
                    ((PtrRec_var_v1 *) var_v1)->f10 = *(f32 *)0x202D8C;
                    ((PtrRec_var_v1 *) var_v1)->f0 = 6;
                    ((PtrRec_var_v1 *) var_v1)->f1C = 0x78;
                    ((PtrRec_var_v1 *) var_v1)->f1D = 0xC4;
                    ((PtrRec_var_v1 *) var_v1)->f1E = 0xFF;
                    ((PtrRec_var_v1 *) var_v1)->fC = temp_copy;
                    goto block_10;
                }
            } else {
block_10:
                ((PtrRec_var_v1 *) var_v1)->f30 = (s32) (D_80069738 + 1);
            }
        }
    }
}

