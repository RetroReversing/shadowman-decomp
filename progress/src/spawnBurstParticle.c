void *allocParticle();
extern char D_80036C88[];

/* Spawns a burst particle: type 0x2D, the caller's tag, and a fixed initial speed. Returns NULL when the pool is empty. */
void *spawnBurstParticle(s32 spawnPos, s32 spawnVel, s32 tag) {
    f32 burstSpeed;
    void *particle;

    particle = allocParticle(spawnPos, spawnVel, D_80036C88);
    if (particle != NULL) {
        burstSpeed = *(f32 *)0x215C5C;
        *(s32 *)((u8 *)particle + 0x6C) = 0x2D;
        *(s32 *)((u8 *)particle + 0x44) = tag;
        *(f32 *)((u8 *)particle + 0x50) = burstSpeed;
        *(f32 *)((u8 *)particle + 0x54) = burstSpeed;
    }
    return particle;
}
