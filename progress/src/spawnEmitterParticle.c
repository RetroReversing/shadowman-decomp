void *allocParticle();
extern char D_80036D28[];

/* Allocates a particle for an emitter and fills in its fixed fields (type 7), start and end values, and speed. Returns the particle, or NULL when none is free. */ void *spawnEmitterParticle(s32 arg0, s32 arg1, f32 startSize, f32 startSpeed, f32 startY, s32 type, f32 endSize, f32 endY, s32 mode) {
    f32 zero;
    f32 scratch;
    void *particle;

    particle = allocParticle(arg0, arg1, D_80036D28);
    if (particle != NULL) {
        *(s32 *)((s8 *)particle + 0x6C) = 7;
        *(f32 *)((s8 *)particle + 0x5C) = startSize;
        *(f32 *)((s8 *)particle + 0xC) = startY;
        zero = *(f32 *)0x215BC0;
        scratch = *(f32 *)0x215BC4;
        *(f32 *)((s8 *)particle + 0x10) = endY;
        *(f32 *)((s8 *)particle + 0x58) = endSize;
        *(s8 *)((s8 *)particle + 0x72) = (s8) mode;
        *(f32 *)((s8 *)particle + 0x54) = zero;
        *(f32 *)((s8 *)particle + 0x50) = zero;
        *(volatile f32 *)((s8 *)particle + 0x4C) = scratch;
        *(f32 *)((s8 *)particle + 0x4C) = startY;
        *(f32 *)((s8 *)particle + 0x54) = startSpeed;
        *(f32 *)((s8 *)particle + 0x50) = startSpeed;
        *(s32 *)((s8 *)particle + 0x6C) = type;
    }
    return particle;
}
