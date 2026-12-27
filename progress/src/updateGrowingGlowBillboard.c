typedef struct {
    f32 x, y, z;
    u8 padC[0x18 - 0xC];
    f32 vx, vy, vz;
    u8 pad24[0x34 - 0x24];
    f32 floor;
    u8 pad38[0x4C - 0x38];
    f32 size;
    f32 unk50;
    f32 unk54;
    u8 pad58[4];
    f32 unk5C;
} Obj8029798C;
typedef struct { u8 pad[0x14]; f32 dt; } Time8029798C;
typedef struct { u8 r, g, b; } Rgb8029798C;
extern Time8029798C pendingLevel;
extern Rgb8029798C D_80036B28;
extern s32 gGlowEffectHandle;
void spriteAddBillboard(f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32);
s32 effectGetHandle(s32);
void applyGlowSwayOffset(void *, f32);
void spawnRandomSplash(void *);

/* Advances a glow billboard by its velocity and gravity, grows its size up to a cap, resets it when it falls below its floor, and draws it. */
void updateGrowingGlowBillboard(Obj8029798C *particle) {
    f32 maxSize;
    f32 spriteScale;

    particle->x += particle->vx * pendingLevel.dt;
    particle->y += particle->vy * pendingLevel.dt;
    particle->z += particle->vz * pendingLevel.dt;
    particle->size += pendingLevel.dt * *(f32 *)0x215924;
    particle->vy += pendingLevel.dt * *(f32 *)0x215928;
    maxSize = *(f32 *)0x21592C;
    if (particle->size > maxSize) {
        particle->size = maxSize;
    }
    applyGlowSwayOffset(particle, particle->unk5C);
    if (particle->y > particle->floor) {
        f32 zero = 0.0f;
        particle->unk50 = zero;
        particle->unk54 = zero;
        spawnRandomSplash(particle);
    }
    gGlowEffectHandle = effectGetHandle(0x1B);
    if (gGlowEffectHandle != 0) {
        spriteScale = *(f32 *)0x215930;
        spriteAddBillboard(particle->x, particle->y, particle->z, spriteScale, spriteScale, particle->size, D_80036B28.r, D_80036B28.g, D_80036B28.b, 0xFF, gGlowEffectHandle);
    }
}
