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

void func_80109D88(void); /* matched callee */
void func_8025D6EC(void); /* matched callee */
void func_80268ED8(s32, s32); /* matched callee */
void func_802D5DF0(void); /* matched callee */
M2C_UNK func_8022ECC0(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_802D1C9C();                   /* extern */
s32 func_802D688C();             /* extern */
extern M2C_UNK D_2188A0;
extern M2C_UNK D_2286E8;
extern s8 D_8002C1BC;
extern s32 D_8002D420;
extern s32 D_800458F4;
extern u8 D_80045C48;
extern f32 D_80045C4C;
extern s32 *D_80045F84;
extern s32 D_80045F88;
extern M2C_UNK D_80052770;
extern M2C_UNK *D_80052778;
extern s32 D_800590C0;
extern f32 D_80074BC0;
extern s32 D_800753E4;
extern M2C_UNK D_8007BF58;
extern u8 D_8007C328;
extern s32 D_8007C440;
extern M2C_UNK D_8007DB78;
extern u8 D_8007DB7A;

void func_802D6340(void) {
    f32 temp_fv0;
    s32 *(*temp_v0)(s32 *);

loop_1:
    if ((func_802D688C() != 0) && (M2C_FIELD(&D_8007BF58, s32 *, 0x370) < *M2C_FIELD(&D_8007BF58, s32 **, 4))) {
        temp_v0 = M2C_FIELD(((*M2C_FIELD(&D_8007BF58, s32 **, 0x36C) * 8) + &D_2188A0), s32 *(**)(s32 *), 4);
        if (temp_v0 != NULL) {
            M2C_FIELD(&D_8007BF58, s32 **, 0x36C) = temp_v0(M2C_FIELD(&D_8007BF58, s32 **, 0x36C));
        }
        M2C_FIELD(&D_8007BF58, s32 *, 0x370) = (s32) (M2C_FIELD(&D_8007BF58, s32 *, 0x370) + 1);
        goto loop_1;
    }
    if ((D_800753E4 == 4) && (D_8007DB7A == 0) && (M2C_FIELD(((D_800458F4 * 0x14) + D_8007C440), u8 *, 0x11) != 0)) {
        func_8022ECC0(0x28, 0xF);
    }
    func_8025D6EC();
    func_802D5DF0();
    if ((D_80045F88 != -1) && ((D_800590C0 & 0x1000) || (D_8002D420 & 0x400))) {
        M2C_FIELD(&D_8007BF58, s32 *, 0x350) = 0;
        M2C_FIELD(&D_8007BF58, s32 *, 0x358) = 0;
        M2C_FIELD(&D_8007BF58, s32 *, 0x360) = 0;
        M2C_FIELD(&D_8007BF58, s32 *, 0x364) = 0;
        M2C_FIELD(&D_8007BF58, s32 *, 0x370) = (s32) D_80045F88;
        D_80045F88 = -1;
        M2C_FIELD(&D_8007BF58, s32 **, 0x36C) = (s32 *) D_80045F84;
    }
    if (M2C_FIELD(&D_8007BF58, s32 *, 0x370) >= *M2C_FIELD(&D_8007BF58, s32 **, 4)) {
        if (func_802D688C(D_80045F88, -1, &D_80045F88) != 0) {
            if ((u32) (M2C_FIELD(&D_8007DB78, u8 *, 0x8C) - 4) < 2U) {
                if (D_80045F88 == -1) {
                    M2C_FIELD(&D_8007DB78, s32 *, 0x90) = 2;
                }
                func_80109D88();
                func_802D1C9C();
                D_8002C1BC = 1;
                D_80052778 = &D_2286E8;
            } else {
                func_802D1C9C(&D_8007DB78);
            }
        }
    }
    if (D_80045C48 != 0) {
        temp_fv0 = D_80045C4C - (D_80074BC0 * *(f32 *)0x21D410);
        D_80045C4C = M2C_BITWISE(f64, temp_fv0);
        if (temp_fv0 < 0.0f) {
            D_80045C48 = 0;
        }
        func_80268ED8(3, (s32) (D_80045C4C * *(f32 *)0x21D414));
    }
    if (M2C_FIELD(((D_800458F4 * 0x14) + D_8007C440), u8 *, 0x10) != 0) {
        if (D_8007C328 != 0) {
            func_802D1C9C(&D_8007BF58);
        }
    }
    M2C_FIELD(&D_8007BF58, s32 *, 0x344) = (s32) (M2C_FIELD(&D_8007BF58, s32 *, 0x344) + M2C_FIELD(&D_80052770, s32 *, 4));
}
