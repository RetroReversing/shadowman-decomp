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

s32 randomInt();                                /* extern */
M2C_UNK memsetBytes(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
f32 randomFloatRange(f32);                             /* extern */
f32 randomFloatUpTo(f32);                             /* extern */
M2C_UNK spawnEffectParticle(M2C_UNK, M2C_UNK, f32 *, f32 *, s32 *, f32 *, f32, f32); /* extern */
M2C_UNK playSpiritSound(f32 *, M2C_UNK);              /* extern */
extern void *gPlayerMotion;

/* Spawns a spirit particle effect (type 0x1A) 80 units above the player with random sideways and upward velocity and spin, then plays the spirit sound. */ void spawnSpiritParticleAtPlayer(void) {
    f32 position[3];
    f32 velocity[3];
    s32 rotation[3];
    f32 spin[3];
    char scratch[0x10];
    f32 horizontalSpread;
    f32 spinRange;

    memsetBytes(scratch, 0, 0xC);
    position[0] = M2C_FIELD(gPlayerMotion, f32 *, 0x24);
    horizontalSpread = *(f32 *)0x214BE4;
    position[1] = M2C_FIELD(gPlayerMotion, f32 *, 0x28) + *(f32 *)0x214BE0;
    position[2] = M2C_FIELD(gPlayerMotion, f32 *, 0x2C);
    velocity[0] = randomFloatRange(horizontalSpread);
    velocity[1] = randomFloatUpTo(*(f32 *)0x214BE8) + *(f32 *)0x214BEC;
    spinRange = *(f32 *)0x214BF0;
    velocity[2] = randomFloatRange(horizontalSpread);
    rotation[0] = 0;
    rotation[1] = 0;
    rotation[2] = 0;
    spin[0] = randomFloatRange(spinRange);
    spin[1] = randomFloatRange(spinRange);
    spin[2] = randomFloatRange(spinRange);
    spawnEffectParticle(0x1A, 0, position, velocity, rotation, spin, *(f32 *)0x214BF4, (f32) ((randomInt() % 450) + 0x352));
    playSpiritSound(position, 0x28);
}
