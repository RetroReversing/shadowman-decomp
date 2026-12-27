typedef struct { u8 p0[0x4C]; f32 f4C, f50; s32 f54; f32 f58; u8 p5[0x10]; s32 f6C; s16 f70; u8 f72; s8 f73; } EffectPoint;
EffectPoint *allocParticle(s32, s32, void *);
s32 transformEffectPoint(s32, void *);
extern s32 D_80036C38;

/* Allocates an effect point of the given kind with default radius, timer and state,
 * then runs its kind-specific setup. Returns NULL when no point is free. */
EffectPoint *spawnEffectPoint(s32 kind) {
    EffectPoint *point = allocParticle(0, 0, &D_80036C38);
    if (point != NULL) {
        point->f72 = kind;
        point->f73 = 0;
        point->f54 = 0;
        point->f4C = 10.0f;
        point->f50 = 100.0f;
        point->f58 = 1.0f;
        point->f6C = 7;
        point->f70 = -1;
        transformEffectPoint(point->f72, point);
    }
    return point;
}
