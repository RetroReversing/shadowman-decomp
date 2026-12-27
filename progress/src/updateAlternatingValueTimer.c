/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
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

extern u16 D_80052776;

/* Counts an object's timer down by a global step; on expiry it flips phase, sets its value to the phase's level and reloads the timer. */
void updateAlternatingValueTimer(void *obj) {
    u16 timer;

    timer = M2C_FIELD(obj, u16 *, 0x42) - D_80052776;
    M2C_FIELD(obj, u16 *, 0x42) = timer;
    if ((timer << 0x10) <= 0) {
        if (M2C_FIELD(obj, s16 *, 0x40) == 0) {
            M2C_FIELD(obj, s16 *, 0x40) = 1;
            M2C_FIELD(obj, f32 *, 0x18) = (f32) M2C_FIELD(obj, f32 *, 0x48);
            M2C_FIELD(obj, u16 *, 0x42) = (u16) (M2C_FIELD(obj, u16 *, 0x42) + M2C_FIELD(obj, u16 *, 0x50));
            return;
        }
        M2C_FIELD(obj, s16 *, 0x40) = 0;
        M2C_FIELD(obj, f32 *, 0x18) = (f32) M2C_FIELD(obj, f32 *, 0x4C);
        M2C_FIELD(obj, u16 *, 0x42) = (u16) (M2C_FIELD(obj, u16 *, 0x42) + M2C_FIELD(obj, u16 *, 0x52));
    }
}
