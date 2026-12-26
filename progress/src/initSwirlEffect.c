typedef struct { f32 x, y, z; } Vec3f;
typedef struct {
    s32 angle[256];
    s32 speed[256];
    Vec3f dir[256];
    Vec3f pos[256];
    Vec3f origin;
    s32 pad[2];
    s32 count;
    s32 unk;
} SwirlEffect;
extern SwirlEffect *gSwirlEffectAlt;
extern Vec3f gSwirlTexture[];
extern Vec3f D_80036A28[];
extern Vec3f gSwirlTextureAlt[];
extern s32 D_80074BB0;
extern Vec3f effectTarget[];
extern Vec3f gSwirlOrigin;
extern void *allocZeroed(s32, s32, s32);
extern void memsetBytes(void *, s32, s32);
extern s32 randomInt(void);
extern void vecNormalize(void *);
extern void playPositionalSound(s32, void *, s32);

/* Creates the swirl effect state once: random angles, speeds, directions and
 * positions, then plays the swirl sounds at the anchor and each texture point. */
void initSwirlEffect(void) {
    s32 i;
    if (gSwirlEffectAlt == NULL) {
        gSwirlEffectAlt = allocZeroed(0x201C, 2, 0);
        memsetBytes(gSwirlEffectAlt, 0, 0x201C);
        gSwirlEffectAlt->count = 0x100;
        for (i = 0; i < 256; i++) {
            gSwirlEffectAlt->angle[i] = randomInt() % 511;
            gSwirlEffectAlt->speed[i] = randomInt() % 2 + 1;
        }
        for (i = 0; i < 256; i++) {
            gSwirlEffectAlt->dir[i].x = randomInt() % 320 - 160;
            gSwirlEffectAlt->dir[i].y = randomInt() % 320 - 160;
            gSwirlEffectAlt->dir[i].z = randomInt() % 320 - 160;
            vecNormalize(&gSwirlEffectAlt->dir[i]);
            gSwirlEffectAlt->pos[i].x = randomInt() % 320;
            gSwirlEffectAlt->pos[i].y = randomInt() % 320;
            gSwirlEffectAlt->pos[i].z = randomInt() % 320;
        }
        gSwirlEffectAlt->origin = effectTarget[3];
        gSwirlOrigin = effectTarget[3];
        playPositionalSound(0x1AB, &effectTarget[3], 0);
        switch (D_80074BB0) {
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
