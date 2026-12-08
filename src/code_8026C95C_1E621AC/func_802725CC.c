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
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */

f32 func_802403D4(f32 *, f32 *, f32);           /* extern */
s32 func_802727A0();
s32 func_80273800();
s32 func_802776D8();
extern char D_212078[];
extern void *D_8006A4FC;
extern char D_80075568[];
extern void *D_8007AFF8;
extern f32 D_8007B0A4;

s32 func_802725CC(s32 arg0) {
    char *__base_D_212078;
void *p8006A4FC;
char *__repair_addr;

    s32 *hoist_D_80075568;
    f32 temp_copy;
    f32 sp10[3];
    f32 sp20[3];
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0f;
    void *temp_v0;

    if (M2C_FIELD(D_8007AFF8, u8 *, 0xE2) != 1) {
        if ((M2C_FIELD(D_8007AFF8, s16 *, 0x20) == -1) && (M2C_FIELD(D_8007AFF8, s8 *, 0x14) <= 0) && !(M2C_FIELD(D_8007AFF8, s32 *, 0x44) & 0x01000000)) {
            if (func_80273800(D_8007AFF8) & 0xFFFF) {
                __base_D_212078 = D_212078;
                temp_v0 = (M2C_FIELD(D_8007AFF8, u8 *, 0x40) * 0x6C) + __base_D_212078;
                temp_fv0 = M2C_FIELD(temp_v0, f32 *, 0x14);
                temp_fv0f = M2C_FIELD(D_8007AFF8, f32 *, 0x80);
                if ((temp_fv0 * temp_fv0) < temp_fv0f) {
                    temp_fv0_2 = M2C_FIELD(temp_v0, f32 *, 0x18);
                    if (temp_fv0f < (temp_fv0_2 * temp_fv0_2)) {
                        func_802727A0(D_8007AFF8);
                        hoist_D_80075568 = D_80075568;
                        sp10[0] = M2C_FIELD(hoist_D_80075568, f32 *, 0x24);
                        sp10[1] = M2C_FIELD(hoist_D_80075568, f32 *, 0x28) + *(f32 *)0x213FE8;
                        sp10[2] = M2C_FIELD(hoist_D_80075568, f32 *, 0x2C);
                        p8006A4FC = D_8006A4FC;
                        sp20[0] = M2C_FIELD(p8006A4FC, f32 *, 0x24);
                        __repair_addr = (char *)(((M2C_FIELD(D_8007AFF8, u8 *, 0x40) * 0x6C) + __base_D_212078));
                        sp20[1] = M2C_FIELD(p8006A4FC, f32 *, 0x28) + M2C_FIELD(__repair_addr, f32 *, 0x30) + *(f32 *)0x213FEC;
                        sp20[2] = M2C_FIELD(p8006A4FC, f32 *, 0x2C);
                        temp_fv0_3 = func_802403D4(sp10, sp20, 1.0f);
                        D_8007B0A4 = temp_fv0_3;
                        if (temp_fv0_3 == 0.0f) {
                            M2C_FIELD(D_8007AFF8, f32 *, 0x70) = (f32) M2C_FIELD(hoist_D_80075568, f32 *, 0x24);
                            M2C_FIELD(D_8007AFF8, f32 *, 0x74) = (f32) M2C_FIELD(hoist_D_80075568, f32 *, 0x28);
                            temp_copy = (f32) M2C_FIELD(hoist_D_80075568, f32 *, 0x2C);
                            M2C_FIELD(D_8007AFF8, s32 *, 0x44) |= 0x40;
                            M2C_FIELD(D_8007AFF8, f32 *, 0x78) = temp_copy;
                            func_802776D8(arg0 & 0xFF);
                            return 1;
                        }
                        goto block_9;
                    }
                    /* Duplicate return node #10. Try simplifying control flow for better match */
                    return 0;
                }
            }
            goto block_9;
        }
        /* Duplicate return node #10. Try simplifying control flow for better match */
        return 0;
    }
block_9:
    return 0;
}

