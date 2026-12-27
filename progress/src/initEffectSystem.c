typedef struct Node80296A28 {
    u8 pad_00[0x3C];
    struct Node80296A28 *next;
    u8 pad_40[0x34];
} Node80296A28;
typedef struct { u8 r, g, b, a; } Color80296A28;
typedef struct { s32 unk_0; s32 unk_4; } Pair80296A28;
void *allocZeroedBlock(s32, s32, s32);
void initSpiritMeshes();
extern s8 D_80036AF0;
extern s32 gLevelEmitter;
extern s32 gLevelEmitterPart;
extern Pair80296A28 stepperSoundHandles;
extern Color80296A28 D_8007BAB0;
extern Color80296A28 D_8007BAB4;
extern s32 effectState;
extern Color80296A28 D_8007BAD8;
extern s32 splashParticleCount;
extern s32 spiritCollectParticle;
extern s32 activeParticleList;
extern void *gLensFlareEntries;
extern Color80296A28 gSpiritColor[];
extern Node80296A28 *particlePool;
extern s32 gLensFlareCount;
extern Node80296A28 *freeParticleList;
extern u8 D_8007BB30[];

/* Resets the effect system: allocates the particle pool, chains it into the free list, clears effect counters and sets default effect colours. */ void initEffectSystem(void) {
    Node80296A28 *particles;
    s32 i;
    u8 *slotFlags;

    initSpiritMeshes();
    splashParticleCount = 0;
    gLensFlareCount = 0;
    gLensFlareEntries = allocZeroedBlock(0x708, 2, 0);
    particles = allocZeroedBlock(0xB540, 2, 0);
    particlePool = particles;
    freeParticleList = particles;
    activeParticleList = 0;
    for (i = 0; i < 399; i++) {
        particles[i].next = &particles[i + 1];
    }
    particlePool[i].next = 0;
    i = 21;
    slotFlags = &D_8007BB30[i];
    do {
        *slotFlags = 0;
        i--;
        slotFlags--;
    } while (i >= 0);
    gLevelEmitter = 0;
    gLevelEmitterPart = 0;
    effectState = 0;
    stepperSoundHandles.unk_4 = 0;
    D_80036AF0 = 0;
    stepperSoundHandles.unk_0 = 0;
    spiritCollectParticle = 0;
    D_8007BAB4.b = 0x9D;
    D_8007BAB4.r = 0x9D;
    D_8007BAB4.g = 0x9D;
    D_8007BAB4.a = 0xFF;
    D_8007BAD8.r = D_8007BAD8.g = D_8007BAD8.b = 0xFF;
    D_8007BAD8.a = 0x80;
    D_8007BAB0.r = 0x64;
    D_8007BAB0.g = 0;
    D_8007BAB0.b = 0;
    for (i = 0; i < 4; i++) {
        gSpiritColor[i].a = 0xFF;
        gSpiritColor[i].b = 0xFF;
        gSpiritColor[i].r = 0xFF;
        gSpiritColor[i].g = 0xFF;
    }
}
