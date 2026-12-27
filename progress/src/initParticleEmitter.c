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

s32 allocZeroed(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
s32 spawnJitteredParticle(void *);                          /* extern */
M2C_UNK playTableSound(void *, M2C_UNK);             /* extern */

/* Sets up a particle emitter: stores a starting value in its two float fields, allocates a block of ten jittered particles, then clears its counters and plays its start sound. */ void initParticleEmitter(void *emitter) {
    f32 initialValue;
    s32 particles;
    s32 slotOffset;
    u32 slot;

    initialValue = *(f32 *)0x216788;
    M2C_FIELD(emitter, f32 *, 0x2C) = initialValue;
    M2C_FIELD(emitter, f32 *, 0x30) = initialValue;
    particles = allocZeroed(0x58, 2, 0);
    M2C_FIELD(emitter, s32 *, 0xC) = particles;
    if (particles != 0) {
        slot = 0;
        do {
            slotOffset = slot * 4;
            slot += 1;
            M2C_FIELD((M2C_FIELD(emitter, s32 *, 0xC) + slotOffset), s32 *, 0x30) = spawnJitteredParticle(emitter + 0x54);
        } while (slot < 0xAU);
        M2C_FIELD(emitter, s32 *, 0x1C) = 0;
        M2C_FIELD(emitter, s32 *, 0x88) = 0;
        playTableSound(emitter, 0);
    }
}
