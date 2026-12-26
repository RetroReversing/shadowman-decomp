typedef struct { f32 x, y, z; } Vec3f;
typedef struct {
    s32 angle[256];
    s32 angleStep[256];
    Vec3f dir[256];
    Vec3f pos[256];
    Vec3f origin;
    s32 pad_200C[2];
    s32 count;
    s32 unk_2018;
} SwirlEffect;
extern SwirlEffect *gSwirlEffect;
extern Vec3f gSwirlTexture[];
extern Vec3f D_80036A28[];
extern Vec3f gSwirlTextureAlt[];
extern s32 currentLevel;
extern Vec3f levelTarget[];
extern Vec3f gSwirlOrigin;
extern void *allocZeroed(s32, s32, s32);
extern void memsetBytes(void *, s32, s32);
extern s32 randomInt(void);
extern void vecNormalize(void *);
extern void playPositionalSound(s32, void *, s32);

/* Creates the swirl effect state on first use: random angles, directions and
 * positions for 256 particles, then the start and per-level emitter sounds. */
void ensureSwirlEffect(void) {
    s32 i;
    if (gSwirlEffect == NULL) {
        gSwirlEffect = allocZeroed(0x201C, 2, 0);
        memsetBytes(gSwirlEffect, 0, 0x201C);
        gSwirlEffect->count = 0x100;
        for (i = 0; i < 256; i++) {
            gSwirlEffect->angle[i] = randomInt() % 511;
            gSwirlEffect->angleStep[i] = randomInt() % 2 + 1;
        }
        for (i = 0; i < 256; i++) {
            gSwirlEffect->dir[i].x = randomInt() % 320 - 160;
            gSwirlEffect->dir[i].y = randomInt() % 320 - 160;
            gSwirlEffect->dir[i].z = randomInt() % 320 - 160;
            vecNormalize(&gSwirlEffect->dir[i]);
            gSwirlEffect->pos[i].x = randomInt() % 320;
            gSwirlEffect->pos[i].y = randomInt() % 320;
            gSwirlEffect->pos[i].z = randomInt() % 320;
        }
        gSwirlEffect->origin = levelTarget[3];
        gSwirlOrigin = levelTarget[3];
        playPositionalSound(0x1AB, &levelTarget[3], 0);
        switch (currentLevel) {
        case 9:
            for (i = 0; i < 4; i++) playPositionalSound(0x1AA, &gSwirlTexture[i], 0);
            break;
        case 12:
            for (i = 0; i < 4; i++) playPositionalSound(0x1AA, &D_80036A28[i], 0);
            break;
        case 14:
            for (i = 0; i < 4; i++) playPositionalSound(0x1AA, &gSwirlTextureAlt[i], 0);
            break;
        }
    }
}
