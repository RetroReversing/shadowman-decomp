typedef struct { f32 x, y, z; } Vec3_80289890;
typedef struct { u8 pad[0x24]; f32 x, y, z; } Cam_80289890;
u32 randomInt(void);
void mtxMulPoint(f32, f32, f32, void *, void *);
void spawnParticleEffect(void *, void *, void *, s32, f32, f32, s32);
void spawnEffectNode(void *, void *, void *, s32, s32, s32);
extern s32 D_217AEC;
extern u8 *gPlayerMotion;
extern Cam_80289890 levelTarget;
extern u8 *gPlayerActor;

static inline s32 rnd_80289890(u16 n) {
    s32 r = randomInt();
    return r % n + 1;
}

/* Spawns a spark particle in front of the player and an effect node that streams from it toward the level target, with a small random jitter. */ void spawnPlayerAimSparks(void) {
    Vec3_80289890 pos;
    Vec3_80289890 vel;
    Vec3_80289890 rot;
    Vec3_80289890 targetDir;
    f32 zero;
    f32 heightOffset;
    f32 jitterX;
    f32 jitterY;

    rot.x = 0.0f;
    zero = rot.x;
    heightOffset = *(f32 *)0x2151A4;
    rot.y = *(f32 *)(gPlayerMotion + 0x1C) - heightOffset;
    *(s32 *)&rot.z = 0;
    mtxMulPoint(zero, zero, 110.0f, &pos, gPlayerMotion + 0x34);
    pos.x += *(f32 *)(gPlayerMotion + 0x24);
    pos.y += *(f32 *)(gPlayerMotion + 0x28) + heightOffset;
    pos.z += *(f32 *)(gPlayerMotion + 0x2C);
    vel.x = zero;
    vel.y = zero;
    vel.z = zero;
    spawnParticleEffect(&pos, &vel, &rot, 0x14, *(f32 *)0x2151A8, *(f32 *)0x2151A8, 0);
    jitterX = rnd_80289890(60);
    jitterY = rnd_80289890(60);
    jitterX -= *(f32 *)0x2151AC;
    jitterY -= *(f32 *)0x2151AC;
    targetDir.x = (levelTarget.x - *(f32 *)(gPlayerMotion + 0x24)) + (jitterX);
    targetDir.y = (levelTarget.y - *(f32 *)(gPlayerMotion + 0x28) - *(f32 *)0x2151B0) + (jitterY);
    targetDir.z = (levelTarget.z - *(f32 *)(gPlayerMotion + 0x2C)) - (jitterX);
    spawnEffectNode(&pos, &targetDir, &D_217AEC, 0, 1, gPlayerActor[0x40]);
}
