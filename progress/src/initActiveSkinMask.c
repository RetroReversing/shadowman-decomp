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

s32 allocZeroedBlock(s32, M2C_UNK, M2C_UNK);           /* extern */
extern void *activeSkin;

/* On first use, allocates the active skin's mask with one byte per 8 entries (entry count at +0x20) and sets every byte to 0xFF. */ void initActiveSkinMask(void) {
    s16 temp_v0;
    s16 temp_v1;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_v0;
    u8 *temp_v0_2;

    if (M2C_FIELD(activeSkin, s32 *, 0x18) == 0) {
        temp_v0 = M2C_FIELD(activeSkin, s16 *, 0x20);
        var_a0 = temp_v0 + 7;
        if (var_a0 < 0) {
            var_a0 = temp_v0 + 0xE;
        }
        M2C_FIELD(activeSkin, s32 *, 0x18) = allocZeroedBlock(var_a0 >> 3, 2, 0);
        var_a0_2 = 0;
for (;;)
{
        temp_v1 = M2C_FIELD(activeSkin, s16 *, 0x20);
        var_v0 = temp_v1 + 7;
        if (var_v0 < 0) {
            var_v0 = temp_v1 + 0xE;
        }
        if (var_a0_2 < (var_v0 >> 3)) {
            temp_v0_2 = M2C_FIELD(activeSkin, s32 *, 0x18) + var_a0_2;
            var_a0_2 += 1;
            *temp_v0_2 = 0xFF;
            continue;
        }
break;
}
    }
}
