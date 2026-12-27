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

s32 randomInt();                                /* extern */
f32 randomFloatRange(f32);                             /* extern */
f32 randomFloatUpTo(f32);                        /* extern */
M2C_UNK spawnEffect(M2C_UNK, f32 *, f32 *, f32, f32, s32); /* extern */
M2C_UNK spawnSparkle(f32 *, f32 *, f32, f32, s32); /* extern */
M2C_UNK releaseProjectileIfDone(void *);                      /* extern */
M2C_UNK updateCollisionOwner();                            /* extern */
extern M2C_UNK D_8007DB88;

/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x38, 0x3c, 0x40, 0x50, 0x54, 0x60, 0x64], gap at: 0x44. */
/* Ticks a projectile's life down while it throws random sparks and effect puffs around it, then releases it once its life runs out. */ void updateSparkBurstProjectile(void *projectile) {
    f32 sp18[3];
    f32 sp28[3];
    f32 effectSize;
    f32 spreadRange;
    f32 effectBase;
    f32 sparkBase;
    f32 remainingLife;
    s32 rollGroup;
    s32 roll;
    u32 spawnCount;

    updateCollisionOwner();
    remainingLife = M2C_FIELD(projectile, f32 *, 0x30) - M2C_FIELD(&D_8007DB88, f32 *, 4);
    do { do { do { M2C_FIELD(projectile, f32 *, 0x30) = remainingLife; } while (0); } while (0); } while (0);
    if (remainingLife <= 0.0f) {
        do { do { do { M2C_FIELD(projectile, f32 *, 0x30) = 0.0f; } while (0); } while (0); } while (0);
    }
    spreadRange = *(f32 *)0x21683C;
    sparkBase = *(f32 *)0x216840;
    effectBase = *(f32 *)0x216844;
    spawnCount = 0;
    sp18[2] = 0.0f;
    sp18[0] = 0.0f;
    loop_goto_1:
    {
        do {
            sp28[0] = M2C_FIELD(projectile, f32 *, 0x54) + randomFloatRange(spreadRange);
            sp28[1] = M2C_FIELD(projectile, f32 *, 0x58) + randomFloatRange(spreadRange);
            sp28[2] = M2C_FIELD(projectile, f32 *, 0x5C) + randomFloatRange(spreadRange);
        } while (0);
        roll = randomInt();
        rollGroup = roll / 10;
        if ((roll % 10) >= 4) {
            do {
                sp18[1] = randomFloatUpTo(sparkBase) + sparkBase;
                spawnSparkle(sp28, sp18, 0.9f, 10.0f, 2);
            } while (0);
            spawnCount += 1;
        } else {
            spawnCount += 1;
            do {
                sp18[1] = randomFloatUpTo(*(f32 *)0x216848);
                effectSize = randomFloatUpTo(*(f32 *)0x21684C) + effectBase;
                spawnEffect(0x2C, sp28, sp18, effectSize, randomFloatUpTo(*(f32 *)0x216850) + effectBase, 1);
            } while (0);
        }
    }
    if (spawnCount < 8U)
    {
        goto loop_goto_1;
    }
    if (M2C_FIELD(projectile, f32 *, 0x30) <= 0.0f) {
        do { do { do { releaseProjectileIfDone(projectile); } while (0); } while (0); } while (0);
    }
}
