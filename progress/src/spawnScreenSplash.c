typedef struct {
    f32 x;
    f32 y;
    f32 z;
} SplashVec;

typedef struct {
    SplashVec pos;
    SplashVec prev;
    u8 pad_18[0x38];
    f32 unk_50;
    f32 unk_54;
    s32 unk_58;
    u8 pad_5C[0x10];
    s32 unk_6C;
    u8 pad_70[2];
    s8 unk_72;
} SplashParticle;

typedef struct {
    u8 pad_000[0x1A2];
    u16 unk_1A2;
} SplashState;

void releaseBlobSlot(u16);
SplashParticle *allocParticle(void *, s32, void *);
extern u16 gfxClipWidth;
extern u16 gfxClipHeight;
extern SplashState splashState;
extern u8 splashVelocity[];
extern u8 D_80036D40[];

/* Spawns a splash particle at the centre of the screen. Releases the previous splash blob slot and marks the new one as 0x3F. */
SplashParticle *spawnScreenSplash(void)
{
    SplashParticle *particle;

    particle = allocParticle(splashVelocity, 0, D_80036D40);
    releaseBlobSlot(splashState.unk_1A2);
    splashState.unk_1A2 = 0x3F;
    if (particle != NULL) {
        particle->pos.x = gfxClipWidth >> 1;
        particle->pos.y = gfxClipHeight >> 1;
        particle->pos.z = *(f32 *)0x215E34;
        particle->prev = particle->pos;
        {
            f32 size = *(f32 *)0x215E38;
            particle->unk_6C = 0x22;
            particle->unk_72 = 8;
            particle->unk_58 = 0;
            particle->unk_50 = size;
            particle->unk_54 = size;
        }
    }
    return particle;
}
