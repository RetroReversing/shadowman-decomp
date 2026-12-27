typedef struct { u8 pad0[0x12]; u16 radius; } Info;
typedef struct { f32 x, y, z; u8 padC[0x58]; Info *info; } Actor;
extern Actor *gPlayerMotion;
extern void *memset(void *, int, unsigned int);
f32 randomFloatUpTo(f32);
f32 randomFloatRange(f32);
void *spawnEffect(s32, void *, void *, f32, f32, s32);
/* Spawns a burst effect at the player's position plus eight scattered particles within its radius. */ void spawnPlayerBurstEffects(void) {
    f32 velocity[3];
    f32 particlePos[3];
    s32 i;

    memsetBytes(velocity, 0, 0xC);
        spawnEffect(3, gPlayerMotion, velocity, randomFloatUpTo(16.0f) + 4.0f, randomFloatUpTo(0.125f) + 0.1f, 1);
    for (i = 0; i < 8; i++) {
        particlePos[0] = gPlayerMotion->x + randomFloatRange(gPlayerMotion->info->radius);
        particlePos[1] = gPlayerMotion->y + randomFloatRange(gPlayerMotion->info->radius);
        particlePos[2] = gPlayerMotion->z + randomFloatRange(gPlayerMotion->info->radius);
        spawnEffect(15, particlePos, velocity, randomFloatUpTo(4.0f) + 3.0f, randomFloatUpTo(0.2f) + 0.2f, 1);
    }
}
