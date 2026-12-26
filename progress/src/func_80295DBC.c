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
extern Unk *D_80036964;
extern Vec3f gSwirlTexture[];
extern Vec3f D_80036A28[];
extern Vec3f gSwirlTextureAlt[];
extern s32 D_80074BB0;
extern Vec3f effectAnchor[];
extern Vec3f D_8007B650;
extern void *func_80103878(s32, s32, s32);
extern void func_8011BA20(void *, s32, s32);
extern s32 randomInt(void);
extern void vecNormalize(void *);
extern void playPositionalSound(s32, void *, s32);

void func_80295DBC(void) {
    s32 i;
    if (D_80036964 == NULL) {
        D_80036964 = func_80103878(0x201C, 2, 0);
        func_8011BA20(D_80036964, 0, 0x201C);
        D_80036964->f = 0x100;
        for (i = 0; i < 256; i++) {
            D_80036964->a[i] = randomInt() % 511;
            D_80036964->b[i] = randomInt() % 2 + 1;
        }
        for (i = 0; i < 256; i++) {
            D_80036964->c[i].x = randomInt() % 320 - 160;
            D_80036964->c[i].y = randomInt() % 320 - 160;
            D_80036964->c[i].z = randomInt() % 320 - 160;
            vecNormalize(&D_80036964->c[i]);
            D_80036964->d[i].x = randomInt() % 320;
            D_80036964->d[i].y = randomInt() % 320;
            D_80036964->d[i].z = randomInt() % 320;
        }
        D_80036964->e = effectAnchor[3];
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
