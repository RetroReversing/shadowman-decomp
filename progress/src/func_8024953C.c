typedef struct { u8 pad0[0x12]; u16 radius; } Info;
typedef struct { f32 x, y, z; u8 padC[0x58]; Info *info; } Actor;
extern Actor *gPlayerMotion;
extern void *memset(void *, int, unsigned int);
f32 randomFloatUpTo(f32);
f32 randomFloatRange(f32);
void *spawnEffect(s32, void *, void *, f32, f32, s32);
void func_8024953C(void) {
    f32 vel[3];
    f32 pos[3];
    s32 i;

    func_8011BA20(vel, 0, 0xC);
        spawnEffect(3, gPlayerMotion, vel, randomFloatUpTo(16.0f) + 4.0f, randomFloatUpTo(0.125f) + 0.1f, 1);
    for (i = 0; i < 8; i++) {
        pos[0] = gPlayerMotion->x + randomFloatRange(gPlayerMotion->info->radius);
        pos[1] = gPlayerMotion->y + randomFloatRange(gPlayerMotion->info->radius);
        pos[2] = gPlayerMotion->z + randomFloatRange(gPlayerMotion->info->radius);
        spawnEffect(15, pos, vel, randomFloatUpTo(4.0f) + 3.0f, randomFloatUpTo(0.2f) + 0.2f, 1);
    }
}
