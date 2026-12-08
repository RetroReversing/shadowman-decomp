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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_80270090(s32);
f32 func_80272260(void);
s32 func_80273800();
M2C_UNK func_80273FB8();
M2C_UNK func_802776D8(s32);
extern M2C_UNK D_80075568;
extern void *D_8007AFF8;
extern M2C_UNK D_8007B008;
extern f32 D_8007B010;

s32 func_80272354(s32 arg0, f32 arg1) {
    M2C_UNK *__base_D_80075568;
    f32 temp_fv0;
    f32 temp_fv0_2;

    if (M2C_FIELD(D_8007AFF8, s16 *, 0x20) == -1) {
        if ((M2C_FIELD(D_8007AFF8, s32 *, 0x44) & 0x800000) && (M2C_FIELD(D_8007AFF8, s8 *, 0x4C) == 0)) {
            M2C_UNK *__base_D_80075568_a1;
            __base_D_80075568_a1 = &D_80075568;
            M2C_FIELD(D_8007AFF8, f32 *, 0x70) = (f32) M2C_FIELD(__base_D_80075568_a1, f32 *, 0x24);
            M2C_FIELD(D_8007AFF8, f32 *, 0x74) = (f32) M2C_FIELD(__base_D_80075568_a1, f32 *, 0x28);
            M2C_FIELD(D_8007AFF8, f32 *, 0x78) = (f32) M2C_FIELD(__base_D_80075568_a1, f32 *, 0x2C);
            temp_fv0 = func_80272260();
            if (M2C_FIELD(&D_8007B008, f32 *, 4) < temp_fv0) {
                if (temp_fv0 < D_8007B010) {
                    if (!(M2C_FIELD(D_8007AFF8, s32 *, 0x48) & 0x1000)) {
                        M2C_FIELD(D_8007AFF8, s8 *, 0x3C) = 4;
                    }
                    func_80270090(arg0 & 0xFF);
                    return 1;
                }
                goto block_9;
            }
block_9:
            if (!(M2C_FIELD(D_8007AFF8, s32 *, 0x48) & 0x1000)) {
                M2C_FIELD(D_8007AFF8, s8 *, 0x3C) = 4;
            }
            M2C_FIELD(D_8007AFF8, s32 *, 0x44) = (s32) (M2C_FIELD(D_8007AFF8, s32 *, 0x44) | 0x40);
            func_802776D8(5);
            return 0;
        }
        temp_fv0_2 = func_80272260();
        if ((M2C_FIELD(&D_8007B008, f32 *, 4) < temp_fv0_2) && (temp_fv0_2 < D_8007B010)) {
            if (M2C_FIELD(D_8007AFF8, f32 *, 0x80) < (arg1 * arg1)) {
                if (!(func_80273800() & 0xFFFF)) {
                    func_80273FB8();
                    return 0;
                }
                M2C_FIELD(D_8007AFF8, s32 *, 0x10) = 0;
                {
                    M2C_UNK *base2 = &D_80075568;
                    M2C_FIELD(D_8007AFF8, f32 *, 0x70) = (f32) M2C_FIELD(base2, f32 *, 0x24);
                    M2C_FIELD(D_8007AFF8, f32 *, 0x74) = (f32) M2C_FIELD(base2, f32 *, 0x28);
                    M2C_FIELD(D_8007AFF8, f32 *, 0x78) = (f32) M2C_FIELD(base2, f32 *, 0x2C);
                }
                if (!(M2C_FIELD(D_8007AFF8, s32 *, 0x48) & 0x1000)) {
                    M2C_FIELD(D_8007AFF8, s8 *, 0x3C) = 4;
                }
                do { do { func_802776D8(arg0 & 0xFF); } while (0); } while (0);
                return 1;
            }
            return 0;
        }
        return 0;
    }
    return 0;
}

