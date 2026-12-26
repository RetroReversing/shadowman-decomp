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

void func_8027003C(char *); /* matched callee */
void func_8027006C(void); /* matched callee */
s32 func_8027206C(s32, s32); /* matched callee */
extern void *gPlayerActor;

void func_8027E380(s8 *arg0) {
    func_8027003C(arg0);
    M2C_FIELD(gPlayerActor, s32 *, 0x44) = (s32) (M2C_FIELD(gPlayerActor, s32 *, 0x44) | 0x20080);
    M2C_FIELD(gPlayerActor, s32 *, 0x48) = (s32) (M2C_FIELD(gPlayerActor, s32 *, 0x48) & ~0x40);
    func_8027206C(0x12, 0);
    func_8027006C();
}
