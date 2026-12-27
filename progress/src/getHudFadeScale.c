/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

/* Returns the HUD fade scale for an item: 1 - count/255 while its 0x100 flag is set and count is nonzero, otherwise a small fixed value. */ f32 getHudFadeScale(void *hudItem, s16 count) {
    if ((M2C_FIELD(hudItem, u16 *, 0x36) & 0x100)) {
        if ((count != 0)) {
            return *(f32 *)0x201E14 - ((f32) count * *(f32 *)0x201E10);
        }
    }
    return *(f32 *)0x201E18;
}
