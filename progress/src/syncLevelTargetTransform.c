extern s32 concatTransforms(void *, void *, void *);
extern void setYRotationMatrix(f32);
extern void applyActorScale(void *);
extern void triggerFirstSweepContact(void);
extern u8 gRotationMatrix[];
extern f32 levelTargetRotation;
extern u8 D_800453D8[];
extern u8 levelTarget[];
extern s32 gLevelTargetReady;

/* Copies two vectors from the source transform into the level target, applies actor scale, and rotates its matrix when the target is ready. */ /* Copies the source transform position and scale into the level target, rebuilds its matrices, and applies its rotation when the target is ready. */ void syncLevelTargetTransform(void) {
    u8 *source;
    u8 *target;
    void *rotMatrix;
    f32 a, b, c, d, e, g;

    triggerFirstSweepContact();
    source = D_800453D8;
    target = levelTarget;
    a = *(f32 *)(source + 0x54);
    b = *(f32 *)(source + 0x58);
    c = *(f32 *)(source + 0x5C);
    d = *(f32 *)(source + 0x48);
    e = *(f32 *)(source + 0x4C);
    g = *(f32 *)(source + 0x50);
    *(f32 *)(target + 0xC) = a;
    *(f32 *)(target + 0x14) = c;
    *(f32 *)(target + 0x10) = b;
    *(f32 *)(target + 0x24) = d;
    *(f32 *)(target + 0x28) = e;
    *(f32 *)(target + 0x2C) = g;
    applyActorScale(target);
    if ((gLevelTargetReady != 0) && (levelTargetRotation != 0.0f)) {
        setYRotationMatrix(levelTargetRotation);
        rotMatrix = target + 0x34;
        concatTransforms(rotMatrix, gRotationMatrix, rotMatrix);
        return;
    }
    levelTargetRotation = 0.0f;
}
