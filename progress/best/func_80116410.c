/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64 -ffast-math -fno-expensive-optimizations, tried by autopilot */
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

void *func_801176C0();      /* extern */
extern void *D_80027780;
extern void *D_80027784;
extern s32 D_A4400000;

void func_80116410(void) {
    s32 sp10;
    s32 *sp14;
    void *sp18;
    void *sp1C;
    f32 temp_f0;
    f32 temp_f5;
    f64 var_f2;
    s32 temp_a2;
    s32 temp_s7;
    s32 temp_v0;
    u16 temp_v1;
    void *temp_a3;
    void *temp_fp;
    void *temp_v0_2;
    void *var_a1;
    void *var_a3;
    void *var_t4;
    void *var_t8;
    s32 temp;
    unsigned int temp2;
    void **__base_D_80027780;

    __base_D_80027780 = &D_80027780;

    temp_fp = D_80027784;
    temp_a3 = (*(s32 **)((s8 *)temp_fp + 8));
    temp = *(volatile s32 *)0xA4400010 & 1;
    temp_s7 = temp;
    sp18 = temp_a3;
    var_a3 = temp_a3;
    var_a1 = func_801176C0((*(s32 *)((s8 *)temp_fp + 4))) + (*(s32 *)((s8 *)(var_a3 + (temp_s7 * 0x14)) + 0x28));
    if ((*(u16 *)((s8 *)temp_fp + 0)) & 2) {
        (*(s32 *)((s8 *)temp_fp + 0x20)) = (s32) ((*(s32 *)((s8 *)temp_fp + 0x20)) | ((*(s32 *)((s8 *)var_a3 + 0x20)) & ~0xFFF));
    } else {
        (*(s32 *)((s8 *)temp_fp + 0x20)) = (s32) (*(s32 *)((s8 *)var_a3 + 0x20));
    }
    if ((*(u16 *)((s8 *)temp_fp + 0)) & 4) {
        temp_v0 = (*(s32 *)((s8 *)(var_a3 + (temp_s7 * 0x14)) + 0x2C)) & 0xFFF;
        var_f2 = (f64) temp_v0;
        if (temp_v0 < 0) {
            var_f2 += *(f64 *)0x102570;
        }
        temp_f0 = (*(f32 *)((s8 *)temp_fp + 0x24)) * (f32) var_f2;
        temp_f5 = *(f32 *)0x102578;
        if (temp_f5 <= temp_f0) {
            s32 var_v0_a1;
            s32 var_v1_a1;
            do { temp2 = (s32) (temp_f0 - temp_f5) | 0x80000000; } while (0);
            var_v1_a1 = temp2;
            var_v0_a1 = temp_s7 * 4;
            (*(s32 *)((s8 *)temp_fp + 0x2C)) = var_v1_a1;
            (*(s32 *)((s8 *)temp_fp + 0x2C)) = (s32) ((*(s32 *)((s8 *)temp_fp + 0x2C)) | ((*(s32 *)((s8 *)(var_a3 + ((var_v0_a1 + temp_s7) * 4)) + 0x2C)) & ~0xFFF));
        } else {
            s32 var_v0_a2;
            s32 var_v1_a2;
            do { var_v1_a2 = (s32) temp_f0; } while (0);
            var_v0_a2 = temp_s7 * 4;
            (*(s32 *)((s8 *)temp_fp + 0x2C)) = var_v1_a2;
            (*(s32 *)((s8 *)temp_fp + 0x2C)) = (s32) ((*(s32 *)((s8 *)temp_fp + 0x2C)) | ((*(s32 *)((s8 *)(var_a3 + ((var_v0_a2 + temp_s7) * 4)) + 0x2C)) & ~0xFFF));
        }
    } else {
        (*(s32 *)((s8 *)temp_fp + 0x2C)) = (s32) (*(s32 *)((s8 *)(var_a3 + (temp_s7 * 0x14)) + 0x2C));
    }
    temp_v1 = (*(volatile u16 *)((s8 *)temp_fp + 0));
    temp_a2 = (*(volatile s32 *)((s8 *)var_a3 + 0x1C));
    sp10 = temp_a2;
    if (temp_v1 & 0x20) {
        sp10 = 0;
    }
    if (temp_v1 & 0x40) {
        (*(s32 *)((s8 *)temp_fp + 0x2C)) = 0;
        sp18 = var_a3;
        var_a1 = func_801176C0((*(s32 *)((s8 *)temp_fp + 4)));
    }
    if ((*(u16 *)((s8 *)temp_fp + 0)) & 0x80) {
        (*(s32 *)((s8 *)temp_fp + 0x2C)) = (s32) (((*(u16 *)((s8 *)temp_fp + 0x28)) << 0x10) & 0x03FF0000);
        sp18 = var_a3;
        var_a1 = func_801176C0((*(s32 *)((s8 *)temp_fp + 4)));
    }
    do { var_t8 = temp_fp; } while (0);
    sp14 = (s32 *)0xA4400008;
    var_t4 = (*__base_D_80027780);
    sp1C = (void *) ((0x30) + (s32) var_t8);
    *(void **)0xA4400004 = var_a1;
    (*__base_D_80027780) = var_t8;
    temp_v0_2 = var_a3 + (temp_s7 * 0x14);
    *sp14 = (*(s32 *)((s8 *)var_a3 + 8));
    *(volatile u32 *)0xA4400014 = (*(s32 *)((s8 *)var_a3 + 0xC));
    *(volatile s32 *)0xA4400018 = (*(s32 *)((s8 *)var_a3 + 0x10));
    *(volatile s32 *)0xA440001C = (*(s32 *)((s8 *)var_a3 + 0x14));
    *(volatile s32 *)0xA4400020 = (*(s32 *)((s8 *)var_a3 + 0x18));
    *(volatile s32 *)0xA4400024 = sp10;
    *(volatile s32 *)0xA4400028 = (*(s32 *)((s8 *)temp_v0_2 + 0x30));
    *(volatile s32 *)0xA440002C = (*(s32 *)((s8 *)temp_v0_2 + 0x34));
    *(volatile s32 *)0xA440000C = (*(s32 *)((s8 *)temp_v0_2 + 0x38));
    *(volatile s32 *)0xA4400030 = (*(s32 *)((s8 *)var_t8 + 0x20));
    *(volatile s32 *)0xA4400034 = (*(s32 *)((s8 *)var_t8 + 0x2C));
    do { D_A4400000 = (*(s32 *)((s8 *)var_t8 + 0xC)); } while (0);
    D_80027784 = var_t4;
    __repair_rows: {
        do { do { (*(s32 *)((s8 *)var_t4 + 0)) = (s32) (*(s32 *)((s8 *)var_t8 + 0));
        (*(s32 *)((s8 *)var_t4 + 4)) = (s32) (*(s32 *)((s8 *)var_t8 + 4));
        (*(s32 *)((s8 *)var_t4 + 8)) = (s32) (*(s32 *)((s8 *)var_t8 + 8));
        (*(s32 *)((s8 *)var_t4 + 0xC)) = (s32) (*(s32 *)((s8 *)var_t8 + 0xC)); } while (0); } while (0);
        do { var_t8 += 0x10; } while (0);
        var_t4 += 0x10;
    }
if (var_t8 != sp1C) goto __repair_rows;
}
