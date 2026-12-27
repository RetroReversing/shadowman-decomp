typedef struct { s32 x, y, z; } Vec96F90;
extern Vec96F90 splashVelocity;
f32 func_8011B7E0(f32, f32);
s32 getParticleTypeValue();
extern char gSweepState[];
f32 sqrtf(f32);

/* Sets up a splash object on the current sweep surface: velocity from the surface normal, the shared splash velocity, a lifetime from the particle type, and the active flag. */ void initObjectOnSweepSurface(void *obj) {
    f32 normalX;
    f32 normalZ;
    f32 life;
    s8 *sweep;
    void *surface;

    sweep = gSweepState;
    surface = (void *)(*(s32 *)(*(s8 **)(sweep + 0x8C) + 0x1C) + (*(u16 *)(*(s8 **)(sweep + 0x90) + 8) * 0x10));
    normalX = *(f32 *)((s8 *)surface + 0);
    normalZ = *(f32 *)((s8 *)surface + 8);
    *(f32 *)((s8 *)obj + 0x24) = func_8011B7E0(sqrtf((normalX * normalX) + (normalZ * normalZ)), -*(f32 *)((s8 *)surface + 4));
    *(f32 *)((s8 *)obj + 0x28) = func_8011B7E0(-*(f32 *)((s8 *)surface + 0), -*(f32 *)((s8 *)surface + 8));
    *(s32 *)((s8 *)obj + 0x2C) = 0;
    *(Vec96F90 *)((s8 *)obj + 0x18) = splashVelocity;
    life = (f32)(getParticleTypeValue(0) - 2);
    *(f32 *)((s8 *)obj + 0x50) = life;
    *(f32 *)((s8 *)obj + 0x54) = life;
    *(f32 *)((s8 *)obj + 0x58) = *(f32 *)0x2158F4;
    *(s8 *)((s8 *)obj + 0x73) = 1;
}


