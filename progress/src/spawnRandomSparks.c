s32 randomInt();
s32 memsetBytes(void *, s32, s32);
f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
s32 spawnEffect(s32, s32, void *, f32, f32, s32);
s32 spawnSparkParticle(s32, void *, f32, f32, f32, s32, f32, s32, s32, s32, s32);

/* Each frame, independently, has a chance to spawn a small effect and a spark at the owner's origin. */
void spawnRandomSparks(s32 owner) {
    char origin[16];
    f32 effectSize, sparkSize, sparkLife;
    memsetBytes(origin, 0, 0xC);
    if (!(randomInt() & 1)) {
        effectSize = randomFloatUpTo(*(f32 *)0x217F0C) + *(f32 *)0x217F10;
        spawnEffect(0x2D, owner, origin, effectSize, randomFloatUpTo(*(f32 *)0x217F14) + *(f32 *)0x217F18, 1);
    }
    if (!(randomInt() & 1)) {
        sparkSize = randomFloatUpTo(*(f32 *)0x217F1C) + *(f32 *)0x217F20;
        sparkLife = randomFloatRange(*(f32 *)0x217F20) + *(f32 *)0x217F24;
        spawnSparkParticle(owner, origin, 0.95f, sparkSize, sparkLife, 0x1C, (f32)(randomInt() % 3), 0, 0, 0, 1);
    }
}
