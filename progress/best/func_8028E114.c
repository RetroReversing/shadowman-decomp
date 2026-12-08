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
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */

s32 func_80113AD0();
s32 func_80270090();
extern void *D_8006A4FC;
extern void *D_8007AFF8;

typedef struct { unsigned char pad_0[146]; unsigned short field_92; unsigned char pad_94[14]; short field_A2; unsigned char pad_A4[16]; float field_B4; unsigned char pad_B8[4]; float field_BC; unsigned char pad_C0[4]; float field_C4; float field_C8; float field_CC; } __repair_record_D_8007AFF8;
void func_8028E114(s32 arg0) {
    f32 temp_fv0f;
    f32 temp_fv1;
    s16 temp_v0;
    s16 temp_a1;
    int temp;

    temp_a1 = (u16) ((__repair_record_D_8007AFF8*)D_8007AFF8)->field_A2;
    temp = temp_a1 - 1;
    temp_v0 = temp;
    if (((__repair_record_D_8007AFF8*)D_8007AFF8)->field_A2 <= 0) {
        ((__repair_record_D_8007AFF8*)D_8007AFF8)->field_A2 = (s16) (s32) ((__repair_record_D_8007AFF8*)D_8007AFF8)->field_C4;
        ((__repair_record_D_8007AFF8*)D_8007AFF8)->field_BC = *(f32 *)(f32 *)0x2154FC;
        if ((func_80113AD0(arg0) & 0x3F) >= 0x20) {
            ((__repair_record_D_8007AFF8*)D_8007AFF8)->field_BC = *(f32 *)(f32 *)0x215500;
        }
        ((__repair_record_D_8007AFF8*)D_8007AFF8)->field_CC = *(f32 *)(f32 *)0x215504;
        temp_fv1 = M2C_FIELD(D_8006A4FC, f32 *, 0x28);
        temp_fv0f = ((__repair_record_D_8007AFF8*)D_8007AFF8)->field_B4;
        if (((temp_fv0f < temp_fv1) || ((u32) (((__repair_record_D_8007AFF8*)D_8007AFF8)->field_92 - 1) < 2U)) && ((temp_fv0f - *(f32 *)0x215508) < temp_fv1)) {
            ((__repair_record_D_8007AFF8*)D_8007AFF8)->field_CC = *(f32 *)(f32 *)0x21550C;
        }
        if (((__repair_record_D_8007AFF8*)D_8007AFF8)->field_92 != 0) {
            ((__repair_record_D_8007AFF8*)D_8007AFF8)->field_C8 = *(f32 *)(f32 *)0x215510;
            if ((func_80113AD0() & 0x3F) >= 0x20) {
                ((__repair_record_D_8007AFF8*)D_8007AFF8)->field_C8 = *(f32 *)(f32 *)0x215514;
            }
        }
    } else {
        ((__repair_record_D_8007AFF8*)D_8007AFF8)->field_A2 = temp_v0;
        if ((temp_v0 << 0x10) == 0) {
            func_80270090(arg0 & 0xFF, temp_a1);
        }
    }
}
