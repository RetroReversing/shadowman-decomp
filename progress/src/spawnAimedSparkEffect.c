typedef struct { f32 x, y, z; } Vec3;
typedef struct { u8 pad[0x24]; f32 x, y, z; } ActorWithPos;
s32 randomInt(void);
void mtxMulPoint(f32, f32, f32, void *, void *);
void spawnParticleEffect(void *, void *, void *, s32, f32, f32, s32);
void spawnEffectNode(void *, void *, void *, s32, s32, s32);
extern s32 D_217AEC;
extern u8 *gPlayerMotion;
extern ActorWithPos levelTarget;
extern u8 *gPlayerActor;

static inline s32 randomJitter(u16 n) {
    return randomInt() % n + 1;
}

/* Spawns a spark puff just in front of the player, then an effect node aimed from the player toward the level target with a small random offset. */
void spawnAimedSparkEffect(void) {
    Vec3 pos;
    Vec3 vel;
    Vec3 rot;
    Vec3 dir;
    f32 jitterX;
    f32 jitterY;

    rot.x = 0.0f;
    rot.y = *(f32 *)(gPlayerMotion + 0x1C) - *(f32 *)0x215190;
    rot.z = 0.0f;
    mtxMulPoint(0.0f, 0.0f, 110.0f, &pos, gPlayerMotion + 0x34);
    pos.x += *(f32 *)(gPlayerMotion + 0x24);
    pos.y += *(f32 *)(gPlayerMotion + 0x28) + *(f32 *)0x215194;
    pos.z += *(f32 *)(gPlayerMotion + 0x2C);
    vel.x = 0.0f;
    vel.y = 0.0f;
    vel.z = 0.0f;
    spawnParticleEffect(&pos, &vel, &rot, 0x14, *(f32 *)0x215198, *(f32 *)0x215198, 0);
    jitterX = randomJitter(60);
    jitterY = randomJitter(60);
    jitterX -= *(f32 *)0x21519C;
    jitterY -= *(f32 *)0x21519C;
    dir.x = (levelTarget.x - *(f32 *)(gPlayerMotion + 0x24)) + jitterX;
    dir.y = ((levelTarget.y - *(f32 *)(gPlayerMotion + 0x28)) - *(f32 *)0x2151A0) + jitterY;
    dir.z = (levelTarget.z - *(f32 *)(gPlayerMotion + 0x2C)) - jitterX;
    spawnEffectNode(&pos, &dir, &D_217AEC, 0, 1, gPlayerActor[0x40]);
}
