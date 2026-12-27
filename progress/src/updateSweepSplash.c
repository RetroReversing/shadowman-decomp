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

f32 sqrtf(f32, f32);              /* extern */
M2C_UNK buildRotationMatrixFromAngles(f32 *, M2C_UNK *);            /* extern */
M2C_UNK spawnKeyedParticle(void *, M2C_UNK *, f32 *, M2C_UNK *, M2C_UNK *, f32 *, f32); /* extern */
M2C_UNK playTableSound(void *, M2C_UNK);             /* extern */
M2C_UNK runSweepHandler(void *, void *);              /* extern */
M2C_UNK updateSweepHitState(s32, void *, void *);         /* extern */
extern M2C_UNK splashVelocity;

/* Handles a sweep event for an object: mode 0 spawns the splash at the hit point, mode 1 updates the hit state, mode 2 runs the sweep handler. Then it plays the matching sound once and clears the object's pending flag. */
void updateSweepSplash(void *obj, s32 mode, void *sweep) {
    f32 splashVel[3];
    f32 hitNormal[3];
    char splashMtx[0x30];
    M2C_UNK soundId;
    f32 hitX;
    f32 hitY;
    void *hitRec;

    if (mode == 1) {
        sweep = M2C_FIELD(sweep, M2C_UNK **, 8);
        do { updateSweepHitState(M2C_FIELD(sweep, s32 *, 0x6C), sweep, obj); } while (0);
    } else if (mode == 2) {
        do { runSweepHandler(obj, sweep); } while (0);
        M2C_FIELD(obj, s32 *, 0x30) = 0;
    } else if (mode == 0) {
        hitRec = M2C_FIELD(M2C_FIELD(sweep, M2C_UNK **, 0), s32 *, 0x1C) + (M2C_FIELD(M2C_FIELD(sweep, M2C_UNK **, 4), u16 *, 8) * 0x10);
        hitX = M2C_FIELD(hitRec, f32 *, 0);
        hitY = M2C_FIELD(hitRec, f32 *, 8);
        hitNormal[0] = sqrtf(__builtin_sqrtf((hitX * hitX) + (hitY * hitY)), -M2C_FIELD(hitRec, f32 *, 4));
        hitNormal[1] = sqrtf(-M2C_FIELD(hitRec, f32 *, 0), -M2C_FIELD(hitRec, f32 *, 8));
        hitNormal[2] = 0;
        buildRotationMatrixFromAngles(hitNormal, splashMtx);
        hitY = *(f32 *)0x216854;
        splashVel[0] = hitY;
        splashVel[2] = hitY;
        splashVel[1] = 0;
        spawnKeyedParticle(obj + 0x54, &splashVelocity, hitNormal, &splashVelocity, &splashVelocity, splashVel, *(f32 *)0x216858);
    }
    if (!(M2C_FIELD(obj, u8 *, 0x50) & 4)) {
        if (mode == 1) {
            soundId = 0x36;
          playTableSound(obj, soundId);
        } else {
            soundId = 0x35;
          playTableSound(obj, soundId);
        }
        M2C_FIELD(obj, u8 *, 0x50) = (u8) (M2C_FIELD(obj, u8 *, 0x50) | 4);
    }
    M2C_FIELD(obj, s32 *, 0x30) = 0;
}
