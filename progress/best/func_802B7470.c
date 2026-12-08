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

void *func_80103878(s32, s32, s32);     /* extern */
void *func_802B7354(void *, void *, s32);       /* extern */
s32 func_802B7394(void *, s32, s32);        /* extern */
s32 func_802BA118(u8, s32);                         /* extern */
s32 func_802BA180(s8);                              /* extern */
extern s32 D_8007AFAC;
extern s32 D_8007BD80;
extern void *D_8007BD88;
extern s32 D_8007BD8C;

typedef struct { void * f0; s32 f4; s32 f8; s32 fC; s32 f10; s8 f14; u8 pad_15[0x1]; s8 f16; s8 f17; s8 f18; s8 f19; u8 pad_1A[0x2]; f32 f1C; s32 f20; void * f24; void * f28; s32 f2C; } PtrRec_var_s0;
s32 func_802B7470(void *arg0, void *arg1, s32 arg2) {
  u32 guard_value;
    f32 temp_fv0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 var_a2;
    s32 var_s4;
    s32 var_v0;
    s32 var_v0_2;
    u8 var_v1_2;
    void *temp_s2;
    void *temp_v0;
    void *var_a0;
    void *var_a1;
    void *var_s0;
    void *var_v1;

    var_a0 = arg0;
    temp_s2 = var_a0;
    var_s4 = 0;
    var_a2 = 0;
    var_v1 = D_8007BD88;
    var_s0 = NULL;
    var_a1 = NULL;
    if (var_v1 != NULL) {
        do {
            var_a0 = (*(void **)((s8 *)var_v1 + 0x28));
            if ((*(s32 *)((s8 *)var_v1 + 0)) == arg1) {
                var_s4 = 1;
                var_a1 = var_v1;
            }
            var_v1 = var_a0;
        } while (var_v1 != NULL);
    }
    var_v0 = 1;
    if (var_s4 == 1) {
        var_s0 = var_a1;
        if (var_a1 == NULL) {
        /* Duplicate return node #47. Try simplifying control flow for better match */
        return var_v0;
    }
        else {
            var_v1_2 = var_s4 & 0xFF;
            goto block_31;
        }}
    if (temp_s2 != (void *)1) {
        s32 var_a2_arm;
        guard_value = ((temp_s2 != NULL) && ((u32) temp_s2 < 9U));
        var_a2_arm = 0;
        if (guard_value) {
            if ((u32) temp_s2 >= 6U) {
                var_v0 = 0;
                if (*(s32 *)0x8007BD80 != 0) {
                    var_s0 = func_802B7354(var_a0, var_a1, 0);
                    ((PtrRec_var_s0 *) var_s0)->f17 = 1;
                    ((PtrRec_var_s0 *) var_s0)->f0 = arg1;
                    ((PtrRec_var_s0 *) var_s0)->f8 = arg2;
                    ((PtrRec_var_s0 *) var_s0)->f20 = 0;
                    ((PtrRec_var_s0 *) var_s0)->f16 = 2;
                    ((PtrRec_var_s0 *) var_s0)->f18 = 0;
                    ((PtrRec_var_s0 *) var_s0)->f14 = 0;
                    (*(s8 *)((s8 *)var_s0 + 0x15)) = 0;
                    ((PtrRec_var_s0 *) var_s0)->f19 = 0;
                    ((PtrRec_var_s0 *) var_s0)->f1C = *(f32 *)(f32 *)0x217CA4;
                    if (temp_s2 == (void *)6) {
                        var_v0_2 = 1;
                    } else {
                        var_v0_2 = (temp_s2 == (void *)7) ? 2 : 3;
                    }
                    ((PtrRec_var_s0 *) var_s0)->f10 = var_v0_2;
                    do { temp_v0 = func_80103878(8, 2, 0); } while (0);
                    do { ((PtrRec_var_s0 *) var_s0)->f24 = temp_v0; } while (0);
                    if (temp_v0 != NULL) {
                        temp_fv0 = *(f32 *)0x217CA8;
                        (*(f32 *)((s8 *)temp_v0 + 0)) = temp_fv0;
                        (*(f32 *)((s8 *)temp_v0 + 4)) = temp_fv0;
                        ((PtrRec_var_s0 *) var_s0)->f16 = 1;
                    }
                    ((PtrRec_var_s0 *) var_s0)->f4 = (s32) D_8007AFAC;
                    ((PtrRec_var_s0 *) var_s0)->f28 = (void *) D_8007BD88;
                    if (D_8007BD88 != NULL) {
                        (*(void **)((s8 *)D_8007BD88 + 0x2C)) = var_s0;
                    }
                    var_a2 = 1;
                    ((PtrRec_var_s0 *) var_s0)->f2C = 0;
                    D_8007BD88 = var_s0;
                    D_8007BD8C += 1;
                    goto block_30;
                }
                /* Duplicate return node #47. Try simplifying control flow for better match */
                return var_v0;
            }
            goto block_30;
        }
        var_a2_arm = 0;
        goto block_30;
    }
    var_v0 = 0;
    if (D_8007BD80 != 0) {
        var_s0 = func_802B7354(var_a0, var_a1, 0);
        ((PtrRec_var_s0 *) var_s0)->f16 = 0;
        ((PtrRec_var_s0 *) var_s0)->f18 = 0;
        ((PtrRec_var_s0 *) var_s0)->f17 = 0;
        ((PtrRec_var_s0 *) var_s0)->f14 = (s8) temp_s2;
        ((PtrRec_var_s0 *) var_s0)->f19 = 0;
        ((PtrRec_var_s0 *) var_s0)->f0 = arg1;
        ((PtrRec_var_s0 *) var_s0)->f8 = arg2;
        ((PtrRec_var_s0 *) var_s0)->f20 = 0;
        ((PtrRec_var_s0 *) var_s0)->f1C = *(f32 *)(f32 *)0x217CA0;
        ((PtrRec_var_s0 *) var_s0)->f4 = (s32) D_8007AFAC;
        do { temp_v0_2 = func_802BA180((*(s8 *)((s8 *)arg1 + 0x55)));
        if (temp_v0_2 != -1) {
            temp_v0_3 = func_802BA118((*(u8 *)((s8 *)arg1 + 0x40)), temp_v0_2);
            if (temp_v0_3 != -1) {
                ((PtrRec_var_s0 *) var_s0)->fC = temp_v0_3;
            }
        } } while (0);
        ((PtrRec_var_s0 *) var_s0)->f28 = (void *) D_8007BD88;
        if (D_8007BD88 != NULL) {
            (*(void **)((s8 *)D_8007BD88 + 0x2C)) = var_s0;
        }
block_28:
        var_a2 = 1;
        ((PtrRec_var_s0 *) var_s0)->f2C = 0;
        D_8007BD88 = var_s0;
        D_8007BD8C += 1;
block_30:
        var_v1_2 = var_s4 & 0xFF;
block_31:
        var_v0 = var_a2;
        if (var_v1_2 == 1) {
            if (temp_s2 != (void *)2) {
                if ((u32) temp_s2 < 3U) {
                    if (temp_s2 != var_v1_2) {
                        return var_a2;
                    }
                    ((PtrRec_var_s0 *) var_s0)->f1C = *(f32 *)(f32 *)0x217CAC;
                    temp_v0_4 = func_802BA180((*(s8 *)((s8 *)arg1 + 0x55)));
                    if (temp_v0_4 != -1) {
                        temp_v0_5 = func_802BA118((*(u8 *)((s8 *)arg1 + 0x40)), temp_v0_4);
                        if (temp_v0_5 != -1) {
                            ((PtrRec_var_s0 *) var_s0)->fC = temp_v0_5;
                        }
                    }
                    ((PtrRec_var_s0 *) var_s0)->f14 = 1;
                    goto block_45;
                }
                if (temp_s2 != (void *)4) {
                    return var_a2;
                }
                func_802B7394(var_s0, 1, var_a2);
block_45:
                goto block_46;
            }
            var_v0 = var_a2;
            if ((*(u8 *)((s8 *)var_s0 + 0x15)) == 0) {
                (*(u8 *)((s8 *)var_s0 + 0x15)) = var_v1_2;
block_46:
                var_v0 = 1;
            }
            /* Duplicate return node #47. Try simplifying control flow for better match */
            return var_v0;
        }
        /* Duplicate return node #47. Try simplifying control flow for better match */
        return var_v0;
    }
    return var_v0;
}
