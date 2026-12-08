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

u32 func_80113AD0(void); /* matched callee */
void func_8027003C(char *); /* matched callee */
void func_8027006C(void); /* matched callee */
s32 func_8027206C(s32, s32); /* matched callee */
extern void *D_8007AFF8;

void func_8028215C(s8 *arg0) {
    u8 var_v1;
    void *temp_a2;

    func_8027003C(arg0);
    M2C_FIELD(D_8007AFF8, s16 *, 0x9E) = 0x60;
    M2C_FIELD(D_8007AFF8, s16 *, 0x90) = 1;
    M2C_FIELD(D_8007AFF8, s16 *, 0x92) = 1;
    M2C_FIELD(D_8007AFF8, s16 *, 0x96) = (s16) ((func_80113AD0() & 3) + 1);
    M2C_FIELD(D_8007AFF8, s32 *, 0x44) = (s32) (M2C_FIELD(D_8007AFF8, s32 *, 0x44) | 0x22088);
    M2C_FIELD(D_8007AFF8, s32 *, 0x48) = (s32) (M2C_FIELD(D_8007AFF8, s32 *, 0x48) | 0x10);
    func_8027206C(3, 0x4B);
    M2C_FIELD(D_8007AFF8, s16 *, 0x96) = (s16) ((func_80113AD0() & 3) + 2);
    if (M2C_FIELD(D_8007AFF8, u8 *, 0x38) == 1) {
        M2C_FIELD(D_8007AFF8, s32 *, 0x44) = (s32) (M2C_FIELD(D_8007AFF8, s32 *, 0x44) & ~0x80);
        func_8027206C(8, 0);
        M2C_FIELD(D_8007AFF8, s16 *, 0x92) = 0;
    }
    temp_a2 = D_8007AFF8;
    var_v1 = M2C_FIELD(temp_a2, u8 *, 0x38);
    if (var_v1 == 2) {
        M2C_FIELD(temp_a2, s32 *, 0x44) = (s32) (M2C_FIELD(temp_a2, s32 *, 0x44) & ~0x80);
        func_8027206C(9, 0);
        M2C_FIELD(D_8007AFF8, s16 *, 0x92) = 0;
        var_v1 = M2C_FIELD(D_8007AFF8, u8 *, 0x38);
    }
    if (var_v1 == 3) {
        M2C_FIELD(temp_a2, s32 *, 0x44) = (s32) (M2C_FIELD(temp_a2, s32 *, 0x44) & ~0x80);
        func_8027206C(9, 0);
        M2C_FIELD(D_8007AFF8, s16 *, 0x92) = 0;
    }
    func_8027006C();
}
