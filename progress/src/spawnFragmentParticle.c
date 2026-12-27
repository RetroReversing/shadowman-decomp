extern char D_80036D70[];
void *allocParticle(s32, s32, void *);

/* Allocates a particle of the given kind, clears its flag byte and position/velocity, and sets its two preset scale values. */ void spawnFragmentParticle(s32 kind) {
    char *particle;
    f32 zeroValue;
    f32 a;
    f32 b;

    particle = allocParticle(kind, 0, D_80036D70);
    if (particle != NULL) {
        a = *(f32 *)0x215CAC;
        b = *(f32 *)0x215CB0;
        zeroValue = 0.0f;
        *(s8 *)(particle + 0x73) = 0;
        *(f32 *)(particle + 0x50) = a;
        *(f32 *)(particle + 0x54) = a;
        *(f32 *)(particle + 0x4C) = b;
        *(f32 *)(particle + 0x2C) = zeroValue;
        *(f32 *)(particle + 0x28) = zeroValue;
        *(f32 *)(particle + 0x24) = zeroValue;
    }
}
