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

void func_80108AAC(s16, s32, s32); /* matched callee */
u32 func_80113AD0(void); /* matched callee */
int func_80268AF8(int); /* matched callee */
s32 func_8026E2F4(s32); /* matched callee */
void func_80270090(u8); /* matched callee */
u8 func_80271F04(s32, s32, s32); /* matched callee */
s32 func_80271F88(s32, s32); /* matched callee */
s32 func_8027206C(s32, s32); /* matched callee */
f32 func_80272260(void); /* matched callee */
void func_80273BCC(void); /* matched callee */
s32 func_80274204(s32); /* matched callee */
/* the jump table's data is not in the project: the switch below is cut where its jump was and its cases are not drafted (import the table's bytes, e.g. memory_regions.json for an overlay, and regenerate) */
s32 func_8026F8FC();                                /* extern */
M2C_UNK func_80270E5C();                            /* extern */
void *func_80273E28();                              /* extern */
s16 func_80275C80(M2C_UNK);                         /* extern */
M2C_UNK func_80275D50(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_80276050();                            /* extern */
void *func_802D2180(s32);                           /* extern */
M2C_UNK func_802D2B40(M2C_UNK);                     /* extern */
extern s32 D_800458F0;
extern s32 D_8006A4FC;
extern s8 D_8007AFBC;
extern void *D_8007AFF8;
extern f32 D_8007B264;
extern f32 D_8007B268;
extern f32 D_8007B26C;
extern M2C_UNK jtbl_215718;

typedef struct {
    char pad0[0x20];
    s16 m20;
    char pad22[0x19];
    u8 m3B;
    char pad3C[0x8];
    s32 m44;
    s32 m48;
    char pad4C[0x46];
    s16 m92;
    s16 m94;
    char pad96[0x36];
    f32 mCC;
} Rec_func_80290BE0_D_8007AFF8;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80290BE0_D_80052770;
extern Rec_func_80290BE0_D_80052770 D_80052770;
typedef struct {
    char pad0[0x4];
    s32 m4;
    char pad8[0xC];
    s32 m14;
    char pad18[0x4];
    s32 m1C;
} Rec_func_80290BE0_D_8002DBD0;
extern Rec_func_80290BE0_D_8002DBD0 D_8002DBD0;

void *func_80290BE0(void) {
    f32 temp_f0;
    f32 temp_f4;
    s16 temp_v0;
    s32 var_v0;
    u8 temp_v1;
    u8 temp_v1_2;

    D_8007AFBC = 0;
    if (D_800458F0 == 1) {
        func_80276050();
        return func_802D2180(D_8006A4FC);
    }
    if (!((((Rec_func_80290BE0_D_8007AFF8 *) D_8007AFF8)->m44) & 0x10000000) && (func_8026E2F4(0x8B) == 0)) {
        func_802D2B40(9);
        (((Rec_func_80290BE0_D_8007AFF8 *) D_8007AFF8)->m44) = (s32) ((((Rec_func_80290BE0_D_8007AFF8 *) D_8007AFF8)->m44) & ~0x10);
        return D_8007AFF8;
    }
    func_80273BCC();
    var_v0 = func_8026F8FC() & 0xFF;
    if (var_v0 != 0) {
        func_80270E5C();
        func_80272260();
        temp_f0 = *(f32 *)0x215710;
        D_8007B264 = temp_f0;
        D_8007B268 = temp_f0;
        D_8007B26C = temp_f0;
        temp_f4 = (((Rec_func_80290BE0_D_8007AFF8 *) D_8007AFF8)->mCC);
        (((Rec_func_80290BE0_D_8007AFF8 *) D_8007AFF8)->m48) = (s32) ((((Rec_func_80290BE0_D_8007AFF8 *) D_8007AFF8)->m48) | 0x4000);
        if (temp_f4 <= 0.0f) {
            temp_v1_2 = (((Rec_func_80290BE0_D_8007AFF8 *) D_8007AFF8)->m3B);
            if ((temp_v1_2 != 0) && (((s32) temp_v1_2 < 0) || ((s32) temp_v1_2 >= 0xF) || ((s32) temp_v1_2 < 0xD))) {
                temp_v0 = func_80275C80(1);
                if ((temp_v0 & 0xFFFF) != 0xFFFF) {
                    (((Rec_func_80290BE0_D_8007AFF8 *) D_8007AFF8)->m94) = 1;
                    (((Rec_func_80290BE0_D_8007AFF8 *) D_8007AFF8)->m92) = temp_v0;
                    (((Rec_func_80290BE0_D_8007AFF8 *) D_8007AFF8)->m20) = temp_v0;
                    (((Rec_func_80290BE0_D_8007AFF8 *) D_8007AFF8)->mCC) = *(f32 *)(f32 *)0x215714;
                    func_80270090(0xBU);
                }
            }
        } else {
            (((Rec_func_80290BE0_D_8007AFF8 *) D_8007AFF8)->mCC) = (f32) (temp_f4 - (f32) D_80052770.m4);
        }
        if (func_80268AF8(5) != 0) {
            if (D_8002DBD0.m4 == 0xA) {

            }
            if (D_8002DBD0.m14 == 0xA) {
                if (D_8002DBD0.m1C != 0) {

                }
            }
        }
        func_80275D50(0x30, 0x3D);
        temp_v1 = (((Rec_func_80290BE0_D_8007AFF8 *) D_8007AFF8)->m3B);
        if (temp_v1 < 0x19U) {
            return *(s32 *)((temp_v1 * 4) + &jtbl_215718);
        }
        var_v0 = func_80273E28();
        /* Duplicate return node #105. Try simplifying control flow for better match */
        return (void *) var_v0;
    }
    return (void *) var_v0;
}
