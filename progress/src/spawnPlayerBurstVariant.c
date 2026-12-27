extern u8 *gPlayerMotion;
extern u8 levelTarget[];
extern u8 *gPlayerActor;
extern s32 D_217B0C;
s32 randomInt(void);
void mtxMulPoint(f32 a0, f32 a1, f32 a2, f32 *a3, u8 *a4);
f32 clampToRange400(f32 a0);
void spawnEffectNode(f32 *a0, f32 *a1, void *a2, s32 a3, s32 a4, s32 a5);

/* Same as spawnPlayerBurst, with a third effect definition and its own spread constants. */
void spawnPlayerBurstVariant(void) {
    u8 *target;
    f32 origin[3];
    f32 dir[3];
    f32 randX;
    f32 randZOffset;
    f32 spreadOffset;
    s32 range;
    s32 randZ;
    f32 offsetY;

    range = 60;
    mtxMulPoint(0.0f, 0.0f, 90.0f, origin, gPlayerMotion + 0x34);
    origin[0] += *(f32 *)(gPlayerMotion + 0x24);
    origin[1] += *(f32 *)(gPlayerMotion + 0x28) + *(f32 *)0x215528;
    origin[2] += *(f32 *)(gPlayerMotion + 0x2C);
    randX = (f32)(((s32)((s32)randomInt() % range)) + 1);
    randZ = randomInt() % range;
    spreadOffset = *(f32 *)0x21552C;
    randZOffset = randX - spreadOffset;
    target = levelTarget;
    dir[0] = (*(f32 *)(target + 0x24) - *(f32 *)(gPlayerMotion + 0x24)) + randZOffset;
    offsetY = (f32)(randZ + 1) - spreadOffset;
    dir[1] = ((*(f32 *)(target + 0x28) - *(f32 *)(gPlayerMotion + 0x28)) - *(f32 *)0x215530) + offsetY;
    dir[2] = (*(f32 *)(target + 0x2C) - *(f32 *)(gPlayerMotion + 0x2C)) - randZOffset;
    dir[1] = clampToRange400(dir[1]);
    spawnEffectNode(origin, dir, &D_217B0C, 0, 1, gPlayerActor[0x40]);
}
