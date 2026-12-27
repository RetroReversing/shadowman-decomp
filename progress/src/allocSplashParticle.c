void *allocParticle(void *, s32, char *);
void *allocZeroed(s32, s32, s32);
extern s32 splashVelocity;
extern char D_80036CE0[];
extern u32 splashParticleCount;
typedef struct { s32 w[3]; } Words3;

/* Takes a splash particle from the free list when fewer than 8 are live, places it at origin with the given velocity and size, and gives it a zeroed sub-block; returns NULL when the cap is reached. */
void *allocSplashParticle(void *origin, s32 velocity, f32 size) {
    char *s0;

    if (splashParticleCount < 8) {
    } else {
        return NULL;
    }
    s0 = allocParticle(origin, velocity, D_80036CE0);
    if (s0 != NULL) {
        u32 count = splashParticleCount;
        f32 initial = *(f32 *)0x215F88;
        f32 scale;
        *(f32 *)(s0 + 0x50) = initial;
        *(f32 *)(s0 + 0x54) = initial;
        scale = *(f32 *)0x215F8C;
        splashParticleCount = count + 1;
        *(s8 *)(s0 + 0x73) = 0;
        *(Words3 *)(s0 + 0x24) = *(Words3 *)&splashVelocity;
        *(s32 *)(s0 + 0x1C) = 0;
        *(s32 *)(s0 + 0x6C) = 0;
        *(s32 *)(s0 + 0x58) = 0;
        *(f32 *)(s0 + 0x4C) = scale;
        *(Words3 *)(s0 + 0xC) = *(Words3 *)origin;
        *(f32 *)(s0 + 0x54) = size;
        *(f32 *)(s0 + 0x50) = size;
        *(void **)(s0 + 0x44) = allocZeroed(0x9C, 2, 0);
        {
            void *subData = *(void **)(s0 + 0x44);
            if (subData != NULL) {
                *(s32 *)((char *)subData + 4) = 0;
                *(s32 *)((char *)subData + 0) = 0;
                *(s32 *)((char *)subData + 0x98) = 0;
            }
        }
    }
    return s0;
}
