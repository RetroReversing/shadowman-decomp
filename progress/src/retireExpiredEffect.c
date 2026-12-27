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

M2C_UNK freeSlotById(s32);                         /* extern */
M2C_UNK releaseProjectileIfDone(void *);                      /* extern */
extern s32 gActiveEffectCount;

/* When the effect's value at +0x30 has reached zero (and +0x2C is not negative), frees its memory block, decrements the active effect count, and releases the effect. */ void retireExpiredEffect(void *effect) {
    s32 block;

    if ((M2C_FIELD(effect, f32 *, 0x30) <= 0.0f) && (M2C_FIELD(effect, f32 *, 0x2C) >= 0.0f)) {
        block = M2C_FIELD(effect, s32 *, 0xC);
        if (block != 0) {
            freeSlotById(block);
        }
        gActiveEffectCount -= 1;
        releaseProjectileIfDone(effect);
    }
}
