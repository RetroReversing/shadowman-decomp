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
s32 func_80109318(s32, void *, s32, s32); /* extern */
s32 func_80113AD0(void);                          /* extern */
s32 func_8023B094(void *);                          /* extern */
s32 func_8026F8FC(void *);                          /* extern */
s32 func_80270090(s32);                     /* extern */
s32 func_80270E0C(f32);                         /* extern */
s32 func_80270E5C();                            /* extern */
f32 func_802712B0(f32, f32, s8);                    /* extern */
f32 func_80272214(f32);                         /* extern */
f32 func_80272260();                                /* extern */
s32 func_8028DD98(u8, f32);                         /* extern */
s32 func_8028E3E8(f32, f32, s32, f32);      /* extern */
extern u16 D_80052776;
extern void *D_8006A4FC;
extern void *D_8007AFF8;
extern f32 D_8007B250;
extern s32 jtbl_215460;
static inline short __repair_store_halfword(int x){x=(unsigned int)x<<16;x=(int)x>>16;return x;}


s32 func_8028D6A0(void) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f20;
    f32 temp_f20_2;
    f32 var_f2;
    s32 temp_ret;
    s32 temp_v1_2;
    s32 var_v0;
    s32 temp_a0_2;
    u16 temp_v0;
    u8 temp_a0;
    u8 temp_v1;
    void **var_s0;
    void *temp_v0_2;

    func_80270E5C();
    temp_v1_2 = (*(s32 *)((s8 *)(*(s32 **)((s8 *)&D_8007AFF8 + 0)) + 0x44));
    var_v0 = -0x41;
    if (!(temp_v1_2 & 0x10000000)) {
        temp_v1_2 &= ~0x40;
        (*(s32 *)((s8 *)(*(s32 **)((s8 *)&D_8007AFF8 + 0)) + 0x44)) = (s32) (temp_v1_2);
        var_v0 = func_8026F8FC((*(s32 **)((s8 *)&D_8007AFF8 + 0))) & 0xFF;
        if (var_v0 != 0) {
            temp_v0 = (*(u16 *)((s8 *)(*(s32 **)((s8 *)&D_8007AFF8 + 0)) + 0xA0)) - D_80052776;
            (*(u16 *)((s8 *)(*(s32 **)((s8 *)&D_8007AFF8 + 0)) + 0xA0)) = __repair_store_halfword(temp_v0);
            if ((s16) temp_v0 < 0) {
                temp_ret = func_80113AD0();
                (*(u16 *)((s8 *)(*(s32 **)((s8 *)&D_8007AFF8 + 0)) + 0xA0)) = (u16) ((temp_ret % 127) + 0x7F);
                func_80109318(0x34, D_8006A4FC + 0x24, 0, temp_ret / 127);
            }
            (*(f32 *)((s8 *)D_8006A4FC + 0x1C)) = (f32) (*(f32 *)((s8 *)(*(s32 **)((s8 *)&D_8007AFF8 + 0)) + 0xC0));
            func_8023B094(D_8006A4FC);
            temp_a0 = (*(u8 *)((s8 *)(*(s32 **)((s8 *)&D_8007AFF8 + 0)) + 0x3B));
            temp_f20 = (*(f32 *)((s8 *)(*(s32 **)((s8 *)&D_8007AFF8 + 0)) + 0x6C));
            if ((temp_a0 >= 2U) && (temp_a0 != 0x15)) {
                D_8007B250 = func_80272214(*(f32 *)0x215440);
                if ((func_8028DD98((*(u8 *)((s8 *)(*(s32 **)((s8 *)&D_8007AFF8 + 0)) + 0x3B)), temp_f20) & 0xFF) == 1) {
                    if ((*(s8 *)((s8 *)(*(s32 **)((s8 *)&D_8007AFF8 + 0)) + 0x14)) <= 0) {
                        (*(s8 *)((s8 *)(*(s32 **)((s8 *)&D_8007AFF8 + 0)) + 0x14)) = 0x1E;
                        func_80270090(6);
                    }
                }
                if ((u32) ((*(u16 *)((s8 *)(*(s32 **)((s8 *)&D_8007AFF8 + 0)) + 0x92)) - 1) < 2U) {
                    temp_f0 = func_80272260();
                    var_f2 = temp_f0;
                    if (temp_f0 < 0.0f) {
                        do { var_f2 += *(f32 *)0x215444; } while (0);
                    }
                    temp_f0_2 = *(f32 *)0x215448;
                    if (temp_f0_2 < var_f2) {
                        do { do { do { var_f2 -= temp_f0_2; } while (0); } while (0); } while (0);
                    }
                    if ((*(f32 *)0x21544C < var_f2) && (var_f2 < *(f32 *)0x215450)) {
                        (*(s8 *)((s8 *)(*(s32 **)((s8 *)&D_8007AFF8 + 0)) + 0x5C)) = (s8) (s32) ((f32) (*(s8 *)((s8 *)(*(s32 **)((s8 *)&D_8007AFF8 + 0)) + 0x5C)) * *(f32 *)0x215454);
                    }
                    func_80270E0C((f32) (*(s8 *)((s8 *)(*(s32 **)((s8 *)&D_8007AFF8 + 0)) + 0x5C)));
                } else {
                    temp_a0_2 = (*(s8 *)((s8 *)(*(s32 **)((s8 *)&D_8007AFF8 + 0)) + 0x5C));
                    (*(f32 *)((s8 *)(*(s32 **)((s8 *)&D_8007AFF8 + 0)) + 0xD0)) = *(f32 *)(f32 *)0x215458;
                    if (temp_a0_2 != 0) {
                        do { temp_f20_2 = (f32) fabs((f64) temp_a0_2); } while (0);
                        if (temp_f20_2 < func_802712B0((*(f32 *)((s8 *)D_8006A4FC + 0x1C)), (f32) (*(u16 *)((s8 *)(*(s32 **)((s8 *)&D_8007AFF8 + 0)) + 0x2C)), temp_a0_2)) {
                            func_80270E0C((f32) (*(s8 *)((s8 *)(*(s32 **)((s8 *)&D_8007AFF8)) + 0x5C)));
                            if ((*(u16 *)((s8 *)(*(s32 **)((s8 *)&D_8007AFF8)) + 0x96)) == 1) {
                                (*(f32 *)((s8 *)(*(s32 **)((s8 *)&D_8007AFF8)) + 0xD0)) = (f32) *(f32 *)0x21545C;
                            } else {
                                (*(f32 *)((s8 *)(*(s32 **)((s8 *)&D_8007AFF8)) + 0xD0)) = 0;
                            }
                        }
                    }
                }
                temp_v0_2 = D_8007AFF8;
                func_8028E3E8((*(f32 *)((s8 *)temp_v0_2 + 0xC8)), (*(f32 *)((s8 *)temp_v0_2 + 0xCC)), (*(s32 *)((s8 *)temp_v0_2 + 0xD0)), 0.9f);
                (*(f32 *)((s8 *)D_8007AFF8 + 0xC0)) = (f32) (*(f32 *)((s8 *)D_8006A4FC + 0x1C));
            }
            temp_v1 = (*(u8 *)((s8 *)(*(s32 **)((s8 *)&D_8007AFF8 + 0)) + 0x3B));
            if (temp_v1 < 0x16U) {
                return *(s32 *)((temp_v1 * 4) + &jtbl_215460);
            }
            var_f2 = (*(f32 *)0x2154D8) + ((*(f32 *)((s8 *)(*(s32 **)((s8 *)&D_8007AFF8 + 0)) + 0x84)));
            if (var_f2 < 0.0f) {
                var_f2 += *(f32 *)0x2154DC;
            }
            temp_f0_3 = *(f32 *)0x2154E0;
            if (temp_f0_3 < var_f2) {
                var_f2 -= temp_f0_3;
            }
            (*(f32 *)((s8 *)D_8006A4FC + 0x1C)) = var_f2;
            var_v0 = func_8023B094(D_8006A4FC);
            /* Duplicate return node #62. Try simplifying control flow for better match */
            return var_v0;
        }
    }
    return var_v0;
}
