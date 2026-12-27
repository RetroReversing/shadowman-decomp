f32 func_8011B7E0(f32, f32);
s32 vec3Normalize();
void *allocParticle();
extern char D_80036C68[];
f32 sqrtf(f32);

typedef struct {
    f32 x, y, z;
} Vec3;

typedef struct {
    u8 pad00[0x0C];
    f32 unk0C;
    u8 pad10[0x14];
    f32 posX;
    f32 posY;
    f32 posZ;
    u8 pad30[0x1C];
    f32 unk4C;
    f32 unk50;
    f32 unk54;
    f32 unk58;
    u8 pad5C[0x10];
    s32 kind;
    u8 pad70[2];
    s8 unk72;
    s8 unk73;
} ParticleObj;

/* Spawns one particle from the pool at origin, moving along dir. Fills in its size, lifetime, kind and velocity. Returns NULL if no particle is free. */
void *spawnDirectedParticle(s32 poolId, Vec3 *dir, Vec3 *origin, s32 kind, s32 arg4, f32 arg5, f32 arg6, f32 arg7, s32 arg8)
{
    f32 size;
    f32 defaultSize;
    f32 dirX;
    f32 dirZ;
    f32 speedScale;
    f64 lifeFrames;
    ParticleObj *particle;

    size = arg6;
    particle = allocParticle(poolId, 0, D_80036C68);
    if (particle != NULL)
    {
        defaultSize = *(f32 *)0x215FA0;
        if (size == defaultSize)
        {
            size += defaultSize;
        }
        particle->kind = kind;
        particle->unk73 = 0;
        particle->unk50 = size;
        particle->unk54 = size;
        particle->unk4C = arg5;
        particle->unk0C = arg7;
        vec3Normalize(dir);
        dirX = dir->x;
        dirZ = dir->z;
        speedScale = *(f32 *)0x215FA4;
        particle->posX = (f32) ((func_8011B7E0(sqrtf((dirX * dirX) + (dirZ * dirZ)), dirX) * speedScale) + origin->x);
        particle->posY = (f32) ((func_8011B7E0(dir->x, dir->z) * speedScale) + origin->y);
        lifeFrames = (f64) arg4;
        particle->posZ = (f32) origin->z;
        if (arg4 < 0)
        {
            lifeFrames += *(f64 *)0x215FA8;
        }
        particle->unk58 = (f32) lifeFrames;
        particle->unk72 = (s8) arg8;
    }
    return particle;
}
