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

f32 randomFloatRange(f32);                             /* extern */
f32 randomFloatUpTo(f32);                             /* extern */
void *spawnEffect(s32, s32, s32, f32, f32, s32); /* extern */
M2C_UNK playSweepHitSound(void *);                      /* extern */
extern M2C_UNK splashVelocity;
extern f32 gSweepState[0xA3];
extern u8 D_8007BD5C;

/* On the first hit, spawns a random splash at the sweep position and plays the hit sound once; clears the obj timer when no sweep is active. */ void spawnSweepHitSplash(void *obj, s32 firstHit) {
    f32 splashPos[3];
    f32 spread;
    f32 splashSpeed;

    if (firstHit == 0) {
        spread = *(f32 *)0x216968;
        splashPos[0] = gSweepState[0x20] + randomFloatRange(spread);
        splashPos[1] = M2C_FIELD(&gSweepState, f32 *, 0x84) + randomFloatRange(spread);
        splashPos[2] = M2C_FIELD(&gSweepState, f32 *, 0x88) + randomFloatRange(spread);
        splashSpeed = randomFloatUpTo(*(f32 *)0x21696C) + *(f32 *)0x216970;
        spawnEffect(0x34, splashPos, &splashVelocity, splashSpeed, randomFloatUpTo(*(f32 *)0x216974) + *(f32 *)0x216978, 3);
        if (!(M2C_FIELD(obj, const u8 *, 0x50) & 4)) {
            playSweepHitSound(obj);
            M2C_FIELD(obj, u8 *, 0x50) = (u8) (M2C_FIELD(obj, const u8 *, 0x50) | 4);
        }
    }
    if (D_8007BD5C == 0) {
        M2C_FIELD(obj, s32 *, 0x30) = 0;
    }
}
