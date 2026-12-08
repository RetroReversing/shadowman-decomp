#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_8025FEA0();
void func_8026E26C(s32);
s32 func_8026E2F4(s32);
void func_802D2B40(s32);
extern u8 D_21A094[];
extern s32 D_80045BBC;
extern s32 D_80074BB0;
extern s32 D_80075568[];
extern s8 D_80075F21;
extern M2C_UNK D_8007C330;
extern s32 D_8007C33C;
extern u8 D_8007DC04;
extern u8 D_8007DC05;

typedef struct { s32 m0; s32 m1; s32 m2; } Words3;
struct __rows_D_21A094_8 { struct { s32 m0; s32 m4; } e[1]; };

void func_802D3A80(void) {
    Words3 *src;
    Words3 *dst;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s1_2;
    s32 var_a0;
    void *temp_a0;

    if ((u32) (D_8007DC04 - 4) >= 2U) {
        dst = (Words3 *)&D_8007C330;
        src = (Words3 *)&D_80075568[0];
        *dst = *(Words3 *)((s32 *)src + 9);
        temp_s1 = func_8025FEA0(0x10);
        temp_s0 = func_8025FEA0(0x11);
        temp_s1_2 = (temp_s1 & 0xFF) + (temp_s0 & 0xFF) + (func_8025FEA0(0x1C) & 0xFF);
        if ((D_80074BB0 == 0x10) && (temp_s1_2 == 3) && (func_8026E2F4(0x20) == 0)) {
            if (func_8026E2F4(0xE) != 0) {
                func_802D2B40(6);
            } else {
                func_802D2B40(7);
            }
            func_8026E26C(0xF);
            D_80045BBC = 1;
            return;
        }
        if ((D_8007DC05 != 0) || (D_80075F21 != -1)) {
            { u8 *bp = D_21A094; temp_a0 = bp + D_80074BB0 * 8; }
            if ((M2C_FIELD(temp_a0, s32 *, 0) != -1) && (func_8026E2F4(M2C_FIELD(temp_a0, s32 *, 4)) == 0)) {
                func_8026E26C(((struct __rows_D_21A094_8 *)D_21A094)->e[D_80074BB0].m4);
                func_802D2B40(((struct __rows_D_21A094_8 *)D_21A094)->e[D_80074BB0].m0);
                if (D_8007C33C == 1) {
                    goto block_12;
                }
            } else {
                goto block_13;
            }
        }
    } else {
block_12:
block_13:
        func_802D2B40((s32) D_80075F21);
    }
}

