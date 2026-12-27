u32 randomInt(void);
void mtxMulPoint(f32, f32, f32, f32 *, void *);
void spawnParticleEffect(f32 *, f32 *, f32 *, s32, f32, f32, s32);
void spawnEffectNode(f32 *, f32 *, void *, s32, s32, s32);
extern u8 D_217AAC[];
extern u8 *gPlayerMotion;
extern u8 *gPlayerActor;

typedef struct { f32 x, y, z; } V287EC0;

/* Spawns a particle burst and an effect node at a point transformed from the player's motion matrix. */
void spawnPlayerMotionEffect(void)
{
    V287EC0 pos;
    V287EC0 vel;
    V287EC0 off;
    V287EC0 dir;
    f32 zero;
    f32 length;

    off.x = 0.0f;
    zero = off.x;
    length = *(f32 *)0x215064;
    off.y = *(f32 *)(gPlayerMotion + 0x1C) - *(f32 *)0x215068;
    *(s32 *)&off.z = 0;
    mtxMulPoint(zero, zero, length, &pos.x, gPlayerMotion + 0x34);
    pos.x += *(f32 *)(gPlayerMotion + 0x24);
    pos.y += *(f32 *)(gPlayerMotion + 0x28) + *(f32 *)0x21506C;
    pos.z += *(f32 *)(gPlayerMotion + 0x2C);
    vel.x = zero;
    vel.y = zero;
    vel.z = zero;
    spawnParticleEffect(&pos.x, &vel.x, &off.x, 0x14, *(f32 *)0x215070, *(f32 *)0x215070, 0);
    randomInt();
    randomInt();
    mtxMulPoint(zero, zero, length, &dir.x, gPlayerMotion + 0x34);
    spawnEffectNode(&pos.x, &dir.x, D_217AAC, 0, 1, gPlayerActor[0x40]);
}
