/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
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

/* the jump table's data is not in the project: the switch below is cut where its jump was and its cases are not drafted (import the table's bytes, e.g. memory_regions.json for an overlay, and regenerate) */
s32 func_80113AD0(void *);                          /* extern */
M2C_UNK func_8011BA20(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_8023B094(void *);                      /* extern */
s32 func_80268AF8(M2C_UNK, void *);                 /* extern */
s32 func_8026F8FC();                                /* extern */
M2C_UNK func_80270090(M2C_UNK);                     /* extern */
M2C_UNK func_80270E5C();                            /* extern */
M2C_UNK func_80272260();                            /* extern */
M2C_UNK func_80273868(M2C_UNK *);                   /* extern */
M2C_UNK func_80273BCC();                            /* extern */
M2C_UNK func_80273E28();                            /* extern */
M2C_UNK func_80275D50(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_80276050();                            /* extern */
M2C_UNK func_8028AB1C(M2C_UNK, s32);                /* extern */
M2C_UNK func_802D2180(void *, void *);              /* extern */
extern M2C_UNK D_8002DBD0;
extern s32 D_800458F0;
extern M2C_UNK D_8004E058;
extern M2C_UNK D_8004EC20;
extern u8 D_8004EC80;
extern M2C_UNK D_80052770;
extern void *D_8006A4FC;
extern M2C_UNK D_80075568;
extern void *D_8007AFF8;

typedef struct { u8 pad_0[0x38]; u8 f38; u8 pad_39[0x2]; u8 f3B; u8 pad_3C[0x8]; s32 f44; s32 f48; u8 pad_4C[0x68]; f32 fB4; u8 pad_B8[0xC]; f32 fC4; } PtrRec_D_8007AFF8;
void func_80289A40(void) {
    M2C_UNK *__base_D_8002DBD0;
    M2C_UNK sp18;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0f;
    s32 temp_ret;
    s32 var_s0;

    func_8011BA20(&sp18, 0, 0xC);
    if (D_800458F0 == 1) {
        func_80276050();
        ((PtrRec_D_8007AFF8 *) D_8007AFF8)->f44 = (s32) (((PtrRec_D_8007AFF8 *) D_8007AFF8)->f44 & ~0x10);
        func_802D2180(D_8006A4FC, D_8007AFF8);
        return;
    }
    M2C_FIELD(M2C_FIELD(D_8006A4FC, M2C_UNK **, 0x64), s16 *, 0xC) = 0;
    M2C_FIELD(M2C_FIELD(D_8006A4FC, M2C_UNK **, 0x64), s16 *, 0xE) = 0;
    M2C_FIELD(M2C_FIELD(D_8006A4FC, M2C_UNK **, 0x64), s16 *, 0x10) = 0;
    func_8023B094(D_8006A4FC);
    if (D_8004EC80 == 0) {
        if (M2C_FIELD(&D_8004EC20, s16 *, 0) != -1) {
            ((PtrRec_D_8007AFF8 *) D_8007AFF8)->f38 = (u8) M2C_FIELD(&D_8004EC20, u8 *, 1);
            func_80273868(&D_8004EC20);
            if ((u32) (s16) ((u16) M2C_FIELD(&D_8004EC20, s16 *, 0) - 1) < 6U) {
                return;
            }
        }
        if (D_8004EC80 == 0) {
            M2C_FIELD(&D_8004E058, f32 *, 4) = *(f32 *)(f32 *)0x2151EC;
            ((PtrRec_D_8007AFF8 *) D_8007AFF8)->f44 = (s32) (((PtrRec_D_8007AFF8 *) D_8007AFF8)->f44 | 0x10);
            return;
        }
        goto block_26;
    }
block_26:
    if ((u8) ((PtrRec_D_8007AFF8 *) D_8007AFF8)->f38 >= 3U) {
        func_80273BCC();
    }
    if (func_8026F8FC() & 0xFF) {
        func_80272260();
        if (((PtrRec_D_8007AFF8 *) D_8007AFF8)->f38 == 6) {
            var_s0 = 0;
            ((PtrRec_D_8007AFF8 *) D_8007AFF8)->f44 = (s32) (((PtrRec_D_8007AFF8 *) D_8007AFF8)->f44 & 0xFEFFFFFF);
            if (func_80268AF8(5, D_8007AFF8) != 0) {
                __base_D_8002DBD0 = &D_8002DBD0;
                if (M2C_FIELD(__base_D_8002DBD0, s32 *, 4) == 0xA) {
                    var_s0 = M2C_FIELD(__base_D_8002DBD0, s32 *, 0xC) != 0;
                }
                if (M2C_FIELD(__base_D_8002DBD0, s32 *, 0x14) == 0xA) {
                    if (M2C_FIELD(__base_D_8002DBD0, s32 *, 0x1C) != 0) {
                        var_s0 = 1;
                    }
                }
            }
            if (var_s0 == 1) {
                ((PtrRec_D_8007AFF8 *) D_8007AFF8)->f44 = (s32) (((PtrRec_D_8007AFF8 *) D_8007AFF8)->f44 | 0x01000000);
            }
        }
        if (((u8) ((PtrRec_D_8007AFF8 *) D_8007AFF8)->f38 < 6U) && (((PtrRec_D_8007AFF8 *) D_8007AFF8)->f44 & 0x01000000)) {
            temp_fv0 = ((PtrRec_D_8007AFF8 *) D_8007AFF8)->fB4 - (f32) M2C_FIELD(&D_80052770, s32 *, 4);
            ((PtrRec_D_8007AFF8 *) D_8007AFF8)->fB4 = temp_fv0;
            if (temp_fv0 < 0.0f) {
                ((PtrRec_D_8007AFF8 *) D_8007AFF8)->fB4 = 0.0f;
                func_80270090(0x17);
            }
        }
        ((PtrRec_D_8007AFF8 *) D_8007AFF8)->f48 = (s32) (((PtrRec_D_8007AFF8 *) D_8007AFF8)->f48 | 0x4000);
        func_80270E5C();
        func_80275D50(0x2D, 0x2C);
        if (((PtrRec_D_8007AFF8 *) D_8007AFF8)->f38 == 6) {
            temp_fv0_2 = ((PtrRec_D_8007AFF8 *) D_8007AFF8)->fC4 - (f32) M2C_FIELD(&D_80052770, s32 *, 4);
            ((PtrRec_D_8007AFF8 *) D_8007AFF8)->fC4 = temp_fv0_2;
            if (temp_fv0_2 < 0.0f) {
                temp_ret = func_80113AD0(D_8007AFF8);
                ((PtrRec_D_8007AFF8 *) D_8007AFF8)->fC4 = (f32) ((temp_ret % 200) + 0xC8);
                func_8028AB1C(-1, temp_ret / 200);
            }
        }
        temp_fv0f = M2C_FIELD(D_8006A4FC, f32 *, 0x24) - M2C_FIELD(&D_80075568, f32 *, 0x24);
        temp_fv0_3 = M2C_FIELD(D_8006A4FC, f32 *, 0x2C) - M2C_FIELD(&D_80075568, f32 *, 0x2C);
        M2C_FIELD(&D_8004E058, f32 *, 4) = (f32) ((temp_fv0f * temp_fv0f) + (temp_fv0_3 * temp_fv0_3));
        if ((u8) ((PtrRec_D_8007AFF8 *) D_8007AFF8)->f3B < 0x19U) {
            return;
        }
        func_80273E28();
    }
}
