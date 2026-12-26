/* identical to func_80295544 (matched), with its names changed by decompdecomp */
typedef struct { f32 x, y, z; } Vec3f;
typedef struct {
    s32 a[256];
    s32 b[256];
    Vec3f c[256];
    Vec3f d[256];
    Vec3f e;
    s32 pad[2];
    s32 f;
    s32 g;
} Unk;
extern Unk *gSwirlEffectAlt;
extern Vec3f gSwirlTexture[];
extern Vec3f D_80036A28[];
extern Vec3f gSwirlTextureAlt[];
extern s32 D_80074BB0;
extern Vec3f effectAnchor[];
extern Vec3f D_8007B650;
extern void *allocZeroed(s32, s32, s32);
extern void memsetBytes(void *, s32, s32);
extern s32 randomInt(void);
extern void vecNormalize(void *);
extern void playPositionalSound(s32, void *, s32);

void initSwirlEffect(void) {
    s32 i;
    if (gSwirlEffectAlt == NULL) {
        gSwirlEffectAlt = allocZeroed(0x201C, 2, 0);
        memsetBytes(gSwirlEffectAlt, 0, 0x201C);
        gSwirlEffectAlt->f = 0x100;
        for (i = 0; i < 256; i++) {
            gSwirlEffectAlt->a[i] = randomInt() % 511;
            gSwirlEffectAlt->b[i] = randomInt() % 2 + 1;
        }
        for (i = 0; i < 256; i++) {
            gSwirlEffectAlt->c[i].x = randomInt() % 320 - 160;
            gSwirlEffectAlt->c[i].y = randomInt() % 320 - 160;
            gSwirlEffectAlt->c[i].z = randomInt() % 320 - 160;
            vecNormalize(&gSwirlEffectAlt->c[i]);
            gSwirlEffectAlt->d[i].x = randomInt() % 320;
            gSwirlEffectAlt->d[i].y = randomInt() % 320;
            gSwirlEffectAlt->d[i].z = randomInt() % 320;
        }
        gSwirlEffectAlt->e = effectAnchor[3];
        D_8007B650 = effectAnchor[3];
        playPositionalSound(0x1AB, &effectAnchor[3], 0);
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
