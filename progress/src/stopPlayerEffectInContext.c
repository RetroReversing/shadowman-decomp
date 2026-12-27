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

void pushPlayerContext(char *); /* matched callee */
void popPlayerContext(void); /* matched callee */
s32 stopPlayerEffect(s32, s32); /* matched callee */
extern void *gPlayerActor;

/* Pushes the player context, sets the player's flag bits (0x10 at +0x48, 0x22088 at +0x44), stops player effect 6 with timing 0x4B, then pops the context. */ void stopPlayerEffectInContext(s8 *context) {
    pushPlayerContext(context);
    M2C_FIELD(gPlayerActor, s32 *, 0x48) = (s32) (M2C_FIELD(gPlayerActor, s32 *, 0x48) | 0x10);
    M2C_FIELD(gPlayerActor, s32 *, 0x44) = (s32) (M2C_FIELD(gPlayerActor, s32 *, 0x44) | 0x22088);
    stopPlayerEffect(6, 0x4B);
    popPlayerContext();
}
