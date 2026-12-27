f32 func_8011B7E0(f32, f32);
s32 vec3Normalize();
s32 getParticleTypeValue();
void *allocParticle();
f32 sqrtf(f32);
extern char D_80036C70[];

/* Allocates a particle at pos and sets its kind, scale, lifetime and white tint. Its angles come from the normalized dir (in degrees) plus baseRot. */ void *spawnParticleEffect(s32 pos, void *dir, void *baseRot, s32 kind, f32 startScale, f32 duration) {
    f32 dirX;
    f32 angleScale;
    f32 typeValue;
    f32 dirZ;
    f32 baseRotZ;
    void *particle;

    particle = allocParticle(pos, 0, D_80036C70);
    if (particle != NULL) {
        *(s32 *)((s8 *)particle + 0x6C) = kind;
        *(f32 *)((s8 *)particle + 0x5C) = duration;
        *(s8 *)((s8 *)particle + 0x73) = 0;
        *(s32 *)((s8 *)particle + 0x58) = 0;
        typeValue = (f32) getParticleTypeValue(kind);
        *(f32 *)((s8 *)particle + 0x50) = typeValue;
        *(f32 *)((s8 *)particle + 0x54) = typeValue;
        *(f32 *)((s8 *)particle + 0x4C) = startScale;
        vec3Normalize(dir);
        dirX = *(f32 *)((s8 *)dir + 0);
        dirZ = *(f32 *)((s8 *)dir + 8);
        angleScale = *(f32 *)0x215F98;
        *(f32 *)((s8 *)particle + 0x24) = (f32) ((func_8011B7E0(sqrtf((dirX * dirX) + (dirZ * dirZ)), dirX) * angleScale) + *(f32 *)((s8 *)baseRot + 0));
        *(f32 *)((s8 *)particle + 0x28) = (f32) ((func_8011B7E0(*(f32 *)((s8 *)dir + 0), *(f32 *)((s8 *)dir + 8)) * angleScale) + *(f32 *)((s8 *)baseRot + 4));
        baseRotZ = *(f32 *)((s8 *)baseRot + 8);
        *(f32 *)((s8 *)particle + 0x60) = *(f32 *)0x215F9C;
        *(u8 *)((s8 *)particle + 0x72) |= 4;
        *(u8 *)((s8 *)particle + 0x68) = 0xFF;
        *(u8 *)((s8 *)particle + 0x69) = 0xFF;
        *(u8 *)((s8 *)particle + 0x6A) = 0xFF;
        *(f32 *)((s8 *)particle + 0x2C) = baseRotZ;
    }
    return particle;
}
