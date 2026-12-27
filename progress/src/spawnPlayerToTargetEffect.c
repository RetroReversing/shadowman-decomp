typedef struct {
    u8 pad[0x24];
    f32 x, y, z;
} Obj8027C0EC;

u32 randomInt(void);
f32 clampToRange400(f32);
void spawnEffectNode(f32 *, f32 *, void *, s32, s32, s32);
extern u8 D_2178AC[];
extern Obj8027C0EC *gPlayerMotion;
extern Obj8027C0EC levelTarget;
extern u8 *gPlayerActor;

static inline s32 rand8027C0EC(u16 min, s32 max) {
    s32 r = randomInt();
    return r % (max - min + 1) + min;
}

/* Spawns a scatter effect from the player toward the level target, with a random offset in x, y and z. */ void spawnPlayerToTargetEffect(void) {
    f32 dir[3];
    f32 pos[3];
    f32 playerHeight = *(f32 *)0x214620;
    f32 scatterX;
    f32 scatterY;

    pos[0] = gPlayerMotion->x;
    pos[1] = gPlayerMotion->y + playerHeight;
    pos[2] = gPlayerMotion->z;
    scatterX = rand8027C0EC(1, 30);
    scatterY = rand8027C0EC(1, 30);
    scatterX -= *(f32 *)0x214624;
    scatterY -= *(f32 *)0x214624;
    dir[0] = levelTarget.x - gPlayerMotion->x + scatterX;
    dir[1] = levelTarget.y - gPlayerMotion->y - playerHeight + scatterY;
    dir[2] = levelTarget.z - gPlayerMotion->z - scatterX;
    dir[1] = clampToRange400(dir[1]);
    spawnEffectNode(pos, dir, D_2178AC, 0, 1, gPlayerActor[0x40]);
}

