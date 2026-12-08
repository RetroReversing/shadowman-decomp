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
void func_802600D8(s32); /* matched callee */
M2C_UNK func_80107D8C(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_80237AA8(void *);                      /* extern */
M2C_UNK func_8023DF7C(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_80268E6C(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_802D0B28(s32, s32, M2C_UNK);           /* extern */
extern M2C_UNK D_209890;
extern s32 D_8002D2B4;
extern s32 D_800305F8;
extern s32 D_8005276C;
extern void *D_8005E9F0;
extern u8 D_8005EA0F;
extern s32 D_8005EA14;
extern s32 D_8006973C;
extern s32 D_800698A0;
extern s32 D_80074BB0;
extern M2C_UNK D_80075518;

typedef struct {
    char pad0[0x10];
    s32 m10;
    char pad14[0x8];
    s16 m1C;
    char pad1E[0x6];
    f32 m24;
    f32 m28;
    f32 m2C;
    f32 m30;
} Rec_func_8025C2B0_D_8005E9F0;
typedef struct {
    char pad0[0x18];
    s32 m18;
    f32 m1C;
    s32 m20;
    f32 m24;
    f32 m28;
    f32 m2C;
    char pad30[0x38];
    s32 m68;
    char pad6C[0x5];
    u8 m71;
} Rec_func_8025C2B0_D_80075568;
extern Rec_func_8025C2B0_D_80075568 D_80075568;

void func_8025C2B0(void) {
    s32 temp_v1;

    func_80109D88();
    func_80107D8C(0x28, -1, 1, 0x7F);
    temp_v1 = (((Rec_func_8025C2B0_D_8005E9F0 *) D_8005E9F0)->m10);
    D_8005276C = 1;
    if (temp_v1 != 0) {
        D_800698A0 = temp_v1;
        D_8006973C = (s32) (((Rec_func_8025C2B0_D_8005E9F0 *) D_8005E9F0)->m1C);
        func_80237AA8(D_8005E9F0);
    }
    func_802D0B28(D_8005EA14, M2C_FIELD(((D_80074BB0 * 0x34) + &D_209890), s32 *, 4), 1);
    D_80075568.m71 = (u8) D_8005EA0F;
    D_80075568.m24 = (f32) (((Rec_func_8025C2B0_D_8005E9F0 *) D_8005E9F0)->m24);
    D_80075568.m28 = (f32) (((Rec_func_8025C2B0_D_8005E9F0 *) D_8005E9F0)->m28);
    D_80075568.m2C = (f32) (((Rec_func_8025C2B0_D_8005E9F0 *) D_8005E9F0)->m2C);
    D_80075568.m68 = 0;
    D_80075568.m1C = (f32) (((Rec_func_8025C2B0_D_8005E9F0 *) D_8005E9F0)->m30);
    func_80268E6C(1, 0x2710);
    D_800305F8 = 0;
    func_802600D8(0);
    func_802600D8(1);
    func_8023DF7C(&D_80075568, &D_80075518, -1, 0xA, 0, 0);
    func_8023DF7C(&D_80075568, &D_80075518, -1, 0xA, 0, 1);
    D_80075568.m18 = 0;
    D_80075568.m20 = 0;
    func_8023DF7C(&D_80075568, &D_80075518, 0, 0xA, 0, 2);
    D_8002D2B4 = (s32) (s8) D_80075568.m71;
}
