extern u8 *gPlayerMotion;
extern u8 levelTarget[];
extern u8 *gPlayerActor;
extern s32 gBurstEffectDef;
s32 randomInt(void);
void mtxMulPoint(f32 a0, f32 a1, f32 a2, f32 *a3, u8 *a4);
f32 clampToRange400(f32 a0);
void spawnEffectNode(f32 *a0, f32 *a1, void *a2, s32 a3, s32 a4, s32 a5);

/* Spawns a burst effect at the player's motion origin, aimed toward the level target with a random spread. */
void spawnPlayerBurst(void) {
    f32 origin[3];
    f32 dir[3];
    f32 randX;
    f32 randZOffset;
    f32 spreadOffset;
    s32 randZ;
    s16 range;
    f32 offsetY;
    u8 *base;
    f32 heightOffset;

    range = 60;
    mtxMulPoint(0.0f, 0.0f, 90.0f, origin, gPlayerMotion + 0x34);
    origin[0] += *(f32 *)(gPlayerMotion + 0x24);
    heightOffset = *(f32 *)0x2155FC;
    origin[1] += *(f32 *)(gPlayerMotion + 0x28) + heightOffset;
    origin[2] += *(f32 *)(gPlayerMotion + 0x2C);
    randX = (f32)(((s32)randomInt() % (s32)range) + 1);
    randZ = randomInt() % range;
    spreadOffset = *(f32 *)0x215600;
    randZOffset = randX - spreadOffset;
    base = levelTarget;
    dir[0] = (*(f32 *)(base + 0x24) - *(f32 *)(gPlayerMotion + 0x24)) + randZOffset;
    offsetY = (f32)(randZ + 1);
    offsetY -= spreadOffset;
    dir[1] = ((*(f32 *)(base + 0x28) - *(f32 *)(gPlayerMotion + 0x28)) - heightOffset) + offsetY;
    dir[2] = (*(f32 *)(base + 0x2C) - *(f32 *)(gPlayerMotion + 0x2C)) - randZOffset;
    dir[1] = clampToRange400(dir[1]);
    spawnEffectNode(origin, dir, &gBurstEffectDef, 0, 1, gPlayerActor[0x40]);
}
