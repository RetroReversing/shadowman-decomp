u32 randomInt(void);
void mtxMulPoint(f32, f32, f32, f32 *, void *);
f32 clampToRange400(f32);
void spawnParticleEffect(f32 *, f32 *, f32 *, s32, f32, f32, s32);
void spawnEffectNode(f32 *, f32 *, void *, s32, s32, s32);
extern u8 D_217AAC[];
extern u8 *gPlayerMotion;
extern u8 *gPlayerActor;

typedef struct { f32 x, y, z; } V287D08;
typedef struct { u8 pad[0x24]; V287D08 pos; } O287D08;
extern O287D08 levelTarget;

static inline s32 rnd287D08(u16 n)
{
    return (s32)randomInt() % n + 1;
}

/* Spawns a particle burst in front of the player's motion object, then an effect node aimed from the player toward the level target with a random jitter. */ void spawnPlayerTargetEffect(void)
{
    V287D08 pos;
    V287D08 vel;
    V287D08 off;
    V287D08 dir;
    f32 zero;
    f32 a;
    f32 b;

    off.x = 0.0f;
    zero = off.x;
    off.y = *(f32 *)(gPlayerMotion + 0x1C) - *(f32 *)0x215050;
    *(s32 *)&off.z = 0;
    mtxMulPoint(zero, zero, 110.0f, &pos.x, gPlayerMotion + 0x34);
    pos.x += *(f32 *)(gPlayerMotion + 0x24);
    pos.y += *(f32 *)(gPlayerMotion + 0x28) + *(f32 *)0x215054;
    pos.z += *(f32 *)(gPlayerMotion + 0x2C);
    vel.x = zero;
    vel.y = zero;
    vel.z = zero;
    spawnParticleEffect(&pos.x, &vel.x, &off.x, 0x14, *(f32 *)0x215058, *(f32 *)0x215058, 0);
    a = rnd287D08(60);
    b = rnd287D08(60);
    a -= *(f32 *)0x21505C;
    b -= *(f32 *)0x21505C;
    dir.x = (levelTarget.pos.x - ((O287D08 *)gPlayerMotion)->pos.x) + a;
    dir.y = (levelTarget.pos.y - ((O287D08 *)gPlayerMotion)->pos.y - *(f32 *)0x215060) + b;
    dir.z = (levelTarget.pos.z - ((O287D08 *)gPlayerMotion)->pos.z) - a;
    dir.y = clampToRange400(dir.y);
    spawnEffectNode(&pos.x, &dir.x, D_217AAC, 0, 1, gPlayerActor[0x40]);
}

