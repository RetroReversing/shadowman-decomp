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
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64 -ffast-math, tried by autopilot */

f32 func_801132A0(f32);                             /* extern */
f32 func_80113BE0(f32);                             /* extern */

/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x18, 0x1c, 0x20, 0x24, 0x28, 0x2c, 0x30, 0x34, 0x38, 0x3c, 0x50, 0x54, 0x60, 0x64, 0x70, 0x74, 0x80, 0x84, 0x90, 0x94, 0x98, 0x9c], gap at: 0x40. */
typedef struct {
    char pad0[0x64];
    void *m64;
} Rec_func_8026CB74_arg0;
typedef struct {
    char pad0[0x18];
    s32 m18;
    char pad1C[0x4];
    void *m20;
    s32 m24;
    s32 m28;
    char pad2C[0xA];
    u16 m36;
} Rec_func_8026CB74_temp_v0;
typedef struct {
    s16 m0;
    char pad2[0x2];
    s16 m4;
} Rec_func_8026CB74_temp_v0_2;
typedef struct {
    u16 m0;
    u16 m2;
} Rec_func_8026CB74_var_s2;
typedef struct {
    s16 m0;
    s16 m2;
} Rec_func_8026CB74_temp_v1;
typedef struct {
    char pad0[0x4];
    s8 m4;
    s8 m5;
    s8 m6;
    s8 m7;
} Rec_func_8026CB74_temp_v1_2;
typedef struct {
    char pad0[0x7];
    s8 m7;
} Rec_func_8026CB74_temp_v0_3;

void func_8026CB74(void *arg0, s8 arg1, f32 arg2, f32 arg3, f32 arg4) {
    s32 sp10;
    s32 sp14;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs0f;
    f32 temp_fs0f_2;
    f32 temp_fs0f_3;
    f32 temp_fs1;
    f32 temp_fs1f;
    f32 temp_fs2;
    f32 temp_fs2f;
    f32 temp_fs3;
    f32 temp_fs3f;
    f32 temp_fs4;
    f32 temp_fs4f;
    f32 temp_fs5f;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0f;
    f32 temp_fv0f_2;
    s32 temp_s1;
    s32 var_v1_2;
    s32 var_v1_3;
    char *var_s3;
    s32 temp_fp;
    s32 temp_s0;
    u16 temp_s5;
    u32 var_s4;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v1;
    void *temp_v1_2;
    void *var_s2;
    s8 *temp;

    temp_v0 = (((Rec_func_8026CB74_arg0 *) arg0)->m64);
    var_s3 = (((Rec_func_8026CB74_temp_v0 *) temp_v0)->m20);
    temp_fp = (((Rec_func_8026CB74_temp_v0 *) temp_v0)->m36);
    var_s4 = 0;
    sp10 = (((Rec_func_8026CB74_temp_v0 *) temp_v0)->m18);
    sp14 = (((Rec_func_8026CB74_temp_v0 *) temp_v0)->m24);
    temp_s1 = (((Rec_func_8026CB74_temp_v0 *) temp_v0)->m28);
    if (temp_fp != 0) {
        var_s2 = var_s3 + 2;
        temp_fs4 = *(f32 *)0x20E4A4;
        temp_fs5f = *(f32 *)0x20E4AC;
        temp_fs4f = (arg4 * *(f32 *)0x20E4A0) + *(f32 *)0x20E4A8;
        __repair_rows: {
            temp_v0_2 = (*(u16 *)var_s3 * 6) + sp10;
            temp_fs2f = (f32) (((Rec_func_8026CB74_temp_v0_2 *) temp_v0_2)->m0);
            temp_fs3f = (f32) (((Rec_func_8026CB74_temp_v0_2 *) temp_v0_2)->m4);
            temp_s0 = (((Rec_func_8026CB74_var_s2 *) var_s2)->m2);
            temp_s5 = (((Rec_func_8026CB74_var_s2 *) var_s2)->m0);
            temp = (s8 *)((s8 *)((temp_s0 * 8) + temp_s1) + 4);
            temp_fs3 = -sqrtf((temp_fs2f * temp_fs2f) + (temp_fs3f * temp_fs3f));
            (*temp) = (s8) (!(temp_fs4 <= temp_fs4f)) ? (s32) ((s32) temp_fs4f) : (s32) ((s32) (temp_fs4f - temp_fs4) | 0x80000000);
            temp_fv0 = (arg4 * *(f32 *)0x20E4B0) + *(f32 *)0x20E4B4;
            if (temp_fs4 <= temp_fv0) {
                var_v1_2 = (s32) (temp_fv0 - temp_fs4);
var_v1_2 = var_v1_2 | 0x80000000;
            } else {
                var_v1_2 = (s32) temp_fv0;
            }
            temp_fv0_2 = arg4 * *(f32 *)0x20E4B8;
            (*(s8 *)((s8 *)((temp_s0 * 8) + temp_s1) + 5)) = (s8) var_v1_2;
            if (temp_fs4 <= temp_fv0_2) {
                var_v1_3 = (s32) (temp_fv0_2 - temp_fs4) | 0x80000000;
            } else {
                var_v1_3 = (s32) temp_fv0_2;
            }
            temp_fs1f = (arg3 + arg2) * *(f32 *)0x20E4BC;
            (*(s8 *)((s8 *)((temp_s0 * 8) + temp_s1) + 6)) = (s8) var_v1_3;
            temp_fs0f = arg4 + *(f32 *)0x20E4C0;
            temp_fs2 = *(f32 *)0x20E4C4 - arg4;
            temp_fs1 = (temp_fs3 + arg3 + arg2) * *(f32 *)0x20E4D0;
            temp_fs0 = temp_fs2f * (temp_fs0f * ((func_80113BE0(temp_fs1f) * temp_fs5f * temp_fs2) + *(f32 *)0x20E4C8) * *(f32 *)0x20E4CC);
            temp_fs0_2 = temp_fs0 + (func_80113BE0(temp_fs1) * temp_fs5f);
            temp_fs0f_2 = temp_fs3f * (temp_fs0f * ((-func_801132A0(temp_fs1f) * temp_fs5f) + *(f32 *)0x20E4D4) * *(f32 *)0x20E4D8);
            temp_fv0f = *(f32 *)0x20E4DC;
            temp_fs0f_3 = (temp_fs0f_2 + (func_80113BE0(temp_fs1) * temp_fs5f * temp_fs2)) * temp_fv0f;
            var_v1_3 = (temp_s5 * 4); temp_v1 = var_v1_3 + sp14;
            (((Rec_func_8026CB74_temp_v1 *) temp_v1)->m0) = (s16) (s32) (temp_fs0_2 * temp_fv0f);
            (((Rec_func_8026CB74_temp_v1 *) temp_v1)->m2) = (s16) (s32) temp_fs0f_3;
            if ((*(f32 *)0x20E4E0 < temp_fs3) && (temp_fs3 < *(f32 *)0x20E4E4)) {
do {
                temp_v1_2 = (temp_s0 * 8) + temp_s1;
                (((Rec_func_8026CB74_temp_v1_2 *) temp_v1_2)->m7) = arg1;
                (((Rec_func_8026CB74_temp_v1_2 *) temp_v1_2)->m4) = 0xFF;
                (((Rec_func_8026CB74_temp_v1_2 *) temp_v1_2)->m5) = 0xFF;
                (((Rec_func_8026CB74_temp_v1_2 *) temp_v1_2)->m6) = 0xFF;
} while (0);
} else {
                temp_fv0f_2 = (f32) (arg1 & 0xFF);
                temp_fv0_3 = temp_fv0f_2;
                temp_fv0_3 -= ((-temp_fs3 * temp_fv0f_2 * *(f32 *)0x20E4E8));
                temp_v0_3 = (temp_s0 * 8) + temp_s1;
                if (!(temp_fs4 <= temp_fv0_3)) {
                    (((Rec_func_8026CB74_temp_v0_3 *) temp_v0_3)->m7) = (s8) (s32) temp_fv0_3;
                } else {
                    (((Rec_func_8026CB74_temp_v0_3 *) temp_v0_3)->m7) = (s8) ((s32) (temp_fv0_3 - temp_fs4) | 0x80000000);
                }
            }
            /*__repair_update_run*/do { var_s2 += 6;
            var_s4 += 1;
            var_s3 += 6; } while (0);
        }
if (var_s4 < temp_fp) goto __repair_rows;
    }
}
