#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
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

M2C_UNK func_8023DF7C(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32); /* extern */
s32 func_80269DB8();                                /* extern */
extern s32 D_800458F0;
extern M2C_UNK D_80075518;
extern M2C_UNK D_80075568;
extern s32 D_800755F8;

void func_802683B0(void) {
char *__repair_addr;

    M2C_UNK var_a2;

    if (((func_80269DB8() & 0xFF) == 1) && (D_800458F0 == 0)) {
__repair_addr = (char *)(((M2C_UNK *) ((u8 *) &D_80075568 - 0x50)));

        if (!(M2C_FIELD(__repair_addr, u16 *, 0x1C) & 4)) {
            if (D_800755F8 != 0) {
                var_a2 = 0x67;
                func_8023DF7C(((M2C_UNK *) ((u8 *) &D_80075518 + 0x50)), ((M2C_UNK *) ((u8 *) &D_80075568 - 0x50)), var_a2, 0xA, 0x78, 2);
            } else {
                var_a2 = 0x4F;
                func_8023DF7C(((M2C_UNK *) ((u8 *) &D_80075518 + 0x50)), ((M2C_UNK *) ((u8 *) &D_80075568 - 0x50)), var_a2, 0xA, 0x4B, 2);
            }
        }
        if (M2C_FIELD(&D_80075518, s16 *, 0) != -1) {
            func_8023DF7C(&D_80075568, &D_80075518, -1, 0xA, 0x4B, 0);
        }
        if (M2C_FIELD(&D_80075518, s16 *, 2) != -1) {
            func_8023DF7C(&D_80075568, &D_80075518, -1, 0xA, 0x4B, 1);
        }
    }
}

