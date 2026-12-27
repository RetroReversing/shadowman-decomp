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

M2C_UNK freeParticleIfDone();                            /* extern */

/* Clears the particle's memory block pointer, so freeParticleIfDone releases the particle without freeing the block, once its timers have run out. */ void releaseParticleWithoutBlock(void *particle) {
    if ((M2C_FIELD(particle, f32 *, 0x54) <= 0.0f) && (M2C_FIELD(particle, f32 *, 0x50) >= 0.0f)) {
        M2C_FIELD(particle, s32 *, 0x44) = 0;
        freeParticleIfDone();
    }
}
