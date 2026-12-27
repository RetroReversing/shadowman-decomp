void *spawnPointParticle(f32 *, f32);

/* Spawns one point particle 15 units above the owner, copies the owner's particle type, and sets the owner's spawned flag so it only happens once. */
void spawnOwnerPointParticleOnce(void *emitter) {
    f32 spawnPos[3];
    u8 *owner;
    u8 *particle;

    owner = *(u8 **)((u8 *)emitter + 8);
    if (*(s16 *)(owner + 0x7A) == 0) {
        spawnPos[0] = *(f32 *)(owner + 0x24);
        spawnPos[1] = *(f32 *)(owner + 0x28) - *(f32 *)0x202E5C;
        spawnPos[2] = *(f32 *)(owner + 0x2C);
        particle = spawnPointParticle(spawnPos, 1.0f);
        if (particle != NULL) {
            *(s16 *)(particle + 0x70) = *(s8 *)(owner + 0x71);
            *(s16 *)(owner + 0x7A) = 1;
        }
    }
}
