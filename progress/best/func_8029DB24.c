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

void *func_8021E37C(s32);                           /* extern */
s32 func_80222D10(void *, u32, s32, s32 *, void *); /* extern */
extern s32 *D_8002C1B0;
extern s32 D_80036B9C;
extern s32 *D_8007BB24;

/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x20, 0x24, 0x28, 0x2c, 0x30, 0x34, 0x38, 0x3c, 0x48, 0x4c], gap at: 0x40. */
#define sp18 (*(s32 *)(sp + 0x18))
#define unksp1B (*(s32 *)(sp + 0x1B))
static inline int repair_nonzero(int value) { return value != 0; }
void func_8029DB24(void *arg0) {
  void *__repair_entry_var_s1;
    s32 *p8007BB24;
s32 *__repair_phase_p8007BB24;
    u8 sp[80];
    s32 *var_v0;
    f32 temp_fs0;
    f32 temp_fs0f;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0f;
    f32 temp_fv0f_2;
    f32 temp_fv0f_3;
    f32 temp_fv0f_4;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1f;
    f32 var_ft0;
    f32 var_ft0f;
    f32 var_ft1;
    f32 var_fv0;
    f32 var_fv0_2;
    f32 var_fv0f;
    f32 var_fv1_2;
    f32 var_fv1f;
    f64 var_fv1;
    s32 temp_s0;
    s32 temp_v1;
    
    s32 var_t1;
    u32 var_a1_2;
    u32 var_s2;
    u32 var_s3;
    u32 var_t2;
    void *temp_a0;
    void *temp_a2;
    void *temp_a3;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v1_2;
    void *var_a2;
    void *var_s1;
    void *var_t0;

    if (D_8007BB24 != NULL) {
        temp_fv0 = (*(const f32 *)((s8 *)arg0 + 0x58));
        temp_fv0f = *(f32 *)0x215D00;
        do {
            p8007BB24 = D_8007BB24;
            temp_a2 = (void *)(p8007BB24); temp_a2 = (void *)((char *)temp_a2 + (s32)((((*(const s8 *)((s8 *)arg0 + 0x73)) * 0x1E04) + 8)));
        } while (0);
        (*(f32 *)((s8 *)arg0 + 0x58)) = (f32) (temp_fv0 + *(f32 *)0x215CFC);
        if (temp_fv0f <= temp_fv0) {
            (*(f32 *)((s8 *)arg0 + 0x58)) = temp_fv0f;
        }
        temp_fv0_2 = (*(const f32 *)((s8 *)arg0 + 0x58));
        temp_fv0f_2 = *(f32 *)0x215D04;
        if (temp_fv0f_2 > temp_fv0_2) {
            var_s2 = (s32) temp_fv0_2 - 1;
        } else {
            var_s2 = ((s32) (temp_fv0_2 - temp_fv0f_2) | 0x80000000);
            var_s2 -= 1;
        }
        if (var_s2 >= 2U) {
            temp_fv1f = (*(const f32 *)((s8 *)arg0 + 0x50));
            if (temp_fv1f != *(f32 *)0x215D08) {
                temp_fv1 = (*(const f32 *)((s8 *)arg0 + 0x54));
                var_v0 = (s32 *)0x80030000;
                if (temp_fv1 != 0.0f) {
                    var_fv0 = (temp_fv1 / temp_fv1f) * *(f32 *)0x215D0C;
                    goto block_13;
                }
            } else {
                var_fv0 = *(f32 *)0x215D10;
                var_v0 = &D_80036B9C;
block_13:
                temp_fv0f_3 = *(f32 *)0x215D14;
                D_8002C1B0 = var_v0;
                if (!(temp_fv0f_3 <= var_fv0)) {
                    temp_s0 = (s32) var_fv0;
                } else {
                    temp_s0 = (s32) (var_fv0 - temp_fv0f_3) | 0x80000000;
                }
                temp_v1 = var_s2 + 1;
                do { var_fv1 = (f64) temp_v1; } while (0);
                temp_fs0f = ((*(const f32 *)((s8 *)temp_a2 + 0x1E00)) + *(f32 *)0x215D18) * (*(const f32 *)((s8 *)arg0 + 0x4C)) * *(f32 *)0x215D1C;
                sp18 = temp_s0;
                temp_s0 = unksp1B + 0x6415DA00;
                if (temp_v1 < 0) {
                    var_fv1 += *(f64 *)0x215D20;
                }
                temp_fs0 = temp_fs0f / (f32) var_fv1;
                var_s3 = 0;
                var_s1 = temp_a2;
                for (;;) {
                    temp_v0 = func_8021E37C(var_s2 * 4);
                                    var_fv1f = temp_fs0f;
                                    if (temp_v0 != NULL) {
                                        var_t2 = 0;
                                        __repair_phase_p8007BB24 = D_8007BB24;
                                        var_t1 = *__repair_phase_p8007BB24;
                                        var_a1_2 = 0;
                                        temp_v0_2 = var_s1 + (var_t1 * 0xC);
                                        var_fv0f = (*(const f32 *)((s8 *)temp_v0_2 + 0));
                                        var_fv1_2 = (*(const f32 *)((s8 *)temp_v0_2 + 4));
                                        var_fv0_2 = (*(const f32 *)((s8 *)temp_v0_2 + 8));
                                        var_ft1 = var_fv0f;
                                        var_ft0f = var_fv1_2;
                                        var_ft0 = var_fv0_2;
                                        if (repair_nonzero(var_s2)) {
                                            __repair_entry_var_s1 = var_s1;
                                            var_t0 = temp_v0_2;
                                            var_a2 = temp_v0;
                                            __repair_rows: {
                                                var_t0 += 0xC;
                                                var_t1 += 1;
                                                (*(volatile s16 *)((s8 *)var_a2 + 0)) = (s16) (s32) var_fv0f;
                                                (*(volatile s16 *)((s8 *)var_a2 + 2)) = (s16) (s32) var_fv1_2;
                                                (*(s16 *)((s8 *)var_a2 + 4)) = (s16) (s32) var_fv0_2;
                                                temp_a3 = var_a2 + 0x10;
                                                (*(s16 *)((s8 *)var_a2 + 0x10)) = (s16) (s32) var_ft1;
                                                (*(s16 *)((s8 *)temp_a3 + 2)) = (s16) (s32) var_ft0f;
                                                (*(s16 *)((s8 *)temp_a3 + 4)) = (s16) (s32) var_ft0;
                                                if (var_t1 == 0x1E) {
                                                    var_t0 = __repair_entry_var_s1;
                                                    var_t1 = 0;
                                                }
                                                do { var_fv1f -= temp_fs0; } while (0);
                                                { temp_fv0f_4 = (*(const f32 *)((s8 *)var_t0 + 0)); }
                                                temp_fv1_2 = (*(const f32 *)((s8 *)var_t0 + 4));
                                                do { var_fv0f = temp_fv0f_4 + var_fv1f; } while (0);
                                                temp_fv0_3 = (*(const f32 *)((s8 *)var_t0 + 8));
                                                var_fv0_2 = temp_fv0_3 + var_fv1f;
                                                var_fv1_2 = temp_fv1_2 + var_fv1f;
                                                var_ft1 = temp_fv0f_4 - var_fv1f;
                                                var_t2 += 1;
                                                var_a1_2 += 4;
                                                temp_a0 = var_a2 + 0x20;
                                                temp_v1_2 = var_a2 + 0x30;
                                                var_ft0 = temp_fv0_3 - var_fv1f;
                                                var_ft0f = temp_fv1_2 - var_fv1f;
                                                (*(s16 *)((s8 *)var_a2 + 0x20)) = (s16) (s32) var_ft1;
                                                (*(s16 *)((s8 *)temp_a0 + 2)) = (s16) (s32) var_ft0f;
                                                (*(s16 *)((s8 *)temp_a0 + 4)) = (s16) (s32) var_ft0;
                                                (*(s16 *)((s8 *)var_a2 + 0x30)) = (s16) (s32) var_fv0f;
                                                (*(s16 *)((s8 *)temp_v1_2 + 2)) = (s16) (s32) var_fv1_2;
                                                (*(s16 *)((s8 *)temp_v1_2 + 4)) = (s16) (s32) var_fv0_2;
                                                (*(s16 *)((s8 *)var_a2 + 6)) = 0;
                                                (*(s16 *)((s8 *)var_a2 + 0xA)) = 0;
                                                (*(s16 *)((s8 *)var_a2 + 8)) = 0;
                                                (*(s32 *)((s8 *)var_a2 + 0xC)) = temp_s0;
                                                var_a2 += 0x40;
                                                (*(s16 *)((s8 *)temp_a3 + 6)) = 0;
                                                (*(s16 *)((s8 *)temp_a3 + 0xA)) = 0;
                                                (*(s16 *)((s8 *)temp_a3 + 8)) = 0;
                                                (*(s32 *)((s8 *)temp_a3 + 0xC)) = temp_s0;
                                                (*(s16 *)((s8 *)temp_a0 + 6)) = 0;
                                                (*(s16 *)((s8 *)temp_a0 + 0xA)) = 0;
                                                (*(s16 *)((s8 *)temp_a0 + 8)) = 0;
                                                (*(s32 *)((s8 *)temp_a0 + 0xC)) = temp_s0;
                                                (*(s16 *)((s8 *)temp_v1_2 + 6)) = 0;
                                                (*(s16 *)((s8 *)temp_v1_2 + 0xA)) = 0;
                                                (*(s16 *)((s8 *)temp_v1_2 + 8)) = 0;
                                                (*(s32 *)((s8 *)temp_v1_2 + 0xC)) = temp_s0;
                                            }
                    if (var_t2 < var_s2) goto __repair_rows;
                                        }
                                        var_s3 += 1;
                                        var_s1 += 0x300;
                                        func_80222D10(temp_v0, var_a1_2, 4, D_8002C1B0, arg0);
                                        if (var_s3 < 0xAU) {
                                            continue;
                                        }
                                    }
                    break;
                }
            }
        }
    }
}
