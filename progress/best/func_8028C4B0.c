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
extern int D_80052774;
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */

/* the jump table's data is not in the project: the switch below is cut where its jump was and its cases are not drafted (import the table's bytes, e.g. memory_regions.json for an overlay, and regenerate) */
s32 func_80109318();
s32 func_80113AD0();
s32 func_8022DEA0();
s32 func_8023B094();
s32 func_8026E2F4();
s32 func_80270E5C();
s32 func_8028C94C();
extern char D_212078[];
extern s32 D_800458F0;
extern char D_80052770[];
extern void *D_8006A4FC;
extern void *D_8007AFF8;
extern s32 jtbl_215358;

typedef struct {
    char pad0[0xC];
    s32 mC;
    char pad10[0x2B];
    u8 m3B;
    char pad3C[0x4];
    u8 m40;
    char pad41[0x3];
    s32 m44;
    char pad48[0x12];
    s16 m5A;
    char pad5C[0x28];
    f32 m84;
    char pad88[0x16];
    s16 m9E;
    char padA0[0x18];
    f32 mB8;
    char padBC[0x4];
    f32 mC0;
    f32 mC4;
} Rec_func_8028C4B0_D_8007AFF8;
typedef struct {
    char pad0[0x1C];
    f32 m1C;
    char pad20[0x44];
    void *m64;
} Rec_func_8028C4B0_D_8006A4FC;

s32 func_8028C4B0(void) {
    char *__base_D_212078;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 var_fv1;
    s32 *var_v0;
s32 *__repair_phase_var_v0;
    s32 temp_ret;
    
    s32 temp_v0_2;
    int temp_v1_2;
    u8 temp_v1;
    s32 temp;
    s32 *temp2;

    var_v0 = &D_800458F0;
    if (!((((Rec_func_8028C4B0_D_8007AFF8 *) D_8007AFF8)->m44) & 0x10000000)) {
        if ((D_800458F0 != 0) || ((((Rec_func_8028C4B0_D_8007AFF8 *) D_8007AFF8)->mC) == 0)) {
            __repair_phase_var_v0 = (s32 *) (((Rec_func_8028C4B0_D_8007AFF8 *) D_8007AFF8)->m3B);
            if (__repair_phase_var_v0 == NULL) {
                temp_v0_2 = func_8022DEA0(D_8007AFF8);
                if (temp_v0_2 != 0) {
                    return temp_v0_2;
                }
                {
temp_v0_2 = (((Rec_func_8028C4B0_D_8007AFF8 *) D_8007AFF8)->m44) | 0x10;
(((Rec_func_8028C4B0_D_8007AFF8 *) D_8007AFF8)->m44) = temp_v0_2;
return temp_v0_2;
}
            }
            /* Duplicate return node #29. Try simplifying control flow for better match */
            temp = (s32) __repair_phase_var_v0;
            return temp;
        }
        if (func_8026E2F4(0x83) == 0) {

            temp_v0_2 = (((Rec_func_8028C4B0_D_8007AFF8 *) D_8007AFF8)->m44) | 0x10;
            (((Rec_func_8028C4B0_D_8007AFF8 *) D_8007AFF8)->m44) = temp_v0_2;
            return temp_v0_2;
        }
        temp_fv0 = (((Rec_func_8028C4B0_D_8007AFF8 *) D_8007AFF8)->mC4) - (f32) D_80052774;
        (((Rec_func_8028C4B0_D_8007AFF8 *) D_8007AFF8)->mC4) = temp_fv0;
        if (temp_fv0 < 0.0f) {
            temp_ret = func_80113AD0();
            (((Rec_func_8028C4B0_D_8007AFF8 *) D_8007AFF8)->mC4) = (f32) ((temp_ret % 127) + 0x7F);
            func_80109318(0x12, D_8006A4FC + 0x24, 0, temp_ret / 127);
        }
        if ((((Rec_func_8028C4B0_D_8007AFF8 *) D_8007AFF8)->m9E) == -1) {
            func_8028C94C();
        }
        __base_D_212078 = D_212078;
        temp_v1_2 = M2C_FIELD((((((Rec_func_8028C4B0_D_8007AFF8 *) D_8007AFF8)->m40) * 0x6C) + __base_D_212078), u16 *, 4);
        if (((s32) ((s16) temp_v1_2 + ((u32) (temp_v1_2 << 0x10) >> 0x1F)) >> 1) >= (((Rec_func_8028C4B0_D_8007AFF8 *) D_8007AFF8)->m5A)) {
            (((Rec_func_8028C4B0_D_8007AFF8 *) D_8007AFF8)->mC0) = *(f32 *)(f32 *)0x215350;
        }
        func_80270E5C(__base_D_212078, D_8007AFF8);
        M2C_FIELD((((Rec_func_8028C4B0_D_8006A4FC *) D_8006A4FC)->m64), s16 *, 0xC) = 0;
        M2C_FIELD((((Rec_func_8028C4B0_D_8006A4FC *) D_8006A4FC)->m64), s16 *, 0xE) = 0;
        M2C_FIELD((((Rec_func_8028C4B0_D_8006A4FC *) D_8006A4FC)->m64), s16 *, 0x10) = 0;
        func_8023B094(D_8006A4FC);
        temp_v1 = (((Rec_func_8028C4B0_D_8007AFF8 *) D_8007AFF8)->m3B);
        if (temp_v1 < 0xFU) {
            temp2 = (s32 *)((temp_v1 * 4) + &jtbl_215358);
            return *temp2;
        }
        var_fv1 = (((Rec_func_8028C4B0_D_8007AFF8 *) D_8007AFF8)->m84) + *(f32 *)0x215394;
        (((Rec_func_8028C4B0_D_8007AFF8 *) D_8007AFF8)->mB8) = (f32) (((Rec_func_8028C4B0_D_8006A4FC *) D_8006A4FC)->m1C);
        if (var_fv1 < 0.0f) {
            var_fv1 += *(f32 *)0x215398;
        }
        temp_fv0_2 = *(f32 *)0x21539C;
        if (temp_fv0_2 < var_fv1) {
            var_fv1 -= temp_fv0_2;
        }
        (((Rec_func_8028C4B0_D_8006A4FC *) D_8006A4FC)->m1C) = var_fv1;
        var_v0 = func_8023B094(D_8006A4FC);
        /* Duplicate return node #29. Try simplifying control flow for better match */
        return (s32) var_v0;
    }
    return (s32) var_v0;
}
