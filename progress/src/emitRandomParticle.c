void *allocZeroed(s32, s32, s32, s32);
s32 randomInt();
f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
void *allocParticle(void *, f32 *, s32 *);
extern s32 D_80036CB8;
extern s32 D_8007DB88;

/* Runs a particle emitter for one frame: counts its timer down, and when it is ready spawns a particle with a randomly jittered velocity and a random sprite. */
void emitRandomParticle(void *emitter) {
    f32 velocity[3];
    f32 jitter;
    f32 vx;
    f32 vy;
    f32 vz;
    f32 life;
    f32 timer;
    s32 rnd;
    void *particle;
    void *buffer;

    timer = *((f32 *)((char *)emitter + 0x54)) - *((f32 *)((char *)&D_8007DB88 + 4));
    *((f32 *)((char *)emitter + 0x54)) = timer;
    if (timer <= 0.0f) {
        *((f32 *)((char *)emitter + 0x54)) = 0.0f;
    }
    jitter = *((f32 *)0x21606C);
    vx = randomFloatRange(jitter);
    velocity[0] = vx;
    if (vx < 0.0f) {
        velocity[0] = vx - *((f32 *)0x216070);
    }
    if (velocity[0] > 0.0f) {
        velocity[0] += *((f32 *)0x216074);
    }
    vy = randomFloatUpTo(jitter);
    velocity[1] = vy;
    if (vy < 0.0f) {
        velocity[1] = vy - *((f32 *)0x216078);
    }
    if (velocity[1] > 0.0f) {
        velocity[1] += *((f32 *)0x21607C);
    }
    vz = randomFloatRange(jitter);
    velocity[2] = vz;
    if (vz < 0.0f) {
        velocity[2] = vz - *((f32 *)0x216080);
    }
    if (velocity[2] > 0.0f) {
        velocity[2] += *((f32 *)0x216084);
    }
    particle = allocParticle(emitter, velocity, &D_80036CB8);
    if (particle != NULL) {
        life = *((f32 *)0x216088);
        *((f32 *)((char *)particle + 0x50)) = life;
        *((f32 *)((char *)particle + 0x54)) = life;
        rnd = randomInt();
        *((s32 *)((char *)particle + 0x6C)) = rnd % 22;
        *((void **)((char *)particle + 0x44)) = allocZeroed(0xBC, 2, 0, rnd / 22);
        *((u8 *)((char *)particle + 0x72)) = *((u8 *)((char *)particle + 0x72)) | 8;
        buffer = *((void **)((char *)particle + 0x44));
        if (buffer != NULL) {
            *((s32 *)((char *)buffer + 4)) = 0;
            *((s32 *)((char *)buffer + 0)) = 0;
        }
    }
}
